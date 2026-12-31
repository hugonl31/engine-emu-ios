#include "game.hpp"
// function 8618
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7536 = num(c.fn->held_()[0]); const double a2_7535 = num(c.fn->held_()[1]);  Value i_7541 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_252; ({ const Value t213[] = {get(i_7541, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7541, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7541, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7541, NM(7), SITE(138)), Value((b_7536 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7541, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7541, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7535 - 320.0)), 1)); });
}
// h4 10200
Value f93(Value i_8022, double k_8023, double s2_7999) { Globals& G = *now_; 
return ({ const Value t999[] = {add(Value((s2_7999 * 131.0)), i_8022), Value(k_8023)}; call(G.hash_228, undefined, t999, uint32_t(2)); });
}
// function 10500
Value w115(const Call& c) { (void)c;   const Value t_8246 = c.fn->held_()[0]; const Value o_8243 = c.fn->held_()[1]; const Value m3_8244 = c.fn->held_()[2]; const Value e_8245 = c.fn->held_()[3];  Value i_8247 = c[0]; 
return Value(({ double t1176 = ({ double t1174 = ({ double t1171 = Jpow((1.0 - num(t_8246)), 2.0); (t1171 * num(element(o_8243, i_8247))); }); (t1174 + ({ double t1173 = ({ double t1172 = (2.0 * num(t_8246)); (t1172 * (1.0 - num(t_8246))); }); (t1173 * num(element(m3_8244, i_8247))); })); }); (t1176 + ({ double t1175 = (num(t_8246) * num(t_8246)); (t1175 * num(element(e_8245, i_8247))); })); }));
}
// function 10876
Value w160(const Call& c) { (void)c;   const Value Y_8543 = c.fn->held_()[0];  Value d_8563 = c[0]; Value i_8564 = c[1]; 
return add(element(Y_8543, i_8564), d_8563);
}
// function 11699
Value w186(const Call& c) { (void)c;   const Value c2_8805 = c.fn->held_()[0];  Value p_8864 = c[0]; Value i_8865 = c[1]; 
return ({ const Value t2322 = c2_8805; const Value t2323 = element(t2322, (truthy(i_8865) ? TX(106) : TX(107))); ({ const Value t2324[] = {element(p_8864, 2.0), element(p_8864, 3.0)}; call(t2323, t2322, t2324, uint32_t(2)); }); });
}
// wordOf 13535
Value f232(Value w_9223, Value i_9224, Value accent_9225) { Globals& G = *now_; 
Value land2_9226 = get(get(w_9223, NM(78), SITE(1920)), NM(49), SITE(1921)); Value k_9227 = ({ const Value t2964[] = {land2_9226, i_9224}; call(G.kindOf_603, undefined, t2964, uint32_t(2)); }); Value own9_9228 = element(G.SLABWORD_620, k_9227); Value t_9229 = ({ const Value t2972 = ({ Value t2966; t2966 = ({ const Value t2967 = own9_9228; if (t2967.none()) goto L2965; get(t2967, NM(147), SITE(1922)); }); L2965: t2966; }); truthy(t2972) ? t2972 : (equal(land2_9226, TX(42)) ? get(i_9224, NM(64), SITE(1923)) : (equal(land2_9226, TX(136)) ? ({ const Value t2968[] = {i_9224}; call(G.larkOf_615, undefined, t2968, uint32_t(1)); }) : (equal(k_9227, TX(135)) ? TX(123) : (equal(k_9227, TX(134)) ? G.NDEGE_622 : (equal(land2_9226, TX(34)) ? ({ Value t2970 = G.GAS_619; element(t2970, Jmod(num(({ const Value t2969 = get(i_9224, NM(131), SITE(1924)); truthy(t2969) ? t2969 : Value(0.0); })), 4.0)); }) : (equal(land2_9226, TX(35)) ? (equal(k_9227, TX(131)) ? TX(124) : (equal(k_9227, TX(93)) ? TX(125) : (equal(get(i_9224, NM(116), SITE(1925)), TX(130)) ? TX(126) : (equal(k_9227, TX(129)) ? TX(127) : TX(128))))) : ((equal(land2_9226, TX(74)) || equal(k_9227, TX(133))) ? ({ const Value t2971[] = {w_9223, get(i_9224, NM(77), SITE(1926)), TX(40)}; call(G.wordAt_307, undefined, t2971, uint32_t(3)); }) : ((equal(land2_9226, TX(33)) && !equal(k_9227, TX(132))) ? TX(123) : TX(2))))))))); });
if (truthy(({ const bool t2973 = !truthy(t_9229); t2973 ? Value(t2973) : get(get(w_9223, NM(78), SITE(1927)), NM(374), SITE(1928)); }))) {
return null;
}
double h4_9230 = (truthy(own9_9228) ? 0.84 : (equal(land2_9226, TX(42)) ? 1.1 : (equal(k_9227, TX(133)) ? 0.94 : 0.8)));
Value look7_9231 = (truthy(own9_9228) ? ({ Obj* t2974 = object(2); copyInto(t2974, own9_9228); t2974->put(NM(147), ({ 0.0; undefined; })); Value{t2974}; }) : (equal(k_9227, TX(134)) ? made(SHAPE(32), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_9227, TX(139)) ? made(SHAPE(33), {null, listed({Value((num(element(accent_9225, 0.0)) * 0.55)), Value((num(element(accent_9225, 1.0)) * 0.55)), Value((num(element(accent_9225, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_9227, TX(129)) || equal(k_9227, TX(138))) ? made(SHAPE(34), {G.CREAM2_583, accent_9225, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9226, TX(42)) ? made(SHAPE(35), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_9227, TX(133)) ? made(SHAPE(35), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_9227, TX(135)) ? made(SHAPE(32), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_9226, TX(34)) ? made(SHAPE(32), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_9227, TX(93)) ? made(SHAPE(32), {accent_9225, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9226, TX(33)) ? made(SHAPE(35), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(32), {(equal(k_9227, TX(137)) ? G.LARK_576 : accent_9225), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t2975 = object(5); t2975->put(NM(147), t_9229); t2975->put(NM(197), Value(h4_9230)); t2975->put(NM(4), Value(Jmax((h4_9230 * 1.8), Jmin(9.0, (((({ Value t2977 = ({ const Value t2976[] = {t_9229}; call(G.wideOf_315, undefined, t2976, uint32_t(1)); }); (num(t2977) * (equal(land2_9226, TX(136)) ? 1.95 : 1.0)); }) * h4_9230) * 0.82) + (h4_9230 * 0.9)))))); copyInto(t2975, look7_9231); t2975->put(NM(147), t_9229); Value{t2975}; });
}
// gallery 15752
Value f260(Value K_9459, Value g_9460, Value after_9461) { Globals& G = *now_; 
const Value t3629 = K_9459; needObject(t3629); Value c2_9462 = get(t3629, NM(154), SITE(2361)); Value css12_9463 = get(t3629, NM(248), SITE(2362)); Value mixc17_9464 = get(t3629, NM(249), SITE(2363)); Value L3_9465 = get(t3629, NM(186), SITE(2364)); Value world_9466 = get(t3629, NM(144), SITE(2365)); Value PX_9467 = get(t3629, NM(311), SITE(2366)); Value PY_9468 = get(t3629, NM(312), SITE(2367)); Value f3_9469 = get(t3629, NM(196), SITE(2368)); Value dz_9470 = get(t3629, NM(300), SITE(2369)); double a2_9471 = ({ Value t3630 = get(g_9460, NM(77), SITE(2370)); Jmax(num(t3630), num(get(K_9459, NM(142), SITE(2371)))); }); double b_9472 = ({ Value t3631 = get(g_9460, NM(75), SITE(2372)); Jmin(num(t3631), num(get(K_9459, NM(143), SITE(2373)))); }); Value XS_9473 = ((b_9472 > a2_9471) ? ({ const Value t3632 = K_9459; ({ const Value t3633[] = {Value(a2_9471), Value(b_9472), Value(4.0)}; invoke(t3632, NM(383), SITE(2374), t3633, uint32_t(3)); }); }) : Value(array())); double n3_9474 = (num(lengthOf(XS_9473, SITE(2375))) - 1.0); Value con_9476 = ({ const Value t3634 = L3_9465; ({ const Value t3635[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3634, NM(282), SITE(2376), t3635, uint32_t(1)); }); });
if (truthy(({ const bool t3636 = (b_9472 <= a2_9471); !t3636 ? Value(t3636) : after_9461; }))) {
return undefined;
}

if (!truthy(after_9461)) {
{
double z_9491 = 80.0; double m4_9492 = (num(f3_9469) / num(add(Value(z_9491), dz_9470))); double A3_9493 = (num(get(g_9460, NM(77), SITE(2377))) - 110.0); Value B13_9494 = add(get(g_9460, NM(75), SITE(2378)), Value(110.0)); Value sd_9495 = get(world_9466, NM(131), SITE(2379)); double xa_9497 = Jmax(A3_9493, (({ Value t3638 = get(K_9459, NM(77), SITE(2380)); (num(t3638) - (({ Value t3637 = get(K_9459, NM(77), SITE(2381)); (num(t3637) - num(get(K_9459, NM(142), SITE(2382)))); }) * 1.7)); }) - 30.0)); double xb_9498 = Jmin(num(B13_9494), num(add(({ Value t3640 = get(K_9459, NM(77), SITE(2383)); add(t3640, Value((({ Value t3639 = get(K_9459, NM(143), SITE(2384)); (num(t3639) - num(get(K_9459, NM(77), SITE(2385)))); }) * 1.7))); }), Value(30.0)))); double nn_9499 = Jmax(4.0, std::ceil(((xb_9498 - xa_9497) / 5.0)));
if ((xb_9498 <= xa_9497)) {
return undefined;
}
(void)({ const Value t3641 = c2_9462; invoke(t3641, NM(174), SITE(2386), nullptr, uint32_t(0)); });
{ double i_9503 = 0.0;
for (; (i_9503 <= nn_9499); (i_9503 = (i_9503 + 1.0))) {
{
double X_9504 = (xa_9497 + (((xb_9498 - xa_9497) * i_9503) / nn_9499));
(void)({ const Value t3643 = c2_9462; ({ const Value t3644[] = {({ const Value t3645[] = {Value(X_9504), Value(z_9491)}; call(PX_9467, undefined, t3645, uint32_t(2)); }), ({ const Value t3646[] = {({ Value t3647 = f261(Value(X_9504), world_9466); add(t3647, Value(f263(X_9504, A3_9493, g_9460, B13_9494, sd_9495))); }), Value(z_9491)}; call(PY_9468, undefined, t3646, uint32_t(2)); })}; invoke(t3643, NM(180), SITE(2387), t3644, uint32_t(2)); }); });
}
} }
for (Walk t3648(listed({Value(xb_9498), Value(xa_9497)})); t3648.next();) { Value X_9505 = t3648.now();
(void)({ const Value t3649 = c2_9462; ({ const Value t3650[] = {({ const Value t3651[] = {X_9505, Value(z_9491)}; call(PX_9467, undefined, t3651, uint32_t(2)); }), ({ const Value t3652[] = {Value((num(f261(X_9505, world_9466)) - 4.4)), Value(z_9491)}; call(PY_9468, undefined, t3652, uint32_t(2)); })}; invoke(t3649, NM(180), SITE(2388), t3650, uint32_t(2)); }); });
}
(void)({ const Value t3653 = c2_9462; invoke(t3653, NM(179), SITE(2389), nullptr, uint32_t(0)); });
(void)({ const Value t3655 = ({ const Value t3654[] = {get(K_9459, NM(381), SITE(2390))}; call(css12_9463, undefined, t3654, uint32_t(1)); }); set(c2_9462, NM(25), t3655, SITE(2391)); t3655; });
(void)({ const Value t3656 = c2_9462; invoke(t3656, NM(176), SITE(2392), nullptr, uint32_t(0)); });
(void)({ const Value t3659 = ({ const Value t3657[] = {({ const Value t3658[] = {get(K_9459, NM(48), SITE(2393)), get(K_9459, NM(381), SITE(2394)), Value(0.35)}; call(mixc17_9464, undefined, t3658, uint32_t(3)); }), Value(0.8)}; call(css12_9463, undefined, t3657, uint32_t(2)); }); set(c2_9462, NM(173), t3659, SITE(2395)); t3659; });
(void)({ const double t3660 = 0.9; set(c2_9462, NM(177), Value(t3660), SITE(2396)); t3660; });
(void)({ const Value t3661 = c2_9462; invoke(t3661, NM(178), SITE(2397), nullptr, uint32_t(0)); });
Value S37_9500 = made(SHAPE(37), {listed({construct(global(NM(386), SITE(2398)), nullptr, uint32_t(0)), (less(get(K_9459, NM(347), SITE(2399)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(386), SITE(2400)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G17_9501 = 6.5;
{ double i_9506 = std::floor((xa_9497 / G17_9501));
for (; ((i_9506 * G17_9501) < xb_9498); (i_9506 = (i_9506 + 1.0))) {
{
double X_9507 = (({ double t3664 = i_9506; (t3664 + (0.7 * num(({ const Value t3663[] = {sd_9495, Value(852.0), Value(i_9506)}; call(G.hash_228, undefined, t3663, uint32_t(3)); })))); }) * G17_9501); double up6_9508 = f263(X_9507, A3_9493, g_9460, B13_9494, sd_9495); Value q2_9509 = ({ const Value t3665[] = {sd_9495, Value(853.0), Value(i_9506)}; call(G.hash_228, undefined, t3665, uint32_t(3)); });
if (((up6_9508 < 5.0) || less(q2_9509, Value(0.62), 1))) {
continue;
}
Value k_9510 = (less(q2_9509, Value(0.42), 0) ? TX(109) : TX(114)); Value l_9511 = ({ Value t3667 = ({ Value t3666 = get(K_9459, NM(290), SITE(2401)); element(t3666, (equal(k_9510, TX(109)) ? TX(171) : k_9510)); }); element(t3667, double(i32(i_9506) & i32(3.0))); }); double T5_9512 = ((equal(k_9510, TX(109)) ? (5.0 + (5.0 * num(({ const Value t3668[] = {sd_9495, Value(854.0), Value(i_9506)}; call(G.hash_228, undefined, t3668, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3669[] = {sd_9495, Value(854.0), Value(i_9506)}; call(G.hash_228, undefined, t3669, uint32_t(3)); }))))) * m4_9492); double u_9513 = (0.45 + (0.55 * num(({ const Value t3670[] = {sd_9495, Value(855.0), Value(i_9506)}; call(G.hash_228, undefined, t3670, uint32_t(3)); }))));
(void)({ const Value t3671 = K_9459; ({ const Value t3672[] = {element(element(S37_9500, k_9510), 0.0), l_9511, ({ const Value t3673[] = {Value(X_9507), Value(z_9491)}; call(PX_9467, undefined, t3673, uint32_t(2)); }), add(({ const Value t3674[] = {add(f261(Value(X_9507), world_9466), Value((up6_9508 * u_9513))), Value(z_9491)}; call(PY_9468, undefined, t3674, uint32_t(2)); }), Value(2.0)), Value(T5_9512)}; invoke(t3671, NM(293), SITE(2402), t3672, uint32_t(5)); }); });
}
} }
for (Keys t3675(S37_9500); t3675.next();) { Value k_9514 = t3675.now();
{
(void)({ const Value t3680 = ({ const Value t3676[] = {({ const Value t3677[] = {({ const Value t3678 = L3_9465; ({ const Value t3679[] = {element(element(S37_9500, k_9514), 1.0)}; invoke(t3678, NM(282), SITE(2403), t3679, uint32_t(1)); }); }), get(L3_9465, NM(78), SITE(2404)), Value((0.5 * (1.0 - num(get(L3_9465, NM(278), SITE(2405))))))}; call(mixc17_9464, undefined, t3677, uint32_t(3)); })}; call(css12_9463, undefined, t3676, uint32_t(1)); }); set(c2_9462, NM(25), t3680, SITE(2406)); t3680; });
(void)({ const Value t3681 = c2_9462; ({ const Value t3682[] = {element(element(S37_9500, k_9514), 0.0)}; invoke(t3681, NM(176), SITE(2407), t3682, uint32_t(1)); }); });
(void)({ const double t3683 = 0.7; set(c2_9462, NM(177), Value(t3683), SITE(2408)); t3683; });
(void)({ const Value t3685 = ({ const Value t3684[] = {get(K_9459, NM(48), SITE(2409)), Value(0.3)}; call(css12_9463, undefined, t3684, uint32_t(2)); }); set(c2_9462, NM(173), t3685, SITE(2410)); t3685; });
(void)({ const Value t3686 = c2_9462; ({ const Value t3687[] = {element(element(S37_9500, k_9514), 0.0)}; invoke(t3686, NM(178), SITE(2411), t3687, uint32_t(1)); }); });
}
}
if ((b_9472 <= a2_9471)) {
return undefined;
}
(void)f262(37.0, 0.0, 37.0, 5.4, ({ const Value t3688[] = {con_9476, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc17_9464, undefined, t3688, uint32_t(3)); }), undefined, c2_9462, n3_9474, XS_9473, PX_9467, PY_9468, css12_9463, K_9459, world_9466);
(void)f262(37.0, 5.4, 27.6, 5.3, ({ const Value t3689[] = {con_9476, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc17_9464, undefined, t3689, uint32_t(3)); }), Value(false), c2_9462, n3_9474, XS_9473, PX_9467, PY_9468, css12_9463, K_9459, world_9466);
if (less(get(L3_9465, NM(218), SITE(2412)), Value(0.01), 1)) {
{
(void)({ const Value t3691 = ({ const Value t3690[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_9465, NM(218), SITE(2413)))))}; call(css12_9463, undefined, t3690, uint32_t(2)); }); set(c2_9462, NM(25), t3691, SITE(2414)); t3691; });
{ double X_9515 = (std::ceil((a2_9471 / 12.0)) * 12.0);
for (; (X_9515 < b_9472); (void)(X_9515 = (X_9515 + 12.0))) {
(void)({ const Value t3693 = c2_9462; ({ const Value t3694[] = {({ const Value t3695[] = {Value(X_9515), Value(34.0)}; call(PX_9467, undefined, t3695, uint32_t(2)); }), ({ const Value t3696[] = {add(f261(Value(X_9515), world_9466), Value(5.1)), Value(34.0)}; call(PY_9468, undefined, t3696, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3693, NM(44), SITE(2415), t3694, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f262(27.4, 5.3, 27.4, 6.3, con_9476, undefined, c2_9462, n3_9474, XS_9473, PX_9467, PY_9468, css12_9463, K_9459, world_9466);
(void)f262(27.4, 6.3, 40.0, 8.2, (less(get(K_9459, NM(347), SITE(2419)), Value(0.2), 1) ? ({ const Value t3697[] = {get(L3_9465, NM(78), SITE(2416)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_9465, NM(278), SITE(2417))))))}; call(mixc17_9464, undefined, t3697, uint32_t(3)); }) : ({ const Value t3698 = L3_9465; ({ const Value t3699[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3698, NM(282), SITE(2418), t3699, uint32_t(1)); }); })), undefined, c2_9462, n3_9474, XS_9473, PX_9467, PY_9468, css12_9463, K_9459, world_9466);
double m3_9478 = (num(f3_9469) / num(add(Value(27.4), dz_9470))); double blur3_9479 = ((num(get(K_9459, NM(387), SITE(2420))) * m3_9478) * 0.5);
(void)({ const Value t3703 = ({ const Value t3700[] = {({ const Value t3701[] = {con_9476, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc17_9464, undefined, t3701, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3702[] = {Value((blur3_9479 / 20.0))}; call(G.clamp4_224, undefined, t3702, uint32_t(1)); })))))}; call(css12_9463, undefined, t3700, uint32_t(2)); }); set(c2_9462, NM(25), t3703, SITE(2421)); t3703; });
(void)({ const Value t3704 = get(K_9459, NM(254), SITE(2422)); set(c2_9462, NM(173), t3704, SITE(2423)); t3704; });
(void)({ const double t3705 = 0.8; set(c2_9462, NM(177), Value(t3705), SITE(2424)); t3705; });
{ double X_9516 = (std::ceil((a2_9471 / 7.0)) * 7.0);
for (; (X_9516 <= b_9472); (void)(X_9516 = (X_9516 + 7.0))) {
{
Value x_9517 = ({ const Value t3707[] = {Value(X_9516), Value(27.4)}; call(PX_9467, undefined, t3707, uint32_t(2)); }); Value y_9518 = ({ const Value t3708[] = {f261(Value(X_9516), world_9466), Value(27.4)}; call(PY_9468, undefined, t3708, uint32_t(2)); }); double w_9519 = ((0.42 * m3_9478) + blur3_9479);
(void)({ const Value t3709 = c2_9462; invoke(t3709, NM(174), SITE(2425), nullptr, uint32_t(0)); });
(void)({ const Value t3710 = c2_9462; ({ const Value t3711[] = {Value((num(x_9517) - (w_9519 / 2.0))), Value((num(y_9518) - (5.3 * m3_9478))), Value(w_9519), Value((5.3 * m3_9478))}; invoke(t3710, NM(229), SITE(2426), t3711, uint32_t(4)); }); });
(void)({ const Value t3712 = c2_9462; invoke(t3712, NM(176), SITE(2427), nullptr, uint32_t(0)); });
if ((blur3_9479 < 5.0)) {
(void)({ const Value t3713 = c2_9462; invoke(t3713, NM(178), SITE(2428), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w260(const Call& c) { (void)c;  return Value(f260(c[0], c[1], c[2])); }
// Yb 17657
double f284(Value b_9654, Value y_9626, Value m3_9627) { 
return (num(y_9626) - (num(b_9654) * num(m3_9627)));
}
Value w284(const Call& c) { (void)c; const Value y_9626 = c.fn->held_()[0]; const Value m3_9627 = c.fn->held_()[1]; return Value(f284(c[0], y_9626, m3_9627)); }
// blind 20331
Value f431(Value s2_10407, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
Value c2_10408 = f417(s2_10407, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double k_10409 = std::floor(((num(s2_10407) - num(get(c2_10408, NM(123), SITE(3539)))) / 20.0)); Value m3_10410 = ({ const Value t5451 = c2_10408; Value t5450 = get(t5451, NM(419), SITE(3540)); if (!truthy(t5450)) { t5450 = construct(global(NM(412), SITE(3542)), nullptr, uint32_t(0)); set(t5451, NM(419), t5450, SITE(3541)); } t5450; });
Value v_10411 = ({ const Value t5452 = m3_10410; ({ const Value t5453[] = {Value(k_10409)}; invoke(t5452, NM(191), SITE(3543), t5453, uint32_t(1)); }); });
if (({ Value t5454 = v_10411; equal(t5454, ({ 0.0; undefined; })); })) {
{
Value x_10412 = ({ const Value t5455[] = {Value(((k_10409 * 20.0) + 10.0)), Value(0.0), get(c2_10408, NM(186), SITE(3544))}; call(G.clamp4_224, undefined, t5455, uint32_t(3)); });
(void)({ const Value t5456 = m3_10410; ({ const Value t5457[] = {Value(k_10409), (v_10411 = Value(((std::fabs(num(element(({ const Value t5458 = c2_10408; ({ const Value t5459[] = {x_10412}; invoke(t5458, NM(454), SITE(3545), t5459, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5460 = c2_10408; ({ const Value t5461[] = {x_10412}; invoke(t5460, NM(444), SITE(3546), t5461, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5456, NM(194), SITE(3547), t5457, uint32_t(2)); }); });
}
}
return v_10411;
}
Value w431(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f431(c[0], find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// mirror3 20893
Value f477(Value c2_10704, Value k_10705, Value T5_10706, Value body3_10707, double w_10708, bool cab3_10709) { Globals& G = *now_; 
Value q2_10710 = (cab3_10709 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_835, k_10705));
if (!truthy(q2_10710)) {
return undefined;
}
const Value t5931 = listOf(q2_10710); Value x_10711 = element(t5931, 0.0); Value y_10712 = element(t5931, 1.0); Value t5932 = element(t5931, 2.0); if (t5932.undef()) t5932 = Value(0.0); Value big3_10713 = t5932;
(void)({ const Value t5934 = (truthy(big3_10713) ? ({ const Value t5933[] = {TX(255)}; call(T5_10706, undefined, t5933, uint32_t(1)); }) : body3_10707); set(c2_10704, NM(25), t5934, SITE(3875)); t5934; });
(void)({ const Value t5936 = ({ const Value t5935[] = {TX(256)}; call(T5_10706, undefined, t5935, uint32_t(1)); }); set(c2_10704, NM(173), t5936, SITE(3876)); t5936; });
(void)({ const double t5937 = (w_10708 * 0.8); set(c2_10704, NM(177), Value(t5937), SITE(3877)); t5937; });
(void)({ const Value t5938 = c2_10704; invoke(t5938, NM(174), SITE(3878), nullptr, uint32_t(0)); });
if (less(big3_10713, Value(1.0), 1)) {
{
(void)({ const Value t5939 = c2_10704; ({ const Value t5940[] = {Value((num(x_10711) - 0.04)), y_10712, Value(0.16), Value(0.5)}; invoke(t5939, NM(229), SITE(3879), t5940, uint32_t(4)); }); });
(void)({ const Value t5941 = c2_10704; ({ const Value t5942[] = {x_10711, add(y_10712, Value(0.56))}; invoke(t5941, NM(181), SITE(3880), t5942, uint32_t(2)); }); });
(void)({ const Value t5943 = c2_10704; ({ const Value t5944[] = {Value((num(x_10711) - 0.22)), add(y_10712, Value(0.6))}; invoke(t5943, NM(180), SITE(3881), t5944, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10713)) {
(void)({ const Value t5945 = c2_10704; ({ const Value t5946[] = {Value((num(x_10711) - 0.1)), y_10712, Value(0.17), Value(0.3)}; invoke(t5945, NM(229), SITE(3882), t5946, uint32_t(4)); }); });
} else {
(void)({ const Value t5947 = c2_10704; ({ const Value t5948[] = {Value((num(x_10711) - 0.02)), add(y_10712, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t5947, NM(175), SITE(3883), t5948, uint32_t(7)); }); });
}
}
(void)({ const Value t5949 = c2_10704; invoke(t5949, NM(176), SITE(3884), nullptr, uint32_t(0)); });
(void)({ const Value t5950 = c2_10704; invoke(t5950, NM(178), SITE(3885), nullptr, uint32_t(0)); });
return undefined;
}
// manners 22199
Value f515(Value land2_11032) { Globals& G = *now_; 
Value T5_11033 = get(land2_11032, NM(613), SITE(4641)); Value D10_11034 = ({ const Value t6839 = ({ Value t6838 = G.PLACES2_895; element(t6838, get(T5_11033, NM(614), SITE(4642))); }); truthy(t6839) ? t6839 : get(G.PLACES2_895, NM(565), SITE(4643)); }); Value out10_11035 = ({ Obj* t6840 = object(2); copyInto(t6840, D10_11034); copyInto(t6840, T5_11033); Value{t6840}; });
for (Walk t6841(listed({TX(342), TX(343), TX(344), TX(345), TX(346), TX(347)})); t6841.next();) { Value k_11036 = t6841.now();
if (truthy(({ const Value t6842 = element(D10_11034, k_11036); !truthy(t6842) ? t6842 : Value(!equal(element(T5_11033, k_11036), null)); }))) {
(void)({ const Value t6844 = ({ Obj* t6843 = object(2); copyInto(t6843, element(D10_11034, k_11036)); copyInto(t6843, element(T5_11033, k_11036)); Value{t6843}; }); put(out10_11035, k_11036, t6844); t6844; });
}
}
if (truthy(({ const Value t6845 = get(out10_11035, NM(615), SITE(4644)); !truthy(t6845) ? t6845 : get(out10_11035, NM(616), SITE(4645)); }))) {
{
Value C6_11037 = get(out10_11035, NM(616), SITE(4646)); Value mix40_11038 = Value(object());
for (Keys t6846(get(out10_11035, NM(615), SITE(4647))); t6846.next();) { Value k_11039 = t6846.now();
{
Value l_11040 = ({ const Value t6847 = element(get(out10_11035, NM(615), SITE(4648)), k_11039); ({ const Value t6848[] = {Value(function(w516, "", 1, {}, 2))}; invoke(t6847, NM(52), SITE(4649), t6848, uint32_t(1)); }); }); Value all6_11041 = ({ const Value t6849 = l_11040; ({ const Value t6850[] = {Value(function(w517, "", 2, {}, 2)), Value(0.0)}; invoke(t6849, NM(459), SITE(4650), t6850, uint32_t(2)); }); }); Value q2_11042 = (equal(k_11039, TX(197)) ? get(C6_11037, NM(433), SITE(4651)) : (equal(k_11039, TX(56)) ? Value((num(get(C6_11037, NM(60), SITE(4652))) * 0.5)) : get(C6_11037, NM(60), SITE(4653))));
(void)({ const Value t6853 = ({ Arr* t6851 = array(2); spread(t6851, l_11040); t6851->push(listed({TX(348), Value(({ double t6852 = (num(all6_11041) * num(q2_11042)); (t6852 / (1.0 - num(q2_11042))); })), Value((equal(k_11039, TX(197)) ? 0.82 : 0.93))})); Value{t6851}; }); put(mix40_11038, k_11039, t6853); t6853; });
}
}
(void)({ const Value t6854 = mix40_11038; set(out10_11035, NM(615), t6854, SITE(4654)); t6854; });
}
}
if (!truthy(get(land2_11032, NM(488), SITE(4655)))) {
{
(void)({ const Value t6856 = ({ const Value t6855 = get(T5_11033, NM(617), SITE(4656)); truthy(t6855) ? t6855 : null; }); set(out10_11035, NM(617), t6856, SITE(4657)); t6856; });
(void)({ const Value t6857 = null; set(out10_11035, NM(618), t6857, SITE(4658)); t6857; });
}
}
return out10_11035;
}
// belt2 25799
Value f541(Value h4_11228, double rag_11229, double id_11230, Value col_11231, double holes2_11232, Value bot_11183, Value K_11174, Value c2_11184, double N8_11179, double i0_11178, Value sd_11192, double n3_11175, Value Y_11182, double SP_11181, Value css12_11185, double g_11191, Value x02_11180) { Globals& G = *now_; if (missing(holes2_11232)) holes2_11232 = 0.0; 
double top3_11233 = f536(add(h4_11228, Value(rag_11229)), K_11174, g_11191);
if (less(Value(top3_11233), bot_11183, 3)) {
return undefined;
}
double big3_11234 = Jmax(1.0, (num(get(K_11174, NM(196), SITE(5127))) / 900.0));
Value was_11235 = null;
(void)({ const Value t7398 = c2_11184; invoke(t7398, NM(174), SITE(5128), nullptr, uint32_t(0)); });
(void)({ const Value t7399 = c2_11184; ({ const Value t7400[] = {f537(0.0, x02_11180, SP_11181), bot_11183}; invoke(t7399, NM(181), SITE(5129), t7400, uint32_t(2)); }); });
{ double i_11236 = 0.0;
for (; (i_11236 < N8_11179); (i_11236 = (i_11236 + 1.0))) {
{
double j_11237 = (i0_11178 + i_11236); double l_11238 = f536(Value(({ Value t7408 = ({ Value t7404 = add(h4_11228, Value((rag_11229 * num(({ const Value t7402[] = {sd_11192, Value((id_11230 + n3_11175)), Value((j_11237 / 6.3))}; call(G.noise_229, undefined, t7402, uint32_t(3)); }))))); add(t7404, Value(((rag_11229 * 0.45) * (num(({ const Value t7403[] = {sd_11192, Value(((id_11230 + n3_11175) + 20.0)), Value(j_11237)}; call(G.hash_228, undefined, t7403, uint32_t(3)); })) - 0.5)))); }); (num(t7408) - (truthy(holes2_11232) ? ({ double t7407 = ((1.9 * rag_11229) * (0.6 - num(({ const Value t7405[] = {sd_11192, Value(((id_11230 + n3_11175) + 110.0)), Value((j_11237 / 11.0))}; call(G.noise_229, undefined, t7405, uint32_t(3)); })))); (t7407 + ((0.5 * rag_11229) * num(({ const Value t7406[] = {sd_11192, Value(((id_11230 + n3_11175) + 120.0)), Value(std::floor((j_11237 / 1.7)))}; call(G.hash_228, undefined, t7406, uint32_t(3)); })))); }) : 0.0)); })), K_11174, g_11191); Value gap3_11239 = (truthy(holes2_11232) ? ({ const Value t7409[] = {({ Value t7414 = ({ Value t7412 = ({ const Value t7410[] = {sd_11192, Value(((id_11230 + n3_11175) + 40.0)), Value((j_11237 / 14.0))}; call(G.noise_229, undefined, t7410, uint32_t(3)); }); add(t7412, Value((0.26 * num(({ const Value t7411[] = {sd_11192, Value(((id_11230 + n3_11175) + 60.0)), Value((j_11237 / 2.1))}; call(G.noise_229, undefined, t7411, uint32_t(3)); }))))); }); add(t7414, Value((0.22 * (num(({ const Value t7413[] = {sd_11192, Value(((id_11230 + n3_11175) + 80.0)), Value(j_11237)}; call(G.hash_228, undefined, t7413, uint32_t(3)); })) - 0.5)))); }), Value((holes2_11232 - 0.55)), Value((holes2_11232 + 0.75))}; call(G.ease_227, undefined, t7409, uint32_t(3)); }) : Value(0.0));
double yy_11240 = ({ double t7417 = ({ double t7415 = Jmax(num(element(Y_11182, i_11236)), l_11238); (t7415 + (((num(gap3_11239) * num(gap3_11239)) * 46.0) * big3_11234)); }); (t7417 + ((less(gap3_11239, Value(0.03), 1) && less(gap3_11239, Value(0.8), 0)) ? (5.0 * num(({ const Value t7416[] = {sd_11192, Value(((id_11230 + n3_11175) + 90.0)), Value(j_11237)}; call(G.hash_228, undefined, t7416, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t7419 = ({ const double t7418 = holes2_11232; !truthy(t7418) ? Value(t7418) : Value(!equal(was_11235, null)); }); !truthy(t7419) ? t7419 : Value(less(Value(yy_11240), bot_11183, 0)); }))) {
{
double T5_11241 = Jmax(2.0, Jmin(9.0, Jround((SP_11181 / 2.6))));
{ double k_11242 = 1.0;
for (; (k_11242 < T5_11241); (k_11242 = (k_11242 + 1.0))) {
(void)({ const Value t7421 = c2_11184; ({ const Value t7422[] = {({ Value t7423 = f537((i_11236 - 1.0), x02_11180, SP_11181); add(t7423, Value(((SP_11181 * k_11242) / T5_11241))); }), ({ Value t7427 = ({ const Value t7424[] = {was_11235, Value(yy_11240), Value((k_11242 / T5_11241))}; call(G.mix3_225, undefined, t7424, uint32_t(3)); }); add(t7427, Value(({ double t7426 = ((truthy(double(i32(k_11242) & i32(1.0))) ? (-1.0) : 0.7) * big3_11234); (t7426 * (0.5 + (1.5 * num(({ const Value t7425[] = {sd_11192, Value(((id_11230 + n3_11175) + 130.0)), Value(j_11237), Value(k_11242)}; call(G.hash_228, undefined, t7425, uint32_t(4)); }))))); }))); })}; invoke(t7421, NM(180), SITE(5130), t7422, uint32_t(2)); }); });
} }
}
}
(void)(was_11235 = Value(yy_11240));
(void)({ const Value t7428 = c2_11184; ({ const Value t7429[] = {f537(i_11236, x02_11180, SP_11181), Value(yy_11240)}; invoke(t7428, NM(180), SITE(5131), t7429, uint32_t(2)); }); });
}
} }
(void)({ const Value t7430 = c2_11184; ({ const Value t7431[] = {f537((N8_11179 - 1.0), x02_11180, SP_11181), bot_11183}; invoke(t7430, NM(180), SITE(5132), t7431, uint32_t(2)); }); });
(void)({ const Value t7433 = ({ const Value t7432[] = {col_11231}; call(css12_11185, undefined, t7432, uint32_t(1)); }); set(c2_11184, NM(25), t7433, SITE(5133)); t7433; });
(void)({ const Value t7434 = c2_11184; invoke(t7434, NM(176), SITE(5134), nullptr, uint32_t(0)); });
return undefined;
}
// figure 26294
Value f547(Value c2_11374, Value x_11375, Value y_11376, Value m3_11377, Value o_11378) { Globals& G = *now_; if (missing(o_11378)) o_11378 = Value(object()); 
Value k_11379 = ({ const Value t7522 = get(o_11378, NM(158), SITE(5178)); truthy(t7522) ? t7522 : Value(1.0); }); double M7_11380 = (num(m3_11377) * num(k_11379)); double w_11381 = (1.0 / M7_11380); Value t_11382 = ({ const Value t7524 = ({ const Value t7523 = get(o_11378, NM(147), SITE(5179)); !t7523.none() ? t7523 : get(o_11378, NM(148), SITE(5180)); }); !t7524.none() ? t7524 : Value(0.0); }); Value tint4_11383 = ({ const Value t7525 = get(o_11378, NM(306), SITE(5181)); truthy(t7525) ? t7525 : Value(function(w548, "", 1, {}, 2)); }); Value line8_11384 = ({ const Value t7526 = get(o_11378, NM(48), SITE(5182)); truthy(t7526) ? t7526 : TX(79); }); bool going2_11385 = ({ Value t7527 = get(o_11378, NM(136), SITE(5183)); !equal(t7527, ({ 0.0; undefined; })); }); Value P15_11386 = ({ Obj* t7528 = object(3); copyInto(t7528, ({ const Value t7531 = ({ const Value t7530 = ({ Value t7529 = G.POSES_1019; element(t7529, get(o_11378, NM(138), SITE(5184))); }); truthy(t7530) ? t7530 : get(G.POSES_1019, NM(662), SITE(5185)); }); ({ const Value t7532[] = {t_11382, o_11378}; call(t7531, undefined, t7532, uint32_t(2)); }); })); copyInto(t7528, (truthy(get(o_11378, NM(518), SITE(5188))) ? made(SHAPE(97), {get(o_11378, NM(518), SITE(5186)), get(o_11378, NM(518), SITE(5187))}) : Value(0.0))); copyInto(t7528, get(o_11378, NM(663), SITE(5189))); Value{t7528}; }); bool big3_11387 = (M7_11380 > 9.0);
if (going2_11385) {
{
Value a2_11425 = get(o_11378, NM(136), SITE(5190)); Value s2_11426 = ({ const Value t7533[] = {a2_11425}; call(G.sin2_1004, undefined, t7533, uint32_t(1)); }); double run9_11427 = (truthy(get(o_11378, NM(351), SITE(5191))) ? 1.0 : 0.0);

(void)({ const Value t7534 = listed({f549(a2_11425, run9_11427), f549(add(a2_11425, G.PI3_1009), run9_11427)}); set(P15_11386, NM(196), t7534, SITE(5192)); t7534; });
(void)({ const double t7538 = (({ Value t7537 = ({ const Value t7535 = get(o_11378, NM(664), SITE(5193)); truthy(t7535) ? t7535 : Value(0.9); }); (num(t7537) - (0.02 * num(({ const Value t7536[] = {s2_11426}; call(G.abs_1006, undefined, t7536, uint32_t(1)); })))); }) - (truthy(run9_11427) ? 0.04 : 0.0)); set(P15_11386, NM(197), Value(t7538), SITE(5194)); t7538; });
(void)({ const double t7541 = (truthy(run9_11427) ? (0.06 * num(({ const Value t7539[] = {({ const Value t7540[] = {a2_11425}; call(G.cos2_1005, undefined, t7540, uint32_t(1)); })}; call(G.abs_1006, undefined, t7539, uint32_t(1)); }))) : 0.0); set(P15_11386, NM(665), Value(t7541), SITE(5195)); t7541; });
(void)({ const double t7542 = 0.0; set(P15_11386, NM(666), Value(t7542), SITE(5196)); t7542; });
(void)({ const double t7543 = 0.0; set(P15_11386, NM(667), Value(t7543), SITE(5197)); t7543; });
(void)({ const double t7544 = 0.0; set(P15_11386, NM(562), Value(t7544), SITE(5198)); t7544; });
if (!truthy(get(o_11378, NM(668), SITE(5199)))) {
{
(void)({ const Value t7546 = (truthy(run9_11427) ? listed({Value((0.18 - (0.2 * num(s2_11426)))), Value(((-0.22) + (0.08 * num(s2_11426))))}) : listed({Value(((-0.02) - (num(s2_11426) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7545[] = {s2_11426}; call(G.abs_1006, undefined, t7545, uint32_t(1)); })))))})); set(P15_11386, NM(115), t7546, SITE(5200)); t7546; });
(void)({ const Value t7548 = (truthy(run9_11427) ? listed({Value((0.14 + (0.2 * num(s2_11426)))), Value(((-0.22) - (0.08 * num(s2_11426))))}) : listed({Value((0.02 + (num(s2_11426) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7547[] = {s2_11426}; call(G.abs_1006, undefined, t7547, uint32_t(1)); })))))})); set(P15_11386, NM(186), t7548, SITE(5201)); t7548; });
(void)({ const double t7549 = (truthy(run9_11427) ? 0.24 : 0.05); set(P15_11386, NM(669), Value(t7549), SITE(5202)); t7549; });
(void)({ const double t7550 = 0.0; set(P15_11386, NM(634), Value(t7550), SITE(5203)); t7550; });
}
} else {
(void)({ const double t7552 = ((num(({ const Value t7551 = get(P15_11386, NM(669), SITE(5204)); truthy(t7551) ? t7551 : Value(0.0); })) * 0.6) + 0.04); set(P15_11386, NM(669), Value(t7552), SITE(5205)); t7552; });
}
(void)({ const double t7553 = 0.0; set(P15_11386, NM(7), Value(t7553), SITE(5206)); t7553; });
if (truthy(get(o_11378, NM(670), SITE(5207)))) {
(void)({ const Value t7554 = P15_11386; const Value t7556 = get(t7554, NM(669), SITE(5208)); const Value t7557 = add(t7556, Value((0.1 * num(({ const Value t7558[] = {Value(0.0), s2_11426}; call(G.max2_1007, undefined, t7558, uint32_t(2)); }))))); set(t7554, NM(669), t7557, SITE(5209)); t7557; });
}
if (truthy(get(o_11378, NM(671), SITE(5210)))) {
(void)({ const Value t7559 = P15_11386; const Value t7561 = get(t7559, NM(665), SITE(5211)); const Value t7562 = add(t7561, Value((((truthy(run9_11427) ? 0.2 : 0.11) * num(s2_11426)) * num(s2_11426)))); set(t7559, NM(665), t7562, SITE(5212)); t7562; });
}
}
}
if (truthy(({ const Value t7564 = ({ const Value t7563 = get(o_11378, NM(81), SITE(5213)); !truthy(t7563) ? t7563 : Value(!truthy(get(P15_11386, NM(667), SITE(5214)))); }); !truthy(t7564) ? t7564 : Value(!truthy(get(P15_11386, NM(666), SITE(5215)))); }))) {
{
(void)({ const Value t7567 = ({ Value t7566 = ({ const Value t7565 = get(P15_11386, NM(669), SITE(5216)); truthy(t7565) ? t7565 : Value(0.0); }); add(t7566, Value((0.15 * num(get(o_11378, NM(81), SITE(5217)))))); }); set(P15_11386, NM(669), t7567, SITE(5218)); t7567; });
(void)({ const double t7570 = ({ Value t7569 = ({ const Value t7568 = get(P15_11386, NM(634), SITE(5219)); truthy(t7568) ? t7568 : Value(0.0); }); (num(t7569) - (0.04 * num(get(o_11378, NM(81), SITE(5220))))); }); set(P15_11386, NM(634), Value(t7570), SITE(5221)); t7570; });
if (less(({ const Value t7571 = get(P15_11386, NM(197), SITE(5222)); !t7571.none() ? t7571 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7574 = ({ Value t7573 = ({ const Value t7572 = get(P15_11386, NM(197), SITE(5223)); !t7572.none() ? t7572 : Value(0.9); }); (num(t7573) - (0.04 * num(get(o_11378, NM(81), SITE(5224))))); }); set(P15_11386, NM(197), Value(t7574), SITE(5225)); t7574; });
(void)({ const double t7577 = ({ Value t7576 = ({ const Value t7575 = get(P15_11386, NM(7), SITE(5226)); truthy(t7575) ? t7575 : Value(0.0); }); (num(t7576) - (0.05 * num(get(o_11378, NM(81), SITE(5227))))); }); set(P15_11386, NM(7), Value(t7577), SITE(5228)); t7577; });
}
}
}
}
if (truthy(({ const Value t7582 = ({ const Value t7581 = ({ const Value t7580 = ({ const Value t7578 = G.DRINK_1023; ({ const Value t7579[] = {get(o_11378, NM(57), SITE(5229))}; invoke(t7578, NM(57), SITE(5230), t7579, uint32_t(1)); }); }); !truthy(t7580) ? t7580 : Value(!truthy(get(o_11378, NM(668), SITE(5231)))); }); !truthy(t7581) ? t7581 : Value(!truthy(get(o_11378, NM(663), SITE(5232)))); }); !truthy(t7582) ? t7582 : Value(less(element(get(P15_11386, NM(115), SITE(5233)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7584 = listed({Value(0.27), Value(((-0.28) + (going2_11385 ? (0.02 * num(({ const Value t7583[] = {Value((num(get(o_11378, NM(136), SITE(5234))) * 2.0))}; call(G.sin2_1004, undefined, t7583, uint32_t(1)); }))) : 0.0)))}); set(P15_11386, NM(115), t7584, SITE(5235)); t7584; });
}
if (truthy(get(o_11378, NM(672), SITE(5236)))) {
(void)({ const Value t7585 = get(o_11378, NM(672), SITE(5237)); set(P15_11386, NM(115), t7585, SITE(5238)); t7585; });
}
if (truthy(get(o_11378, NM(673), SITE(5239)))) {
(void)({ const Value t7586 = get(o_11378, NM(673), SITE(5240)); set(P15_11386, NM(186), t7586, SITE(5241)); t7586; });
}
Value h4_11388 = ({ const Value t7587 = get(P15_11386, NM(197), SITE(5242)); !t7587.none() ? t7587 : Value(0.9); }); Value hx7_11389 = ({ const Value t7588 = get(P15_11386, NM(7), SITE(5243)); truthy(t7588) ? t7588 : Value(0.0); }); Value lean5_11390 = ({ const Value t7589 = get(P15_11386, NM(669), SITE(5244)); truthy(t7589) ? t7589 : Value(0.0); }); Value ls_11391 = ({ const Value t7590[] = {lean5_11390}; call(G.sin2_1004, undefined, t7590, uint32_t(1)); }); Value lc_11392 = ({ const Value t7591[] = {lean5_11390}; call(G.cos2_1005, undefined, t7591, uint32_t(1)); }); Value hip_11393 = listed({hx7_11389, h4_11388}); Value S37_11394 = listed({add(hx7_11389, Value((num(ls_11391) * 0.52))), add(h4_11388, Value((num(lc_11392) * 0.52)))}); Value tr_11396 = ({ const Value t7592[] = {({ const Value t7593 = get(o_11378, NM(92), SITE(5245)); truthy(t7593) ? t7593 : TX(141); })}; call(tint4_11383, undefined, t7592, uint32_t(1)); }); Value tp_11397 = ({ const Value t7594[] = {({ const Value t7595 = get(o_11378, NM(86), SITE(5246)); truthy(t7595) ? t7595 : TX(360); })}; call(tint4_11383, undefined, t7594, uint32_t(1)); }); Value skin3_11398 = ({ const Value t7597 = ({ const Value t7596 = get(o_11378, NM(674), SITE(5247)); truthy(t7596) ? t7596 : tint4_11383; }); ({ const Value t7598[] = {({ const Value t7599 = get(o_11378, NM(84), SITE(5248)); truthy(t7599) ? t7599 : TX(339); })}; call(t7597, undefined, t7598, uint32_t(1)); }); }); Value shoe_11399 = ({ const Value t7600[] = {({ const Value t7601 = get(o_11378, NM(157), SITE(5249)); truthy(t7601) ? t7601 : TX(68); })}; call(tint4_11383, undefined, t7600, uint32_t(1)); });
(void)({ const Value t7602 = c2_11374; invoke(t7602, NM(31), SITE(5250), nullptr, uint32_t(0)); });
(void)({ const Value t7603 = c2_11374; ({ const Value t7604[] = {x_11375, y_11376}; invoke(t7603, NM(195), SITE(5251), t7604, uint32_t(2)); }); });
(void)({ const Value t7605 = c2_11374; ({ const Value t7606[] = {Value((num(({ const Value t7607 = get(o_11378, NM(139), SITE(5252)); truthy(t7607) ? t7607 : Value(1.0); })) * M7_11380)), Value((-M7_11380))}; invoke(t7605, NM(170), SITE(5253), t7606, uint32_t(2)); }); });
if (truthy(({ const Value t7609 = ({ const Value t7608 = get(P15_11386, NM(665), SITE(5254)); truthy(t7608) ? t7608 : get(P15_11386, NM(8), SITE(5255)); }); truthy(t7609) ? t7609 : get(o_11378, NM(675), SITE(5256)); }))) {
(void)({ const Value t7610 = c2_11374; ({ const Value t7611[] = {Value(0.0), ({ Value t7616 = ({ Value t7614 = ({ const Value t7612 = get(P15_11386, NM(665), SITE(5257)); truthy(t7612) ? t7612 : Value(0.0); }); add(t7614, ({ const Value t7613 = get(P15_11386, NM(8), SITE(5258)); truthy(t7613) ? t7613 : Value(0.0); })); }); add(t7616, Value((num(({ const Value t7615 = get(o_11378, NM(675), SITE(5259)); truthy(t7615) ? t7615 : Value(0.0); })) / num(k_11379)))); })}; invoke(t7610, NM(195), SITE(5260), t7611, uint32_t(2)); }); });
}
if (truthy(get(P15_11386, NM(666), SITE(5261)))) {
{
(void)({ const Value t7617 = c2_11374; ({ const Value t7618[] = {Value(0.0), h4_11388}; invoke(t7617, NM(195), SITE(5262), t7618, uint32_t(2)); }); });
(void)({ const Value t7619 = c2_11374; ({ const Value t7620[] = {Value((-num(get(P15_11386, NM(666), SITE(5263)))))}; invoke(t7619, NM(583), SITE(5264), t7620, uint32_t(1)); }); });
(void)({ const Value t7621 = c2_11374; ({ const Value t7622[] = {Value(0.0), Value((-num(h4_11388)))}; invoke(t7621, NM(195), SITE(5265), t7622, uint32_t(2)); }); });
}
}
(void)({ const Value t7624 = ({ const Value t7623 = TX(86); set(c2_11374, NM(171), t7623, SITE(5266)); t7623; }); set(c2_11374, NM(172), t7624, SITE(5267)); t7624; });
Box* few_11400 = box(Value(((M7_11380 < 14.0) && !truthy(get(o_11378, NM(671), SITE(5268))))));
Value got_11401 = Value(array());
Value bone2_11404 = Value(function(w558, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_11400), 0), got_11401, c2_11374, Value(big3_11387), line8_11384, Value(w_11381)}, 2));

Value area5_11406 = Value(function(w562, "area5", 2, {c2_11374, Value(big3_11387), line8_11384, Value(w_11381), got_11401}, 2)); Value disc_11407 = Value(function(w564, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_11400), 0), got_11401, c2_11374, Value(big3_11387), line8_11384, Value(w_11381)}, 2));
Value kit5_11408 = made(SHAPE(98), {c2_11374, Value(w_11381), t_11382, tint4_11383, line8_11384, bone2_11404, area5_11406, disc_11407, S37_11394, hip_11393, lean5_11390, o_11378, P15_11386, ({ const Value t7625 = get(o_11378, NM(148), SITE(5269)); truthy(t7625) ? t7625 : Value(0.0); })}); Value fat_11409 = ({ const Value t7626 = get(o_11378, NM(160), SITE(5270)); truthy(t7626) ? t7626 : Value(0.0); }); Value f3_11410 = ({ const Value t7627 = get(P15_11386, NM(196), SITE(5271)); truthy(t7627) ? t7627 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_11411 = get(o_11378, NM(88), SITE(5272));

Value R4_11413 = ({ Value t7628 = get(P15_11386, NM(115), SITE(5273)); f550(t7628, G.D3_1017, S37_11394); }); Value L3_11414 = ({ Value t7629 = get(P15_11386, NM(186), SITE(5274)); f550(t7629, G.E_1018, S37_11394); }); Value sleeve2_11415 = (truthy(get(o_11378, NM(291), SITE(5275))) ? skin3_11398 : tp_11397);
if (truthy(({ const Value t7630 = get(o_11378, NM(163), SITE(5276)); !truthy(t7630) ? t7630 : get(o_11378, NM(671), SITE(5277)); }))) {
(void)({ Value t7633 = listed({listed({Value(({ double t7631 = (num(element(hip_11393, 0.0)) - 0.14); (t7631 + (num(ls_11391) * 0.1)); })), add(h4_11388, Value(0.17))}), listed({Value((num(element(S37_11394, 0.0)) - 0.15)), Value((num(element(S37_11394, 1.0)) - 0.07))})}); f558(t7633, Value(0.085), ({ const Value t7632[] = {get(o_11378, NM(163), SITE(5278))}; call(tint4_11383, undefined, t7632, uint32_t(1)); }), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
} else {
if (truthy(get(o_11378, NM(163), SITE(5279)))) {
(void)({ Value t7636 = listed({listed({Value(({ double t7634 = (num(element(hip_11393, 0.0)) - 0.17); (t7634 + (num(ls_11391) * 0.1)); })), add(h4_11388, Value(0.16))}), listed({Value((num(element(S37_11394, 0.0)) - 0.19)), Value((num(element(S37_11394, 1.0)) - 0.06))})}); f558(t7636, Value(0.2), ({ const Value t7635[] = {get(o_11378, NM(163), SITE(5280))}; call(tint4_11383, undefined, t7635, uint32_t(1)); }), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
}
}
if (truthy(get(o_11378, NM(677), SITE(5281)))) {
(void)({ Value t7640 = listed({listed({add(element(S37_11394, 0.0), Value(0.04)), add(element(S37_11394, 1.0), Value(0.05))}), listed({Value((num(element(S37_11394, 0.0)) - 0.12)), add(element(S37_11394, 1.0), Value(0.02))}), listed({Value(({ double t7638 = (num(element(S37_11394, 0.0)) - 0.34); (t7638 - (0.05 * num(({ const Value t7637[] = {Value((num(t_11382) * 6.0))}; call(G.sin2_1004, undefined, t7637, uint32_t(1)); })))); })), Value((num(h4_11388) - 0.3))}), listed({add(hx7_11389, Value(0.02)), Value((num(h4_11388) - 0.36))})}); f562(t7640, ({ const Value t7639[] = {get(o_11378, NM(677), SITE(5282))}; call(tint4_11383, undefined, t7639, uint32_t(1)); }), undefined, c2_11374, big3_11387, line8_11384, w_11381, got_11401); });
}
(void)f565(element(f3_11410, 1.0), Value(true), hx7_11389, h4_11388, P15_11386, going2_11385, bone2_11404, shorts_11411, o_11378, skin3_11398, tr_11396, big3_11387, tint4_11383, shoe_11399, few_11400, got_11401, c2_11374, line8_11384, w_11381);
Value Lh_11417 = f566(L3_11414, Value(true), S37_11394, P15_11386, bone2_11404, o_11378, skin3_11398, sleeve2_11415, tp_11397, big3_11387, tint4_11383, M7_11380, disc_11407, few_11400, got_11401, c2_11374, line8_11384, w_11381);
if (truthy(get(o_11378, NM(678), SITE(5283)))) {
(void)f557(Value(function(w567, "", 0, {kit5_11408, o_11378, Lh_11417}, 2)), few_11400, got_11401, c2_11374, big3_11387, w_11381, line8_11384);
}
(void)f565(element(f3_11410, 0.0), undefined, hx7_11389, h4_11388, P15_11386, going2_11385, bone2_11404, shorts_11411, o_11378, skin3_11398, tr_11396, big3_11387, tint4_11383, shoe_11399, few_11400, got_11401, c2_11374, line8_11384, w_11381);
(void)({ Value t7641 = listed({listed({hx7_11389, add(h4_11388, Value(0.02))}), listed({element(S37_11394, 0.0), Value((num(element(S37_11394, 1.0)) - 0.04))})}); f558(t7641, Value((0.21 + (num(fat_11409) * 0.16))), tp_11397, few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
if (less(fat_11409, Value(0.0), 1)) {
(void)({ Value t7642 = add(add(hx7_11389, Value((num(ls_11391) * 0.16))), Value(0.05)); Value t7643 = add(h4_11388, Value(0.16)); f564(t7642, t7643, Value((0.13 + (num(fat_11409) * 0.09))), tp_11397, Value(false), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
}
Value ts_11418 = (truthy(get(o_11378, NM(671), SITE(5285))) ? ({ const Value t7644[] = {get(o_11378, NM(679), SITE(5284))}; call(tint4_11383, undefined, t7644, uint32_t(1)); }) : tr_11396); Value U2_11419 = get(o_11378, NM(671), SITE(5286));
if (truthy(({ const Value t7645 = U2_11419; !truthy(t7645) ? t7645 : Value(big3_11387); }))) {
{
if (truthy(get(U2_11419, NM(680), SITE(5287)))) {
(void)({ Value t7649 = listed({listed({Value(({ Value t7646 = element(S37_11394, 0.0); (num(t7646) - (num(ls_11391) * 0.08)); })), Value(({ Value t7647 = element(S37_11394, 1.0); (num(t7647) - (0.1 * num(lc_11392))); }))}), listed({element(S37_11394, 0.0), Value((num(element(S37_11394, 1.0)) - 0.03))})}); double t7650 = (0.19 + (num(fat_11409) * 0.1)); f560(t7649, t7650, ({ const Value t7648[] = {get(U2_11419, NM(680), SITE(5288))}; call(tint4_11383, undefined, t7648, uint32_t(1)); }), c2_11374, w_11381); });
}
if (truthy(get(U2_11419, NM(681), SITE(5289)))) {
for (Walk t7651(listed({Value(0.16), Value(0.27), Value(0.38)})); t7651.next();) { Value e_11487 = t7651.now();
(void)f560(listed({listed({Value((num(add(hx7_11389, Value((num(ls_11391) * num(e_11487))))) - 0.09)), add(h4_11388, Value((num(lc_11392) * num(e_11487))))}), listed({add(add(hx7_11389, Value((num(ls_11391) * num(e_11487)))), Value(0.1)), add(h4_11388, Value((num(lc_11392) * num(e_11487))))})}), (0.7 * w_11381), line8_11384, c2_11374, w_11381);
}
}
if (truthy(get(U2_11419, NM(682), SITE(5290)))) {
(void)f560(listed({listed({Value((num(hx7_11389) - 0.1)), add(h4_11388, Value(0.02))}), listed({add(hx7_11389, Value(0.12)), add(h4_11388, Value(0.02))})}), 0.03, tr_11396, c2_11374, w_11381);
}
}
}
if (truthy(get(o_11378, NM(89), SITE(5291)))) {
{
double n4_11488 = (truthy(get(P15_11386, NM(667), SITE(5292))) ? 0.0 : 1.0); Value ft_11489 = ({ const Value t7652 = f3_11410; ({ const Value t7653[] = {Value(function(w568, "", 1, {}, 2))}; invoke(t7652, NM(16), SITE(5293), t7653, uint32_t(1)); }); }); Value l_11490 = get(o_11378, NM(89), SITE(5294));
if (less(h4_11388, Value(0.7), 0)) {
(void)f562(listed({listed({Value((num(hx7_11389) - 0.12)), add(h4_11388, Value(0.1))}), listed({add(hx7_11389, Value(0.1)), add(h4_11388, Value(0.1))}), listed({Value((num(({ Arr* t7654 = array(1); spread(t7654, ft_11489); const Value t7654r = call(G.max2_1007, undefined, t7654->a, uint32_t(t7654->n)); keep(t7654); t7654r; })) - 0.02)), Value((num(h4_11388) - 0.02))}), listed({Value((num(({ Arr* t7655 = array(1); spread(t7655, ft_11489); const Value t7655r = call(G.max2_1007, undefined, t7655->a, uint32_t(t7655->n)); keep(t7655); t7655r; })) - 0.02)), ({ const Value t7656[] = {Value(0.06), Value((num(h4_11388) - 0.34))}; call(G.max2_1007, undefined, t7656, uint32_t(2)); })}), listed({Value((num(hx7_11389) - 0.06)), Value((num(h4_11388) - 0.14))})}), ts_11418, undefined, c2_11374, big3_11387, line8_11384, w_11381, got_11401);
} else {
if (truthy(n4_11488)) {
(void)f562(listed({listed({Value((num(hx7_11389) - 0.1)), add(h4_11388, Value(0.1))}), listed({add(hx7_11389, Value(0.1)), add(h4_11388, Value(0.1))}), listed({({ const Value t7657[] = {add(hx7_11389, Value(0.12)), Value(((num(({ Arr* t7658 = array(1); spread(t7658, ft_11489); const Value t7658r = call(G.max2_1007, undefined, t7658->a, uint32_t(t7658->n)); keep(t7658); t7658r; })) * num(l_11490)) + 0.1))}; call(G.max2_1007, undefined, t7657, uint32_t(2)); }), Value((num(h4_11388) - (0.75 * num(l_11490))))}), listed({({ const Value t7659[] = {Value((num(hx7_11389) - 0.12)), Value(((num(({ Arr* t7660 = array(1); spread(t7660, ft_11489); const Value t7660r = call(G.min2_1008, undefined, t7660->a, uint32_t(t7660->n)); keep(t7660); t7660r; })) * num(l_11490)) - 0.1))}; call(G.min2_1008, undefined, t7659, uint32_t(2)); }), Value((num(h4_11388) - (0.75 * num(l_11490))))})}), ts_11418, undefined, c2_11374, big3_11387, line8_11384, w_11381, got_11401);
}
}
}
}
if (truthy(get(o_11378, NM(683), SITE(5295)))) {
{
(void)({ Value t7662 = listed({listed({add(hx7_11389, Value(0.01)), add(h4_11388, Value(0.14))}), listed({element(S37_11394, 0.0), Value((num(element(S37_11394, 1.0)) - 0.06))})}); double t7663 = (0.23 + (num(fat_11409) * 0.16)); f558(t7662, Value(t7663), ({ const Value t7661[] = {get(o_11378, NM(683), SITE(5296))}; call(tint4_11383, undefined, t7661, uint32_t(1)); }), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
(void)({ const Value t7665 = ({ const Value t7664[] = {TX(361)}; call(tint4_11383, undefined, t7664, uint32_t(1)); }); set(c2_11374, NM(173), t7665, SITE(5297)); t7665; });
(void)({ const double t7666 = 0.03; set(c2_11374, NM(177), Value(t7666), SITE(5298)); t7666; });
(void)({ const Value t7667 = c2_11374; invoke(t7667, NM(174), SITE(5299), nullptr, uint32_t(0)); });
(void)({ const Value t7668 = c2_11374; ({ const Value t7669[] = {Value((num(hx7_11389) - 0.1)), add(h4_11388, Value(0.26))}; invoke(t7668, NM(181), SITE(5300), t7669, uint32_t(2)); }); });
(void)({ const Value t7670 = c2_11374; ({ const Value t7671[] = {add(hx7_11389, Value(0.13)), add(h4_11388, Value(0.26))}; invoke(t7670, NM(180), SITE(5301), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_11374; invoke(t7672, NM(178), SITE(5302), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7674 = ({ const Value t7673 = get(o_11378, NM(684), SITE(5303)); !truthy(t7673) ? t7673 : Value(less(h4_11388, Value(0.7), 0)); }); !truthy(t7674) ? t7674 : Value(!truthy(get(P15_11386, NM(667), SITE(5304)))); }))) {
(void)({ Value t7676 = listed({listed({add(hx7_11389, Value(0.02)), add(h4_11388, Value(0.36))}), listed({add(hx7_11389, Value(0.13)), add(h4_11388, Value(0.34))}), listed({add(hx7_11389, Value(0.15)), add(h4_11388, Value(0.09))}), listed({add(hx7_11389, Value(0.38)), add(h4_11388, Value(0.07))}), listed({add(hx7_11389, Value(0.4)), Value((num(h4_11388) - 0.12))}), listed({add(hx7_11389, Value(0.05)), Value((num(h4_11388) - 0.02))})}); f562(t7676, ({ const Value t7675[] = {get(o_11378, NM(684), SITE(5305))}; call(tint4_11383, undefined, t7675, uint32_t(1)); }), undefined, c2_11374, big3_11387, line8_11384, w_11381, got_11401); });
} else {
if (truthy(get(o_11378, NM(684), SITE(5306)))) {
(void)({ Value t7679 = listed({listed({add(hx7_11389, Value(0.02)), add(h4_11388, Value(0.36))}), listed({add(hx7_11389, Value(0.13)), add(h4_11388, Value(0.34))}), listed({({ Value t7677 = add(hx7_11389, Value(0.15)); add(t7677, Value((less(element(element(f3_11410, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_11388) - 0.26))}), listed({add(hx7_11389, Value(0.02)), Value((num(h4_11388) - 0.28))})}); f562(t7679, ({ const Value t7678[] = {get(o_11378, NM(684), SITE(5307))}; call(tint4_11383, undefined, t7678, uint32_t(1)); }), undefined, c2_11374, big3_11387, line8_11384, w_11381, got_11401); });
}
}
if (truthy(get(o_11378, NM(685), SITE(5308)))) {
{
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
(void)({ const Value t7681 = ({ const Value t7680[] = {get(o_11378, NM(685), SITE(5309))}; call(tint4_11383, undefined, t7680, uint32_t(1)); }); set(c2_11374, NM(173), t7681, SITE(5310)); t7681; });
(void)({ const double t7682 = 0.045; set(c2_11374, NM(177), Value(t7682), SITE(5311)); t7682; });
(void)({ const Value t7683 = c2_11374; invoke(t7683, NM(174), SITE(5312), nullptr, uint32_t(0)); });
(void)({ const Value t7684 = c2_11374; ({ const Value t7685[] = {Value((num(hx7_11389) - 0.1)), add(h4_11388, Value(0.03))}; invoke(t7684, NM(181), SITE(5313), t7685, uint32_t(2)); }); });
(void)({ const Value t7686 = c2_11374; ({ const Value t7687[] = {add(hx7_11389, Value(0.12)), add(h4_11388, Value(0.03))}; invoke(t7686, NM(180), SITE(5314), t7687, uint32_t(2)); }); });
(void)({ const Value t7688 = c2_11374; invoke(t7688, NM(178), SITE(5315), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11378, NM(686), SITE(5316)))) {
{
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
(void)({ const Value t7690 = ({ const Value t7689[] = {get(o_11378, NM(686), SITE(5317))}; call(tint4_11383, undefined, t7689, uint32_t(1)); }); set(c2_11374, NM(173), t7690, SITE(5318)); t7690; });
(void)({ const double t7691 = 0.035; set(c2_11374, NM(177), Value(t7691), SITE(5319)); t7691; });
(void)({ const Value t7692 = c2_11374; invoke(t7692, NM(174), SITE(5320), nullptr, uint32_t(0)); });
(void)({ const Value t7693 = c2_11374; ({ const Value t7694[] = {add(element(S37_11394, 0.0), Value(0.09)), Value((num(element(S37_11394, 1.0)) - 0.06))}; invoke(t7693, NM(181), SITE(5321), t7694, uint32_t(2)); }); });
(void)({ const Value t7695 = c2_11374; ({ const Value t7696[] = {add(hx7_11389, Value(0.12)), add(h4_11388, Value(0.16))}; invoke(t7695, NM(180), SITE(5322), t7696, uint32_t(2)); }); });
(void)({ const Value t7697 = c2_11374; invoke(t7697, NM(178), SITE(5323), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11378, NM(687), SITE(5324)))) {
(void)({ Value t7699 = add(element(S37_11394, 0.0), Value(0.07)); double t7700 = (num(element(S37_11394, 1.0)) - 0.16); f564(t7699, Value(t7700), Value(0.028), ({ const Value t7698[] = {TX(362)}; call(tint4_11383, undefined, t7698, uint32_t(1)); }), Value(false), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
}
if ((((((M7_11380 > G.NEAR2_1022) && !truthy(U2_11419)) && !truthy(get(o_11378, NM(684), SITE(5325)))) && !truthy(get(o_11378, NM(683), SITE(5326)))) && !truthy(get(P15_11386, NM(667), SITE(5327))))) {
{
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
double e_11493 = (0.105 + (num(fat_11409) * 0.08));
(void)f570(listed({f569(0.52, (-0.06), hx7_11389, ls_11391, lc_11392, h4_11388), f569(0.535, 0.07, hx7_11389, ls_11391, lc_11392, h4_11388)}), 0.055, tp_11397, c2_11374);
(void)f570(listed({f569(0.5, (-0.075), hx7_11389, ls_11391, lc_11392, h4_11388), f569(0.515, 0.085, hx7_11389, ls_11391, lc_11392, h4_11388)}), (0.8 * w_11381), line8_11384, c2_11374);
if (truthy(({ const Value t7701 = get(o_11378, NM(95), SITE(5328)); truthy(t7701) ? t7701 : get(o_11378, NM(291), SITE(5329)); }))) {
{
(void)f570(listed({f569(0.44, (e_11493 * 0.72), hx7_11389, ls_11391, lc_11392, h4_11388), f569(0.36, (e_11493 * 0.8), hx7_11389, ls_11391, lc_11392, h4_11388)}), (0.8 * w_11381), line8_11384, c2_11374);
}
} else {
{
(void)f570(listed({f569(0.51, (e_11493 * 0.55), hx7_11389, ls_11391, lc_11392, h4_11388), f569(0.02, (e_11493 * 0.72), hx7_11389, ls_11391, lc_11392, h4_11388)}), (0.9 * w_11381), line8_11384, c2_11374);
(void)f570(listed({f569(0.17, (-0.01), hx7_11389, ls_11391, lc_11392, h4_11388), f569(0.09, (e_11493 * 0.45), hx7_11389, ls_11391, lc_11392, h4_11388)}), (0.9 * w_11381), line8_11384, c2_11374);
}
}
if (!truthy(get(o_11378, NM(89), SITE(5330)))) {
(void)f570(listed({f569((-0.045), (-e_11493), hx7_11389, ls_11391, lc_11392, h4_11388), f569((-0.045), e_11493, hx7_11389, ls_11391, lc_11392, h4_11388)}), (0.8 * w_11381), line8_11384, c2_11374);
}
}
}
double n3_11420 = ({ double t7703 = (-num(({ const Value t7702 = get(P15_11386, NM(634), SITE(5331)); truthy(t7702) ? t7702 : Value(0.0); }))); (t7703 - (num(lean5_11390) * 0.55)); }); double R02_11421 = (0.115 * (less(k_11379, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_11422 = listed({Value(({ Value t7711 = ({ Value t7709 = ({ Value t7706 = add(({ Value t7704 = element(S37_11394, 0.0); add(t7704, Value((num(ls_11391) * 0.06))); }), Value(0.02)); add(t7706, Value((0.035 * num(({ const Value t7705 = get(o_11378, NM(81), SITE(5332)); truthy(t7705) ? t7705 : Value(0.0); }))))); }); add(t7709, Value((0.1 * num(({ const Value t7707[] = {Value((num(({ const Value t7708[] = {Value((-1.0)), lean5_11390}; call(G.max2_1007, undefined, t7708, uint32_t(2)); })) * 0.5))}; call(G.sin2_1004, undefined, t7707, uint32_t(1)); }))))); }); (num(t7711) - (0.06 * num(({ const Value t7710[] = {Value(n3_11420)}; call(G.sin2_1004, undefined, t7710, uint32_t(1)); })))); })), ({ Value t7713 = element(S37_11394, 1.0); add(t7713, Value((0.2 * num(({ const Value t7712[] = {Value(0.2), lc_11392}; call(G.max2_1007, undefined, t7712, uint32_t(2)); }))))); })});
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
(void)({ const Value t7714 = c2_11374; invoke(t7714, NM(31), SITE(5333), nullptr, uint32_t(0)); });
(void)({ const Value t7715 = c2_11374; ({ const Value t7716[] = {element(H6_11422, 0.0), element(H6_11422, 1.0)}; invoke(t7715, NM(195), SITE(5334), t7716, uint32_t(2)); }); });
(void)({ const Value t7717 = c2_11374; ({ const Value t7718[] = {Value(n3_11420)}; invoke(t7717, NM(583), SITE(5335), t7718, uint32_t(1)); }); });
if (!truthy(get(o_11378, NM(569), SITE(5336)))) {
(void)f557(Value(function(w572, "", 0, {kit5_11408, o_11378, Value(R02_11421), skin3_11398, tint4_11383}, 2)), few_11400, got_11401, c2_11374, big3_11387, w_11381, line8_11384);
}
(void)({ const Value t7719 = c2_11374; invoke(t7719, NM(38), SITE(5337), nullptr, uint32_t(0)); });
if (truthy(U2_11419)) {
(void)({ const Value t7720[] = {kit5_11408, listed({add(({ Value t7721 = element(S37_11394, 0.0); add(t7721, Value((num(ls_11391) * 0.07))); }), Value(0.015)), add(({ Value t7723 = element(S37_11394, 1.0); add(t7723, Value((0.2 * num(({ const Value t7722[] = {Value(0.2), lc_11392}; call(G.max2_1007, undefined, t7722, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_11421 * 1.62)), tp_11397, ({ const Value t7724 = get(o_11378, NM(329), SITE(5338)); truthy(t7724) ? t7724 : Value(0.0); }), get(U2_11419, NM(218), SITE(5339))}; call(G.bubble_6344, undefined, t7720, uint32_t(6)); });
}
if (truthy(({ const Value t7727 = get(o_11378, NM(57), SITE(5340)); !truthy(t7727) ? t7727 : ({ const Value t7725 = G.BEFORE_1024; ({ const Value t7726[] = {get(o_11378, NM(57), SITE(5341))}; invoke(t7725, NM(57), SITE(5342), t7726, uint32_t(1)); }); }); }))) {
(void)f557(Value(function(w573, "", 0, {kit5_11408, o_11378, R4_11413, L3_11414}, 2)), few_11400, got_11401, c2_11374, big3_11387, w_11381, line8_11384);
}
Value Rh_11423 = f566(R4_11413, undefined, S37_11394, P15_11386, bone2_11404, o_11378, skin3_11398, sleeve2_11415, tp_11397, big3_11387, tint4_11383, M7_11380, disc_11407, few_11400, got_11401, c2_11374, line8_11384, w_11381);
if (truthy(({ const Value t7730 = get(o_11378, NM(57), SITE(5343)); !truthy(t7730) ? t7730 : Value(!truthy(({ const Value t7728 = G.BEFORE_1024; ({ const Value t7729[] = {get(o_11378, NM(57), SITE(5344))}; invoke(t7728, NM(57), SITE(5345), t7729, uint32_t(1)); }); }))); }))) {
(void)f557(Value(function(w574, "", 0, {kit5_11408, o_11378, Rh_11423, L3_11414}, 2)), few_11400, got_11401, c2_11374, big3_11387, w_11381, line8_11384);
}
if (truthy(get(o_11378, NM(161), SITE(5346)))) {
(void)f557(Value(function(w575, "", 0, {kit5_11408, Rh_11423}, 2)), few_11400, got_11401, c2_11374, big3_11387, w_11381, line8_11384);
}
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
(void)({ const Value t7731 = c2_11374; invoke(t7731, NM(38), SITE(5347), nullptr, uint32_t(0)); });
if (equal(get(o_11378, NM(57), SITE(5348)), TX(77))) {
{
Value d_11502 = ({ const Value t7732 = get(o_11378, NM(139), SITE(5349)); truthy(t7732) ? t7732 : Value(1.0); });
(void)({ const Value t7733 = c2_11374; invoke(t7733, NM(174), SITE(5350), nullptr, uint32_t(0)); });
(void)({ const Value t7734 = c2_11374; ({ const Value t7735[] = {add(x_11375, Value((((num(element(S37_11394, 0.0)) - 0.62) * M7_11380) * num(d_11502)))), Value((num(y_11376) - (num(add(element(S37_11394, 1.0), Value(0.5))) * M7_11380)))}; invoke(t7734, NM(181), SITE(5351), t7735, uint32_t(2)); }); });
(void)({ const Value t7736 = c2_11374; ({ const Value t7737[] = {add(x_11375, Value(((num(element(S37_11394, 0.0)) * M7_11380) * num(d_11502)))), Value((num(y_11376) - (num(add(element(S37_11394, 1.0), Value(1.12))) * M7_11380))), add(x_11375, Value(((num(add(element(S37_11394, 0.0), Value(0.74))) * M7_11380) * num(d_11502)))), Value((num(y_11376) - (num(add(element(S37_11394, 1.0), Value(0.5))) * M7_11380)))}; invoke(t7736, NM(227), SITE(5352), t7737, uint32_t(4)); }); });
(void)({ const Value t7738 = c2_11374; invoke(t7738, NM(179), SITE(5353), nullptr, uint32_t(0)); });
(void)({ const Value t7741 = ({ const Value t7739[] = {({ const Value t7740 = get(o_11378, NM(165), SITE(5354)); truthy(t7740) ? t7740 : TX(78); })}; call(tint4_11383, undefined, t7739, uint32_t(1)); }); set(c2_11374, NM(25), t7741, SITE(5355)); t7741; });
(void)({ const Value t7742 = c2_11374; invoke(t7742, NM(176), SITE(5356), nullptr, uint32_t(0)); });
if (big3_11387) {
{
(void)({ const Value t7743 = line8_11384; set(c2_11374, NM(173), t7743, SITE(5357)); t7743; });
(void)({ const double t7744 = 0.8; set(c2_11374, NM(177), Value(t7744), SITE(5358)); t7744; });
(void)({ const Value t7745 = c2_11374; invoke(t7745, NM(178), SITE(5359), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// foot8 26298
Value f549(Value b_11429, double run9_11427) { Globals& G = *now_; 
Value S38_11430 = ({ const Value t7746[] = {b_11429}; call(G.sin2_1004, undefined, t7746, uint32_t(1)); }); Value C6_11431 = ({ const Value t7747[] = {Value(0.0), ({ const Value t7748[] = {b_11429}; call(G.cos2_1005, undefined, t7748, uint32_t(1)); })}; call(G.max2_1007, undefined, t7747, uint32_t(2)); });
return listed({Value((num(S38_11430) * (truthy(run9_11427) ? 0.5 : 0.33))), Value((num(C6_11431) * (truthy(run9_11427) ? 0.3 : 0.09)))});
}
// function 26378
Value w559(const Call& c) { (void)c;   const Value c2_11374 = c.fn->held_()[0];  Value q2_11458 = c[0]; Value i_11459 = c[1]; 
return ({ const Value t7803 = c2_11374; const Value t7804 = element(t7803, (truthy(i_11459) ? TX(106) : TX(107))); ({ const Value t7805[] = {element(q2_11458, 0.0), element(q2_11458, 1.0)}; call(t7804, t7803, t7805, uint32_t(2)); }); });
}
// function 27850
Value w697(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11676 = num(c.fn->held_()[1]); const Value other2_11656 = c.fn->held_()[2]; const Value R4_11686 = c.fn->held_()[3]; const bool young2_11642 = truthy(c.fn->held_()[4]); const Value crest2_11700 = c.fn->held_()[5]; const Value C6_11693 = c.fn->held_()[6]; const bool fine_11646 = truthy(c.fn->held_()[7]); const double drop3_11678 = num(c.fn->held_()[8]); const bool near13_11647 = truthy(c.fn->held_()[9]); const Value N8_11698 = c.fn->held_()[10]; const Value ha_11699 = c.fn->held_()[11]; const double hs_11696 = num(c.fn->held_()[12]);   
(void)({ const Value t9505 = c2_11631->v; ({ const Value t9506[] = {Value(0.0), Value((-bob_11676))}; invoke(t9505, NM(195), SITE(6256), t9506, uint32_t(2)); }); });
(void)({ const Value t9507 = other2_11656; set(c2_11631->v, NM(25), t9507, SITE(6257)); t9507; });
Value chin_11881 = f693(0.27, (-0.09), N8_11698, ha_11699, hs_11696); Value thr_11882 = f693(0.06, (-0.15), N8_11698, ha_11699, hs_11696); Value top3_11883 = f693((-0.08), 0.14, N8_11698, ha_11699, hs_11696); Value S38_11884 = ({ const Value t9508 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9509[] = {Value(function(w698, "", 1, {R4_11686}, 2))}; invoke(t9508, NM(16), SITE(6258), t9509, uint32_t(1)); }); }); Value low9_11885 = ({ const Value t9510[] = {Value(0.05), Value((num(element(chin_11881, 1.0)) - 0.17))}; call(G.max3_1029, undefined, t9510, uint32_t(2)); }); double len2_11886 = (young2_11642 ? 0.05 : 0.085);
(void)({ const Value t9511 = c2_11631->v; invoke(t9511, NM(174), SITE(6259), nullptr, uint32_t(0)); });
(void)({ const Value t9512 = c2_11631->v; ({ const Value t9513[] = {Value(({ double t9514 = (num(element(crest2_11700, 2.0)) * 0.5); (t9514 + (num(element(top3_11883, 0.0)) * 0.5)); })), Value((({ double t9515 = (num(element(crest2_11700, 3.0)) * 0.5); (t9515 + (num(element(top3_11883, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9512, NM(181), SITE(6260), t9513, uint32_t(2)); }); });
(void)({ const Value t9516 = c2_11631->v; ({ const Value t9517[] = {element(top3_11883, 0.0), element(top3_11883, 1.0)}; invoke(t9516, NM(180), SITE(6261), t9517, uint32_t(2)); }); });
(void)({ const Value t9518 = c2_11631->v; ({ const Value t9519[] = {element(chin_11881, 0.0), element(chin_11881, 1.0)}; invoke(t9518, NM(180), SITE(6262), t9519, uint32_t(2)); }); });
(void)f694(listed({listed({element(chin_11881, 0.0), element(chin_11881, 1.0)}), listed({Value((num(element(chin_11881, 0.0)) - 0.035)), ({ const Value t9520[] = {element(chin_11881, 1.0), low9_11885, Value(0.6)}; call(G.mix3_225, undefined, t9520, uint32_t(3)); })}), listed({Value((num(element(chin_11881, 0.0)) - 0.085)), low9_11885}), listed({Value((num(({ const Value t9521[] = {element(chin_11881, 0.0), element(thr_11882, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t9521, uint32_t(3)); })) - 0.04)), add(low9_11885, Value(0.03))})}), len2_11886, 0.05, c2_11631);
Value p_11887 = listed({Value((num(({ const Value t9522[] = {element(chin_11881, 0.0), element(thr_11882, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t9522, uint32_t(3)); })) - 0.04)), add(low9_11885, Value(0.03))});
(void)f694(listed({p_11887, listed({Value((num(element(C6_11693, 0.0)) - 0.05)), ({ const Value t9523[] = {Value(0.14), Value((num(element(C6_11693, 1.0)) - 0.07))}; call(G.max3_1029, undefined, t9523, uint32_t(2)); })}), element(S38_11884, 4.0)}), len2_11886, 0.065, c2_11631);
(void)f694(listed({element(S38_11884, 4.0), element(S38_11884, 3.0), element(S38_11884, 2.0), element(S38_11884, 1.0), element(S38_11884, 0.0)}), 0.055, 0.075, c2_11631);
(void)({ const Value t9524 = c2_11631->v; invoke(t9524, NM(179), SITE(6263), nullptr, uint32_t(0)); });
(void)({ const Value t9525 = c2_11631->v; invoke(t9525, NM(176), SITE(6264), nullptr, uint32_t(0)); });
if (!fine_11646) {
return ({ ({ const Value t9526 = c2_11631->v; ({ const Value t9527[] = {Value(0.0), Value(bob_11676)}; invoke(t9526, NM(195), SITE(6265), t9527, uint32_t(2)); }); }); undefined; });
}
Value g2_11888 = ({ const Value t9528 = c2_11631->v; ({ const Value t9529[] = {Value(0.0), Value((1.1 - drop3_11678)), Value(0.0), Value(0.2)}; invoke(t9528, NM(280), SITE(6266), t9529, uint32_t(4)); }); });
(void)({ const Value t9530 = g2_11888; ({ const Value t9531[] = {Value(0.0), TX(530)}; invoke(t9530, NM(43), SITE(6267), t9531, uint32_t(2)); }); });
(void)({ const Value t9532 = g2_11888; ({ const Value t9533[] = {Value(0.5), TX(531)}; invoke(t9532, NM(43), SITE(6268), t9533, uint32_t(2)); }); });
(void)({ const Value t9534 = g2_11888; ({ const Value t9535[] = {Value(1.0), TX(532)}; invoke(t9534, NM(43), SITE(6269), t9535, uint32_t(2)); }); });
(void)({ const Value t9536 = g2_11888; set(c2_11631->v, NM(25), t9536, SITE(6270)); t9536; });
(void)({ const Value t9537 = c2_11631->v; invoke(t9537, NM(176), SITE(6271), nullptr, uint32_t(0)); });
if (near13_11647) {
{
(void)({ const Value t9538 = c2_11631->v; invoke(t9538, NM(174), SITE(6272), nullptr, uint32_t(0)); });
{ double i_11890 = 0.0;
for (; (i_11890 < 22.0); (i_11890 = (i_11890 + 1.0))) {
{
Value u_11891 = ({ const Value t9540[] = {Value(i_11890), Value(91.0)}; call(G.hash_228, undefined, t9540, uint32_t(2)); }); Value v_11892 = ({ const Value t9541[] = {Value(i_11890), Value(92.0)}; call(G.hash_228, undefined, t9541, uint32_t(2)); }); Value X_11893 = ({ const Value t9542[] = {add(element(element(S38_11884, 2.0), 0.0), Value(0.06)), add(element(thr_11882, 0.0), Value(0.02)), u_11891}; call(G.mix3_225, undefined, t9542, uint32_t(3)); }); Value Y_11894 = ({ const Value t9543[] = {Value(({ double t9544 = (num(element(element(S38_11884, 1.0), 1.0)) - 0.02); (t9544 - (0.16 * num(u_11891))); })), ({ const Value t9545[] = {Value(0.2), Value((num(element(C6_11693, 1.0)) - 0.02))}; call(G.max3_1029, undefined, t9545, uint32_t(2)); }), v_11892}; call(G.mix3_225, undefined, t9543, uint32_t(3)); });
(void)({ const Value t9546 = c2_11631->v; ({ const Value t9547[] = {X_11893, Y_11894}; invoke(t9546, NM(181), SITE(6273), t9547, uint32_t(2)); }); });
(void)({ const Value t9548 = c2_11631->v; ({ const Value t9549[] = {Value((num(X_11893) - 0.014)), Value((num(Y_11894) - 0.03)), add(X_11893, Value(0.004)), Value((num(Y_11894) - 0.062))}; invoke(t9548, NM(227), SITE(6274), t9549, uint32_t(4)); }); });
}
} }
(void)({ const Value t9550 = TX(533); set(c2_11631->v, NM(173), t9550, SITE(6275)); t9550; });
(void)({ const double t9551 = 0.012; set(c2_11631->v, NM(177), Value(t9551), SITE(6276)); t9551; });
(void)({ const Value t9552 = c2_11631->v; invoke(t9552, NM(178), SITE(6277), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9553 = c2_11631->v; ({ const Value t9554[] = {Value(0.0), Value(bob_11676)}; invoke(t9553, NM(195), SITE(6278), t9554, uint32_t(2)); }); });
return undefined;
}
// I2 31065
Value f794(Value v_12744, Value T5_12716, Value n3_12728) { 
Value o2_12745 = ({ const Value t12999 = T5_12716; ({ const Value t13000[] = {v_12744}; invoke(t12999, NM(663), SITE(8413), t13000, uint32_t(1)); }); }); double k_12746 = (0.34 + (0.62 * num(n3_12728)));
return ({ const Value t13001 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t13002[] = {Value(function(w795, "", 1, {o2_12745, Value(k_12746), v_12744, n3_12728}, 2))}; invoke(t13001, NM(16), SITE(8414), t13002, uint32_t(1)); }); });
}
Value w794(const Call& c) { (void)c; const Value T5_12716 = c.fn->held_()[0]; const Value n3_12728 = c.fn->held_()[1]; return Value(f794(c[0], T5_12716, n3_12728)); }
// slabPosts 31831
Value f835(Value B13_12980, Value T5_12981, Value S37_12982) { 
Value y_12983 = ({ const Value t13293 = S37_12982; ({ const Value t13294[] = {Value(11.8)}; invoke(t13293, NM(197), SITE(8621), t13294, uint32_t(1)); }); });
for (Walk t13295(get(S37_12982, NM(903), SITE(8622))); t13295.next();) { const Value t13296 = listOf(t13295.now()); Value x_12984 = element(t13296, 0.0); Value u_12985 = element(t13296, 1.0); Value q2_12986 = element(t13296, 2.0); Value w_12987 = element(t13296, 3.0);
{
if ((std::fabs((num(u_12985) - num(x_12984))) > 0.4)) {
{
(void)({ const Value t13297 = B13_12980; ({ const Value t13298[] = {listed({listed({Value((num(x_12984) - (num(w_12987) / 2.0))), Value(0.14)}), listed({Value((num(u_12985) - (num(w_12987) / 2.0))), y_12983}), listed({add(u_12985, Value((num(w_12987) / 2.0))), y_12983}), listed({add(x_12984, Value((num(w_12987) / 2.0))), Value(0.14)})}), ({ const Value t13299 = T5_12981; ({ const Value t13300[] = {q2_12986}; invoke(t13299, NM(663), SITE(8623), t13300, uint32_t(1)); }); })}; invoke(t13297, NM(293), SITE(8624), t13298, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t13301 = B13_12980; ({ const Value t13302[] = {listed({listed({Value((num(x_12984) - (num(w_12987) / 2.0))), Value(0.14)}), listed({Value((num(u_12985) - (num(w_12987) / 2.0))), y_12983}), listed({add(u_12985, Value((num(w_12987) / 2.0))), y_12983}), listed({add(x_12984, Value((num(w_12987) / 2.0))), Value(0.14)})}), ({ const Value t13303 = T5_12981; ({ const Value t13304[] = {q2_12986}; invoke(t13303, NM(663), SITE(8625), t13304, uint32_t(1)); }); })}; invoke(t13301, NM(293), SITE(8626), t13302, uint32_t(2)); }); });
if (truthy(get(S37_12982, NM(203), SITE(8627)))) {
(void)({ const Value t13305 = B13_12980; ({ const Value t13306[] = {Value((num(x_12984) - (num(w_12987) / 2.0))), Value(0.14), w_12987, element(get(S37_12982, NM(203), SITE(8628)), 1.0), ({ const Value t13307 = T5_12981; ({ const Value t13308[] = {element(get(S37_12982, NM(203), SITE(8629)), 0.0)}; invoke(t13307, NM(663), SITE(8630), t13308, uint32_t(1)); }); })}; invoke(t13305, NM(229), SITE(8631), t13306, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 32044
Value w872(const Call& c) { (void)c;   const Value K_13160 = c.fn->held_()[0]; const Value i_13161 = c.fn->held_()[1]; const Value B13_13186 = c.fn->held_()[2]; const Value T5_13178 = c.fn->held_()[3]; const Value look7_13175 = c.fn->held_()[4]; const Value me_13162 = c.fn->held_()[5];   
return f875(K_13160, i_13161, B13_13186, T5_13178, look7_13175, me_13162);
}
// function 33382
Value w962(const Call& c) { (void)c;   const Value S37_13590 = c.fn->held_()[0];  Value a2_13597 = c[0]; 
Value p_13598 = ({ const Value t15031 = S37_13590; ({ const Value t15032[] = {TX(808), TX(776), TX(997), TX(717), TX(62), TX(807)}; invoke(t15031, NM(946), SITE(9666), t15032, uint32_t(6)); }); });
return ({ const Value t15033 = a2_13597; ({ const Value t15034[] = {p_13598, ({ const Value t15035 = S37_13590; ({ const Value t15036[] = {Value(3.0), Value(7.0)}; invoke(t15035, NM(140), SITE(9667), t15036, uint32_t(2)); }); }), made(SHAPE(118), {(equal(p_13598, TX(808)) ? TX(809) : (equal(p_13598, TX(717)) ? TX(664) : ({ 0.0; undefined; })))})}; invoke(t15033, NM(949), SITE(9668), t15034, uint32_t(3)); }); });
}
// function 33766
static Sleeper g1030(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13733 = c[0]; 
Value c2_13734 = listed({({ const Value t15818 = S37_13733; ({ const Value t15819[] = {TX(1062), Value((num(get(S37_13733, NM(7), SITE(10200))) - 0.7)), add(get(S37_13733, NM(133), SITE(10201)), Value(0.05))}; invoke(t15818, NM(954), SITE(10202), t15819, uint32_t(3)); }); }), ({ const Value t15820 = S37_13733; ({ const Value t15821[] = {TX(1062), add(get(S37_13733, NM(7), SITE(10203)), Value(0.7)), add(get(S37_13733, NM(133), SITE(10204)), Value(0.05)), made(SHAPE(216), {TX(889)})}; invoke(t15820, NM(954), SITE(10205), t15821, uint32_t(4)); }); })}); Value l_13735 = ({ const Value t15822[] = {S37_13733, Value(function(w1031, "", 1, {}, 2)), Value(2.0)}; call(G.group_1287, undefined, t15822, uint32_t(3)); });
(void)(co_await Each{({ const Value t15823 = S37_13733; ({ const Value t15824[] = {({ const Value t15825 = element(l_13735, 1.0); ({ const Value t15826[] = {Value((num(get(S37_13733, NM(7), SITE(10206))) - 0.7)), get(S37_13733, NM(133), SITE(10207))}; invoke(t15825, NM(945), SITE(10208), t15826, uint32_t(2)); }); }), ({ const Value t15827 = element(l_13735, 0.0); ({ const Value t15828[] = {add(get(S37_13733, NM(7), SITE(10209)), Value(0.7)), get(S37_13733, NM(133), SITE(10210))}; invoke(t15827, NM(945), SITE(10211), t15828, uint32_t(2)); }); })}; invoke(t15823, NM(285), SITE(10212), t15824, uint32_t(2)); }); })});
(void)({ const Value t15829 = l_13735; ({ const Value t15830[] = {Value(function(w1032, "", 1, {}, 2))}; invoke(t15829, NM(21), SITE(10213), t15830, uint32_t(1)); }); });
{ double i_13738 = 0.0;
for (; (i_13738 < 6.0); (i_13738 = (i_13738 + 1.0))) {
{

(void)(co_await Each{({ const Value t15832 = S37_13733; ({ Arr* t15833 = array(1); spread(t15833, ({ const Value t15834 = l_13735; ({ const Value t15835[] = {Value(function(w1034, "", 1, {S37_13733}, 2))}; invoke(t15834, NM(16), SITE(10214), t15835, uint32_t(1)); }); })); const Value t15833r = invoke(t15832, NM(285), SITE(10215), t15833->a, uint32_t(t15833->n)); keep(t15833); t15833r; }); })});
if (truthy(({ const Value t15836 = S37_13733; ({ const Value t15837[] = {Value(0.2)}; invoke(t15836, NM(236), SITE(10216), t15837, uint32_t(1)); }); }))) {
(void)({ const Value t15838 = S37_13733; ({ const Value t15839[] = {TX(1063), Value((-26.0)), element(l_13735, 0.0)}; invoke(t15838, NM(930), SITE(10217), t15839, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15840 = l_13735; ({ const Value t15841[] = {Value(function(w1035, "", 1, {}, 2))}; invoke(t15840, NM(21), SITE(10218), t15841, uint32_t(1)); }); });
(void)({ const Value t15842 = c2_13734; ({ const Value t15843[] = {Value(function(w1036, "", 1, {}, 2))}; invoke(t15842, NM(21), SITE(10219), t15843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15844 = S37_13733; ({ Arr* t15845 = array(1); spread(t15845, ({ const Value t15846 = l_13735; ({ const Value t15847[] = {Value(function(w1037, "", 1, {}, 2))}; invoke(t15846, NM(16), SITE(10220), t15847, uint32_t(1)); }); })); const Value t15845r = invoke(t15844, NM(285), SITE(10221), t15845->a, uint32_t(t15845->n)); keep(t15845); t15845r; }); })});
co_return undefined;
}
Value w1030(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1030(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34286
Value w1126(const Call& c) { (void)c;   const Value S37_13928 = c.fn->held_()[0];   
return ({ const Value t17030 = S37_13928; ({ const Value t17031[] = {({ const Value t17032 = S37_13928; ({ const Value t17033[] = {TX(762), made(SHAPE(237), {TX(1049), TX(1111), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t17032, NM(936), SITE(11032), t17033, uint32_t(2)); }); }), TX(12)}; invoke(t17030, NM(947), SITE(11033), t17031, uint32_t(2)); }); });
}
// police 34375
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13951 = c[0]; Value x_13952 = c[1]; Value t17145 = c[2]; if (t17145.undef()) t17145 = Value(false); Value loud_13953 = t17145; 
double s2_13954 = (truthy(loud_13953) ? ({ ({ const Value t17146 = S37_13951; ({ const Value t17147[] = {TX(782), Value((-8.0)), made(SHAPE(224), {Value((num(element(get(S37_13951, NM(337), SITE(11109)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t17146, NM(930), SITE(11110), t17147, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13954; undefined; });
Value v_13955 = (co_await Each{({ const Value t17148 = S37_13951; ({ const Value t17149[] = {made(SHAPE(239), {TX(988), ({ const Value t17151 = ({ Value t17150 = G.COPS_1278; element(t17150, get(get(S37_13951, NM(966), SITE(11111)), NM(78), SITE(11112))); }); truthy(t17151) ? t17151 : TX(346); }), x_13952, loud_13953})}; invoke(t17148, NM(957), SITE(11113), t17149, uint32_t(1)); }); })});
if (!truthy(v_13955)) {
co_return null;
}
(void)({ const Value t17154 = ({ const Value t17153 = loud_13953; !truthy(t17153) ? t17153 : ({ const Value t17152[] = {S37_13951, TX(1117), v_13955, made(SHAPE(240), {Value(1.5)})}; call(G.ride3_1291, undefined, t17152, uint32_t(4)); }); }); set(v_13955, NM(72), t17154, SITE(11114)); t17154; });
co_return v_13955;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34526
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14009 = c[0]; 
Value o_14010 = ({ const Value t17576 = S37_14009; ({ const Value t17577[] = {TX(727), TX(12)}; invoke(t17576, NM(947), SITE(11363), t17577, uint32_t(2)); }); }); Value d_14011 = ({ const Value t17578 = S37_14009; ({ const Value t17579[] = {({ const Value t17580[] = {S37_14009}; call(G.breed_1308, undefined, t17580, uint32_t(1)); }), o_14010, made(SHAPE(210), {Value(false)})}; invoke(t17578, NM(948), SITE(11364), t17579, uint32_t(3)); }); });
(void)({ const bool t17581 = true; set(d_14011, NM(488), Value(t17581), SITE(11365)); t17581; });
(void)({ const bool t17582 = true; set(d_14011, NM(950), Value(t17582), SITE(11366)); t17582; });
(void)({ const Value t17583 = add(get(o_14010, NM(7), SITE(11367)), Value(5.0)); set(d_14011, NM(7), t17583, SITE(11368)); t17583; });
(void)({ const double t17584 = 1.0; set(d_14011, NM(139), Value(t17584), SITE(11369)); t17584; });
(void)({ const Value t17585 = TX(511); set(o_14010, NM(476), t17585, SITE(11370)); t17585; });
(void)({ const Value t17586 = S37_14009; ({ const Value t17587[] = {TX(1108), Value((-12.0)), o_14010}; invoke(t17586, NM(930), SITE(11371), t17587, uint32_t(3)); }); });
{ Box* i_14012 = box(Value(0.0));
for (bool t17588 = false;; t17588 = true) { if (t17588) { i_14012 = box(i_14012->v); (i_14012->v = Value((num(i_14012->v) + 1.0)));
 } if (!less(i_14012->v, Value(4.0), 0)) break;
{
Value x_14013 = ({ Value t17592 = ({ Value t17589 = get(S37_14009, NM(7), SITE(11372)); add(t17589, Value((truthy(double(i32(num(i_14012->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t17592, ({ const Value t17590 = S37_14009; ({ const Value t17591[] = {Value((-1.0)), Value(1.0)}; invoke(t17590, NM(140), SITE(11373), t17591, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t17593 = S37_14009; ({ const Value t17594[] = {({ const Value t17595 = d_14011; ({ const Value t17596[] = {x_14013, Value((num(get(S37_14009, NM(133), SITE(11374))) - 0.1)), made(SHAPE(207), {Value(4.6)})}; invoke(t17595, NM(945), SITE(11375), t17596, uint32_t(3)); }); }), ({ const Value t17597 = Value(function(w1166, "", 0, {S37_14009, o_14010, x_14013, Value(reinterpret_cast<uint64_t>(i_14012), 0)}, 0)); call(t17597, undefined, nullptr, uint32_t(0)); })}; invoke(t17593, NM(285), SITE(11376), t17594, uint32_t(2)); }); })});
(void)({ const Value t17598[] = {S37_14009, d_14011}; call(G.bark_1309, undefined, t17598, uint32_t(2)); });
(void)(co_await Each{({ const Value t17599 = o_14010; ({ const Value t17600[] = {TX(1096), Value(1.4)}; invoke(t17599, NM(949), SITE(11377), t17600, uint32_t(2)); }); })});
}
} }
(void)({ const double t17601 = 0.0; set(o_14010, NM(476), Value(t17601), SITE(11378)); t17601; });
(void)(co_await Each{({ const Value t17602 = o_14010; ({ const Value t17603[] = {TX(807), Value(2.0)}; invoke(t17602, NM(949), SITE(11379), t17603, uint32_t(2)); }); })});
(void)({ const double t17605 = (({ Value t17604 = get(d_14011, NM(7), SITE(11380)); less(t17604, get(o_14010, NM(7), SITE(11381)), 1); }) ? 1.0 : (-1.0)); set(o_14010, NM(139), Value(t17605), SITE(11382)); t17605; });
(void)(co_await Each{({ const Value t17606 = o_14010; ({ const Value t17607[] = {TX(834), Value(2.0), made(SHAPE(118), {TX(719)})}; invoke(t17606, NM(949), SITE(11383), t17607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17608 = d_14011; ({ const Value t17609[] = {({ Value t17610 = get(o_14010, NM(7), SITE(11384)); add(t17610, Value((num(get(o_14010, NM(139), SITE(11385))) * 0.6))); }), Value((num(get(S37_14009, NM(133), SITE(11386))) - 0.1)), made(SHAPE(207), {Value(2.0)})}; invoke(t17608, NM(945), SITE(11387), t17609, uint32_t(3)); }); })});
(void)({ const double t17611 = 0.3; set(d_14011, NM(790), Value(t17611), SITE(11388)); t17611; });
(void)(co_await Each{({ const Value t17612 = o_14010; ({ const Value t17613[] = {TX(834), Value(3.0)}; invoke(t17612, NM(949), SITE(11389), t17613, uint32_t(2)); }); })});
(void)({ const double t17614 = 0.0; set(d_14011, NM(790), Value(t17614), SITE(11390)); t17614; });
(void)({ const bool t17616 = ({ const bool t17615 = false; set(d_14011, NM(950), Value(t17615), SITE(11391)); t17615; }); set(d_14011, NM(488), Value(t17616), SITE(11392)); t17616; });
(void)({ const bool t17617 = true; set(d_14011, NM(953), Value(t17617), SITE(11393)); t17617; });
(void)(co_await Each{({ const Value t17618 = o_14010; invoke(t17618, NM(951), SITE(11394), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35338
static Sleeper g1248(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14206 = c[0]; 
Value D10_14207 = ({ const Value t19262[] = {S37_14206}; call(G.door_1289, undefined, t19262, uint32_t(1)); }); Value g_14208 = ({ const Value t19263 = S37_14206; ({ const Value t19264[] = {TX(1052), null, made(SHAPE(226), {Value((num(element(get(S37_14206, NM(337), SITE(12557)), 0.0)) - 3.0)), get(G.Z_1305, NM(136), SITE(12558)), Value(1.15), Value(3.0)})}; invoke(t19263, NM(948), SITE(12559), t19264, uint32_t(3)); }); });
(void)({ const double t19265 = 1.0; set(g_14208, NM(139), Value(t19265), SITE(12560)); t19265; });
(void)({ const Value t19266 = S37_14206; ({ const Value t19267[] = {({ const Value t19268 = g_14208; ({ const Value t19269[] = {Value((num(D10_14207) - 2.2)), get(G.Z_1305, NM(136), SITE(12561)), made(SHAPE(207), {Value(0.8)})}; invoke(t19268, NM(945), SITE(12562), t19269, uint32_t(3)); }); })}; invoke(t19266, NM(332), SITE(12563), t19267, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19270 = S37_14206; ({ const Value t19271[] = {Value(6.0)}; invoke(t19270, NM(881), SITE(12564), t19271, uint32_t(1)); }); })});
Value a2_14209 = ({ const Value t19272 = S37_14206; ({ const Value t19273[] = {TX(727), TX(730)}; invoke(t19272, NM(947), SITE(12565), t19273, uint32_t(2)); }); });
(void)({ const Value t19274 = TX(664); set(a2_14209, NM(57), t19274, SITE(12566)); t19274; });
(void)(co_await Each{({ const Value t19275 = a2_14209; ({ const Value t19276[] = {D10_14207, get(G.Z_1305, NM(136), SITE(12567))}; invoke(t19275, NM(945), SITE(12568), t19276, uint32_t(2)); }); })});
(void)({ const double t19277 = (-1.0); set(a2_14209, NM(139), Value(t19277), SITE(12569)); t19277; });
(void)(co_await Each{({ const Value t19278 = a2_14209; ({ const Value t19279[] = {TX(717), Value(4.0), made(SHAPE(118), {TX(664)})}; invoke(t19278, NM(949), SITE(12570), t19279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19280 = S37_14206; ({ const Value t19281[] = {Value(function(w1249, "", 0, {g_14208}, 2)), Value(40.0)}; invoke(t19280, NM(962), SITE(12571), t19281, uint32_t(2)); }); })});
(void)({ const Value t19282 = S37_14206; ({ const Value t19283[] = {TX(1052), Value((-8.0)), g_14208}; invoke(t19282, NM(930), SITE(12572), t19283, uint32_t(3)); }); });
(void)({ const Value t19284 = ({ 0.0; undefined; }); set(a2_14209, NM(57), t19284, SITE(12573)); t19284; });
(void)({ const Value t19285 = S37_14206; ({ const Value t19286[] = {TX(1042), Value((-8.0)), a2_14209}; invoke(t19285, NM(930), SITE(12574), t19286, uint32_t(3)); }); });
(void)({ const Value t19287 = TX(1006); set(a2_14209, NM(138), t19287, SITE(12575)); t19287; });
(void)(co_await Each{({ const Value t19288 = S37_14206; ({ const Value t19289[] = {Value(0.8)}; invoke(t19288, NM(881), SITE(12576), t19289, uint32_t(1)); }); })});
if (truthy(get(get(S37_14206, NM(896), SITE(12577)), NM(435), SITE(12578)))) {
(void)({ const Value t19290 = S37_14206; ({ const Value t19291[] = {({ const Value t19292 = Value(function(w1250, "", 0, {a2_14209, D10_14207}, 0)); call(t19292, undefined, nullptr, uint32_t(0)); })}; invoke(t19290, NM(332), SITE(12579), t19291, uint32_t(1)); }); });
} else {
(void)({ const bool t19293 = true; set(a2_14209, NM(979), Value(t19293), SITE(12580)); t19293; });
}
(void)({ const Value t19294 = S37_14206; ({ const Value t19295[] = {TX(1191), Value((-12.0)), a2_14209}; invoke(t19294, NM(930), SITE(12581), t19295, uint32_t(3)); }); });
Value l_14210 = listed({({ const Value t19296 = S37_14206; ({ const Value t19297[] = {TX(727), TX(9)}; invoke(t19296, NM(947), SITE(12582), t19297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19298 = element(l_14210, 0.0); ({ const Value t19299[] = {add(D10_14207, Value(4.0)), get(G.Z_1305, NM(136), SITE(12583))}; invoke(t19298, NM(945), SITE(12584), t19299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19300 = element(l_14210, 0.0); ({ const Value t19301[] = {TX(661), Value(4.0), made(SHAPE(235), {TX(63), Value((-1.0))})}; invoke(t19300, NM(949), SITE(12585), t19301, uint32_t(3)); }); })});
Value w_14211 = ({ const Value t19302 = S37_14206; ({ const Value t19303[] = {({ Obj* t19304 = object(6); copyInto(t19304, ({ const Value t19305 = S37_14206; ({ const Value t19306[] = {TX(715)}; invoke(t19305, NM(936), SITE(12586), t19306, uint32_t(1)); }); })); t19304->put(NM(86), TX(1208)); t19304->put(NM(92), TX(1209)); t19304->put(NM(98), Value(2.0)); t19304->put(NM(99), TX(1209)); t19304->put(NM(159), Value(1.0)); Value{t19304}; }), TX(12)}; invoke(t19302, NM(947), SITE(12587), t19303, uint32_t(2)); }); });
(void)({ const Value t19307 = TX(870); set(w_14211, NM(57), t19307, SITE(12588)); t19307; });
(void)(co_await Each{({ const Value t19308 = w_14211; ({ const Value t19309[] = {Value((num(get(g_14208, NM(7), SITE(12589))) - 2.4)), get(G.Z_1305, NM(136), SITE(12590))}; invoke(t19308, NM(945), SITE(12591), t19309, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19310 = w_14211; ({ const Value t19311[] = {TX(834), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t19310, NM(949), SITE(12592), t19311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19312 = w_14211; ({ const Value t19313[] = {TX(984), Value(4.0), made(SHAPE(209), {Value(1.0)})}; invoke(t19312, NM(949), SITE(12593), t19313, uint32_t(3)); }); })});
(void)({ const Value t19314 = S37_14206; ({ const Value t19315[] = {TX(1200), Value((-12.0)), g_14208}; invoke(t19314, NM(930), SITE(12594), t19315, uint32_t(3)); }); });
(void)({ const double t19316 = (-1.0); set(g_14208, NM(139), Value(t19316), SITE(12595)); t19316; });
(void)(co_await Each{({ const Value t19317 = S37_14206; ({ const Value t19318[] = {({ const Value t19319 = w_14211; ({ const Value t19320[] = {Value((num(element(get(S37_14206, NM(337), SITE(12596)), 0.0)) - 4.0)), get(G.Z_1305, NM(136), SITE(12597)), made(SHAPE(207), {Value(0.9)})}; invoke(t19319, NM(945), SITE(12598), t19320, uint32_t(3)); }); }), ({ const Value t19321 = Value(function(w1251, "", 0, {S37_14206, g_14208}, 0)); call(t19321, undefined, nullptr, uint32_t(0)); })}; invoke(t19317, NM(285), SITE(12599), t19318, uint32_t(2)); }); })});
(void)({ const bool t19323 = ({ const bool t19322 = true; set(w_14211, NM(955), Value(t19322), SITE(12600)); t19322; }); set(g_14208, NM(955), Value(t19323), SITE(12601)); t19323; });
(void)({ const bool t19324 = false; set(a2_14209, NM(979), Value(t19324), SITE(12602)); t19324; });
(void)({ const double t19325 = 0.0; set(a2_14209, NM(476), Value(t19325), SITE(12603)); t19325; });
(void)(co_await Each{({ const Value t19326 = a2_14209; ({ const Value t19327[] = {add(D10_14207, Value(0.6)), get(G.Z_1305, NM(136), SITE(12604))}; invoke(t19326, NM(945), SITE(12605), t19327, uint32_t(2)); }); })});
(void)({ const Value t19328 = S37_14206; ({ const Value t19329[] = {TX(1021), Value((-14.0)), a2_14209}; invoke(t19328, NM(930), SITE(12606), t19329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19330 = S37_14206; ({ const Value t19331[] = {({ const Value t19332 = a2_14209; ({ const Value t19333[] = {TX(1030), Value(3.0)}; invoke(t19332, NM(949), SITE(12607), t19333, uint32_t(2)); }); }), ({ const Value t19334 = element(l_14210, 0.0); ({ const Value t19335[] = {TX(861), Value(2.0)}; invoke(t19334, NM(949), SITE(12608), t19335, uint32_t(2)); }); })}; invoke(t19330, NM(285), SITE(12609), t19331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19336 = S37_14206; ({ const Value t19337[] = {({ const Value t19338 = a2_14209; ({ const Value t19339[] = {Value(1.0)}; invoke(t19338, NM(951), SITE(12610), t19339, uint32_t(1)); }); }), ({ const Value t19340 = element(l_14210, 0.0); ({ const Value t19341[] = {Value(1.0)}; invoke(t19340, NM(951), SITE(12611), t19341, uint32_t(1)); }); })}; invoke(t19336, NM(285), SITE(12612), t19337, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35576
Value w1276(const Call& c) { (void)c;     Value q2_14267 = c[0]; Value i_14268 = c[1]; 
return Value(({ const double t19785 = (truthy(i_14268) ? (-1.0) : 1.0); set(q2_14267, NM(139), Value(t19785), SITE(12928)); t19785; }));
}
// takeIn 36817
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14678 = c[0]; Value a2_14679 = c[1]; Value b_14680 = c[2]; 
(void)(co_await Each{({ const Value t22312 = a2_14679; ({ const Value t22313[] = {({ Value t22315 = get(b_14680, NM(7), SITE(14520)); add(t22315, Value((({ Value t22314 = get(b_14680, NM(7), SITE(14521)); less(t22314, get(a2_14679, NM(7), SITE(14522)), 0); }) ? 0.5 : (-0.5)))); }), get(S37_14678, NM(133), SITE(14523))}; invoke(t22312, NM(945), SITE(14524), t22313, uint32_t(2)); }); })});
(void)({ const double t22317 = (({ Value t22316 = get(b_14680, NM(7), SITE(14525)); less(t22316, get(a2_14679, NM(7), SITE(14526)), 0); }) ? (-1.0) : 1.0); set(a2_14679, NM(139), Value(t22317), SITE(14527)); t22317; });
(void)({ const double t22318 = 1.0; set(a2_14679, NM(668), Value(t22318), SITE(14528)); t22318; });
(void)({ const Value t22319 = TX(976); set(a2_14679, NM(138), t22319, SITE(14529)); t22319; });
(void)({ const Value t22320[] = {S37_14678, a2_14679, b_14680}; call(G.wheel2_1311, undefined, t22320, uint32_t(3)); });
if (equal(get(get(S37_14678, NM(956), SITE(14530)), NM(56), SITE(14531)), TX(41))) {
(void)(co_await Each{({ const Value t22321 = a2_14679; ({ const Value t22322[] = {Value(0.0), made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t22321, NM(951), SITE(14532), t22322, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t22323 = a2_14679; ({ const Value t22324[] = {made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t22323, NM(465), SITE(14533), t22324, uint32_t(1)); }); })});
}
(void)({ const bool t22325 = true; set(b_14680, NM(955), Value(t22325), SITE(14534)); t22325; });
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paintMarks 41350
Value f1555(Value where_15294, Value q2_15197, bool big3_15202, Value name_15192, Value c2_15191, Value C6_15200) { 
if ((!truthy(get(q2_15197, NM(1040), SITE(16270))) || ((!big3_15202 && !equal(name_15192, TX(1399))) && !equal(name_15192, TX(1398))))) {
return undefined;
}
(void)({ const Value t24674 = c2_15191; invoke(t24674, NM(31), SITE(16271), nullptr, uint32_t(0)); });
(void)({ const Value t24675 = c2_15191; ({ const Value t24676[] = {(equal(where_15294, TX(613)) ? get(q2_15197, NM(121), SITE(16272)) : get(q2_15197, NM(197), SITE(16273)))}; invoke(t24675, NM(305), SITE(16274), t24676, uint32_t(1)); }); });
for (Walk t24677(get(q2_15197, NM(1040), SITE(16275))); t24677.next();) { const Value t24678 = listOf(t24677.now()); Value W9_15295 = element(t24678, 0.0); Value how_15296 = element(t24678, 1.0); Value p_15297 = element(t24678, 2.0); Value col_15298 = element(t24678, 3.0); Value T5_15299 = element(t24678, 4.0);
if (equal(W9_15295, where_15294)) {
{
if (equal(how_15296, TX(1400))) {
{
(void)({ const Value t24679 = element(C6_15200, col_15298); set(c2_15191, NM(25), t24679, SITE(16276)); t24679; });
(void)({ const Value t24680 = c2_15191; ({ const Value t24681[] = {p_15297}; invoke(t24680, NM(176), SITE(16277), t24681, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t24682 = element(C6_15200, col_15298); set(c2_15191, NM(173), t24682, SITE(16278)); t24682; });
(void)({ const Value t24683 = T5_15299; set(c2_15191, NM(177), t24683, SITE(16279)); t24683; });
(void)({ const Value t24684 = c2_15191; ({ const Value t24685[] = {p_15297}; invoke(t24684, NM(178), SITE(16280), t24685, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t24686 = c2_15191; invoke(t24686, NM(38), SITE(16281), nullptr, uint32_t(0)); });
return undefined;
}
// at15 46176
Value f1628(double i2_16007, Value loop2_16000, Value pts3_15999, Value n3_16001) { 
return (truthy(loop2_16000) ? element(pts3_15999, Jmod(num(add(Value(i2_16007), n3_16001)), num(n3_16001))) : element(pts3_15999, i2_16007));
}
// cut3 46177
Value f1629(Value a2_16008, Value b_16009, double r_16010) { 
double d_16011 = ({ const double t26230 = ({ double t26229 = ({ Value t26227 = get(b_16009, NM(7), SITE(17353)); (num(t26227) - num(get(a2_16008, NM(7), SITE(17354)))); }); Jhypot(t26229, ({ Value t26228 = get(b_16009, NM(8), SITE(17355)); (num(t26228) - num(get(a2_16008, NM(8), SITE(17356)))); })); }); truthy(t26230) ? t26230 : 1.0; }); double q2_16012 = (Jmin(r_16010, (d_16011 * 0.5)) / d_16011);
return listed({({ Value t26232 = get(a2_16008, NM(7), SITE(17357)); add(t26232, Value((({ Value t26231 = get(b_16009, NM(7), SITE(17358)); (num(t26231) - num(get(a2_16008, NM(7), SITE(17359)))); }) * q2_16012))); }), ({ Value t26234 = get(a2_16008, NM(8), SITE(17360)); add(t26234, Value((({ Value t26233 = get(b_16009, NM(8), SITE(17361)); (num(t26233) - num(get(a2_16008, NM(8), SITE(17362)))); }) * q2_16012))); })});
}
// ring7 47471
Value f1726(Value a3_16631, Value b_16632, Value ctx_16340) { Globals& G = *now_; 
(void)({ const Value t27984 = ctx_16340; invoke(t27984, NM(174), SITE(18660), nullptr, uint32_t(0)); });
(void)({ const Value t27985 = ctx_16340; ({ const Value t27986[] = {Value(0.0), Value(0.0), a3_16631, Value(0.0), Value(G.TAU23_1468)}; invoke(t27985, NM(190), SITE(18661), t27986, uint32_t(5)); }); });
(void)({ const Value t27987 = ctx_16340; ({ const Value t27988[] = {b_16632, Value(0.0)}; invoke(t27987, NM(181), SITE(18662), t27988, uint32_t(2)); }); });
(void)({ const Value t27989 = ctx_16340; ({ const Value t27990[] = {Value(0.0), Value(0.0), b_16632, Value(0.0), Value(G.TAU23_1468)}; invoke(t27989, NM(190), SITE(18663), t27990, uint32_t(5)); }); });
return undefined;
}
// lens5 47909
Value f1744(Value y2_16717, double h4_16718, Value L3_16719, Value ctx_16340, Value tone3_16358) { 
Value g_16720 = ({ const Value t28385 = ctx_16340; ({ const Value t28386[] = {Value(0.0), add(y2_16717, Value(h4_16718)), Value(0.0), Value((num(y2_16717) - h4_16718))}; invoke(t28385, NM(280), SITE(18943), t28386, uint32_t(4)); }); });
(void)({ const Value t28387 = L3_16719; ({ const Value t28388[] = {Value(function(w1745, "", 2, {g_16720, L3_16719, tone3_16358}, 2))}; invoke(t28387, NM(21), SITE(18944), t28388, uint32_t(1)); }); });
return g_16720;
}
// mass 48862
Value f1757(Value l_16922, Value r_16923, Value x_16924, Value foot8_16925, Value tall2_16926, double wa_16927, Value full_16928, Value lean5_16929, Value z_16930) { if (missing(full_16928)) full_16928 = Value(1.4); if (missing(lean5_16929)) lean5_16929 = Value(0.0); if (missing(z_16930)) z_16930 = Value(0.0); 
double y_16931 = 0.0;
{ double g_16932 = 0.0;
for (; (g_16932 < 30.0); (g_16932 = (g_16932 + 1.0))) {
{
double u_16933 = (y_16931 / num(tall2_16926)); double hw_16934 = ((wa_16927 * Jpow(Jmax(0.0, (1.0 - Jpow(u_16933, num(full_16928)))), 0.62)) * num(({ const Value t28630[] = {Value(0.86), Value(1.12)}; call(r_16923, undefined, t28630, uint32_t(2)); })));
if (((u_16933 > 0.93) || (hw_16934 < 0.012))) {
break;
}
double R02_16935 = ({ double t28633 = (num(tall2_16926) * 0.36); Jmin(Jmin((hw_16934 * 0.72), t28633), ({ double t28632 = (num(tall2_16926) * 0.1); Jmax(t28632, (hw_16934 * num(({ const Value t28631[] = {Value(0.36), Value(0.52)}; call(r_16923, undefined, t28631, uint32_t(2)); })))); })); }); double n3_16936 = Jmax(1.0, Jround((((hw_16934 - (R02_16935 * 0.6)) * 2.0) / (R02_16935 * 1.15))));
(void)({ const Value t28634 = l_16922; ({ const Value t28635[] = {listed({add(x_16924, Value((num(lean5_16929) * y_16931))), add(add(foot8_16925, Value(y_16931)), Value((R02_16935 * 0.3))), Value((num(z_16930) - (hw_16934 * 0.5))), Value(Jmin((hw_16934 * 0.86), ((num(tall2_16926) - y_16931) * 0.62)))})}; invoke(t28634, NM(2), SITE(19001), t28635, uint32_t(1)); }); });
{ double k_16937 = 0.0;
for (; (k_16937 < n3_16936); (k_16937 = (k_16937 + 1.0))) {
{
Value q2_16938 = ((n3_16936 > 1.0) ? Value((((num(({ double t28638 = k_16937; add(Value(t28638), ({ const Value t28637[] = {Value((-0.3)), Value(0.3)}; call(r_16923, undefined, t28637, uint32_t(2)); })); })) / (n3_16936 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28639[] = {Value((-0.15)), Value(0.15)}; call(r_16923, undefined, t28639, uint32_t(2)); })); double R4_16939 = (R02_16935 * num(({ const Value t28640[] = {Value(0.72), Value(1.25)}; call(r_16923, undefined, t28640, uint32_t(2)); })));
(void)({ const Value t28641 = l_16922; ({ const Value t28642[] = {listed({({ Value t28643 = add(x_16924, Value((num(lean5_16929) * y_16931))); add(t28643, Value((num(q2_16938) * (hw_16934 - (R4_16939 * 0.7))))); }), ({ Value t28645 = add(foot8_16925, Value(y_16931)); add(t28645, Value((R4_16939 * num(({ const Value t28644[] = {Value(0.1), Value(0.55)}; call(r_16923, undefined, t28644, uint32_t(2)); }))))); }), Value((num(add(z_16930, Value(((0.5 * hw_16934) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_16938) * num(q2_16938))))))))) - (R4_16939 * 0.4))), Value(R4_16939)})}; invoke(t28641, NM(2), SITE(19002), t28642, uint32_t(1)); }); });
}
} }
(void)(y_16931 = ({ double t28647 = y_16931; (t28647 + (R02_16935 * num(({ const Value t28646[] = {Value(0.62), Value(0.92)}; call(r_16923, undefined, t28646, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// function 54980
Value w1901(const Call& c) { (void)c;   const Value q2_18357 = c.fn->held_()[0];  Value v_18360 = c[0]; Value i_18361 = c[1]; 
return Value((num(v_18360) * num(element(get(q2_18357, NM(196), SITE(20531)), i_18361))));
}
// holes2 55163
Value f1928(double w_18556, Value a2_18557, Value b_18558, Value smear_18518, Value A_3_18536) { Globals& G = *now_; 
Value l_18559 = Value(array());
if (less(smear_18518, Value(5.0), 0)) {
{
{ double j_18560 = std::floor((num(a2_18557) / G.CELL7_1522));
for (; less(Value(({ double t31636 = j_18560; (t31636 * G.CELL7_1522); })), b_18558, 0); (j_18560 = (j_18560 + 1.0))) {
for (Walk t31637(({ const Value t31638 = A_3_18536; ({ const Value t31639[] = {Value(j_18560), Value(w_18556)}; invoke(t31638, NM(1329), SITE(20696), t31639, uint32_t(2)); }); })); t31637.next();) { Value g_18561 = t31637.now();
if ((less(element(g_18561, 1.0), a2_18557, 1) && less(element(g_18561, 0.0), b_18558, 0))) {
(void)({ const Value t31640 = l_18559; ({ const Value t31641[] = {g_18561}; invoke(t31640, NM(2), SITE(20697), t31641, uint32_t(1)); }); });
}
}
} }
}
}
return l_18559;
}
// done2 55300
Value f1973(Box* l_18686, Value z0_18682, Value Q4_18521, Value c2_18509, Value PX_18510, Value X02_18523, Value dX_18525, Value PY_18511, Value P15_18526, double a2_18684, Value z1_18683, double b_18685) { 
if (less(lengthOf(l_18686->v, SITE(20774)), Value(1.0), 1)) {
{
(void)({ const Value t31771 = l_18686->v; ({ const Value t31772[] = {Value(function(w1974, "", 2, {z0_18682, Q4_18521, c2_18509, PX_18510, X02_18523, dX_18525, PY_18511, P15_18526, Value(a2_18684)}, 2))}; invoke(t31771, NM(21), SITE(20775), t31772, uint32_t(1)); }); });
for (Walk t31773(({ const Value t31774 = l_18686->v; invoke(t31774, NM(216), SITE(20776), nullptr, uint32_t(0)); })); t31773.next();) { Value i_18691 = t31773.now();
{
Value z_18692 = ({ const Value t31775[] = {element(Q4_18521, i_18691)}; call(z1_18683, undefined, t31775, uint32_t(1)); });
(void)({ const Value t31776 = c2_18509; ({ const Value t31777[] = {({ const Value t31778[] = {add(X02_18523, Value((num(i_18691) * num(dX_18525)))), z_18692}; call(PX_18510, undefined, t31778, uint32_t(2)); }), ({ const Value t31779[] = {add(element(P15_18526, i_18691), Value(b_18685)), z_18692}; call(PY_18511, undefined, t31779, uint32_t(2)); })}; invoke(t31776, NM(180), SITE(20777), t31777, uint32_t(2)); }); });
}
}
(void)({ const Value t31780 = c2_18509; invoke(t31780, NM(179), SITE(20778), nullptr, uint32_t(0)); });
}
}
(void)(l_18686->v = Value(array()));
return undefined;
}
// put7 55921
Value f2010(Value o_19089, Value M7_19090, double grey_18936, Value land2_18960, Value dusty2_18938, Value share__18945) { Globals& G = *now_; 
double g_19091 = (num(({ Value t32615 = ({ Value t32614 = element(o_19089, 0.0); add(t32614, element(o_19089, 1.0)); }); add(t32615, element(o_19089, 2.0)); })) / 3.0); double r_19092 = ({ Value t32617 = ({ const Value t32616[] = {element(o_19089, 0.0), Value(g_19091), Value(grey_18936)}; call(G.mix3_225, undefined, t32616, uint32_t(3)); }); (num(t32617) * num(element(M7_19090, 0.0))); }); double e_19093 = ({ Value t32619 = ({ const Value t32618[] = {element(o_19089, 1.0), Value(g_19091), Value(grey_18936)}; call(G.mix3_225, undefined, t32618, uint32_t(3)); }); (num(t32619) * num(element(M7_19090, 1.0))); }); double b_19094 = ({ Value t32621 = ({ const Value t32620[] = {element(o_19089, 2.0), Value(g_19091), Value(grey_18936)}; call(G.mix3_225, undefined, t32620, uint32_t(3)); }); (num(t32621) * num(element(M7_19090, 2.0))); });
return listed({({ const Value t32622[] = {element(land2_18960, 0.0), (truthy(dusty2_18938) ? ({ const Value t32623[] = {Value(r_19092), Value((g_19091 * 0.8)), Value((num(dusty2_18938) * 0.5))}; call(G.mix3_225, undefined, t32623, uint32_t(3)); }) : Value(r_19092)), share__18945}; call(G.mix3_225, undefined, t32622, uint32_t(3)); }), ({ const Value t32624[] = {element(land2_18960, 1.0), (truthy(dusty2_18938) ? ({ const Value t32625[] = {Value(e_19093), Value((g_19091 * 0.62)), Value((num(dusty2_18938) * 0.5))}; call(G.mix3_225, undefined, t32625, uint32_t(3)); }) : Value(e_19093)), share__18945}; call(G.mix3_225, undefined, t32624, uint32_t(3)); }), ({ const Value t32626[] = {element(land2_18960, 2.0), (truthy(dusty2_18938) ? ({ const Value t32627[] = {Value(b_19094), Value((g_19091 * 0.4)), Value((num(dusty2_18938) * 0.5))}; call(G.mix3_225, undefined, t32627, uint32_t(3)); }) : Value(b_19094)), share__18945}; call(G.mix3_225, undefined, t32626, uint32_t(3)); })});
}
// lightning 57058
Value f2034(Value world_19372, Value land2_19373, Value time_19374, Value here3_19375) { 
double often_19376 = (({ Value t33024 = get(here3_19375, NM(1192), SITE(21364)); !equal(t33024, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_19375, NM(1192), SITE(21360)))) : ((less(get(here3_19375, NM(128), SITE(21362)), Value(0.75), 0) || less(get(here3_19375, NM(129), SITE(21363)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_19375, NM(128), SITE(21361))) - 0.55))));
if ((often_19376 <= 0.0)) {
return null;
}
double n3_19377 = std::floor((num(time_19374) / 11.0));
if (less(f2035(1300.0, world_19372, n3_19377), Value(often_19376), 1)) {
return null;
}
double u_19379 = ({ double t33025 = (num(time_19374) - (n3_19377 * 11.0)); (t33025 - (9.0 * num(f2035(1301.0, world_19372, n3_19377)))); });
if (((u_19379 < 0.0) || (u_19379 > 0.55))) {
return null;
}
double dist_19380 = (700.0 + (7000.0 * Jpow(num(f2035(1302.0, world_19372, n3_19377)), 1.4)));
if (!equal(get(land2_19373, NM(1361), SITE(21365)), Value(n3_19377))) {
{
(void)({ const double t33026 = n3_19377; set(land2_19373, NM(1361), Value(t33026), SITE(21366)); t33026; });
(void)({ const Value t33029 = ({ const Value t33028 = land2_19373; Value t33027 = get(t33028, NM(1359), SITE(21367)); if (!truthy(t33027)) { t33027 = Value(array()); set(t33028, NM(1359), t33027, SITE(21368)); } t33027; }); ({ const Value t33030[] = {made(SHAPE(372), {TX(1810), Value(dist_19380), Value(((num(f2035(1303.0, world_19372, n3_19377)) * 1.6) - 0.8))})}; invoke(t33029, NM(2), SITE(21369), t33030, uint32_t(1)); }); });
}
}
return made(SHAPE(373), {f2035(1303.0, world_19372, n3_19377), Value(dist_19380), Value((std::exp(((-u_19379) * 7.0)) * (((u_19379 > 0.12) && (u_19379 < 0.2)) ? 0.25 : 1.0))), Value(n3_19377)});
}
// function 58467
Value w2103(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35595 = c2_19382->v; invoke(t35595, NM(176), SITE(22964), nullptr, uint32_t(0)); });
}
// top3 59091
Value f2164(double i_20637, Value world_19384, double gap3_20626, Box* PX_19418, double z_20621, Box* RG_19396, Value st4_19385, Box* land2_19400, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, bool pole2_20622, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double X_20638 = ((i_20637 + (0.15 * num(({ const Value t36620[] = {get(world_19384, NM(131), SITE(23556)), Value(640.0), Value(i_20637)}; call(G.hash_228, undefined, t36620, uint32_t(3)); })))) * gap3_20626); Value x_20639 = f2318(Value(X_20638), Value(z_20621), carX_19413, s2_19405, f3_19403, dz_19395); Value G17_20640 = ({ const Value t36623 = element(RG_19396->v, get(({ const Value t36621 = world_19384; ({ const Value t36622[] = {Value(X_20638), get(st4_19385, NM(147), SITE(23557))}; invoke(t36621, NM(53), SITE(23558), t36622, uint32_t(2)); }); }), NM(393), SITE(23559))); truthy(t36623) ? t36623 : Value(object()); }); Value H6_20641 = ({ const Value t36624 = land2_19400->v; ({ const Value t36625[] = {Value(X_20638), Value(z_20621)}; invoke(t36624, NM(53), SITE(23560), t36625, uint32_t(2)); }); }); Value dry7_20642 = ({ const Value t36633 = ({ const Value t36628 = f2163(X_20638, world_19384, pole2_20622, st4_19385); !truthy(t36628) ? t36628 : Value(!truthy(({ const Value t36626 = get(land2_19400->v, NM(349), SITE(23561)); ({ const Value t36627[] = {Value(X_20638), Value(z_20621)}; invoke(t36626, NM(508), SITE(23562), t36627, uint32_t(2)); }); }))); }); !truthy(t36633) ? t36633 : Value(less(H6_20641, (truthy(get(G17_20640, NM(477), SITE(23568))) ? Value((Jmax(0.0, num(({ const Value t36632 = ({ Value t36630; t36630 = ({ const Value t36631 = get(G17_20640, NM(437), SITE(23563)); if (t36631.none()) goto L36629; get(t36631, NM(438), SITE(23564)); }); L36629: t36630; }); truthy(t36632) ? t36632 : Value(0.0); }))) + 0.5)) : (truthy(get(G17_20640, NM(437), SITE(23567))) ? add(get(get(G17_20640, NM(437), SITE(23565)), NM(438), SITE(23566)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_20639, Value((f2319(H6_20641, Value(z_20621), yh_19415, H0_19412, f3_19403, dz_19395) + 1.0)), Value(X_20638), dry7_20642});
}
// h5 59534
double f2179(double k2_20809, double gy_20791, Value M1_20792) { 
return (gy_20791 + ((num(element(M1_20792, 1.0)) - gy_20791) * k2_20809));
}
// function 60261
Value w2221(const Call& c) { (void)c;   const double X_21120 = num(c.fn->held_()[0]);  Value i_21121 = c[0]; 
return Value(((equal(get(i_21121, NM(56), SITE(24439)), TX(56)) && less(Value(X_21120), get(i_21121, NM(77), SITE(24440)), 1)) && less(Value(X_21120), get(i_21121, NM(75), SITE(24441)), 0)));
}
// part2 57160
Value f2323(Value q2_21821, Box* RG_19396, Box* ra_19434, Box* rt_19436, Box* rb_19435) { 
return ({ double t39943 = (truthy(element(element(RG_19396->v, ra_19434->v), q2_21821)) ? (1.0 - num(rt_19436->v)) : 0.0); add(Value(t39943), (truthy(element(element(RG_19396->v, rb_19435->v), q2_21821)) ? rt_19436->v : Value(0.0))); });
}
// function 57276
Value w2360(const Call& c) { (void)c;   const Value q2_21920 = c.fn->held_()[0];  Value a2_21922 = c[0]; Value i_21923 = c[1]; 
return Value(({ double t40058 = std::fabs((num(a2_21922) - num(element(get(q2_21920, NM(53), SITE(25565)), i_21923)))); (t40058 > (less(i_21923, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// signAt 57649
Value f2364(Value X_21968, Value world_19384, Box* land2_19400) { Globals& G = *now_; 
Value q2_21969 = ({ const Value t40192 = world_19384; ({ const Value t40193[] = {X_21968}; invoke(t40192, NM(141), SITE(25645), t40193, uint32_t(1)); }); });
return ({ Value t40198 = ({ const Value t40194[] = {q2_21969}; call(G.farOf_243, undefined, t40194, uint32_t(1)); }); add(t40198, ({ const Value t40195[] = {q2_21969, Value((-1.0)), ({ const Value t40196 = get(land2_19400->v, NM(109), SITE(25646)); ({ const Value t40197[] = {X_21968, Value((-1.0))}; invoke(t40196, NM(523), SITE(25647), t40197, uint32_t(2)); }); })}; call(G.signOff_1143, undefined, t40195, uint32_t(3)); })); });
}
// x 61078
Value f2429(Value X_22262, Value z_22263, Box* PX_19418, Value box10_19383, Box* right_19417, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395) { Globals& G = *now_; 
return ({ const Value t40401[] = {f2318(X_22262, z_22263, carX_19413, s2_19405, f3_19403, dz_19395), Value((num(get(box10_19383, NM(7), SITE(25772))) - 9.0)), add(right_19417->v, Value(9.0))}; call(G.clamp4_224, undefined, t40401, uint32_t(3)); });
}
// at15 61538
Value f2439(double i_22381, Value H6_22345, double i0_22342, double R4_22341) { 
return element(H6_22345, ((i_22381 - i0_22342) + R4_22341));
}
// Y 66142
Value w2554(const Call& c) { (void)c;   const Value P15_23000 = c.fn->held_()[0];  Value q2_23039 = c[0]; 
return ({ const Value t42184 = P15_23000; ({ const Value t42185[] = {add(q2_23039, Value(0.26))}; invoke(t42184, NM(256), SITE(27006), t42185, uint32_t(1)); }); });
}
// r 66824
Value f2597(double n3_23401, double s2_23391) { Globals& G = *now_; 
return ({ const Value t42795[] = {Value(s2_23391), Value(n3_23401)}; call(G.hash_228, undefined, t42795, uint32_t(2)); });
}
// function 66960
Value w2616(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_23492 = c.fn->held_()[0]; const Value H6_23493 = c.fn->held_()[1]; const double s2_23494 = num(c.fn->held_()[2]);  Value K2_23500 = c[0]; Value P16_23501 = c[1]; 
Value L3_23502 = get(K2_23500, NM(186), SITE(27467)); Value c2_23503 = get(K2_23500, NM(154), SITE(27468)); double a3_23504 = (num(W9_23492) * 0.1); double w2_23505 = (num(W9_23492) * 0.56); double b_23506 = 3.0; double h4_23507 = (num(H6_23493) - 1.0); Value C6_23508 = ({ const Value t42920[] = {K2_23500, Value(Jmod(s2_23494, 13.0)), Value(9.0)}; call(G.hue2_2165, undefined, t42920, uint32_t(3)); }); Value D10_23509 = ({ const Value t42921[] = {K2_23500, Value(Jmod((s2_23494 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2165, undefined, t42921, uint32_t(3)); }); double lum2_23510 = (0.3 + (0.7 * num(get(L3_23502, NM(218), SITE(27469)))));
(void)({ const Value t42922 = P16_23501; ({ const Value t42923[] = {Value(a3_23504), Value(b_23506), Value(w2_23505), Value(h4_23507), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t42922, NM(107), SITE(27470), t42923, uint32_t(5)); }); });
(void)({ const Value t42924 = c2_23503; invoke(t42924, NM(31), SITE(27471), nullptr, uint32_t(0)); });
(void)({ const Value t42925 = P16_23501; ({ const Value t42926[] = {listed({listed({Value((a3_23504 + 0.4)), Value((b_23506 + 0.4))}), listed({Value(((a3_23504 + w2_23505) - 0.4)), Value((b_23506 + 0.4))}), listed({Value(((a3_23504 + w2_23505) - 0.4)), Value(((b_23506 + h4_23507) - 0.4))}), listed({Value((a3_23504 + 0.4)), Value(((b_23506 + h4_23507) - 0.4))})})}; invoke(t42925, NM(259), SITE(27472), t42926, uint32_t(1)); }); });
(void)({ const Value t42927 = c2_23503; invoke(t42927, NM(305), SITE(27473), nullptr, uint32_t(0)); });
{ double e_23511 = 0.0;
for (; (e_23511 < 5.0); (e_23511 = (e_23511 + 1.0))) {
{
double u_23512 = (0.5 + (0.5 * std::sin(({ double t42930 = (({ Value t42929 = get(K2_23500, NM(148), SITE(27474)); (num(t42929) * (0.23 + (0.05 * e_23511))); }) + s2_23494); (t42930 + (e_23511 * 1.9)); })))); double v_23513 = (0.5 + (0.5 * std::sin((({ double t42931 = (num(get(K2_23500, NM(148), SITE(27475))) * 0.19); (t42931 + (e_23511 * 2.3)); }) + s2_23494)))); double R4_23514 = (h4_23507 * (0.5 + (0.16 * e_23511))); Value g_23515 = ({ const Value t42932 = c2_23503; ({ const Value t42933[] = {({ const Value t42934 = P16_23501; ({ const Value t42935[] = {Value((a3_23504 + (w2_23505 * u_23512)))}; invoke(t42934, NM(108), SITE(27476), t42935, uint32_t(1)); }); }), ({ const Value t42936 = P16_23501; ({ const Value t42937[] = {Value((b_23506 + (h4_23507 * v_23513)))}; invoke(t42936, NM(256), SITE(27477), t42937, uint32_t(1)); }); }), Value(0.0), ({ const Value t42938 = P16_23501; ({ const Value t42939[] = {Value((a3_23504 + (w2_23505 * u_23512)))}; invoke(t42938, NM(108), SITE(27478), t42939, uint32_t(1)); }); }), ({ const Value t42940 = P16_23501; ({ const Value t42941[] = {Value((b_23506 + (h4_23507 * v_23513)))}; invoke(t42940, NM(256), SITE(27479), t42941, uint32_t(1)); }); }), Value((R4_23514 * num(get(P16_23501, NM(250), SITE(27480)))))}; invoke(t42932, NM(42), SITE(27481), t42933, uint32_t(6)); }); });
(void)({ const Value t42942 = g_23515; ({ const Value t42943[] = {Value(0.0), ({ const Value t42944 = K2_23500; ({ const Value t42945[] = {(truthy(double(i32(e_23511) & i32(1.0))) ? C6_23508 : D10_23509), Value((0.8 * lum2_23510))}; invoke(t42944, NM(248), SITE(27482), t42945, uint32_t(2)); }); })}; invoke(t42942, NM(43), SITE(27483), t42943, uint32_t(2)); }); });
(void)({ const Value t42946 = g_23515; ({ const Value t42947[] = {Value(1.0), ({ const Value t42948 = K2_23500; ({ const Value t42949[] = {(truthy(double(i32(e_23511) & i32(1.0))) ? C6_23508 : D10_23509), Value(0.0)}; invoke(t42948, NM(248), SITE(27484), t42949, uint32_t(2)); }); })}; invoke(t42946, NM(43), SITE(27485), t42947, uint32_t(2)); }); });
(void)({ const Value t42950 = g_23515; set(c2_23503, NM(25), t42950, SITE(27486)); t42950; });
(void)({ const Value t42951 = c2_23503; ({ const Value t42952[] = {({ const Value t42953 = P16_23501; ({ const Value t42954[] = {Value(a3_23504)}; invoke(t42953, NM(108), SITE(27487), t42954, uint32_t(1)); }); }), ({ const Value t42955 = P16_23501; ({ const Value t42956[] = {Value((b_23506 + h4_23507))}; invoke(t42955, NM(256), SITE(27488), t42956, uint32_t(1)); }); }), Value((w2_23505 * num(get(P16_23501, NM(250), SITE(27489))))), Value((h4_23507 * num(get(P16_23501, NM(250), SITE(27490)))))}; invoke(t42951, NM(44), SITE(27491), t42952, uint32_t(4)); }); });
}
} }
(void)({ const Value t42957 = P16_23501; ({ const Value t42958[] = {element(listed({TX(1963), TX(1964), TX(1965), TX(1966), TX(1967), TX(1968)}), Jmod(s2_23494, 6.0)), Value((a3_23504 + (w2_23505 / 2.0))), Value((b_23506 + (h4_23507 * 0.34))), Value(Jmin((h4_23507 * 0.44), (w2_23505 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t42957, NM(37), SITE(27492), t42958, uint32_t(7)); }); });
(void)({ const Value t42959 = c2_23503; invoke(t42959, NM(38), SITE(27493), nullptr, uint32_t(0)); });
if (less(get(L3_23502, NM(218), SITE(27494)), Value(0.02), 1)) {
(void)({ const Value t42960[] = {K2_23500, ({ const Value t42961 = P16_23501; ({ const Value t42962[] = {Value((a3_23504 + (w2_23505 / 2.0)))}; invoke(t42961, NM(108), SITE(27495), t42962, uint32_t(1)); }); }), ({ const Value t42963 = P16_23501; ({ const Value t42964[] = {Value((b_23506 + (h4_23507 / 2.0)))}; invoke(t42963, NM(256), SITE(27496), t42964, uint32_t(1)); }); }), Value(((w2_23505 * 0.8) * num(get(P16_23501, NM(250), SITE(27497))))), C6_23508, Value((0.2 * num(get(L3_23502, NM(218), SITE(27498)))))}; call(G.glow2_2080, undefined, t42960, uint32_t(6)); });
}
return undefined;
}
// function 66985
Value w2617(const Call& c) { (void)c;   const double a2_23497 = num(c.fn->held_()[0]); const double w_23498 = num(c.fn->held_()[1]);  Value K2_23517 = c[0]; Value P16_23518 = c[1]; 
(void)({ const Value t42965 = P16_23518; ({ const Value t42966[] = {Value(14.0), Value(function(w2618, "", 1, {Value(a2_23497), Value(w_23498), K2_23517}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t42965, NM(273), SITE(27499), t42966, uint32_t(4)); }); });
(void)({ const Value t42967 = P16_23518; ({ const Value t42968[] = {Value((a2_23497 + (w_23498 / 2.0))), Value(3.0), Value((w_23498 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t42967, NM(274), SITE(27500), t42968, uint32_t(5)); }); });
return undefined;
}
// function 71605
Value w2666(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23832 = c.fn->held_()[0]; const Value d_23833 = c.fn->held_()[1];  Value P15_23834 = c[0]; Value r_23835 = c[1]; Value i_23836 = c[2]; Value X_23837 = c[3]; Value Q4_23838 = c[4]; Value K2_23839 = c[5]; Value on13_23840 = c[6]; 
Value town2_23841 = ({ const Value t43699[] = {K2_23839, X_23837}; call(G.townAt_397, undefined, t43699, uint32_t(2)); }); Value sorts_23842 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_23843 = ({ const Value t43701 = ({ const Value t43700[] = {get(K2_23839, NM(144), SITE(27920)), town2_23841, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_396, undefined, t43700, uint32_t(5)); }); ({ const Value t43702[] = {i_23836}; invoke(t43701, NM(372), SITE(27921), t43702, uint32_t(1)); }); }); double turn5_23844 = double(i32((num(({ const Value t43703[] = {get(get(K2_23839, NM(144), SITE(27922)), NM(131), SITE(27923)), Value(1911.0), Value(double(i32(num(get(town2_23841, NM(77), SITE(27924)))) | i32(0.0)))}; call(G.hash_228, undefined, t43703, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_23845 = (equal(own9_23843, Value(6.0)) ? Value(4.0) : (equal(own9_23843, Value(11.0)) ? Value(6.0) : (less(own9_23843, Value(0.0), 3) ? Value(((Jmod(num(own9_23843), 3.0) == 1.0) ? 1.0 : (equal(own9_23843, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_23842, Jmod((Jmod(num(i_23836), 6.0) + 6.0), 6.0))))); Value C6_23846 = ({ Value t43705 = G.NEON2_2076; element(t43705, ({ Value t43704 = G.COLS2_2109; element(t43704, Jmod((Jmod(num(i_23836), 6.0) + 6.0), 6.0)); })); }); Value D10_23847 = ({ Value t43707 = G.NEON2_2076; element(t43707, ({ Value t43706 = G.COLS2_2109; element(t43706, Jmod((Jmod(((num(i_23836) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_23845, Value(3.0), 0)) {
{
double h4_23848 = (10.0 + (4.0 * num(({ const Value t43708[] = {Value(1.0)}; call(r_23835, undefined, t43708, uint32_t(1)); })))); Value n3_23849 = ({ Value t43711 = G.NAMES6_2288; element(t43711, Jmod(({ double t43710 = ({ Value t43709 = add(own9_23843, Value(turn5_23844)); (num(t43709) - double(less(own9_23843, Value(6.0), 1))); }); (t43710 - double(less(own9_23843, Value(11.0), 1))); }), 16.0)); });
(void)f2661(K2_23839, P15_23834, 1.0, 23.0, h4_23848, C6_23846, D10_23847, n3_23849, Value(double(i32(num(i_23836)) & i32(1023.0))));
if (equal(o_23845, Value(1.0))) {
{
(void)({ const Value t43712 = P15_23834; ({ const Value t43713[] = {listed({listed({listed({Value(4.0), Value((h4_23848 - 2.0))}), listed({Value(4.0), Value((h4_23848 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t43712, NM(261), SITE(27925), t43713, uint32_t(3)); }); });
(void)({ const Value t43714 = P15_23834; ({ const Value t43715[] = {Value(2.4), Value(h4_23848), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t43714, NM(107), SITE(27926), t43715, uint32_t(5)); }); });
(void)({ const Value t43716[] = {K2_23839, P15_23834, ({ const Value t43723 = element(({ const Value t43721 = ({ const Value t43719 = ({ const Value t43717 = n3_23849; ({ const Value t43718[] = {TX(1993), TX(2)}; invoke(t43717, NM(1561), SITE(27927), t43718, uint32_t(2)); }); }); ({ const Value t43720[] = {TX(220)}; invoke(t43719, NM(20), SITE(27928), t43720, uint32_t(1)); }); }); ({ const Value t43722[] = {Value(function(w2667, "", 2, {}, 2))}; invoke(t43721, NM(67), SITE(27929), t43722, uint32_t(1)); }); }), 0.0); ({ const Value t43724[] = {Value(0.0), Value(10.0)}; invoke(t43723, NM(226), SITE(27930), t43724, uint32_t(2)); }); }), Value(4.0), Value((h4_23848 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t43729 = ({ const Value t43727 = ({ const Value t43725 = n3_23849; ({ const Value t43726[] = {TX(1993), TX(2)}; invoke(t43725, NM(1561), SITE(27931), t43726, uint32_t(2)); }); }); ({ const Value t43728[] = {TX(220)}; invoke(t43727, NM(20), SITE(27932), t43728, uint32_t(1)); }); }); ({ const Value t43730[] = {Value(function(w2668, "", 2, {}, 2))}; invoke(t43729, NM(67), SITE(27933), t43730, uint32_t(1)); }); }), 0.0), SITE(27934)))) * 0.96))), D10_23847, on13_23840}; call(G.down_2281, undefined, t43716, uint32_t(8)); });
(void)({ const Value t43731[] = {K2_23839, P15_23834, listed({listed({listed({Value(2.4), Value(h4_23848)}), listed({Value(2.4), Value((h4_23848 + 11.0))}), listed({Value(5.6), Value((h4_23848 + 11.0))}), listed({Value(5.6), Value(h4_23848)})})}), C6_23846, Value(1.6)}; call(G.tube3_2081, undefined, t43731, uint32_t(5)); });
}
} else {
if (equal(o_23845, Value(2.0))) {
(void)({ const Value t43732[] = {K2_23839, P15_23834, Value(function(w2669, "", 2, {Value(h4_23848), C6_23846}, 2))}; call(G.alive_1867, undefined, t43732, uint32_t(3)); });
}
}
}
} else {
if (equal(o_23845, Value(3.0))) {
{
(void)({ const Value t43733 = P15_23834; ({ const Value t43734[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t43736 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t43736, double(i32((num(({ const Value t43735[] = {Value(6.0)}; call(r_23835, undefined, t43735, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t43733, NM(107), SITE(27935), t43734, uint32_t(5)); }); });
{ double f3_23856 = 0.0;
for (; (f3_23856 < 2.0); (f3_23856 = (f3_23856 + 1.0))) {
{ double e_23857 = 0.0;
for (; (e_23857 < 6.0); (e_23857 = (e_23857 + 1.0))) {
{
(void)({ const Value t43739 = P15_23834; ({ const Value t43740[] = {Value((1.0 + (e_23857 * 4.0))), Value(((f3_23856 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t43742 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t43742, double(i32((num(({ const Value t43741[] = {Value(7.0)}; call(r_23835, undefined, t43741, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t43739, NM(107), SITE(27936), t43740, uint32_t(5)); }); });
(void)({ const Value t43743 = P15_23834; ({ const Value t43744[] = {Value((2.4 + (e_23857 * 4.0))), Value(((f3_23856 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43746 = ({ double t43745 = (double(i32(num(i_23836)) & i32(127.0)) * 7.0); (t43745 + (f3_23856 * 6.0)); }); (t43746 + e_23857); }))}; invoke(t43743, NM(269), SITE(27937), t43744, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43747 = P15_23834; ({ const Value t43748[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43747, NM(107), SITE(27938), t43748, uint32_t(5)); }); });
(void)({ const Value t43749 = P15_23834; ({ const Value t43750[] = {({ const Value t43753 = ({ const Value t43751 = global(NM(169), SITE(27939)); ({ const Value t43752[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w2670, "", 2, {}, 2))}; invoke(t43751, NM(125), SITE(27940), t43752, uint32_t(2)); }); }); ({ const Value t43754[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t43753, NM(402), SITE(27941), t43754, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43749, NM(261), SITE(27942), t43750, uint32_t(3)); }); });
(void)({ const Value t43755 = P15_23834; ({ const Value t43756[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43755, NM(107), SITE(27943), t43756, uint32_t(5)); }); });
{
Value q2_23860 = ({ Value t43758 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t43758, double(i32((num(({ const Value t43757[] = {Value(8.0)}; call(r_23835, undefined, t43757, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_23861 = double(i32((num(({ const Value t43759[] = {Value(9.0)}; call(r_23835, undefined, t43759, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t43760 = P15_23834; ({ const Value t43761[] = {((e_23861 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_23861 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_23860}; invoke(t43760, NM(260), SITE(27944), t43761, uint32_t(2)); }); });
}
(void)({ const Value t43762[] = {K2_23839, P15_23834, TX(1933), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2076, NM(347), SITE(27945)), on13_23840}; call(G.word2_2280, undefined, t43762, uint32_t(8)); });
(void)({ const Value t43763[] = {K2_23839, P15_23834, (less(({ const Value t43764[] = {Value(5.0)}; call(r_23835, undefined, t43764, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1994)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2076, NM(1562), SITE(27946))}; call(G.word2_2280, undefined, t43763, uint32_t(7)); });
(void)({ const Value t43765[] = {K2_23839, P15_23834, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2279, undefined, t43765, uint32_t(7)); });
(void)({ const Value t43766[] = {K2_23839, P15_23834, Value(function(w2671, "", 1, {X_23837, r_23835}, 2))}; call(G.alive_1867, undefined, t43766, uint32_t(3)); });
}
} else {
if (equal(o_23845, Value(4.0))) {
{
(void)({ const Value t43767 = P15_23834; ({ const Value t43768[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t43767, NM(107), SITE(27947), t43768, uint32_t(5)); }); });
(void)({ const Value t43769 = P15_23834; ({ const Value t43770[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t43771 = P15_23834; ({ const Value t43772[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t43771, NM(264), SITE(27948), t43772, uint32_t(1)); }); })}; invoke(t43769, NM(260), SITE(27949), t43770, uint32_t(2)); }); });
(void)({ const Value t43773 = P15_23834; ({ const Value t43774[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t43773, NM(260), SITE(27950), t43774, uint32_t(2)); }); });
Value h4_23863 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t43775[] = {K2_23839, P15_23834, listed({h4_23863, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2076, NM(835), SITE(27951)), Value(1.8)}; call(G.tube3_2081, undefined, t43775, uint32_t(5)); });
(void)({ const Value t43776 = P15_23834; ({ const Value t43777[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43776, NM(107), SITE(27952), t43777, uint32_t(5)); }); });
(void)({ const Value t43778 = P15_23834; ({ const Value t43779[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t43778, NM(107), SITE(27953), t43779, uint32_t(5)); }); });
(void)({ const Value t43780[] = {K2_23839, P15_23834, TX(1995), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2076, NM(835), SITE(27954)), on13_23840}; call(G.word2_2280, undefined, t43780, uint32_t(8)); });
(void)({ const Value t43781[] = {K2_23839, P15_23834, TX(1996), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2076, NM(347), SITE(27955))}; call(G.word2_2280, undefined, t43781, uint32_t(7)); });
(void)({ const Value t43782[] = {P15_23834, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_23836)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43782, uint32_t(5)); });
{ double e_23864 = 0.0;
for (; (e_23864 < 5.0); (e_23864 = (e_23864 + 1.0))) {
(void)({ const Value t43784 = P15_23834; ({ const Value t43785[] = {Value((14.0 + (e_23864 * 2.0))), Value(0.0), Value(0.8), TX(92), Value(e_23864)}; invoke(t43784, NM(276), SITE(27956), t43785, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_23845, Value(5.0))) {
{
double h4_23865 = 7.6;
(void)({ const Value t43786 = P15_23834; ({ const Value t43787[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_23865), ({ Value t43789 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t43789, double(i32((num(({ const Value t43788[] = {Value(6.0)}; call(r_23835, undefined, t43788, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t43786, NM(107), SITE(27957), t43787, uint32_t(5)); }); });
{ double e_23866 = 0.0;
for (; (e_23866 < 4.0); (e_23866 = (e_23866 + 1.0))) {
{
double a2_23867 = (0.5 + (e_23866 * 6.3)); Value cc_23868 = ({ Value t43792 = G.NEON2_2076; element(t43792, ({ Value t43791 = G.COLS2_2109; element(t43791, Jmod((Jmod(num(add(i_23836, Value(e_23866))), 6.0) + 6.0), 6.0)); })); });
Value what_23869 = ({ Value t43795 = G.SIDE5_2289; element(t43795, Jmod((Jmod(({ double t43794 = ({ double t43793 = (std::floor((num(i_23836) / 6.0)) * 8.0); (t43793 + ((Jmod((Jmod(num(i_23836), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t43794 + e_23866); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t43796 = P15_23834; ({ const Value t43797[] = {Value(a2_23867), Value(0.3), Value(5.6), Value(2.9), ({ const Value t43798 = K2_23839; ({ const Value t43799[] = {({ const Value t43800 = K2_23839; ({ const Value t43801[] = {({ const Value t43802 = L3_23832; ({ const Value t43803[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t43802, NM(282), SITE(27958), t43803, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43804 = L3_23832; ({ const Value t43805[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43804, NM(126), SITE(27959), t43805, uint32_t(4)); }); }))))}; invoke(t43800, NM(249), SITE(27960), t43801, uint32_t(3)); }); })}; invoke(t43798, NM(248), SITE(27961), t43799, uint32_t(1)); }); })}; invoke(t43796, NM(107), SITE(27962), t43797, uint32_t(5)); }); });
(void)({ const Value t43806[] = {K2_23839, P15_23834, Value(a2_23867), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(41), {what_23869, Value(({ double t43807 = (num(i_23836) * 4.0); (t43807 + e_23866); })), ({ const Value t43808 = L3_23832; ({ const Value t43809[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43808, NM(126), SITE(27963), t43809, uint32_t(4)); }); })})}; call(G.goods_6288, undefined, t43806, uint32_t(7)); });
(void)({ const Value t43810 = P15_23834; ({ const Value t43811[] = {Value((a2_23867 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t43810, NM(107), SITE(27964), t43811, uint32_t(5)); }); });
(void)({ const Value t43812[] = {K2_23839, P15_23834, what_23869, Value((a2_23867 + 2.8)), Value(3.8), Value(1.2), cc_23868, ((e_23866 == 1.0) ? on13_23840 : Value(1.0))}; call(G.word2_2280, undefined, t43812, uint32_t(8)); });
}
} }
(void)({ const Value t43813 = P15_23834; ({ const Value t43814[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_23836)) & i32(255.0)))}; invoke(t43813, NM(269), SITE(27965), t43814, uint32_t(9)); }); });
}
} else {
if (equal(o_23845, Value(6.0))) {
{
(void)({ const Value t43815 = P15_23834; ({ const Value t43816[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t43815, NM(107), SITE(27966), t43816, uint32_t(5)); }); });
(void)({ const Value t43817 = P15_23834; ({ const Value t43818[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t43819 = K2_23839; ({ const Value t43820[] = {({ const Value t43821 = K2_23839; ({ const Value t43822[] = {({ const Value t43823 = L3_23832; ({ const Value t43824[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t43823, NM(282), SITE(27967), t43824, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_23833)))}; invoke(t43821, NM(249), SITE(27968), t43822, uint32_t(3)); }); })}; invoke(t43819, NM(248), SITE(27969), t43820, uint32_t(1)); }); })}; invoke(t43817, NM(260), SITE(27970), t43818, uint32_t(2)); }); });
(void)({ const Value t43825 = P15_23834; ({ const Value t43826[] = {({ Value t43828 = listed({TX(1997), TX(1998), TX(1999)}); element(t43828, double(i32((num(({ const Value t43827[] = {Value(3.0)}; call(r_23835, undefined, t43827, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t43825, NM(37), SITE(27971), t43826, uint32_t(5)); }); });
(void)({ const Value t43829[] = {K2_23839, P15_23834, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2279, undefined, t43829, uint32_t(7)); });
(void)({ const Value t43830[] = {K2_23839, P15_23834, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2279, undefined, t43830, uint32_t(7)); });
(void)({ const Value t43831 = P15_23834; ({ const Value t43832[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t43831, NM(107), SITE(27972), t43832, uint32_t(5)); }); });
(void)({ const Value t43833[] = {K2_23839, P15_23834, TX(2000), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2076, NM(924), SITE(27973)), on13_23840}; call(G.down_2281, undefined, t43833, uint32_t(8)); });
(void)({ const Value t43834[] = {K2_23839, P15_23834, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2076, NM(1563), SITE(27974)), Value(1.8)}; call(G.tube3_2081, undefined, t43834, uint32_t(5)); });
(void)({ const Value t43835 = P15_23834; ({ const Value t43836[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t43837 = K2_23839; ({ const Value t43838[] = {({ const Value t43839 = K2_23839; ({ const Value t43840[] = {({ const Value t43841 = L3_23832; ({ const Value t43842[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t43841, NM(282), SITE(27975), t43842, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t43843 = L3_23832; ({ const Value t43844[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43843, NM(126), SITE(27976), t43844, uint32_t(4)); }); }))))}; invoke(t43839, NM(249), SITE(27977), t43840, uint32_t(3)); }); })}; invoke(t43837, NM(248), SITE(27978), t43838, uint32_t(1)); }); }), Value(false)}; invoke(t43835, NM(107), SITE(27979), t43836, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t43845 = P15_23834; ({ const Value t43846[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t43845, NM(107), SITE(27980), t43846, uint32_t(5)); }); });
(void)({ const Value t43847[] = {P15_23834, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_23836)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43847, uint32_t(5)); });
(void)({ const Value t43848[] = {P15_23834, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23836, Value(4.0)))) & i32(15.0)))}; call(G.palm2_1960, undefined, t43848, uint32_t(5)); });
(void)({ const Value t43849 = P15_23834; ({ const Value t43850[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t43849, NM(107), SITE(27981), t43850, uint32_t(5)); }); });
(void)({ const Value t43851 = P15_23834; ({ const Value t43852[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t43851, NM(260), SITE(27982), t43852, uint32_t(2)); }); });
(void)({ const Value t43853 = P15_23834; ({ const Value t43854[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_23836)) & i32(255.0))), made(SHAPE(453), {Value(1.0)})}; invoke(t43853, NM(269), SITE(27983), t43854, uint32_t(10)); }); });
(void)({ const Value t43855 = P15_23834; ({ const Value t43856[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t43855, NM(107), SITE(27984), t43856, uint32_t(5)); }); });
(void)({ const Value t43857[] = {K2_23839, P15_23834, ({ Value t43858 = listed({TX(2001), TX(2002), TX(2003), TX(2004)}); element(t43858, Jmod((Jmod(std::floor((num(i_23836) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2076, NM(1126), SITE(27985)), on13_23840}; call(G.word2_2280, undefined, t43857, uint32_t(8)); });
(void)({ const Value t43859[] = {K2_23839, P15_23834, TX(2005), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2076, NM(924), SITE(27986))}; call(G.word2_2280, undefined, t43859, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 71793
Value w2694(const Call& c) { (void)c;   const Value K_23961 = c.fn->held_()[0];  Value X_23988 = c[0]; 
return listed({Value((num(X_23988) - num(get(K_23961, NM(77), SITE(28220))))), Value(({ double t44132 = f2692(X_23988, K_23961); (t44132 + f2690(X_23988, K_23961)); }))});
}
// function 74151
Value w2735(const Call& c) { (void)c;   const double W9_24246 = num(c.fn->held_()[0]);  Value __24267 = c[0]; Value e_24268 = c[1]; 
return listed({listed({Value(((W9_24246 * num(e_24268)) / 12.0)), Value(3.3)}), listed({Value(((W9_24246 * num(e_24268)) / 12.0)), Value(4.2)})});
}
// tarp 74712
Value w2775(const Call& c) { (void)c;     Value S37_24617 = c[0]; Value x_24618 = c[1]; Value w_24619 = c[2]; Value h4_24620 = c[3]; Value col_24621 = c[4]; Value t45443 = c[5]; if (t45443.undef()) t45443 = Value(object()); const Value t45444 = t45443; needObject(t45444); Value stripe_24622 = get(t45444, NM(607), SITE(29020)); Value t45445 = get(t45444, NM(434), SITE(29021)); if (t45445.undef()) t45445 = Value(0.25); Value slope2_24623 = t45445; 
const Value t45446 = S37_24617; needObject(t45446); Value P15_24624 = get(t45446, NM(663), SITE(29022)); Value mat5_24625 = get(t45446, NM(255), SITE(29023)); Value r_24626 = get(t45446, NM(152), SITE(29024));
(void)({ const Value t45447 = P15_24624; ({ const Value t45448[] = {listed({listed({listed({Value(((num(x_24618) - (num(w_24619) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_24618) - (num(w_24619) / 2.0)) + 0.1)), h4_24620})}), listed({listed({Value((num(add(x_24618, Value((num(w_24619) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_24618, Value((num(w_24619) / 2.0)))) - 0.1)), add(h4_24620, slope2_24623)})})}), get(S37_24617, NM(651), SITE(29025)), get(S37_24617, NM(573), SITE(29026))}; invoke(t45447, NM(261), SITE(29027), t45448, uint32_t(3)); }); });
Value top3_24627 = listed({listed({Value(((num(x_24618) - (num(w_24619) / 2.0)) - 0.3)), Value((num(h4_24620) - 0.16))}), listed({Value((num(x_24618) - (num(w_24619) / 2.0))), add(h4_24620, Value(0.12))}), listed({add(x_24618, Value((num(w_24619) * 0.1))), Value((num(add(h4_24620, Value((num(slope2_24623) * 0.6)))) - 0.05))}), listed({add(add(x_24618, Value((num(w_24619) / 2.0))), Value(0.1)), add(add(h4_24620, slope2_24623), Value(0.12))}), listed({add(add(x_24618, Value((num(w_24619) / 2.0))), Value(0.35)), Value((num(add(h4_24620, slope2_24623)) - 0.2))})}); Value low9_24628 = Value(array());
{ double e_24629 = 6.0;
for (; (e_24629 >= 0.0); (e_24629 = (e_24629 - 1.0))) {
(void)({ const Value t45450 = low9_24628; ({ const Value t45451[] = {listed({Value(({ double t45453 = ((num(x_24618) - (num(w_24619) / 2.0)) - 0.3); (t45453 + (({ Value t45452 = add(w_24619, Value(0.65)); (num(t45452) * e_24629); }) / 6.0)); })), Value(({ double t45457 = ({ double t45455 = ({ double t45454 = (num(h4_24620) - 0.18); (t45454 + (((num(slope2_24623) * e_24629) / 6.0) * 0.9)); }); (t45455 - (truthy(double(i32(e_24629) & i32(1.0))) ? 0.0 : 0.13)); }); (t45457 - (0.04 * num(({ const Value t45456[] = {Value((40.0 + e_24629))}; call(r_24626, undefined, t45456, uint32_t(1)); })))); }))})}; invoke(t45450, NM(2), SITE(29028), t45451, uint32_t(1)); }); });
} }
(void)({ const Value t45458 = P15_24624; ({ const Value t45459[] = {({ Arr* t45460 = array(2); spread(t45460, top3_24627); spread(t45460, low9_24628); Value{t45460}; }), ({ const Value t45461[] = {col_24621}; call(mat5_24625, undefined, t45461, uint32_t(1)); })}; invoke(t45458, NM(260), SITE(29029), t45459, uint32_t(2)); }); });
if (truthy(stripe_24622)) {
{ double e_24630 = 0.0;
for (; (e_24630 < 3.0); (e_24630 = (e_24630 + 1.0))) {
{
double a2_24631 = ({ double t45463 = (num(x_24618) - (num(w_24619) / 2.0)); (t45463 + (num(w_24619) * (0.08 + (e_24630 * 0.33)))); }); double b_24632 = (num(w_24619) * 0.15); Value y_24633 = add(h4_24620, Value((num(slope2_24623) * (0.08 + (e_24630 * 0.33)))));
(void)({ const Value t45464 = P15_24624; ({ const Value t45465[] = {listed({listed({Value(a2_24631), add(y_24633, Value(0.08))}), listed({Value((a2_24631 + b_24632)), add(y_24633, Value(0.1))}), listed({Value(((a2_24631 + b_24632) + 0.06)), Value((num(y_24633) - 0.24))}), listed({Value((a2_24631 - 0.04)), Value((num(y_24633) - 0.24))})}), ({ const Value t45466[] = {stripe_24622}; call(mat5_24625, undefined, t45466, uint32_t(1)); }), Value(false)}; invoke(t45464, NM(260), SITE(29030), t45465, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 75238
Value w2798(const Call& c) { (void)c;   const Value w_24742 = c.fn->held_()[0]; const double H6_24779 = num(c.fn->held_()[1]);  Value __24782 = c[0]; Value e_24783 = c[1]; 
return listed({listed({Value((num(w_24742) * (0.04 + (0.083 * num(e_24783))))), Value((H6_24779 + 0.3))}), listed({Value((num(w_24742) * (0.045 + (0.083 * num(e_24783))))), Value((H6_24779 + 2.4))})});
}
// seen2 76046
bool f2846(Value q2_25129, Value K_25086, double W9_25108) { 
return (({ Value t46525 = element(q2_25129, 0.0); less(t46525, Value((num(get(get(K_25086, NM(107), SITE(29675)), NM(7), SITE(29676))) - (W9_25108 * 1.5))), 1); }) && ({ Value t46526 = element(q2_25129, 0.0); less(t46526, add(get(K_25086, NM(315), SITE(29677)), Value((W9_25108 * 1.5))), 0); }));
}
// r 76113
Value f2851(double e_25192, Value sd_25177, Value n3_25161, Box* i_25181) { Globals& G = *now_; 
return ({ const Value t46572[] = {sd_25177, Value(((1960.0 + (num(n3_25161) * 10.0)) + e_25192)), i_25181->v}; call(G.hash_228, undefined, t46572, uint32_t(3)); });
}
// function 76133
Value w2854(const Call& c) { (void)c;     Value q2_25219 = c[0]; 
return Value((truthy(get(q2_25219, NM(1316), SITE(29778))) ? 1.0 : 0.0));
}
// stilt 76342
Value f2870(Value K_25344, Value P15_25345, double a2_25346, double w_25347, double up6_25348, Value r_25349, double u_25350, Value mat5_25351, Value o_25352) { Globals& G = *now_; if (missing(o_25352)) o_25352 = Value(object()); 
Value wood4_25353 = ({ const Value t46869[] = {({ Value t46871 = G.TEAK_2470; element(t46871, double(i32((num(({ const Value t46870[] = {Value(u_25350)}; call(r_25349, undefined, t46870, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25351, undefined, t46869, uint32_t(1)); }); Value old3_25354 = ({ const Value t46872[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_25351, undefined, t46872, uint32_t(1)); }); Value roof5_25355 = ({ const Value t46873[] = {(less(({ const Value t46877[] = {Value((u_25350 + 1.0))}; call(r_25349, undefined, t46877, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t46875 = G.TIN2_2469; element(t46875, double(i32((num(({ const Value t46874[] = {Value((u_25350 + 2.0))}; call(r_25349, undefined, t46874, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t46876[] = {Value((u_25350 + 1.0))}; call(r_25349, undefined, t46876, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_25351, undefined, t46873, uint32_t(1)); }); double h4_25356 = (2.3 + (0.4 * num(({ const Value t46878[] = {Value((u_25350 + 3.0))}; call(r_25349, undefined, t46878, uint32_t(1)); })))); Value paint4_25357 = (less(({ const Value t46882[] = {Value((u_25350 + 4.0))}; call(r_25349, undefined, t46882, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t46879[] = {({ Value t46881 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t46881, double(i32((num(({ const Value t46880[] = {Value((u_25350 + 5.0))}; call(r_25349, undefined, t46880, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25351, undefined, t46879, uint32_t(1)); }) : wood4_25353); Value down5_25358 = ({ const Value t46883 = get(o_25352, NM(793), SITE(29893)); truthy(t46883) ? t46883 : Value(0.0); }); Value l_25359 = Value(array()); double n3_25360 = Jmax(2.0, Jround((w_25347 / 2.2)));
{ double e_25361 = 0.0;
for (; (e_25361 <= n3_25360); (e_25361 = (e_25361 + 1.0))) {
(void)({ const Value t46885 = l_25359; ({ const Value t46886[] = {listed({listed({Value((a2_25346 + ((w_25347 * e_25361) / n3_25360))), Value((-num(down5_25358)))}), listed({Value(({ double t46888 = (a2_25346 + ((w_25347 * e_25361) / n3_25360)); (t46888 + (0.05 * (num(({ const Value t46887[] = {Value(((u_25350 + 6.0) + e_25361))}; call(r_25349, undefined, t46887, uint32_t(1)); })) - 0.5))); })), Value(up6_25348)})})}; invoke(t46885, NM(2), SITE(29894), t46886, uint32_t(1)); }); });
} }
(void)({ const Value t46889 = P15_25345; ({ const Value t46890[] = {l_25359, old3_25354, Value(Jmax(1.0, (0.16 * num(get(P15_25345, NM(250), SITE(29895))))))}; invoke(t46889, NM(261), SITE(29896), t46890, uint32_t(3)); }); });
if (((up6_25348 > 1.6) && less(get(P15_25345, NM(250), SITE(29897)), Value(2.0), 1))) {
(void)({ const Value t46891 = P15_25345; ({ const Value t46892[] = {listed({listed({listed({Value(a2_25346), Value((up6_25348 * 0.3))}), listed({Value((a2_25346 + (w_25347 / n3_25360))), Value((up6_25348 * 0.95))})}), listed({listed({Value((a2_25346 + w_25347)), Value((up6_25348 * 0.3))}), listed({Value(((a2_25346 + w_25347) - (w_25347 / n3_25360))), Value((up6_25348 * 0.95))})})}), old3_25354, Value(0.8)}; invoke(t46891, NM(261), SITE(29898), t46892, uint32_t(3)); }); });
}
(void)({ const Value t46893 = P15_25345; ({ const Value t46894[] = {Value((a2_25346 - 0.5)), Value((up6_25348 - 0.16)), Value((w_25347 + 1.0)), Value(0.26), old3_25354}; invoke(t46893, NM(107), SITE(29899), t46894, uint32_t(5)); }); });
(void)({ const Value t46895 = P15_25345; ({ const Value t46896[] = {add(Value(a2_25346), ({ const Value t46897 = get(o_25352, NM(1584), SITE(29900)); !t46897.none() ? t46897 : Value(1.6); })), Value((up6_25348 + 0.1)), Value((w_25347 - num(({ const Value t46898 = get(o_25352, NM(1584), SITE(29901)); !t46898.none() ? t46898 : Value(1.6); })))), Value(h4_25356), paint4_25357}; invoke(t46895, NM(107), SITE(29902), t46896, uint32_t(5)); }); });
if (less(get(P15_25345, NM(250), SITE(29903)), Value(3.0), 1)) {
{
Value b_25362 = Value(array());
{ double y_25363 = (up6_25348 + 0.5);
for (; (y_25363 < (up6_25348 + h4_25356)); (void)(y_25363 = (y_25363 + 0.42))) {
(void)({ const Value t46900 = b_25362; ({ const Value t46901[] = {listed({listed({Value((a2_25346 + 1.6)), Value(y_25363)}), listed({Value((a2_25346 + w_25347)), Value(y_25363)})})}; invoke(t46900, NM(2), SITE(29904), t46901, uint32_t(1)); }); });
} }
(void)({ const Value t46902 = P15_25345; ({ const Value t46903[] = {b_25362, ({ const Value t46904 = K_25344; ({ const Value t46905[] = {G.BLACK11_2419, Value(0.15)}; invoke(t46904, NM(248), SITE(29905), t46905, uint32_t(2)); }); }), Value(0.6)}; invoke(t46902, NM(261), SITE(29906), t46903, uint32_t(3)); }); });
}
}
(void)({ const Value t46906 = P15_25345; ({ const Value t46907[] = {Value((a2_25346 + (w_25347 * 0.44))), Value((up6_25348 + 0.1)), Value(0.8), Value(1.8), ({ const Value t46908[] = {K_25344, ({ const Value t46909[] = {Value((u_25350 + 12.0))}; call(r_25349, undefined, t46909, uint32_t(1)); }), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t46908, uint32_t(3)); })}; invoke(t46906, NM(107), SITE(29907), t46907, uint32_t(5)); }); });
(void)({ const Value t46910 = P15_25345; ({ const Value t46911[] = {Value((a2_25346 + (w_25347 * 0.7))), Value((up6_25348 + 0.9)), Value(0.9), Value(0.9), ({ const Value t46912[] = {K_25344, ({ const Value t46913[] = {Value((u_25350 + 13.0))}; call(r_25349, undefined, t46913, uint32_t(1)); }), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t46912, uint32_t(3)); })}; invoke(t46910, NM(107), SITE(29908), t46911, uint32_t(5)); }); });
(void)({ const Value t46914 = P15_25345; ({ const Value t46915[] = {listed({listed({listed({Value((a2_25346 - 0.4)), Value((up6_25348 + 0.95))}), listed({Value((a2_25346 + 1.6)), Value((up6_25348 + 0.95))})}), listed({listed({Value((a2_25346 - 0.3)), Value(up6_25348)}), listed({Value((a2_25346 - 0.3)), Value((up6_25348 + h4_25356))})}), listed({listed({Value((a2_25346 + 0.6)), Value(up6_25348)}), listed({Value((a2_25346 + 0.6)), Value((up6_25348 + 0.95))})})}), old3_25354, Value(Jmax(0.8, (0.09 * num(get(P15_25345, NM(250), SITE(29909))))))}; invoke(t46914, NM(261), SITE(29910), t46915, uint32_t(3)); }); });
if (less(({ const Value t46916[] = {Value((u_25350 + 7.0))}; call(r_25349, undefined, t46916, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t46917 = P15_25345; ({ const Value t46918[] = {listed({listed({Value((a2_25346 - 0.9)), Value(((up6_25348 + h4_25356) - 0.1))}), listed({Value((a2_25346 - 0.1)), Value(((up6_25348 + h4_25356) + 1.5))}), listed({Value(((a2_25346 + w_25347) + 0.1)), Value(((up6_25348 + h4_25356) + 1.5))}), listed({Value(((a2_25346 + w_25347) + 0.9)), Value(((up6_25348 + h4_25356) - 0.1))})}), roof5_25355}; invoke(t46917, NM(260), SITE(29911), t46918, uint32_t(2)); }); });
} else {
(void)({ const Value t46919 = P15_25345; ({ const Value t46920[] = {listed({listed({Value((a2_25346 - 0.8)), Value(((up6_25348 + h4_25356) - 0.2))}), listed({Value((a2_25346 + (w_25347 / 2.0))), Value(((up6_25348 + h4_25356) + 1.9))}), listed({Value(((a2_25346 + w_25347) + 0.8)), Value(((up6_25348 + h4_25356) - 0.2))})}), roof5_25355}; invoke(t46919, NM(260), SITE(29912), t46920, uint32_t(2)); }); });
}
if (less(get(P15_25345, NM(250), SITE(29913)), Value(3.0), 1)) {
{
Value b_25364 = Value(array());
{ double e_25365 = 1.0;
for (; (e_25365 < 8.0); (e_25365 = (e_25365 + 1.0))) {
(void)({ const Value t46922 = b_25364; ({ const Value t46923[] = {listed({listed({({ const Value t46924[] = {Value((a2_25346 - 0.8)), Value(((a2_25346 + w_25347) + 0.8)), Value((e_25365 / 8.0))}; call(G.mix3_225, undefined, t46924, uint32_t(3)); }), Value((up6_25348 + h4_25356))}), listed({({ const Value t46925[] = {Value((a2_25346 - 0.1)), Value(((a2_25346 + w_25347) + 0.1)), Value((e_25365 / 8.0))}; call(G.mix3_225, undefined, t46925, uint32_t(3)); }), Value(((up6_25348 + h4_25356) + 1.3))})})}; invoke(t46922, NM(2), SITE(29914), t46923, uint32_t(1)); }); });
} }
if (less(({ const Value t46926[] = {Value((u_25350 + 7.0))}; call(r_25349, undefined, t46926, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t46927 = P15_25345; ({ const Value t46928[] = {b_25364, ({ const Value t46929 = K_25344; ({ const Value t46930[] = {G.BLACK11_2419, Value(0.14)}; invoke(t46929, NM(248), SITE(29915), t46930, uint32_t(2)); }); }), Value(0.6)}; invoke(t46927, NM(261), SITE(29916), t46928, uint32_t(3)); }); });
}
}
}
if (((up6_25348 > 1.0) && !truthy(down5_25358))) {
{
(void)({ const Value t46931 = P15_25345; ({ const Value t46932[] = {listed({listed({listed({Value((a2_25346 - 0.4)), Value(0.0)}), listed({Value((a2_25346 + 0.5)), Value(up6_25348)})}), listed({listed({Value((a2_25346 + 0.1)), Value(0.0)}), listed({Value((a2_25346 + 1.0)), Value(up6_25348)})}), listed({listed({Value((a2_25346 - 0.15)), Value((up6_25348 * 0.3))}), listed({Value((a2_25346 + 0.35)), Value((up6_25348 * 0.3))})}), listed({listed({Value((a2_25346 + 0.15)), Value((up6_25348 * 0.62))}), listed({Value((a2_25346 + 0.68)), Value((up6_25348 * 0.62))})})}), old3_25354, Value(1.0)}; invoke(t46931, NM(261), SITE(29917), t46932, uint32_t(3)); }); });
}
}
return undefined;
}
// function 80240
Value w2977(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_26381 = c.fn->held_()[0]; const Value draw4_26362 = c.fn->held_()[1]; const Value r_26384 = c.fn->held_()[2]; Box* i_26382 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G17_26361 = num(c.fn->held_()[4]); const double X_26383 = num(c.fn->held_()[5]);  Value K2_26390 = c[0]; Value P15_26391 = c[1]; 
(void)({ const double t49199 = 0.9; set(get(K2_26390, NM(154), SITE(31113)), NM(177), Value(t49199), SITE(31114)); t49199; });
(void)({ const Value t49200 = ink_26381; set(get(K2_26390, NM(154), SITE(31115)), NM(173), t49200, SITE(31116)); t49200; });
(void)({ const Value t49201[] = {K2_26390, P15_26391, r_26384, ({ const Value t49202[] = {K2_26390}; call(G.near6_2424, undefined, t49202, uint32_t(1)); }), i_26382->v, Value(G17_26361), Value(X_26383)}; call(draw4_26362, undefined, t49201, uint32_t(7)); });
return undefined;
}
// stream3 86518
Value f3054(Value K_27104) { Globals& G = *now_; 
const Value t50614 = K_27104; needObject(t50614); Value c2_27105 = get(t50614, NM(154), SITE(31967)); Value css12_27106 = get(t50614, NM(248), SITE(31968)); Value mixc17_27107 = get(t50614, NM(249), SITE(31969)); Value L3_27108 = get(t50614, NM(186), SITE(31970)); Value PX_27109 = get(t50614, NM(311), SITE(31971)); Value PY_27110 = get(t50614, NM(312), SITE(31972)); Value world_27111 = get(t50614, NM(144), SITE(31973)); Value box10_27112 = get(t50614, NM(107), SITE(31974)); Value right_27113 = get(t50614, NM(315), SITE(31975)); Value f3_27114 = get(t50614, NM(196), SITE(31976)); Value dz_27115 = get(t50614, NM(300), SITE(31977)); double st4_27116 = 8.0; double z1_27117 = 82.0; double z0_27118 = 57.0; double m3_27119 = (num(f3_27114) / num(add(Value(z1_27117), dz_27115))); double a2_27120 = (std::floor((({ Value t50617 = get(K_27104, NM(77), SITE(31978)); (num(t50617) - (({ Value t50616 = ({ const Value t50615[] = {get(K_27104, NM(77), SITE(31979)), Value(z1_27117)}; call(PX_27109, undefined, t50615, uint32_t(2)); }); (num(t50616) - num(get(box10_27112, NM(7), SITE(31980)))); }) / m3_27119)); }) / st4_27116)) - 2.0); double b_27121 = (std::ceil((num(({ Value t50619 = get(K_27104, NM(77), SITE(31981)); add(t50619, Value(((num(right_27113) - num(({ const Value t50618[] = {get(K_27104, NM(77), SITE(31982)), Value(z1_27117)}; call(PX_27109, undefined, t50618, uint32_t(2)); }))) / m3_27119))); })) / st4_27116)) + 2.0); Value sky2_27123 = (truthy(get(L3_27108, NM(336), SITE(31986))) ? ({ const Value t50620[] = {get(L3_27108, NM(289), SITE(31983)), get(L3_27108, NM(13), SITE(31984)), Value(0.3)}; call(mixc17_27107, undefined, t50620, uint32_t(3)); }) : get(L3_27108, NM(289), SITE(31985)));
Box* l_27124 = box(Value(array()));

{ double i_27131 = a2_27120;
for (; (i_27131 <= b_27121); (i_27131 = (i_27131 + 1.0))) {
{
double X_27132 = (i_27131 * st4_27116);
if (f3055(X_27132, K_27104)) {
(void)({ const Value t50622 = l_27124->v; ({ const Value t50623[] = {Value(X_27132)}; invoke(t50622, NM(2), SITE(31987), t50623, uint32_t(1)); }); });
} else {
(void)f3056(l_27124, c2_27105, PX_27109, z1_27117, PY_27110, K_27104, z0_27118, css12_27106, mixc17_27107, L3_27108, sky2_27123);
}
}
} }
(void)f3056(l_27124, c2_27105, PX_27109, z1_27117, PY_27110, K_27104, z0_27118, css12_27106, mixc17_27107, L3_27108, sky2_27123);
if (less(get(L3_27108, NM(218), SITE(31988)), Value(0.9), 1)) {
return undefined;
}
{ double e_27133 = 0.0;
for (; (e_27133 < 3.0); (e_27133 = (e_27133 + 1.0))) {
{
double z_27134 = (77.0 - (e_27133 * 7.0)); double m22_27135 = (num(f3_27114) / num(add(Value(z_27134), dz_27115)));
(void)({ const Value t50625 = c2_27105; invoke(t50625, NM(174), SITE(31989), nullptr, uint32_t(0)); });
{ double i_27136 = std::floor(((a2_27120 * st4_27116) / 11.0));
for (; (i_27136 <= ((b_27121 * st4_27116) / 11.0)); (i_27136 = (i_27136 + 1.0))) {
{
double X_27137 = (num(({ double t50628 = i_27136; add(Value(t50628), ({ const Value t50627[] = {get(world_27111, NM(131), SITE(31990)), Value((1690.0 + e_27133)), Value(i_27136)}; call(G.hash_228, undefined, t50627, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t50629[] = {get(world_27111, NM(131), SITE(31991)), Value((1693.0 + e_27133)), Value(i_27136)}; call(G.hash_228, undefined, t50629, uint32_t(3)); }), Value(0.55), 1) || !f3055(X_27137, K_27104))) {
continue;
}
Value x_27138 = ({ const Value t50630[] = {Value(X_27137), Value(z_27134)}; call(PX_27109, undefined, t50630, uint32_t(2)); }); Value y_27139 = ({ const Value t50631[] = {({ const Value t50632[] = {K_27104, Value(X_27137)}; call(G.levOf_2764, undefined, t50632, uint32_t(2)); }), Value(z_27134)}; call(PY_27110, undefined, t50631, uint32_t(2)); }); double w_27140 = ((2.0 + (3.4 * num(({ const Value t50633[] = {get(world_27111, NM(131), SITE(31992)), Value(1696.0), Value(i_27136), Value(e_27133)}; call(G.hash_228, undefined, t50633, uint32_t(4)); })))) * m22_27135);
(void)({ const Value t50634 = c2_27105; ({ const Value t50635[] = {add(x_27138, Value(w_27140)), y_27139}; invoke(t50634, NM(181), SITE(31993), t50635, uint32_t(2)); }); });
(void)({ const Value t50636 = c2_27105; ({ const Value t50637[] = {add(x_27138, Value((1.4 * std::sin(({ double t50638 = (num(get(K_27104, NM(148), SITE(31994))) * 0.4); (t50638 + i_27136); }))))), y_27139, Value(w_27140), Value(Jmax(0.8, (w_27140 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t50636, NM(175), SITE(31995), t50637, uint32_t(7)); }); });
}
} }
(void)({ const Value t50643 = ({ const Value t50639[] = {({ const Value t50640[] = {({ const Value t50641 = L3_27108; ({ const Value t50642[] = {((e_27133 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t50641, NM(282), SITE(31996), t50642, uint32_t(1)); }); }), get(L3_27108, NM(78), SITE(31997)), Value(0.15)}; call(mixc17_27107, undefined, t50640, uint32_t(3)); }), Value(0.42)}; call(css12_27106, undefined, t50639, uint32_t(2)); }); set(c2_27105, NM(25), t50643, SITE(31998)); t50643; });
(void)({ const Value t50644 = c2_27105; invoke(t50644, NM(176), SITE(31999), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 88620
Value f3094(double n4_27519, Value sd_27509, Value b_27508) { Globals& G = *now_; 
return ({ const Value t51715[] = {sd_27509, Value((2740.0 + n4_27519)), b_27508}; call(G.hash_228, undefined, t51715, uint32_t(3)); });
}
// towers 91542
Value f3148(Value K_27901, Value Q4_27902, Value z_27903, Value o_27904) { Globals& G = *now_; 
const Value t52588 = listOf(({ const Value t52587[] = {K_27901, z_27903, Value(46.0)}; call(G.span3_2932, undefined, t52587, uint32_t(3)); })); Value x02_27905 = element(t52588, 0.0); Value x12_27906 = element(t52588, 1.0); Value a2_27907 = ({ const Value t52589 = Q4_27902; ({ const Value t52590[] = {z_27903}; invoke(t52589, NM(120), SITE(33123), t52590, uint32_t(1)); }); }); Value b_27908 = ({ const Value t52591 = Q4_27902; ({ const Value t52592[] = {z_27903}; invoke(t52591, NM(121), SITE(33124), t52592, uint32_t(1)); }); }); double i0_27909 = std::floor((Jmax(num(x02_27905), num(a2_27907)) / num(get(o_27904, NM(1626), SITE(33125))))); double i1_27910 = std::ceil((Jmin(num(x12_27906), num(b_27908)) / num(get(o_27904, NM(1626), SITE(33126)))));
{ Box* i_27911 = box(Value(i0_27909));
for (bool t52593 = false;; t52593 = true) { if (t52593) { i_27911 = box(i_27911->v); (i_27911->v = Value((num(i_27911->v) + 1.0)));
 } if (!less(i_27911->v, Value(i1_27910), 2)) break;
{

if (({ Value t52595 = f3149(0.0, Q4_27902, z_27903, i_27911); less(t52595, ({ const Value t52594 = get(o_27904, NM(60), SITE(33127)); !t52594.none() ? t52594 : Value(0.85); }), 1); })) {
continue;
}
double X_27914 = ({ Value t52597 = ({ Value t52596 = add(i_27911->v, Value(0.5)); add(t52596, Value((0.3 * (num(f3149(1.0, Q4_27902, z_27903, i_27911)) - 0.5)))); }); (num(t52597) * num(get(o_27904, NM(1626), SITE(33128)))); }); Value D10_27915 = ({ Obj* t52598 = object(1); copyInto(t52598, f3144(Q4_27902, z_27903, (({ double t52599 = f3150(num(i_27911->v), Q4_27902, z_27903, o_27904); (t52599 == f3150((num(i_27911->v) - 1.0), Q4_27902, z_27903, o_27904)); }) ? (f3150(num(i_27911->v), Q4_27902, z_27903, o_27904) + 1.0) : f3150(num(i_27911->v), Q4_27902, z_27903, o_27904)), o_27904)); Value{t52598}; });
if ((({ double t52600 = (X_27914 - (num(get(D10_27915, NM(4), SITE(33129))) / 2.0)); less(Value(t52600), add(a2_27907, Value(3.0)), 0); }) || ({ double t52601 = (X_27914 + (num(get(D10_27915, NM(4), SITE(33130))) / 2.0)); (t52601 > (num(b_27908) - 3.0)); }))) {
continue;
}
Value most_27916 = ({ const Value t52602 = Q4_27902; ({ const Value t52603[] = {Value(X_27914), z_27903}; invoke(t52602, NM(1622), SITE(33131), t52603, uint32_t(2)); }); });
if (less(get(D10_27915, NM(197), SITE(33132)), most_27916, 1)) {
{
if (less(most_27916, Value(7.0), 0)) {
continue;
}
(void)({ const double t52604 = Jmax(6.0, (std::floor((num(most_27916) / 12.0)) * 12.0)); set(D10_27915, NM(197), Value(t52604), SITE(33133)); t52604; });
}
}
(void)({ Value t52609 = ({ Value t52608 = ({ const Value t52605 = Q4_27902; ({ const Value t52606[] = {Value(X_27914)}; invoke(t52605, NM(381), SITE(33134), t52606, uint32_t(1)); }); }); add(t52608, ({ const Value t52607 = get(o_27904, NM(675), SITE(33135)); truthy(t52607) ? t52607 : Value(0.0); })); }); f3146(K_27901, Q4_27902, D10_27915, Value(X_27914), z_27903, t52609, ((equal(get(o_27904, NM(56), SITE(33136)), TX(2149)) && less(f3149(8.0, Q4_27902, z_27903, i_27911), Value(0.5), 0)) ? made(SHAPE(490), {Value(true)}) : Value(object()))); });
if (({ Value t52610 = get(o_27904, NM(1127), SITE(33137)); !equal(t52610, ({ 0.0; undefined; })); })) {
(void)f3151(K_27901, Q4_27902, D10_27915, X_27914, z_27903, o_27904);
}
if (truthy(({ const Value t52613 = ({ const Value t52612 = get(o_27904, NM(999), SITE(33138)); !truthy(t52612) ? t52612 : Value(({ Value t52611 = f3149(5.0, Q4_27902, z_27903, i_27911); less(t52611, get(o_27904, NM(999), SITE(33139)), 0); })); }); !truthy(t52613) ? t52613 : Value(less(get(D10_27915, NM(197), SITE(33140)), Value(40.0), 1)); }))) {
(void)({ double t52619 = (X_27914 + (({ double t52614 = (num(f3149(6.0, Q4_27902, z_27903, i_27911)) - 0.5); (t52614 * num(get(D10_27915, NM(4), SITE(33141)))); }) * 0.8)); Value t52620 = ({ const Value t52615 = Q4_27902; ({ const Value t52616[] = {Value(X_27914)}; invoke(t52615, NM(381), SITE(33142), t52616, uint32_t(1)); }); }); double t52621 = ({ double t52618 = (num(get(D10_27915, NM(197), SITE(33143))) - 4.0); Jmin(t52618, num(({ const Value t52617[] = {K_27901, z_27903}; call(G.up2_2945, undefined, t52617, uint32_t(2)); }))); }); f3152(K_27901, t52619, z_27903, t52620, t52621, f3149(7.0, Q4_27902, z_27903, i_27911)); });
}
}
} }
return undefined;
}
// function 91978
Value w3190(const Call& c) { Globals& G = *now_; (void)c;   const Value Q4_28216 = c.fn->held_()[0]; const Value z_28237 = c.fn->held_()[1]; Box* i_28242 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_28243 = c[0]; 
return ({ const Value t53384[] = {get(Q4_28216, NM(131), SITE(33660)), ({ Value t53385 = add(Value(7400.0), n3_28243); add(t53385, Value((double(i32(num(z_28237)) | i32(0.0)) * 3.0))); }), i_28242->v}; call(G.hash_228, undefined, t53384, uint32_t(3)); });
}
// sparks 92262
Value f3244(Value K_28420, Value P15_28421, double x_28422, double y_28423, Value m3_28424, Value k_28425, double n3_28426) { if (missing(n3_28426)) n3_28426 = 16.0; 
const Value t53808 = K_28420; needObject(t53808); Value c2_28427 = get(t53808, NM(154), SITE(33880)); Value time_28428 = get(t53808, NM(148), SITE(33881));
(void)({ const double t53809 = Jmax(1.0, (0.05 * num(m3_28424))); set(c2_28427, NM(177), Value(t53809), SITE(33882)); t53809; });
{ double i_28429 = 0.0;
for (; (i_28429 < n3_28426); (i_28429 = (i_28429 + 1.0))) {
{
const Value t53811 = listOf(f61(time_28428, Value(0.55), Value(i_28429), k_28425)); Value u_28430 = element(t53811, 0.0); Value r_28431 = element(t53811, 1.0); double T5_28432 = (num(u_28430) * 2.2); double v_28433 = (1.4 + (2.6 * num(({ const Value t53812[] = {Value(1.0)}; call(r_28431, undefined, t53812, uint32_t(1)); })))); double a2_28434 = (0.3 + (1.5 * num(({ const Value t53813[] = {Value(2.0)}; call(r_28431, undefined, t53813, uint32_t(1)); })))); double X_28435 = (x_28422 - ((std::cos(a2_28434) * v_28433) * T5_28432)); double Y_28436 = ((y_28423 + ((std::sin(a2_28434) * v_28433) * T5_28432)) - ((0.81 * T5_28432) * T5_28432));
if ((Y_28436 < 0.05)) {
continue;
}
(void)({ const Value t53818 = ({ const Value t53814 = K_28420; ({ const Value t53815[] = {({ const Value t53816 = K_28420; ({ const Value t53817[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_28430}; invoke(t53816, NM(249), SITE(33883), t53817, uint32_t(3)); }); }), Value((1.0 - (num(u_28430) * 0.8)))}; invoke(t53814, NM(248), SITE(33884), t53815, uint32_t(2)); }); }); set(c2_28427, NM(25), t53818, SITE(33885)); t53818; });
(void)({ const Value t53819 = c2_28427; ({ const Value t53820[] = {({ const Value t53821 = P15_28421; ({ const Value t53822[] = {Value(X_28435)}; invoke(t53821, NM(108), SITE(33886), t53822, uint32_t(1)); }); }), ({ const Value t53823 = P15_28421; ({ const Value t53824[] = {Value(Y_28436)}; invoke(t53823, NM(256), SITE(33887), t53824, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_28424)))), Value(Jmax(1.3, (0.07 * num(m3_28424))))}; invoke(t53819, NM(44), SITE(33888), t53820, uint32_t(4)); }); });
}
} }
return undefined;
}
// G17 92822
Value f3289(Value X_28817, Value world_28803) { 
return ({ const Value t54874 = world_28803; ({ const Value t54875[] = {X_28817}; invoke(t54874, NM(40), SITE(34487), t54875, uint32_t(1)); }); });
}
// before 93178
Value w3339(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_29081 = c.fn->held_()[0]; const double v_29078 = num(c.fn->held_()[1]);  Value q2_29082 = c[0]; 
return ({ Obj* t55399 = object(13); copyInto(t55399, q2_29082); t55399->put(NM(454), ({ 0.0; undefined; })); t55399->put(NM(1647), get(q2_29082, NM(339), SITE(34861))); t55399->put(NM(339), ({ const Value t55400[] = {({ const Value t55401[] = {Value((-12.0)), Value(Jmax(num(get(q2_29082, NM(339), SITE(34862))), 34.0)), ({ const Value t55402[] = {get(q2_29082, NM(339), SITE(34863)), Value((-1.5)), Value(1.1)}; call(G.ease_227, undefined, t55402, uint32_t(3)); })}; call(G.mix3_225, undefined, t55401, uint32_t(3)); }), sun_29081, Value(v_29078)}; call(G.mix3_225, undefined, t55400, uint32_t(3)); })); t55399->put(NM(201), Value((0.9 * v_29078))); t55399->put(NM(382), Value(0.1)); t55399->put(NM(128), Value(0.0)); t55399->put(NM(508), Value(0.0)); t55399->put(NM(1175), Value(0.0)); t55399->put(NM(204), Value(0.0)); t55399->put(NM(444), Value(0.0)); t55399->put(NM(340), ({ const Value t55403[] = {Value(Jmax(num(({ const Value t55404 = get(q2_29082, NM(340), SITE(34864)); truthy(t55404) ? t55404 : Value(0.0); })), 0.85)), Value(0.7), Value(v_29078)}; call(G.mix3_225, undefined, t55403, uint32_t(3)); })); t55399->put(NM(199), get(q2_29082, NM(199), SITE(34865))); Value{t55399}; });
}
// earth 93282
Value f3353(Value c2_29152, double r_29153, Value li_29154) { Globals& G = *now_; 
(void)({ const Value t55532 = c2_29152; invoke(t55532, NM(31), SITE(34968), nullptr, uint32_t(0)); });
Value h4_29155 = ({ const Value t55533 = c2_29152; ({ const Value t55534[] = {Value(0.0), Value(0.0), Value((r_29153 * 0.9)), Value(0.0), Value(0.0), Value((r_29153 * 1.35))}; invoke(t55533, NM(42), SITE(34969), t55534, uint32_t(6)); }); });
(void)({ const Value t55535 = h4_29155; ({ const Value t55536[] = {Value(0.0), ({ const Value t55537[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1813, undefined, t55537, uint32_t(2)); })}; invoke(t55535, NM(43), SITE(34970), t55536, uint32_t(2)); }); });
(void)({ const Value t55538 = h4_29155; ({ const Value t55539[] = {Value(1.0), ({ const Value t55540[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1813, undefined, t55540, uint32_t(2)); })}; invoke(t55538, NM(43), SITE(34971), t55539, uint32_t(2)); }); });
(void)({ const Value t55541 = h4_29155; set(c2_29152, NM(25), t55541, SITE(34972)); t55541; });
(void)({ const Value t55542 = c2_29152; ({ const Value t55543[] = {Value(((-r_29153) * 1.4)), Value(((-r_29153) * 1.4)), Value((r_29153 * 2.8)), Value((r_29153 * 2.8))}; invoke(t55542, NM(44), SITE(34973), t55543, uint32_t(4)); }); });
(void)({ const Value t55544[] = {c2_29152, Value(r_29153)}; call(G.round7_2988, undefined, t55544, uint32_t(2)); });
(void)({ const Value t55545 = c2_29152; invoke(t55545, NM(31), SITE(34974), nullptr, uint32_t(0)); });
(void)({ const Value t55546 = c2_29152; invoke(t55546, NM(305), SITE(34975), nullptr, uint32_t(0)); });
(void)({ const Value t55548 = ({ const Value t55547[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1813, undefined, t55547, uint32_t(1)); }); set(c2_29152, NM(25), t55548, SITE(34976)); t55548; });
(void)({ const Value t55549 = c2_29152; ({ const Value t55550[] = {Value((-r_29153)), Value((-r_29153)), Value((2.0 * r_29153)), Value((2.0 * r_29153))}; invoke(t55549, NM(44), SITE(34977), t55550, uint32_t(4)); }); });
for (Walk t55551(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t55551.next();) { const Value t55552 = listOf(t55551.now()); Value x_29156 = element(t55552, 0.0); Value y_29157 = element(t55552, 1.0); Value w_29158 = element(t55552, 2.0); Value hh_29159 = element(t55552, 3.0); Value a2_29160 = element(t55552, 4.0); Value col_29161 = element(t55552, 5.0);
{
(void)({ const Value t55553 = c2_29152; invoke(t55553, NM(174), SITE(34978), nullptr, uint32_t(0)); });
{ double i_29162 = 0.0;
for (; (i_29162 <= 18.0); (i_29162 = (i_29162 + 1.0))) {
{
double t_29163 = ({ double t55555 = (i_29162 / 18.0); (t55555 * G.TAU49_2977); }); double k_29164 = (1.0 + (0.28 * num(({ const Value t55556[] = {Value(77.0), Value(double(i32((num(x_29156) * 90.0)) | i32(0.0))), Value((Jmod(i_29162, 18.0) * 0.8))}; call(G.noise_229, undefined, t55556, uint32_t(3)); }))));
double px3_29165 = (({ Value t55557 = add(x_29156, Value((((std::cos(t_29163) * num(w_29158)) * k_29164) * std::cos(num(a2_29160))))); (num(t55557) - (((std::sin(t_29163) * num(hh_29159)) * k_29164) * std::sin(num(a2_29160)))); }) * r_29153); double py2_29166 = (num(({ Value t55558 = add(y_29157, Value((((std::cos(t_29163) * num(w_29158)) * k_29164) * std::sin(num(a2_29160))))); add(t55558, Value((((std::sin(t_29163) * num(hh_29159)) * k_29164) * std::cos(num(a2_29160))))); })) * r_29153);
if (truthy(i_29162)) { (void)({ const Value t55559 = c2_29152; ({ const Value t55560[] = {Value(px3_29165), Value(py2_29166)}; invoke(t55559, NM(180), SITE(34979), t55560, uint32_t(2)); }); });
 } else { (void)({ const Value t55561 = c2_29152; ({ const Value t55562[] = {Value(px3_29165), Value(py2_29166)}; invoke(t55561, NM(181), SITE(34980), t55562, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t55564 = ({ const Value t55563[] = {col_29161, Value(0.9)}; call(G.css2_1813, undefined, t55563, uint32_t(2)); }); set(c2_29152, NM(25), t55564, SITE(34981)); t55564; });
(void)({ const Value t55565 = c2_29152; invoke(t55565, NM(176), SITE(34982), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55566 = TX(86); set(c2_29152, NM(172), t55566, SITE(34983)); t55566; });
{ double i_29167 = 0.0;
for (; (i_29167 < 15.0); (i_29167 = (i_29167 + 1.0))) {
{
double y_29168 = (((num(({ const Value t55568[] = {Value(5.0), Value(i_29167)}; call(G.hash_228, undefined, t55568, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_29169 = (((num(({ const Value t55569[] = {Value(6.0), Value(i_29167)}; call(G.hash_228, undefined, t55569, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_29170 = (0.16 + (0.34 * num(({ const Value t55570[] = {Value(7.0), Value(i_29167)}; call(G.hash_228, undefined, t55570, uint32_t(2)); }))));
(void)({ const Value t55571 = c2_29152; invoke(t55571, NM(174), SITE(34984), nullptr, uint32_t(0)); });
(void)({ const Value t55572 = c2_29152; ({ const Value t55573[] = {Value(((x_29169 - w_29170) * r_29153)), Value(((y_29168 + 0.04) * r_29153))}; invoke(t55572, NM(181), SITE(34985), t55573, uint32_t(2)); }); });
(void)({ const Value t55574 = c2_29152; ({ const Value t55575[] = {Value((x_29169 * r_29153)), Value(((y_29168 - 0.12) * r_29153)), Value(((x_29169 + w_29170) * r_29153)), Value(((y_29168 + (0.1 * (num(({ const Value t55576[] = {Value(8.0), Value(i_29167)}; call(G.hash_228, undefined, t55576, uint32_t(2)); })) - 0.4))) * r_29153))}; invoke(t55574, NM(227), SITE(34986), t55575, uint32_t(4)); }); });
(void)({ const Value t55579 = ({ const Value t55577[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t55578[] = {Value(9.0), Value(i_29167)}; call(G.hash_228, undefined, t55578, uint32_t(2)); })))))}; call(G.css2_1813, undefined, t55577, uint32_t(2)); }); set(c2_29152, NM(173), t55579, SITE(34987)); t55579; });
(void)({ const double t55581 = ((0.05 + (0.09 * num(({ const Value t55580[] = {Value(10.0), Value(i_29167)}; call(G.hash_228, undefined, t55580, uint32_t(2)); })))) * r_29153); set(c2_29152, NM(177), Value(t55581), SITE(34988)); t55581; });
(void)({ const Value t55582 = c2_29152; invoke(t55582, NM(178), SITE(34989), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55583 = c2_29152; invoke(t55583, NM(38), SITE(34990), nullptr, uint32_t(0)); });
(void)({ const Value t55584[] = {c2_29152, Value(r_29153), li_29154, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6772, undefined, t55584, uint32_t(5)); });
(void)({ const Value t55585 = c2_29152; invoke(t55585, NM(38), SITE(34991), nullptr, uint32_t(0)); });
(void)({ const Value t55586 = c2_29152; invoke(t55586, NM(31), SITE(34992), nullptr, uint32_t(0)); });
(void)({ const Value t55587 = c2_29152; ({ const Value t55588[] = {element(li_29154, 0.0)}; invoke(t55587, NM(583), SITE(34993), t55588, uint32_t(1)); }); });
(void)({ const Value t55589 = c2_29152; invoke(t55589, NM(174), SITE(34994), nullptr, uint32_t(0)); });
(void)({ const Value t55590 = c2_29152; ({ const Value t55591[] = {Value(0.0), Value(0.0), Value(r_29153), Value((-1.2)), Value(1.2)}; invoke(t55590, NM(190), SITE(34995), t55591, uint32_t(5)); }); });
(void)({ const Value t55593 = ({ const Value t55592[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1813, undefined, t55592, uint32_t(2)); }); set(c2_29152, NM(173), t55593, SITE(34996)); t55593; });
(void)({ const double t55594 = 0.9; set(c2_29152, NM(177), Value(t55594), SITE(34997)); t55594; });
(void)({ const Value t55595 = c2_29152; invoke(t55595, NM(178), SITE(34998), nullptr, uint32_t(0)); });
(void)({ const Value t55596 = c2_29152; invoke(t55596, NM(38), SITE(34999), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 94122
Value f3388(Value a2_29551, Value b_29552, double d0_29553, double d1_29554, Value col_29555, Value c2_29548, Value p_29549) { 
(void)({ const Value t56384 = c2_29548; invoke(t56384, NM(174), SITE(35443), nullptr, uint32_t(0)); });
(void)({ const Value t56385 = c2_29548; ({ Arr* t56386 = array(1); spread(t56386, ({ const Value t56387[] = {a2_29551, Value(0.02), Value(d0_29553)}; call(p_29549, undefined, t56387, uint32_t(3)); })); const Value t56386r = invoke(t56385, NM(181), SITE(35444), t56386->a, uint32_t(t56386->n)); keep(t56386); t56386r; }); });
(void)({ const Value t56388 = c2_29548; ({ Arr* t56389 = array(1); spread(t56389, ({ const Value t56390[] = {b_29552, Value(0.02), Value(d0_29553)}; call(p_29549, undefined, t56390, uint32_t(3)); })); const Value t56389r = invoke(t56388, NM(180), SITE(35445), t56389->a, uint32_t(t56389->n)); keep(t56389); t56389r; }); });
(void)({ const Value t56391 = c2_29548; ({ Arr* t56392 = array(1); spread(t56392, ({ const Value t56393[] = {b_29552, Value(0.02), Value(d1_29554)}; call(p_29549, undefined, t56393, uint32_t(3)); })); const Value t56392r = invoke(t56391, NM(180), SITE(35446), t56392->a, uint32_t(t56392->n)); keep(t56392); t56392r; }); });
(void)({ const Value t56394 = c2_29548; ({ Arr* t56395 = array(1); spread(t56395, ({ const Value t56396[] = {a2_29551, Value(0.02), Value(d1_29554)}; call(p_29549, undefined, t56396, uint32_t(3)); })); const Value t56395r = invoke(t56394, NM(180), SITE(35447), t56395->a, uint32_t(t56395->n)); keep(t56395); t56395r; }); });
(void)({ const Value t56397 = c2_29548; invoke(t56397, NM(179), SITE(35448), nullptr, uint32_t(0)); });
(void)({ const Value t56398 = col_29555; set(c2_29548, NM(25), t56398, SITE(35449)); t56398; });
(void)({ const Value t56399 = c2_29548; invoke(t56399, NM(176), SITE(35450), nullptr, uint32_t(0)); });
return undefined;
}
// dress4 95528
Value f3450(Value K_30023, Value o_30024, Value z_30025, Value H6_30026) { 
(void)f3411(K_30023, o_30024, z_30025, H6_30026);
if ((equal(get(o_30024, NM(158), SITE(36100)), TX(2242)) && !truthy(get(o_30024, NM(569), SITE(36101))))) {
{
double id2_30030 = ((std::fabs(num(({ const Value t57411 = get(o_30024, NM(49), SITE(36102)); truthy(t57411) ? t57411 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t57416 = ({ Value t57413 = get(o_30024, NM(77), SITE(36103)); (num(t57413) - (0.52 * num(({ const Value t57412 = get(o_30024, NM(139), SITE(36104)); truthy(t57412) ? t57412 : Value(1.0); })))); }); f3173(K_30023, Value(t57416), z_30025, ({ Obj* t57414 = object(8); copyInto(t57414, f3170(Value(id2_30030))); t57414->put(NM(158), Value(0.97)); t57414->put(NM(138), TX(2243)); t57414->put(NM(139), ({ const Value t57415 = get(o_30024, NM(139), SITE(36105)); truthy(t57415) ? t57415 : Value(1.0); })); t57414->put(NM(161), Value(0.0)); t57414->put(NM(163), Value(0.0)); t57414->put(NM(89), Value(0.0)); t57414->put(NM(49), Value(Jmod(id2_30030, 97.0))); Value{t57414}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_30024, NM(158), SITE(36106)), TX(2244))) {
return undefined;
}
double id_30027 = Jmod(std::fabs(num(({ const Value t57417 = get(o_30024, NM(49), SITE(36107)); truthy(t57417) ? t57417 : Value(0.0); }))), 97.0);
Value d_30028 = ({ const Value t57418 = get(o_30024, NM(139), SITE(36108)); truthy(t57418) ? t57418 : Value(1.0); }); double m3_30029 = ({ Value t57419 = get(K_30023, NM(196), SITE(36109)); (num(t57419) / num(add(z_30025, get(K_30023, NM(300), SITE(36110))))); });
if (!truthy(get(o_30024, NM(569), SITE(36111)))) {
for (Walk t57420(listed({Value((-0.42)), Value(0.4)})); t57420.next();) { Value x_30031 = t57420.now();
{
if ((less(x_30031, Value(0.0), 1) && (Jmod(id_30027, 3.0) == 0.0))) {
continue;
}
Value X_30032 = ({ Value t57421 = get(o_30024, NM(77), SITE(36112)); add(t57421, Value((num(d_30028) * (num(x_30031) - 0.1)))); });
(void)({ Value t57429 = ({ const Value t57422 = K_30023; ({ const Value t57423[] = {X_30032, z_30025}; invoke(t57422, NM(311), SITE(36113), t57423, uint32_t(2)); }); }); Value t57430 = ({ const Value t57424 = K_30023; ({ const Value t57425[] = {({ const Value t57426[] = {X_30032}; call(H6_30026, undefined, t57426, uint32_t(1)); }), z_30025}; invoke(t57424, NM(312), SITE(36114), t57425, uint32_t(2)); }); }); f3426(K_30023, t57429, t57430, m3_30029, made(SHAPE(543), {Value(({ double t57428 = (num(({ const Value t57427 = get(o_30024, NM(49), SITE(36115)); truthy(t57427) ? t57427 : Value(0.0); })) * 3.0); (t57428 + (less(x_30031, Value(0.0), 1) ? 1.0 : 0.0)); })), d_30028, TX(2243), Value(0.5)})); });
}
}
}
(void)f2498(K_30023, o_30024, z_30025, H6_30026, 0.0, Value(function(w3451, "", 2, {K_30023, o_30024}, 2)));
return undefined;
}
Value w3450(const Call& c) { (void)c;  return Value(f3450(c[0], c[1], c[2], c[3])); }
// pencil_ 97905
Value f3558(Value K_30885, Value P15_30886, Value a2_30887, Value w_30888, Value s2_30889, Value X_30890, Value o_30891) { Globals& G = *now_; if (missing(o_30891)) o_30891 = Value(object()); 
const Value t59322 = K_30885; needObject(t59322); Value L3_30892 = get(t59322, NM(186), SITE(37205)); Value f3_30893 = ({ const Value t59323[] = {K_30885}; call(G.near6_2424, undefined, t59323, uint32_t(1)); }); Value neon_30895 = ({ const Value t59324 = get(o_30891, NM(604), SITE(37206)); !t59324.none() ? t59324 : Value(1.0); }); Value fl_30896 = ({ const Value t59325 = get(o_30891, NM(279), SITE(37207)); truthy(t59325) ? t59325 : Value((5.0 + double(i32((num(f3559(1.0, s2_30889)) * 6.0)) | i32(0.0)))); }); double h4_30897 = 3.25; double g_30898 = 3.7; double top3_30899 = (g_30898 + (num(fl_30896) * h4_30897)); Value ti_30900 = ({ Value t59326 = G.TILE4_3234; element(t59326, double(i32((num(f3559(2.0, s2_30889)) * 8.0)) | i32(0.0))); }); Value wall5_30901 = ({ const Value t59327[] = {ti_30900}; call(f3_30893, undefined, t59327, uint32_t(1)); }); Value kind3_30902 = f3559(3.0, s2_30889); Value on13_30903 = ({ const Value t59328[] = {K_30885}; call(G.signOn_3213, undefined, t59328, uint32_t(1)); }); bool big3_30904 = less(get(P15_30886, NM(250), SITE(37208)), Value(5.0), 1); Value Z6_30905 = ({ const Value t59329 = get(o_30891, NM(653), SITE(37209)); truthy(t59329) ? t59329 : Value(G.FZ_3210); });
(void)({ const Value t59330[] = {K_30885, P15_30886, X_30890, a2_30887, w_30888, Value(top3_30899), Z6_30905, Value(11.0), ({ const Value t59331[] = {({ const Value t59332 = ti_30900; ({ const Value t59333[] = {Value(function(w3560, "", 1, {}, 2))}; invoke(t59332, NM(16), SITE(37210), t59333, uint32_t(1)); }); })}; call(f3_30893, undefined, t59331, uint32_t(1)); })}; call(G.flank2_3218, undefined, t59330, uint32_t(9)); });
(void)({ const Value t59334 = P15_30886; ({ const Value t59335[] = {a2_30887, Value(0.0), w_30888, Value(top3_30899), wall5_30901}; invoke(t59334, NM(107), SITE(37211), t59335, uint32_t(5)); }); });
bool left_30906 = less(f3559(4.0, s2_30889), Value(0.5), 0); double SW_30907 = (truthy(neon_30895) ? (1.15 + (0.35 * num(f3559(5.0, s2_30889)))) : 0.0); Value wa_30908 = add(a2_30887, Value((left_30906 ? (SW_30907 + 0.15) : 0.3))); double ww_30909 = ((num(w_30888) - SW_30907) - 0.5);
if (less(kind3_30902, Value(0.38), 0)) {
(void)({ const Value t59336[] = {K_30885, P15_30886, wa_30908, Value(g_30898), Value(ww_30909), Value((num(fl_30896) * h4_30897)), Value(Jmax(2.0, double(i32((ww_30909 / 1.7)) | i32(0.0)))), fl_30896, s2_30889, made(SHAPE(557), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3164, undefined, t59336, uint32_t(10)); });
} else {
if (less(kind3_30902, Value(0.7), 0)) {
{
(void)({ const Value t59337[] = {K_30885, P15_30886, wa_30908, Value(g_30898), Value(ww_30909), Value((num(fl_30896) * h4_30897)), Value(Jmax(2.0, double(i32((ww_30909 / 1.4)) | i32(0.0)))), fl_30896, s2_30889, made(SHAPE(557), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3164, undefined, t59337, uint32_t(10)); });
{ double e_30913 = 0.0;
for (; less(Value(e_30913), fl_30896, 0); (e_30913 = (e_30913 + 1.0))) {
if (({ Value t59340 = ({ const Value t59339[] = {s2_30889, Value(e_30913), Value(40.0)}; call(G.hash_228, undefined, t59339, uint32_t(3)); }); less(t59340, Value((0.3 + (0.6 * num(neon_30895)))), 0); })) {
{
Value q2_30914 = ({ Value t59342 = G.BAND_3144; element(t59342, double(i32((num(({ const Value t59341[] = {s2_30889, Value(e_30913), Value(41.0)}; call(G.hash_228, undefined, t59341, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t59343[] = {K_30885, P15_30886, wa_30908, Value(((g_30898 + (e_30913 * h4_30897)) + 2.12)), Value(ww_30909), Value(0.92), ({ const Value t59344[] = {get(G.WORD_3154, NM(439), SITE(37212)), ({ const Value t59345[] = {s2_30889, Value(e_30913), Value(42.0)}; call(G.hash_228, undefined, t59345, uint32_t(3)); })}; call(G.pickOf3_3212, undefined, t59344, uint32_t(2)); }), q2_30914, made(SHAPE(558), {Value((num(on13_30903) * (0.6 + (0.4 * num(({ const Value t59346[] = {s2_30889, Value(e_30913), Value(43.0)}; call(G.hash_228, undefined, t59346, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate4_3163, undefined, t59343, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_30902, Value(0.86), 0)) {
{
(void)({ const Value t59347 = P15_30886; ({ const Value t59348[] = {wa_30908, Value(g_30898), Value(ww_30909), Value(((num(fl_30896) * h4_30897) - 0.4)), ({ const Value t59349 = K_30885; ({ const Value t59350[] = {({ const Value t59351 = K_30885; ({ const Value t59352[] = {({ const Value t59353 = K_30885; ({ const Value t59354[] = {({ const Value t59355 = L3_30892; ({ const Value t59356[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t59355, NM(282), SITE(37213), t59356, uint32_t(1)); }); }), get(L3_30892, NM(289), SITE(37214)), Value(0.34)}; invoke(t59353, NM(249), SITE(37215), t59354, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t59357[] = {K_30885}; call(G.eve3_3157, undefined, t59357, uint32_t(1)); }))))}; invoke(t59351, NM(249), SITE(37216), t59352, uint32_t(3)); }); })}; invoke(t59349, NM(248), SITE(37217), t59350, uint32_t(1)); }); })}; invoke(t59347, NM(107), SITE(37218), t59348, uint32_t(5)); }); });
(void)({ const Value t59358[] = {K_30885, P15_30886, wa_30908, Value(g_30898), Value(ww_30909), Value((num(fl_30896) * h4_30897)), Value(Jmax(3.0, double(i32((ww_30909 / 1.2)) | i32(0.0)))), fl_30896, s2_30889, made(SHAPE(559), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3164, undefined, t59358, uint32_t(10)); });
}
} else {
{
(void)({ const Value t59359[] = {K_30885, P15_30886, wa_30908, Value(g_30898), Value((ww_30909 * 0.55)), Value((num(fl_30896) * h4_30897)), Value(2.0), fl_30896, s2_30889, made(SHAPE(560), {Value(0.6), Value(0.46)})}; call(G.panes4_3164, undefined, t59359, uint32_t(10)); });
Value l_30915 = Value(array());
{ double e_30916 = 0.0;
for (; less(Value(e_30916), fl_30896, 0); (e_30916 = (e_30916 + 1.0))) {
{
Value x02_30917 = add(wa_30908, Value((ww_30909 * 0.62))); Value x12_30918 = add(wa_30908, Value(ww_30909)); double y_30919 = (g_30898 + (e_30916 * h4_30897));
(void)({ const Value t59361 = l_30915; ({ const Value t59362[] = {listed({listed({(truthy(double(i32(e_30916) & i32(1.0))) ? x12_30918 : x02_30917), Value(y_30919)}), listed({(truthy(double(i32(e_30916) & i32(1.0))) ? x02_30917 : x12_30918), Value((y_30919 + h4_30897))})}), listed({listed({x02_30917, Value(y_30919)}), listed({x12_30918, Value(y_30919)})})}; invoke(t59361, NM(2), SITE(37219), t59362, uint32_t(2)); }); });
}
} }
(void)({ const Value t59363 = P15_30886; ({ const Value t59364[] = {l_30915, ({ const Value t59365[] = {({ const Value t59366 = ti_30900; ({ const Value t59367[] = {Value(function(w3561, "", 1, {}, 2))}; invoke(t59366, NM(16), SITE(37220), t59367, uint32_t(1)); }); })}; call(f3_30893, undefined, t59365, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_30886, NM(250), SITE(37221))))))}; invoke(t59363, NM(261), SITE(37222), t59364, uint32_t(3)); }); });
}
}
}
}
if ((big3_30904 && less(f3559(6.0, s2_30889), Value(0.6), 0))) {
{
Value l_30921 = Value(array());
{ double e_30922 = 1.0;
for (; less(Value(e_30922), fl_30896, 0); (e_30922 = (e_30922 + 1.0))) {
if (less(({ const Value t59369[] = {s2_30889, Value(e_30922), Value(50.0)}; call(G.hash_228, undefined, t59369, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t59370 = l_30921; ({ const Value t59371[] = {listed({add(wa_30908, Value((ww_30909 * 0.86))), Value(((g_30898 + (e_30922 * h4_30897)) + 0.12))})}; invoke(t59370, NM(2), SITE(37223), t59371, uint32_t(1)); }); });
}
} }
for (Walk t59372(l_30921); t59372.next();) { const Value t59373 = listOf(t59372.now()); Value x_30923 = element(t59373, 0.0); Value y_30924 = element(t59373, 1.0);
(void)({ const Value t59374 = P15_30886; ({ const Value t59375[] = {x_30923, y_30924, Value(0.8), Value(0.56), ({ const Value t59376[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_30893, undefined, t59376, uint32_t(1)); }), Value(false)}; invoke(t59374, NM(107), SITE(37224), t59375, uint32_t(6)); }); });
}
}
}
if (less(Z6_30905, Value(60.0), 0)) {
(void)({ Value t59377 = add(a2_30887, Value(0.1)); f3549(K_30885, P15_30886, t59377, (num(w_30888) - 0.2), g_30898, s2_30889, X_30890, undefined); });
}
(void)({ const Value t59378 = P15_30886; ({ const Value t59379[] = {Value((num(a2_30887) - 0.05)), Value((top3_30899 - 0.12)), add(w_30888, Value(0.1)), Value(0.5), ({ const Value t59380[] = {({ const Value t59381 = ti_30900; ({ const Value t59382[] = {Value(function(w3562, "", 1, {}, 2))}; invoke(t59381, NM(16), SITE(37225), t59382, uint32_t(1)); }); })}; call(f3_30893, undefined, t59380, uint32_t(1)); })}; invoke(t59378, NM(107), SITE(37226), t59379, uint32_t(5)); }); });
if (truthy(neon_30895)) {
{
double x_30926 = (left_30906 ? (num(a2_30887) - 0.1) : ((num(add(a2_30887, w_30888)) - SW_30907) + 0.1)); double n3_30927 = Jmin(num(fl_30896), (3.0 + double(i32((num(f3559(7.0, s2_30889)) * 7.0)) | i32(0.0)))); double hh_30928 = (((num(fl_30896) * h4_30897) / Jmax(n3_30927, 3.0)) * 0.97); bool whole3_30929 = less(f3559(8.0, s2_30889), Value(0.2), 0);
if (whole3_30929) {
{
Value q2_30930 = ({ Value t59383 = G.BAND_3144; element(t59383, double(i32((num(f3559(9.0, s2_30889)) * 8.0)) | i32(0.0))); });
(void)({ const Value t59384[] = {K_30885, P15_30886, Value(x_30926), Value((g_30898 + 0.4)), Value(SW_30907), Value(((num(fl_30896) * h4_30897) * 0.8)), ({ const Value t59385[] = {get(G.WORD_3154, NM(1029), SITE(37227)), f3559(10.0, s2_30889)}; call(G.pickOf3_3212, undefined, t59385, uint32_t(2)); }), q2_30930, made(SHAPE(561), {Value(true), on13_30903})}; call(G.plate4_3163, undefined, t59384, uint32_t(9)); });
}
} else {
{ Box* e_30931 = box(Value(0.0));
for (bool t59386 = false;; t59386 = true) { if (t59386) { e_30931 = box(e_30931->v); (e_30931->v = Value((num(e_30931->v) + 1.0)));
 } if (!less(e_30931->v, Value(Jmax(n3_30927, 3.0)), 0)) break;
{
if (less(({ const Value t59387[] = {s2_30889, e_30931->v, Value(60.0)}; call(G.hash_228, undefined, t59387, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_30932 = less(({ const Value t59388[] = {s2_30889, e_30931->v, Value(61.0)}; call(G.hash_228, undefined, t59388, uint32_t(3)); }), Value(0.3), 0); Value q2_30933 = ({ Value t59390 = G.BAND_3144; element(t59390, double(i32((num(({ const Value t59389[] = {s2_30889, e_30931->v, Value(62.0)}; call(G.hash_228, undefined, t59389, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_30934 = less(({ const Value t59391[] = {s2_30889, e_30931->v, Value(64.0)}; call(G.hash_228, undefined, t59391, uint32_t(3)); }), Value(0.06), 0); Value put7_30935 = Value(function(w3563, "put7", 2, {Value(x_30926), Value(g_30898), Value(reinterpret_cast<uint64_t>(e_30931), 0), Value(hh_30928), Value(SW_30907), s2_30889, Value(white2_30932), q2_30933, on13_30903, Value(tired2_30934)}, 2));
if (tired2_30934) {
(void)({ const Value t59392[] = {K_30885, P15_30886, put7_30935}; call(G.alive_1867, undefined, t59392, uint32_t(3)); });
} else {
(void)f3563(K_30885, P15_30886, x_30926, g_30898, e_30931, hh_30928, SW_30907, s2_30889, white2_30932, q2_30933, on13_30903, tired2_30934);
}
}
} }
}
(void)({ const Value t59393 = P15_30886; ({ const Value t59394[] = {listed({listed({listed({Value((x_30926 + (SW_30907 / 2.0))), Value((g_30898 + 0.1))}), listed({Value((x_30926 + (SW_30907 / 2.0))), Value((g_30898 + 0.3))})})}), get(K_30885, NM(254), SITE(37228)), Value(1.0)}; invoke(t59393, NM(261), SITE(37229), t59394, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t59397 = ({ const Value t59395 = neon_30895; !truthy(t59395) ? t59395 : Value(less(Z6_30905, Value(60.0), 0)); }); !truthy(t59397) ? t59397 : Value(less(({ const Value t59396[] = {K_30885}; call(G.eve3_3157, undefined, t59396, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t59398[] = {K_30885, ({ Value t59399 = add(X_30890, a2_30887); add(t59399, Value((left_30906 ? 0.5 : (num(w_30888) - 0.5)))); }), ({ Value t59401 = G.BAND_3144; element(t59401, double(i32((num(({ const Value t59400[] = {s2_30889, Value(1.0), Value(62.0)}; call(G.hash_228, undefined, t59400, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3249, undefined, t59398, uint32_t(4)); });
}
Value u_30910 = f3559(11.0, s2_30889);
if (less(u_30910, Value(((0.42 * num(neon_30895)) + 0.1)), 0)) {
{
Value q2_30938 = ({ Value t59402 = G.BAND_3144; element(t59402, double(i32((num(f3559(12.0, s2_30889)) * 8.0)) | i32(0.0))); }); double H6_30939 = (3.4 + (2.0 * num(f3559(13.0, s2_30889))));
(void)({ const Value t59403 = P15_30886; ({ const Value t59404[] = {({ const Value t59405 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t59406[] = {Value(function(w3564, "", 1, {a2_30887, w_30888, Value(top3_30899)}, 2))}; invoke(t59405, NM(16), SITE(37230), t59406, uint32_t(1)); }); }), ({ const Value t59407[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_30893, undefined, t59407, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_30886, NM(250), SITE(37231))))))}; invoke(t59403, NM(261), SITE(37232), t59404, uint32_t(3)); }); });
(void)({ const Value t59408[] = {K_30885, P15_30886, add(a2_30887, Value(0.2)), Value((top3_30899 + 1.2)), Value((num(w_30888) - 0.4)), Value(H6_30939), ({ const Value t59409[] = {({ Arr* t59410 = array(6); spread(t59410, get(G.WORD_3154, NM(1666), SITE(37233))); t59410->push(TX(2256)); t59410->push(TX(2257)); t59410->push(TX(2285)); t59410->push(TX(2286)); t59410->push(TX(2287)); Value{t59410}; }), f3559(14.0, s2_30889)}; call(G.pickOf3_3212, undefined, t59409, uint32_t(2)); }), (less(f3559(15.0, s2_30889), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_30938), made(SHAPE(555), {on13_30903, (less(f3559(15.0, s2_30889), Value(0.4), 0) ? q2_30938 : null)})}; call(G.plate4_3163, undefined, t59408, uint32_t(9)); });
if ((less(({ const Value t59411[] = {K_30885}; call(G.eve3_3157, undefined, t59411, uint32_t(1)); }), Value(0.1), 1) && less(f3559(16.0, s2_30889), Value(0.5), 0))) {
(void)({ const Value t59412[] = {K_30885, P15_30886, listed({listed({listed({add(a2_30887, Value(0.2)), Value((top3_30899 + 1.2))}), listed({Value((num(add(a2_30887, w_30888)) - 0.2)), Value((top3_30899 + 1.2))}), listed({Value((num(add(a2_30887, w_30888)) - 0.2)), Value(((top3_30899 + 1.2) + H6_30939))}), listed({add(a2_30887, Value(0.2)), Value(((top3_30899 + 1.2) + H6_30939))}), listed({add(a2_30887, Value(0.2)), Value((top3_30899 + 1.2))})})}), ({ Value t59413 = G.BAND_3144; element(t59413, double(i32((num(f3559(17.0, s2_30889)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_30903}; call(G.tube4_2429, undefined, t59412, uint32_t(6)); });
}
}
} else {
if (less(u_30910, Value(0.8), 0)) {
{
(void)({ const Value t59414 = P15_30886; ({ const Value t59415[] = {add(a2_30887, Value((num(w_30888) * 0.2))), Value((top3_30899 + 0.3)), Value((num(w_30888) * 0.34)), Value(2.4), ({ const Value t59416[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_30893, undefined, t59416, uint32_t(1)); })}; invoke(t59414, NM(107), SITE(37234), t59415, uint32_t(5)); }); });
(void)({ const Value t59417 = P15_30886; ({ const Value t59418[] = {add(a2_30887, Value((num(w_30888) * 0.62))), Value((top3_30899 + 0.3)), Value((num(w_30888) * 0.24)), Value(1.1), ({ const Value t59419[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30893, undefined, t59419, uint32_t(1)); })}; invoke(t59417, NM(107), SITE(37235), t59418, uint32_t(5)); }); });
if (big3_30904) {
(void)({ const Value t59420 = P15_30886; ({ const Value t59421[] = {listed({listed({listed({add(a2_30887, Value((num(w_30888) * 0.37))), Value((top3_30899 + 2.7))}), listed({add(a2_30887, Value((num(w_30888) * 0.37))), Value((top3_30899 + 6.0))})})}), ({ const Value t59422[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_30893, undefined, t59422, uint32_t(1)); }), Value(1.0)}; invoke(t59420, NM(261), SITE(37236), t59421, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3558(const Call& c) { (void)c;  return Value(f3558(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// scramble 99054
Value f3675(Value K_31636, Value i_31637, Value T5_31638) { Globals& G = *now_; 
Value P15_31639 = ({ const Value t61238[] = {K_31636, T5_31638}; call(G.at7_3264, undefined, t61238, uint32_t(2)); }); Value f3_31640 = ({ const Value t61239[] = {K_31636}; call(G.near6_2424, undefined, t61239, uint32_t(1)); }); const Value t61240 = K_31636; needObject(t61240); Value L3_31641 = get(t61240, NM(186), SITE(38088)); Value c2_31642 = get(t61240, NM(154), SITE(38089)); Value s2_31643 = get(i_31637, NM(131), SITE(38090)); const Value t61241 = T5_31638; needObject(t61241); Value r_31644 = get(t61241, NM(152), SITE(38091));
(void)({ const Value t61242 = P15_31639; ({ const Value t61243[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t61244[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_31640, undefined, t61244, uint32_t(1)); })}; invoke(t61242, NM(107), SITE(38092), t61243, uint32_t(5)); }); });
(void)({ const Value t61245[] = {K_31636, P15_31639, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_31643, made(SHAPE(560), {Value(0.8), Value(0.6)})}; call(G.panes4_3164, undefined, t61245, uint32_t(10)); });
(void)({ const Value t61246[] = {K_31636, P15_31639, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_31643}; call(G.face2_3273, undefined, t61246, uint32_t(8)); });
(void)({ const Value t61247[] = {K_31636, P15_31639, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_31643, Value(3.0))}; call(G.face2_3273, undefined, t61247, uint32_t(8)); });
{ double e_31650 = 0.0;
for (; (e_31650 < 4.0); (e_31650 = (e_31650 + 1.0))) {
(void)({ const Value t61249[] = {K_31636, P15_31639, Value(((-16.4) + (e_31650 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t61250[] = {get(G.WORD_3154, NM(1029), SITE(38093)), ({ const Value t61251[] = {Value((20.0 + e_31650))}; call(r_31644, undefined, t61251, uint32_t(1)); })}; call(G.pickOf3_3212, undefined, t61250, uint32_t(2)); }), ({ Value t61253 = G.BAND_3144; element(t61253, ({ const Value t61252[] = {add(s2_31643, Value(e_31650)), Value(8.0)}; call(G.mod2_3211, undefined, t61252, uint32_t(2)); })); }), made(SHAPE(578), {Value(1.0)})}; call(G.plate4_3163, undefined, t61249, uint32_t(9)); });
} }
(void)({ const Value t61254 = P15_31639; ({ const Value t61255[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t61256[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_31640, undefined, t61256, uint32_t(1)); })}; invoke(t61254, NM(107), SITE(38094), t61255, uint32_t(5)); }); });
(void)({ const Value t61257[] = {K_31636, P15_31639, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_31643, Value(9.0)), made(SHAPE(560), {Value(0.8), Value(0.6)})}; call(G.panes4_3164, undefined, t61257, uint32_t(10)); });
(void)({ const Value t61258[] = {K_31636, P15_31639, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_31643, Value(6.0))}; call(G.face2_3273, undefined, t61258, uint32_t(8)); });
(void)({ const Value t61259[] = {K_31636, P15_31639, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t61260[] = {get(G.WORD_3154, NM(1666), SITE(38095)), ({ const Value t61261[] = {Value(3.0)}; call(r_31644, undefined, t61261, uint32_t(1)); })}; call(G.pickOf3_3212, undefined, t61260, uint32_t(2)); }), ({ Value t61263 = G.BAND_3144; element(t61263, ({ const Value t61262[] = {add(s2_31643, Value(2.0)), Value(8.0)}; call(G.mod2_3211, undefined, t61262, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3163, undefined, t61259, uint32_t(9)); });
Value g_31645 = ({ const Value t61264 = c2_31642; ({ const Value t61265[] = {({ const Value t61266 = P15_31639; ({ const Value t61267[] = {Value((-9.0))}; invoke(t61266, NM(108), SITE(38096), t61267, uint32_t(1)); }); }), Value(0.0), ({ const Value t61268 = P15_31639; ({ const Value t61269[] = {Value(9.0)}; invoke(t61268, NM(108), SITE(38097), t61269, uint32_t(1)); }); }), Value(0.0)}; invoke(t61264, NM(280), SITE(38098), t61265, uint32_t(4)); }); }); Value ga_31646 = ({ const Value t61270 = L3_31641; ({ const Value t61271[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t61270, NM(282), SITE(38099), t61271, uint32_t(1)); }); }); Value hi_31647 = ({ const Value t61272 = K_31636; ({ const Value t61273[] = {ga_31646, get(L3_31641, NM(289), SITE(38100)), Value(0.45)}; invoke(t61272, NM(249), SITE(38101), t61273, uint32_t(3)); }); });
(void)({ const Value t61274 = g_31645; ({ const Value t61275[] = {Value(0.0), ({ const Value t61276 = K_31636; ({ const Value t61277[] = {({ const Value t61278 = K_31636; ({ const Value t61279[] = {ga_31646, G.BLACK20_3140, Value(0.3)}; invoke(t61278, NM(249), SITE(38102), t61279, uint32_t(3)); }); })}; invoke(t61276, NM(248), SITE(38103), t61277, uint32_t(1)); }); })}; invoke(t61274, NM(43), SITE(38104), t61275, uint32_t(2)); }); });
(void)({ const Value t61280 = g_31645; ({ const Value t61281[] = {Value(0.36), ({ const Value t61282 = K_31636; ({ const Value t61283[] = {hi_31647}; invoke(t61282, NM(248), SITE(38105), t61283, uint32_t(1)); }); })}; invoke(t61280, NM(43), SITE(38106), t61281, uint32_t(2)); }); });
(void)({ const Value t61284 = g_31645; ({ const Value t61285[] = {Value(1.0), ({ const Value t61286 = K_31636; ({ const Value t61287[] = {({ const Value t61288 = K_31636; ({ const Value t61289[] = {ga_31646, G.BLACK20_3140, Value(0.34)}; invoke(t61288, NM(249), SITE(38107), t61289, uint32_t(3)); }); })}; invoke(t61286, NM(248), SITE(38108), t61287, uint32_t(1)); }); })}; invoke(t61284, NM(43), SITE(38109), t61285, uint32_t(2)); }); });
(void)({ const Value t61290 = P15_31639; ({ const Value t61291[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_31645}; invoke(t61290, NM(107), SITE(38110), t61291, uint32_t(5)); }); });
{ double e_31651 = 1.0;
for (; (e_31651 < 9.0); (e_31651 = (e_31651 + 1.0))) {
(void)({ const Value t61293 = P15_31639; ({ const Value t61294[] = {Value((-9.0)), Value((e_31651 * 3.0)), Value(18.0), Value(0.3), ({ const Value t61295[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_31640, undefined, t61295, uint32_t(1)); }), Value(false)}; invoke(t61293, NM(107), SITE(38111), t61294, uint32_t(6)); }); });
} }
if (less(({ const Value t61296[] = {K_31636}; call(G.eve3_3157, undefined, t61296, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_31652 = 0.0;
for (; (e_31652 < 8.0); (e_31652 = (e_31652 + 1.0))) {
if (((e_31652 < 3.0) || less(({ const Value t61298[] = {Value((30.0 + e_31652))}; call(r_31644, undefined, t61298, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t61299 = P15_31639; ({ const Value t61300[] = {Value((-9.0)), Value(((e_31652 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t61301 = K_31636; ({ const Value t61302[] = {({ const Value t61303 = K_31636; ({ const Value t61304[] = {G.WARM24_3138, G.COOL5_3139, ({ const Value t61305[] = {Value((40.0 + e_31652))}; call(r_31644, undefined, t61305, uint32_t(1)); })}; invoke(t61303, NM(249), SITE(38112), t61304, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t61306[] = {K_31636}; call(G.eve3_3157, undefined, t61306, uint32_t(1)); }))))}; invoke(t61301, NM(248), SITE(38113), t61302, uint32_t(2)); }); }), Value(false)}; invoke(t61299, NM(107), SITE(38114), t61300, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t61307[] = {K_31636, P15_31639, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t61309 = listed({TX(2338), TX(2339), TX(2340)}); element(t61309, ({ const Value t61308[] = {s2_31643, Value(3.0)}; call(G.mod2_3211, undefined, t61308, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate4_3163, undefined, t61307, uint32_t(9)); });
(void)({ const Value t61310 = P15_31639; ({ const Value t61311[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t61312 = K_31636; ({ const Value t61313[] = {({ const Value t61314 = K_31636; ({ const Value t61315[] = {({ const Value t61316 = L3_31641; ({ const Value t61317[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61316, NM(282), SITE(38115), t61317, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t61318[] = {K_31636}; call(G.eve3_3157, undefined, t61318, uint32_t(1)); })))))}; invoke(t61314, NM(249), SITE(38116), t61315, uint32_t(3)); }); })}; invoke(t61312, NM(248), SITE(38117), t61313, uint32_t(1)); }); })}; invoke(t61310, NM(107), SITE(38118), t61311, uint32_t(5)); }); });
(void)({ const Value t61319 = P15_31639; ({ const Value t61320[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t61321[] = {K_31636, ({ Value t61323 = G.BAND_3144; element(t61323, ({ const Value t61322[] = {s2_31643, Value(8.0)}; call(G.mod2_3211, undefined, t61322, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3159, undefined, t61321, uint32_t(3)); })}; invoke(t61319, NM(107), SITE(38119), t61320, uint32_t(5)); }); });
(void)({ const Value t61324 = P15_31639; ({ const Value t61325[] = {({ const Value t61326[] = {get(G.WORD_3154, NM(886), SITE(38120)), ({ const Value t61327[] = {Value(4.0)}; call(r_31644, undefined, t61327, uint32_t(1)); })}; call(G.pickOf3_3212, undefined, t61326, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t61328 = K_31636; ({ const Value t61329[] = {G.WHITE24_3137, Value(0.95)}; invoke(t61328, NM(248), SITE(38121), t61329, uint32_t(2)); }); })}; invoke(t61324, NM(37), SITE(38122), t61325, uint32_t(5)); }); });
(void)({ const Value t61330 = P15_31639; ({ const Value t61331[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t61332[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_31640, undefined, t61332, uint32_t(1)); })}; invoke(t61330, NM(107), SITE(38123), t61331, uint32_t(5)); }); });
(void)({ const Value t61333 = P15_31639; ({ const Value t61334[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t61335 = K_31636; ({ const Value t61336[] = {({ const Value t61337 = K_31636; ({ const Value t61338[] = {({ const Value t61339 = L3_31641; ({ const Value t61340[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61339, NM(282), SITE(38124), t61340, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t61341[] = {K_31636}; call(G.eve3_3157, undefined, t61341, uint32_t(1)); })))))}; invoke(t61337, NM(249), SITE(38125), t61338, uint32_t(3)); }); })}; invoke(t61335, NM(248), SITE(38126), t61336, uint32_t(1)); }); })}; invoke(t61333, NM(107), SITE(38127), t61334, uint32_t(5)); }); });
double y_31648 = (-1.05);
(void)({ const Value t61342 = P15_31639; ({ const Value t61343[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t61344[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_31640, undefined, t61344, uint32_t(1)); }), Value(false)}; invoke(t61342, NM(260), SITE(38128), t61343, uint32_t(3)); }); });
{ double e_31653 = 0.0;
for (; (e_31653 < 11.0); (e_31653 = (e_31653 + 1.0))) {
{
double x_31654 = ((-8.2) + (e_31653 * 1.62));
(void)({ const Value t61346 = P15_31639; ({ const Value t61347[] = {listed({listed({Value(x_31654), Value((-0.16))}), listed({Value((x_31654 + 0.8)), Value((-0.16))}), listed({Value(((x_31654 + 0.8) + ((x_31654 + 0.8) * 0.12))), Value(y_31648)}), listed({Value((x_31654 + (x_31654 * 0.12))), Value(y_31648)})}), ({ const Value t61348[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_31640, undefined, t61348, uint32_t(1)); }), Value(false)}; invoke(t61346, NM(260), SITE(38129), t61347, uint32_t(3)); }); });
}
} }
double walk6_31649 = Jmod(num(({ double t61350 = (num(get(K_31636, NM(148), SITE(38130))) * 0.036); add(Value(t61350), ({ const Value t61349[] = {Value(5.0)}; call(r_31644, undefined, t61349, uint32_t(1)); })); })), 1.0);
(void)({ const Value t61351[] = {K_31636, Value((num(get(i_31637, NM(77), SITE(38131))) - 13.0)), Value((num(get(i_31637, NM(133), SITE(38132))) - 0.6)), Value(6.0), s2_31643, Value(7.0)}; call(G.crowd_3266, undefined, t61351, uint32_t(6)); });
(void)({ const Value t61352[] = {K_31636, add(get(i_31637, NM(77), SITE(38133)), Value(13.0)), Value((num(get(i_31637, NM(133), SITE(38134))) - 0.6)), Value(6.0), add(s2_31643, Value(1.0)), Value(7.0)}; call(G.crowd_3266, undefined, t61352, uint32_t(6)); });
{ double e_31655 = 0.0;
for (; (e_31655 < 9.0); (e_31655 = (e_31655 + 1.0))) {
{
double d_31656 = (truthy(double(i32(e_31655) & i32(1.0))) ? 1.0 : (-1.0)); double u_31657 = (((walk6_31649 * 34.0) - 4.0) - (2.4 * num(({ const Value t61354[] = {s2_31643, Value(e_31655), Value(8.0)}; call(G.hash_228, undefined, t61354, uint32_t(3)); })))); Value a2_31658 = ({ const Value t61355[] = {Value(u_31657), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3207, undefined, t61355, uint32_t(4)); });
if (less(a2_31658, Value(0.02), 1)) {
{
Value g0_31659 = get(c2_31642, NM(45), SITE(38135));
(void)({ const double t61356 = (num(g0_31659) * num(a2_31658)); set(c2_31642, NM(45), Value(t61356), SITE(38136)); t61356; });
(void)({ const Value t61357 = K_31636; ({ const Value t61358[] = {add(get(i_31637, NM(77), SITE(38137)), Value((d_31656 * (u_31657 - 13.0)))), Value(({ double t61359 = (num(get(i_31637, NM(133), SITE(38138))) - 0.3); (t61359 - (0.5 * Jmod(e_31655, 3.0))); })), ({ Obj* t61360 = object(4); copyInto(t61360, ({ const Value t61361 = K_31636; ({ const Value t61362[] = {Value(({ double t61363 = (num(s2_31643) * 3.0); (t61363 + e_31655); }))}; invoke(t61361, NM(368), SITE(38139), t61362, uint32_t(1)); }); })); t61360->put(NM(139), Value(d_31656)); t61360->put(NM(136), Value(((u_31657 / 0.72) * M_PI))); t61360->put(NM(57), ((Jmod(e_31655, 4.0) == 1.0) ? TX(76) : ({ 0.0; undefined; }))); Value{t61360}; })}; invoke(t61357, NM(151), SITE(38140), t61358, uint32_t(3)); }); });
(void)({ const Value t61364 = g0_31659; set(c2_31642, NM(45), t61364, SITE(38141)); t61364; });
}
}
}
} }
(void)f3676(K_31636, P15_31639, (-10.6), 0.0, s2_31643);
(void)f3676(K_31636, P15_31639, 10.6, 1.0, s2_31643);
return undefined;
}
Value w3675(const Call& c) { (void)c;  return Value(f3675(c[0], c[1], c[2])); }
// lanterngate 99205
Value f3686(Value K_31739, Value i_31740, Value T5_31741) { Globals& G = *now_; 
Value P15_31742 = ({ const Value t61639[] = {K_31739, T5_31741}; call(G.at7_3264, undefined, t61639, uint32_t(2)); }); Value s2_31743 = get(i_31740, NM(131), SITE(38266));
(void)f3653(K_31739, P15_31742, 0.0, 11.6, made(SHAPE(580), {Value(1.0), TX(2352), TX(2353), s2_31743}));
for (Walk t61640(listed({Value((-1.0)), Value(1.0)})); t61640.next();) { Value d_31745 = t61640.now();
{
(void)({ const Value t61641[] = {K_31739, P15_31742, Value((num(d_31745) * 9.0)), Value(2.4)}; call(G.lantern_3258, undefined, t61641, uint32_t(4)); });
}
}
Value t_31744 = ({ const Value t61642[] = {K_31739}; call(G.hourOf_3146, undefined, t61642, uint32_t(1)); });
if ((less(t_31744, Value(6.0), 1) && less(t_31744, Value(22.0), 0))) {
{
{ double e_31746 = 0.0;
for (; (e_31746 < 5.0); (e_31746 = (e_31746 + 1.0))) {
(void)({ const Value t61644[] = {K_31739, get(i_31740, NM(77), SITE(38267)), Value(({ double t61645 = (num(get(i_31740, NM(133), SITE(38268))) - 0.7); (t61645 - (0.2 * Jmod(e_31746, 3.0))); })), Value(({ double t61646 = (num(s2_31743) * 5.0); (t61646 + e_31746); })), Value(24.0), Value((0.7 + (0.1 * e_31746))), ((Jmod(e_31746, 3.0) == 0.0) ? made(SHAPE(579), {TX(2354)}) : Value(object()))}; call(G.goes_3268, undefined, t61644, uint32_t(7)); });
} }
(void)({ const Value t61647[] = {K_31739, add(get(i_31740, NM(77), SITE(38269)), Value(7.0)), Value((num(get(i_31740, NM(133), SITE(38270))) - 0.7)), Value(2.0), s2_31743, Value(5.0), made(SHAPE(118), {TX(665)})}; call(G.crowd_3266, undefined, t61647, uint32_t(7)); });
}
}
return undefined;
}
Value w3686(const Call& c) { (void)c;  return Value(f3686(c[0], c[1], c[2])); }
// levelcrossing 99354
Value f3699(Value K_31863, Value i_31864, Value T5_31865) { Globals& G = *now_; 
Value P15_31866 = ({ const Value t61958[] = {K_31863, T5_31865}; call(G.at7_3264, undefined, t61958, uint32_t(2)); }); Value f3_31867 = ({ const Value t61959[] = {K_31863}; call(G.near6_2424, undefined, t61959, uint32_t(1)); }); const Value t61960 = K_31863; needObject(t61960); Value L3_31868 = get(t61960, NM(186), SITE(38390)); Value c2_31869 = get(t61960, NM(154), SITE(38391)); Value s2_31870 = get(i_31864, NM(131), SITE(38392)); Value z2_31871 = add(get(i_31864, NM(133), SITE(38393)), Value(7.0)); double m22_31872 = ({ Value t61961 = get(K_31863, NM(196), SITE(38394)); (num(t61961) / num(add(z2_31871, get(K_31863, NM(300), SITE(38395))))); }); Value Q4_31873 = ({ const Value t61962[] = {K_31863, ({ const Value t61963 = K_31863; ({ const Value t61964[] = {get(i_31864, NM(77), SITE(38396)), z2_31871}; invoke(t61963, NM(311), SITE(38397), t61964, uint32_t(2)); }); }), Value(({ Value t61965 = get(T5_31865, NM(8), SITE(38398)); (num(t61965) - ((0.4 * num(get(T5_31865, NM(250), SITE(38399)))) * 1.0)); })), Value(m22_31872), get(T5_31865, NM(48), SITE(38400))}; call(G.pen6_3148, undefined, t61962, uint32_t(5)); }); const Value t61967 = ({ const Value t61966[] = {i_31864, get(K_31863, NM(148), SITE(38401))}; call(G.gateAt_366, undefined, t61966, uint32_t(2)); }); needObject(t61967); Value t_31874 = get(t61967, NM(147), SITE(38402)); Value on13_31875 = get(t61967, NM(126), SITE(38403)); double dir_31876 = (truthy(double(i32(num(s2_31870)) & i32(1.0))) ? 1.0 : (-1.0)); double v_31877 = 17.0; double x_31878 = (((num(t_31874) - 20.0) * v_31877) * dir_31876); double low9_31879 = ({ Value t61970 = ({ const Value t61968[] = {t_31874, Value(6.0), Value(11.0)}; call(G.ease_227, undefined, t61968, uint32_t(3)); }); (num(t61970) * (1.0 - num(({ const Value t61969[] = {t_31874, Value((20.0 + (num(add(get(G.GATE2_3275, NM(58), SITE(38404)), Value(60.0))) / v_31877))), Value((23.0 + (num(add(get(G.GATE2_3275, NM(58), SITE(38405)), Value(60.0))) / v_31877)))}; call(G.ease_227, undefined, t61969, uint32_t(3)); })))); });
(void)({ const Value t61971 = P15_31866; ({ const Value t61972[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t61973[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_31867, undefined, t61973, uint32_t(1)); }), Value(false)}; invoke(t61971, NM(260), SITE(38406), t61972, uint32_t(3)); }); });
(void)({ const Value t61974 = P15_31866; ({ const Value t61975[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t61976[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_31867, undefined, t61976, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_31866, NM(250), SITE(38407))))))}; invoke(t61974, NM(261), SITE(38408), t61975, uint32_t(3)); }); });
(void)({ const Value t61977 = P15_31866; ({ const Value t61978[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t61979[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_31867, undefined, t61979, uint32_t(1)); }), Value(false)}; invoke(t61977, NM(260), SITE(38409), t61978, uint32_t(3)); }); });
(void)({ const Value t61980 = P15_31866; ({ const Value t61981[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t61982[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_31867, undefined, t61982, uint32_t(1)); }), Value(false)}; invoke(t61980, NM(260), SITE(38410), t61981, uint32_t(3)); }); });
{
Value l_31881 = Value(array());
{ double e_31882 = 0.0;
for (; (e_31882 < 150.0); (e_31882 = (e_31882 + 1.0))) {
{
double a2_31883 = ((-60.0) + (e_31882 * 0.8));
if ((std::fabs(a2_31883) > 4.8)) {
(void)({ const Value t61984 = l_31881; ({ const Value t61985[] = {listed({listed({Value(a2_31883), Value(0.5)}), listed({Value((a2_31883 - (0.04 * Jsign(a2_31883)))), Value(0.02)})})}; invoke(t61984, NM(2), SITE(38411), t61985, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61986 = P15_31866; ({ const Value t61987[] = {l_31881, ({ const Value t61988[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_31867, undefined, t61988, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_31866, NM(250), SITE(38412))))))}; invoke(t61986, NM(261), SITE(38413), t61987, uint32_t(3)); }); });
}
(void)({ const Value t61989 = P15_31866; ({ const Value t61990[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t61991[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_31867, undefined, t61991, uint32_t(1)); }), Value(false)}; invoke(t61989, NM(260), SITE(38414), t61990, uint32_t(3)); }); });
(void)({ const Value t61992 = P15_31866; ({ const Value t61993[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t61994[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_31867, undefined, t61994, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_31866, NM(250), SITE(38415))))))}; invoke(t61992, NM(261), SITE(38416), t61993, uint32_t(3)); }); });
if ((std::fabs(x_31878) < 160.0)) {
{ double e_31884 = 0.0;
for (; (e_31884 < 4.0); (e_31884 = (e_31884 + 1.0))) {
(void)({ double t61997 = (x_31878 - ((dir_31876 * e_31884) * 20.2)); bool t61998 = (e_31884 == 0.0); bool t61999 = (e_31884 == 3.0); f3701(K_31863, Q4_31873, t61997, dir_31876, t61998, t61999, ({ const Value t61996[] = {s2_31870, Value(4.0)}; call(G.mod2_3211, undefined, t61996, uint32_t(2)); })); });
} }
}
Value poles3_31880 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t62000 = P15_31866; ({ const Value t62001[] = {({ Arr* t62002 = array(3); spread(t62002, ({ const Value t62003 = poles3_31880; ({ const Value t62004[] = {Value(function(w3700, "", 1, {}, 2))}; invoke(t62003, NM(16), SITE(38417), t62004, uint32_t(1)); }); })); t62002->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t62002->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t62002}; }), ({ const Value t62005[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_31867, undefined, t62005, uint32_t(1)); }), Value(1.0)}; invoke(t62000, NM(261), SITE(38418), t62001, uint32_t(3)); }); });
for (Walk t62006(listed({Value((-1.0)), Value(1.0)})); t62006.next();) { Value d_31886 = t62006.now();
{
double a2_31887 = (num(d_31886) * 5.4);
(void)({ const Value t62007 = P15_31866; ({ const Value t62008[] = {Value((a2_31887 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t62009[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_31867, undefined, t62009, uint32_t(1)); })}; invoke(t62007, NM(107), SITE(38419), t62008, uint32_t(5)); }); });
{ double e_31894 = 0.0;
for (; (e_31894 < 4.0); (e_31894 = (e_31894 + 1.0))) {
(void)({ const Value t62011 = P15_31866; ({ const Value t62012[] = {Value((a2_31887 - 0.09)), Value((0.4 + (e_31894 * 0.9))), Value(0.18), Value(0.42), ({ const Value t62013[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_31867, undefined, t62013, uint32_t(1)); }), Value(false)}; invoke(t62011, NM(107), SITE(38420), t62012, uint32_t(6)); }); });
} }
(void)({ const Value t62014 = P15_31866; ({ const Value t62015[] = {listed({listed({listed({Value((a2_31887 - 0.8)), Value(4.4)}), listed({Value((a2_31887 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_31887 - 0.8)), Value(3.4)}), listed({Value((a2_31887 + 0.8)), Value(4.4)})})}), ({ const Value t62016[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_31867, undefined, t62016, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_31866, NM(250), SITE(38421))))))}; invoke(t62014, NM(261), SITE(38422), t62015, uint32_t(3)); }); });
(void)({ const Value t62017 = P15_31866; ({ const Value t62018[] = {Value((a2_31887 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t62019[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_31867, undefined, t62019, uint32_t(1)); })}; invoke(t62017, NM(107), SITE(38423), t62018, uint32_t(5)); }); });
for (Walk t62020(listed({Value((-0.5)), Value(0.5)})); t62020.next();) { Value u_31895 = t62020.now();
{
Value hot3_31896 = ({ const Value t62022 = on13_31875; !truthy(t62022) ? t62022 : Value(({ double t62021 = double(i32(std::floor((num(get(K_31863, NM(148), SITE(38424))) * 1.7))) & i32(1.0)); (t62021 == (less(u_31895, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t62023 = P15_31866; ({ const Value t62024[] = {add(Value(a2_31887), u_31895), Value(2.75), Value(0.18), (truthy(hot3_31896) ? ({ const Value t62025 = K_31863; ({ const Value t62026[] = {G.RED16_3141}; invoke(t62025, NM(248), SITE(38425), t62026, uint32_t(1)); }); }) : ({ const Value t62027[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_31867, undefined, t62027, uint32_t(1)); })), Value(false)}; invoke(t62023, NM(246), SITE(38426), t62024, uint32_t(5)); }); });
if (truthy(hot3_31896)) {
(void)({ const Value t62028[] = {K_31863, ({ const Value t62029 = P15_31866; ({ const Value t62030[] = {add(Value(a2_31887), u_31895)}; invoke(t62029, NM(108), SITE(38427), t62030, uint32_t(1)); }); }), ({ const Value t62031 = P15_31866; ({ const Value t62032[] = {Value(2.75)}; invoke(t62031, NM(256), SITE(38428), t62032, uint32_t(1)); }); }), Value((2.2 * num(get(P15_31866, NM(250), SITE(38429))))), G.RED16_3141, Value(0.5)}; call(G.glow3_2428, undefined, t62028, uint32_t(6)); });
}
}
}
double an2_31888 = ((1.0 - low9_31879) * 1.45); double L__31889 = 4.8; double px3_31890 = (a2_31887 - (num(d_31886) * 0.1)); double ex_31891 = (px3_31890 - ((num(d_31886) * L__31889) * std::cos(an2_31888))); double ey_31892 = (1.0 + (L__31889 * std::sin(an2_31888)));
(void)({ const Value t62033 = P15_31866; ({ const Value t62034[] = {listed({listed({listed({Value(px3_31890), Value(1.0)}), listed({Value(ex_31891), Value(ey_31892)})})}), ({ const Value t62035[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_31867, undefined, t62035, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_31866, NM(250), SITE(38430))))))}; invoke(t62033, NM(261), SITE(38431), t62034, uint32_t(3)); }); });
Value l_31893 = Value(array());
{ double e_31897 = 0.0;
for (; (e_31897 < 5.0); (e_31897 = (e_31897 + 1.0))) {
(void)({ const Value t62037 = l_31893; ({ const Value t62038[] = {listed({listed({({ const Value t62039[] = {Value(px3_31890), Value(ex_31891), Value(((e_31897 / 5.0) + 0.02))}; call(G.mix3_225, undefined, t62039, uint32_t(3)); }), ({ const Value t62040[] = {Value(1.0), Value(ey_31892), Value(((e_31897 / 5.0) + 0.02))}; call(G.mix3_225, undefined, t62040, uint32_t(3)); })}), listed({({ const Value t62041[] = {Value(px3_31890), Value(ex_31891), Value(((e_31897 / 5.0) + 0.11))}; call(G.mix3_225, undefined, t62041, uint32_t(3)); }), ({ const Value t62042[] = {Value(1.0), Value(ey_31892), Value(((e_31897 / 5.0) + 0.11))}; call(G.mix3_225, undefined, t62042, uint32_t(3)); })})})}; invoke(t62037, NM(2), SITE(38432), t62038, uint32_t(1)); }); });
} }
(void)({ const Value t62043 = P15_31866; ({ const Value t62044[] = {l_31893, ({ const Value t62045[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_31867, undefined, t62045, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_31866, NM(250), SITE(38433))))))}; invoke(t62043, NM(261), SITE(38434), t62044, uint32_t(3)); }); });
}
}
(void)({ const Value t62046 = P15_31866; ({ const Value t62047[] = {TX(2392), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t62046, NM(37), SITE(38435), t62047, uint32_t(5)); }); });
if (truthy(({ const Value t62050 = on13_31875; !truthy(t62050) ? t62050 : Value(less(({ const Value t62048 = T5_31865; ({ const Value t62049[] = {Value(6.0)}; invoke(t62048, NM(152), SITE(38436), t62049, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t62051[] = {K_31863, add(get(i_31864, NM(77), SITE(38437)), Value(3.0)), Value((num(get(i_31864, NM(133), SITE(38438))) - 1.0)), Value(2.0), s2_31870, Value(3.0)}; call(G.crowd_3266, undefined, t62051, uint32_t(6)); });
(void)G.goes_3268;
}
}
return undefined;
}
Value w3699(const Call& c) { (void)c;  return Value(f3699(c[0], c[1], c[2])); }
// hut7 99593
Value f3715(Value K_32029, Value x_32030, Value y_32031, Value m3_32032, Value o_32033) { Globals& G = *now_; 
double s2_32034 = std::fabs(({ double t62546 = (num(get(o_32033, NM(135), SITE(38699))) * 7.0); (t62546 + (num(get(o_32033, NM(140), SITE(38700))) * 3.0)); })); Value P15_32036 = ({ const Value t62547[] = {K_32029, x_32030, y_32031, m3_32032, ({ const Value t62548 = K_32029; ({ const Value t62549[] = {get(K_32029, NM(48), SITE(38701)), Value(0.5)}; invoke(t62548, NM(248), SITE(38702), t62549, uint32_t(2)); }); })}; call(G.pen6_3148, undefined, t62547, uint32_t(5)); }); bool snow2_32038 = (equal(get(({ const Value t62550 = get(K_32029, NM(144), SITE(38703)); ({ const Value t62551[] = {get(o_32033, NM(108), SITE(38704))}; invoke(t62550, NM(53), SITE(38705), t62551, uint32_t(1)); }); }), NM(393), SITE(38706)), TX(2397)) && less(f3716(1.0, s2_32034), Value(0.6), 0)); double w_32039 = (11.0 + (4.0 * num(f3716(2.0, s2_32034)))); bool white2_32040 = less(get(K_32029, NM(347), SITE(38707)), Value(0.3), 1);
(void)({ const double t62552 = 0.7; set(get(K_32029, NM(154), SITE(38708)), NM(177), Value(t62552), SITE(38709)); t62552; });
(void)({ const Value t62553 = P15_32036; ({ const Value t62554[] = {Value(((-w_32039) / 2.0)), Value(0.0), Value(w_32039), Value(3.2), f3717(G.PLASTER4_3254, K_32029, o_32033)}; invoke(t62553, NM(107), SITE(38710), t62554, uint32_t(5)); }); });
(void)({ const Value t62555 = P15_32036; ({ const Value t62556[] = {Value(((-w_32039) / 2.0)), Value(0.0), Value(w_32039), Value(1.1), f3717(element(G.WOOD4_3253, Jmod(s2_32034, 3.0)), K_32029, o_32033)}; invoke(t62555, NM(107), SITE(38711), t62556, uint32_t(5)); }); });
Value col_32041 = f3717((white2_32040 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_32038 ? G.THATCH4_3279 : ({ Value t62557 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t62557, double(i32((num(f3716(3.0, s2_32034)) * 4.0)) | i32(0.0))); }))), K_32029, o_32033);
if (snow2_32038) {
(void)({ const Value t62558 = P15_32036; ({ const Value t62559[] = {listed({listed({Value((((-w_32039) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_32039) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_32039 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_32039 / 2.0) + 0.8)), Value(2.8)})}), col_32041}; invoke(t62558, NM(260), SITE(38712), t62559, uint32_t(2)); }); });
} else {
(void)({ const Value t62560[] = {K_32029, P15_32036, Value(0.0), Value(w_32039), Value(3.1), Value(3.2), col_32041, made(SHAPE(569), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_3166, undefined, t62560, uint32_t(8)); });
}
if (truthy(get(o_32033, NM(30), SITE(38713)))) {
{
(void)({ const Value t62561 = P15_32036; ({ const Value t62562[] = {Value(((w_32039 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3717(listed({Value(232.0), Value(230.0), Value(222.0)}), K_32029, o_32033)}; invoke(t62561, NM(107), SITE(38714), t62562, uint32_t(5)); }); });
(void)({ const Value t62563 = P15_32036; ({ const Value t62564[] = {listed({listed({Value(((w_32039 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_32039 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_32039 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_32039 / 2.0) + 7.4)), Value(4.1)})}), f3717((white2_32040 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_32029, o_32033)}; invoke(t62563, NM(260), SITE(38715), t62564, uint32_t(2)); }); });
(void)({ const Value t62565 = P15_32036; ({ const Value t62566[] = {Value((((-w_32039) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3717(listed({Value(130.0), Value(120.0), Value(108.0)}), K_32029, o_32033)}; invoke(t62565, NM(107), SITE(38716), t62566, uint32_t(5)); }); });
}
}
if (less(get(o_32033, NM(219), SITE(38717)), Value(0.02), 1)) {
{
(void)({ Value t62570 = get(K_32029, NM(154), SITE(38720)); ({ const Value t62569 = ({ const Value t62567 = K_32029; ({ const Value t62568[] = {G.WARM24_3138, get(o_32033, NM(219), SITE(38718))}; invoke(t62567, NM(248), SITE(38719), t62568, uint32_t(2)); }); }); set(t62570, NM(25), t62569, SITE(38721)); t62569; }); });
(void)({ const Value t62571 = get(K_32029, NM(154), SITE(38722)); ({ const Value t62572[] = {({ const Value t62573 = P15_32036; ({ const Value t62574[] = {Value(((-w_32039) * 0.3))}; invoke(t62573, NM(108), SITE(38723), t62574, uint32_t(1)); }); }), ({ const Value t62575 = P15_32036; ({ const Value t62576[] = {Value(2.4)}; invoke(t62575, NM(256), SITE(38724), t62576, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_32032)))), Value(Jmax(1.2, (1.1 * num(m3_32032))))}; invoke(t62571, NM(44), SITE(38725), t62572, uint32_t(4)); }); });
(void)({ const Value t62577 = get(K_32029, NM(154), SITE(38726)); ({ const Value t62578[] = {({ const Value t62579 = P15_32036; ({ const Value t62580[] = {Value((w_32039 * 0.1))}; invoke(t62579, NM(108), SITE(38727), t62580, uint32_t(1)); }); }), ({ const Value t62581 = P15_32036; ({ const Value t62582[] = {Value(2.4)}; invoke(t62581, NM(256), SITE(38728), t62582, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_32032)))), Value(Jmax(1.2, (1.1 * num(m3_32032))))}; invoke(t62577, NM(44), SITE(38729), t62578, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3715(const Call& c) { (void)c;  return Value(f3715(c[0], c[1], c[2], c[3], c[4])); }
// function 100766
Value w3740(const Call& c) { (void)c;     Value v_32211 = c[0]; 
return Value((num(v_32211) * 0.9));
}
// strollers 100828
Value f3741(Value K_32212) { Globals& G = *now_; 
Value t_32213 = ({ const Value t62995[] = {K_32212}; call(G.hourOf_3146, undefined, t62995, uint32_t(1)); }); double G17_32214 = 3.6; const Value t62996 = K_32212; needObject(t62996); Value c2_32215 = get(t62996, NM(154), SITE(38951)); Value world_32216 = get(t62996, NM(144), SITE(38952)); Value d_32217 = ({ const Value t62997[] = {K_32212}; call(G.dayOf2_3145, undefined, t62997, uint32_t(1)); }); bool dress9_32218 = less(get(get(K_32212, NM(145), SITE(38953)), NM(128), SITE(38954)), Value(0.1), 0);
double any2_32219 = 0.0;
for (Walk t62998(listed({get(K_32212, NM(142), SITE(38955)), get(K_32212, NM(77), SITE(38956)), get(K_32212, NM(143), SITE(38957))})); t62998.next();) { Value X_32220 = t62998.now();
if (truthy(({ Value t63003 = G.CROWD_3319; element(t63003, ({ Value t63000; t63000 = ({ const Value t63002 = ({ const Value t63001[] = {K_32212, X_32220}; call(G.lookAt2_3214, undefined, t63001, uint32_t(2)); }); if (t63002.none()) goto L62999; get(t63002, NM(116), SITE(38958)); }); L62999: t63000; })); }))) {
(void)(any2_32219 = 1.0);
}
}
if (!truthy(any2_32219)) {
return undefined;
}
{ double row7_32221 = 0.0;
for (; (row7_32221 < 3.0); (row7_32221 = (row7_32221 + 1.0))) {
{ double i_32222 = std::floor(((num(get(K_32212, NM(142), SITE(38959))) - 26.0) / G17_32214)); double e_32223 = std::ceil((num(add(get(K_32212, NM(143), SITE(38960)), Value(26.0))) / G17_32214));
for (; (i_32222 <= e_32223); (i_32222 = (i_32222 + 1.0))) {
{
double s2_32224 = ({ double t63006 = (i_32222 * 3.0); (t63006 + row7_32221); }); Value h4_32225 = ({ const Value t63007[] = {Value(s2_32224), Value(71.0)}; call(G.hash_228, undefined, t63007, uint32_t(2)); }); double X02_32226 = (num(({ double t63009 = i_32222; add(Value(t63009), ({ const Value t63008[] = {Value(s2_32224), Value(72.0)}; call(G.hash_228, undefined, t63008, uint32_t(2)); })); })) * G17_32214); Value look7_32227 = ({ Value t63011; t63011 = ({ const Value t63013 = ({ const Value t63012[] = {K_32212, Value(X02_32226)}; call(G.lookAt2_3214, undefined, t63012, uint32_t(2)); }); if (t63013.none()) goto L63010; get(t63013, NM(116), SITE(38961)); }); L63010: t63011; }); Value n3_32228 = element(G.CROWD_3319, look7_32227);
if (!truthy(n3_32228)) {
continue;
}
Value on13_32229 = ({ const Value t63014[] = {Value((((({ double t63019 = (num(n3_32228) * num(({ const Value t63016 = ({ const Value t63015 = element(G.BUSY_3321, look7_32227); truthy(t63015) ? t63015 : G.DAYTIME_3322; }); ({ const Value t63017[] = {t_32213}; call(t63016, undefined, t63017, uint32_t(1)); }); }))); (t63019 * (1.0 - (0.45 * num(({ const Value t63018[] = {Value((num(get(get(K_32212, NM(145), SITE(38962)), NM(128), SITE(38963))) * 2.0))}; call(G.clamp4_224, undefined, t63018, uint32_t(1)); }))))); }) * 0.62) - num(h4_32225)) * 45.0))}; call(G.clamp4_224, undefined, t63014, uint32_t(1)); });
if ((((((less(on13_32229, Value(0.02), 0) || less(({ const Value t63020 = world_32216; ({ const Value t63021[] = {Value((X02_32226 - 24.0))}; invoke(t63020, NM(417), SITE(38964), t63021, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63022 = world_32216; ({ const Value t63023[] = {Value(X02_32226)}; invoke(t63022, NM(417), SITE(38965), t63023, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63024 = world_32216; ({ const Value t63025[] = {Value((X02_32226 + 24.0))}; invoke(t63024, NM(417), SITE(38966), t63025, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t63027; t63027 = ({ const Value t63029 = ({ const Value t63028[] = {K_32212, Value((X02_32226 - 25.0))}; call(G.lookAt2_3214, undefined, t63028, uint32_t(2)); }); if (t63029.none()) goto L63026; get(t63029, NM(116), SITE(38967)); }); L63026: t63027; }))) || !truthy(({ Value t63031; t63031 = ({ const Value t63033 = ({ const Value t63032[] = {K_32212, Value((X02_32226 + 25.0))}; call(G.lookAt2_3214, undefined, t63032, uint32_t(2)); }); if (t63033.none()) goto L63030; get(t63033, NM(116), SITE(38968)); }); L63030: t63031; })))) {
continue;
}
double dir_32230 = (less(({ const Value t63034[] = {Value(s2_32224), Value(73.0)}; call(G.hash_228, undefined, t63034, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_32231 = less(({ const Value t63035[] = {Value(s2_32224), Value(74.0)}; call(G.hash_228, undefined, t63035, uint32_t(2)); }), Value(0.14), 0); const Value t63039 = listOf((still12_32231 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t63036[] = {get(K_32212, NM(148), SITE(38969)), Value((0.8 + (0.75 * num(({ const Value t63037[] = {Value(s2_32224), Value(75.0)}; call(G.hash_228, undefined, t63037, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t63038[] = {Value(s2_32224), Value(76.0)}; call(G.hash_228, undefined, t63038, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3208, undefined, t63036, uint32_t(5)); }))); Value u_32232 = element(t63039, 0.0); Value a2_32233 = element(t63039, 1.0);
if (((num(a2_32233) * num(on13_32229)) < 0.03)) {
continue;
}
Value g_32234 = get(c2_32215, NM(45), SITE(38970)); double z_32235 = ({ double t63041 = (46.2 - (row7_32221 * 1.35)); (t63041 + (0.5 * num(({ const Value t63040[] = {Value(s2_32224), Value(77.0)}; call(G.hash_228, undefined, t63040, uint32_t(2)); })))); }); double X_32236 = (X02_32226 + (dir_32230 * num(u_32232))); bool pair3_32237 = (!still12_32231 && less(({ const Value t63042[] = {Value(s2_32224), Value(78.0)}; call(G.hash_228, undefined, t63042, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t63043 = ((num(g_32234) * num(a2_32233)) * num(on13_32229)); set(c2_32215, NM(45), Value(t63043), SITE(38971)); t63043; });

if (pair3_32237) {
(void)f3742((X_32236 - (dir_32230 * 0.75)), (s2_32224 + 50021.0), still12_32231, u_32232, look7_32227, dress9_32218, t_32213, K_32212, z_32235, d_32217, dir_32230);
}
(void)f3742(X_32236, s2_32224, still12_32231, u_32232, look7_32227, dress9_32218, t_32213, K_32212, z_32235, d_32217, dir_32230);
(void)({ const Value t63044 = g_32234; set(c2_32215, NM(45), t63044, SITE(38972)); t63044; });
}
} }
} }
return undefined;
}
// crowns 103620
Value f3766(Value sc_32429, Value X_32430, Value z_32431, Value side7_32432) { Globals& G = *now_; 
Value w_32433 = get(sc_32429, NM(4), SITE(39137));
if (!equal(get(get(w_32433, NM(78), SITE(39138)), NM(49), SITE(39139)), TX(136))) {
return f766(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_32434 = ({ const Value t63396[] = {z_32431}; call(G.rowOf2_3401, undefined, t63396, uint32_t(1)); }); Value sd_32435 = get(w_32433, NM(131), SITE(39140)); Value x_32436 = add(X_32430, Value((less(side7_32432, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_32437 = ({ Value t63398 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t63398, (less(({ const Value t63397[] = {sd_32435, Value(80.0), Value(double(i32((num(x_32436) / 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t63397, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t63401 = ({ const Value t63399[] = {sd_32435, add(Value(3585.0), n3_32434), Value((num(x_32436) / 130.0))}; call(G.noise_229, undefined, t63399, uint32_t(3)); }); add(t63401, Value((0.3 * num(({ const Value t63400[] = {sd_32435, add(Value(3586.0), n3_32434), Value((num(x_32436) / 40.0))}; call(G.noise_229, undefined, t63400, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_32437;
}
Value d_32438 = get(sc_32429, NM(348), SITE(39141)); Value r_32439 = ({ const Value t63402 = G.WHEN_3150; ({ const Value t63403[] = {d_32438}; invoke(t63402, NM(651), SITE(39142), t63403, uint32_t(1)); }); }); double b_32440 = ({ Value t63406 = ({ const Value t63404 = G.WHEN_3150; ({ const Value t63405[] = {d_32438}; invoke(t63404, NM(291), SITE(39143), t63405, uint32_t(1)); }); }); (num(t63406) * (1.0 - num(r_32439))); });
return ({ const Value t63407[] = {({ const Value t63408[] = {f766((less(({ const Value t63409[] = {sd_32435, Value(81.0), Value(double(i32((num(x_32436) / 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t63409, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t63410[] = {sd_32435, Value(82.0), Value(double(i32((num(x_32436) / 20.0)) | i32(0.0)))}; call(G.hash_228, undefined, t63410, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_32439}; call(G.mixc5_3398, undefined, t63408, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_32440 * 0.85))}; call(G.mixc5_3398, undefined, t63407, uint32_t(3)); });
}
// brush 104047
Value w3833(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33044 = c[0]; Value out10_33045 = c[1]; Value S03_33046 = c[2]; Value S110_33047 = c[3]; Value all6_33048 = c[4]; const Value t64287 = c[5]; needObject(t64287); Value tun_33049 = get(t64287, NM(1699), SITE(39658)); Value bri_33050 = get(t64287, NM(1700), SITE(39659)); Value town2_33051 = get(t64287, NM(124), SITE(39660)); Value stops2_33052 = get(t64287, NM(1701), SITE(39661)); Value rl2_33053 = c[6]; 
Value w_33054 = get(sc_33044, NM(4), SITE(39662)); Value sd_33055 = get(w_33054, NM(131), SITE(39663)); Value was_33056 = ({ const Value t64288 = get(out10_33045, NM(1696), SITE(39664)); truthy(t64288) ? t64288 : Value(0.0); }); Value keep4_33057 = ({ const Value t64297 = ({ const Value t64291 = ({ const Value t64290 = out10_33045; Value t64289 = get(t64290, NM(668), SITE(39665)); if (!truthy(t64289)) { t64289 = construct(global(NM(412), SITE(39667)), nullptr, uint32_t(0)); set(t64290, NM(668), t64289, SITE(39666)); } t64289; }); ({ const Value t64292[] = {S03_33046}; invoke(t64291, NM(191), SITE(39668), t64292, uint32_t(1)); }); }); truthy(t64297) ? t64297 : ({ const Value t64295 = ({ const Value t64293 = get(out10_33045, NM(668), SITE(39669)); ({ const Value t64294[] = {S03_33046, f3820(sc_33044, S03_33046, S110_33047)}; invoke(t64293, NM(194), SITE(39670), t64294, uint32_t(2)); }); }); ({ const Value t64296[] = {S03_33046}; invoke(t64295, NM(191), SITE(39671), t64296, uint32_t(1)); }); }); }); Value look7_33058 = ({ Value t64299 = (less(get(sc_33044, NM(347), SITE(39672)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t64299, ({ const Value t64298 = get(get(sc_33044, NM(146), SITE(39673)), NM(1370), SITE(39674)); truthy(t64298) ? t64298 : TX(2); })); });
for (Walk t64300(bri_33050); t64300.next();) { Value b_33059 = t64300.now();
{
if (truthy(({ const Value t64303 = ({ const Value t64302 = ({ const Value t64301 = get(b_33059, NM(388), SITE(39675)); truthy(t64301) ? t64301 : Value(less(get(b_33059, NM(469), SITE(39676)), Value(7.0), 0)); }); truthy(t64302) ? t64302 : Value(less(S110_33047, Value((num(get(b_33059, NM(77), SITE(39677))) - 45.0)), 0)); }); truthy(t64303) ? t64303 : Value(less(S03_33046, add(get(b_33059, NM(75), SITE(39678)), Value(45.0)), 1)); }))) {
continue;
}
const Value t64307 = listOf(({ const Value t64304 = w_33054; ({ const Value t64305[] = {Value((num(({ Value t64306 = get(b_33059, NM(77), SITE(39679)); add(t64306, get(b_33059, NM(75), SITE(39680))); })) / 2.0))}; invoke(t64304, NM(416), SITE(39681), t64305, uint32_t(1)); }); })); Value ra_33060 = element(t64307, 0.0); Value rb_33061 = element(t64307, 1.0); Value rt_33062 = element(t64307, 2.0); Value L3_33063 = ({ Value t64310 = G.BRUSH_3432; element(t64310, (truthy(({ const bool t64309 = equal(get(get(w_33054, NM(78), SITE(39684)), NM(49), SITE(39685)), TX(74)); !t64309 ? Value(t64309) : get(({ Value t64308 = get(get(sc_33044, NM(78), SITE(39686)), NM(389), SITE(39687)); element(t64308, (less(rt_33062, Value(0.5), 0) ? ra_33060 : rb_33061)); }), NM(1579), SITE(39688)); })) ? TX(890) : get(get(w_33054, NM(78), SITE(39682)), NM(49), SITE(39683)))); });
{ Box* j_33064 = box(Value(0.0)); double d_33065 = 3.6;
for (bool t64312 = false;; t64312 = true) { if (t64312) { j_33064 = box(j_33064->v); (j_33064->v = Value((num(j_33064->v) + 1.0)));
(void)(d_33065 = ({ double t64311 = d_33065; (t64311 + (1.8 + (d_33065 * 0.1))); }));
 } if (!(d_33065 < 27.0)) break;
for (Walk t64313(listed({Value((-1.0)), Value(1.0)})); t64313.next();) { Value side7_33066 = t64313.now();
{
double G17_33067 = (1.8 + (d_33065 * 0.07));
{ Box* i_33068 = box(Value(std::ceil((Jmax(num(S03_33046), (num(get(b_33059, NM(77), SITE(39689))) - 45.0)) / G17_33067))));
for (bool t64314 = false;; t64314 = true) { if (t64314) { i_33068 = box(i_33068->v); (i_33068->v = Value((num(i_33068->v) + 1.0)));
 } if (!({ double t64315 = (num(i_33068->v) * G17_33067); (t64315 < Jmin(num(S110_33047), num(add(get(b_33059, NM(75), SITE(39690)), Value(45.0))))); })) break;
{
if (((num(({ const Value t64316 = get(out10_33045, NM(1696), SITE(39691)); truthy(t64316) ? t64316 : Value(0.0); })) - num(was_33056)) > 1000.0)) {
return undefined;
}
Value r_33069 = Value(function(w3834, "r", 1, {sd_33055, Value(reinterpret_cast<uint64_t>(i_33068), 0), Value(reinterpret_cast<uint64_t>(j_33064), 0), side7_33066}, 2)); double X_33070 = ({ double t64318 = (num(S110_33047) - 0.01); Jmin(t64318, (num(({ Value t64317 = i_33068->v; add(t64317, Value((0.9 * num(f3834(Value(0.0), sd_33055, i_33068, j_33064, side7_33066))))); })) * G17_33067)); }); double D10_33071 = ({ double t64319 = d_33065; (t64319 + ((num(f3834(Value(1.0), sd_33055, i_33068, j_33064, side7_33066)) - 0.3) * 1.4)); }); double away3_33072 = ({ double t64320 = (num(get(b_33059, NM(77), SITE(39692))) - X_33070); Jmax(t64320, (X_33070 - num(get(b_33059, NM(75), SITE(39693))))); }); double z_33073 = ((less(side7_33066, Value(0.0), 0) ? 36.0 : 49.0) + D10_33071);
if (truthy(({ const Value t64337 = ({ const Value t64335 = ({ const Value t64332 = ({ const bool t64328 = (((away3_33072 < 1.5) && (D10_33071 < 7.0)) || ({ Value t64325 = f3834(Value(2.0), sd_33055, i_33068, j_33064, side7_33066); less(t64325, Value(({ double t64324 = (0.9 * (1.0 - num(({ const Value t64321[] = {Value(away3_33072), Value(25.0), Value(45.0)}; call(G.ease_227, undefined, t64321, uint32_t(3)); })))); (t64324 * num(({ const Value t64322[] = {({ const Value t64323[] = {sd_33055, Value(1731.0), Value((X_33070 / 13.0)), Value((z_33073 / 9.0))}; call(G.noise2_230, undefined, t64323, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_227, undefined, t64322, uint32_t(3)); }))); })), 1); })); t64328 ? Value(t64328) : ({ const Value t64326 = tun_33049; ({ const Value t64327[] = {Value(function(w3835, "", 1, {Value(X_33070)}, 2))}; invoke(t64326, NM(55), SITE(39694), t64327, uint32_t(1)); }); }); }); truthy(t64332) ? t64332 : ({ const bool t64331 = less(side7_33066, Value(0.0), 1); !t64331 ? Value(t64331) : ({ const Value t64329 = stops2_33052; ({ const Value t64330[] = {Value(function(w3836, "", 1, {Value(X_33070)}, 2))}; invoke(t64329, NM(55), SITE(39695), t64330, uint32_t(1)); }); }); }); }); truthy(t64335) ? t64335 : ({ const Value t64333 = town2_33051; ({ const Value t64334[] = {Value(function(w3837, "", 1, {Value(X_33070)}, 2))}; invoke(t64333, NM(55), SITE(39696), t64334, uint32_t(1)); }); }); }); truthy(t64337) ? t64337 : ({ const Value t64336[] = {keep4_33057, Value(X_33070), Value(D10_33071), side7_33066}; call(G.held3_3431, undefined, t64336, uint32_t(4)); }); }))) {
continue;
}
Value p_33074 = ({ const Value t64338 = sc_33044; ({ const Value t64339[] = {Value(X_33070), out10_33045}; invoke(t64338, NM(188), SITE(39697), t64339, uint32_t(2)); }); }); Value o_33075 = add((less(side7_33066, Value(0.0), 0) ? get(p_33074, NM(1688), SITE(39698)) : get(p_33074, NM(1689), SITE(39699))), Value(D10_33071)); Value h4_33076 = ({ const Value t64340 = sc_33044; ({ const Value t64341[] = {p_33074, side7_33066, o_33075, Value(X_33070)}; invoke(t64340, NM(1194), SITE(39700), t64341, uint32_t(4)); }); }); double hx7_33077 = (num(({ const Value t64342 = sc_33044; ({ const Value t64343[] = {({ const Value t64344 = sc_33044; ({ const Value t64345[] = {Value((X_33070 + 2.0)), out10_33045}; invoke(t64344, NM(188), SITE(39701), t64345, uint32_t(2)); }); }), side7_33066, o_33075, Value((X_33070 + 2.0))}; invoke(t64342, NM(1194), SITE(39702), t64343, uint32_t(4)); }); })) - num(h4_33076)); double hd_33078 = (num(({ const Value t64346 = sc_33044; ({ const Value t64347[] = {p_33074, side7_33066, add(o_33075, Value(2.0)), Value(X_33070)}; invoke(t64346, NM(1194), SITE(39703), t64347, uint32_t(4)); }); })) - num(h4_33076)); Value at15_33079 = f3855(get(sc_33044, NM(78), SITE(39704)), b_33059, z_33073, side7_33066);
if (truthy(({ const Value t64360 = ({ const bool t64357 = (((Jhypot(hx7_33077, hd_33078) > 3.0) || ((!equal(at15_33079, null) && (std::fabs((X_33070 - num(at15_33079))) < 9.0)) && ({ double t64348 = (num(get(p_33074, NM(215), SITE(39705))) - num(h4_33076)); (t64348 > (num(get(b_33059, NM(469), SITE(39706))) * 0.5)); }))) || !equal(({ const Value t64349 = sc_33044; ({ const Value t64350[] = {Value(X_33070), ({ const Value t64351 = sc_33044; ({ const Value t64352[] = {p_33074, Value((num(side7_33066) * num(o_33075)))}; invoke(t64351, NM(1697), SITE(39707), t64352, uint32_t(2)); }); }), h4_33076}; invoke(t64349, NM(1497), SITE(39708), t64350, uint32_t(3)); }); }), null)); t64357 ? Value(t64357) : ({ const Value t64356 = ({ const bool t64353 = less(side7_33066, Value(0.0), 0); !t64353 ? Value(t64353) : lengthOf(rl2_33053, SITE(39709)); }); !truthy(t64356) ? t64356 : Value(less(({ const Value t64354 = get(sc_33044, NM(1096), SITE(39710)); ({ const Value t64355[] = {rl2_33053, Value(X_33070), add(Value(30.0), o_33075)}; invoke(t64354, NM(193), SITE(39711), t64355, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64360) ? t64360 : get(({ const Value t64358 = sc_33044; ({ const Value t64359[] = {Value(X_33070), Value(z_33073), h4_33076, side7_33066}; invoke(t64358, NM(1693), SITE(39712), t64359, uint32_t(4)); }); }), NM(298), SITE(39713)); }))) {
continue;
}
Value u_33080 = f3834(Value(4.0), sd_33055, i_33068, j_33064, side7_33066); const Value t64363 = listOf(({ const Value t64361 = L3_33063; ({ const Value t64362[] = {Value(function(w3838, "", 1, {u_33080}, 2))}; invoke(t64361, NM(370), SITE(39714), t64362, uint32_t(1)); }); })); Value name_33081 = element(t64363, 0.0); Value low9_33082 = element(t64363, 2.0);
for (Walk t64364(((Jhypot(hx7_33077, hd_33078) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t64364.next();) { Value cross5_33088 = t64364.now();
(void)({ Value t64369 = get(sc_33044, NM(146), SITE(39715)); double t64370 = ({ double t64366 = (num(low9_33082) * (1.0 + (0.9 * num(f3834(Value(5.0), sd_33055, i_33068, j_33064, side7_33066))))); (t64366 * (0.75 + (0.5 * num(({ const Value t64365[] = {Value(D10_33071), Value(4.0), Value(14.0)}; call(G.ease_227, undefined, t64365, uint32_t(3)); }))))); }); double t64371 = (truthy(({ const Value t64367 = G.SHRUB_3425; ({ const Value t64368[] = {name_33081}; invoke(t64367, NM(57), SITE(39716), t64368, uint32_t(1)); }); })) ? 0.16 : (equal(name_33081, TX(2372)) ? 0.1 : 0.04)); f3824(out10_33045, all6_33048, t64369, p_33074, side7_33066, o_33075, Value(X_33070), h4_33076, (hx7_33077 * 1.5), (hd_33078 * 1.5), name_33081, t64370, Value(t64371), r_33069, num(i_33068->v), look7_33058, cross5_33088, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// patch3 104451
Value f3893(Value sc_33500, Value L3_33501, Value l_33502, Value side7_33503, Value o_33504, double j_33505) { 
Value W9_33506 = get(o_33504, NM(799), SITE(40211)); Value K_33507 = ({ const Value t65069 = l_33502; ({ const Value t65070[] = {Value(function(w3894, "", 1, {}, 2))}; invoke(t65069, NM(16), SITE(40212), t65070, uint32_t(1)); }); }); Value wet7_33508 = ({ const Value t65071 = l_33502; ({ const Value t65072[] = {Value(function(w3895, "", 2, {}, 2)), Value(0.0)}; invoke(t65071, NM(459), SITE(40213), t65072, uint32_t(2)); }); });
if (equal(wet7_33508, Value(4.0))) {
{
(void)f3890(L3_33501, l_33502, 1.0, Value(function(w3896, "", 0, {o_33504}, 2)), W9_33506, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_33508)) {
{
(void)f3941(sc_33500, L3_33501, l_33502, side7_33503, o_33504);
return undefined;
}
}
(void)f3897(sc_33500, L3_33501, l_33502, K_33507, side7_33503, o_33504, j_33505);
return undefined;
}
// wordCard 105070
Value f3977(Value K_33913, Value i_33914) { Globals& G = *now_; 
Value q2_33915 = ({ const Value t65710[] = {get(K_33913, NM(144), SITE(40757)), i_33914}; call(G.wordFor_3485, undefined, t65710, uint32_t(2)); }); Value H6_33916 = ({ const Value t65711 = get(K_33913, NM(144), SITE(40758)); ({ const Value t65712[] = {get(i_33914, NM(77), SITE(40759))}; invoke(t65711, NM(40), SITE(40760), t65712, uint32_t(1)); }); });
if (truthy(q2_33915)) {
(void)f233(K_33913, ({ const Value t65715 = f850(K_33913, i_33914, ({ const Value t65713 = K_33913; ({ const Value t65714[] = {get(K_33913, NM(48), SITE(40761)), Value(0.0)}; invoke(t65713, NM(248), SITE(40762), t65714, uint32_t(2)); }); }), H6_33916); ({ const Value t65716[] = {Value(25.0)}; call(t65715, undefined, t65716, uint32_t(1)); }); }), q2_33915);
}
return undefined;
}
// wx 105944
double f4034(Value s2_34351, Value t_34294, Value K_34298) { 
return ({ double t66812 = Jmod((num(s2_34351) - num(get(t_34294, NM(77), SITE(41293)))), 3600.0); (t66812 + (truthy(get(K_34298, NM(65), SITE(41294))) ? 10000.0 : 1.0)); });
}
// function 108637
Value w4120(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value R4_34850 = c.fn->held_()[1]; const Value out10_34848 = c.fn->held_()[2];  Value i_35055 = c[0]; Value X_35056 = c[1]; Value h4_35057 = c[2]; 
if (less(({ const Value t67487[] = {Value(0.0)}; call(h4_35057, undefined, t67487, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35058 = ({ Value t67489 = add(L3_34849, Value(1.0)); add(t67489, Value((7.6 * num(({ const Value t67488[] = {Value(1.0)}; call(h4_35057, undefined, t67488, uint32_t(1)); }))))); }); double k_35059 = ((num(({ const Value t67490[] = {Value(2.0)}; call(h4_35057, undefined, t67490, uint32_t(1)); })) - 0.5) * 5.0); double g_35060 = (5.0 + (9.0 * num(({ const Value t67491[] = {Value(3.0)}; call(h4_35057, undefined, t67491, uint32_t(1)); }))));
for (Walk t67492(listed({Value(0.0), Value(1.45)})); t67492.next();) { Value e_35061 = t67492.now();
{
Value l_35062 = Value(array());
{ double j_35063 = 0.0;
for (; (j_35063 < 6.0); (j_35063 = (j_35063 + 1.0))) {
{
double u_35064 = (j_35063 / 5.0);
Value oo_35065 = add(add(o_35058, e_35061), Value(((k_35059 * u_35064) * u_35064)));
(void)({ const Value t67494 = l_35062; ({ const Value t67495[] = {listed({add(X_35056, Value((g_35060 * u_35064))), Value(Jmax(num(L3_34849), Jmin(num(R4_34850), num(oo_35065))))})}; invoke(t67494, NM(2), SITE(41549), t67495, uint32_t(1)); }); });
}
} }
(void)({ const Value t67496 = out10_34848; ({ const Value t67497[] = {made(SHAPE(616), {l_35062, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t67496, NM(2), SITE(41550), t67497, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// on13 108763
Value f4133(Value s2_35141, Value o_35142, Value P15_35124, double S03_35126, double step4_35131, Value at15_35125) { Globals& G = *now_; 
Value i_35143 = ({ const Value t67646[] = {Value(0.0), ({ const Value t67647[] = {Value((num(lengthOf(P15_35124, SITE(41635))) - 2.0)), ({ const Value t67648[] = {Value(((num(s2_35141) - S03_35126) / step4_35131))}; call(G.floor7_3597, undefined, t67648, uint32_t(1)); })}; call(G.min10_3595, undefined, t67647, uint32_t(2)); })}; call(G.max10_3596, undefined, t67646, uint32_t(2)); }); double u_35144 = ((num(s2_35141) - num(get(element(P15_35124, i_35143), NM(77), SITE(41636)))) / step4_35131); Value a2_35145 = ({ const Value t67649[] = {element(P15_35124, i_35143), Value((-num(o_35142))), get(element(P15_35124, i_35143), NM(215), SITE(41637))}; call(at15_35125, undefined, t67649, uint32_t(3)); }); Value b_35146 = ({ const Value t67650[] = {element(P15_35124, add(i_35143, Value(1.0))), Value((-num(o_35142))), get(element(P15_35124, add(i_35143, Value(1.0))), NM(215), SITE(41638))}; call(at15_35125, undefined, t67650, uint32_t(3)); });
return listed({({ Value t67652 = element(a2_35145, 0.0); add(t67652, Value((({ Value t67651 = element(b_35146, 0.0); (num(t67651) - num(element(a2_35145, 0.0))); }) * u_35144))); }), ({ Value t67654 = element(a2_35145, 1.0); add(t67654, Value((({ Value t67653 = element(b_35146, 1.0); (num(t67653) - num(element(a2_35145, 1.0))); }) * u_35144))); }), ({ Value t67656 = element(a2_35145, 2.0); add(t67656, Value((({ Value t67655 = element(b_35146, 2.0); (num(t67655) - num(element(a2_35145, 2.0))); }) * u_35144))); })});
}
// function 110922
Value w4194(const Call& c) { (void)c;   const Value r_35688 = c.fn->held_()[0];  Value q2_35702 = c[0]; 
return Value(((((((!equal(q2_35702, r_35688) && ({ Value t68741 = get(q2_35702, NM(237), SITE(42338)); less(t68741, get(r_35688, NM(237), SITE(42339)), 1); })) && ({ Value t68742 = get(q2_35702, NM(238), SITE(42340)); less(t68742, get(r_35688, NM(238), SITE(42341)), 0); })) && ({ Value t68743 = get(q2_35702, NM(239), SITE(42342)); less(t68743, add(get(r_35688, NM(239), SITE(42343)), Value(0.3)), 1); })) && ({ Value t68744 = get(q2_35702, NM(240), SITE(42344)); less(t68744, get(r_35688, NM(240), SITE(42345)), 0); })) && less(get(q2_35702, NM(4), SITE(42346)), Value(3.0), 0)) && less(get(q2_35702, NM(197), SITE(42347)), Value(0.5), 1)));
}
// function 111168
Value w4216(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35802 = c.fn->held_()[0]; const double G17_35785 = num(c.fn->held_()[1]);  Value e_35809 = c[0]; 
return (less(({ const Value t68985[] = {Value(({ Value t68986 = element(e_35809, 1.0); (num(t68986) - num(get(s2_35802, NM(240), SITE(42654)))); }))}; call(G.abs10_3670, undefined, t68985, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_35809, 0.0), Value((num(element(e_35809, 1.0)) - G17_35785))}) : e_35809);
}
// y 112248
Value f4385(Value i_36759, Value Y_36745, double s2_36749) { 
return add(Y_36745, Value((s2_36749 * num(add(i_36759, Value(0.65))))));
}
// function 113617
Value w4484(const Call& c) { (void)c;     Value v_37396 = c[0]; 
return Value((num(v_37396) / 255.0));
}
// at15 113655
Value f4486(Value X_37423, double o_37424, Value h4_37425, Value A3_37415, Value m3_37417, Value e_37420) { 
Value p_37426 = ({ const Value t71779 = get(A3_37415, NM(1459), SITE(44696)); ({ const Value t71780[] = {add(get(m3_37417, NM(77), SITE(44697)), X_37423), Value(o_37424), h4_37425}; invoke(t71779, NM(853), SITE(44698), t71780, uint32_t(3)); }); });
return listed({Value(({ Value t71781 = element(p_37426, 0.0); (num(t71781) - num(element(e_37420, 0.0))); })), Value(({ Value t71782 = element(p_37426, 1.0); (num(t71782) - num(element(e_37420, 1.0))); })), Value(({ Value t71783 = element(p_37426, 2.0); (num(t71783) - num(element(e_37420, 2.0))); }))});
}
// chute 113753
Value f4495(Value A3_37474, Value st4_37475, Value lit7_37476) { if (missing(lit7_37476)) lit7_37476 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_37477 = ({ Value t71929; t71929 = ({ const Value t71930 = get(st4_37475, NM(117), SITE(44799)); if (t71930.none()) goto L71928; get(t71930, NM(1816), SITE(44800)); }); L71928: t71929; }); Value me_37478 = get(get(A3_37474, NM(1007), SITE(44801)), NM(872), SITE(44802));
if (((!truthy(q2_37477) || !less(get(q2_37477, NM(542), SITE(44803)), Value(0.05), 1)) || !truthy(me_37478))) {
return undefined;
}
Value gl_37479 = get(A3_37474, NM(327), SITE(44804)); Value T5_37480 = ({ const Value t71932 = A3_37474; Value t71931 = get(t71932, NM(1679), SITE(44805)); if (!truthy(t71931)) { t71931 = ({ const Value t71933 = Value(function(w4496, "", 0, {gl_37479}, 2)); call(t71933, undefined, nullptr, uint32_t(0)); }); set(t71932, NM(1679), t71931, SITE(44806)); } t71931; }); Value f3_37481 = get(q2_37477, NM(542), SITE(44807)); double r_37482 = Jmax(0.2, (num(get(q2_37477, NM(152), SITE(44808))) * num(f3_37481))); double s2_37483 = ({ double t71936 = ({ Value t71935 = ({ Value t71934 = get(get(get(A3_37474, NM(4), SITE(44809)), NM(117), SITE(44810)), NM(77), SITE(44811)); add(t71934, get(get(st4_37475, NM(117), SITE(44812)), NM(1798), SITE(44813))); }); (num(t71935) - num(get(st4_37475, NM(58), SITE(44814)))); }); (t71936 - num(get(q2_37477, NM(232), SITE(44815)))); }); Value c2_37484 = ({ const Value t71937 = get(A3_37474, NM(1459), SITE(44816)); ({ const Value t71938[] = {Value(s2_37483), ({ Value t71939 = get(get(A3_37474, NM(1007), SITE(44817)), NM(109), SITE(44818)); add(t71939, Value((std::sin(num(get(q2_37477, NM(120), SITE(44819)))) * 2.0))); }), Value(Jmax((r_37482 * 0.97), num(({ Value t71940 = add(get(q2_37477, NM(197), SITE(44820)), Value(0.25)); add(t71940, Value((0.35 * num(f3_37481)))); }))))}; invoke(t71937, NM(853), SITE(44821), t71938, uint32_t(3)); }); }); Value e_37485 = get(A3_37474, NM(832), SITE(44822)); Value X_37486 = get(A3_37474, NM(1496), SITE(44823)); Value b_37487 = Value(array());
Value k_37490 = listed({({ const Value t71941 = get(A3_37474, NM(1459), SITE(44824)); ({ const Value t71942[] = {add(Value(s2_37483), get(q2_37477, NM(232), SITE(44825))), get(get(A3_37474, NM(1007), SITE(44826)), NM(109), SITE(44827)), get(q2_37477, NM(197), SITE(44828))}; invoke(t71941, NM(853), SITE(44829), t71942, uint32_t(3)); }); })});
{ double i_37506 = 0.0;
for (; (i_37506 < 6.0); (i_37506 = (i_37506 + 1.0))) {
{
double t_37507 = (((i_37506 / 6.0) * M_PI) * 2.0);
(void)f4499(f4498(Value((std::cos(t_37507) * 0.92)), Value((std::sin(t_37507) * 0.92)), c2_37484, X_37486, r_37482), X_37486, k_37490, b_37487, e_37485);
}
} }
for (Walk t71944(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71944.next();) { const Value t71945 = listOf(t71944.now()); Value x_37508 = element(t71945, 0.0); Value y_37509 = element(t71945, 1.0);
(void)({ Value t71946 = f4498(x_37508, y_37509, c2_37484, X_37486, r_37482); double t71947 = (0.5 + (num(x_37508) * 0.463)); f4497(t71946, t71947, (0.5 - (num(y_37509) * 0.463)), b_37487, e_37485); });
}
(void)({ const Value t71948 = gl_37479; ({ const Value t71949[] = {TX(2466), made(SHAPE(653), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t71950 = lit7_37476; ({ const Value t71951[] = {Value(function(w4501, "", 1, {}, 2))}; invoke(t71950, NM(16), SITE(44830), t71951, uint32_t(1)); }); })})}; invoke(t71948, NM(625), SITE(44831), t71949, uint32_t(2)); }); });
(void)({ const Value t71952 = gl_37479; ({ const Value t71953[] = {T5_37480}; invoke(t71952, NM(946), SITE(44832), t71953, uint32_t(1)); }); });
(void)({ const Value t71954 = get(gl_37479, NM(251), SITE(44833)); ({ const Value t71955[] = {element(get(get(get(get(gl_37479, NM(236), SITE(44834)), NM(1717), SITE(44835)), NM(878), SITE(44836)), NM(53), SITE(44837)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t71954, NM(1726), SITE(44838), t71955, uint32_t(4)); }); });
(void)({ const Value t71956 = gl_37479; ({ const Value t71957[] = {TX(2466), ({ const Value t71958[] = {b_37487}; construct(global(NM(528), SITE(44839)), t71958, uint32_t(1)); }), lengthOf(b_37487, SITE(44840))}; invoke(t71956, NM(818), SITE(44841), t71957, uint32_t(3)); }); });
return undefined;
}
Value w4495(const Call& c) { (void)c;  return Value(f4495(c[0], c[1], c[2])); }
// V4 113760
Value f4497(Value p_37493, double u_37494, double v_37495, Value b_37487, Value e_37485) { 
return ({ const Value t71963 = b_37487; ({ const Value t71964[] = {Value(({ Value t71965 = element(p_37493, 0.0); (num(t71965) - num(element(e_37485, 0.0))); })), Value(({ Value t71966 = element(p_37493, 1.0); (num(t71966) - num(element(e_37485, 1.0))); })), Value(({ Value t71967 = element(p_37493, 2.0); (num(t71967) - num(element(e_37485, 2.0))); })), Value(u_37494), Value(v_37495)}; invoke(t71963, NM(2), SITE(44844), t71964, uint32_t(5)); }); });
}
// spot6 113841
Value f4515(double i_37566, Value w_37557, double gap3_37563, Value pole2_37562, Value sc_37553, Value land2_37558, double z_37564, Value out10_37556) { Globals& G = *now_; 
double X_37567 = ((i_37566 + (0.15 * num(({ const Value t72064[] = {get(w_37557, NM(131), SITE(44923)), Value(640.0), Value(i_37566)}; call(G.hash_228, undefined, t72064, uint32_t(3)); })))) * gap3_37563); Value q2_37568 = ({ const Value t72065 = w_37557; ({ const Value t72066[] = {Value(X_37567)}; invoke(t72065, NM(424), SITE(44924), t72066, uint32_t(1)); }); });
if ((!truthy(q2_37568) || !equal(get(q2_37568, NM(478), SITE(44925)), pole2_37562))) {
return null;
}
Value R4_37569 = ({ const Value t72070 = ({ Value t72069 = get(get(sc_37553, NM(78), SITE(44926)), NM(389), SITE(44927)); element(t72069, get(({ const Value t72067 = w_37557; ({ const Value t72068[] = {Value(X_37567), Value(12.0)}; invoke(t72067, NM(53), SITE(44928), t72068, uint32_t(2)); }); }), NM(393), SITE(44929))); }); truthy(t72070) ? t72070 : Value(object()); }); Value h4_37570 = ({ const Value t72071 = land2_37558; ({ const Value t72072[] = {Value(X_37567), Value(z_37564)}; invoke(t72071, NM(53), SITE(44930), t72072, uint32_t(2)); }); });
if (truthy(({ const Value t72085 = ({ const Value t72080 = get(({ const Value t72073 = w_37557; ({ const Value t72074[] = {Value(X_37567), Value(12.0)}; invoke(t72073, NM(53), SITE(44931), t72074, uint32_t(2)); }); }), NM(471), SITE(44932)); truthy(t72080) ? t72080 : ({ Value t72076; t72076 = ({ const Value t72077 = get(land2_37558, NM(349), SITE(44933)); const Value t72078 = get(t72077, NM(508), SITE(44934)); if (t72078.none()) goto L72075; ({ const Value t72079[] = {Value(X_37567), Value(z_37564)}; call(t72078, t72077, t72079, uint32_t(2)); }); }); L72075: t72076; }); }); truthy(t72085) ? t72085 : Value(!less(h4_37570, (truthy(get(R4_37569, NM(477), SITE(44940))) ? Value((Jmax(0.0, num(({ const Value t72084 = ({ Value t72082; t72082 = ({ const Value t72083 = get(R4_37569, NM(437), SITE(44935)); if (t72083.none()) goto L72081; get(t72083, NM(438), SITE(44936)); }); L72081: t72082; }); truthy(t72084) ? t72084 : Value(0.0); }))) + 0.5)) : (truthy(get(R4_37569, NM(437), SITE(44939))) ? add(get(get(R4_37569, NM(437), SITE(44937)), NM(438), SITE(44938)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_37571 = ({ const Value t72086 = sc_37553; ({ const Value t72087[] = {Value(X_37567), out10_37556}; invoke(t72086, NM(188), SITE(44941), t72087, uint32_t(2)); }); }); double o_37572 = (30.0 - z_37564);
return made(SHAPE(654), {Value(X_37567), p_37571, Value(o_37572), ({ const Value t72088 = sc_37553; ({ const Value t72089[] = {p_37571, Value((-1.0)), Value((-o_37572)), Value(X_37567)}; invoke(t72088, NM(1194), SITE(44942), t72089, uint32_t(4)); }); })});
}
// f3 117174
Value f4650(double i2_38363, double H6_38335, Value top3_38338, double k_38333, Value d_38336, double W9_38334) { 
double y_38364 = Jround(((H6_38335 - 2.0) - (num(element(top3_38338, i2_38363)) * k_38333)));
return ({ Value t73045 = element(top3_38338, i2_38363); add(t73045, Value((({ double t73044 = (f4651(y_38364, H6_38335, d_38336, W9_38334, i2_38363) - 1.0); (t73044 + f4651((y_38364 - 1.0), H6_38335, d_38336, W9_38334, i2_38363)); }) / k_38333))); });
}
// function 117468
Value w4696(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38391 = c.fn->held_()[0]; const Value len2_38403 = c.fn->held_()[1];  Value a2_38674 = c[0]; 
return Value(less(({ const Value t74065[] = {get(E2_38391, NM(463), SITE(46071)), Value((num(get(a2_38674, NM(7), SITE(46072))) / num(len2_38403)))}; call(G.line4_3893, undefined, t74065, uint32_t(2)); }), Value(0.8), 0));
}
// function 117514
Value w4706(const Call& c) { (void)c;   const double g_38719 = num(c.fn->held_()[0]);  Value t_38720 = c[0]; 
return Value(((-num(t_38720)) / g_38719));
}
// function 117684
Value w4754(const Call& c) { (void)c;   const Value q2_38890 = c.fn->held_()[0]; const Value ring7_38648 = c.fn->held_()[1]; const Value nor_38651 = c.fn->held_()[2];  const Value t74368 = listOf(c[0]); Value a2_38895 = element(t74368, 0.0); Value b_38896 = element(t74368, 1.0); 
return made(SHAPE(665), {({ const Value t74369[] = {element(element(ring7_38648, a2_38895), b_38896)}; call(q2_38890, undefined, t74369, uint32_t(1)); }), ({ const Value t74370[] = {element(element(nor_38651, a2_38895), b_38896)}; call(q2_38890, undefined, t74370, uint32_t(1)); })});
}
// build7 135417
Value f4904(Value gl_39789, Value q2_39790) { Globals& G = *now_; 
Value out10_39791 = Value(array());

if (({ Value t75875 = get(q2_39790, NM(1419), SITE(46857)); !equal(t75875, ({ 0.0; undefined; })); })) {
{
Value p_39806 = ({ const Value t75878 = get(q2_39790, NM(282), SITE(46858)); truthy(t75878) ? t75878 : ({ const Value t75876[] = {get(q2_39790, NM(1419), SITE(46859)), ({ const Value t75877 = get(q2_39790, NM(49), SITE(46860)); truthy(t75877) ? t75877 : Value(0.0); })}; call(G.other_1454, undefined, t75876, uint32_t(2)); }); }); Value side7_39807 = f4629(made(SHAPE(698), {get(q2_39790, NM(1419), SITE(46861)), p_39806, get(q2_39790, NM(569), SITE(46862)), get(q2_39790, NM(1826), SITE(46863))})); Value A3_39808 = ({ Value t75879 = G.ART_1497; element(t75879, get(q2_39790, NM(1419), SITE(46864))); });
(void)({ A3_39808; undefined; });
Value E2_39809 = ({ const Value t75882 = ({ Value t75881 = G.ENDS_4243; element(t75881, ({ const Value t75880[] = {get(q2_39790, NM(1419), SITE(46865))}; call(G.bodyOf_91, undefined, t75880, uint32_t(1)); })); }); truthy(t75882) ? t75882 : f4653(185.0, 132.0, 88.0, undefined); });
(void)({ Value t75888 = ({ const Value t75883[] = {get(p_39806, NM(154), SITE(46866))}; call(G.hex8_4258, undefined, t75883, uint32_t(1)); }); Value t75889 = (truthy(get(p_39806, NM(13), SITE(46870))) ? ({ const Value t75884[] = {get(p_39806, NM(13), SITE(46867))}; call(G.hex8_4258, undefined, t75884, uint32_t(1)); }) : (truthy(get(p_39806, NM(517), SITE(46869))) ? ({ const Value t75885[] = {get(p_39806, NM(517), SITE(46868))}; call(G.hex8_4258, undefined, t75885, uint32_t(1)); }) : null)); f4905(side7_39807, E2_39809, t75888, t75889, made(SHAPE(699), {get(q2_39790, NM(569), SITE(46871)), ({ const Value t75886[] = {({ const Value t75887 = get(q2_39790, NM(951), SITE(46872)); !t75887.none() ? t75887 : get(q2_39790, NM(1419), SITE(46873)); }), get(A3_39808, NM(563), SITE(46874))}; call(G.outOf_4257, undefined, t75886, uint32_t(2)); })}), 0.0, Value(0.0), gl_39789, q2_39790, out10_39791); });
return out10_39791;
}
}
Value K_39793 = ({ Value t75890 = get(q2_39790, NM(56), SITE(46875)); f488(t75890, get(q2_39790, NM(582), SITE(46876))); }); Value names6_39794 = ({ Value t75891 = get(q2_39790, NM(56), SITE(46877)); Value t75892 = get(q2_39790, NM(582), SITE(46878)); f4890(t75891, t75892, get(q2_39790, NM(78), SITE(46879))); }); Value more7_39795 = made(SHAPE(700), {get(q2_39790, NM(591), SITE(46880)), get(q2_39790, NM(595), SITE(46881))}); Value body3_39796 = ({ const Value t75893[] = {get(q2_39790, NM(1115), SITE(46882))}; call(G.hex8_4258, undefined, t75893, uint32_t(1)); }); Value two8_39797 = (truthy(get(q2_39790, NM(1832), SITE(46884))) ? ({ const Value t75894[] = {get(q2_39790, NM(1832), SITE(46883))}; call(G.hex8_4258, undefined, t75894, uint32_t(1)); }) : null);
(void)({ const Value t75895 = get(K_39793, NM(560), SITE(46885)); ({ const Value t75896[] = {Value(function(w4906, "", 2, {q2_39790, K_39793, more7_39795, names6_39794, two8_39797, body3_39796, gl_39789, out10_39791}, 2))}; invoke(t75895, NM(21), SITE(46886), t75896, uint32_t(1)); }); });
return out10_39791;
}
// add10 135419
Value f4905(Value side7_39798, Value ends4_39799, Value body4_39800, Value trim_39801, Value o_39802, double mid5_39803, Value n3_39804, Value gl_39789, Value q2_39790, Value out10_39791) { Globals& G = *now_; 
Value sh3_39805 = ({ const Value t75897[] = {gl_39789, made(SHAPE(701), {side7_39798, ends4_39799, body4_39800, trim_39801, get(q2_39790, NM(30), SITE(46887)), o_39802})}; call(G.shape9_7042, undefined, t75897, uint32_t(2)); });
(void)eraseName(sh3_39805, NM(488));
(void)({ const Value t75899 = ({ const Value t75898 = get(get(sh3_39805, NM(1776), SITE(46888)), NM(49), SITE(46889)); !t75898.none() ? t75898 : get(sh3_39805, NM(1776), SITE(46890)); }); set(sh3_39805, NM(1776), t75899, SITE(46891)); t75899; });
(void)({ const Value t75901 = ({ const Value t75900 = get(get(sh3_39805, NM(1344), SITE(46892)), NM(49), SITE(46893)); !t75900.none() ? t75900 : get(sh3_39805, NM(1344), SITE(46894)); }); set(sh3_39805, NM(1344), t75901, SITE(46895)); t75901; });
(void)({ const double t75902 = mid5_39803; set(sh3_39805, NM(580), Value(t75902), SITE(46896)); t75902; });
(void)({ const Value t75903 = n3_39804; set(sh3_39805, NM(140), t75903, SITE(46897)); t75903; });
(void)({ const Value t75904 = get(ends4_39799, NM(603), SITE(46898)); set(sh3_39805, NM(603), t75904, SITE(46899)); t75904; });
(void)({ const Value t75905 = out10_39791; ({ const Value t75906[] = {sh3_39805}; invoke(t75905, NM(2), SITE(46900), t75906, uint32_t(1)); }); });
return undefined;
}
// h4 136301
Value f4929(double e_39900, Value w_39881, Value side7_39898, Box* i_39894) { Globals& G = *now_; 
return ({ const Value t76025[] = {get(w_39881, NM(131), SITE(46978)), Value(((7900.0 + e_39900) + (less(side7_39898, Value(0.0), 1) ? 40.0 : 0.0))), i_39894->v}; call(G.hash_228, undefined, t76025, uint32_t(3)); });
}
// y 142770
double f4993(double u_40540, double bow4_40533) { 
return ((-bow4_40533) * (1.0 - ((4.0 * u_40540) * u_40540)));
}
// over21 156523
Value f5100(Value s2_41174, Value k_41175) { 
(void)({ const Value t78461 = ({ const Value t78460 = get(s2_41174, NM(1982), SITE(48694)); Value t78459 = get(t78460, NM(1987), SITE(48692)); if (!truthy(t78459)) { t78459 = Value(array()); set(t78460, NM(1987), t78459, SITE(48693)); } t78459; }); ({ const Value t78462[] = {k_41175}; invoke(t78461, NM(2), SITE(48695), t78462, uint32_t(1)); }); });
(void)({ const Value t78463 = null; set(get(s2_41174, NM(1982), SITE(48696)), NM(1985), t78463, SITE(48697)); t78463; });
return undefined;
}
// phood 158474
Value w5300(const Call& c) { (void)c;      
return TX(3134);
}
// within3 158615
Value f5313(Value l_41852, double most_41853) { 
Value c2_41854 = get(l_41852, NM(957), SITE(50498));
while ((((f5265(c2_41854) * 1.06) > most_41853) && less(get(c2_41854, NM(6), SITE(50499)), Value(40.0), 1))) {
(void)({ const Value t80411 = c2_41854; const Value t80413 = get(t80411, NM(6), SITE(50500)); const double t80414 = (num(t80413) - 4.0); set(t80411, NM(6), Value(t80414), SITE(50501)); t80414; });
}
while ((((f5265(c2_41854) * 1.06) > most_41853) && less(get(c2_41854, NM(1900), SITE(50502)), Value(30.0), 1))) {
(void)({ const Value t80415 = c2_41854; const Value t80417 = get(t80415, NM(1900), SITE(50503)); const double t80418 = (num(t80417) - 4.0); set(t80415, NM(1900), Value(t80418), SITE(50504)); t80418; });
}
while ((((f5265(c2_41854) * 1.06) > most_41853) && less(get(c2_41854, NM(1893), SITE(50505)), Value(30.0), 1))) {
(void)({ const Value t80419 = c2_41854; const Value t80421 = get(t80419, NM(1893), SITE(50506)); const double t80422 = (num(t80421) - 4.0); set(t80419, NM(1893), Value(t80422), SITE(50507)); t80422; });
}
(void)({ const double t80423 = Jmin(num(get(l_41852, NM(535), SITE(50508))), most_41853); set(l_41852, NM(535), Value(t80423), SITE(50509)); t80423; });
return l_41852;
}
// function 160851
Value w5492(const Call& c) { (void)c;   const Value q2_42436 = c.fn->held_()[0];  Value c3_42439 = c[0]; 
return ({ Value t82832; t82832 = ({ const Value t82834 = ({ const Value t82833 = q2_42436; if (t82833.none()) goto L82831; get(t82833, NM(1417), SITE(52941)); }); if (t82834.none()) goto L82831; ({ const Value t82835[] = {get(c3_42439, NM(135), SITE(52942))}; invoke(t82834, NM(292), SITE(52943), t82835, uint32_t(1)); }); }); L82831: t82832; });
}
// function 161962
Value w5573(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42731 = c[0]; 
return ({ const Value t83523[] = {p2_42731, Value(0.14), TX(1712)}; call(G.spanner_1716, undefined, t83523, uint32_t(3)); });
}
// bury 163169
Value f5648(Value m3_43057, double y_43058, Value f3_43059, double rot_43060, double sc_43061, Value p_43023, Value X_43018, Value g_43019, Value k_43017) { if (missing(rot_43060)) rot_43060 = 0.0; if (missing(sc_43061)) sc_43061 = 1.0; 
return ({ const Value t84188 = p_43023; ({ const Value t84189[] = {({ const Value t84190[] = {m3_43057}; call(X_43018, undefined, t84190, uint32_t(1)); }), add(g_43019, Value((y_43058 * num(k_43017)))), Value(function(w5649, "", 1, {f3_43059, Value(rot_43060), Value(sc_43061)}, 2))}; invoke(t84188, NM(53), SITE(53791), t84189, uint32_t(3)); }); });
}
// function 166258
Value w5912(const Call& c) { Globals& G = *now_; (void)c;   const bool v_43842 = truthy(c.fn->held_()[0]); const Value t_43851 = c.fn->held_()[1]; const Value G17_43841 = c.fn->held_()[2];  Value p_43859 = c[0]; 
if ((v_43842 && less(t_43851, Value(5.4), 1))) {
{
(void)({ const Value t86531[] = {p_43859, Value((num(get(G17_43841, NM(1972), SITE(55037))) - 0.52)), ({ const Value t86532[] = {t_43851, Value(5.4), Value(8.5)}; call(G.S19_5401, undefined, t86532, uint32_t(3)); }), t_43851}; call(G.glitter_5432, undefined, t86531, uint32_t(4)); });
double f3_43860 = Jmod((num(t_43851) * 1.1), 1.0);
(void)({ const Value t86533 = p_43859; ({ const Value t86534[] = {Value((num(get(G17_43841, NM(1972), SITE(55038))) - 0.51)), ({ const Value t86535[] = {Value(0.21), Value(0.015), Value((f3_43860 * f3_43860))}; call(G.mix25_5396, undefined, t86535, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4441), Value(0.0)}; invoke(t86533, NM(231), SITE(55039), t86534, uint32_t(6)); }); });
}
}
return undefined;
}
// function 166306
Value w5926(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43888 = c.fn->held_()[0]; const Value X_43880 = c.fn->held_()[1];  Value p_43902 = c[0]; 
if (less(t_43888, Value(12.0), 1)) {
(void)({ const Value t86590[] = {p_43902, Value(((num(X_43880) - 0.3) - 0.27)), Value((less(t_43888, Value(14.4), 1) ? 1.12 : 1.32)), t_43888}; call(G.baked_5435, undefined, t86590, uint32_t(4)); });
}
return undefined;
}
// function 166409
Value w5964(const Call& c) { (void)c;   const Value X_44013 = c.fn->held_()[0]; const double dx_44021 = num(c.fn->held_()[1]); const Value t_44020 = c.fn->held_()[2]; const bool off3_44025 = truthy(c.fn->held_()[3]);  Value p_44028 = c[0]; 
return ({ const Value t86786 = p_44028; ({ const Value t86787[] = {add(X_44013, Value(dx_44021)), Value((-0.04)), Value(function(w5965, "", 1, {t_44020, Value(off3_44025)}, 2))}; invoke(t86786, NM(447), SITE(55229), t86787, uint32_t(3)); }); });
}
// at 166860
Value w6063(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_44402 = num(c.fn->held_()[0]); const Value c2_44394 = c.fn->held_()[1]; const Value wx_44403 = c.fn->held_()[2]; const double dir_44404 = num(c.fn->held_()[3]); const double F6_44401 = num(c.fn->held_()[4]); const Value ex_44398 = c.fn->held_()[5]; const double y02_44405 = num(c.fn->held_()[6]); const double up6_44400 = num(c.fn->held_()[7]); const bool lift6_44399 = truthy(c.fn->held_()[8]); const double mouth2_44406 = num(c.fn->held_()[9]); const Value mx_44397 = c.fn->held_()[10]; const Value d_44396 = c.fn->held_()[11]; const Value G17_44395 = c.fn->held_()[12];  Value t_44408 = c[0]; 
if (less(t_44408, Value(cut3_44402), 0)) {
{
double run9_44414 = ({ Value t87504 = ({ const Value t87502[] = {t_44408, Value(0.6), Value(0.75)}; call(G.S21_5459, undefined, t87502, uint32_t(3)); }); (num(t87504) * (1.0 - (0.55 * num(({ const Value t87503[] = {t_44408, Value(1.5), Value(cut3_44402)}; call(G.S21_5459, undefined, t87503, uint32_t(3)); }))))); }); Value m4_44415 = ({ Value t87505 = get(c2_44394, NM(936), SITE(55690)); Value t87506 = listed({listed({Value(0.0), wx_44403, TX(1472), made(SHAPE(118), {TX(3975)})}), listed({Value(0.9), wx_44403, TX(65), made(SHAPE(118), {TX(826)})})}); f5602(t_44408, t87505, t87506, made(SHAPE(1005), {Value(dir_44404), Value(F6_44401)})); });
if (less(t_44408, Value(0.9), 0)) {
(void)({ double t87508 = (num(ex_44398) - (dir_44404 * 0.12)); f5603(m4_44415, Value(t87508), Value((Jmin(y02_44405, (F6_44401 + 1.92)) + (0.03 * num(({ const Value t87507[] = {Value(Jmin(num(t_44408), 0.6)), Value(0.02)}; call(G.swing2_5236, undefined, t87507, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1006), {made(SHAPE(272), {Value(up6_44400)}), Value(up6_44400), Value(!lift6_44399), listed({m4_44415}), listed({Value(function(w6064, "", 1, {ex_44398, Value(F6_44401), Value(lift6_44399), t_44408, Value(run9_44414), Value(y02_44405), Value(mouth2_44406)}, 2))})});
}
}
double u_44409 = (num(t_44408) - cut3_44402); Value m3_44410 = ({ Value t87509 = get(c2_44394, NM(936), SITE(55691)); Value t87510 = listed({listed({Value(0.0), mx_44397, TX(4125)})}); f5602(Value(u_44409), t87509, t87510, made(SHAPE(209), {Value((-num(d_44396)))})); }); double tilt2_44411 = ({ Value t87513 = ({ const Value t87511[] = {Value(u_44409), Value(0.25), Value(0.6)}; call(G.S21_5459, undefined, t87511, uint32_t(3)); }); (num(t87513) * (1.0 - num(({ const Value t87512[] = {Value(u_44409), Value(1.7), Value(2.0)}; call(G.S21_5459, undefined, t87512, uint32_t(3)); })))); }); double hx7_44412 = (num(mx_44397) - (num(d_44396) * 0.42)); Value hy2_44413 = ({ const Value t87514[] = {Value(1.18), add(get(G17_44395, NM(2235), SITE(55692)), Value(0.34)), ({ const Value t87515[] = {Value(u_44409), Value(0.1), Value(0.4)}; call(G.S21_5459, undefined, t87515, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87514, uint32_t(3)); });
(void)f5603(m3_44410, Value(hx7_44412), hy2_44413, made(SHAPE(981), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1007), {made(SHAPE(1008), {Value((1.0 - num(({ const Value t87516[] = {Value(u_44409), Value(1.9), Value(2.2)}; call(G.S21_5459, undefined, t87516, uint32_t(3)); }))))}), listed({m3_44410}), listed({Value(function(w6067, "", 1, {Value(hx7_44412), hy2_44413, c2_44394, Value(tilt2_44411), d_44396, G17_44395}, 2))})});
}
// function 166864
Value w6064(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_44398 = c.fn->held_()[0]; const double F6_44401 = num(c.fn->held_()[1]); const bool lift6_44399 = truthy(c.fn->held_()[2]); const Value t_44408 = c.fn->held_()[3]; const double run9_44414 = num(c.fn->held_()[4]); const double y02_44405 = num(c.fn->held_()[5]); const double mouth2_44406 = num(c.fn->held_()[6]);  Value p_44416 = c[0]; 
(void)({ const Value t87517 = p_44416; ({ const Value t87518[] = {ex_44398, Value(F6_44401), Value(function(w6065, "", 1, {Value(lift6_44399), t_44408}, 2))}; invoke(t87517, NM(447), SITE(55693), t87518, uint32_t(3)); }); });
if ((run9_44414 > 0.03)) {
{
double w_44419 = (0.008 + (0.016 * run9_44414));
(void)({ const Value t87519 = p_44416; ({ const Value t87520[] = {listed({listed({ex_44398, Value(y02_44405)}), listed({add(ex_44398, Value((0.006 * std::sin((num(t_44408) * 23.0))))), ({ const Value t87521[] = {Value(y02_44405), Value(mouth2_44406), ({ const Value t87522[] = {t_44408, Value(0.6), Value(0.8)}; call(G.S21_5459, undefined, t87522, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87521, uint32_t(3)); })})}), TX(3978), Value(w_44419)}; invoke(t87519, NM(198), SITE(55694), t87520, uint32_t(3)); }); });
(void)({ const Value t87523 = p_44416; ({ const Value t87524[] = {listed({listed({Value((num(ex_44398) - (w_44419 * 0.25))), Value((y02_44405 - 0.05))}), listed({Value((num(ex_44398) - (w_44419 * 0.25))), ({ const Value t87525[] = {Value(y02_44405), Value(mouth2_44406), Value((num(({ const Value t87526[] = {t_44408, Value(0.6), Value(0.8)}; call(G.S21_5459, undefined, t87526, uint32_t(3)); })) * 0.8))}; call(G.mix27_5455, undefined, t87525, uint32_t(3)); })})}), TX(4548), Value(0.004)}; invoke(t87523, NM(198), SITE(55695), t87524, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166962
Value w6090(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_44492 = truthy(c.fn->held_()[0]);  Value p2_44499 = c[0]; 
return ({ const Value t87657[] = {p2_44499, made(SHAPE(888), {Value(fresh4_44492)})}; call(G.clutch_1704, undefined, t87657, uint32_t(2)); });
}
// choose2 167451
Value f6142(Value mem_44685, Value who4_44686, Value when2_44687, Value visit3_44688, Value rnd5_44689) { Globals& G = *now_; if (missing(rnd5_44689)) rnd5_44689 = get(global(NM(14), SITE(55956)), NM(1296), SITE(55957)); 
Value l_44690 = ({ const Value t87985[] = {who4_44686, when2_44687}; call(G.about_5481, undefined, t87985, uint32_t(2)); });
if (!truthy(lengthOf(l_44690, SITE(55958)))) {
return null;
}
Value fresh4_44691 = ({ const Value t87986 = l_44690; ({ const Value t87987[] = {Value(function(w6143, "", 1, {visit3_44688, mem_44685}, 2))}; invoke(t87986, NM(52), SITE(55959), t87987, uint32_t(1)); }); }); Value old3_44692 = ({ const Value t87989 = ({ Arr* t87988 = array(1); spread(t87988, l_44690); Value{t87988}; }); ({ const Value t87990[] = {Value(function(w6144, "", 2, {mem_44685}, 2))}; invoke(t87989, NM(67), SITE(55960), t87990, uint32_t(1)); }); });
Value id_44693 = (truthy(lengthOf(fresh4_44691, SITE(55962))) ? element(fresh4_44691, double(i32(({ Value t87991 = call(rnd5_44689, undefined, nullptr, uint32_t(0)); (num(t87991) * num(lengthOf(fresh4_44691, SITE(55961)))); })) | i32(0.0))) : null);
if (equal(id_44693, null)) {
return null;
}
(void)({ const Value t87992 = visit3_44688; put(mem_44685, id_44693, t87992); t87992; });
return ({ const Value t87993 = id_44693; truthy(t87993) ? t87993 : element(old3_44692, 0.0); });
}
// sold 169666
Value f6188(Value c2_44941, Value d_44942) { Globals& G = *now_; 
const Value t88442 = c2_44941; needObject(t88442); Value P15_44943 = get(t88442, NM(663), SITE(56310)); Value G17_44944 = get(t88442, NM(441), SITE(56311)); Value a2_44945 = ({ const Value t88443[] = {P15_44943}; call(G.spot4_5555, undefined, t88443, uint32_t(1)); }); bool dealer2_44946 = equal(get(d_44942, NM(936), SITE(56312)), TX(4616)); Value b_44947 = (dealer2_44946 ? TX(4616) : (equal(get(d_44942, NM(936), SITE(56313)), TX(765)) ? TX(4465) : TX(3359))); Value f3_44948 = get(G17_44944, NM(376), SITE(56314)); Value z_44949 = ({ const Value t88444[] = {b_44947, add(a2_44945, Value(0.2))}; construct(G.Way2_5242, t88444, uint32_t(2)); }); Value X_44950 = add(({ Value t88445 = get(f3_44948, NM(7), SITE(56315)); add(t88445, get(f3_44948, NM(152), SITE(56316))); }), Value(0.2));
(void)({ const Value t88452 = ({ const Value t88450 = ({ const Value t88448 = ({ const Value t88446 = z_44949; ({ const Value t88447[] = {Value((-1.0))}; invoke(t88446, NM(674), SITE(56317), t88447, uint32_t(1)); }); }); ({ const Value t88449[] = {TX(807), Value(0.8)}; invoke(t88448, NM(949), SITE(56318), t88449, uint32_t(2)); }); }); ({ const Value t88451[] = {X_44950, Value(1.1)}; invoke(t88450, NM(945), SITE(56319), t88451, uint32_t(2)); }); }); ({ const Value t88453[] = {Value((-1.0))}; invoke(t88452, NM(674), SITE(56320), t88453, uint32_t(1)); }); });
Value kick_44951 = add(get(z_44949, NM(147), SITE(56321)), Value(0.45));
(void)({ const Value t88460 = ({ const Value t88458 = ({ const Value t88456 = ({ const Value t88454 = z_44949; ({ const Value t88455[] = {TX(810), Value(1.1)}; invoke(t88454, NM(949), SITE(56322), t88455, uint32_t(2)); }); }); ({ const Value t88457[] = {(dealer2_44946 ? TX(977) : TX(834)), Value(2.0), (dealer2_44946 ? made(SHAPE(118), {TX(97)}) : Value(object()))}; invoke(t88456, NM(949), SITE(56323), t88457, uint32_t(3)); }); }); ({ const Value t88459[] = {a2_44945, Value(1.2)}; invoke(t88458, NM(945), SITE(56324), t88459, uint32_t(2)); }); }); ({ const Value t88461[] = {Value(1.0)}; invoke(t88460, NM(674), SITE(56325), t88461, uint32_t(1)); }); });
Value t1_44952 = add(get(z_44949, NM(147), SITE(56326)), Value(1.6));
(void)({ const Value t88464 = ({ const Value t88462 = z_44949; ({ const Value t88463[] = {TX(62), Value(1.2)}; invoke(t88462, NM(949), SITE(56327), t88463, uint32_t(2)); }); }); ({ const Value t88465[] = {TX(65), Value(5.4)}; invoke(t88464, NM(949), SITE(56328), t88465, uint32_t(2)); }); });
Value t2_44953 = add(t1_44952, Value(3.4)); bool back5_44954 = equal(get(d_44942, NM(936), SITE(56329)), TX(3946)); Value len0_44955 = get(z_44949, NM(147), SITE(56330));
(void)({ const Value t88471 = ({ const Value t88468 = ({ const Value t88466 = z_44949; ({ const Value t88467[] = {Value((-1.0))}; invoke(t88466, NM(674), SITE(56331), t88467, uint32_t(1)); }); }); ({ const Value t88469[] = {(truthy(({ const Value t88470[] = {G17_44944}; call(G.pushed2_5560, undefined, t88470, uint32_t(1)); })) ? Value((num(get(get(G17_44944, NM(376), SITE(56332)), NM(7), SITE(56333))) - 0.25)) : get(G17_44944, NM(154), SITE(56334))), Value(1.6)}; invoke(t88468, NM(945), SITE(56335), t88469, uint32_t(2)); }); }); ({ const Value t88472[] = {Value(1.0)}; invoke(t88471, NM(75), SITE(56336), t88472, uint32_t(1)); }); });
Value go4_44956 = add(get(z_44949, NM(147), SITE(56337)), Value(0.4)); Value len2_44957 = add(go4_44956, Value(3.4)); Value foot8_44958 = ({ const Value t88473[] = {G17_44944}; call(G.pushed2_5560, undefined, t88473, uint32_t(1)); }); bool girls_44959 = (equal(get(d_44942, NM(936), SITE(56338)), TX(765)) && !truthy(foot8_44958)); Value line8_44960 = ({ Value t88474 = made(SHAPE(1048), {TX(4617), TX(4618), TX(4619), TX(4620)}); element(t88474, get(d_44942, NM(936), SITE(56339))); });
return made(SHAPE(1046), {len2_44957, ({ const Value t88475[] = {P15_44943, G17_44944}; call(G.look5_5556, undefined, t88475, uint32_t(2)); }), (girls_44959 ? listed({add(kick_44951, Value(2.2))}) : (truthy(foot8_44958) ? null : listed({add(go4_44956, Value(0.1))}))), Value((truthy(foot8_44958) ? 0.0 : (num(len2_44957) - 0.1))), ({ Arr* t88476 = array(2); t88476->push(listed({(back5_44954 ? add(t1_44952, Value(0.9)) : add(kick_44951, Value(0.5))), b_44947, line8_44960})); spread(t88476, (equal(get(d_44942, NM(936), SITE(56340)), TX(765)) ? listed({listed({add(kick_44951, Value(3.6)), TX(765), TX(4621)})}) : (dealer2_44946 ? listed({listed({add(t1_44952, Value(1.2)), b_44947, TX(4622)})}) : Value(array())))); Value{t88476}; }), ({ Arr* t88477 = array(4); t88477->push(listed({kick_44951, TX(4458), Value(0.0), Value(0.6)})); t88477->push(listed({t1_44952, TX(736), Value(2.0), Value(0.7)})); t88477->push(listed({t2_44953, TX(1007), Value(0.0), Value(0.7)})); spread(t88477, (truthy(foot8_44958) ? Value(array()) : listed({listed({get(z_44949, NM(147), SITE(56341)), TX(1121), Value(0.0), Value(0.4)})}))); Value{t88477}; }), Value(function(w6189, "at", 1, {G17_44944, go4_44956, z_44949, a2_44945, t1_44952, kick_44951, t2_44953, Value(back5_44954), Value(dealer2_44946), len0_44955, d_44942, f3_44948, Value(girls_44959), foot8_44958, b_44947, P15_44943}, 0))});
}
// function 169809
Value w6234(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45096 = c.fn->held_()[0]; const double B13_45093 = num(c.fn->held_()[1]); const Value a2_45090 = c.fn->held_()[2];  Value p_45100 = c[0]; 
double u_45101 = ((num(t_45096) - B13_45093) - 0.5);
if (truthy(({ const Value t88683[] = {Value(u_45101), Value(0.0), Value(1.2)}; call(G.on11_5572, undefined, t88683, uint32_t(3)); }))) {
{ double n3_45102 = 0.0;
for (; (n3_45102 < 6.0); (n3_45102 = (n3_45102 + 1.0))) {
(void)({ const Value t88685 = p_45100; ({ const Value t88686[] = {({ Value t88687 = add(a2_45090, Value(0.6)); add(t88687, Value((((n3_45102 - 2.5) * 0.05) * (1.0 + (u_45101 * 2.0))))); }), Value(((1.2 + (u_45101 * 0.12)) + (0.02 * Jmod(n3_45102, 3.0)))), Value((0.02 + (0.03 * u_45101))), glue({TX(4645), Value((0.35 * (1.0 - (u_45101 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t88685, NM(137), SITE(56489), t88686, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 170125
Value w6255(const Call& c) { (void)c;   const Value f3_45172 = c.fn->held_()[0];  Value c3_45174 = c[0]; 
return Value(({ Value t88839 = get(c3_45174, NM(135), SITE(56632)); equal(t88839, get(get(f3_45172, NM(232), SITE(56633)), NM(135), SITE(56634))); }));
}
// live 175585
Value w6282(const Call& c) { (void)c;   const double held6_45325 = num(c.fn->held_()[0]);  Value p_45331 = c[0]; Value t_45332 = c[1]; Value q2_45333 = c[2]; 
(void)({ const Value t89231 = p_45331; ({ const Value t89232[] = {Value(4.45), Value(0.12), Value(function(w6283, "", 1, {}, 2)), Value((truthy(held6_45325) ? (-0.05) : 0.34))}; invoke(t89231, NM(447), SITE(56926), t89232, uint32_t(4)); }); });
(void)({ const Value t89233 = q2_45333; ({ const Value t89234[] = {p_45331, t_45332, TX(3005), Value(2.55), (truthy(held6_45325) ? made(SHAPE(1076), {TX(64), Value(1.0)}) : made(SHAPE(1077), {TX(670), TX(670), Value(1.0)}))}; invoke(t89233, NM(2032), SITE(56927), t89234, uint32_t(5)); }); });
return undefined;
}
// still 180982
Value w6379(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5897, NM(1064), SITE(59068)), NM(2415), SITE(59069))));
}
// set 58
Value w6408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_45677 = c[0]; Value car3_45678 = c[1]; 
if (!looseEqual(mode_45677, null)) {
(void)({ const double t91203 = num(mode_45677); set(self, NM(1047), Value(t91203), SITE(59137)); t91203; });
}
(void)({ const Value t91206 = (equal(get(self, NM(1047), SITE(59141)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t91205 = equal(get(self, NM(1047), SITE(59140)), Value(2.0)); !t91205 ? Value(t91205) : car3_45678; })) ? ({ const Value t91204[] = {get(car3_45678, NM(489), SITE(59138)), get(car3_45678, NM(411), SITE(59139))}; call(G.own_20, undefined, t91204, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(581), t91206, SITE(59142)); t91206; });
(void)({ const Value t91207 = get(get(self, NM(581), SITE(59145)), NM(927), SITE(59146)); const Value t91208 = listOf(t91207); ({ const Value t91209 = element(t91208, 0.0); set(self, NM(158), t91209, SITE(59143)); t91209; }); ({ const Value t91210 = element(t91208, 1.0); set(self, NM(140), t91210, SITE(59144)); t91210; }); t91207; });
return undefined;
}
// v 63
Value w6409(const Call& c) { (void)c; Value self = c.self;    Value kmh_45679 = c[0]; Value t91211 = c[1]; if (t91211.undef()) t91211 = Value(0.0); Value d_45680 = t91211; 
return ({ const Value t91212 = Value((num(kmh_45679) * num(get(self, NM(158), SITE(59147))))); ({ const Value t91213[] = {d_45680}; invoke(t91212, NM(189), SITE(59148), t91213, uint32_t(1)); }); });
}
// wear 764
Value w6502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_45975 = restArgs(c, 0); 
(void)({ Arr* t91976 = array(1); spread(t91976, a2_45975); const Value t91976r = call(G.wear_76, undefined, t91976->a, uint32_t(t91976->n)); keep(t91976); t91976r; });
return undefined;
}
// pos 831
double f6507(Value q2_46041, Value lowest_46029, Value top3_46026, Value cw_45989) { Globals& G = *now_; 
return (num(({ const Value t92118[] = {Value(({ double t92119 = (num(q2_46041) - num(lowest_46029)); (t92119 / (num(top3_46026) - num(lowest_46029))); }))}; call(G.clamp_34, undefined, t92118, uint32_t(1)); })) * num(cw_45989));
}
// function 1972
Value w6617(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_46686 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_46691 = c.fn->held_()[3]; const Value hub2_46692 = c.fn->held_()[4];  Value f3_46693 = c[0]; Value i_46694 = c[1]; 
const Value t93731 = listOf(element(get(self, NM(1182), SITE(61082)), i_46694)); Value X_46695 = element(t93731, 0.0); Value y_46696 = element(t93731, 1.0);
(void)({ const Value t93732 = p_46686; ({ const Value t93733[] = {X_46695, add(y_46696, Value(4.0)), ({ const Value t93734[] = {Value(((-60.0) + (120.0 * num(({ const Value t93735[] = {f3_46693, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t93735, uint32_t(3)); })))))}; call(clk2_46197, undefined, t93734, uint32_t(1)); }), TX(5223), Value(23.0), Value(2.6), N8_46691, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t93732, NM(579), SITE(61083), t93733, uint32_t(9)); }); });
(void)({ const Value t93736 = p_46686; ({ const Value t93737[] = {X_46695, add(y_46696, Value(4.0)), Value(5.4), hub2_46692}; invoke(t93736, NM(246), SITE(61084), t93737, uint32_t(4)); }); });
return undefined;
}
// max 2106
Value w6628(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2607
Value w6670(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_47084 = c[0]; Value S37_47085 = c[1]; Value D10_47086 = c[2]; 
Value W9_47087 = TX(5457); Value st4_47088 = made(SHAPE(1126), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t94694 = p_47084; ({ const Value t94695[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t94696 = p_47084; ({ const Value t94697[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5693), TX(5694), TX(5695)}; invoke(t94696, NM(1092), SITE(61643), t94697, uint32_t(7)); }); }), TX(5696), Value(1.4)}; invoke(t94694, NM(293), SITE(61644), t94695, uint32_t(5)); }); });
{ double i_47089 = 0.0;
for (; (i_47089 < 60.0); (i_47089 = (i_47089 + 1.0))) {
(void)({ const Value t94699 = p_47084; ({ const Value t94700[] = {TX(5697), Value(0.7), Value(((-180.0) + Jmod((i_47089 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_47089 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_47089 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_47089 * 37.0), 14.0)))}; invoke(t94699, NM(48), SITE(61645), t94700, uint32_t(6)); }); });
} }
(void)({ const Value t94701 = p_47084; ({ const Value t94702[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5230), TX(5698), Value(1.0)}; invoke(t94701, NM(293), SITE(61646), t94702, uint32_t(5)); }); });
for (Walk t94703(({ Arr* t94705 = array(3); t94705->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t94705->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t94705, ({ const Value t94706 = get(self, NM(1182), SITE(61647)); ({ const Value t94707[] = {Value(function(w6671, "", 1, {}, 2))}; invoke(t94706, NM(16), SITE(61648), t94707, uint32_t(1)); }); })); Value{t94705}; })); t94703.next();) { const Value t94704 = listOf(t94703.now()); Value x_47091 = element(t94704, 0.0); Value y_47092 = element(t94704, 1.0); Value r_47093 = element(t94704, 2.0);
{
(void)({ const Value t94708 = p_47084; ({ const Value t94709[] = {x_47091, y_47092, r_47093, Value(1.4), TX(5699)}; invoke(t94708, NM(47), SITE(61649), t94709, uint32_t(5)); }); });
(void)({ const Value t94710 = p_47084; ({ const Value t94711[] = {x_47091, y_47092, Value((num(r_47093) - 1.0)), TX(5370)}; invoke(t94710, NM(246), SITE(61650), t94711, uint32_t(4)); }); });
}
}
(void)({ const Value t94712 = p_47084; ({ const Value t94713[] = {S37_47085, get(S37_47085, NM(1126), SITE(61651)), get(S37_47085, NM(303), SITE(61652)), Value(52.4), Value(4.0), TX(5636)}; invoke(t94712, NM(929), SITE(61653), t94713, uint32_t(6)); }); });
(void)({ const Value t94714 = p_47084; ({ const Value t94715[] = {S37_47085, Value(55.0), made(SHAPE(1179), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47087, W9_47087, TX(5700)}), Value(5.0), TX(5480)})}; invoke(t94714, NM(2558), SITE(61654), t94715, uint32_t(3)); }); });
(void)({ const Value t94716 = p_47084; ({ const Value t94717[] = {S37_47085, Value(40.0), Value(10.6), W9_47087, made(SHAPE(1153), {st4_47088, TX(5480)})}; invoke(t94716, NM(2559), SITE(61655), t94717, uint32_t(5)); }); });
(void)({ const Value t94718 = p_47084; ({ const Value t94719[] = {add(add(TX(5220), get(S37_47085, NM(2560), SITE(61656))), TX(5638)), Value(58.0), Value(22.0), Value(6.0), TX(5635), made(SHAPE(1156), {Value(44.0)})}; invoke(t94718, NM(103), SITE(61657), t94719, uint32_t(6)); }); });
(void)({ const Value t94720[] = {p_47084, Value((-58.0)), Value(4.0), Value(55.0), f6547(D10_47086, TOP13_46219, bodyOf3_46209), made(SHAPE(1178), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_47088, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_46227, undefined, t94720, uint32_t(6)); });
(void)({ const Value t94721 = p_47084; ({ const Value t94722[] = {get(U2_46208, NM(140), SITE(61658)), Value((-58.0)), Value(22.0), Value(6.4), TX(5635)}; invoke(t94721, NM(103), SITE(61659), t94722, uint32_t(5)); }); });
for (Walk t94723(({ const Value t94726 = get(self, NM(1182), SITE(61660)); invoke(t94726, NM(51), SITE(61661), nullptr, uint32_t(0)); })); t94723.next();) { const Value t94724 = listOf(t94723.now()); Value i_47094 = element(t94724, 0.0); const Value t94725 = listOf(element(t94724, 1.0)); Value X_47095 = element(t94725, 0.0); Value y_47096 = element(t94725, 1.0); Value n3_47097 = element(t94725, 2.0); Value a2_47098 = element(t94725, 3.0); Value b_47099 = element(t94725, 4.0); Value r_47100 = element(t94725, 5.0);
{
double f3_47101 = (num(r_47100) / 26.0);
{ double k_47102 = 0.0;
for (; (k_47102 <= 8.0); (k_47102 = (k_47102 + 1.0))) {
{
Value w_47103 = ({ const Value t94728[] = {Value(((-120.0) + (30.0 * k_47102)))}; call(clk2_46197, undefined, t94728, uint32_t(1)); }); double c2_47104 = std::cos(num(w_47103)); double s2_47105 = std::sin(num(w_47103)); bool q2_47106 = (Jmod(k_47102, 4.0) == 0.0);
(void)({ const Value t94729 = p_47084; ({ const Value t94730[] = {((less(i_47094, Value(2.0), 0) ? (k_47102 == 8.0) : (equal(i_47094, Value(4.0)) && (k_47102 == 0.0))) ? TX(5639) : W9_47087), Value((q2_47106 ? 1.9 : 1.0)), add(X_47095, Value((c2_47104 * num(r_47100)))), add(y_47096, Value((s2_47105 * num(r_47100)))), add(X_47095, Value(((c2_47104 * (q2_47106 ? 20.0 : 22.6)) * f3_47101))), add(y_47096, Value(((s2_47105 * (q2_47106 ? 20.0 : 22.6)) * f3_47101)))}; invoke(t94729, NM(48), SITE(61662), t94730, uint32_t(6)); }); });
}
} }
if (truthy(n3_47097)) {
{
(void)({ const Value t94731 = p_47084; ({ const Value t94732[] = {a2_47098, Value((num(X_47095) - (14.0 * f3_47101))), add(y_47096, Value((14.0 * f3_47101))), Value(6.0), W9_47087, ({ Obj* t94733 = object(2); copyInto(t94733, st4_47088); t94733->put(NM(2510), Value((16.0 * f3_47101))); Value{t94733}; })}; invoke(t94731, NM(2557), SITE(61663), t94732, uint32_t(6)); }); });
(void)({ const Value t94734 = p_47084; ({ const Value t94735[] = {b_47099, add(X_47095, Value((14.0 * f3_47101))), add(y_47096, Value((14.0 * f3_47101))), Value(6.0), W9_47087, ({ Obj* t94736 = object(2); copyInto(t94736, st4_47088); t94736->put(NM(2510), Value((16.0 * f3_47101))); Value{t94736}; })}; invoke(t94734, NM(2557), SITE(61664), t94735, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t94737 = p_47084; ({ const Value t94738[] = {a2_47098, Value((num(X_47095) - 10.0)), add(y_47096, Value(8.0)), Value(6.4), W9_47087, made(SHAPE(122), {Value(5.0)})}; invoke(t94737, NM(103), SITE(61665), t94738, uint32_t(6)); }); });
(void)({ const Value t94739 = p_47084; ({ const Value t94740[] = {b_47099, add(X_47095, Value(10.0)), add(y_47096, Value(8.0)), Value(6.4), W9_47087, made(SHAPE(122), {Value(5.0)})}; invoke(t94739, NM(103), SITE(61666), t94740, uint32_t(6)); }); });
}
}
(void)({ const Value t94741 = p_47084; ({ const Value t94742[] = {({ const Value t94743 = n3_47097; truthy(t94743) ? t94743 : TX(5176); }), X_47095, add(y_47096, Value((21.5 * f3_47101))), Value(5.0), TX(5635), made(SHAPE(1169), {Value(22.0), Value(4.0)})}; invoke(t94741, NM(103), SITE(61667), t94742, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2875
Value w6694(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_47252 = c.fn->held_()[1]; const Value W9_47255 = c.fn->held_()[2];  const Value t95115 = listOf(c[0]); Value X_47261 = element(t95115, 0.0); Value y_47262 = element(t95115, 1.0); Value d_47263 = element(t95115, 2.0); Value a2_47264 = element(t95115, 3.0); Value b_47265 = element(t95115, 4.0); Value i_47266 = c[1]; 
{ double k_47267 = 0.0;
for (; (k_47267 <= 4.0); (k_47267 = (k_47267 + 1.0))) {
{
Value w_47268 = ({ const Value t95117[] = {Value((num(d_47263) * ((-52.0) + (20.0 * k_47267))))}; call(clk2_46197, undefined, t95117, uint32_t(1)); }); double c2_47269 = std::cos(num(w_47268)); double s2_47270 = std::sin(num(w_47268));
(void)({ const Value t95118 = p_47252; ({ const Value t95119[] = {((truthy(i_47266) ? (k_47267 == 4.0) : (k_47267 == 0.0)) ? TX(5524) : W9_47255), Value((truthy(Jmod(k_47267, 2.0)) ? 1.0 : 2.0)), add(X_47261, Value((c2_47269 * 20.5))), add(y_47262, Value((s2_47270 * 20.5))), add(X_47261, Value((c2_47269 * 15.8))), add(y_47262, Value((s2_47270 * 15.8)))}; invoke(t95118, NM(48), SITE(61873), t95119, uint32_t(6)); }); });
}
} }
(void)({ const Value t95120 = p_47252; ({ const Value t95121[] = {a2_47264, Value((num(X_47261) - (num(d_47263) * 11.0))), add(y_47262, Value(6.0)), Value(6.4), W9_47255, made(SHAPE(122), {Value(5.0)})}; invoke(t95120, NM(103), SITE(61874), t95121, uint32_t(6)); }); });
(void)({ const Value t95122 = p_47252; ({ const Value t95123[] = {b_47265, add(X_47261, Value((num(d_47263) * 11.0))), add(y_47262, Value(6.0)), Value(6.4), W9_47255, made(SHAPE(122), {Value(5.0)})}; invoke(t95122, NM(103), SITE(61875), t95123, uint32_t(6)); }); });
return undefined;
}
// ring 4124
Value w6765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47739 = c[0]; Value py2_47740 = c[1]; Value r_47741 = c[2]; Value w_47742 = c[3]; Value c2_47743 = c[4]; Value t96016 = c[5]; if (t96016.undef()) t96016 = Value(0.0); Value a2_47744 = t96016; Value t96017 = c[6]; if (t96017.undef()) t96017 = Value(G.TAU2_99); Value b_47745 = t96017; 
if (truthy(({ const Value t96018 = self; ({ const Value t96019[] = {px3_47739, py2_47740}; invoke(t96018, NM(955), SITE(62426), t96019, uint32_t(2)); }); }))) {
return undefined;
}
Value x_47746 = get(self, NM(7), SITE(62427));
(void)({ const Value t96020 = c2_47743; set(x_47746, NM(173), t96020, SITE(62428)); t96020; });
(void)({ const Value t96021 = w_47742; set(x_47746, NM(177), t96021, SITE(62429)); t96021; });
(void)({ const Value t96022 = x_47746; invoke(t96022, NM(174), SITE(62430), nullptr, uint32_t(0)); });
(void)({ const Value t96023 = x_47746; ({ const Value t96024[] = {px3_47739, py2_47740, r_47741, a2_47744, b_47745, Value(less(b_47745, a2_47744, 0))}; invoke(t96023, NM(190), SITE(62431), t96024, uint32_t(6)); }); });
(void)({ const Value t96025 = x_47746; invoke(t96025, NM(178), SITE(62432), nullptr, uint32_t(0)); });
return undefined;
}
// bright 4416
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47957 = c[0]; 
return Value(less(get(({ const Value t96419[] = {c2_47957}; call(G.hue_113, undefined, t96419, uint32_t(1)); }), NM(198), SITE(62709)), Value(0.24), 1));
}
// function 6230
Value w6986(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48805 = c.fn->held_()[0]; const Value S37_48803 = c.fn->held_()[1]; const Value p_48802 = c.fn->held_()[2];  Value i_48807 = c[0]; Value f4_48808 = c[1]; 
if (truthy(({ const Value t99132 = v_48805; ({ const Value t99133[] = {Value((num(f4_48808) * num(get(S37_48803, NM(303), SITE(64437)))))}; invoke(t99132, NM(219), SITE(64438), t99133, uint32_t(1)); }); }))) {
(void)({ const Value t99134 = self; ({ const Value t99135[] = {p_48802, f4_48808, (({ double t99136 = (num(f4_48808) * num(get(S37_48803, NM(303), SITE(64439)))); less(Value(t99136), get(S37_48803, NM(1126), SITE(64440)), 3); }) ? TX(6320) : TX(6321))}; invoke(t99134, NM(1626), SITE(64441), t99135, uint32_t(3)); }); });
}
return undefined;
}
// icon 6983
Value w7067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_49211 = c[0]; Value x_49212 = c[1]; Value y_49213 = c[2]; Value h4_49214 = c[3]; Value c2_49215 = c[4]; 
if (((num(h4_49214) * num(get(self, NM(2600), SITE(65360)))) < 6.5)) {
return undefined;
}
(void)({ Value t100099 = get(self, NM(7), SITE(65363)); ({ const Value t100098 = ({ const Value t100097 = TX(86); set(get(self, NM(7), SITE(65361)), NM(171), t100097, SITE(65362)); t100097; }); set(t100099, NM(172), t100098, SITE(65364)); t100098; }); });
(void)({ const Value t100100 = c2_49215; set(get(self, NM(7), SITE(65365)), NM(173), t100100, SITE(65366)); t100100; });
(void)({ Value t100103 = get(self, NM(7), SITE(65368)); ({ const double t100102 = ({ double t100101 = (num(h4_49214) * 0.1); Jmax(t100101, (0.7 / num(get(self, NM(2600), SITE(65367))))); }); set(t100103, NM(177), Value(t100102), SITE(65369)); t100102; }); });
(void)({ const Value t100104 = G.icons_109; const Value t100105 = element(t100104, k_49211); ({ const Value t100106[] = {self, x_49212, y_49213, h4_49214, c2_49215, Value(({ double t100107 = (num(h4_49214) * 0.1); Jmax(t100107, (0.7 / num(get(self, NM(2600), SITE(65370))))); }))}; call(t100105, t100104, t100106, uint32_t(6)); }); });
(void)({ const Value t100108 = TX(706); set(get(self, NM(7), SITE(65371)), NM(172), t100108, SITE(65372)); t100108; });
(void)({ const Value t100109 = TX(1396); set(get(self, NM(7), SITE(65373)), NM(171), t100109, SITE(65374)); t100109; });
return undefined;
}
// depth 7708
Value w7152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49547 = c[0]; Value c2_49548 = c[1]; 
Value g_49549 = ({ const Value t100820 = x_49547; ({ const Value t100821[] = {Value(0.0), Value(({ Value t100822 = get(c2_49548, NM(256), SITE(66040)); (num(t100822) - num(get(c2_49548, NM(152), SITE(66041)))); })), Value(0.0), Value(({ Value t100823 = get(c2_49548, NM(256), SITE(66042)); (num(t100823) - (num(get(c2_49548, NM(152), SITE(66043))) * 0.35)); }))}; invoke(t100820, NM(280), SITE(66044), t100821, uint32_t(4)); }); });
(void)({ const Value t100824 = g_49549; ({ const Value t100825[] = {Value(0.0), TX(6447)}; invoke(t100824, NM(43), SITE(66045), t100825, uint32_t(2)); }); });
(void)({ const Value t100826 = g_49549; ({ const Value t100827[] = {Value(1.0), TX(1496)}; invoke(t100826, NM(43), SITE(66046), t100827, uint32_t(2)); }); });
(void)({ const Value t100828 = g_49549; set(x_49547, NM(25), t100828, SITE(66047)); t100828; });
(void)({ const Value t100829 = x_49547; invoke(t100829, NM(174), SITE(66048), nullptr, uint32_t(0)); });
(void)({ const Value t100830 = x_49547; ({ const Value t100831[] = {get(c2_49548, NM(7), SITE(66049)), get(c2_49548, NM(256), SITE(66050)), get(c2_49548, NM(152), SITE(66051)), Value(0.0), Value(G.TAU3_151)}; invoke(t100830, NM(190), SITE(66052), t100831, uint32_t(5)); }); });
(void)({ const Value t100832 = x_49547; invoke(t100832, NM(176), SITE(66053), nullptr, uint32_t(0)); });
return undefined;
}
// way 8043
Value w7183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(2016), SITE(66606))) ? TX(6471) : (truthy(({ const Value t101376 = ({ const Value t101375 = ({ const Value t101371 = regex(TX(6473), ""); ({ const Value t101372[] = {get(global(NM(2628), SITE(66598)), NM(406), SITE(66599))}; invoke(t101371, NM(225), SITE(66600), t101372, uint32_t(1)); }); }); !truthy(t101375) ? t101375 : ({ const Value t101373 = get(global(NM(2628), SITE(66601)), NM(2629), SITE(66602)); ({ const Value t101374[] = {TX(6474)}; invoke(t101373, NM(369), SITE(66603), t101374, uint32_t(1)); }); }); }); !truthy(t101376) ? t101376 : Value(!equal(get(global(NM(2628), SITE(66604)), NM(2630), SITE(66605)), TX(6475))); })) ? TX(6472) : (truthy(get(global(NM(1140), SITE(66596)), NM(2627), SITE(66597))) ? TX(3272) : TX(2))));
}
// function 8089
Value w7197(const Call& c) { (void)c;      
return undefined;
}
// mix3 8455
Value w7247(const Call& c) { (void)c;     Value a2_49955 = c[0]; Value b_49956 = c[1]; Value t_49957 = c[2]; 
return add(a2_49955, Value(((num(b_49956) - num(a2_49955)) * num(t_49957))));
}
// calmer 8653
Value w7270(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t102085; t102085 = ({ const Value t102086 = G.quiet_268; if (t102086.none()) goto L102084; get(t102086, NM(2413), SITE(67183)); }); L102084: t102085; })));
}
// BOX 9920
Value w7376(const Call& c) { (void)c;     Value a2_50623 = c[0]; Value b_50624 = c[1]; Value d_50625 = c[2]; Value e_50626 = c[3]; 
return listed({listed({a2_50623, b_50624}), listed({a2_50623, e_50626}), listed({d_50625, e_50626}), listed({d_50625, b_50624}), listed({a2_50623, b_50624})});
}
// near 11812
Value w7462(const Call& c) { (void)c;     Value K_50956 = c[0]; 
return ({ const Value t103633 = global(NM(50), SITE(68419)); ({ const Value t103634[] = {Value(function(w7463, "", 1, {K_50956}, 2)), made(SHAPE(527), {Value(function(w7464, "sun", 1, {K_50956}, 2))})}; invoke(t103633, NM(443), SITE(68420), t103634, uint32_t(2)); }); });
}
// japan 13482
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value i_51878 = c[0]; 
return (equal(get(i_51878, NM(116), SITE(69942)), TX(130)) ? TX(2) : (equal(get(i_51878, NM(393), SITE(69941)), TX(890)) ? (truthy(Jmod(num(({ const Value t105998 = get(i_51878, NM(494), SITE(69940)); !t105998.none() ? t105998 : Value(0.0); })), 2.0)) ? TX(39) : TX(2034)) : ({ const Value t106000 = ({ const Value t105999[] = {i_51878, listed({listed({TX(2034), G.RICE_599}), listed({TX(39), G.TILES_600})})}; call(G.second_601, undefined, t105999, uint32_t(2)); }); truthy(t106000) ? t106000 : TX(2); })));
}
// function 13768
Value w7684(const Call& c) { (void)c;     Value y_52111 = c[0]; 
return listed({listed({Value((-5.4)), y_52111}), listed({Value(5.4), y_52111})});
}
// function 13902
Value w7707(const Call& c) { (void)c;   const Value L3_52192 = c.fn->held_()[0];  Value v_52213 = c[0]; 
return (less(get(L3_52192, NM(218), SITE(70537)), Value(0.1), 1) ? add(v_52213, Value(((255.0 - num(v_52213)) * 0.45))) : Value((num(v_52213) * 0.55)));
}
// function 14474
Value w7745(const Call& c) { (void)c;   const Value T5_52417 = c.fn->held_()[0]; const Value K_52415 = c.fn->held_()[1]; const Value i_52416 = c.fn->held_()[2]; const Value P15_52418 = c.fn->held_()[3];  Value q2_52445 = c[0]; 
return Value(({ double t107574 = (f7741(element(q2_52445, 0.0), K_52415, i_52416, P15_52418) + 4.0); Jmax(t107574, ({ Value t107573 = element(q2_52445, 1.0); (num(t107573) - ({ double t107572 = (24.0 + (74.0 * num(({ const Value t107570 = T5_52417; ({ const Value t107571[] = {Value(9.0), Value(Jround(num(element(q2_52445, 0.0))))}; invoke(t107570, NM(152), SITE(70948), t107571, uint32_t(2)); }); })))); (t107572 * num(get(K_52415, NM(347), SITE(70949)))); })); })); }));
}
// hill2 14687
Value f7769(double d_52597, Value c2_52587, Value X_52591, double w_52593, Value m3_52590, Value y_52592, double h4_52594, double top3_52595, Value i_52585, Value K_52584, Value L3_52589, Value T5_52586, Value css12_52588) { Globals& G = *now_; 
(void)({ const Value t107916 = c2_52587; invoke(t107916, NM(174), SITE(71186), nullptr, uint32_t(0)); });
(void)({ const Value t107917 = c2_52587; ({ const Value t107918[] = {add(X_52591, Value((((d_52597 * w_52593) * 0.55) * num(m3_52590)))), add(y_52592, Value((8.0 * num(m3_52590))))}; invoke(t107917, NM(181), SITE(71187), t107918, uint32_t(2)); }); });
(void)({ const Value t107919 = c2_52587; ({ const Value t107920[] = {add(X_52591, Value((((d_52597 * w_52593) * 0.8) * num(m3_52590)))), Value((num(y_52592) - ((h4_52594 * 0.5) * num(m3_52590))))}; invoke(t107919, NM(180), SITE(71188), t107920, uint32_t(2)); }); });
(void)({ const Value t107921 = c2_52587; ({ const Value t107922[] = {add(X_52591, Value((((d_52597 * w_52593) * 0.97) * num(m3_52590)))), Value((top3_52595 - (3.0 * num(m3_52590))))}; invoke(t107921, NM(180), SITE(71189), t107922, uint32_t(2)); }); });
{ double e_52600 = 1.0;
for (; (e_52600 <= 6.0); (e_52600 = (e_52600 + 1.0))) {
(void)({ const Value t107924 = c2_52587; ({ const Value t107925[] = {add(X_52591, Value(((d_52597 * (w_52593 + (e_52600 * 34.0))) * num(m3_52590)))), Value((top3_52595 - (({ double t107929 = ({ double t107927 = (10.0 + (26.0 * std::sin((e_52600 * 0.52)))); (t107927 - (({ double t107926 = e_52600; (t107926 * e_52600); }) * 1.6)); }); (t107929 + (9.0 * num(({ const Value t107928[] = {add(get(i_52585, NM(131), SITE(71190)), Value(d_52597)), Value(5.0), Value((e_52600 * 1.3))}; call(G.noise_229, undefined, t107928, uint32_t(3)); })))); }) * num(m3_52590))))}; invoke(t107924, NM(180), SITE(71191), t107925, uint32_t(2)); }); });
} }
Value g_52598 = ({ const Value t107930 = c2_52587; ({ const Value t107931[] = {Value(0.0), Value(top3_52595), Value(0.0), add(y_52592, Value((8.0 * num(m3_52590))))}; invoke(t107930, NM(280), SITE(71192), t107931, uint32_t(4)); }); }); Value far7_52599 = ({ const Value t107932 = K_52584; ({ const Value t107933[] = {get(K_52584, NM(381), SITE(71193)), get(L3_52589, NM(289), SITE(71194)), get(T5_52586, NM(382), SITE(71195))}; invoke(t107932, NM(249), SITE(71196), t107933, uint32_t(3)); }); });
(void)({ const Value t107934 = g_52598; ({ const Value t107935[] = {Value(0.0), ({ const Value t107936[] = {K_52584, get(i_52585, NM(133), SITE(71197)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__651, undefined, t107936, uint32_t(3)); })}; invoke(t107934, NM(43), SITE(71198), t107935, uint32_t(2)); }); });
(void)({ const Value t107937 = g_52598; ({ const Value t107938[] = {Value(0.72), ({ const Value t107939[] = {K_52584, get(i_52585, NM(133), SITE(71199)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__651, undefined, t107939, uint32_t(3)); })}; invoke(t107937, NM(43), SITE(71200), t107938, uint32_t(2)); }); });
(void)({ const Value t107940 = g_52598; ({ const Value t107941[] = {Value(1.0), ({ const Value t107942[] = {far7_52599}; call(css12_52588, undefined, t107942, uint32_t(1)); })}; invoke(t107940, NM(43), SITE(71201), t107941, uint32_t(2)); }); });
(void)({ const Value t107943 = get(T5_52586, NM(48), SITE(71202)); set(c2_52587, NM(173), t107943, SITE(71203)); t107943; });
(void)({ const double t107944 = 0.8; set(c2_52587, NM(177), Value(t107944), SITE(71204)); t107944; });
(void)({ const Value t107945 = c2_52587; invoke(t107945, NM(178), SITE(71205), nullptr, uint32_t(0)); });
(void)({ const Value t107946 = c2_52587; ({ const Value t107947[] = {add(X_52591, Value(((d_52597 * (w_52593 + 260.0)) * num(m3_52590)))), add(y_52592, Value((8.0 * num(m3_52590))))}; invoke(t107946, NM(180), SITE(71206), t107947, uint32_t(2)); }); });
(void)({ const Value t107948 = c2_52587; invoke(t107948, NM(179), SITE(71207), nullptr, uint32_t(0)); });
(void)({ const Value t107949 = g_52598; set(c2_52587, NM(25), t107949, SITE(71208)); t107949; });
(void)({ const Value t107950 = c2_52587; invoke(t107950, NM(176), SITE(71209), nullptr, uint32_t(0)); });
return undefined;
}
// rhine 17233
Value w7914(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53785 = c[0]; Value X_53786 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t111835[] = {sd_53785, Value(1425.0), Value((num(X_53786) / 2400.0))}; call(G.noise_229, undefined, t111835, uint32_t(3)); })))));
}
// function 17295
Value w7925(const Call& c) { (void)c;     Value __53861 = c[0]; Value s2_53862 = c[1]; 
return ({ const Value t111921 = global(NM(169), SITE(73801)); ({ const Value t111922[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7926, "", 2, {s2_53862}, 2))}; invoke(t111921, NM(125), SITE(73802), t111922, uint32_t(2)); }); });
}
// function 17295
Value w7926(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53862 = c.fn->held_()[0];  Value _2_53863 = c[0]; Value e_53864 = c[1]; 
double a2_53865 = ({ double t111923 = (num(e_53864) / 30.0); (t111923 * G.TAU7_420); }); double r_53866 = ({ double t111928 = ({ double t111926 = (0.86 + ({ double t111925 = (0.14 * std::sin(((a2_53865 * 3.0) + (num(s2_53862) * 1.9)))); (t111925 * num(({ const Value t111924[] = {s2_53862, Value(41.0)}; call(G.hash_228, undefined, t111924, uint32_t(2)); }))); })); (t111926 + (0.1 * std::fabs(std::sin(num(add(Value((a2_53865 * 5.5)), s2_53862)))))); }); (t111928 + (0.05 * num(({ const Value t111927[] = {s2_53862, e_53864}; call(G.hash_228, undefined, t111927, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_53865) * 0.95) * r_53866)), Value((1.85 + ((std::sin(a2_53865) * ((std::sin(a2_53865) < 0.0) ? 0.95 : 1.2)) * r_53866)))});
}
// has 17598
Value w7957(const Call& c) { (void)c;     Value R4_54085 = c[0]; 
return get(R4_54085, NM(2715), SITE(74186));
}
// species 18447
Value w8016(const Call& c) { (void)c;     Value r_54270 = c[0]; 
return (less(r_54270, Value(0.8), 0) ? listed({TX(86), Value(11.0), Value(20.0)}) : listed({TX(92), Value(1.0), Value(3.0)}));
}
// tipOf 20576
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54917 = c[0]; Value j_54918 = c[1]; 
return Value(({ double t114313 = (num(j_54918) / G.G3_798); (t114313 / (1.0 + ({ double t114312 = ({ double t114311 = (num(a2_54917) * num(a2_54917)); (t114311 / G.G3_798); }); (t114312 / G.G3_798); }))); }));
}
// function 22736
Value w8260(const Call& c) { (void)c;     Value q2_55351 = c[0]; 
return get(q2_55351, NM(49), SITE(76393));
}
// function 22765
Value w8269(const Call& c) { (void)c;   const Value T5_55366 = c.fn->held_()[0];  Value a2_55377 = c[0]; Value b_55378 = c[1]; 
return Value(({ double t115530 = f8266(a2_55377, T5_55366); (t115530 - f8266(b_55378, T5_55366)); }));
}
// thin 23083
Value w8297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_55546 = c[0]; Value tm_55547 = c[1]; 
if (equal(E2_55546, get(self, NM(550), SITE(76906)))) {
{
if (less(tm_55547, Value(1.0), 0)) {
(void)({ const Value t115938 = made(SHAPE(1372), {Value((-0.25)), Value(true)}); set(self, NM(2779), t115938, SITE(76907)); t115938; });
}
return undefined;
}
}
(void)({ const Value t115939 = self; ({ const Value t115940[] = {E2_55546, Value(({ double t115943 = G.OUT_937; Jmax(t115943, Jmin((-0.2), num(({ const Value t115941 = self; ({ const Value t115942[] = {E2_55546}; invoke(t115941, NM(537), SITE(76908), t115942, uint32_t(1)); }); })))); })), Value(0.4), get(E2_55546, NM(1050), SITE(76909))}; invoke(t115939, NM(2049), SITE(76910), t115940, uint32_t(4)); }); });
(void)({ const double t115945 = Jmax(num(({ const Value t115944 = get(E2_55546, NM(1976), SITE(76911)); truthy(t115944) ? t115944 : Value(0.0); })), 0.3); set(E2_55546, NM(1976), Value(t115945), SITE(76912)); t115945; });
return undefined;
}
// pay 23225
Value w8311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_55595 = c[0]; 
double i_55596 = (truthy(ahead3_55595) ? 0.0 : 1.0);
if (less(element(get(self, NM(2798), SITE(77080)), i_55596), Value(1.0), 0)) {
return Value(false);
}
({ const Value t116077 = get(self, NM(2798), SITE(77081)); const Value t116078 = Value(i_55596); const Value t116079 = element(t116077, t116078); const double t116080 = (num(t116079) - 1.0); put(t116077, t116078, Value(t116080)); t116080; });
return Value(true);
}
// side 24461
Value w8417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56236 = c[0]; Value c2_56237 = c[1]; 
return ({ const Value t117741[] = {({ Value t117748 = ({ const Value t117742 = self; ({ const Value t117743[] = {c2_56237}; invoke(t117742, NM(53), SITE(78768), t117743, uint32_t(1)); }); }); add(t117748, Value((num(({ Value t117747 = ({ Value t117746 = ({ const Value t117744[] = {c2_56237}; call(G.halfOf_957, undefined, t117744, uint32_t(1)); }); add(t117746, ({ const Value t117745[] = {o_56236}; call(G.halfOf_957, undefined, t117745, uint32_t(1)); })); }); add(t117747, Value((truthy(get(o_56236, NM(620), SITE(78769))) ? G.NEARER_974 : G.BESIDE_973))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_224, undefined, t117741, uint32_t(3)); });
}
// sip 26122
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value t_56863 = c[0]; 
Value u_56864 = ({ const Value t119872[] = {t_56863, Value(5.0), Value(2.0)}; call(G.tog_1015, undefined, t119872, uint32_t(3)); });
return made(SHAPE(1412), {({ const Value t119873[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_56864}; call(G.mid2_1016, undefined, t119873, uint32_t(3)); }), ({ const Value t119874[] = {G.E_1018, listed({Value(0.24), Value((-0.2))}), u_56864}; call(G.mid2_1016, undefined, t119874, uint32_t(3)); }), Value((0.16 * num(u_56864)))});
}
// lotus 26134
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value t_56871 = c[0]; 
return made(SHAPE(1419), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t119884[] = {t_56871}; call(G.sin2_1004, undefined, t119884, uint32_t(1)); }))))});
}
// rake 26202
Value w8576(const Call& c) { Globals& G = *now_; (void)c;     Value t_56917 = c[0]; 
return made(SHAPE(1423), {listed({Value((0.3 + (0.16 * num(({ const Value t119971[] = {Value((num(t_56917) * 2.0))}; call(G.sin2_1004, undefined, t119971, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t119972[] = {Value((num(t_56917) * 2.0))}; call(G.sin2_1004, undefined, t119972, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// function 32486
Value w8898(const Call& c) { (void)c;   const Value t_58173 = c.fn->held_()[0];  Value e_58174 = c[0]; 
return Value(({ Value t123351 = get(e_58174, NM(107), SITE(83525)); f779(t123351, get(t_58173, NM(107), SITE(83526)), Value(0.05), Value(0.05)); }));
}
// flight 36361
Value w8979(const Call& c) { (void)c;     Value u0_58416 = c[0]; Value up1_58417 = c[1]; Value high4_58418 = c[2]; 
return Value(({ double t124248 = std::sqrt(((2.0 * num(high4_58418)) / 1.62)); (t124248 + std::sqrt(((2.0 * (num(add(high4_58418, u0_58416)) - num(up1_58417))) / 1.62))); }));
}
// function 37628
Value w9021(const Call& c) { (void)c;   const Value p_58548 = c.fn->held_()[0];  Value a2_58549 = c[0]; 
return ({ const Value t125236 = a2_58549; ({ const Value t125237[] = {p_58548, Value(3.3), made(SHAPE(209), {Value(1.0)})}; invoke(t125236, NM(949), SITE(84933), t125237, uint32_t(3)); }); });
}
// function 37663
static Sleeper g9025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58557 = c[0]; 
Value a2_58558 = ({ const Value t125289 = S37_58557; ({ const Value t125290[] = {TX(727), ({ const Value t125291 = S37_58557; ({ const Value t125292[] = {TX(12), TX(9)}; invoke(t125291, NM(946), SITE(84968), t125292, uint32_t(2)); }); })}; invoke(t125289, NM(947), SITE(84969), t125290, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125293 = a2_58558; ({ const Value t125294[] = {get(S37_58557, NM(7), SITE(84970)), get(S37_58557, NM(133), SITE(84971))}; invoke(t125293, NM(945), SITE(84972), t125294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125295 = a2_58558; ({ const Value t125296[] = {TX(1170), ({ const Value t125297 = S37_58557; ({ const Value t125298[] = {Value(3.0), Value(5.0)}; invoke(t125297, NM(140), SITE(84973), t125298, uint32_t(2)); }); })}; invoke(t125295, NM(949), SITE(84974), t125296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125299 = a2_58558; ({ const Value t125300[] = {TX(729), Value(1.4)}; invoke(t125299, NM(949), SITE(84975), t125300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125301 = a2_58558; ({ const Value t125302[] = {Value((equal(get(a2_58558, NM(125), SITE(84976)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t125301, NM(951), SITE(84977), t125302, uint32_t(1)); }); })});
co_return undefined;
}
Value w9025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// block 39758
Value w9219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59171 = c[0]; Value z_59172 = c[1]; Value x02_59173 = c[2]; Value z0_59174 = c[3]; 
if (truthy(({ const Value t127777 = ({ const Value t127774 = get(self, NM(553), SITE(87054)); !truthy(t127774) ? t127774 : ({ const Value t127772 = self; ({ const Value t127773[] = {x_59171, z_59172}; invoke(t127772, NM(2900), SITE(87055), t127773, uint32_t(2)); }); }); }); !truthy(t127777) ? t127777 : Value(!truthy(({ const Value t127775 = self; ({ const Value t127776[] = {x02_59173, z0_59174}; invoke(t127775, NM(2900), SITE(87056), t127776, uint32_t(2)); }); }))); }))) {
return made(SHAPE(67), {({ const Value t127778[] = {get(self, NM(553), SITE(87057))}; call(G.abs7_1344, undefined, t127778, uint32_t(1)); })});
}
Value P15_59175 = get(get(self, NM(956), SITE(87058)), NM(77), SITE(87059));
for (Walk t127779(get(get(self, NM(1425), SITE(87060)), NM(198), SITE(87061))); t127779.next();) { Value g_59180 = t127779.now();
{
Value l_59181 = ({ const Value t127786 = ({ Value t127781; t127781 = ({ const Value t127782 = get(g_59180, NM(380), SITE(87062)); if (t127782.none()) goto L127780; get(t127782, NM(198), SITE(87063)); }); L127780: t127781; }); truthy(t127786) ? t127786 : ({ Value t127784; t127784 = ({ const Value t127785 = get(g_59180, NM(1422), SITE(87064)); if (t127785.none()) goto L127783; get(t127785, NM(198), SITE(87065)); }); L127783: t127784; }); });
if (truthy(l_59181)) {
{

if (truthy(({ const Value t127787 = f9221(x_59171, z_59172, l_59181, P15_59175); !truthy(t127787) ? t127787 : Value(!truthy(f9221(x02_59173, z0_59174, l_59181, P15_59175))); }))) {
return g_59180;
}
}
}
}
}
for (Walk t127788(get(get(self, NM(1425), SITE(87066)), NM(198), SITE(87067))); t127788.next();) { Value g_59188 = t127788.now();
{
Value b_59189 = get(g_59188, NM(107), SITE(87068));
if ((!truthy(b_59189) || (less(({ const Value t127789[] = {get(g_59188, NM(182), SITE(87069))}; call(G.abs7_1344, undefined, t127789, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_59188, NM(632), SITE(87070)))))) {
continue;
}
Value n3_59191 = f9223(x_59171, z_59172, P15_59175, b_59189);
if ((less(n3_59191, Value(0.3), 0) && less(n3_59191, Value((num(f9223(x02_59173, z0_59174, P15_59175, b_59189)) - 0.0001)), 0))) {
return g_59188;
}
}
}
for (Walk t127790(get(get(self, NM(1425), SITE(87071)), NM(198), SITE(87072))); t127790.next();) { Value g_59196 = t127790.now();
if (truthy(({ const Value t127801 = f9220(g_59196, x_59171, z_59172, P15_59175); !truthy(t127801) ? t127801 : ({ const bool t127800 = !truthy(f9220(g_59196, x02_59173, z0_59174, P15_59175)); t127800 ? Value(t127800) : ({ const Value t127799 = ({ const Value t127791 = get(g_59196, NM(955), SITE(87073)); truthy(t127791) ? t127791 : Value(less(get(g_59196, NM(147), SITE(87074)), Value(0.0), 0)); }); !truthy(t127799) ? t127799 : Value(({ Value t127798 = ({ const Value t127792[] = {Value(({ Value t127793 = add(x_59171, P15_59175); (num(t127793) - num(get(g_59196, NM(77), SITE(87075)))); })), Value((({ double t127794 = (30.0 - num(z_59172)); (t127794 - num(get(g_59196, NM(879), SITE(87076)))); }) * 2.0))}; call(G.hypot5_1345, undefined, t127792, uint32_t(2)); }); less(t127798, ({ const Value t127795[] = {Value(({ Value t127796 = add(x02_59173, P15_59175); (num(t127796) - num(get(g_59196, NM(77), SITE(87077)))); })), Value((({ double t127797 = (30.0 - num(z0_59174)); (t127797 - num(get(g_59196, NM(879), SITE(87078)))); }) * 2.0))}; call(G.hypot5_1345, undefined, t127795, uint32_t(2)); }), 0); })); }); }); }))) {
return g_59196;
}
}
return null;
}
// function 40459
Value w9332(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_59856 = c.fn->held_()[0];  const Value t128983 = listOf(c[0]); Value k2_59872 = element(t128983, 0.0); 
Value K2_59873 = element(G.KIND7_1370, k2_59872);
return Value((((!truthy(({ const Value t128984 = get(self, NM(1297), SITE(87826)); ({ const Value t128985[] = {k2_59872}; invoke(t128984, NM(292), SITE(87827), t128985, uint32_t(1)); }); })) && (truthy(get(K2_59873, NM(1017), SITE(87832))) ? (({ Value t128986 = get(st4_59856, NM(218), SITE(87828)); less(t128986, Value((equal(k2_59872, TX(6908)) ? 1.1 : 0.35)), 0); }) && less(get(st4_59856, NM(128), SITE(87829)), Value(0.1), 0)) : (less(get(st4_59856, NM(218), SITE(87830)), Value(0.5), 0) && less(get(st4_59856, NM(128), SITE(87831)), Value(0.3), 0)))) && ((!equal(k2_59872, TX(1875)) || less(get(st4_59856, NM(295), SITE(87833)), Value(0.25), 1)) || (less(get(st4_59856, NM(1383), SITE(87834)), Value(0.3), 0) && less(get(st4_59856, NM(1383), SITE(87835)), Value(0.05), 1)))) && ((!equal(k2_59872, TX(6550)) && !equal(k2_59872, TX(6909))) || less(get(st4_59856, NM(1383), SITE(87836)), Value(0.55), 1))));
}
// function 41580
Value w9360(const Call& c) { (void)c;   const Value w_60008 = c.fn->held_()[0]; const double s2_60014 = num(c.fn->held_()[1]);  Value d_60017 = c[0]; 
Value q3_60018 = ({ const Value t129540 = w_60008; ({ const Value t129541[] = {add(Value(s2_60014), d_60017)}; invoke(t129540, NM(141), SITE(88224), t129541, uint32_t(1)); }); });
return Value(((equal(get(q3_60018, NM(140), SITE(88225)), Value(1.0)) && equal(get(q3_60018, NM(250), SITE(88226)), Value(1.0))) && less(get(q3_60018, NM(1331), SITE(88227)), Value(0.1), 0)));
}
// function 41583
Value w9362(const Call& c) { (void)c;   const double s2_60014 = num(c.fn->held_()[0]);  Value q3_60020 = c[0]; 
return Value(less(get(q3_60020, NM(75), SITE(88233)), Value((s2_60014 - 420.0)), 1));
}
// moveTo 46478
Value w9456(const Call& c) { (void)c;   Box* ox_60468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60464 = c.fn->held_()[2]; const Value B13_60466 = c.fn->held_()[3]; const Value P15_60467 = c.fn->held_()[4];  Value x_60485 = c[0]; Value y_60486 = c[1]; 
(void)({ Value t130433 = add(x_60485, ox_60468->v); f9455(t130433, add(y_60486, oy_60469->v), B13_60466, P15_60467); });
(void)({ const Value t130434 = p_60464; ({ const Value t130435[] = {add(x_60485, ox_60468->v), add(y_60486, oy_60469->v)}; invoke(t130434, NM(181), SITE(88813), t130435, uint32_t(2)); }); });
return undefined;
}
// rad 49260
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61678 = c[0]; Value ph_61679 = c[1]; Value r_61680 = c[2]; 
Value a2_61681 = ({ const Value t132388[] = {Value((-0.3)), Value(0.3)}; call(r_61680, undefined, t132388, uint32_t(2)); }); double ca_61682 = std::cos(num(a2_61681)); double sa_61683 = std::sin(num(a2_61681)); Value k_61684 = ({ const Value t132389[] = {Value(1.6), Value(2.4)}; call(r_61680, undefined, t132389, uint32_t(2)); }); Value s0_61685 = ({ const Value t132390[] = {s2_61678, Value(7.0)}; call(G.hash_228, undefined, t132390, uint32_t(2)); }); Value s1_61686 = ({ const Value t132391[] = {s2_61678, Value(8.0)}; call(G.hash_228, undefined, t132391, uint32_t(2)); }); double feather2_61687 = ({ Value t132393 = ({ const Value t132392[] = {Value(0.6), Value(1.3)}; call(r_61680, undefined, t132392, uint32_t(2)); }); (num(t132393) * (less(call(r_61680, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9759, "", 3, {s0_61685, s1_61686, Value(sa_61683), Value(ca_61682), k_61684, s2_61678, ph_61679, Value(feather2_61687)}, 2));
}
// DOM7 49446
Value w9767(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(89476)), NM(39), SITE(89477)))), TX(115))));
}
// function 50640
Value w9812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t133093 = listOf(c[0]); Value k_61938 = element(t133093, 0.0); Value w_61939 = element(t133093, 1.0); 
return listed({k_61938, Value((num(w_61939) * num(({ const Value t133094 = self; ({ const Value t133095[] = {k_61938}; invoke(t133094, NM(2801), SITE(90148), t133095, uint32_t(1)); }); }))))});
}
// constructor 55991
Value w10227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t138915 = 0.0; set(self, NM(120), Value(t138915), SITE(94489)); t138915; });
(void)({ const double t138916 = 0.0; set(self, NM(77), Value(t138916), SITE(94490)); t138916; });
(void)({ const double t138917 = 0.0; set(self, NM(147), Value(t138917), SITE(94491)); t138917; });
return self;
}
// spotOf 57014
Value w10310(const Call& c) { Globals& G = *now_; (void)c;     Value w_64871 = c[0]; Value s2_64872 = c[1]; Value t_64873 = c[2]; Value d_64874 = c[3]; Value el2_64875 = c[4]; Value here3_64876 = c[5]; 
Value a2_64877 = ({ Value t139955; t139955 = ({ const Value t139957 = get(({ const Value t139956[] = {w_64871}; call(G.heavenOf_1622, undefined, t139956, uint32_t(1)); }), NM(115), SITE(95169)); if (t139957.none()) goto L139954; get(t139957, NM(120), SITE(95170)); }); L139954: t139955; });
if (truthy(({ const Value t139959 = ({ const bool t139958 = !truthy(a2_64877); t139958 ? Value(t139958) : get(get(w_64871, NM(78), SITE(95171)), NM(874), SITE(95172)); }); truthy(t139959) ? t139959 : Value(less(el2_64875, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_64878 = ({ const Value t139960[] = {Value(({ const double t139963 = ({ Value t139961 = get(a2_64877, NM(595), SITE(95173)); Value t139962 = get(a2_64877, NM(190), SITE(95174)); Jmax(Jmax(num(t139961), num(t139962)), (0.8 * num(get(a2_64877, NM(1197), SITE(95175))))); }); truthy(t139963) ? t139963 : 0.0; }))}; call(G.clamp4_224, undefined, t139960, uint32_t(1)); }); double back5_64879 = ({ Value t139966 = ({ const Value t139964[] = {Value((-std::cos(num(d_64874)))), Value((-0.2)), Value(0.5)}; call(G.ease_227, undefined, t139964, uint32_t(3)); }); Jmax(Jmax(num(t139966), (0.85 * num(({ const Value t139965[] = {el2_64875, Value(26.0), Value(44.0)}; call(G.ease_227, undefined, t139965, uint32_t(3)); })))), 0.55); });
return Value(({ double t139975 = ({ double t139972 = ({ double t139968 = (num(dark5_64878) * back5_64879); (t139968 * num(({ const Value t139967[] = {el2_64875, Value(3.0), Value(10.0)}; call(G.ease_227, undefined, t139967, uint32_t(3)); }))); }); (t139972 * num(({ const Value t139969[] = {({ const Value t139970[] = {get(w_64871, NM(131), SITE(95176)), Value(884.0), Value(({ double t139971 = (num(s2_64872) / 7000.0); (t139971 + (num(t_64873) * 0.8)); }))}; call(G.noise_229, undefined, t139970, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_227, undefined, t139969, uint32_t(3)); }))); }); (t139975 * (1.0 - num(({ const Value t139973[] = {({ const Value t139974 = get(here3_64876, NM(128), SITE(95177)); truthy(t139974) ? t139974 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t139973, uint32_t(3)); })))); }));
}
// eisstock 64021
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_66274 = c[0]; Value q2_66275 = c[1]; Value T5_66276 = c[2]; 
if ((!truthy(({ const Value t143336[] = {K_66274}; call(G.snowy3_2045, undefined, t143336, uint32_t(1)); })) || !truthy(({ const Value t143337[] = {K_66274}; call(G.out4_2043, undefined, t143337, uint32_t(1)); })))) {
return undefined;
}
Value P15_66277 = f128(K_66274, T5_66276, undefined); double u_66278 = Jmod(num(get(K_66274, NM(148), SITE(97258))), 8.0);
(void)({ const Value t143338 = P15_66277; ({ const Value t143339[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t143340 = K_66274; ({ const Value t143341[] = {({ const Value t143342 = K_66274; ({ const Value t143343[] = {get(get(K_66274, NM(186), SITE(97259)), NM(289), SITE(97260)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_66274, NM(186), SITE(97261)), NM(278), SITE(97262))))))}; invoke(t143342, NM(249), SITE(97263), t143343, uint32_t(3)); }); })}; invoke(t143340, NM(248), SITE(97264), t143341, uint32_t(1)); }); })}; invoke(t143338, NM(107), SITE(97265), t143339, uint32_t(5)); }); });

(void)f10570(6.0, P15_66277);
(void)f10570(7.1, P15_66277);
(void)f10570(((-7.0) + (11.6 * num(({ const Value t143344[] = {Value(u_66278), Value(0.8), Value(4.0)}; call(G.ease_227, undefined, t143344, uint32_t(3)); })))), P15_66277);
{ double e_66281 = 0.0;
for (; (e_66281 < 2.0); (e_66281 = (e_66281 + 1.0))) {
(void)({ const Value t143346[] = {K_66274, q2_66275, Value(((-8.0) + (e_66281 * (-1.2)))), made(SHAPE(1648), {Value(1.0), (truthy(({ const double t143347 = e_66281; truthy(t143347) ? Value(t143347) : Value((u_66278 > 1.4)); })) ? TX(65) : TX(666)), Value(3.0), TX(7474)}), Value(e_66281)}; call(G.one3_2046, undefined, t143346, uint32_t(5)); });
} }
{ double e_66282 = 0.0;
for (; (e_66282 < 3.0); (e_66282 = (e_66282 + 1.0))) {
(void)({ const Value t143349[] = {K_66274, q2_66275, Value((8.4 + e_66282)), made(SHAPE(1643), {Value((-1.0)), Value(3.0), TX(7475), ((e_66282 == 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value((e_66282 + 3.0))}; call(G.one3_2046, undefined, t143349, uint32_t(5)); });
} }
return undefined;
}
// function 64270
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value e_66341 = c[0]; 
return ({ const Value t143470 = ({ const Value t143469[] = {e_66341}; call(G.open4_2057, undefined, t143469, uint32_t(1)); }); !truthy(t143470) ? t143470 : Value(less(get(get(e_66341, NM(145), SITE(97331)), NM(40), SITE(97332)), Value(1450.0), 1)); });
}
// tube3 64585
Value w10623(const Call& c) { Globals& G = *now_; (void)c;     Value K_66462 = c[0]; Value P15_66463 = c[1]; Value l_66464 = c[2]; Value col_66465 = c[3]; Value t143759 = c[4]; if (t143759.undef()) t143759 = Value(1.3); Value w_66466 = t143759; Value t143760 = c[5]; if (t143760.undef()) t143760 = Value(1.0); Value on13_66467 = t143760; 
double n3_66468 = (num(get(get(K_66462, NM(186), SITE(97512)), NM(218), SITE(97513))) * num(on13_66467)); Value b_66469 = ({ const Value t143761[] = {Value(n3_66468), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t143761, uint32_t(3)); });
if ((n3_66468 > 0.02)) {
(void)({ const Value t143762 = P15_66463; ({ const Value t143763[] = {l_66464, ({ const Value t143764 = K_66462; ({ const Value t143765[] = {col_66465, Value((0.26 * n3_66468))}; invoke(t143764, NM(248), SITE(97514), t143765, uint32_t(2)); }); }), Value((num(w_66466) * 3.4))}; invoke(t143762, NM(261), SITE(97515), t143763, uint32_t(3)); }); });
}
(void)({ const Value t143766 = P15_66463; ({ const Value t143767[] = {l_66464, ({ const Value t143768 = K_66462; ({ const Value t143769[] = {({ const Value t143770 = K_66462; ({ const Value t143771[] = {({ const Value t143772 = K_66462; ({ const Value t143773[] = {({ const Value t143774 = get(K_66462, NM(186), SITE(97516)); ({ const Value t143775[] = {col_66465}; invoke(t143774, NM(282), SITE(97517), t143775, uint32_t(1)); }); }), get(get(K_66462, NM(186), SITE(97518)), NM(78), SITE(97519)), Value(0.28)}; invoke(t143772, NM(249), SITE(97520), t143773, uint32_t(3)); }); }), ({ const Value t143776 = K_66462; ({ const Value t143777[] = {col_66465, G.WHITE10_2072, Value(0.35)}; invoke(t143776, NM(249), SITE(97521), t143777, uint32_t(3)); }); }), b_66469}; invoke(t143770, NM(249), SITE(97522), t143771, uint32_t(3)); }); }), Value((1.0 - ((num(b_66469) * 0.65) * (1.0 - n3_66468))))}; invoke(t143768, NM(248), SITE(97523), t143769, uint32_t(2)); }); }), w_66466}; invoke(t143766, NM(261), SITE(97524), t143767, uint32_t(3)); }); });
return undefined;
}
// lyingDog 65749
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value K_67004 = c[0]; Value P15_67005 = c[1]; Value a2_67006 = c[2]; Value seed2_67007 = c[3]; 
Value col_67008 = ({ const Value t145437 = K_67004; ({ const Value t145438[] = {({ const Value t145439 = K_67004; ({ const Value t145440[] = {({ const Value t145441 = get(K_67004, NM(186), SITE(98531)); ({ const Value t145442[] = {({ Value t145443 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t145443, Jmod(num(seed2_67007), 3.0)); })}; invoke(t145441, NM(282), SITE(98532), t145442, uint32_t(1)); }); }), get(get(K_67004, NM(186), SITE(98533)), NM(78), SITE(98534)), Value(0.15)}; invoke(t145439, NM(249), SITE(98535), t145440, uint32_t(3)); }); })}; invoke(t145437, NM(248), SITE(98536), t145438, uint32_t(1)); }); }); double b_67009 = (0.01 * std::sin(num(add(Value((num(get(K_67004, NM(148), SITE(98537))) * 2.1)), seed2_67007)))); double up6_67010 = ((std::sin(num(add(Value((num(get(K_67004, NM(148), SITE(98538))) * 0.23)), seed2_67007))) > 0.72) ? 0.14 : 0.0); double tail3_67011 = (truthy(up6_67010) ? (0.05 * std::sin((num(get(K_67004, NM(148), SITE(98539))) * 14.0))) : 0.0);
(void)({ const Value t145444 = P15_67005; ({ const Value t145445[] = {listed({listed({listed({Value((num(a2_67006) - 0.4)), Value(0.09)}), listed({Value((num(a2_67006) - 0.62)), Value((0.05 + tail3_67011))}), listed({Value((num(a2_67006) - 0.72)), Value((0.1 + tail3_67011))})})}), col_67008, Value(Jmax(1.2, (0.05 * num(get(P15_67005, NM(250), SITE(98540))))))}; invoke(t145444, NM(261), SITE(98541), t145445, uint32_t(3)); }); });
(void)({ const Value t145446 = P15_67005; ({ const Value t145447[] = {listed({listed({Value((num(a2_67006) - 0.44)), Value(0.01)}), listed({Value((num(a2_67006) - 0.48)), Value(0.12)}), listed({Value((num(a2_67006) - 0.4)), Value(0.22)}), listed({Value((num(a2_67006) - 0.26)), Value((0.265 + b_67009))}), listed({Value((num(a2_67006) - 0.05)), Value((0.24 + b_67009))}), listed({add(a2_67006, Value(0.14)), Value((0.25 + b_67009))}), listed({add(a2_67006, Value(0.24)), Value(0.22)}), listed({add(a2_67006, Value(0.28)), Value(0.1)}), listed({add(a2_67006, Value(0.5)), Value(0.06)}), listed({add(a2_67006, Value(0.5)), Value(0.01)})}), col_67008}; invoke(t145446, NM(260), SITE(98542), t145447, uint32_t(2)); }); });
(void)({ const Value t145448 = P15_67005; ({ const Value t145449[] = {listed({listed({listed({Value((num(a2_67006) - 0.1)), Value(0.02)}), listed({Value((num(a2_67006) - 0.2)), Value(0.11)}), listed({Value((num(a2_67006) - 0.36)), Value(0.1)})})}), ({ const Value t145450 = K_67004; ({ const Value t145451[] = {G.BLACK8_2074, Value(0.3)}; invoke(t145450, NM(248), SITE(98543), t145451, uint32_t(2)); }); }), Value(0.9)}; invoke(t145448, NM(261), SITE(98544), t145449, uint32_t(3)); }); });
{
double h4_67012 = (up6_67010 * 0.9);
(void)({ const Value t145452 = P15_67005; ({ const Value t145453[] = {listed({listed({add(a2_67006, Value(0.14)), Value(0.2)}), listed({add(a2_67006, Value(0.17)), Value((0.3 + h4_67012))}), listed({add(a2_67006, Value(0.25)), Value((0.36 + h4_67012))}), listed({add(a2_67006, Value(0.35)), Value((0.35 + h4_67012))}), listed({add(a2_67006, Value(0.41)), Value((0.27 + h4_67012))}), listed({add(a2_67006, Value(0.55)), Value((0.24 + h4_67012))}), listed({add(a2_67006, Value(0.57)), Value((0.18 + h4_67012))}), listed({add(a2_67006, Value(0.52)), Value((0.14 + h4_67012))}), listed({add(a2_67006, Value(0.34)), Value((0.12 + h4_67012))}), listed({add(a2_67006, Value(0.24)), Value(0.1)})}), col_67008}; invoke(t145452, NM(260), SITE(98545), t145453, uint32_t(2)); }); });
(void)({ const Value t145454 = P15_67005; ({ const Value t145455[] = {listed({listed({add(a2_67006, Value(0.22)), Value((0.34 + h4_67012))}), listed({add(a2_67006, Value(0.16)), Value((0.2 + h4_67012))}), listed({add(a2_67006, Value(0.22)), Value((0.15 + h4_67012))}), listed({add(a2_67006, Value(0.28)), Value((0.3 + h4_67012))})}), ({ const Value t145456 = K_67004; ({ const Value t145457[] = {({ const Value t145458 = K_67004; ({ const Value t145459[] = {({ const Value t145460 = get(K_67004, NM(186), SITE(98546)); ({ const Value t145461[] = {({ Value t145462 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t145462, Jmod(num(seed2_67007), 3.0)); })}; invoke(t145460, NM(282), SITE(98547), t145461, uint32_t(1)); }); }), get(get(K_67004, NM(186), SITE(98548)), NM(78), SITE(98549)), Value(0.15)}; invoke(t145458, NM(249), SITE(98550), t145459, uint32_t(3)); }); })}; invoke(t145456, NM(248), SITE(98551), t145457, uint32_t(1)); }); }), Value(false)}; invoke(t145454, NM(260), SITE(98552), t145455, uint32_t(3)); }); });
(void)({ const Value t145463 = P15_67005; ({ const Value t145464[] = {add(a2_67006, Value(0.56)), Value((0.22 + h4_67012)), Value(0.022), ({ const Value t145465 = K_67004; ({ const Value t145466[] = {G.BLACK8_2074, Value(0.8)}; invoke(t145465, NM(248), SITE(98553), t145466, uint32_t(2)); }); })}; invoke(t145463, NM(246), SITE(98554), t145464, uint32_t(4)); }); });
(void)({ const Value t145467 = P15_67005; ({ const Value t145468[] = {listed({listed({listed({add(a2_67006, Value(0.37)), Value((0.27 + h4_67012))}), listed({add(a2_67006, Value(0.41)), Value((0.265 + h4_67012))})})}), ({ const Value t145469 = K_67004; ({ const Value t145470[] = {G.BLACK8_2074, Value(0.6)}; invoke(t145469, NM(248), SITE(98555), t145470, uint32_t(2)); }); }), Value(0.9)}; invoke(t145467, NM(261), SITE(98556), t145468, uint32_t(3)); }); });
}
return undefined;
}
// photo 65940
Value w10743(const Call& c) { (void)c;     Value K_67161 = c[0]; Value q2_67162 = c[1]; Value T5_67163 = c[2]; 
double len2_67164 = 5.0;
(void)({ const Value t145868 = K_67161; ({ const Value t145869[] = {made(SHAPE(460), {({ Value t145872 = listed({TX(2098), TX(348), TX(228), TX(6621)}); element(t145872, double(i32((num(({ const Value t145870 = T5_67163; ({ const Value t145871[] = {Value(1.0)}; invoke(t145870, NM(152), SITE(98827), t145871, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67162, NM(77), SITE(98828))) - 6.0)), Value(1.0), Value(0.0), Value(len2_67164), ({ Value t145875 = listed({TX(7575), TX(7576), TX(7577), TX(7578)}); element(t145875, double(i32((num(({ const Value t145873 = T5_67163; ({ const Value t145874[] = {Value(2.0)}; invoke(t145873, NM(152), SITE(98829), t145874, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_67162, NM(133), SITE(98830)), get(get(K_67161, NM(144), SITE(98831)), NM(40), SITE(98832))}; invoke(t145868, NM(1501), SITE(98833), t145869, uint32_t(3)); }); });
{ double j_67165 = 0.0;
for (; ({ double t145879 = j_67165; (t145879 < (2.0 + double(i32((num(({ const Value t145877 = T5_67163; ({ const Value t145878[] = {Value(3.0)}; invoke(t145877, NM(152), SITE(98834), t145878, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67165 = (j_67165 + 1.0))) {
(void)({ const Value t145880 = K_67161; ({ const Value t145881[] = {({ Value t145882 = get(q2_67162, NM(77), SITE(98835)); add(t145882, Value((j_67165 * 1.5))); }), ({ Value t145883 = get(q2_67162, NM(133), SITE(98836)); add(t145883, Value((0.3 * j_67165))); }), ({ Obj* t145884 = object(6); copyInto(t145884, ({ const Value t145885 = K_67161; ({ const Value t145886[] = {({ Value t145887 = get(q2_67162, NM(135), SITE(98837)); add(t145887, Value(j_67165)); })}; invoke(t145885, NM(368), SITE(98838), t145886, uint32_t(1)); }); })); t145884->put(NM(98), Value((less(({ const Value t145888 = T5_67163; ({ const Value t145889[] = {Value((6.0 + j_67165))}; invoke(t145888, NM(152), SITE(98839), t145889, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t145884->put(NM(99), TX(7579)); t145884->put(NM(138), ((j_67165 == 1.0) ? TX(1015) : TX(65))); t145884->put(NM(57), ((j_67165 == 0.0) ? TX(665) : ({ 0.0; undefined; }))); t145884->put(NM(139), Value((truthy(j_67165) ? (-1.0) : 1.0))); Value{t145884}; })}; invoke(t145880, NM(151), SITE(98840), t145881, uint32_t(3)); }); });
} }
return undefined;
}
// share2 66379
Value w10788(const Call& c) { (void)c;     Value K_67413 = c[0]; Value k_67414 = c[1]; 
return Value(function(w10789, "", 1, {K_67413, k_67414}, 2));
}
// function 67435
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value e_67650 = c[0]; 
return ({ const Value t146803 = ({ const Value t146802[] = {e_67650}; call(G.warm8_2193, undefined, t146802, uint32_t(1)); }); !truthy(t146803) ? t146803 : Value(less(get(get(e_67650, NM(145), SITE(99399)), NM(129), SITE(99400)), Value(22.0), 1)); });
}
// yoga 69923
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value K_68907 = c[0]; Value q2_68908 = c[1]; Value T5_68909 = c[2]; 
if ((less(get(get(K_68907, NM(145), SITE(101345)), NM(128), SITE(101346)), Value(0.1), 1) || !truthy(({ const Value t150017[] = {K_68907}; call(G.day7_2256, undefined, t150017, uint32_t(1)); })))) {
return undefined;
}
Value P15_68910 = f128(K_68907, T5_68909, undefined);
{ double e_68911 = 0.0;
for (; (e_68911 < 3.0); (e_68911 = (e_68911 + 1.0))) {
{
(void)({ const Value t150019 = P15_68910; ({ const Value t150020[] = {Value(((-3.6) + (e_68911 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t150021 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t150021, e_68911); }), Value(false)}; invoke(t150019, NM(107), SITE(101347), t150020, uint32_t(6)); }); });
(void)({ const Value t150022[] = {K_68907, q2_68908, Value(((-2.7) + (e_68911 * 2.6))), made(SHAPE(4), {({ Value t150024 = listed({TX(1091), TX(279), TX(7876)}); element(t150024, Jmod(({ double t150023 = e_68911; (t150023 + std::fabs(num(get(q2_68908, NM(135), SITE(101348))))); }), 3.0)); }), Value(1.0)}), Value(e_68911)}; call(G.doer_2259, undefined, t150022, uint32_t(5)); });
}
} }
return undefined;
}
// oldadit 70618
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value K_69320 = c[0]; Value q2_69321 = c[1]; Value T5_69322 = c[2]; 
Value P15_69323 = f128(K_69320, T5_69322, undefined);
(void)({ const Value t151024 = P15_69323; ({ const Value t151025[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t151026 = K_69320; ({ const Value t151027[] = {({ const Value t151028 = get(K_69320, NM(186), SITE(101946)); ({ const Value t151029[] = {({ const Value t151034 = ({ Value t151031; t151031 = ({ const Value t151033 = ({ Value t151032 = get(K_69320, NM(389), SITE(101947)); element(t151032, get(get(K_69320, NM(145), SITE(101948)), NM(393), SITE(101949))); }); if (t151033.none()) goto L151030; get(t151033, NM(354), SITE(101950)); }); L151030: t151031; }); truthy(t151034) ? t151034 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t151028, NM(282), SITE(101951), t151029, uint32_t(1)); }); }), Value(0.3)}; invoke(t151026, NM(296), SITE(101952), t151027, uint32_t(2)); }); })}; invoke(t151024, NM(260), SITE(101953), t151025, uint32_t(2)); }); });
(void)({ const Value t151035 = P15_69323; ({ const Value t151036[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t151035, NM(260), SITE(101954), t151036, uint32_t(2)); }); });
(void)({ const Value t151037 = P15_69323; ({ const Value t151038[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_69322, NM(250), SITE(101955))))))}; invoke(t151037, NM(261), SITE(101956), t151038, uint32_t(3)); }); });
(void)({ const Value t151039 = P15_69323; ({ const Value t151040[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T5_69322, NM(250), SITE(101957))))))}; invoke(t151039, NM(261), SITE(101958), t151040, uint32_t(3)); }); });
(void)({ const Value t151041[] = {P15_69323, TX(7942), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2263, undefined, t151041, uint32_t(6)); });
(void)({ const Value t151042 = P15_69323; ({ const Value t151043[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t151042, NM(260), SITE(101959), t151043, uint32_t(2)); }); });
if (((less(({ const Value t151044 = T5_69322; ({ const Value t151045[] = {Value(3.0)}; invoke(t151044, NM(152), SITE(101960), t151045, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_69320, NM(186), SITE(101961)), NM(367), SITE(101962)), Value(2.0), 0)) && less(get(get(K_69320, NM(186), SITE(101963)), NM(367), SITE(101964)), Value((-7.0)), 1))) {
{ double e_69324 = 0.0;
for (; (e_69324 < 5.0); (e_69324 = (e_69324 + 1.0))) {
{
double t_69325 = ({ double t151047 = (num(get(K_69320, NM(148), SITE(101965))) * 1.4); (t151047 + (e_69324 * 1.3)); }); double a2_69326 = (2.6 * std::sin(((t_69325 * 0.7) + e_69324))); double b_69327 = ((3.0 + (1.6 * std::sin(t_69325))) + (e_69324 * 0.5)); double f3_69328 = (0.2 * std::sin(({ double t151048 = (num(get(K_69320, NM(148), SITE(101966))) * 16.0); (t151048 + e_69324); })));
(void)({ const Value t151049 = P15_69323; ({ const Value t151050[] = {listed({listed({Value((a2_69326 - 0.32)), Value((b_69327 + f3_69328))}), listed({Value(a2_69326), Value(b_69327)}), listed({Value((a2_69326 + 0.32)), Value((b_69327 + f3_69328))}), listed({Value(a2_69326), Value((b_69327 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t151049, NM(260), SITE(101967), t151050, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 70924
Value w11198(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69522 = c.fn->held_()[0]; const Value i_69523 = c.fn->held_()[1]; const Value z_69524 = c.fn->held_()[2];  const Value t151548 = listOf(c[0]); Value d_69526 = element(t151548, 0.0); Value o_69527 = element(t151548, 1.0); Value e_69528 = c[1]; 
if (equal(get(o_69527, NM(138), SITE(102298)), TX(921))) {
(void)({ const Value t151549[] = {K_69522, add(get(i_69523, NM(77), SITE(102299)), d_69526), z_69524, ({ const Value t151550 = get(o_69527, NM(139), SITE(102300)); truthy(t151550) ? t151550 : Value(1.0); }), add(get(i_69523, NM(131), SITE(102301)), e_69528)}; call(G.chair_2251, undefined, t151549, uint32_t(5)); });
}
(void)({ const Value t151551 = K_69522; ({ const Value t151552[] = {add(get(i_69523, NM(77), SITE(102302)), d_69526), z_69524, ({ Obj* t151553 = object(2); copyInto(t151553, ({ const Value t151554 = K_69522; ({ const Value t151555[] = {({ Value t151556 = get(i_69523, NM(131), SITE(102303)); add(t151556, Value((num(e_69528) * 7.0))); })}; invoke(t151554, NM(368), SITE(102304), t151555, uint32_t(1)); }); })); copyInto(t151553, o_69527); Value{t151553}; })}; invoke(t151551, NM(151), SITE(102305), t151552, uint32_t(3)); }); });
return undefined;
}
// dep 71249
double f11227(double e_69747) { 
return (1.0 - (1.0 / (1.0 + (e_69747 * 0.62))));
}
// stick2 72232
Value w11281(const Call& c) { (void)c;     Value x02_70011 = c[0]; Value y02_70012 = c[1]; Value x12_70013 = c[2]; Value y12_70014 = c[3]; Value w0_70015 = c[4]; Value t152795 = c[5]; if (t152795.undef()) t152795 = w0_70015; Value w1_70016 = t152795; 
double d_70017 = ({ const double t152797 = ({ double t152796 = (num(x12_70013) - num(x02_70011)); Jhypot(t152796, (num(y12_70014) - num(y02_70012))); }); truthy(t152797) ? t152797 : 1.0; }); double a2_70018 = ((-(num(y12_70014) - num(y02_70012))) / d_70017); double b_70019 = ((num(x12_70013) - num(x02_70011)) / d_70017);
return listed({listed({add(x02_70011, Value((a2_70018 * num(w0_70015)))), add(y02_70012, Value((b_70019 * num(w0_70015))))}), listed({add(x12_70013, Value((a2_70018 * num(w1_70016)))), add(y12_70014, Value((b_70019 * num(w1_70016))))}), listed({Value((num(x12_70013) - (a2_70018 * num(w1_70016)))), Value((num(y12_70014) - (b_70019 * num(w1_70016))))}), listed({Value((num(x02_70011) - (a2_70018 * num(w0_70015)))), Value((num(y02_70012) - (b_70019 * num(w0_70015))))})});
}
// h4 72322
Value f11295(double n4_70128, Value s2_70123) { Globals& G = *now_; 
return ({ const Value t152940[] = {s2_70123, Value(n4_70128)}; call(G.hash_228, undefined, t152940, uint32_t(2)); });
}
// aloe 72404
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70204 = c[0]; 
double T5_70206 = (0.24 + (0.3 * num(f11308(1.0, s2_70204)))); Value L3_70207 = Value(array()); Value W9_70208 = Value(array()); double n3_70209 = 11.0;
{ double i_70211 = 0.0;
for (; (i_70211 < n3_70209); (i_70211 = (i_70211 + 1.0))) {
{
double a2_70212 = ((-1.7) + ((3.4 * i_70211) / (n3_70209 - 1.0))); double r_70213 = (0.36 + (0.06 * num(f11308((3.0 + i_70211), s2_70204)))); double x_70214 = (std::sin(a2_70212) * r_70213); double y_70215 = (T5_70206 + ((std::cos(a2_70212) * r_70213) * 0.8));
(void)({ const Value t153037 = L3_70207; ({ const Value t153038[] = {listed({listed({Value((-0.03)), Value((T5_70206 - 0.02))}), listed({Value((x_70214 * 0.55)), Value(((T5_70206 + ((y_70215 - T5_70206) * 0.55)) + 0.05))}), listed({Value(x_70214), Value((y_70215 + 0.03))}), listed({Value((x_70214 * 0.6)), Value(((T5_70206 + ((y_70215 - T5_70206) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T5_70206 - 0.02))})})}; invoke(t153037, NM(2), SITE(103098), t153038, uint32_t(1)); }); });
}
} }
(void)({ const Value t153039 = L3_70207; ({ const Value t153040[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T5_70206 * 0.8))}), listed({Value((-0.05)), Value(T5_70206)}), listed({Value(0.05), Value(T5_70206)}), listed({Value(0.09), Value((T5_70206 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t153039, NM(2), SITE(103099), t153040, uint32_t(1)); }); });
{ double i_70216 = 0.0;
for (; (i_70216 < 3.0); (i_70216 = (i_70216 + 1.0))) {
{
double x_70217 = ((i_70216 - 1.0) * 0.13);
(void)({ const Value t153042 = W9_70208; ({ const Value t153043[] = {({ const Value t153044[] = {Value((x_70217 * 0.3)), Value((T5_70206 + 0.1)), Value(x_70217), Value((0.74 + (0.06 * num(f11308((30.0 + i_70216), s2_70204))))), Value(0.008)}; call(G.stick2_2308, undefined, t153044, uint32_t(5)); }), listed({listed({Value((x_70217 - 0.035)), Value((0.72 + (0.06 * num(f11308((30.0 + i_70216), s2_70204)))))}), listed({Value((x_70217 - 0.02)), Value((0.96 + (0.04 * num(f11308((40.0 + i_70216), s2_70204)))))}), listed({Value((x_70217 + 0.02)), Value((0.96 + (0.04 * num(f11308((40.0 + i_70216), s2_70204)))))}), listed({Value((x_70217 + 0.035)), Value((0.72 + (0.06 * num(f11308((30.0 + i_70216), s2_70204)))))})})}; invoke(t153042, NM(2), SITE(103100), t153043, uint32_t(2)); }); });
}
} }
return ({ const Value t153045[] = {L3_70207, W9_70208}; call(G.many2_2307, undefined, t153045, uint32_t(2)); });
}
// quiver 72417
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70218 = c[0]; 
Value L3_70220 = Value(array()); Value W9_70221 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t153047(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t153047.next();) { Value d_70234 = t153047.now();
(void)f11311(0.0, 0.46, (num(d_70234) * 0.5), 0.19, 2.0, W9_70221, L3_70220, s2_70218);
}
return ({ const Value t153048[] = {L3_70220, W9_70221}; call(G.many2_2307, undefined, t153048, uint32_t(2)); });
}
// rocks2 73389
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_70857 = c[0]; Value P15_70858 = c[1]; Value mat5_70859 = c[2]; Value l_70860 = c[3]; Value s2_70861 = c[4]; Value t154536 = c[5]; if (t154536.undef()) t154536 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_70862 = t154536; 
for (Walk t154537(l_70860); t154537.next();) { const Value t154538 = listOf(t154537.now()); Value x_70863 = element(t154538, 0.0); Value y_70864 = element(t154538, 1.0); Value r_70865 = element(t154538, 2.0); Value t154539 = element(t154538, 3.0); if (t154539.undef()) t154539 = Value(0.8); Value k_70866 = t154539;
{
double n3_70867 = 11.0; Value g_70868 = Value(array());
{ double e_70869 = 0.0;
for (; (e_70869 < n3_70867); (e_70869 = (e_70869 + 1.0))) {
{
double a2_70870 = ({ double t154541 = (e_70869 / n3_70867); (t154541 * G.TAU38_2337); }); double q2_70871 = (num(r_70865) * (0.9 + (0.2 * num(({ const Value t154542[] = {s2_70861, Value(e_70869), Value(Jround(({ double t154543 = (num(x_70863) * 7.0); (t154543 + (num(y_70864) * 13.0)); })))}; call(G.hash_228, undefined, t154542, uint32_t(3)); })))));
(void)({ const Value t154544 = g_70868; ({ const Value t154545[] = {listed({add(x_70863, Value((std::cos(a2_70870) * q2_70871))), Value(Jmax((-0.2), num(add(y_70864, Value(((std::sin(a2_70870) * q2_70871) * num(k_70866)))))))})}; invoke(t154544, NM(2), SITE(104005), t154545, uint32_t(1)); }); });
}
} }
(void)({ const Value t154546 = P15_70858; ({ const Value t154547[] = {g_70868, ({ const Value t154548[] = {({ const Value t154549 = K_70857; ({ const Value t154550[] = {col_70862, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t154551[] = {s2_70861, Value(Jround(({ double t154552 = (num(x_70863) * 5.0); (t154552 + (num(r_70865) * 9.0)); })))}; call(G.hash_228, undefined, t154551, uint32_t(2)); }))))}; invoke(t154549, NM(249), SITE(104006), t154550, uint32_t(3)); }); })}; call(mat5_70859, undefined, t154548, uint32_t(1)); })}; invoke(t154546, NM(260), SITE(104007), t154547, uint32_t(2)); }); });
(void)({ const Value t154553 = P15_70858; ({ const Value t154554[] = {listed({listed({add(x_70863, Value((num(r_70865) * 0.15))), add(y_70864, Value(((num(r_70865) * 0.75) * num(k_70866))))}), listed({add(x_70863, Value((num(r_70865) * 0.7))), add(y_70864, Value(((num(r_70865) * 0.55) * num(k_70866))))}), listed({add(x_70863, Value((num(r_70865) * 0.95))), y_70864}), listed({add(x_70863, Value((num(r_70865) * 0.7))), Value(Jmax((-0.2), (num(y_70864) - ((num(r_70865) * 0.6) * num(k_70866)))))}), listed({add(x_70863, Value((num(r_70865) * 0.1))), Value(Jmax((-0.2), (num(y_70864) - ((num(r_70865) * 0.8) * num(k_70866)))))}), listed({add(x_70863, Value((num(r_70865) * 0.45))), y_70864})}), ({ const Value t154555 = K_70857; ({ const Value t154556[] = {G.BLACK9_2340, Value(0.15)}; invoke(t154555, NM(248), SITE(104008), t154556, uint32_t(2)); }); }), Value(false)}; invoke(t154553, NM(260), SITE(104009), t154554, uint32_t(3)); }); });
}
}
return undefined;
}
// function 74014
Value w11533(const Call& c) { (void)c;   const Value K_71253 = c.fn->held_()[0]; const Value i_71254 = c.fn->held_()[1];   
{ double j_71273 = 0.0;
for (; (j_71273 < 3.0); (j_71273 = (j_71273 + 1.0))) {
(void)({ const Value t155882 = K_71253; ({ const Value t155883[] = {({ Value t155884 = add(get(i_71254, NM(77), SITE(104942)), Value(6.0)); add(t155884, Value((j_71273 * 1.6))); }), Value((num(get(i_71254, NM(133), SITE(104943))) - 1.0)), ({ Obj* t155885 = object(4); copyInto(t155885, ({ const Value t155886 = K_71253; ({ const Value t155887[] = {Value(Jmod(num(({ Value t155888 = get(i_71254, NM(131), SITE(104944)); add(t155888, Value(j_71273)); })), 41.0))}; invoke(t155886, NM(368), SITE(104945), t155887, uint32_t(1)); }); })); t155885->put(NM(57), (truthy(j_71273) ? ({ 0.0; undefined; }) : TX(665))); t155885->put(NM(98), Value(2.0)); t155885->put(NM(99), TX(8085)); Value{t155885}; })}; invoke(t155882, NM(151), SITE(104946), t155883, uint32_t(3)); }); });
} }
return undefined;
}
// shipwreck 74076
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71312 = c[0]; Value i_71313 = c[1]; Value T03_71314 = c[2]; 
if (!truthy(({ const Value t156035[] = {K_71312, i_71313, Value((-46.0)), Value(46.0)}; call(G.wide2_2371, undefined, t156035, uint32_t(4)); }))) {
return undefined;
}
Value T5_71315 = ({ const Value t156036[] = {K_71312, i_71313, T03_71314, Value(12.0)}; call(G.shoreline_2382, undefined, t156036, uint32_t(4)); }); Value y_71316 = ({ Value t156039 = ({ const Value t156037 = K_71312; ({ const Value t156038[] = {Value((-0.4)), get(T5_71315, NM(133), SITE(105028))}; invoke(t156037, NM(312), SITE(105029), t156038, uint32_t(2)); }); }); add(t156039, Value((0.6 * std::sin(num(get(K_71312, NM(148), SITE(105030))))))); }); Value P15_71317 = ({ const Value t156040[] = {K_71312, get(T5_71315, NM(108), SITE(105031)), y_71316, get(T5_71315, NM(250), SITE(105032)), get(T5_71315, NM(48), SITE(105033))}; call(G.pen4_2079, undefined, t156040, uint32_t(5)); }); Value rust2_71318 = ({ const Value t156041 = T5_71315; ({ const Value t156042[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t156041, NM(255), SITE(105034), t156042, uint32_t(1)); }); }); Value dark5_71319 = ({ const Value t156043 = T5_71315; ({ const Value t156044[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t156043, NM(255), SITE(105035), t156044, uint32_t(1)); }); });
(void)({ const Value t156045 = P15_71317; ({ const Value t156046[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_71318}; invoke(t156045, NM(260), SITE(105036), t156046, uint32_t(2)); }); });
(void)({ const Value t156047 = P15_71317; ({ const Value t156048[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t156049 = T5_71315; ({ const Value t156050[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t156049, NM(255), SITE(105037), t156050, uint32_t(1)); }); })}; invoke(t156047, NM(260), SITE(105038), t156048, uint32_t(2)); }); });
(void)({ const Value t156051 = P15_71317; ({ const Value t156052[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T5_71315, NM(48), SITE(105039)), Value(1.0)}; invoke(t156051, NM(261), SITE(105040), t156052, uint32_t(3)); }); });
(void)({ const Value t156053 = P15_71317; ({ const Value t156054[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_71318}; invoke(t156053, NM(260), SITE(105041), t156054, uint32_t(2)); }); });
(void)({ const Value t156055 = P15_71317; ({ const Value t156056[] = {({ const Value t156057 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t156058[] = {Value(function(w11540, "", 1, {}, 2))}; invoke(t156057, NM(16), SITE(105042), t156058, uint32_t(1)); }); }), dark5_71319, Value(Jmax(1.0, (0.5 * num(get(P15_71317, NM(250), SITE(105043))))))}; invoke(t156055, NM(261), SITE(105044), t156056, uint32_t(3)); }); });
for (Walk t156059(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t156059.next();) { const Value t156060 = listOf(t156059.now()); Value a2_71321 = element(t156060, 0.0); Value b_71322 = element(t156060, 1.0); Value w_71323 = element(t156060, 2.0); Value h4_71324 = element(t156060, 3.0);
(void)({ const Value t156061 = P15_71317; ({ const Value t156062[] = {listed({listed({a2_71321, b_71322}), listed({add(a2_71321, Value(0.8)), add(b_71322, h4_71324)}), listed({add(a2_71321, w_71323), add(b_71322, Value((num(h4_71324) * 0.8)))}), listed({add(a2_71321, Value((num(w_71323) * 0.9))), Value((num(b_71322) - 0.4))})}), dark5_71319, Value(false)}; invoke(t156061, NM(260), SITE(105045), t156062, uint32_t(3)); }); });
}
{ double e_71325 = 0.0;
for (; (e_71325 < 8.0); (e_71325 = (e_71325 + 1.0))) {
{
const Value t156065 = listOf(({ Value t156064 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t156064, e_71325); })); Value a2_71326 = element(t156065, 0.0); Value b_71327 = element(t156065, 1.0);
(void)({ const Value t156066 = P15_71317; ({ const Value t156067[] = {a2_71326, add(b_71327, Value(0.35)), Value(0.32), ({ const Value t156068 = T5_71315; ({ const Value t156069[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t156068, NM(255), SITE(105046), t156069, uint32_t(1)); }); })}; invoke(t156066, NM(246), SITE(105047), t156067, uint32_t(4)); }); });
}
} }
(void)({ Value t156073 = get(K_71312, NM(154), SITE(105051)); ({ const Value t156072 = ({ const Value t156070 = K_71312; ({ const Value t156071[] = {G.WHITE11_2338, Value((0.55 * (0.35 + (0.65 * num(get(get(K_71312, NM(186), SITE(105048)), NM(278), SITE(105049)))))))}; invoke(t156070, NM(248), SITE(105050), t156071, uint32_t(2)); }); }); set(t156073, NM(173), t156072, SITE(105052)); t156072; }); });
(void)({ Value t156075 = get(K_71312, NM(154), SITE(105054)); ({ const double t156074 = Jmax(1.4, (0.5 * num(get(T5_71315, NM(250), SITE(105053))))); set(t156075, NM(177), Value(t156074), SITE(105055)); t156074; }); });
(void)({ const Value t156076 = get(K_71312, NM(154), SITE(105056)); invoke(t156076, NM(174), SITE(105057), nullptr, uint32_t(0)); });
{ double e_71328 = 0.0;
for (; (e_71328 <= 16.0); (e_71328 = (e_71328 + 1.0))) {
{
double a2_71329 = ((-38.0) + (e_71328 * 4.6));
(void)({ const Value t156078 = get(K_71312, NM(154), SITE(105058)); ({ const Value t156079[] = {({ const Value t156080 = P15_71317; ({ const Value t156081[] = {Value(a2_71329)}; invoke(t156080, NM(108), SITE(105059), t156081, uint32_t(1)); }); }), ({ const Value t156082 = P15_71317; ({ const Value t156083[] = {Value((0.5 + (0.7 * std::sin(({ double t156084 = (num(get(K_71312, NM(148), SITE(105060))) * 1.2); (t156084 + (e_71328 * 1.4)); })))))}; invoke(t156082, NM(256), SITE(105061), t156083, uint32_t(1)); }); })}; invoke(t156078, NM(180), SITE(105062), t156079, uint32_t(2)); }); });
}
} }
(void)({ const Value t156085 = get(K_71312, NM(154), SITE(105063)); invoke(t156085, NM(178), SITE(105064), nullptr, uint32_t(0)); });
return undefined;
}
// behind4 75187
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_71689 = c[0]; 
return f2783(K_71689, made(SHAPE(1813), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11647, "kinds", 1, {}, 2)), G.draw2_2408}));
}
// along 75188
Value w11648(const Call& c) { (void)c;     Value l_71691 = restArgs(c, 0); 
return Value(function(w11649, "", 3, {l_71691}, 2));
}
// towering 75856
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72036 = c[0]; Value X_72037 = c[1]; Value share8_72038 = c[2]; 
return Value(({ Value t157847 = ({ const Value t157846[] = {sd_72036, Value(1910.0), Value((num(X_72037) / 5200.0))}; call(G.noise_229, undefined, t157846, uint32_t(3)); }); less(t157847, Value(((1.0 - (2.0 * num(share8_72038))) * 0.42)), 1); }));
}
// oilpalm 78052
Value w11855(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t161052[] = {Value(6.0), ({ const Value t161053[] = {G.oilpalm_2508}; call(G.mid3_2456, undefined, t161053, uint32_t(1)); })}; call(G.set7_2435, undefined, t161052, uint32_t(2)); });
}
// function 79354
Value w11928(const Call& c) { (void)c;     const Value t162848 = listOf(c[0]); Value x_73724 = element(t162848, 0.0); Value b_73725 = element(t162848, 1.0); 
return listed({x_73724, Value(Jmax((-0.2), num(b_73725)))});
}
// function 80539
Value w12011(const Call& c) { (void)c;   const Value K_74299 = c.fn->held_()[0]; const Value P15_74303 = c.fn->held_()[1];   
return f2710(K_74299, P15_74303, 0.0, 1.0);
}
// woolstore 80938
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_74606 = c[0]; Value i_74607 = c[1]; Value T5_74608 = c[2]; 
Value P15_74609 = ({ const Value t165370[] = {K_74606, T5_74608, ({ const Value t165371[] = {T5_74608}; call(G.flip_2543, undefined, t165371, uint32_t(1)); })}; call(G.P02_2540, undefined, t165370, uint32_t(3)); }); const Value t165372 = T5_74608; needObject(t165372); Value r_74610 = get(t165372, NM(152), SITE(110732));
(void)({ const Value t165373 = P15_74609; ({ const Value t165374[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t165375 = T5_74608; ({ const Value t165376[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t165375, NM(255), SITE(110733), t165376, uint32_t(1)); }); })}; invoke(t165373, NM(107), SITE(110734), t165374, uint32_t(5)); }); });
(void)({ const Value t165377 = P15_74609; ({ const Value t165378[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t165379 = T5_74608; ({ const Value t165380[] = {({ Value t165382 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t165382, double(i32((num(({ const Value t165381[] = {Value(1.0)}; call(r_74610, undefined, t165381, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t165379, NM(255), SITE(110735), t165380, uint32_t(1)); }); })}; invoke(t165377, NM(260), SITE(110736), t165378, uint32_t(2)); }); });
(void)({ const Value t165383 = P15_74609; ({ const Value t165384[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t165385[] = {K_74606, Value(0.5)}; call(G.shade6_2542, undefined, t165385, uint32_t(2)); })}; invoke(t165383, NM(107), SITE(110737), t165384, uint32_t(5)); }); });
(void)({ const Value t165386 = P15_74609; ({ const Value t165387[] = {TX(8190), Value(0.0), Value(4.4), Value(1.1), ({ const Value t165388 = K_74606; ({ const Value t165389[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t165388, NM(248), SITE(110738), t165389, uint32_t(2)); }); })}; invoke(t165386, NM(37), SITE(110739), t165387, uint32_t(5)); }); });
(void)({ const Value t165390 = P15_74609; ({ const Value t165391[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t165392[] = {K_74606, Value(0.3)}; call(G.pane3_2426, undefined, t165392, uint32_t(2)); })}; invoke(t165390, NM(107), SITE(110740), t165391, uint32_t(5)); }); });
(void)({ const Value t165393 = P15_74609; ({ const Value t165394[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t165395[] = {K_74606, Value(0.6)}; call(G.pane3_2426, undefined, t165395, uint32_t(2)); })}; invoke(t165393, NM(107), SITE(110741), t165394, uint32_t(5)); }); });
{ double e_74611 = 0.0;
for (; (e_74611 < 7.0); (e_74611 = (e_74611 + 1.0))) {
(void)({ const Value t165397 = P15_74609; ({ const Value t165398[] = {listed({listed({Value(((-15.0) + (Jmod(e_74611, 4.0) * 1.4))), Value((double(i32(e_74611) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_74611, 4.0) * 1.4))), Value((1.0 + double(i32(e_74611) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_74611, 4.0) * 1.4))), Value((1.0 + double(i32(e_74611) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_74611, 4.0) * 1.4))), Value((1.0 + double(i32(e_74611) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_74611, 4.0) * 1.4))), Value((double(i32(e_74611) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t165399 = T5_74608; ({ const Value t165400[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t165399, NM(255), SITE(110742), t165400, uint32_t(1)); }); })}; invoke(t165397, NM(501), SITE(110743), t165398, uint32_t(2)); }); });
} }
(void)({ const Value t165401 = P15_74609; ({ const Value t165402[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t165403 = T5_74608; ({ const Value t165404[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t165403, NM(255), SITE(110744), t165404, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_74608, NM(250), SITE(110745))))))}; invoke(t165401, NM(261), SITE(110746), t165402, uint32_t(3)); }); });
(void)({ const Value t165405[] = {K_74606, ({ const Value t165406[] = {K_74606, get(i_74607, NM(131), SITE(110747))}; call(G.day10_2333, undefined, t165406, uint32_t(2)); }), Value(function(w12051, "", 0, {K_74606, i_74607, P15_74609}, 2))}; call(G.show_2335, undefined, t165405, uint32_t(3)); });
return undefined;
}
// f3 80976
Value f12054(Value q2_74628, Value K_74623) { 
return ({ const Value t165440 = K_74623; ({ const Value t165441[] = {({ const Value t165442 = K_74623; ({ const Value t165443[] = {({ const Value t165444 = get(K_74623, NM(186), SITE(110783)); ({ const Value t165445[] = {q2_74628}; invoke(t165444, NM(282), SITE(110784), t165445, uint32_t(1)); }); }), get(get(K_74623, NM(186), SITE(110785)), NM(78), SITE(110786)), Value((0.3 * num(get(get(K_74623, NM(186), SITE(110787)), NM(218), SITE(110788)))))}; invoke(t165442, NM(249), SITE(110789), t165443, uint32_t(3)); }); })}; invoke(t165440, NM(248), SITE(110790), t165441, uint32_t(1)); }); });
}
// function 81188
Value w12079(const Call& c) { Globals& G = *now_; (void)c;   const double n3_74788 = num(c.fn->held_()[0]); const Value q2_74786 = c.fn->held_()[1]; const double dir_74789 = num(c.fn->held_()[2]); const Value u_74791 = c.fn->held_()[3]; const Value K_74785 = c.fn->held_()[4]; const Value T5_74787 = c.fn->held_()[5]; const bool run9_74790 = truthy(c.fn->held_()[6]); const Value f3_74793 = c.fn->held_()[7];   
{ double j_74794 = 0.0;
for (; (j_74794 < n3_74788); (j_74794 = (j_74794 + 1.0))) {
{
Value X_74795 = ({ Value t165861 = get(q2_74786, NM(77), SITE(111098)); add(t165861, Value((dir_74789 * (num(u_74791) - (j_74794 * 3.3))))); }); const Value t165863 = listOf(({ const Value t165862[] = {K_74785, X_74795, get(q2_74786, NM(133), SITE(111099))}; call(G.foot4_2473, undefined, t165862, uint32_t(3)); })); Value x_74796 = element(t165863, 0.0); Value y_74797 = element(t165863, 1.0); Value m3_74798 = element(t165863, 2.0); Value P15_74799 = ({ const Value t165864[] = {K_74785, x_74796, y_74797, m3_74798, get(T5_74787, NM(254), SITE(111100)), Value(dir_74789)}; call(G.pen5_2427, undefined, t165864, uint32_t(6)); }); double b_74800 = (run9_74790 ? (0.03 * std::sin(({ double t165865 = (num(u_74791) * 3.0); (t165865 + j_74794); }))) : 0.0); Value w_74801 = ({ Value t165867 = G.WOOL_2567; element(t165867, Jmod(double(i32(num(({ Value t165866 = get(q2_74786, NM(135), SITE(111101)); add(t165866, Value(j_74794)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t165868 = K_74785; ({ const Value t165869[] = {TX(1033), X_74795, get(q2_74786, NM(133), SITE(111102)), made(SHAPE(1847), {Value(dir_74789), (run9_74790 ? Value(({ double t165870 = (num(u_74791) * 1.5); (t165870 + j_74794); })) : ({ 0.0; undefined; })), Value((run9_74790 ? 0.0 : (0.7 * double(i32(j_74794) & i32(1.0))))), ({ Value t165871 = get(K_74785, NM(148), SITE(111103)); add(t165871, Value(j_74794)); }), ({ Value t165873 = listed({TX(8172), TX(6688), TX(8173), TX(7522)}); element(t165873, Jmod(double(i32(num(({ Value t165872 = get(q2_74786, NM(135), SITE(111104)); add(t165872, Value(j_74794)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t165868, NM(973), SITE(111105), t165869, uint32_t(4)); }); });
(void)({ const Value t165874 = P15_74799; ({ const Value t165875[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_74800))}), listed({Value(0.26), Value((1.12 + b_74800))}), listed({Value(0.18), Value((0.74 + b_74800))})})}), ({ const Value t165876[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_74793, undefined, t165876, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_74798))))}; invoke(t165874, NM(261), SITE(111106), t165875, uint32_t(3)); }); });
(void)({ const Value t165877 = P15_74799; ({ const Value t165878[] = {Value(0.02), Value((2.12 + b_74800)), Value(0.13), ({ const Value t165879[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_74793, undefined, t165879, uint32_t(1)); })}; invoke(t165877, NM(246), SITE(111107), t165878, uint32_t(4)); }); });
(void)({ const Value t165880 = P15_74799; ({ const Value t165881[] = {listed({listed({Value((-0.4)), Value((1.04 + b_74800))}), listed({Value((-0.26)), Value((1.92 + b_74800))}), listed({Value(0.02), Value((2.02 + b_74800))}), listed({Value(0.24), Value((1.88 + b_74800))}), listed({Value(0.36), Value((1.1 + b_74800))})}), ({ const Value t165882[] = {w_74801}; call(f3_74793, undefined, t165882, uint32_t(1)); })}; invoke(t165880, NM(260), SITE(111108), t165881, uint32_t(2)); }); });
if (less(m3_74798, Value(4.0), 1)) {
(void)({ const Value t165883 = P15_74799; ({ const Value t165884[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_74800))}), listed({Value(0.34), Value((1.24 + b_74800))})}), listed({listed({Value((-0.36)), Value((1.36 + b_74800))}), listed({Value(0.32), Value((1.4 + b_74800))})})}), ({ const Value t165885[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_74793, undefined, t165885, uint32_t(1)); }), Value(1.0)}; invoke(t165883, NM(261), SITE(111109), t165884, uint32_t(3)); }); });
}
(void)({ const Value t165886[] = {K_74785, P15_74799, Value(0.03), Value((2.18 + b_74800))}; call(G.strawhat_2566, undefined, t165886, uint32_t(4)); });
}
} }
return undefined;
}
// function 81241
Value w12086(const Call& c) { Globals& G = *now_; (void)c;   const Value b_74836 = c.fn->held_()[0]; const Value t_74837 = c.fn->held_()[1];  Value q2_74838 = c[0]; Value i_74839 = c[1]; 
return ({ const Value t165964[] = {q2_74838, element(b_74836, i_74839), t_74837}; call(G.mix3_225, undefined, t165964, uint32_t(3)); });
}
// room3 82784
Value w12191(const Call& c) { (void)c;     Value K_75115 = c[0]; Value X_75116 = c[1]; Value w_75117 = c[2]; 
return ({ const Value t166519 = ({ const Value t166515 = K_75115; ({ const Value t166516[] = {X_75116, add(Value(9.0), w_75117)}; invoke(t166515, NM(320), SITE(111429), t166516, uint32_t(2)); }); }); !truthy(t166519) ? t166519 : Value(!truthy(({ const Value t166517 = get(K_75115, NM(212), SITE(111430)); ({ const Value t166518[] = {Value(function(w12192, "", 1, {X_75116, w_75117}, 2))}; invoke(t166517, NM(55), SITE(111431), t166518, uint32_t(1)); }); }))); });
}
// in 83103
Value w12247(const Call& c) { (void)c;      
return listed({listed({TX(8292), TX(8293), TX(8294), TX(8295), TX(8296)}), listed({TX(8297), TX(8298), TX(8299), TX(8300)})});
}
// species 83166
Value w12253(const Call& c) { (void)c;     Value r_75348 = c[0]; 
return (less(r_75348, Value(0.34), 0) ? listed({TX(7597), Value(7.0), Value(13.0)}) : (less(r_75348, Value(0.5), 0) ? listed({TX(8308), Value(7.0), Value(12.0)}) : (less(r_75348, Value(0.72), 0) ? listed({TX(1092), Value(2.6), Value(4.6)}) : (less(r_75348, Value(0.84), 0) ? listed({TX(8309), Value(6.0), Value(11.0)}) : listed({TX(8310), Value(8.0), Value(14.0)})))));
}
// species 83817
Value w12270(const Call& c) { (void)c;     Value r_75366 = c[0]; 
return (less(r_75366, Value(0.5), 0) ? listed({TX(7597), Value(7.0), Value(12.0)}) : listed({TX(8310), Value(7.0), Value(12.0)}));
}
// royal 83955
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75439 = c[0]; 
Value m3_75440 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_75442 = 0.0;
for (; (i_75442 < 10.0); (i_75442 = (i_75442 + 1.0))) {
{
Value a2_75443 = ({ Value t167106 = ({ const Value t167104[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_75442 / 9.0))}; call(G.mix3_225, undefined, t167104, uint32_t(3)); }); add(t167106, Value((0.1 * (num(({ const Value t167105[] = {s2_75439, Value(i_75442)}; call(G.hash_228, undefined, t167105, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t167107 = m3_75440; ({ const Value t167108[] = {({ const Value t167109[] = {Value(0.0), Value(0.84), a2_75443, Value((0.19 + (0.03 * num(({ const Value t167110[] = {s2_75439, Value(i_75442), Value(2.0)}; call(G.hash_228, undefined, t167110, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_75443)))))), Value(0.03)}; call(G.frond_2442, undefined, t167109, uint32_t(6)); })}; invoke(t167107, NM(2), SITE(111767), t167108, uint32_t(1)); }); });
}
} }
Value g_75441 = ({ const Value t167111[] = {m3_75440}; call(G.many3_2437, undefined, t167111, uint32_t(1)); });
(void)({ const Value t167112 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_75441, NM(224), t167112, SITE(111768)); t167112; });
(void)({ const double t167113 = 13.0; set(g_75441, NM(1446), Value(t167113), SITE(111769)); t167113; });
(void)({ const Value t167114 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_75441, NM(352), t167114, SITE(111770)); t167114; });
return g_75441;
}
// seaoats 84077
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75517 = c[0]; 
Value m3_75518 = Value(array());
{ double i_75519 = 0.0;
for (; (i_75519 < 9.0); (i_75519 = (i_75519 + 1.0))) {
{
double a2_75520 = ({ double t167236 = ((-0.6) + ((1.2 * i_75519) / 8.0)); (t167236 + (0.1 * (num(({ const Value t167235[] = {s2_75517, Value(i_75519)}; call(G.hash_228, undefined, t167235, uint32_t(2)); })) - 0.5))); }); double L3_75521 = (0.5 + (0.2 * num(({ const Value t167237[] = {s2_75517, Value(i_75519), Value(2.0)}; call(G.hash_228, undefined, t167237, uint32_t(3)); })))); double x_75522 = (std::sin(a2_75520) * L3_75521); double y_75523 = (std::cos(a2_75520) * L3_75521);
(void)({ const Value t167238 = m3_75518; ({ const Value t167239[] = {listed({listed({Value(((a2_75520 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_75522 * 0.55) - 0.006)), Value((y_75523 * 0.7))}), listed({Value((x_75522 * 1.3)), Value((y_75523 * 0.86))}), listed({Value(((x_75522 * 0.55) + 0.01)), Value((y_75523 * 0.68))}), listed({Value(((a2_75520 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t167238, NM(2), SITE(111807), t167239, uint32_t(1)); }); });
if (truthy(Jmod(i_75519, 2.0))) {
{
double h4_75524 = (0.78 + (0.2 * num(({ const Value t167240[] = {s2_75517, Value(i_75519), Value(4.0)}; call(G.hash_228, undefined, t167240, uint32_t(3)); })))); double q2_75525 = (a2_75520 * 0.5);
(void)({ const Value t167241 = m3_75518; ({ const Value t167242[] = {({ const Value t167243[] = {Value((a2_75520 * 0.05)), Value(0.0), Value((q2_75525 * 0.9)), Value(h4_75524), Value(0.004)}; call(G.stick3_2438, undefined, t167243, uint32_t(5)); }), ({ const Value t167244[] = {Value(({ double t167245 = (num(s2_75517) * 3.0); (t167245 + i_75519); })), Value(((q2_75525 * 0.9) + 0.05)), Value((h4_75524 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2441, undefined, t167244, uint32_t(7)); })}; invoke(t167241, NM(2), SITE(111808), t167242, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t167246[] = {m3_75518}; call(G.many3_2437, undefined, t167246, uint32_t(1)); });
}
// seaoats 84090
Value w12310(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167268[] = {G.seaoats_2688}; call(G.soft4_2689, undefined, t167268, uint32_t(1)); });
}
// speedway 85196
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value K_76087 = c[0]; Value i_76088 = c[1]; Value T5_76089 = c[2]; 
const Value t169108 = T5_76089; needObject(t169108); Value r_76090 = get(t169108, NM(152), SITE(112893)); const Value t169109 = K_76087; needObject(t169109); Value c2_76091 = get(t169109, NM(154), SITE(112894)); Value css12_76092 = get(t169109, NM(248), SITE(112895)); Value L3_76093 = get(t169109, NM(186), SITE(112896)); Value time_76094 = get(t169109, NM(148), SITE(112897)); Value P15_76095 = ({ const Value t169110[] = {K_76087, i_76088, T5_76089}; call(G.begin_2671, undefined, t169110, uint32_t(3)); }); Value q2_76096 = ({ const Value t169111 = T5_76089; ({ const Value t169112[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t169111, NM(255), SITE(112898), t169112, uint32_t(1)); }); });
(void)({ const Value t169113 = P15_76095; ({ const Value t169114[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_76096}; invoke(t169113, NM(260), SITE(112899), t169114, uint32_t(2)); }); });
Value rows4_76097 = Value(array());
{ double e_76098 = 1.0;
for (; (e_76098 < 8.0); (e_76098 = (e_76098 + 1.0))) {
(void)({ const Value t169116 = rows4_76097; ({ const Value t169117[] = {listed({listed({Value(((-92.0) - (e_76098 * 0.5))), Value((e_76098 * 3.2))}), listed({Value((92.0 + (e_76098 * 0.5))), Value((e_76098 * 3.2))})})}; invoke(t169116, NM(2), SITE(112900), t169117, uint32_t(1)); }); });
} }
(void)({ const Value t169118 = P15_76095; ({ const Value t169119[] = {rows4_76097, ({ const Value t169120[] = {get(K_76087, NM(48), SITE(112901)), Value(0.4)}; call(css12_76092, undefined, t169120, uint32_t(2)); }), Value(0.7)}; invoke(t169118, NM(261), SITE(112902), t169119, uint32_t(3)); }); });
if (less(get(P15_76095, NM(250), SITE(112903)), Value(0.4), 1)) {
{ double e_76099 = 0.0;
for (; (e_76099 < 130.0); (e_76099 = (e_76099 + 1.0))) {
{
(void)({ const Value t169125 = ({ const Value t169122 = T5_76089; ({ const Value t169123[] = {({ Value t169124 = G.SHADE_2667; element(t169124, Jmod(e_76099, 6.0)); })}; invoke(t169122, NM(255), SITE(112904), t169123, uint32_t(1)); }); }); set(c2_76091, NM(25), t169125, SITE(112905)); t169125; });
(void)({ const Value t169126 = c2_76091; ({ const Value t169127[] = {({ const Value t169128 = P15_76095; ({ const Value t169129[] = {Value(((-88.0) + (176.0 * num(({ const Value t169130[] = {Value(e_76099), Value(1.0)}; call(G.hash_228, undefined, t169130, uint32_t(2)); })))))}; invoke(t169128, NM(108), SITE(112906), t169129, uint32_t(1)); }); }), ({ const Value t169131 = P15_76095; ({ const Value t169132[] = {Value((2.0 + (21.0 * num(({ const Value t169133[] = {Value(e_76099), Value(2.0)}; call(G.hash_228, undefined, t169133, uint32_t(2)); })))))}; invoke(t169131, NM(256), SITE(112907), t169132, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t169126, NM(44), SITE(112908), t169127, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t169134 = P15_76095; ({ const Value t169135[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t169136 = T5_76089; ({ const Value t169137[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t169136, NM(255), SITE(112909), t169137, uint32_t(1)); }); })}; invoke(t169134, NM(107), SITE(112910), t169135, uint32_t(5)); }); });
(void)({ const Value t169138 = P15_76095; ({ const Value t169139[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t169140[] = {K_76087, ({ const Value t169141[] = {Value(1.0)}; call(r_76090, undefined, t169141, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2426, undefined, t169140, uint32_t(3)); }), Value(false)}; invoke(t169138, NM(107), SITE(112911), t169139, uint32_t(6)); }); });
(void)({ const Value t169142 = P15_76095; ({ const Value t169143[] = {TX(8386), Value(0.0), Value(34.0), Value(5.0), ({ const Value t169144[] = {({ const Value t169145 = K_76087; ({ const Value t169146[] = {({ const Value t169147 = L3_76093; ({ const Value t169148[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t169147, NM(282), SITE(112912), t169148, uint32_t(1)); }); }), get(L3_76093, NM(78), SITE(112913)), Value(0.05)}; invoke(t169145, NM(249), SITE(112914), t169146, uint32_t(3)); }); })}; call(css12_76092, undefined, t169144, uint32_t(1)); })}; invoke(t169142, NM(37), SITE(112915), t169143, uint32_t(5)); }); });
for (Walk t169149(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t169149.next();) { Value x_76100 = t169149.now();
{
(void)({ const Value t169150 = P15_76095; ({ const Value t169151[] = {listed({listed({listed({x_76100, Value(26.0)}), listed({x_76100, Value(48.0)})})}), ({ const Value t169152 = T5_76089; ({ const Value t169153[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t169152, NM(255), SITE(112916), t169153, uint32_t(1)); }); }), Value(1.1)}; invoke(t169150, NM(261), SITE(112917), t169151, uint32_t(3)); }); });
(void)({ const Value t169154 = P15_76095; ({ const Value t169155[] = {Value((num(x_76100) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t169156 = T5_76089; ({ const Value t169157[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t169156, NM(255), SITE(112918), t169157, uint32_t(1)); }); })}; invoke(t169154, NM(107), SITE(112919), t169155, uint32_t(5)); }); });
if (less(get(L3_76093, NM(218), SITE(112920)), Value(0.02), 1)) {
{
(void)({ const Value t169158[] = {K_76087, ({ const Value t169159 = P15_76095; ({ const Value t169160[] = {x_76100}; invoke(t169159, NM(108), SITE(112921), t169160, uint32_t(1)); }); }), ({ const Value t169161 = P15_76095; ({ const Value t169162[] = {Value(48.0)}; invoke(t169161, NM(256), SITE(112922), t169162, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_76095, NM(250), SITE(112923)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_76093, NM(218), SITE(112924)))))}; call(G.glow3_2428, undefined, t169158, uint32_t(6)); });
(void)({ const Value t169164 = ({ const Value t169163[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_76093, NM(218), SITE(112925))}; call(css12_76092, undefined, t169163, uint32_t(2)); }); set(c2_76091, NM(25), t169164, SITE(112926)); t169164; });
(void)({ const Value t169165 = c2_76091; ({ const Value t169166[] = {({ const Value t169167 = P15_76095; ({ const Value t169168[] = {Value((num(x_76100) - 3.6))}; invoke(t169167, NM(108), SITE(112927), t169168, uint32_t(1)); }); }), ({ const Value t169169 = P15_76095; ({ const Value t169170[] = {Value(49.4)}; invoke(t169169, NM(256), SITE(112928), t169170, uint32_t(1)); }); }), Value((7.2 * num(get(P15_76095, NM(250), SITE(112929))))), Value((1.8 * num(get(P15_76095, NM(250), SITE(112930)))))}; invoke(t169165, NM(44), SITE(112931), t169166, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t169171 = P15_76095; ({ const Value t169172[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t169173 = T5_76089; ({ const Value t169174[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t169173, NM(255), SITE(112932), t169174, uint32_t(1)); }); })}; invoke(t169171, NM(107), SITE(112933), t169172, uint32_t(5)); }); });
{ double e_76101 = 0.0;
for (; (e_76101 < 7.0); (e_76101 = (e_76101 + 1.0))) {
{
double x_76102 = (Jmod(({ double t169181 = ({ double t169179 = ({ double t169177 = (num(time_76094) * (59.0 + (6.0 * num(({ const Value t169176[] = {Value(e_76101), Value(61.0)}; call(G.hash_228, undefined, t169176, uint32_t(2)); }))))); (t169177 + (e_76101 * 17.0)); }); (t169179 + (12.0 * num(({ const Value t169178[] = {Value(e_76101), Value(62.0)}; call(G.hash_228, undefined, t169178, uint32_t(2)); })))); }); (t169181 + (num(({ const Value t169180[] = {Value(3.0)}; call(r_76090, undefined, t169180, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_76102) < 108.0)) {
(void)({ const Value t169182 = P15_76095; ({ const Value t169183[] = {listed({listed({Value((x_76102 - 2.4)), Value(3.4)}), listed({Value((x_76102 - 2.0)), Value(4.3)}), listed({Value((x_76102 - 0.6)), Value(5.0)}), listed({Value((x_76102 + 0.9)), Value(4.9)}), listed({Value((x_76102 + 2.4)), Value(4.2)}), listed({Value((x_76102 + 2.6)), Value(3.4)})}), ({ const Value t169184 = T5_76089; ({ const Value t169185[] = {({ Value t169186 = G.SHADE_2667; element(t169186, Jmod(e_76101, 6.0)); })}; invoke(t169184, NM(255), SITE(112934), t169185, uint32_t(1)); }); }), Value(false)}; invoke(t169182, NM(260), SITE(112935), t169183, uint32_t(3)); }); });
}
}
} }
{ double e_76103 = 0.0;
for (; (e_76103 < 8.0); (e_76103 = (e_76103 + 1.0))) {
{
double x_76104 = ((-90.0) + (e_76103 * 25.6));
(void)({ const Value t169188 = P15_76095; ({ const Value t169189[] = {listed({listed({listed({Value(x_76104), Value(33.0)}), listed({Value(x_76104), Value(38.0)})})}), ({ const Value t169190[] = {get(K_76087, NM(48), SITE(112936)), Value(0.5)}; call(css12_76092, undefined, t169190, uint32_t(2)); }), Value(0.7)}; invoke(t169188, NM(261), SITE(112937), t169189, uint32_t(3)); }); });
(void)({ const Value t169191 = P15_76095; ({ const Value t169192[] = {listed({listed({Value(x_76104), Value(38.0)}), listed({Value((x_76104 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t169193 = (num(time_76094) * 4.0); (t169193 + e_76103); })))))}), listed({Value(x_76104), Value(35.6)})}), ({ const Value t169194 = T5_76089; ({ const Value t169195[] = {({ Value t169196 = G.SHADE_2667; element(t169196, Jmod(e_76103, 6.0)); })}; invoke(t169194, NM(255), SITE(112938), t169195, uint32_t(1)); }); }), Value(false)}; invoke(t169191, NM(260), SITE(112939), t169192, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85412
Value w12394(const Call& c) { (void)c;     Value __76211 = c[0]; Value e_76212 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_76212) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_76212) * 0.18)))})});
}
// grid 86342
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value K_76731 = c[0]; Value P15_76732 = c[1]; Value a2_76733 = c[2]; Value y_76734 = c[3]; Value w_76735 = c[4]; Value h4_76736 = c[5]; Value n3_76737 = c[6]; Value fl_76738 = c[7]; Value col_76739 = c[8]; Value s2_76740 = c[9]; Value t171002 = c[10]; if (t171002.undef()) t171002 = Value(0.68); Value u_76741 = t171002; Value t171003 = c[11]; if (t171003.undef()) t171003 = Value(0.56); Value v_76742 = t171003; 
Value g_76743 = Value(object()); const Value t171004 = K_76731; needObject(t171004); Value L3_76744 = get(t171004, NM(186), SITE(114171)); Value c2_76745 = get(t171004, NM(154), SITE(114172));
{ double e_76746 = 0.0;
for (; less(Value(e_76746), fl_76738, 0); (e_76746 = (e_76746 + 1.0))) {
{ double k_76747 = 0.0;
for (; less(Value(k_76747), n3_76737, 0); (k_76747 = (k_76747 + 1.0))) {
(void)({ const Value t171011 = ({ const Value t171008 = g_76743; const Value t171009 = Value(std::floor((num(({ const Value t171010[] = {s2_76740, Value(e_76746), Value(k_76747)}; call(G.hash_228, undefined, t171010, uint32_t(3)); })) * 6.0))); Value t171007 = element(t171008, t171009); if (!truthy(t171007)) { t171007 = Value(array()); put(t171008, t171009, t171007); } t171007; }); ({ const Value t171012[] = {listed({add(a2_76733, Value(((({ double t171013 = k_76747; (t171013 + ((1.0 - num(u_76741)) / 2.0)); }) * num(w_76735)) / num(n3_76737)))), add(y_76734, Value((((e_76746 + 0.24) * num(h4_76736)) / num(fl_76738))))})}; invoke(t171011, NM(2), SITE(114173), t171012, uint32_t(1)); }); });
} }
} }
for (Keys t171014(g_76743); t171014.next();) { Value key7_76748 = t171014.now();
{
(void)({ const Value t171015 = c2_76745; invoke(t171015, NM(174), SITE(114174), nullptr, uint32_t(0)); });
for (Walk t171016(element(g_76743, key7_76748)); t171016.next();) { const Value t171017 = listOf(t171016.now()); Value x_76749 = element(t171017, 0.0); Value b_76750 = element(t171017, 1.0);
(void)({ const Value t171018 = c2_76745; ({ const Value t171019[] = {({ const Value t171020 = P15_76732; ({ const Value t171021[] = {x_76749}; invoke(t171020, NM(108), SITE(114175), t171021, uint32_t(1)); }); }), ({ const Value t171022 = P15_76732; ({ const Value t171023[] = {add(b_76750, Value(((num(h4_76736) / num(fl_76738)) * num(v_76742))))}; invoke(t171022, NM(256), SITE(114176), t171023, uint32_t(1)); }); }), Value(({ double t171024 = ((num(w_76735) / num(n3_76737)) * num(u_76741)); (t171024 * num(get(P15_76732, NM(250), SITE(114177)))); })), Value(({ double t171025 = ((num(h4_76736) / num(fl_76738)) * num(v_76742)); (t171025 * num(get(P15_76732, NM(250), SITE(114178)))); }))}; invoke(t171018, NM(229), SITE(114179), t171019, uint32_t(4)); }); });
}
(void)({ const Value t171036 = ({ const Value t171026 = K_76731; ({ const Value t171027[] = {({ const Value t171028 = K_76731; ({ const Value t171029[] = {({ const Value t171030 = K_76731; ({ const Value t171031[] = {({ const Value t171032 = L3_76744; ({ const Value t171033[] = {col_76739}; invoke(t171032, NM(282), SITE(114180), t171033, uint32_t(1)); }); }), get(L3_76744, NM(289), SITE(114181)), Value((0.16 + (0.05 * num(key7_76748))))}; invoke(t171030, NM(249), SITE(114182), t171031, uint32_t(3)); }); }), ((Jmod(num(key7_76748), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM18_2728), Value((0.9 * num(({ const Value t171034 = L3_76744; ({ const Value t171035[] = {Value(((num(key7_76748) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_76748))))}; invoke(t171034, NM(284), SITE(114183), t171035, uint32_t(2)); }); }))))}; invoke(t171028, NM(249), SITE(114184), t171029, uint32_t(3)); }); })}; invoke(t171026, NM(248), SITE(114185), t171027, uint32_t(1)); }); }); set(c2_76745, NM(25), t171036, SITE(114186)); t171036; });
(void)({ const Value t171037 = c2_76745; invoke(t171037, NM(176), SITE(114187), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 87351
Value f12537(double n3_77130, Value T5_77117, Box* e_77121) { 
return ({ const Value t172109 = T5_77117; ({ const Value t172110[] = {Value(((num(e_77121->v) * 17.0) + n3_77130))}; invoke(t172109, NM(152), SITE(114722), t172110, uint32_t(1)); }); });
}
// function 87933
Value w12592(const Call& c) { (void)c;     Value __77545 = c[0]; Value e_77546 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_77546) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_77546) * 8.0)))})});
}
// son 88281
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value K_77807 = c[0]; Value q2_77808 = c[1]; Value T5_77809 = c[2]; 
Value P15_77810 = ({ const Value t174282[] = {K_77807, T5_77809}; call(G.S0_2777, undefined, t174282, uint32_t(2)); }); Value f3_77811 = get(T5_77809, NM(176), SITE(115892)); double w_77812 = (num(get(K_77807, NM(148), SITE(115893))) * 3.4);
{ double e_77813 = 0.0;
for (; (e_77813 < 2.0); (e_77813 = (e_77813 + 1.0))) {
{
(void)({ const Value t174284 = P15_77810; ({ const Value t174285[] = {listed({listed({Value((0.5 + (e_77813 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_77813 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_77813 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_77813 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_77813 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_77813 * 0.5))), Value(0.0)})}), ({ const Value t174286[] = {(truthy(e_77813) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_77811, undefined, t174286, uint32_t(1)); })}; invoke(t174284, NM(501), SITE(115894), t174285, uint32_t(2)); }); });
(void)({ const Value t174287 = P15_77810; ({ const Value t174288[] = {Value((0.42 + (e_77813 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t174289[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_77811, undefined, t174289, uint32_t(1)); }), Value(false)}; invoke(t174287, NM(107), SITE(115895), t174288, uint32_t(6)); }); });
}
} }
(void)({ const Value t174290 = K_77807; ({ const Value t174291[] = {get(q2_77808, NM(77), SITE(115896)), get(q2_77808, NM(133), SITE(115897)), ({ Obj* t174292 = object(5); copyInto(t174292, ({ const Value t174293 = K_77807; ({ const Value t174294[] = {get(q2_77808, NM(135), SITE(115898))}; invoke(t174293, NM(368), SITE(115899), t174294, uint32_t(1)); }); })); t174292->put(NM(138), TX(666)); t174292->put(NM(139), Value(1.0)); t174292->put(NM(98), Value(1.0)); t174292->put(NM(99), TX(8483)); Value{t174292}; })}; invoke(t174290, NM(151), SITE(115900), t174291, uint32_t(3)); }); });
(void)({ const Value t174295 = K_77807; ({ const Value t174296[] = {add(get(q2_77808, NM(77), SITE(115901)), Value(2.4)), get(q2_77808, NM(133), SITE(115902)), ({ Obj* t174297 = object(5); copyInto(t174297, ({ const Value t174298 = K_77807; ({ const Value t174299[] = {add(get(q2_77808, NM(135), SITE(115903)), Value(1.0))}; invoke(t174298, NM(368), SITE(115904), t174299, uint32_t(1)); }); })); t174297->put(NM(139), Value(1.0)); t174297->put(NM(138), TX(65)); t174297->put(NM(98), Value(1.0)); t174297->put(NM(99), TX(7493)); Value{t174297}; })}; invoke(t174295, NM(151), SITE(115905), t174296, uint32_t(3)); }); });
(void)({ const Value t174300 = P15_77810; ({ const Value t174301[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_77812))))})})}), ({ const Value t174302[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_77811, undefined, t174302, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_77809, NM(250), SITE(115906))))))}; invoke(t174300, NM(261), SITE(115907), t174301, uint32_t(3)); }); });
(void)({ const Value t174303 = P15_77810; ({ const Value t174304[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t174305[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_77811, undefined, t174305, uint32_t(1)); })}; invoke(t174303, NM(260), SITE(115908), t174304, uint32_t(2)); }); });
(void)({ const Value t174306 = K_77807; ({ const Value t174307[] = {add(get(q2_77808, NM(77), SITE(115909)), Value(4.4)), get(q2_77808, NM(133), SITE(115910)), ({ Obj* t174308 = object(2); copyInto(t174308, ({ const Value t174309 = K_77807; ({ const Value t174310[] = {add(get(q2_77808, NM(135), SITE(115911)), Value(2.0))}; invoke(t174309, NM(368), SITE(115912), t174310, uint32_t(1)); }); })); t174308->put(NM(139), Value((-1.0))); Value{t174308}; })}; invoke(t174306, NM(151), SITE(115913), t174307, uint32_t(3)); }); });
(void)({ const Value t174311 = P15_77810; ({ const Value t174312[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t174313[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_77811, undefined, t174313, uint32_t(1)); })}; invoke(t174311, NM(501), SITE(115914), t174312, uint32_t(2)); }); });
(void)({ const Value t174314 = P15_77810; ({ const Value t174315[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t174316[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_77811, undefined, t174316, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T5_77809, NM(250), SITE(115915))))))}; invoke(t174314, NM(261), SITE(115916), t174315, uint32_t(3)); }); });
for (Walk t174317(listed({Value((-1.0)), Value(1.0)})); t174317.next();) { Value d_77814 = t174317.now();
(void)({ const Value t174318 = K_77807; ({ const Value t174319[] = {Value((({ double t174320 = (num(get(q2_77808, NM(77), SITE(115917))) - 3.0); (t174320 + (num(d_77814) * 0.42)); }) + (0.16 * std::sin((w_77812 * 0.5))))), get(q2_77808, NM(133), SITE(115918)), ({ Obj* t174321 = object(3); copyInto(t174321, ({ const Value t174322 = K_77807; ({ const Value t174323[] = {add(add(get(q2_77808, NM(135), SITE(115919)), Value(5.0)), d_77814)}; invoke(t174322, NM(368), SITE(115920), t174323, uint32_t(1)); }); })); t174321->put(NM(139), ((std::sin((w_77812 * 0.25)) > 0.0) ? Value((-num(d_77814))) : d_77814)); t174321->put(NM(138), ((std::sin(num(add(Value((w_77812 * 0.5)), d_77814))) > 0.0) ? TX(1015) : TX(65))); Value{t174321}; })}; invoke(t174318, NM(151), SITE(115921), t174319, uint32_t(3)); }); });
}
return undefined;
}
// hallAt 90092
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value w_78272 = c[0]; Value s2_78273 = c[1]; 
return ({ const Value t175225 = ({ Value t175220; t175220 = ({ const Value t175223 = ({ const Value t175222 = ({ const Value t175221[] = {w_78272, s2_78273}; call(G.underAt_2857, undefined, t175221, uint32_t(2)); }); if (t175222.none()) goto L175219; get(t175222, NM(76), SITE(116513)); }); ({ const Value t175224[] = {Value(function(w12783, "", 1, {s2_78273}, 2))}; invoke(t175223, NM(370), SITE(116514), t175224, uint32_t(1)); }); }); L175219: t175220; }); truthy(t175225) ? t175225 : null; });
}
// look 92192
Value w12983(const Call& c) { (void)c;     Value id_79183 = c[0]; 
return (truthy(Jmod(num(id_79183), 9.0)) ? f3170(id_79183) : ({ Obj* t177139 = object(6); copyInto(t177139, f3170(id_79183)); t177139->put(NM(158), Value(1.0)); t177139->put(NM(683), TX(1384)); t177139->put(NM(98), Value(4.0)); t177139->put(NM(99), TX(7886)); t177139->put(NM(161), Value(0.0)); Value{t177139}; }));
}
// s2 93137
double f13006(Value X_79242, Value sum5_79237) { 
return (num(sum5_79237) - num(X_79242));
}
Value w13006(const Call& c) { (void)c; const Value sum5_79237 = c.fn->held_()[0]; return Value(f13006(c[0], sum5_79237)); }
// dot 93427
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79273 = c[0]; Value x_79274 = c[1]; Value y_79275 = c[2]; Value r_79276 = c[3]; Value col_79277 = c[4]; Value a2_79278 = c[5]; 
(void)({ const Value t177255 = ({ const Value t177254[] = {col_79277, a2_79278}; call(G.css2_1813, undefined, t177254, uint32_t(2)); }); set(c2_79273, NM(25), t177255, SITE(117660)); t177255; });
(void)({ const Value t177256 = c2_79273; invoke(t177256, NM(174), SITE(117661), nullptr, uint32_t(0)); });
(void)({ const Value t177257 = c2_79273; ({ const Value t177258[] = {x_79274, y_79275, r_79276, Value(0.0), Value(G.TAU49_2977)}; invoke(t177257, NM(190), SITE(117662), t177258, uint32_t(5)); }); });
(void)({ const Value t177259 = c2_79273; invoke(t177259, NM(176), SITE(117663), nullptr, uint32_t(0)); });
return undefined;
}
// add5 94715
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value name_79692 = c[0]; Value q2_79693 = c[1]; Value can5_79694 = c[2]; 
for (Walk t178406(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t178406.next();) { Value k_79695 = t178406.now();
if (equal(Value(kindOf(element(q2_79693, k_79695))), TX(104))) {
(void)({ const Value t178408 = ({ const Value t178407[] = {element(q2_79693, k_79695)}; call(G.P23_2066, undefined, t178407, uint32_t(1)); }); put(q2_79693, k_79695, t178408); t178408; });
}
}
(void)({ const Value t178410 = G.CARS_856; const Value t178411 = name_79692; Value t178409 = element(t178410, t178411); if (!truthy(t178409)) { t178409 = q2_79693; put(t178410, t178411, t178409); } t178409; });
(void)({ const Value t178413 = G.CAN_888; const Value t178414 = name_79692; Value t178412 = element(t178413, t178414); if (!truthy(t178412)) { t178412 = can5_79694; put(t178413, t178414, t178412); } t178412; });
return undefined;
}
// sacks 95113
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79886 = c[0]; Value P15_79887 = c[1]; Value line8_79888 = c[2]; Value h4_79889 = c[3]; Value sd_79890 = c[4]; 
Value p_79891 = line8_79888; Value up6_79892 = ({ const Value t179053 = p_79891; ({ const Value t179054[] = {Value(function(w13132, "", 2, {h4_79889, p_79891}, 2))}; invoke(t179053, NM(16), SITE(118645), t179054, uint32_t(1)); }); });
(void)({ const Value t179055 = B13_79886; ({ const Value t179056[] = {({ Arr* t179057 = array(2); spread(t179057, p_79891); spread(t179057, ({ const Value t179059 = ({ const Value t179058 = up6_79892; invoke(t179058, NM(226), SITE(118646), nullptr, uint32_t(0)); }); invoke(t179059, NM(216), SITE(118647), nullptr, uint32_t(0)); })); Value{t179057}; }), ({ const Value t179060[] = {G.GREY3_3071}; call(P15_79887, undefined, t179060, uint32_t(1)); })}; invoke(t179055, NM(293), SITE(118648), t179056, uint32_t(2)); }); });
Value l_79893 = Value(array());
for (Walk t179061(listed({Value(0.36), Value(0.68)})); t179061.next();) { Value u_79897 = t179061.now();
(void)({ const Value t179062 = l_79893; ({ const Value t179063[] = {({ const Value t179064 = p_79891; ({ const Value t179065[] = {Value(function(w13133, "", 2, {up6_79892, u_79897}, 2))}; invoke(t179064, NM(16), SITE(118649), t179065, uint32_t(1)); }); })}; invoke(t179062, NM(2), SITE(118650), t179063, uint32_t(1)); }); });
}
{ double i_79901 = 1.0;
for (; ({ double t179067 = i_79901; (t179067 < (num(lengthOf(p_79891, SITE(118651))) - 1.0)); }); (i_79901 = (i_79901 + 1.0))) {
{ double r_79902 = 0.0;
for (; (r_79902 < 3.0); (r_79902 = (r_79902 + 1.0))) {
{
double v_79903 = ({ double t179071 = ({ double t179070 = ({ double t179069 = i_79901; (t179069 + (double(i32(r_79902) & i32(1.0)) * 0.5)); }); (t179070 / (num(lengthOf(p_79891, SITE(118652))) - 1.0)); }); (t179071 * (num(lengthOf(p_79891, SITE(118653))) - 1.0)); }); double a2_79904 = Jmin((num(lengthOf(p_79891, SITE(118654))) - 2.0), std::floor(v_79903)); double f3_79905 = (v_79903 - a2_79904); Value x_79906 = ({ Value t179073 = element(element(p_79891, a2_79904), 0.0); add(t179073, Value((({ Value t179072 = element(element(p_79891, (a2_79904 + 1.0)), 0.0); (num(t179072) - num(element(element(p_79891, a2_79904), 0.0))); }) * f3_79905))); }); Value y_79907 = ({ Value t179075 = element(element(p_79891, a2_79904), 1.0); add(t179075, Value((({ Value t179074 = element(element(p_79891, (a2_79904 + 1.0)), 1.0); (num(t179074) - num(element(element(p_79891, a2_79904), 1.0))); }) * f3_79905))); }); double H6_79908 = ({ Value t179076 = element(element(up6_79892, a2_79904), 1.0); (num(t179076) - num(element(element(p_79891, a2_79904), 1.0))); });
(void)({ const Value t179077 = l_79893; ({ const Value t179078[] = {listed({listed({x_79906, add(y_79907, Value((H6_79908 * num(({ Value t179079 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t179079, r_79902); })))))}), listed({add(x_79906, Value((0.02 * (num(({ const Value t179080[] = {sd_79890, Value(i_79901)}; call(G.hash_228, undefined, t179080, uint32_t(2)); })) - 0.5)))), add(y_79907, Value((H6_79908 * num(({ Value t179081 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t179081, r_79902); })))))})})}; invoke(t179077, NM(2), SITE(118655), t179078, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t179082 = B13_79886; ({ const Value t179083[] = {l_79893, Value(0.7), Value(0.42)}; invoke(t179082, NM(261), SITE(118656), t179083, uint32_t(3)); }); });
return undefined;
}
// solar 95707
Value w13164(const Call& c) { Globals& G = *now_; (void)c;     Value K_80011 = c[0]; Value i_80012 = c[1]; Value T5_80013 = c[2]; 
Value P15_80014 = ({ const Value t179297[] = {K_80011, i_80012, T5_80013}; call(G.begin2_3092, undefined, t179297, uint32_t(3)); }); Value mat5_80015 = ({ const Value t179298[] = {K_80011, T5_80013}; call(G.matOf_3109, undefined, t179298, uint32_t(2)); }); const Value t179299 = K_80011; needObject(t179299); Value L3_80016 = get(t179299, NM(186), SITE(118824)); Value c2_80017 = get(t179299, NM(154), SITE(118825)); Value a2_80018 = ({ const Value t179300[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_80011, NM(336), SITE(118826)), NM(277), SITE(118827)), NM(339), SITE(118828))))))), Value(0.35), Value(1.2)}; call(G.clamp4_224, undefined, t179300, uint32_t(3)); });
{ double row7_80019 = 1.0;
for (; (row7_80019 >= 0.0); (row7_80019 = (row7_80019 - 1.0))) {
{ double e_80020 = (-4.0);
for (; (e_80020 <= 4.0); (e_80020 = (e_80020 + 1.0))) {
{
double x_80021 = ({ double t179303 = (e_80020 * 9.0); (t179303 + (row7_80019 * 4.0)); }); double y_80022 = (3.4 + (row7_80019 * 2.2)); double w_80023 = 3.8; double h4_80024 = ((2.4 * std::sin(num(a2_80018))) + 0.5); double k_80025 = (num(get(L3_80016, NM(109), SITE(118829))) * 0.9);
(void)({ const Value t179304 = P15_80014; ({ const Value t179305[] = {listed({listed({listed({Value(x_80021), Value((row7_80019 * 1.2))}), listed({Value(x_80021), Value(y_80022)})})}), null, Value(1.2)}; invoke(t179304, NM(261), SITE(118830), t179305, uint32_t(3)); }); });
(void)({ const Value t179306 = P15_80014; ({ const Value t179307[] = {listed({listed({Value((x_80021 - w_80023)), Value(((y_80022 - h4_80024) + (k_80025 * 0.5)))}), listed({Value((x_80021 - w_80023)), Value(((y_80022 + h4_80024) + (k_80025 * 0.5)))}), listed({Value((x_80021 + w_80023)), Value(((y_80022 + h4_80024) - (k_80025 * 0.5)))}), listed({Value((x_80021 + w_80023)), Value(((y_80022 - h4_80024) - (k_80025 * 0.5)))})}), ({ const Value t179308[] = {G.SOLAR_3091}; call(mat5_80015, undefined, t179308, uint32_t(1)); })}; invoke(t179306, NM(260), SITE(118831), t179307, uint32_t(2)); }); });
(void)({ const Value t179309 = c2_80017; const Value t179311 = get(t179309, NM(45), SITE(118832)); const double t179312 = (num(t179311) * 0.55); set(t179309, NM(45), Value(t179312), SITE(118833)); t179312; });
(void)({ const Value t179313 = P15_80014; ({ const Value t179314[] = {({ Arr* t179315 = array(2); t179315->push(listed({listed({Value((x_80021 - w_80023)), Value((y_80022 + (k_80025 * 0.5)))}), listed({Value((x_80021 + w_80023)), Value((y_80022 - (k_80025 * 0.5)))})})); spread(t179315, ({ const Value t179316 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t179317[] = {Value(function(w13165, "", 1, {Value(x_80021), Value(w_80023), Value(y_80022), Value(h4_80024), Value(k_80025)}, 2))}; invoke(t179316, NM(16), SITE(118834), t179317, uint32_t(1)); }); })); Value{t179315}; }), ({ const Value t179318 = T5_80013; ({ const Value t179319[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t179318, NM(255), SITE(118835), t179319, uint32_t(1)); }); }), Value(0.7)}; invoke(t179313, NM(261), SITE(118836), t179314, uint32_t(3)); }); });
(void)({ const Value t179320 = c2_80017; const Value t179322 = get(t179320, NM(45), SITE(118837)); const double t179323 = (num(t179322) / 0.55); set(t179320, NM(45), Value(t179323), SITE(118838)); t179323; });
if (less(get(L3_80016, NM(297), SITE(118839)), Value(0.1), 1)) {
{
(void)({ const Value t179326 = ({ const Value t179324 = K_80011; ({ const Value t179325[] = {G.WHITE23_3082, Value((0.22 * num(get(L3_80016, NM(297), SITE(118840)))))}; invoke(t179324, NM(248), SITE(118841), t179325, uint32_t(2)); }); }); set(c2_80017, NM(25), t179326, SITE(118842)); t179326; });
(void)({ const Value t179327 = c2_80017; invoke(t179327, NM(174), SITE(118843), nullptr, uint32_t(0)); });
(void)({ const Value t179328 = c2_80017; ({ const Value t179329[] = {({ const Value t179330 = P15_80014; ({ const Value t179331[] = {Value((x_80021 - w_80023))}; invoke(t179330, NM(108), SITE(118844), t179331, uint32_t(1)); }); }), ({ const Value t179332 = P15_80014; ({ const Value t179333[] = {Value(((y_80022 + h4_80024) + (k_80025 * 0.5)))}; invoke(t179332, NM(256), SITE(118845), t179333, uint32_t(1)); }); })}; invoke(t179328, NM(181), SITE(118846), t179329, uint32_t(2)); }); });
(void)({ const Value t179334 = c2_80017; ({ const Value t179335[] = {({ const Value t179336 = P15_80014; ({ const Value t179337[] = {Value((x_80021 - (w_80023 * 0.2)))}; invoke(t179336, NM(108), SITE(118847), t179337, uint32_t(1)); }); }), ({ const Value t179338 = P15_80014; ({ const Value t179339[] = {Value((y_80022 + h4_80024))}; invoke(t179338, NM(256), SITE(118848), t179339, uint32_t(1)); }); })}; invoke(t179334, NM(180), SITE(118849), t179335, uint32_t(2)); }); });
(void)({ const Value t179340 = c2_80017; ({ const Value t179341[] = {({ const Value t179342 = P15_80014; ({ const Value t179343[] = {Value((x_80021 - (w_80023 * 0.7)))}; invoke(t179342, NM(108), SITE(118850), t179343, uint32_t(1)); }); }), ({ const Value t179344 = P15_80014; ({ const Value t179345[] = {Value((y_80022 - h4_80024))}; invoke(t179344, NM(256), SITE(118851), t179345, uint32_t(1)); }); })}; invoke(t179340, NM(180), SITE(118852), t179341, uint32_t(2)); }); });
(void)({ const Value t179346 = c2_80017; ({ const Value t179347[] = {({ const Value t179348 = P15_80014; ({ const Value t179349[] = {Value((x_80021 - w_80023))}; invoke(t179348, NM(108), SITE(118853), t179349, uint32_t(1)); }); }), ({ const Value t179350 = P15_80014; ({ const Value t179351[] = {Value(((y_80022 - h4_80024) + (k_80025 * 0.5)))}; invoke(t179350, NM(256), SITE(118854), t179351, uint32_t(1)); }); })}; invoke(t179346, NM(180), SITE(118855), t179347, uint32_t(2)); }); });
(void)({ const Value t179352 = c2_80017; invoke(t179352, NM(176), SITE(118856), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t179353 = P15_80014; ({ const Value t179354[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t179355[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_80015, undefined, t179355, uint32_t(1)); })}; invoke(t179353, NM(107), SITE(118857), t179354, uint32_t(5)); }); });
(void)({ const Value t179356[] = {K_80011, P15_80014, Value((-43.0)), Value(3.5), G.MINT2_3088, Value(0.8)}; call(G.c4_3111, undefined, t179356, uint32_t(6)); });
return undefined;
}
// function 97538
Value w13336(const Call& c) { (void)c;     Value z_80993 = c[0]; 
return Value(double(i32(num(z_80993)) | i32(0.0)));
}
// lovehotel 99880
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K_81473 = c[0]; Value i_81474 = c[1]; Value T5_81475 = c[2]; 
Value P15_81476 = ({ const Value t182288[] = {K_81473, T5_81475}; call(G.at7_3264, undefined, t182288, uint32_t(2)); }); Value f3_81477 = ({ const Value t182289[] = {K_81473}; call(G.near6_2424, undefined, t182289, uint32_t(1)); }); Value s2_81478 = get(i_81474, NM(131), SITE(120372)); Value q2_81479 = ({ Value t182291 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t182291, ({ const Value t182290[] = {s2_81478, Value(3.0)}; call(G.mod2_3211, undefined, t182290, uint32_t(2)); })); }); Value wall5_81480 = ({ const Value t182292[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_81477, undefined, t182292, uint32_t(1)); }); Value top3_81481 = ({ const Value t182293[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_81477, undefined, t182293, uint32_t(1)); });
(void)({ const Value t182294 = P15_81476; ({ const Value t182295[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall5_81480}; invoke(t182294, NM(107), SITE(120373), t182295, uint32_t(5)); }); });
(void)({ const Value t182296[] = {K_81473, P15_81476, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_81478, made(SHAPE(560), {Value(0.34), Value(0.5)})}; call(G.panes4_3164, undefined, t182296, uint32_t(10)); });
for (Walk t182297(listed({Value((-13.0)), Value(13.0)})); t182297.next();) { Value x_81482 = t182297.now();
{
(void)({ const Value t182298 = P15_81476; ({ const Value t182299[] = {Value((num(x_81482) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall5_81480}; invoke(t182298, NM(107), SITE(120374), t182299, uint32_t(5)); }); });
(void)({ const Value t182300 = P15_81476; ({ const Value t182301[] = {listed({listed({Value((num(x_81482) - 3.0)), Value(17.0)}), listed({x_81482, Value(24.0)}), listed({add(x_81482, Value(3.0)), Value(17.0)})}), top3_81481}; invoke(t182300, NM(260), SITE(120375), t182301, uint32_t(2)); }); });
}
}
(void)({ const Value t182302 = P15_81476; ({ const Value t182303[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall5_81480}; invoke(t182302, NM(107), SITE(120376), t182303, uint32_t(5)); }); });
(void)({ const Value t182304 = P15_81476; ({ const Value t182305[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_81481}; invoke(t182304, NM(260), SITE(120377), t182305, uint32_t(2)); }); });
{ double e_81483 = 0.0;
for (; (e_81483 < 8.0); (e_81483 = (e_81483 + 1.0))) {
(void)({ const Value t182307 = P15_81476; ({ const Value t182308[] = {Value(((-12.0) + (e_81483 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall5_81480, Value(false)}; invoke(t182307, NM(107), SITE(120378), t182308, uint32_t(6)); }); });
} }
(void)({ const Value t182309[] = {K_81473, P15_81476, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8699), q2_81479, Value(object())}; call(G.plate4_3163, undefined, t182309, uint32_t(9)); });
(void)({ const Value t182310[] = {K_81473, P15_81476, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_81479, Value(1.4)}; call(G.tube4_2429, undefined, t182310, uint32_t(5)); });
return undefined;
}
// waterwheel 100242
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value K_81740 = c[0]; Value i_81741 = c[1]; Value T5_81742 = c[2]; 
Value P15_81743 = ({ const Value t183110[] = {K_81740, T5_81742}; call(G.at7_3264, undefined, t183110, uint32_t(2)); }); Value f3_81744 = ({ const Value t183111[] = {K_81740}; call(G.near6_2424, undefined, t183111, uint32_t(1)); }); const Value t183112 = K_81740; needObject(t183112); Value c2_81745 = get(t183112, NM(154), SITE(120793)); Value a2_81746 = ({ const Value t183113 = K_81740; ({ const Value t183114[] = {add(TX(8063), ({ const Value t183115[] = {get(i_81741, NM(131), SITE(120794)), Value(9.0)}; call(G.mod2_3211, undefined, t183115, uint32_t(2)); })), Value(0.5)}; invoke(t183113, NM(380), SITE(120795), t183114, uint32_t(2)); }); }); double R4_81747 = 2.6;
(void)({ const Value t183116 = P15_81743; ({ const Value t183117[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t183118[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_81744, undefined, t183118, uint32_t(1)); })}; invoke(t183116, NM(107), SITE(120796), t183117, uint32_t(5)); }); });
(void)({ const Value t183119 = P15_81743; ({ const Value t183120[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t183121[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_81744, undefined, t183121, uint32_t(1)); })}; invoke(t183119, NM(107), SITE(120797), t183120, uint32_t(5)); }); });
(void)({ const Value t183122[] = {K_81740, P15_81743, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t183123[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_81744, undefined, t183123, uint32_t(1)); }), get(i_81741, NM(131), SITE(120798))}; call(G.lattice2_3257, undefined, t183122, uint32_t(8)); });
(void)({ const Value t183124[] = {K_81740, P15_81743, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t183125[] = {G.THATCH4_3279}; call(f3_81744, undefined, t183125, uint32_t(1)); }), made(SHAPE(1952), {Value(0.9), Value(1.0)})}; call(G.roof2_3166, undefined, t183124, uint32_t(8)); });
(void)({ const Value t183126 = P15_81743; ({ const Value t183127[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t183128[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_81744, undefined, t183128, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_81743, NM(250), SITE(120799))))))}; invoke(t183126, NM(261), SITE(120800), t183127, uint32_t(3)); }); });
(void)({ const Value t183130 = ({ const Value t183129[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_81744, undefined, t183129, uint32_t(1)); }); set(c2_81745, NM(173), t183130, SITE(120801)); t183130; });
(void)({ const double t183131 = Jmax(1.4, (0.26 * num(get(P15_81743, NM(250), SITE(120802))))); set(c2_81745, NM(177), Value(t183131), SITE(120803)); t183131; });
(void)({ const Value t183132 = c2_81745; invoke(t183132, NM(174), SITE(120804), nullptr, uint32_t(0)); });
(void)({ const Value t183133 = c2_81745; ({ const Value t183134[] = {({ const Value t183135 = P15_81743; ({ const Value t183136[] = {Value(2.8)}; invoke(t183135, NM(108), SITE(120805), t183136, uint32_t(1)); }); }), ({ const Value t183137 = P15_81743; ({ const Value t183138[] = {Value(2.5)}; invoke(t183137, NM(256), SITE(120806), t183138, uint32_t(1)); }); }), Value((R4_81747 * num(get(P15_81743, NM(250), SITE(120807))))), Value(0.0), Value(G.TAU54_3136)}; invoke(t183133, NM(190), SITE(120808), t183134, uint32_t(5)); }); });
(void)({ const Value t183139 = c2_81745; ({ const Value t183140[] = {({ const Value t183141 = P15_81743; ({ const Value t183142[] = {Value((2.8 + (R4_81747 * 0.8)))}; invoke(t183141, NM(108), SITE(120809), t183142, uint32_t(1)); }); }), ({ const Value t183143 = P15_81743; ({ const Value t183144[] = {Value(2.5)}; invoke(t183143, NM(256), SITE(120810), t183144, uint32_t(1)); }); })}; invoke(t183139, NM(181), SITE(120811), t183140, uint32_t(2)); }); });
(void)({ const Value t183145 = c2_81745; ({ const Value t183146[] = {({ const Value t183147 = P15_81743; ({ const Value t183148[] = {Value(2.8)}; invoke(t183147, NM(108), SITE(120812), t183148, uint32_t(1)); }); }), ({ const Value t183149 = P15_81743; ({ const Value t183150[] = {Value(2.5)}; invoke(t183149, NM(256), SITE(120813), t183150, uint32_t(1)); }); }), Value(((R4_81747 * 0.8) * num(get(P15_81743, NM(250), SITE(120814))))), Value(0.0), Value(G.TAU54_3136)}; invoke(t183145, NM(190), SITE(120815), t183146, uint32_t(5)); }); });
(void)({ const Value t183151 = c2_81745; invoke(t183151, NM(178), SITE(120816), nullptr, uint32_t(0)); });
(void)({ const Value t183152 = P15_81743; ({ const Value t183153[] = {({ const Value t183154 = global(NM(169), SITE(120817)); ({ const Value t183155[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13452, "", 2, {a2_81746, Value(R4_81747)}, 2))}; invoke(t183154, NM(125), SITE(120818), t183155, uint32_t(2)); }); }), ({ const Value t183156[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_81744, undefined, t183156, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_81743, NM(250), SITE(120819))))))}; invoke(t183152, NM(261), SITE(120820), t183153, uint32_t(3)); }); });
{
Value wet7_81750 = ({ const Value t183157 = K_81740; ({ const Value t183158[] = {({ const Value t183159 = get(K_81740, NM(186), SITE(120821)); ({ const Value t183160[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t183159, NM(282), SITE(120822), t183160, uint32_t(1)); }); }), Value(0.62)}; invoke(t183157, NM(248), SITE(120823), t183158, uint32_t(2)); }); }); Value l_81751 = Value(array());
{ double e_81752 = 0.0;
for (; (e_81752 < 14.0); (e_81752 = (e_81752 + 1.0))) {
{
Value u_81753 = ({ Value t183162 = get(K_81740, NM(148), SITE(120824)); double t183163 = e_81752; f60(t183162, 0.5, t183163, Value(14.0), get(i_81741, NM(131), SITE(120825))); }); double g_81754 = ((-1.25) + (2.5 * num(u_81753))); double r_81755 = (R4_81747 * (1.06 + (0.1 * num(({ const Value t183164[] = {Value(e_81752), Value(3.0)}; call(G.hash_228, undefined, t183164, uint32_t(2)); }))))); double x_81756 = (2.8 + (std::cos(g_81754) * r_81755)); double y_81757 = Jmax(0.2, (2.5 - (std::sin(g_81754) * r_81755)));
(void)({ const Value t183165 = l_81751; ({ const Value t183166[] = {listed({listed({Value(x_81756), Value(y_81757)}), listed({Value((x_81756 + 0.02)), Value(Jmax(0.1, (y_81757 - 0.34)))})})}; invoke(t183165, NM(2), SITE(120826), t183166, uint32_t(1)); }); });
}
} }
(void)({ const Value t183167 = P15_81743; ({ const Value t183168[] = {l_81751, wet7_81750, Value(Jmax(1.0, (0.07 * num(get(P15_81743, NM(250), SITE(120827))))))}; invoke(t183167, NM(261), SITE(120828), t183168, uint32_t(3)); }); });
(void)({ const Value t183169 = P15_81743; ({ const Value t183170[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_81750}; invoke(t183169, NM(501), SITE(120829), t183170, uint32_t(3)); }); });
(void)({ const Value t183171 = P15_81743; ({ const Value t183172[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t183173[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_81744, undefined, t183173, uint32_t(1)); }), Value(1.3)}; invoke(t183171, NM(261), SITE(120830), t183172, uint32_t(3)); }); });
}
(void)({ const Value t183174 = P15_81743; ({ const Value t183175[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t183176 = K_81740; ({ const Value t183177[] = {({ const Value t183178 = K_81740; ({ const Value t183179[] = {get(get(K_81740, NM(186), SITE(120831)), NM(289), SITE(120832)), ({ const Value t183180 = get(K_81740, NM(186), SITE(120833)); ({ const Value t183181[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t183180, NM(282), SITE(120834), t183181, uint32_t(1)); }); }), Value(0.4)}; invoke(t183178, NM(249), SITE(120835), t183179, uint32_t(3)); }); }), Value(0.9)}; invoke(t183176, NM(248), SITE(120836), t183177, uint32_t(2)); }); }), Value(false)}; invoke(t183174, NM(260), SITE(120837), t183175, uint32_t(3)); }); });
(void)({ const Value t183182[] = {K_81740, P15_81743, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_81741, NM(131), SITE(120838)), Value(9.0)}; call(G.rim_3287, undefined, t183182, uint32_t(7)); });
(void)({ const Value t183183[] = {K_81740, P15_81743, Value(11.4), Value(6.0), TX(2335), ({ const Value t183184[] = {get(i_81741, NM(131), SITE(120839)), Value(6.0)}; call(G.mod2_3211, undefined, t183184, uint32_t(2)); })}; call(G.grow2_3198, undefined, t183183, uint32_t(6)); });
return undefined;
}
// one9 101435
Value f13576(Value X_82544, Value d_82545, Value u_82546, Value K_82540, Value q2_82541, Value T5_82542) { Globals& G = *now_; 
Value P15_82547 = ({ const Value t185412[] = {K_82540, ({ const Value t185413 = K_82540; ({ const Value t185414[] = {X_82544, get(q2_82541, NM(133), SITE(122078))}; invoke(t185413, NM(311), SITE(122079), t185414, uint32_t(2)); }); }), ({ const Value t185415 = K_82540; ({ const Value t185416[] = {({ const Value t185417 = get(K_82540, NM(144), SITE(122080)); ({ const Value t185418[] = {X_82544}; invoke(t185417, NM(40), SITE(122081), t185418, uint32_t(1)); }); }), get(q2_82541, NM(133), SITE(122082))}; invoke(t185415, NM(312), SITE(122083), t185416, uint32_t(2)); }); }), get(T5_82542, NM(250), SITE(122084)), get(T5_82542, NM(254), SITE(122085)), d_82545}; call(G.pen6_3148, undefined, t185412, uint32_t(6)); }); Value f3_82548 = ({ const Value t185419[] = {K_82540}; call(G.near6_2424, undefined, t185419, uint32_t(1)); }); const Value t185420 = K_82540; needObject(t185420); Value c2_82549 = get(t185420, NM(154), SITE(122086));
(void)({ const double t185421 = 0.9; set(c2_82549, NM(177), Value(t185421), SITE(122087)); t185421; });
(void)({ const Value t185422 = P15_82547; ({ const Value t185423[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t185424[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_82548, undefined, t185424, uint32_t(1)); })}; invoke(t185422, NM(501), SITE(122088), t185423, uint32_t(2)); }); });
(void)({ const Value t185425 = P15_82547; ({ const Value t185426[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t185427[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_82548, undefined, t185427, uint32_t(1)); })}; invoke(t185425, NM(107), SITE(122089), t185426, uint32_t(5)); }); });
(void)({ const Value t185428 = get(K_82540, NM(154), SITE(122090)); invoke(t185428, NM(31), SITE(122091), nullptr, uint32_t(0)); });
(void)({ const Value t185429 = get(K_82540, NM(154), SITE(122092)); ({ const Value t185430[] = {Value(0.0), Value(((-0.5) * num(get(T5_82542, NM(250), SITE(122093)))))}; invoke(t185429, NM(195), SITE(122094), t185430, uint32_t(2)); }); });
(void)({ const Value t185431 = K_82540; ({ const Value t185432[] = {Value((num(X_82544) - (num(d_82545) * 0.62))), get(q2_82541, NM(133), SITE(122095)), ({ Obj* t185433 = object(5); copyInto(t185433, ({ const Value t185434 = K_82540; ({ const Value t185435[] = {get(q2_82541, NM(135), SITE(122096))}; invoke(t185434, NM(368), SITE(122097), t185435, uint32_t(1)); }); })); t185433->put(NM(86), ({ const Value t185436[] = {({ Value t185438 = G.SILK2_3305; element(t185438, ({ const Value t185437[] = {get(q2_82541, NM(135), SITE(122098)), Value(6.0)}; call(G.mod2_3211, undefined, t185437, uint32_t(2)); })); })}; call(G.hex5_3304, undefined, t185436, uint32_t(1)); })); t185433->put(NM(92), ({ const Value t185439[] = {({ Value t185441 = G.SILK2_3305; element(t185441, ({ const Value t185440[] = {get(q2_82541, NM(135), SITE(122099)), Value(6.0)}; call(G.mod2_3211, undefined, t185440, uint32_t(2)); })); })}; call(G.hex5_3304, undefined, t185439, uint32_t(1)); })); t185433->put(NM(138), TX(921)); t185433->put(NM(139), d_82545); Value{t185433}; })}; invoke(t185431, NM(151), SITE(122100), t185432, uint32_t(3)); }); });
(void)({ const Value t185442 = get(K_82540, NM(154), SITE(122101)); invoke(t185442, NM(38), SITE(122102), nullptr, uint32_t(0)); });
(void)({ const Value t185444 = ({ const Value t185443[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_82548, undefined, t185443, uint32_t(1)); }); set(c2_82549, NM(173), t185444, SITE(122103)); t185444; });
(void)({ const double t185445 = Jmax(1.2, (0.07 * num(get(P15_82547, NM(250), SITE(122104))))); set(c2_82549, NM(177), Value(t185445), SITE(122105)); t185445; });
(void)({ const Value t185446 = c2_82549; invoke(t185446, NM(174), SITE(122106), nullptr, uint32_t(0)); });
(void)({ const Value t185447 = c2_82549; ({ const Value t185448[] = {({ const Value t185449 = P15_82547; ({ const Value t185450[] = {Value((-0.85))}; invoke(t185449, NM(108), SITE(122107), t185450, uint32_t(1)); }); }), ({ const Value t185451 = P15_82547; ({ const Value t185452[] = {Value(0.55)}; invoke(t185451, NM(256), SITE(122108), t185452, uint32_t(1)); }); }), Value((0.55 * num(get(P15_82547, NM(250), SITE(122109))))), Value(0.0), Value(G.TAU54_3136)}; invoke(t185447, NM(190), SITE(122110), t185448, uint32_t(5)); }); });
{ double e_82550 = 0.0;
for (; (e_82550 < 4.0); (e_82550 = (e_82550 + 1.0))) {
{
double a2_82551 = ({ double t185454 = ((num(u_82546) / 0.55) * num(d_82545)); (t185454 + ((e_82550 * M_PI) / 4.0)); });
(void)({ const Value t185455 = c2_82549; ({ const Value t185456[] = {({ Value t185459 = ({ const Value t185457 = P15_82547; ({ const Value t185458[] = {Value((-0.85))}; invoke(t185457, NM(108), SITE(122111), t185458, uint32_t(1)); }); }); add(t185459, Value(((std::cos(a2_82551) * 0.55) * num(get(P15_82547, NM(250), SITE(122112)))))); }), ({ Value t185462 = ({ const Value t185460 = P15_82547; ({ const Value t185461[] = {Value(0.55)}; invoke(t185460, NM(256), SITE(122113), t185461, uint32_t(1)); }); }); add(t185462, Value(((std::sin(a2_82551) * 0.55) * num(get(P15_82547, NM(250), SITE(122114)))))); })}; invoke(t185455, NM(181), SITE(122115), t185456, uint32_t(2)); }); });
(void)({ const Value t185463 = c2_82549; ({ const Value t185464[] = {Value(({ Value t185467 = ({ const Value t185465 = P15_82547; ({ const Value t185466[] = {Value((-0.85))}; invoke(t185465, NM(108), SITE(122116), t185466, uint32_t(1)); }); }); (num(t185467) - ((std::cos(a2_82551) * 0.55) * num(get(P15_82547, NM(250), SITE(122117))))); })), Value(({ Value t185470 = ({ const Value t185468 = P15_82547; ({ const Value t185469[] = {Value(0.55)}; invoke(t185468, NM(256), SITE(122118), t185469, uint32_t(1)); }); }); (num(t185470) - ((std::sin(a2_82551) * 0.55) * num(get(P15_82547, NM(250), SITE(122119))))); }))}; invoke(t185463, NM(180), SITE(122120), t185464, uint32_t(2)); }); });
}
} }
(void)({ const Value t185471 = c2_82549; invoke(t185471, NM(178), SITE(122121), nullptr, uint32_t(0)); });
(void)({ const Value t185472 = P15_82547; ({ const Value t185473[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t185474[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_82548, undefined, t185474, uint32_t(1)); }), Value(1.8)}; invoke(t185472, NM(261), SITE(122122), t185473, uint32_t(3)); }); });
(void)({ const Value t185475 = K_82540; ({ const Value t185476[] = {add(X_82544, Value((num(d_82545) * 1.2))), get(q2_82541, NM(133), SITE(122123)), ({ Obj* t185477 = object(8); copyInto(t185477, ({ const Value t185478 = K_82540; ({ const Value t185479[] = {add(get(q2_82541, NM(135), SITE(122124)), Value(1.0))}; invoke(t185478, NM(368), SITE(122125), t185479, uint32_t(1)); }); })); t185477->put(NM(86), TX(8792)); t185477->put(NM(92), TX(7888)); t185477->put(NM(98), Value(2.0)); t185477->put(NM(99), TX(8793)); t185477->put(NM(139), d_82545); t185477->put(NM(136), Value(((num(u_82546) / 0.9) * M_PI))); t185477->put(NM(351), Value(1.0)); Value{t185477}; })}; invoke(t185475, NM(151), SITE(122126), t185476, uint32_t(3)); }); });
return undefined;
}
Value w13576(const Call& c) { (void)c; const Value K_82540 = c.fn->held_()[0]; const Value q2_82541 = c.fn->held_()[1]; const Value T5_82542 = c.fn->held_()[2]; return Value(f13576(c[0], c[1], c[2], K_82540, q2_82541, T5_82542)); }
// function 103145
Value w13713(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_83178 = c[0]; 
if (less(get(self, NM(873), SITE(122880)), Value(0.02), 1)) {
(void)({ const double t186850 = ({ Value t186849 = ({ const Value t186848 = get(o_83178, NM(873), SITE(122881)); truthy(t186848) ? t186848 : Value(0.0); }); Jmax(num(t186849), num(get(self, NM(873), SITE(122882)))); }); set(o_83178, NM(873), Value(t186850), SITE(122883)); t186850; });
}
return undefined;
}
// g2 104847
Value f13826(Value s3_83761, double e_83762, Value S37_83731, Value a2_83728, Value m3_83730, Value u_83756) { Globals& G = *now_; 
Value p_83763 = ({ const Value t187772 = S37_83731; ({ const Value t187773[] = {s3_83761}; invoke(t187772, NM(212), SITE(123511), t187773, uint32_t(1)); }); }); Value q2_83764 = ({ const Value t187774 = S37_83731; ({ const Value t187775[] = {s3_83761}; invoke(t187774, NM(352), SITE(123512), t187775, uint32_t(1)); }); });
return ({ const Value t187776[] = {add(m3_83730, s3_83761), add(({ const Value t187777[] = {p_83763, q2_83764, u_83756}; call(G.mix3_225, undefined, t187777, uint32_t(3)); }), Value(e_83762)), Value((num(({ const Value t187778[] = {({ const Value t187779 = S37_83731; ({ const Value t187780[] = {s3_83761, p_83763}; invoke(t187779, NM(197), SITE(123513), t187780, uint32_t(2)); }); }), ({ const Value t187781 = S37_83731; ({ const Value t187782[] = {s3_83761, q2_83764}; invoke(t187781, NM(197), SITE(123514), t187782, uint32_t(2)); }); }), u_83756}; call(G.mix3_225, undefined, t187778, uint32_t(3)); })) - 0.16))}; call(a2_83728, undefined, t187776, uint32_t(3)); });
}
// lettersWide 106554
Value w13923(const Call& c) { (void)c;     Value t_84328 = c[0]; Value h4_84329 = c[1]; 
return Value(((num(({ const Value t188535 = ({ Arr* t188534 = array(1); spread(t188534, t_84328); Value{t188534}; }); ({ const Value t188536[] = {Value(function(w13924, "", 2, {}, 2)), Value((-1.4))}; invoke(t188535, NM(459), SITE(123963), t188536, uint32_t(2)); }); })) * num(h4_84329)) / 6.0));
}
// curb 107475
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value K_85095 = c[0]; Value a2_85096 = c[1]; Value b_85097 = c[2]; 
(void)({ const Value t189966 = K_85095; ({ const Value t189967[] = {a2_85096, b_85097, Value(0.0), Value(0.14), Value(0.1), ({ const Value t189968[] = {get(G.C2_3569, NM(3156), SITE(124613)), Value(0.8)}; call(G.dim8_3568, undefined, t189968, uint32_t(2)); })}; invoke(t189966, NM(356), SITE(124614), t189967, uint32_t(6)); }); });
(void)({ const Value t189969 = K_85095; ({ const Value t189970[] = {a2_85096, b_85097, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3569, NM(3156), SITE(124615))}; invoke(t189969, NM(434), SITE(124616), t189970, uint32_t(7)); }); });
return undefined;
}
// dim9 108937
Value w14100(const Call& c) { (void)c;     Value c2_85470 = c[0]; Value k_85471 = c[1]; 
return listed({Value((num(element(c2_85470, 0.0)) * num(k_85471))), Value((num(element(c2_85470, 1.0)) * num(k_85471))), Value((num(element(c2_85470, 2.0)) * num(k_85471)))});
}
// function 109623
Value w14159(const Call& c) { (void)c;   Box* l_85734 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_85737 = c[0]; Value e_85738 = c[1]; 
if (equal(what_85737, TX(2156))) {
(void)({ const Value t191863 = get(l_85734->v, NM(1074), SITE(125747)); ({ const Value t191864[] = {e_85738}; invoke(t191863, NM(2), SITE(125748), t191864, uint32_t(1)); }); });
} else {
if (equal(what_85737, TX(1843))) {
(void)({ Value t191866 = l_85734->v; ({ const Value t191865 = get(e_85738, NM(133), SITE(125749)); set(t191866, NM(1636), t191865, SITE(125750)); t191865; }); });
}
}
return undefined;
}
// bore 109834
Value w14204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_85743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_85938 = c[0]; Value t_85939 = c[1]; Value a2_85940 = c[2]; Value b_85941 = c[3]; 
if (((num(b_85941) - num(a2_85940)) < 0.3)) {
return undefined;
}
const Value t192156 = k_85938; needObject(t192156); Value L3_85942 = get(t192156, NM(186), SITE(126003)); Value F6_85943 = get(t192156, NM(298), SITE(126004)); Value pt_85944 = get(t192156, NM(3190), SITE(126005)); Value band6_85945 = get(t192156, NM(595), SITE(126006)); Value line8_85946 = get(t192156, NM(48), SITE(126007)); Value fine_85947 = get(t192156, NM(858), SITE(126008)); Value out10_85948 = get(t192156, NM(951), SITE(126009)); Value S03_85949 = get(t192156, NM(3191), SITE(126010)); Value col_85950 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_85951 = ({ Value t192158 = G.TONE_3652; element(t192158, ({ const Value t192157 = get(t_85939, NM(1115), SITE(126011)); truthy(t192157) ? t192157 : Value(0.0); })); }); Value l_85952 = ({ const Value t192159[] = {a2_85940, b_85941, Value((truthy(fine_85947) ? 6.0 : 24.0))}; call(line8_85946, undefined, t192159, uint32_t(3)); }); Value A3_85954 = get(_Moon_85743->v, NM(3193), SITE(126012)); double N8_85956 = (truthy(fine_85947) ? 24.0 : 12.0);
{
Value was_85964 = null;
for (Walk t192160(l_85952); t192160.next();) { Value s2_85965 = t192160.now();
{
Value f3_85966 = ({ const Value t192161[] = {s2_85965}; call(F6_85943, undefined, t192161, uint32_t(1)); }); Value P15_85967 = Value(array()); Value c2_85968 = Value(array()); Value w_85969 = Value(array());
{ double j_85970 = (-1.0);
for (; (j_85970 <= (N8_85956 + 1.0)); (j_85970 = (j_85970 + 1.0))) {
{
const Value t192164 = listOf(((j_85970 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_85970 > N8_85956) ? listed({add(get(f3_85966, NM(1703), SITE(126013)), Value(1.4)), Value((-0.02))}) : ({ const Value t192163[] = {f3_85966, Value((j_85970 / N8_85956))}; call(A3_85954, undefined, t192163, uint32_t(2)); })))); Value o_85971 = element(t192164, 0.0); Value y_85972 = element(t192164, 1.0); double near13_85973 = (1.0 / (1.0 + (({ double t192165 = Jpow(num(add(o_85971, Value(3.75))), 2.0); (t192165 + Jpow((num(y_85972) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t192166 = P15_85967; ({ const Value t192167[] = {({ const Value t192168[] = {f3_85966, o_85971, y_85972}; call(pt_85944, undefined, t192168, uint32_t(3)); })}; invoke(t192166, NM(2), SITE(126014), t192167, uint32_t(1)); }); });
(void)({ const Value t192169 = c2_85968; ({ const Value t192170[] = {f14205(f3_85966, ({ const Value t192171[] = {col_85950, add(({ const Value t192172[] = {Value(0.98), Value(0.6), ({ const Value t192173[] = {y_85972, Value(2.0), Value(6.9)}; call(G.ease_227, undefined, t192173, uint32_t(3)); })}; call(G.mix3_225, undefined, t192172, uint32_t(3)); }), Value((0.55 * near13_85973)))}; call(G.dim10_3650, undefined, t192171, uint32_t(2)); }), fine_85947)}; invoke(t192169, NM(2), SITE(126015), t192170, uint32_t(1)); }); });
(void)({ const Value t192174 = w_85969; ({ const Value t192175[] = {listed({Value((1.0 + ((j_85970 < 0.0) ? 0.0 : ((j_85970 > N8_85956) ? 24.0 : (3.2 + ((17.6 * j_85970) / N8_85956)))))), Value((num(add(Value((3.0 + Jmod(num(S03_85949), 4000.0))), s2_85965)) - num(S03_85949)))})}; invoke(t192174, NM(2), SITE(126016), t192175, uint32_t(1)); }); });
}
} }
if (truthy(was_85964)) {
{ double j_85974 = 0.0;
for (; ({ double t192177 = (j_85974 + 1.0); less(Value(t192177), lengthOf(P15_85967, SITE(126017)), 0); }); (j_85974 = (j_85974 + 1.0))) {
{
Value q2_85975 = was_85964;
(void)({ const Value t192178 = L3_85942; ({ Arr* t192179 = array(4); t192179->push(({ Value t192180 = get(q2_85975, NM(663), SITE(126018)); element(t192180, j_85974); })); t192179->push(({ Value t192181 = get(q2_85975, NM(154), SITE(126019)); element(t192181, j_85974); })); t192179->push(Value(18.0)); spread(t192179, ({ Value t192182 = get(q2_85975, NM(4), SITE(126020)); element(t192182, j_85974); })); const Value t192179r = invoke(t192178, NM(466), SITE(126021), t192179->a, uint32_t(t192179->n)); keep(t192179); t192179r; }); });
(void)({ const Value t192183 = L3_85942; ({ Arr* t192184 = array(4); t192184->push(element(P15_85967, j_85974)); t192184->push(element(c2_85968, j_85974)); t192184->push(Value(18.0)); spread(t192184, element(w_85969, j_85974)); const Value t192184r = invoke(t192183, NM(466), SITE(126022), t192184->a, uint32_t(t192184->n)); keep(t192184); t192184r; }); });
(void)({ const Value t192185 = L3_85942; ({ Arr* t192186 = array(4); t192186->push(element(P15_85967, (j_85974 + 1.0))); t192186->push(element(c2_85968, (j_85974 + 1.0))); t192186->push(Value(18.0)); spread(t192186, element(w_85969, (j_85974 + 1.0))); const Value t192186r = invoke(t192185, NM(466), SITE(126023), t192186->a, uint32_t(t192186->n)); keep(t192186); t192186r; }); });
(void)({ const Value t192187 = L3_85942; ({ Arr* t192188 = array(4); t192188->push(({ Value t192189 = get(q2_85975, NM(663), SITE(126024)); element(t192189, j_85974); })); t192188->push(({ Value t192190 = get(q2_85975, NM(154), SITE(126025)); element(t192190, j_85974); })); t192188->push(Value(18.0)); spread(t192188, ({ Value t192191 = get(q2_85975, NM(4), SITE(126026)); element(t192191, j_85974); })); const Value t192188r = invoke(t192187, NM(466), SITE(126027), t192188->a, uint32_t(t192188->n)); keep(t192188); t192188r; }); });
(void)({ const Value t192192 = L3_85942; ({ Arr* t192193 = array(4); t192193->push(element(P15_85967, (j_85974 + 1.0))); t192193->push(element(c2_85968, (j_85974 + 1.0))); t192193->push(Value(18.0)); spread(t192193, element(w_85969, (j_85974 + 1.0))); const Value t192193r = invoke(t192192, NM(466), SITE(126028), t192193->a, uint32_t(t192193->n)); keep(t192193); t192193r; }); });
(void)({ const Value t192194 = L3_85942; ({ Arr* t192195 = array(4); t192195->push(({ Value t192196 = get(q2_85975, NM(663), SITE(126029)); element(t192196, (j_85974 + 1.0)); })); t192195->push(({ Value t192197 = get(q2_85975, NM(154), SITE(126030)); element(t192197, (j_85974 + 1.0)); })); t192195->push(Value(18.0)); spread(t192195, ({ Value t192198 = get(q2_85975, NM(4), SITE(126031)); element(t192198, (j_85974 + 1.0)); })); const Value t192195r = invoke(t192194, NM(466), SITE(126032), t192195->a, uint32_t(t192195->n)); keep(t192195); t192195r; }); });
}
} }
}
(void)(was_85964 = made(SHAPE(609), {P15_85967, c2_85968, w_85969}));
}
}
}
(void)({ const Value t192199[] = {l_85952, Value(function(w14207, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w14208, "", 1, {fine_85947}, 2)), Value(18.0)}; call(band6_85945, undefined, t192199, uint32_t(7)); });
(void)({ const Value t192200[] = {l_85952, Value(function(w14209, "", 1, {}, 2)), Value(0.0), Value(function(w14210, "", 1, {}, 2)), Value(0.2), Value(function(w14211, "", 1, {fine_85947}, 2)), Value(18.0)}; call(band6_85945, undefined, t192200, uint32_t(7)); });
(void)({ const Value t192201[] = {l_85952, Value(function(w14212, "", 1, {}, 2)), Value(0.0), Value(function(w14213, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band6_85945, undefined, t192201, uint32_t(7)); });
(void)({ const Value t192202[] = {l_85952, Value(function(w14214, "", 1, {}, 2)), Value(0.0), Value(function(w14215, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band6_85945, undefined, t192202, uint32_t(7)); });
(void)({ const Value t192203[] = {l_85952, Value(function(w14216, "", 1, {}, 2)), Value(0.0), Value(function(w14217, "", 1, {}, 2)), Value(0.2), Value(function(w14218, "", 1, {fine_85947}, 2)), Value(18.0)}; call(band6_85945, undefined, t192203, uint32_t(7)); });
(void)({ const Value t192204[] = {l_85952, Value(function(w14219, "", 1, {}, 2)), Value(0.2), Value(function(w14220, "", 1, {}, 2)), Value(0.2), Value(function(w14221, "", 1, {fine_85947}, 2)), Value(18.0)}; call(band6_85945, undefined, t192204, uint32_t(7)); });
if (!truthy(fine_85947)) {
{
(void)({ const Value t192205[] = {l_85952, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t192206[] = {tone3_85951, Value(0.8)}; call(G.dim10_3650, undefined, t192206, uint32_t(2)); }), Value(2.0)}; call(band6_85945, undefined, t192205, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t192207[] = {l_85952, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t192208[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3650, undefined, t192208, uint32_t(2)); }), Value(18.0)}; call(band6_85945, undefined, t192207, uint32_t(7)); });
(void)({ const Value t192209[] = {l_85952, Value(function(w14222, "", 1, {}, 2)), Value(1.1), Value(function(w14223, "", 1, {}, 2)), Value(1.2), ({ const Value t192210[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3650, undefined, t192210, uint32_t(2)); }), Value(18.0)}; call(band6_85945, undefined, t192209, uint32_t(7)); });

(void)f14224(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_85952, F6_85943, L3_85942, fine_85947, pt_85944, A3_85954);
(void)f14224(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_85952, F6_85943, L3_85942, fine_85947, pt_85944, A3_85954);
(void)f14224(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_85952, F6_85943, L3_85942, fine_85947, pt_85944, A3_85954);

{ double n3_86025 = std::ceil((num(a2_85940) / 4.0));
for (; ({ double t192212 = (n3_86025 * 4.0); (t192212 < (num(b_85941) - 0.7)); }); (n3_86025 = (n3_86025 + 1.0))) {
{
double s2_86026 = (n3_86025 * 4.0); Value f3_86027 = ({ const Value t192213[] = {Value(s2_86026)}; call(F6_85943, undefined, t192213, uint32_t(1)); });
if (truthy(Jmod(n3_86025, 3.0))) {
{
Value q3_86029 = f14205(f3_86027, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_85947);
(void)f14225(s2_86026, 0.12, 0.07, q3_86029, ({ const Value t192214[] = {q3_86029, Value(0.6)}; call(G.dim10_3650, undefined, t192214, uint32_t(2)); }), MISSING, F6_85943, N8_85956, L3_85942, pt_85944, A3_85954);
continue;
}
}
Value q2_86028 = f14205(f3_86027, ({ const Value t192215[] = {({ const Value t192216[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_85951, Value(0.24)}; call(G.mixc10_3649, undefined, t192216, uint32_t(3)); }), Value(0.95)}; call(G.dim10_3650, undefined, t192215, uint32_t(2)); }), fine_85947);
(void)f14225(s2_86026, 0.5, 0.2, q2_86028, ({ const Value t192217[] = {q2_86028, Value(0.66)}; call(G.dim10_3650, undefined, t192217, uint32_t(2)); }), MISSING, F6_85943, N8_85956, L3_85942, pt_85944, A3_85954);
if ((Jmod(n3_86025, 12.0) == 6.0)) {
(void)f14225((s2_86026 + 0.18), 0.12, 0.22, ({ const Value t192218[] = {tone3_85951, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc10_3649, undefined, t192218, uint32_t(3)); }), null, 2.0, F6_85943, N8_85956, L3_85942, pt_85944, A3_85954);
}
for (Walk t192219(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_86027, NM(1703), SITE(126033)), Value(1.4)), Value((-1.0))})})); t192219.next();) { const Value t192220 = listOf(t192219.now()); Value o_86030 = element(t192220, 0.0); Value i_86031 = element(t192220, 1.0);
{
Value f4_86032 = ({ const Value t192221[] = {Value((s2_86026 - 0.02))}; call(F6_85943, undefined, t192221, uint32_t(1)); }); Value g_86033 = ({ const Value t192222[] = {Value((s2_86026 + 0.52))}; call(F6_85943, undefined, t192222, uint32_t(1)); }); Value x_86034 = add(o_86030, Value((num(i_86031) * 0.22))); Value c2_86035 = (less(i_86031, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t192223 = L3_85942; ({ const Value t192224[] = {({ const Value t192225[] = {f4_86032, x_86034, Value(0.62)}; call(pt_85944, undefined, t192225, uint32_t(3)); }), ({ const Value t192226[] = {g_86033, x_86034, Value(0.62)}; call(pt_85944, undefined, t192226, uint32_t(3)); }), ({ const Value t192227[] = {g_86033, x_86034, Value(0.8)}; call(pt_85944, undefined, t192227, uint32_t(3)); }), ({ const Value t192228[] = {f4_86032, x_86034, Value(0.8)}; call(pt_85944, undefined, t192228, uint32_t(3)); }), c2_86035, Value(2.0)}; invoke(t192223, NM(1650), SITE(126034), t192224, uint32_t(6)); }); });
(void)({ const Value t192229 = L3_85942; ({ const Value t192230[] = {({ const Value t192231[] = {f4_86032, o_86030, Value(0.62)}; call(pt_85944, undefined, t192231, uint32_t(3)); }), ({ const Value t192232[] = {f4_86032, x_86034, Value(0.62)}; call(pt_85944, undefined, t192232, uint32_t(3)); }), ({ const Value t192233[] = {f4_86032, x_86034, Value(0.8)}; call(pt_85944, undefined, t192233, uint32_t(3)); }), ({ const Value t192234[] = {f4_86032, o_86030, Value(0.8)}; call(pt_85944, undefined, t192234, uint32_t(3)); }), c2_86035, Value(2.0)}; invoke(t192229, NM(1650), SITE(126035), t192230, uint32_t(6)); }); });
}
}
}
} }
{ double s2_86036 = (std::ceil((num(a2_85940) / 24.0)) * 24.0);
for (; less(Value(s2_86036), b_85941, 0); (void)(s2_86036 = (s2_86036 + 24.0))) {
{
if ((less(Value((s2_86036 + 9.0)), b_85941, 1) || less(Value((s2_86036 - 1.0)), a2_85940, 0))) {
continue;
}
Value f3_86037 = ({ const Value t192236[] = {Value(s2_86036)}; call(F6_85943, undefined, t192236, uint32_t(1)); }); Value g_86038 = ({ const Value t192237[] = {Value((s2_86036 + 9.0))}; call(F6_85943, undefined, t192237, uint32_t(1)); });
(void)({ const Value t192238 = L3_85942; ({ const Value t192239[] = {({ const Value t192240[] = {f3_86037, Value((-4.5)), Value(6.0)}; call(pt_85944, undefined, t192240, uint32_t(3)); }), ({ const Value t192241[] = {f3_86037, Value((-3.0)), Value(6.0)}; call(pt_85944, undefined, t192241, uint32_t(3)); }), ({ const Value t192242[] = {g_86038, Value((-3.0)), Value(6.0)}; call(pt_85944, undefined, t192242, uint32_t(3)); }), ({ const Value t192243[] = {g_86038, Value((-4.5)), Value(6.0)}; call(pt_85944, undefined, t192243, uint32_t(3)); }), ({ const Value t192244[] = {tone3_85951, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc10_3649, undefined, t192244, uint32_t(3)); }), Value(2.0)}; invoke(t192238, NM(1650), SITE(126036), t192239, uint32_t(6)); }); });
(void)({ const Value t192245 = L3_85942; ({ const Value t192246[] = {({ const Value t192247[] = {f3_86037, Value((-4.5)), Value(6.0)}; call(pt_85944, undefined, t192247, uint32_t(3)); }), ({ const Value t192248[] = {f3_86037, Value((-3.0)), Value(6.0)}; call(pt_85944, undefined, t192248, uint32_t(3)); }), ({ const Value t192249[] = {f3_86037, Value((-3.0)), Value(6.12)}; call(pt_85944, undefined, t192249, uint32_t(3)); }), ({ const Value t192250[] = {f3_86037, Value((-4.5)), Value(6.12)}; call(pt_85944, undefined, t192250, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t192245, NM(1650), SITE(126037), t192246, uint32_t(6)); }); });
(void)({ const Value t192251 = get(out10_85948, NM(273), SITE(126038)); ({ const Value t192252[] = {made(SHAPE(610), {({ const Value t192253[] = {({ const Value t192254[] = {Value((s2_86036 + 4.0))}; call(F6_85943, undefined, t192254, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_85944, undefined, t192253, uint32_t(3)); }), Value(3.0), ({ const Value t192255 = tone3_85951; ({ const Value t192256[] = {Value(function(w14226, "", 1, {}, 2))}; invoke(t192255, NM(16), SITE(126039), t192256, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t192251, NM(2), SITE(126040), t192252, uint32_t(1)); }); });
}
} }
{ double s2_86040 = ((std::ceil(((num(a2_85940) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_86040), b_85941, 0); (void)(s2_86040 = (s2_86040 + 96.0))) {
{
if ((less(Value((s2_86040 - 3.0)), a2_85940, 0) || less(Value((s2_86040 + 3.0)), b_85941, 1))) {
continue;
}
Value l2_86041 = listed({Value((s2_86040 - 1.1)), Value((s2_86040 + 1.1))}); Value q2_86042 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t192258[] = {l2_86041, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band6_85945, undefined, t192258, uint32_t(7)); });
(void)({ const Value t192259[] = {listed({Value((s2_86040 - 0.8)), Value((s2_86040 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_86042, Value(2.0)}; call(band6_85945, undefined, t192259, uint32_t(7)); });
if (truthy(get(self, NM(327), SITE(126041)))) { (void)({ const Value t192260 = get(out10_85948, NM(273), SITE(126042)); ({ const Value t192261[] = {made(SHAPE(610), {({ const Value t192262[] = {({ const Value t192263[] = {Value(s2_86040)}; call(F6_85943, undefined, t192263, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_85944, undefined, t192262, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t192260, NM(2), SITE(126043), t192261, uint32_t(1)); }); });
 }
Value f3_86043 = ({ const Value t192264[] = {Value((s2_86040 - 1.1))}; call(F6_85943, undefined, t192264, uint32_t(1)); });
(void)({ const Value t192265 = L3_85942; ({ const Value t192266[] = {({ const Value t192267[] = {f3_86043, Value((-8.3)), Value(2.66)}; call(pt_85944, undefined, t192267, uint32_t(3)); }), ({ const Value t192268[] = {f3_86043, Value((-7.5)), Value(2.66)}; call(pt_85944, undefined, t192268, uint32_t(3)); }), ({ const Value t192269[] = {f3_86043, Value((-7.5)), Value(3.14)}; call(pt_85944, undefined, t192269, uint32_t(3)); }), ({ const Value t192270[] = {f3_86043, Value((-8.3)), Value(3.14)}; call(pt_85944, undefined, t192270, uint32_t(3)); }), q2_86042, Value(2.0)}; invoke(t192265, NM(1650), SITE(126044), t192266, uint32_t(6)); }); });
(void)({ const Value t192271 = get(out10_85948, NM(456), SITE(126045)); ({ const Value t192272[] = {made(SHAPE(2020), {TX(356), Value(true), ({ const Value t192274 = Value((({ double t192273 = s2_86040; (t192273 - num(get(t_85939, NM(77), SITE(126046)))); }) / 1000.0)); ({ const Value t192275[] = {Value(1.0)}; invoke(t192274, NM(189), SITE(126047), t192275, uint32_t(1)); }); }), Value(s2_86040), Value(1.0)})}; invoke(t192271, NM(2), SITE(126048), t192272, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 109870
Value w14222(const Call& c) { (void)c;     Value f3_85991 = c[0]; 
return add(get(f3_85991, NM(1703), SITE(126061)), Value(1.36));
}
// ro 110060
Value f14261(Value f3_86253) { 
return add(get(f3_86253, NM(1703), SITE(126219)), Value(1.55));
}
Value w14261(const Call& c) { (void)c;  return Value(f14261(c[0])); }
// bridge 110405
Value w14366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86778 = c[0]; Value h4_86779 = c[1]; Value Q4_86780 = c[2]; Value l_86781 = c[3]; const Value t193311 = c[4]; needObject(t193311); Value z_86782 = get(t193311, NM(133), SITE(126615)); Value a2_86783 = c[5]; Value b_86784 = c[6]; 
const Value t193312 = k_86778; needObject(t193312); Value L3_86785 = get(t193312, NM(186), SITE(126616)); Value F6_86786 = get(t193312, NM(298), SITE(126617)); Value pt_86787 = get(t193312, NM(3190), SITE(126618)); Value band6_86788 = get(t193312, NM(595), SITE(126619)); Value sc_86789 = get(t193312, NM(1174), SITE(126620)); Value fine_86790 = get(t193312, NM(858), SITE(126621)); double H6_86791 = 13.0; double S37_86792 = 150.0; Value o_86793 = Value(function(w14367, "o", 1, {Q4_86780, z_86782, self}, 2)); Value st4_86794 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at15_86795 = Value(function(w14368, "at15", 3, {pt_86787}, 2)); Value m3_86796 = ({ const Value t193313 = l_86781; ({ const Value t193314[] = {Value(function(w14369, "", 1, {h4_86779}, 2))}; invoke(t193313, NM(52), SITE(126622), t193314, uint32_t(1)); }); });
if (less(lengthOf(m3_86796, SITE(126623)), Value(2.0), 0)) {
return undefined;
}
for (Walk t193315(listed({Value((-3.4)), Value(3.4)})); t193315.next();) { Value e_86802 = t193315.now();
(void)({ const Value t193316[] = {m3_86796, Value(function(w14370, "", 1, {o_86793, e_86802}, 2)), Value((H6_86791 - 2.0)), Value(function(w14371, "", 1, {o_86793, e_86802}, 2)), Value(H6_86791), st4_86794, get(self, NM(3196), SITE(126624))}; call(band6_86788, undefined, t193316, uint32_t(7)); });
}
(void)({ const Value t193317[] = {m3_86796, Value(function(w14372, "", 1, {o_86793}, 2)), Value((H6_86791 - 2.0)), Value(function(w14373, "", 1, {o_86793}, 2)), Value((H6_86791 - 2.0)), ({ const Value t193318[] = {st4_86794, Value(0.5)}; call(G.dim10_3650, undefined, t193318, uint32_t(2)); }), get(self, NM(3196), SITE(126625))}; call(band6_86788, undefined, t193317, uint32_t(7)); });
{ double s2_86807 = (std::ceil((num(a2_86783) / S37_86792)) * S37_86792);
for (; less(Value(s2_86807), b_86784, 0); (void)(s2_86807 = (s2_86807 + S37_86792))) {
if ((({ double t193320 = s2_86807; less(Value(t193320), add(get(h4_86779, NM(120), SITE(126626)), Value(20.0)), 1); }) && ({ double t193321 = s2_86807; (t193321 < (num(get(h4_86779, NM(121), SITE(126627))) - 20.0)); }))) {
{
Value p_86808 = ({ const Value t193322[] = {Value(s2_86807)}; call(F6_86786, undefined, t193322, uint32_t(1)); });
for (Walk t193323(listed({Value((-3.8)), Value(3.8)})); t193323.next();) { Value e_86809 = t193323.now();
(void)({ const Value t193324 = sc_86789; ({ const Value t193325[] = {L3_86785, p_86808, at15_86795, add(({ const Value t193326[] = {p_86808}; call(o_86793, undefined, t193326, uint32_t(1)); }), e_86809), Value(1.3), Value(48.6), Value(2.0), st4_86794, Value((-2.6)), get(self, NM(3196), SITE(126628))}; invoke(t193324, NM(913), SITE(126629), t193325, uint32_t(10)); }); });
}
(void)({ const Value t193327 = sc_86789; ({ const Value t193328[] = {L3_86785, p_86808, at15_86795, ({ const Value t193329[] = {p_86808}; call(o_86793, undefined, t193329, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_86794, Value(38.0), get(self, NM(3196), SITE(126630))}; invoke(t193327, NM(913), SITE(126631), t193328, uint32_t(10)); }); });
{ double e_86810 = 1.0;
for (; (e_86810 < 8.0); (e_86810 = (e_86810 + 1.0))) {
for (Walk t193331(listed({Value((-1.0)), Value(1.0)})); t193331.next();) { Value d_86811 = t193331.now();
for (Walk t193332(listed({Value((-3.6)), Value(3.6)})); t193332.next();) { Value x_86812 = t193332.now();
{
Value s1_86813 = ({ const Value t193333[] = {Value(({ double t193334 = s2_86807; (t193334 + (((num(d_86811) * e_86810) * S37_86792) * 0.062)); })), add(get(h4_86779, NM(120), SITE(126632)), Value(10.0)), Value((num(get(h4_86779, NM(121), SITE(126633))) - 10.0))}; call(G.clamp4_224, undefined, t193333, uint32_t(3)); }); Value g_86814 = ({ const Value t193335[] = {s1_86813}; call(F6_86786, undefined, t193335, uint32_t(1)); }); double q2_86815 = (truthy(fine_86790) ? 0.09 : 0.2);
(void)({ const Value t193336 = L3_86785; ({ const Value t193337[] = {({ const Value t193338[] = {p_86808, add(({ const Value t193339[] = {p_86808}; call(o_86793, undefined, t193339, uint32_t(1)); }), x_86812), Value((45.0 - (e_86810 * 3.0)))}; call(pt_86787, undefined, t193338, uint32_t(3)); }), ({ const Value t193340[] = {g_86814, add(({ const Value t193341[] = {g_86814}; call(o_86793, undefined, t193341, uint32_t(1)); }), x_86812), Value(H6_86791)}; call(pt_86787, undefined, t193340, uint32_t(3)); }), ({ const Value t193342[] = {g_86814, add(({ const Value t193343[] = {g_86814}; call(o_86793, undefined, t193343, uint32_t(1)); }), x_86812), Value((H6_86791 + (q2_86815 * 2.4)))}; call(pt_86787, undefined, t193342, uint32_t(3)); }), ({ const Value t193344[] = {p_86808, add(({ const Value t193345[] = {p_86808}; call(o_86793, undefined, t193345, uint32_t(1)); }), x_86812), Value(((45.0 - (e_86810 * 3.0)) + (q2_86815 * 2.4)))}; call(pt_86787, undefined, t193344, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3196), SITE(126634))}; invoke(t193336, NM(1650), SITE(126635), t193337, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_86790)) {
{
{ double s2_86816 = (std::ceil((num(a2_86783) / 18.0)) * 18.0);
for (; less(Value(s2_86816), b_86784, 0); (void)(s2_86816 = (s2_86816 + 18.0))) {
if ((({ double t193347 = s2_86816; less(Value(t193347), add(get(h4_86779, NM(120), SITE(126636)), Value(18.0)), 1); }) && ({ double t193348 = s2_86816; (t193348 < (num(get(h4_86779, NM(121), SITE(126637))) - 18.0)); }))) {
{
Value p_86817 = ({ const Value t193349[] = {Value(s2_86816)}; call(F6_86786, undefined, t193349, uint32_t(1)); });
(void)({ const Value t193350 = sc_86789; ({ const Value t193351[] = {L3_86785, p_86817, at15_86795, Value(({ Value t193353 = ({ const Value t193352[] = {p_86817}; call(o_86793, undefined, t193352, uint32_t(1)); }); (num(t193353) - (num(get(Q4_86780, NM(109), SITE(126638))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM20_2875, Value((H6_86791 + 2.6)), Value(2.0)}; invoke(t193350, NM(913), SITE(126639), t193351, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// clamp12 112227
Value w14500(const Call& c) { (void)c;     Value x_87297 = c[0]; Value t194160 = c[1]; if (t194160.undef()) t194160 = Value(0.0); Value a2_87298 = t194160; Value t194161 = c[2]; if (t194161.undef()) t194161 = Value(1.0); Value b_87299 = t194161; 
return (less(x_87297, a2_87298, 0) ? a2_87298 : (less(x_87297, b_87299, 1) ? b_87299 : x_87297));
}
// rnd2 112480
Value w14515(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3732 = ({ double t194226 = G.seed_3732; double(i32(t194226) ^ i32(double(int32_t(u32(G.seed_3732) << (u32(13.0) & 31))))); }));
(void)(G.seed_3732 = ({ double t194227 = G.seed_3732; double(i32(t194227) ^ i32(double(u32(G.seed_3732) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3732 = ({ double t194228 = G.seed_3732; double(i32(t194228) ^ i32(double(int32_t(u32(G.seed_3732) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3732) >> (u32(0.0) & 31)) / 4294967296.0));
}
// place5 113833
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value sc_87537 = c[0]; Value out10_87538 = c[1]; Value X_87539 = c[2]; Value o_87540 = c[3]; Value h4_87541 = c[4]; 
Value p_87542 = ({ const Value t194804 = sc_87537; ({ const Value t194805[] = {X_87539, out10_87538}; invoke(t194804, NM(188), SITE(127816), t194805, uint32_t(2)); }); }); Value l_87543 = ({ const Value t194806[] = {p_87542, o_87540}; call(G.bow2_3387, undefined, t194806, uint32_t(2)); });
return listed({({ Value t194807 = get(p_87542, NM(7), SITE(127817)); add(t194807, Value((num(get(p_87542, NM(154), SITE(127818))) * num(l_87543)))); }), Value((num(h4_87541) - num(get(out10_87538, NM(8), SITE(127819))))), ({ Value t194808 = get(p_87542, NM(133), SITE(127820)); add(t194808, Value((num(get(p_87542, NM(140), SITE(127821))) * num(l_87543)))); })});
}
// rowAt 114590
Value w14625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87808 = c[0]; Value side7_87809 = c[1]; Value j_87810 = c[2]; 
double n3_87811 = (less(side7_87809, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_87812 = element(element(get(q2_87808, NM(197), SITE(128307)), n3_87811), j_87810);
if (!equal(h4_87812, ({ 0.0; undefined; }))) {
return h4_87812;
}
if (truthy(({ const Value t195401 = get(q2_87808, NM(504), SITE(128308)); !truthy(t195401) ? t195401 : element(G.MORE_3844, j_87810); }))) {
{
const Value t195402 = listOf(element(G.MORE_3844, j_87810)); Value a2_87820 = element(t195402, 0.0); Value b_87821 = element(t195402, 1.0); Value u_87822 = element(t195402, 2.0); Value y02_87823 = ({ const Value t195403 = self; ({ const Value t195404[] = {q2_87808, side7_87809, a2_87820}; invoke(t195403, NM(3239), SITE(128309), t195404, uint32_t(3)); }); }); Value y12_87824 = ({ const Value t195405 = self; ({ const Value t195406[] = {q2_87808, side7_87809, b_87821}; invoke(t195405, NM(3239), SITE(128310), t195406, uint32_t(3)); }); });
(void)({ Value t195409 = element(get(q2_87808, NM(152), SITE(128313)), n3_87811); ({ const Value t195408 = ({ const Value t195407[] = {element(element(get(q2_87808, NM(152), SITE(128311)), n3_87811), a2_87820), element(element(get(q2_87808, NM(152), SITE(128312)), n3_87811), b_87821), u_87822}; call(G.mix3_225, undefined, t195407, uint32_t(3)); }); put(t195409, j_87810, t195408); t195408; }); });
return ({ Value t195412 = element(get(q2_87808, NM(197), SITE(128314)), n3_87811); ({ const Value t195411 = ({ const Value t195410[] = {y02_87823, y12_87824, u_87822}; call(G.mix3_225, undefined, t195410, uint32_t(3)); }); put(t195412, j_87810, t195411); t195411; }); });
}
}
Value p_87813 = ({ const Value t195414 = q2_87808; Value t195413 = get(t195414, NM(236), SITE(128315)); if (!truthy(t195413)) { t195413 = ({ const Value t195415 = self; ({ const Value t195416[] = {get(q2_87808, NM(77), SITE(128317)), get(q2_87808, NM(951), SITE(128318))}; invoke(t195415, NM(188), SITE(128319), t195416, uint32_t(2)); }); }); set(t195414, NM(236), t195413, SITE(128316)); } t195413; }); Value cut3_87814 = ((equal(j_87810, Value(2.0)) && !truthy(get(self, NM(340), SITE(128322)))) ? ({ const Value t195417[] = {get(self, NM(4), SITE(128320)), get(p_87813, NM(77), SITE(128321))}; call(G.front4_3534, undefined, t195417, uint32_t(2)); }) : null); Value d_87815 = (!equal(cut3_87814, null) ? ({ const Value t195418[] = {cut3_87814}; call(G.wing_3533, undefined, t195418, uint32_t(1)); }) : element(get(q2_87808, NM(887), SITE(128323)), j_87810)); Value e_87816 = (less(side7_87809, Value(0.0), 0) ? get(p_87813, NM(1688), SITE(128324)) : get(p_87813, NM(1689), SITE(128325)));
(void)({ Value t195421 = element(get(q2_87808, NM(152), SITE(128326)), n3_87811); ({ const double t195420 = std::fabs(num(({ const Value t195419[] = {p_87813, Value((num(side7_87809) * num(add(e_87816, d_87815))))}; call(G.bow2_3387, undefined, t195419, uint32_t(2)); }))); put(t195421, j_87810, Value(t195420)); t195420; }); });
Value M7_87817 = ({ const Value t195426 = get(self, NM(340), SITE(128327)); !truthy(t195426) ? t195426 : (({ Value t195425 = get(q2_87808, NM(1324), SITE(128334)); equal(t195425, ({ 0.0; undefined; })); }) ? ({ const Value t195424 = ({ const Value t195422 = get(self, NM(340), SITE(128328)); ({ const Value t195423[] = {get(p_87813, NM(77), SITE(128329)), get(p_87813, NM(77), SITE(128330))}; invoke(t195422, NM(212), SITE(128331), t195423, uint32_t(2)); }); }); set(q2_87808, NM(1324), t195424, SITE(128332)); t195424; }) : get(q2_87808, NM(1324), SITE(128333))); }); Value z_87818 = ({ const Value t195427 = self; ({ const Value t195428[] = {p_87813, Value((num(side7_87809) * num(add(e_87816, d_87815))))}; invoke(t195427, NM(1697), SITE(128335), t195428, uint32_t(2)); }); });
Value y_87819 = (truthy(({ const bool t195433 = (less(j_87810, Value(2.0), 0) && !truthy(({ const Value t195431[] = {get(self, NM(4), SITE(128338)), get(p_87813, NM(77), SITE(128339))}; call(G.at9_3445, undefined, t195431, uint32_t(2)); }))); !t195433 ? Value(t195433) : ({ const Value t195432 = M7_87817; truthy(t195432) ? t195432 : Value(!truthy(get(p_87813, NM(1699), SITE(128340)))); }); })) ? Value((num(get(p_87813, NM(215), SITE(128336))) - 0.02)) : ({ const Value t195429 = self; ({ const Value t195430[] = {q2_87808, side7_87809, j_87810, p_87813, add(e_87816, d_87815), z_87818}; invoke(t195429, NM(1142), SITE(128337), t195430, uint32_t(6)); }); }));
if (truthy(M7_87817)) {
(void)(y_87819 = (truthy(get(p_87813, NM(1699), SITE(128345))) ? ({ const Value t195434 = get(self, NM(340), SITE(128341)); ({ const Value t195435[] = {M7_87817, p_87813, z_87818, d_87815, y_87819}; invoke(t195434, NM(1371), SITE(128342), t195435, uint32_t(5)); }); }) : ({ const Value t195436 = get(self, NM(340), SITE(128343)); ({ const Value t195437[] = {M7_87817, p_87813, d_87815, y_87819}; invoke(t195436, NM(397), SITE(128344), t195437, uint32_t(4)); }); })));
}
if (truthy(({ const bool t195438 = less(get(q2_87808, NM(250), SITE(128346)), Value(0.0), 1); !t195438 ? Value(t195438) : element(G.MORE_3844, j_87810); }))) {
{
const Value t195439 = listOf(element(G.MORE_3844, j_87810)); Value a2_87825 = element(t195439, 0.0); Value b_87826 = element(t195439, 1.0); Value u_87827 = element(t195439, 2.0);
(void)(y_87819 = ({ const Value t195440[] = {y_87819, ({ const Value t195441[] = {({ const Value t195442 = self; ({ const Value t195443[] = {q2_87808, side7_87809, a2_87825}; invoke(t195442, NM(3239), SITE(128347), t195443, uint32_t(3)); }); }), ({ const Value t195444 = self; ({ const Value t195445[] = {q2_87808, side7_87809, b_87826}; invoke(t195444, NM(3239), SITE(128348), t195445, uint32_t(3)); }); }), u_87827}; call(G.mix3_225, undefined, t195441, uint32_t(3)); }), get(q2_87808, NM(250), SITE(128349))}; call(G.mix3_225, undefined, t195440, uint32_t(3)); }));
(void)({ Value t195449 = element(get(q2_87808, NM(152), SITE(128354)), n3_87811); ({ const Value t195448 = ({ const Value t195446[] = {element(element(get(q2_87808, NM(152), SITE(128350)), n3_87811), j_87810), ({ const Value t195447[] = {element(element(get(q2_87808, NM(152), SITE(128351)), n3_87811), a2_87825), element(element(get(q2_87808, NM(152), SITE(128352)), n3_87811), b_87826), u_87827}; call(G.mix3_225, undefined, t195447, uint32_t(3)); }), get(q2_87808, NM(250), SITE(128353))}; call(G.mix3_225, undefined, t195446, uint32_t(3)); }); put(t195449, j_87810, t195448); t195448; }); });
}
}
return ({ Value t195451 = element(get(q2_87808, NM(197), SITE(128355)), n3_87811); ({ const Value t195450 = y_87819; put(t195451, j_87810, t195450); t195450; }); });
}
// function 114785
Value w14655(const Call& c) { (void)c;     Value i_88056 = c[0]; 
return Value((equal(get(i_88056, NM(56), SITE(128906)), TX(40)) || (equal(get(i_88056, NM(56), SITE(128907)), TX(41)) && ({ Value t196053 = get(i_88056, NM(131), SITE(128908)); !equal(t196053, ({ 0.0; undefined; })); }))));
}
// function 115733
Value w14841(const Call& c) { (void)c;   const Value face5_88955 = c.fn->held_()[0]; const Value st4_88908 = c.fn->held_()[1];  Value K_88959 = c[0]; 
(void)({ const Value t197890 = ({ const Value t197889 = ({ const Value t197888 = ({ Value t197886; t197886 = ({ const Value t197887 = face5_88955; if (t197887.none()) goto L197885; get(t197887, NM(322), SITE(130789)); }); L197885: t197886; }); truthy(t197888) ? t197888 : get(get(get(st4_88908, NM(4), SITE(130790)), NM(78), SITE(130791)), NM(1391), SITE(130792)); }); truthy(t197889) ? t197889 : get(K_88959, NM(1391), SITE(130793)); }); ({ const Value t197891[] = {({ Obj* t197892 = object(2); copyInto(t197892, K_88959); t197892->put(NM(404), Value(true)); Value{t197892}; })}; call(t197890, undefined, t197891, uint32_t(1)); }); });
return undefined;
}
// plate 116831
Value w14963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89744 = c[0]; Value y_89745 = c[1]; Value w_89746 = c[2]; Value h4_89747 = c[3]; 
Value d_89748 = glue({TX(1694), Value((num(x_89744) - (num(w_89746) / 2.0))), TX(1), Value((num(y_89745) - (num(h4_89747) / 2.0))), TX(2551), w_89746, TX(2552), h4_89747, TX(2551), Value((-num(w_89746))), TX(2548)});
(void)({ const Value t199499 = self; ({ const Value t199500[] = {d_89748, TX(2460)}; invoke(t199499, NM(196), SITE(132426), t199500, uint32_t(2)); }); });
(void)({ const Value t199501 = self; ({ const Value t199502[] = {d_89748, Value(0.5), TX(1477), Value(0.7)}; invoke(t199501, NM(198), SITE(132427), t199502, uint32_t(4)); }); });
return undefined;
}
// nose 118745
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89994 = c[0]; 
(void)({ Value t200165 = ({ const Value t200164[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3899, undefined, t200164, uint32_t(4)); }); f4835(P15_89994, t200165, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t200166 = P15_89994; ({ const Value t200167[] = {TX(1905), ({ const Value t200168[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3899, undefined, t200168, uint32_t(4)); })}; invoke(t200166, NM(272), SITE(132637), t200167, uint32_t(2)); }); });
Value d_89995 = ({ const Value t200169[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t200169, uint32_t(7)); });
(void)({ const Value t200170[] = {P15_89994, d_89995, Value(62.0), Value(77.0)}; call(G.hole2_3925, undefined, t200170, uint32_t(4)); });
(void)({ const Value t200171[] = {P15_89994, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2594), Value(0.55), Value(0.9)}; call(G.slats_3924, undefined, t200171, uint32_t(9)); });
(void)({ const Value t200172 = P15_89994; ({ const Value t200173[] = {d_89995, Value(1.4), TX(1476), Value(0.8)}; invoke(t200172, NM(198), SITE(132638), t200173, uint32_t(4)); }); });
(void)({ const Value t200174[] = {P15_89994, ({ const Value t200175[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3902, undefined, t200175, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3925, undefined, t200174, uint32_t(4)); });
(void)({ const Value t200176 = P15_89994; ({ const Value t200177[] = {({ const Value t200178[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3900, undefined, t200178, uint32_t(5)); }), TX(2555)}; invoke(t200176, NM(196), SITE(132639), t200177, uint32_t(2)); }); });
(void)({ const Value t200179 = P15_89994; ({ const Value t200180[] = {({ const Value t200181[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3900, undefined, t200181, uint32_t(5)); }), TX(2555)}; invoke(t200179, NM(121), SITE(132640), t200180, uint32_t(2)); }); });
(void)({ const Value t200182 = P15_89994; ({ const Value t200183[] = {({ const Value t200184[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3900, undefined, t200184, uint32_t(5)); }), TX(2555)}; invoke(t200182, NM(196), SITE(132641), t200183, uint32_t(2)); }); });
(void)({ const Value t200185 = P15_89994; ({ const Value t200186[] = {({ const Value t200187[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3900, undefined, t200187, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t200185, NM(1848), SITE(132642), t200186, uint32_t(4)); }); });
(void)({ const Value t200188 = P15_89994; ({ const Value t200189[] = {({ const Value t200190[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3901, undefined, t200190, uint32_t(4)); }), TX(2594), Value(0.85)}; invoke(t200188, NM(121), SITE(132643), t200189, uint32_t(3)); }); });
(void)({ const Value t200191 = P15_89994; ({ const Value t200192[] = {TX(8986), Value(1.4), TX(2555), Value(1.0)}; invoke(t200191, NM(1847), SITE(132644), t200192, uint32_t(4)); }); });
return undefined;
}
// back 118789
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89999 = c[0]; 
(void)({ const Value t200201 = P15_89999; ({ const Value t200202[] = {TX(8987), Value(0.5), TX(2550), Value(0.7)}; invoke(t200201, NM(198), SITE(132651), t200202, uint32_t(4)); }); });
(void)({ const Value t200203[] = {P15_89999, TX(8988)}; call(G.line5_3923, undefined, t200203, uint32_t(2)); });
(void)({ const Value t200204 = P15_89999; ({ const Value t200205[] = {({ const Value t200206[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3902, undefined, t200206, uint32_t(5)); }), Value(0.7), TX(2577), Value(0.8)}; invoke(t200204, NM(198), SITE(132652), t200205, uint32_t(4)); }); });
(void)({ const Value t200207[] = {P15_89999, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8989), Value(false), Value(2.2)}; call(G.lam_7046, undefined, t200207, uint32_t(5)); });
(void)({ const Value t200208 = P15_89999; ({ const Value t200209[] = {TX(1475), ({ const Value t200210[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3900, undefined, t200210, uint32_t(5)); })}; invoke(t200208, NM(272), SITE(132653), t200209, uint32_t(2)); }); });
return undefined;
}
// function 119549
Value w15100(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90137 = c.fn->held_()[0];   
for (Walk t201068(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t201068.next();) { Value x_90138 = t201068.now();
(void)({ const Value t201069 = P15_90137; ({ const Value t201070[] = {({ const Value t201071[] = {Value((num(x_90138) - 12.0)), Value(138.0), add(x_90138, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3900, undefined, t201071, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t201069, NM(196), SITE(132887), t201070, uint32_t(3)); }); });
}
return undefined;
}
// first 119676
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90158 = c[0]; Value back5_90159 = c[1]; 
Value t_90160 = TX(9051);
if (truthy(back5_90159)) {
(void)({ const Value t201201[] = {P15_90158, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2555), Value(true)}; call(G.ears2_3916, undefined, t201201, uint32_t(7)); });
}
(void)({ const Value t201202 = P15_90158; ({ const Value t201203[] = {TX(9052), Value(2.6), TX(2555), Value(1.0)}; invoke(t201202, NM(1847), SITE(132925), t201203, uint32_t(4)); }); });
Value men_90161 = (truthy(back5_90159) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_90162 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t201204 = men_90161; ({ const Value t201205[] = {Value(function(w15111, "", 2, {P15_90158, back5_90159, hats_90162}, 2))}; invoke(t201204, NM(21), SITE(132926), t201205, uint32_t(1)); }); });
if (truthy(back5_90159)) {
for (Walk t201206(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t201206.next();) { Value x_90168 = t201206.now();
{
(void)({ const Value t201207 = P15_90158; ({ const Value t201208[] = {({ const Value t201209[] = {Value((num(x_90168) - 22.0)), Value(136.0), add(x_90168, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3900, undefined, t201209, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t201207, NM(196), SITE(132927), t201208, uint32_t(2)); }); });
(void)({ const Value t201210 = P15_90158; ({ const Value t201211[] = {({ const Value t201212[] = {Value((num(x_90168) - 22.0)), Value(136.0), add(x_90168, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3900, undefined, t201212, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t201210, NM(251), SITE(132928), t201211, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201213 = P15_90158; ({ const Value t201214[] = {t_90160, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t201213, NM(196), SITE(132929), t201214, uint32_t(2)); }); });
(void)({ const Value t201215 = P15_90158; ({ const Value t201216[] = {t_90160, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201215, NM(251), SITE(132930), t201216, uint32_t(4)); }); });
(void)({ const Value t201217 = P15_90158; ({ const Value t201218[] = {t_90160, Value(0.5), TX(1477), Value(0.5)}; invoke(t201217, NM(198), SITE(132931), t201218, uint32_t(4)); }); });
return undefined;
}
// back 120354
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90280 = c[0]; 
(void)({ const Value t201945 = P15_90280; ({ const Value t201946[] = {({ const Value t201947[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3900, undefined, t201947, uint32_t(5)); }), Value(3.0), TX(2555), Value(0.9)}; invoke(t201945, NM(198), SITE(133126), t201946, uint32_t(4)); }); });
(void)f4858(P15_90280, 119.0, 128.0, 386.0, made(SHAPE(2106), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t201948(listed({Value(368.0)})); t201948.next();) { Value y_90281 = t201948.now();
(void)({ const Value t201949 = P15_90280; ({ const Value t201950[] = {({ const Value t201951[] = {Value(30.0), y_90281, Value(90.0), add(y_90281, Value(8.0)), Value(1.5)}; call(G.bx_3900, undefined, t201951, uint32_t(5)); }), TX(2577), Value(0.7)}; invoke(t201949, NM(121), SITE(133127), t201950, uint32_t(3)); }); });
}
(void)f4859(P15_90280, 118.0, undefined);
(void)({ const Value t201952[] = {P15_90280, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3978, undefined, t201952, uint32_t(4)); });
(void)({ const Value t201953[] = {P15_90280, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3977, undefined, t201953, uint32_t(4)); });
(void)({ const Value t201954[] = {P15_90280, Value(120.0), Value(392.6)}; call(G.tops_3979, undefined, t201954, uint32_t(3)); });
return undefined;
}
// bare3 121144
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90417 = c[0]; Value t202651 = c[1]; if (t202651.undef()) t202651 = Value(96.0); Value h4_90418 = t202651; 
(void)({ const Value t202652 = P15_90417; ({ const Value t202653[] = {({ const Value t202654[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3900, undefined, t202654, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t202652, NM(196), SITE(133354), t202653, uint32_t(2)); }); });
(void)({ const Value t202655 = P15_90417; ({ const Value t202656[] = {({ const Value t202657[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3900, undefined, t202657, uint32_t(5)); }), TX(2577)}; invoke(t202655, NM(121), SITE(133355), t202656, uint32_t(2)); }); });
(void)({ const Value t202658 = P15_90417; ({ const Value t202659[] = {({ const Value t202660[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3901, undefined, t202660, uint32_t(4)); }), TX(2577)}; invoke(t202658, NM(196), SITE(133356), t202659, uint32_t(2)); }); });
(void)({ const Value t202661 = P15_90417; ({ const Value t202662[] = {({ const Value t202663[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3900, undefined, t202663, uint32_t(4)); }), TX(1477)}; invoke(t202661, NM(196), SITE(133357), t202662, uint32_t(2)); }); });
(void)f4875(P15_90417, h4_90418, 118.0);
return undefined;
}
// back 121277
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90450 = c[0]; 
(void)({ const Value t202795 = P15_90450; ({ const Value t202796[] = {({ const Value t202797[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3900, undefined, t202797, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.12), TX(1628), Value(0.1)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.9), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.24)})})}; invoke(t202795, NM(1846), SITE(133396), t202796, uint32_t(4)); }); });
(void)f4858(P15_90450, 121.0, 132.0, 395.0, made(SHAPE(2105), {listed({Value(30.0), Value(74.0)})}));
{ double y_90451 = 150.0;
for (; (y_90451 < 390.0); (void)(y_90451 = (y_90451 + 22.0))) {
(void)({ const Value t202799 = P15_90450; ({ const Value t202800[] = {glue({TX(9078), Value(y_90451), TX(9079), Value((y_90451 - 3.0))}), Value(1.6), TX(2555), Value(0.8)}; invoke(t202799, NM(1847), SITE(133397), t202800, uint32_t(4)); }); });
} }
(void)f4859(P15_90450, 128.0, undefined);
(void)({ const Value t202801[] = {P15_90450, Value(138.0)}; call(G.sheets_3977, undefined, t202801, uint32_t(2)); });
(void)({ const Value t202802[] = {P15_90450, Value(118.0), Value(398.6)}; call(G.tops_3979, undefined, t202802, uint32_t(3)); });
return undefined;
}
// function 121304
Value w15241(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90457 = c.fn->held_()[0];   
(void)({ const Value t202859 = P15_90457; ({ const Value t202860[] = {({ const Value t202861[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3899, undefined, t202861, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t202859, NM(121), SITE(133415), t202860, uint32_t(3)); }); });
return undefined;
}
// nose 121425
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90484 = c[0]; 
(void)({ const Value t202989 = P15_90484; ({ const Value t202990[] = {({ const Value t202991[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3900, undefined, t202991, uint32_t(5)); }), TX(1648)}; invoke(t202989, NM(121), SITE(133453), t202990, uint32_t(2)); }); });
(void)({ const Value t202992[] = {P15_90484, Value(60.0), Value(60.0)}; call(G.drawbar_3996, undefined, t202992, uint32_t(3)); });
return undefined;
}
// draw 123439
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90895 = c[0]; 
Value R4_90896 = ({ const Value t205701[] = {TX(9446)}; call(G.m_4030, undefined, t205701, uint32_t(1)); });
(void)({ const Value t205702 = P15_90895; ({ const Value t205703[] = {R4_90896, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t205702, NM(198), SITE(134346), t205703, uint32_t(4)); }); });
(void)({ const Value t205704 = P15_90895; ({ const Value t205705[] = {R4_90896, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t205704, NM(198), SITE(134347), t205705, uint32_t(4)); }); });
(void)({ const Value t205706 = P15_90895; ({ const Value t205707[] = {({ const Value t205708[] = {TX(9447)}; call(G.s_4029, undefined, t205708, uint32_t(1)); }), Value(3.5), TX(2555), Value(1.0)}; invoke(t205706, NM(198), SITE(134348), t205707, uint32_t(4)); }); });
(void)({ const Value t205709 = P15_90895; ({ const Value t205710[] = {({ const Value t205711[] = {TX(9448)}; call(G.s_4029, undefined, t205711, uint32_t(1)); }), TX(1477)}; invoke(t205709, NM(196), SITE(134349), t205710, uint32_t(2)); }); });
{ double i_90898 = (-2.0);
for (; (i_90898 < 3.0); (i_90898 = (i_90898 + 1.0))) {
(void)({ const Value t205713 = P15_90895; ({ const Value t205714[] = {({ const Value t205715[] = {Value((i_90898 * 2.6)), Value((20.6 - (std::fabs(i_90898) * 0.2))), Value(0.5)}; call(G.ring4_4032, undefined, t205715, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205713, NM(196), SITE(134350), t205714, uint32_t(3)); }); });
} }
(void)({ const Value t205716 = P15_90895; ({ const Value t205717[] = {({ const Value t205718[] = {TX(9449)}; call(G.s_4029, undefined, t205718, uint32_t(1)); }), TX(2555)}; invoke(t205716, NM(121), SITE(134351), t205717, uint32_t(2)); }); });
(void)({ const Value t205719 = P15_90895; ({ const Value t205720[] = {({ const Value t205721[] = {TX(9450)}; call(G.s_4029, undefined, t205721, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205719, NM(196), SITE(134352), t205720, uint32_t(2)); }); });
(void)({ const Value t205722 = P15_90895; ({ const Value t205723[] = {TX(9451), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t205722, NM(198), SITE(134353), t205723, uint32_t(4)); }); });
Value H6_90897 = ({ const Value t205724[] = {TX(9452)}; call(G.m_4030, undefined, t205724, uint32_t(1)); });
(void)({ const Value t205725 = P15_90895; ({ const Value t205726[] = {H6_90897, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t205725, NM(196), SITE(134354), t205726, uint32_t(2)); }); });
(void)({ const Value t205727 = P15_90895; ({ const Value t205728[] = {H6_90897, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t205727, NM(251), SITE(134355), t205728, uint32_t(4)); }); });
(void)({ const Value t205729 = P15_90895; ({ const Value t205730[] = {H6_90897, Value(0.35), TX(1477), Value(0.8)}; invoke(t205729, NM(198), SITE(134356), t205730, uint32_t(4)); }); });
(void)({ const Value t205731 = P15_90895; ({ const Value t205732[] = {({ const Value t205733[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring4_4032, undefined, t205733, uint32_t(3)); }), TX(1477)}; invoke(t205731, NM(196), SITE(134357), t205732, uint32_t(2)); }); });
(void)({ const Value t205734 = P15_90895; ({ const Value t205735[] = {({ const Value t205736[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring4_4032, undefined, t205736, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t205734, NM(196), SITE(134358), t205735, uint32_t(3)); }); });
(void)({ const Value t205737 = P15_90895; ({ const Value t205738[] = {({ const Value t205739[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4032, undefined, t205739, uint32_t(3)); }), TX(45)}; invoke(t205737, NM(196), SITE(134359), t205738, uint32_t(2)); }); });
(void)({ const Value t205740 = P15_90895; ({ const Value t205741[] = {({ const Value t205742[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4032, undefined, t205742, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t205740, NM(198), SITE(134360), t205741, uint32_t(4)); }); });
(void)({ const Value t205743 = P15_90895; ({ const Value t205744[] = {({ const Value t205745[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring4_4032, undefined, t205745, uint32_t(3)); }), TX(1477)}; invoke(t205743, NM(196), SITE(134361), t205744, uint32_t(2)); }); });
(void)({ const Value t205746 = P15_90895; ({ const Value t205747[] = {({ const Value t205748[] = {TX(9453)}; call(G.s_4029, undefined, t205748, uint32_t(1)); }), TX(45)}; invoke(t205746, NM(196), SITE(134362), t205747, uint32_t(2)); }); });
(void)({ const Value t205749 = P15_90895; ({ const Value t205750[] = {({ const Value t205751[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_4033, undefined, t205751, uint32_t(5)); }), TX(1477)}; invoke(t205749, NM(121), SITE(134363), t205750, uint32_t(2)); }); });
(void)({ const Value t205752 = P15_90895; ({ const Value t205753[] = {({ const Value t205754[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring4_4032, undefined, t205754, uint32_t(3)); }), TX(2577)}; invoke(t205752, NM(196), SITE(134364), t205753, uint32_t(2)); }); });
return undefined;
}
// bonnet 125591
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91558 = c[0]; 
Value b_91559 = ({ const Value t210050[] = {TX(10261)}; call(G.shut_4056, undefined, t210050, uint32_t(1)); });
(void)({ const Value t210051 = P15_91558; ({ const Value t210052[] = {b_91559, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t210051, NM(251), SITE(135856), t210052, uint32_t(4)); }); });
(void)({ const Value t210053 = P15_91558; ({ const Value t210054[] = {({ const Value t210055[] = {TX(10262)}; call(G.run4_4057, undefined, t210055, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t210053, NM(198), SITE(135857), t210054, uint32_t(4)); }); });
for (Walk t210056(listed({Value(22.0), Value(45.0)})); t210056.next();) { Value x_91560 = t210056.now();
(void)({ const Value t210057 = P15_91558; ({ const Value t210058[] = {({ const Value t210059[] = {glue({x_91560, TX(10263), add(x_91560, Value((less(x_91560, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10264)})}; call(G.run4_4057, undefined, t210059, uint32_t(1)); }), Value(1.4), TX(1409), Value(0.5)}; invoke(t210057, NM(198), SITE(135858), t210058, uint32_t(4)); }); });
}
return undefined;
}
// front 126256
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91675 = c[0]; 
(void)({ const Value t211509 = P15_91675; ({ const Value t211510[] = {({ const Value t211511[] = {TX(10549)}; call(G.half2_4054, undefined, t211511, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t211509, NM(251), SITE(136338), t211510, uint32_t(4)); }); });
(void)({ const Value t211512 = P15_91675; ({ const Value t211513[] = {({ const Value t211514[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_4059, undefined, t211514, uint32_t(4)); }), TX(1477)}; invoke(t211512, NM(196), SITE(136339), t211513, uint32_t(2)); }); });
(void)({ const Value t211515 = P15_91675; ({ const Value t211516[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t211515, NM(568), SITE(136340), t211516, uint32_t(3)); }); });
(void)({ const Value t211517[] = {P15_91675, ({ const Value t211518[] = {G.E58f_4092}; call(G.half2_4054, undefined, t211518, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_4061, undefined, t211517, uint32_t(6)); });
(void)({ const Value t211519[] = {P15_91675, ({ const Value t211520[] = {TX(10550)}; call(G.half2_4054, undefined, t211520, uint32_t(1)); }), ({ const Value t211521[] = {TX(10551)}; call(G.half2_4054, undefined, t211521, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_4063, undefined, t211519, uint32_t(5)); });
(void)({ const Value t211522 = P15_91675; ({ const Value t211523[] = {({ const Value t211524[] = {TX(10552)}; call(G.shut_4056, undefined, t211524, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t211522, NM(121), SITE(136341), t211523, uint32_t(3)); }); });
(void)({ const Value t211525 = P15_91675; ({ const Value t211526[] = {({ const Value t211527[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_4059, undefined, t211527, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t211525, NM(196), SITE(136342), t211526, uint32_t(3)); }); });
(void)({ const Value t211528 = P15_91675; ({ const Value t211529[] = {({ const Value t211530[] = {TX(10553)}; call(G.run4_4057, undefined, t211530, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211528, NM(198), SITE(136343), t211529, uint32_t(4)); }); });
(void)({ const Value t211531 = P15_91675; ({ const Value t211532[] = {({ const Value t211533[] = {TX(10554)}; call(G.run4_4057, undefined, t211533, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211531, NM(198), SITE(136344), t211532, uint32_t(4)); }); });
(void)({ const Value t211534 = P15_91675; ({ const Value t211535[] = {({ const Value t211536[] = {TX(10555)}; call(G.half2_4054, undefined, t211536, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t211534, NM(251), SITE(136345), t211535, uint32_t(4)); }); });
(void)({ const Value t211537 = P15_91675; ({ const Value t211538[] = {({ const Value t211539[] = {TX(10556)}; call(G.run4_4057, undefined, t211539, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211537, NM(1847), SITE(136346), t211538, uint32_t(4)); }); });
(void)({ const Value t211540 = P15_91675; ({ const Value t211541[] = {({ const Value t211542[] = {TX(10557)}; call(G.shut_4056, undefined, t211542, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t211540, NM(1848), SITE(136347), t211541, uint32_t(4)); }); });
(void)({ const Value t211543 = P15_91675; ({ const Value t211544[] = {({ const Value t211545[] = {TX(10558)}; call(G.arch2_4055, undefined, t211545, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t211543, NM(198), SITE(136348), t211544, uint32_t(4)); }); });
(void)({ const Value t211546 = P15_91675; ({ const Value t211547[] = {({ const Value t211548[] = {TX(10559)}; call(G.half2_4054, undefined, t211548, uint32_t(1)); }), TX(1477)}; invoke(t211546, NM(196), SITE(136349), t211547, uint32_t(2)); }); });
for (Walk t211549(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t211549.next();) { Value y_91676 = t211549.now();
(void)({ const Value t211550 = P15_91675; ({ const Value t211551[] = {({ const Value t211552[] = {glue({TX(9539), y_91676, TX(9318), Value((36.0 + ((num(y_91676) - 56.0) * 0.2))), TX(1), y_91676, TX(9318), Value((36.2 + ((num(y_91676) - 56.0) * 0.2))), TX(1), add(y_91676, Value(1.7)), TX(9540), add(y_91676, Value(1.7)), TX(1450)})}; call(G.half2_4054, undefined, t211552, uint32_t(1)); }), y_91676, add(y_91676, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t211550, NM(251), SITE(136350), t211551, uint32_t(4)); }); });
}
(void)({ const Value t211553 = P15_91675; ({ const Value t211554[] = {({ const Value t211555[] = {TX(10560)}; call(G.shut_4056, undefined, t211555, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t211553, NM(121), SITE(136351), t211554, uint32_t(3)); }); });
(void)({ const Value t211556 = P15_91675; ({ const Value t211557[] = {TX(202), ({ const Value t211558[] = {TX(10561)}; call(G.shut_4056, undefined, t211558, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t211556, NM(272), SITE(136352), t211557, uint32_t(3)); }); });
(void)({ const Value t211559 = P15_91675; ({ const Value t211560[] = {({ const Value t211561[] = {TX(10561)}; call(G.shut_4056, undefined, t211561, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t211559, NM(1848), SITE(136353), t211560, uint32_t(4)); }); });
for (Walk t211562(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t211562.next();) { Value x_91677 = t211562.now();
(void)({ const Value t211563 = P15_91675; ({ const Value t211564[] = {glue({TX(1694), x_91677, TX(10562)}), Value(0.25), TX(2555), Value(0.45)}; invoke(t211563, NM(1847), SITE(136354), t211564, uint32_t(4)); }); });
}
(void)({ const Value t211565 = P15_91675; ({ const Value t211566[] = {({ const Value t211567[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_4058, undefined, t211567, uint32_t(3)); }), Value(0.35), TX(2555), Value(0.4)}; invoke(t211565, NM(1847), SITE(136355), t211566, uint32_t(4)); }); });
(void)({ const Value t211568 = P15_91675; ({ const Value t211569[] = {TX(1905), ({ const Value t211570[] = {TX(10563)}; call(G.shut_4056, undefined, t211570, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t211568, NM(272), SITE(136356), t211569, uint32_t(3)); }); });
(void)({ const Value t211571 = P15_91675; ({ const Value t211572[] = {({ const Value t211573[] = {TX(10564)}; call(G.shut_4056, undefined, t211573, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t211571, NM(121), SITE(136357), t211572, uint32_t(2)); }); });
(void)({ const Value t211574 = P15_91675; ({ const Value t211575[] = {({ const Value t211576[] = {TX(10565)}; call(G.half2_4054, undefined, t211576, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t211574, NM(251), SITE(136358), t211575, uint32_t(4)); }); });
(void)({ const Value t211577 = P15_91675; ({ const Value t211578[] = {({ const Value t211579[] = {TX(10566)}; call(G.arch2_4055, undefined, t211579, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t211577, NM(198), SITE(136359), t211578, uint32_t(4)); }); });
(void)({ const Value t211580 = P15_91675; ({ const Value t211581[] = {({ const Value t211582[] = {TX(10567)}; call(G.arch2_4055, undefined, t211582, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t211580, NM(198), SITE(136360), t211581, uint32_t(4)); }); });
(void)({ const Value t211583 = P15_91675; ({ const Value t211584[] = {({ const Value t211585[] = {TX(10568)}; call(G.half2_4054, undefined, t211585, uint32_t(1)); }), TX(1477)}; invoke(t211583, NM(196), SITE(136361), t211584, uint32_t(2)); }); });
for (Walk t211586(listed({Value(37.0), Value(39.6)})); t211586.next();) { Value y_91678 = t211586.now();
(void)({ const Value t211587 = P15_91675; ({ const Value t211588[] = {glue({TX(10569), y_91678, TX(10570)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t211587, NM(198), SITE(136362), t211588, uint32_t(4)); }); });
}
(void)({ const Value t211589 = P15_91675; ({ const Value t211590[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t211589, NM(600), SITE(136363), t211590, uint32_t(4)); }); });
(void)({ const Value t211591 = P15_91675; ({ const Value t211592[] = {({ const Value t211593[] = {TX(10571)}; call(G.half2_4054, undefined, t211593, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t211591, NM(251), SITE(136364), t211592, uint32_t(4)); }); });
(void)({ const Value t211594 = P15_91675; ({ const Value t211595[] = {({ const Value t211596[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_4059, undefined, t211596, uint32_t(5)); }), TX(1477)}; invoke(t211594, NM(121), SITE(136365), t211595, uint32_t(2)); }); });
(void)({ const Value t211597 = P15_91675; ({ const Value t211598[] = {({ const Value t211599[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4059, undefined, t211599, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t211597, NM(121), SITE(136366), t211598, uint32_t(2)); }); });
(void)({ const Value t211600 = P15_91675; ({ const Value t211601[] = {({ const Value t211602[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4059, undefined, t211602, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t211600, NM(1848), SITE(136367), t211601, uint32_t(4)); }); });
for (Walk t211603(listed({Value(52.0), Value(56.0), Value(60.0)})); t211603.next();) { Value x_91679 = t211603.now();
(void)({ const Value t211604 = P15_91675; ({ const Value t211605[] = {glue({TX(1694), x_91679, TX(10572)}), Value(0.25), TX(2555), Value(0.5)}; invoke(t211604, NM(1847), SITE(136368), t211605, uint32_t(4)); }); });
}
(void)({ const Value t211606 = P15_91675; ({ const Value t211607[] = {({ const Value t211608[] = {TX(10573)}; call(G.run4_4057, undefined, t211608, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211606, NM(1847), SITE(136369), t211607, uint32_t(4)); }); });
return undefined;
}
// rear 126509
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91714 = c[0]; 
(void)({ const Value t212033 = P15_91714; ({ const Value t212034[] = {({ const Value t212035[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_4059, undefined, t212035, uint32_t(4)); }), TX(1477)}; invoke(t212033, NM(196), SITE(136505), t212034, uint32_t(2)); }); });
(void)({ const Value t212036 = P15_91714; ({ const Value t212037[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t212036, NM(568), SITE(136506), t212037, uint32_t(3)); }); });
(void)({ const Value t212038 = P15_91714; ({ const Value t212039[] = {({ const Value t212040[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_4059, undefined, t212040, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t212038, NM(251), SITE(136507), t212039, uint32_t(4)); }); });
(void)({ const Value t212041 = P15_91714; ({ const Value t212042[] = {({ const Value t212043[] = {G.E60r_4096}; call(G.half2_4054, undefined, t212043, uint32_t(1)); })}; invoke(t212041, NM(196), SITE(136508), t212042, uint32_t(1)); }); });
(void)({ const Value t212044 = P15_91714; ({ const Value t212045[] = {({ const Value t212046[] = {G.E60r_4096}; call(G.half2_4054, undefined, t212046, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t212044, NM(251), SITE(136509), t212045, uint32_t(4)); }); });
(void)({ const Value t212047[] = {P15_91714, get(get(P15_91714, NM(137), SITE(136510)), NM(1086), SITE(136511)), Value(function(w15523, "", 0, {P15_91714}, 2))}; call(G.dress7_4064, undefined, t212047, uint32_t(3)); });
(void)({ const Value t212048 = P15_91714; ({ const Value t212049[] = {({ const Value t212050[] = {TX(10658)}; call(G.half2_4054, undefined, t212050, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t212048, NM(251), SITE(136512), t212049, uint32_t(4)); }); });
(void)({ const Value t212051 = P15_91714; ({ const Value t212052[] = {({ const Value t212053[] = {TX(10659)}; call(G.arch2_4055, undefined, t212053, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t212051, NM(198), SITE(136513), t212052, uint32_t(4)); }); });
(void)({ const Value t212054 = P15_91714; ({ const Value t212055[] = {({ const Value t212056[] = {TX(10660)}; call(G.half2_4054, undefined, t212056, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t212054, NM(196), SITE(136514), t212055, uint32_t(3)); }); });
(void)({ const Value t212057 = P15_91714; ({ const Value t212058[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t212057, NM(600), SITE(136515), t212058, uint32_t(4)); }); });
(void)({ const Value t212059 = P15_91714; ({ const Value t212060[] = {({ const Value t212061[] = {TX(10661)}; call(G.shut_4056, undefined, t212061, uint32_t(1)); }), TX(1477)}; invoke(t212059, NM(196), SITE(136516), t212060, uint32_t(2)); }); });
(void)({ const Value t212062 = P15_91714; ({ const Value t212063[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t212062, NM(772), SITE(136517), t212063, uint32_t(5)); }); });
(void)({ const Value t212064 = P15_91714; ({ const Value t212065[] = {({ const Value t212066[] = {TX(10662)}; call(G.shut_4056, undefined, t212066, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212064, NM(121), SITE(136518), t212065, uint32_t(2)); }); });
(void)({ const Value t212067 = P15_91714; ({ const Value t212068[] = {({ const Value t212069[] = {TX(10663)}; call(G.run4_4057, undefined, t212069, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212067, NM(1847), SITE(136519), t212068, uint32_t(4)); }); });
return undefined;
}
// draw 133538
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93436 = c[0]; 
(void)({ const Value t224593[] = {P15_93436, Value(1.4), Value(24.6)}; call(G.stalks_4068, undefined, t224593, uint32_t(3)); });
Value c2_93437 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t224594(listed({Value((-1.0)), Value(1.0)})); t224594.next();) { Value k_93438 = t224594.now();
(void)({ const Value t224595[] = {P15_93436, listed({listed({Value((num(k_93438) * 4.0)), Value(0.4)}), listed({Value((num(k_93438) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_93437}; call(G.spoke2_4066, undefined, t224595, uint32_t(5)); });
}
(void)({ const Value t224596[] = {P15_93436, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_93437}; call(G.spoke2_4066, undefined, t224596, uint32_t(5)); });
(void)({ const Value t224597[] = {P15_93436, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_4065, undefined, t224597, uint32_t(4)); });
(void)({ const Value t224598 = P15_93436; ({ const Value t224599[] = {({ const Value t224600[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_4058, undefined, t224600, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t224598, NM(251), SITE(141214), t224599, uint32_t(4)); }); });
(void)({ const Value t224601 = P15_93436; ({ const Value t224602[] = {({ const Value t224603[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_4058, undefined, t224603, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t224601, NM(198), SITE(141215), t224602, uint32_t(4)); }); });
{ double k_93439 = 0.0;
for (; (k_93439 < 6.0); (k_93439 = (k_93439 + 1.0))) {
(void)({ const Value t224605 = P15_93436; ({ const Value t224606[] = {({ const Value t224607[] = {Value((5.2 * std::cos((k_93439 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_93439 * 1.047))))), Value(0.5)}; call(G.ov2_4058, undefined, t224607, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t224605, NM(196), SITE(141216), t224606, uint32_t(2)); }); });
} }
(void)({ const Value t224608 = P15_93436; ({ const Value t224609[] = {({ const Value t224610[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_4058, undefined, t224610, uint32_t(3)); }), TX(1477)}; invoke(t224608, NM(196), SITE(141217), t224609, uint32_t(2)); }); });
(void)({ const Value t224611 = P15_93436; ({ const Value t224612[] = {({ const Value t224613[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_4058, undefined, t224613, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t224611, NM(196), SITE(141218), t224612, uint32_t(2)); }); });
(void)({ const Value t224614 = P15_93436; ({ const Value t224615[] = {({ const Value t224616[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_4058, undefined, t224616, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t224614, NM(251), SITE(141219), t224615, uint32_t(4)); }); });
return undefined;
}
// draw 134993
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94049 = c[0]; Value L3_94050 = c[1]; Value X_94051 = c[2]; 
const Value t227259 = listOf(({ const Value t227258[] = {P15_94049, L3_94050, X_94051, made(SHAPE(2135), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_4228, undefined, t227258, uint32_t(4)); })); Value x_94052 = element(t227259, 0.0); Value y_94053 = element(t227259, 1.0);
(void)({ const Value t227260[] = {P15_94049, ({ const Value t227261[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_94053) - 3.0)), Value(0.0)}; call(G.two7_4237, undefined, t227261, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_4230, undefined, t227260, uint32_t(4)); });
(void)({ const Value t227262 = P15_94049; ({ const Value t227263[] = {glue({TX(2573), ({ const Value t227264[] = {Value((num(L3_94050) * 0.13))}; call(G.N5_4224, undefined, t227264, uint32_t(1)); }), TX(13483), ({ const Value t227265[] = {Value((num(L3_94050) * 0.13))}; call(G.N5_4224, undefined, t227265, uint32_t(1)); }), TX(12610), ({ const Value t227266[] = {Value((num(y_94053) - 4.0))}; call(G.N5_4224, undefined, t227266, uint32_t(1)); }), TX(2575), ({ const Value t227267[] = {Value((num(y_94053) - 4.0))}; call(G.N5_4224, undefined, t227267, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.7)}; invoke(t227262, NM(1847), SITE(142029), t227263, uint32_t(4)); }); });
Value q2_94054 = ({ const Value t227268[] = {Value((num(L3_94050) - 40.0))}; call(X_94051, undefined, t227268, uint32_t(1)); });
(void)({ const Value t227269[] = {P15_94049, Value((num(q2_94054) * 0.52)), Value((num(q2_94054) * 0.9)), Value((num(L3_94050) - 76.0)), Value((num(L3_94050) - 44.0))}; call(G.lid4_4235, undefined, t227269, uint32_t(5)); });
(void)({ x_94052; undefined; });
return undefined;
}
// function 137931
Value w16210(const Call& c) { (void)c;   const Value l_95584 = c.fn->held_()[0]; const Value blow3_95590 = c.fn->held_()[1]; const double green4_95592 = num(c.fn->held_()[2]); const Value L3_95573 = c.fn->held_()[3];  Value c2_95605 = c[0]; Value i_95606 = c[1]; 
return ({ const Value t231058 = l_95584; ({ const Value t231059[] = {listed({add(TX(2421), i_95606), Value(((0.0015 + (0.012 * num(blow3_95590))) * green4_95592)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t231060 = L3_95573; ({ const Value t231061[] = {c2_95605}; invoke(t231060, NM(282), SITE(145194), t231061, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t231058, NM(2), SITE(145195), t231059, uint32_t(1)); }); });
}
// function 138981
Value w16302(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_96061 = c[0]; Value i_96062 = c[1]; 
return add(v2_96061, element(get(self, NM(832), SITE(146413)), i_96062));
}
// function 139289
Value w16326(const Call& c) { (void)c;     Value q2_96263 = c[0]; 
return ({ const Value t232997 = ({ const Value t232995 = ({ const Value t232994 = ({ const bool t232993 = equal(get(q2_96263, NM(140), SITE(146871)), Value(0.0)); !t232993 ? Value(t232993) : get(q2_96263, NM(137), SITE(146872)); }); !truthy(t232994) ? t232994 : Value(!truthy(get(get(q2_96263, NM(137), SITE(146873)), NM(541), SITE(146874)))); }); !truthy(t232995) ? t232995 : Value(less(get(q2_96263, NM(232), SITE(146875)), Value(0.0), 1)); }); !truthy(t232997) ? t232997 : Value(({ Value t232996 = get(q2_96263, NM(232), SITE(146876)); less(t232996, Value((less(get(get(q2_96263, NM(137), SITE(146877)), NM(139), SITE(146878)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// function 139295
Value w16330(const Call& c) { (void)c;     Value l2_96286 = c[0]; 
return Value(equal(get(l2_96286, NM(56), SITE(146953)), TX(202)));
}
// farSpot 139386
Value w16340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96356 = c[0]; Value e_96357 = c[1]; 
Value T5_96358 = get(self, NM(1459), SITE(147013));
if ((!equal(get(q2_96356, NM(126), SITE(147014)), T5_96358) || ({ Value t233179 = get(q2_96356, NM(123), SITE(147015)); !equal(t233179, get(T5_96358, NM(123), SITE(147016))); }))) {
{
Value p_96359 = ({ const Value t233180 = T5_96358; ({ const Value t233181[] = {get(q2_96356, NM(108), SITE(147017)), Value(object())}; invoke(t233180, NM(53), SITE(147018), t233181, uint32_t(2)); }); }); Value l_96360 = ({ const Value t233182[] = {({ const Value t233183 = T5_96358; ({ const Value t233184[] = {get(q2_96356, NM(108), SITE(147019)), Value(object())}; invoke(t233183, NM(1009), SITE(147020), t233184, uint32_t(2)); }); }), Value((30.0 - num(get(q2_96356, NM(133), SITE(147021)))))}; call(G.bow2_3387, undefined, t233182, uint32_t(2)); });
(void)({ const Value t233185 = T5_96358; set(q2_96356, NM(126), t233185, SITE(147022)); t233185; });
(void)({ const Value t233186 = get(T5_96358, NM(123), SITE(147023)); set(q2_96356, NM(123), t233186, SITE(147024)); t233186; });
(void)({ const Value t233187 = get(p_96359, NM(120), SITE(147025)); set(q2_96356, NM(120), t233187, SITE(147026)); t233187; });
(void)({ const Value t233189 = ({ Value t233188 = get(p_96359, NM(7), SITE(147027)); add(t233188, Value((std::cos(num(get(p_96359, NM(120), SITE(147028)))) * num(l_96360)))); }); set(q2_96356, NM(7), t233189, SITE(147029)); t233189; });
(void)({ const Value t233191 = ({ Value t233190 = get(p_96359, NM(133), SITE(147030)); add(t233190, Value((std::sin(num(get(p_96359, NM(120), SITE(147031)))) * num(l_96360)))); }); set(q2_96356, NM(1312), t233191, SITE(147032)); t233191; });
if (truthy(get(q2_96356, NM(667), SITE(147033)))) {
{
double R4_96361 = Jmax(400.0, (({ Value t233192 = get(q2_96356, NM(238), SITE(147034)); (num(t233192) - num(get(q2_96356, NM(237), SITE(147035)))); }) * 0.4)); Value A3_96362 = ({ const Value t233193 = T5_96358; ({ const Value t233194[] = {Value((num(get(q2_96356, NM(108), SITE(147036))) - R4_96361)), Value(object())}; invoke(t233193, NM(53), SITE(147037), t233194, uint32_t(2)); }); }); Value B13_96363 = ({ const Value t233195 = T5_96358; ({ const Value t233196[] = {add(get(q2_96356, NM(108), SITE(147038)), Value(R4_96361)), Value(object())}; invoke(t233195, NM(53), SITE(147039), t233196, uint32_t(2)); }); }); double a2_96364 = ({ const double t233200 = ({ double t233199 = ({ Value t233197 = get(B13_96363, NM(7), SITE(147040)); (num(t233197) - num(get(A3_96362, NM(7), SITE(147041)))); }); std::atan2(t233199, ({ Value t233198 = get(A3_96362, NM(133), SITE(147042)); (num(t233198) - num(get(B13_96363, NM(133), SITE(147043)))); })); }); set(q2_96356, NM(120), Value(t233200), SITE(147044)); t233200; });
double far7_96365 = 0.0;
{ double e2_96367 = (-1.0);
for (; (e2_96367 <= 1.0); (void)(e2_96367 = (e2_96367 + 0.1))) {
{
Value w_96368 = ({ const Value t233202 = T5_96358; ({ const Value t233203[] = {({ Value t233204 = get(q2_96356, NM(108), SITE(147045)); add(t233204, Value((e2_96367 * R4_96361))); }), Value(object())}; invoke(t233202, NM(53), SITE(147046), t233203, uint32_t(2)); }); });
(void)(far7_96365 = ({ double t233208 = far7_96365; Jmin(t233208, ({ double t233207 = (({ Value t233205 = get(w_96368, NM(7), SITE(147047)); (num(t233205) - num(get(p_96359, NM(7), SITE(147048)))); }) * std::cos(a2_96364)); (t233207 + (({ Value t233206 = get(w_96368, NM(133), SITE(147049)); (num(t233206) - num(get(p_96359, NM(133), SITE(147050)))); }) * std::sin(a2_96364))); })); }));
}
} }
double o_96366 = ({ double t233209 = (30.0 - num(get(q2_96356, NM(133), SITE(147051)))); Jmin(t233209, (far7_96365 - 300.0)); });
(void)({ const Value t233210 = add(get(p_96359, NM(7), SITE(147052)), Value((std::cos(a2_96364) * o_96366))); set(q2_96356, NM(7), t233210, SITE(147053)); t233210; });
(void)({ const Value t233211 = add(get(p_96359, NM(133), SITE(147054)), Value((std::sin(a2_96364) * o_96366))); set(q2_96356, NM(1312), t233211, SITE(147055)); t233211; });
}
}
}
}
return listed({Value(({ Value t233212 = get(q2_96356, NM(7), SITE(147056)); (num(t233212) - num(element(e_96357, 0.0))); })), Value(({ Value t233213 = get(q2_96356, NM(215), SITE(147057)); (num(t233213) - num(element(e_96357, 1.0))); })), Value(({ Value t233214 = get(q2_96356, NM(1312), SITE(147058)); (num(t233214) - num(element(e_96357, 2.0))); }))});
}
// sh3 139561
Value w16380(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_96553 = c[0]; Value b_96554 = c[1]; 
return ({ const Value t233543[] = {({ Arr* t233544 = array(2); spread(t233544, ({ const Value t233545 = a2_96553; ({ const Value t233546[] = {Value(function(w16381, "", 2, {a2_96553, self}, 2))}; invoke(t233545, NM(16), SITE(147212), t233546, uint32_t(1)); }); })); spread(t233544, ({ const Value t233549 = ({ const Value t233548 = ({ Arr* t233547 = array(1); spread(t233547, b_96554); Value{t233547}; }); invoke(t233548, NM(216), SITE(147213), nullptr, uint32_t(0)); }); ({ const Value t233550[] = {Value(function(w16382, "", 2, {b_96554, self}, 2))}; invoke(t233549, NM(16), SITE(147214), t233550, uint32_t(1)); }); })); Value{t233544}; }), Value(true)}; call(G.curve4_4426, undefined, t233543, uint32_t(2)); });
}
// function 139611
Value w16392(const Call& c) { (void)c;     Value p_96628 = c[0]; 
return element(p_96628, 0.0);
}
// function 141501
Value w16526(const Call& c) { (void)c;   const Value box10_97054 = c.fn->held_()[0]; const double mid5_97059 = num(c.fn->held_()[1]); Box* q2_97055 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t236137 = listOf(c[0]); Value a2_97116 = element(t236137, 0.0); Value b_97117 = element(t236137, 1.0); Value top3_97118 = element(t236137, 3.0); 
return listed({({ Value t236138 = add(get(box10_97054, NM(7), SITE(148842)), Value(mid5_97059)); add(t236138, Value((num(a2_97116) * num(get(q2_97055->v, NM(158), SITE(148843)))))); }), ({ Value t236139 = add(get(box10_97054, NM(7), SITE(148844)), Value(mid5_97059)); add(t236139, Value((num(b_97117) * num(get(q2_97055->v, NM(158), SITE(148845)))))); }), Value(({ Value t236141 = ({ Value t236140 = get(box10_97054, NM(8), SITE(148846)); add(t236140, get(q2_97055->v, NM(637), SITE(148847))); }); (num(t236141) - (num(top3_97118) * num(get(q2_97055->v, NM(158), SITE(148848))))); }))});
}
// bag 141857
Value w16551(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_7113;
}
// constructor 142413
Value w16617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_97479 = c[0]; Value x_97480 = c[1]; Value layer_97481 = c[2]; 
(void)({ const Value t236818 = ({ const Value t236817 = element(G.LOOKS4_4547, what_97479); set(self, NM(113), t236817, SITE(149161)); t236817; }); set(self, NM(116), t236818, SITE(149162)); t236818; });
(void)({ const Value t236819 = what_97479; set(self, NM(110), t236819, SITE(149163)); t236819; });
(void)({ const Value t236821 = ({ const Value t236820[] = {Value((G.N7_4540 + 1.0))}; construct(global(NM(528), SITE(149164)), t236820, uint32_t(1)); }); set(self, NM(77), t236821, SITE(149165)); t236821; });
(void)({ const Value t236823 = ({ const Value t236822[] = {Value((G.N7_4540 + 1.0))}; construct(global(NM(528), SITE(149166)), t236822, uint32_t(1)); }); set(self, NM(137), t236823, SITE(149167)); t236823; });
(void)({ const Value t236825 = ({ const Value t236824[] = {Value((G.N7_4540 + 1.0))}; construct(global(NM(528), SITE(149168)), t236824, uint32_t(1)); }); set(self, NM(140), t236825, SITE(149169)); t236825; });
(void)({ const Value t236826 = x_97480; set(self, NM(7), t236826, SITE(149170)); t236826; });
(void)({ const double t236827 = 0.0; set(self, NM(8), Value(t236827), SITE(149171)); t236827; });
(void)({ const double t236828 = 0.0; set(self, NM(674), Value(t236828), SITE(149172)); t236828; });
(void)({ const Value t236829 = layer_97481; set(self, NM(2518), t236829, SITE(149173)); t236829; });
(void)({ const Value t236830 = TX(2); set(self, NM(57), t236830, SITE(149174)); t236830; });
(void)({ const bool t236831 = true; set(self, NM(1076), Value(t236831), SITE(149175)); t236831; });
(void)({ const Value t236832 = Value(array()); set(self, NM(581), t236832, SITE(149176)); t236832; });
(void)({ const double t236833 = (-1.0); set(self, NM(158), Value(t236833), SITE(149177)); t236833; });
(void)({ const double t236835 = ({ const double t236834 = 0.0; set(self, NM(1164), Value(t236834), SITE(149178)); t236834; }); set(self, NM(147), Value(t236835), SITE(149179)); t236835; });
(void)({ const bool t236836 = false; set(self, NM(885), Value(t236836), SITE(149180)); t236836; });
(void)({ const double t236838 = ({ const double t236837 = 0.0; set(self, NM(1009), Value(t236837), SITE(149181)); t236837; }); set(self, NM(3470), Value(t236838), SITE(149182)); t236838; });
(void)({ const double t236840 = ({ const double t236839 = 0.0; set(self, NM(637), Value(t236839), SITE(149183)); t236839; }); set(self, NM(1881), Value(t236840), SITE(149184)); t236840; });
(void)({ const Value t236841 = G.DO_4545; ({ const Value t236842[] = {get(self, NM(77), SITE(149185)), Value(0.0)}; invoke(t236841, NM(662), SITE(149186), t236842, uint32_t(2)); }); });
return self;
}
// plan 142447
Value w16620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97484 = c[0]; 
double d_97485 = ({ Value t236862 = ({ const Value t236861 = get(p_97484, NM(7), SITE(149205)); !t236861.none() ? t236861 : ({ Value t236860 = get(self, NM(7), SITE(149206)); add(t236860, get(p_97484, NM(1531), SITE(149207))); }); }); (num(t236862) - num(get(self, NM(7), SITE(149208)))); }); double f3_97486 = std::fabs(d_97485);
(void)({ const double t236863 = ((d_97485 < 0.0) ? (-1.0) : 1.0); set(p_97484, NM(139), Value(t236863), SITE(149209)); t236863; });
(void)({ const double t236864 = 0.26; set(p_97484, NM(236), Value(t236864), SITE(149210)); t236864; });
(void)({ const double t236865 = 0.0; set(p_97484, NM(955), Value(t236865), SITE(149211)); t236865; });
(void)({ const double t236866 = f3_97486; set(p_97484, NM(58), Value(t236866), SITE(149212)); t236866; });
if (truthy(get(p_97484, NM(351), SITE(149213)))) {
{
(void)({ const double t236867 = 1.0; set(p_97484, NM(492), Value(t236867), SITE(149214)); t236867; });
return undefined;
}
}
double n3_97487 = Jmax(1.0, std::ceil(((f3_97486 / (G.LONG7_4530 / 2.0)) - 0.12)));
(void)({ const double t236868 = Jmax(0.02, ((f3_97486 / n3_97487) * 2.0)); set(p_97484, NM(186), Value(t236868), SITE(149215)); t236868; });
(void)({ const double t236870 = ({ Value t236869 = get(p_97484, NM(186), SITE(149216)); (num(t236869) / G.LONG7_4530); }); set(p_97484, NM(492), Value(t236870), SITE(149217)); t236870; });
(void)({ const double t236874 = ({ double t236873 = (1.3 * std::sqrt(num(({ const Value t236871[] = {get(p_97484, NM(492), SITE(149218)), Value(0.3), Value(1.05)}; call(G.clamp19_4505, undefined, t236871, uint32_t(3)); })))); (t236873 * num(({ const Value t236872 = get(p_97484, NM(1050), SITE(149219)); truthy(t236872) ? t236872 : Value(1.0); }))); }); set(p_97484, NM(182), Value(t236874), SITE(149220)); t236874; });
(void)({ const double t236875 = n3_97487; set(p_97484, NM(656), Value(t236875), SITE(149221)); t236875; });
return undefined;
}
// stripes 143527
Value w16690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97862 = c[0]; Value s2_97863 = c[1]; Value o_97864 = c[2]; 
bool bike2_97865 = equal(get(self, NM(56), SITE(150344)), TX(1279));
return made(SHAPE(2261), {get(self, NM(1866), SITE(150345)), s2_97863, o_97864, ({ const Value t238239 = get(t_97862, NM(3534), SITE(150346)); truthy(t238239) ? t238239 : Value(1.0); }), Value(bike2_97865)});
}
// X 144408
Value f16736(Value m3_98349, Value ox_98320, Value k_98322) { 
return add(ox_98320, Value((num(m3_98349) * num(k_98322))));
}
// function 144447
Value w16741(const Call& c) { (void)c;   const Value x_98319 = c.fn->held_()[0]; const Value at15_98346 = c.fn->held_()[1];  Value p_98361 = c[0]; Value n3_98362 = c[1]; 
return (truthy(n3_98362) ? ({ const Value t239628 = x_98319; ({ Arr* t239629 = array(1); spread(t239629, ({ Arr* t239630 = array(1); spread(t239630, p_98361); const Value t239630r = call(at15_98346, undefined, t239630->a, uint32_t(t239630->n)); keep(t239630); t239630r; })); const Value t239629r = invoke(t239628, NM(180), SITE(151625), t239629->a, uint32_t(t239629->n)); keep(t239629); t239629r; }); }) : ({ const Value t239631 = x_98319; ({ Arr* t239632 = array(1); spread(t239632, ({ Arr* t239633 = array(1); spread(t239633, p_98361); const Value t239633r = call(at15_98346, undefined, t239633->a, uint32_t(t239633->n)); keep(t239633); t239633r; })); const Value t239632r = invoke(t239631, NM(181), SITE(151626), t239632->a, uint32_t(t239632->n)); keep(t239632); t239632r; }); }));
}
// base8 146466
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value i_99369 = c[0]; 
return Value(({ const double t242577 = (num(({ Value t242575; t242575 = ({ const Value t242576 = element(G.BOOK_4611, i_99369); if (t242576.none()) goto L242574; get(t242576, NM(113), SITE(154430)); }); L242574: t242575; })) / 1000.0); truthy(t242577) ? t242577 : 0.0; }));
}
// function 148177
Value w17101(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_99910 = c.fn->held_()[0]; const Value m3_99909 = c.fn->held_()[1];  Value buf2_99912 = c[0]; 
(void)({ const bool t244680 = false; set(b_99910, NM(881), Value(t244680), SITE(156496)); t244680; });
if (truthy(({ const Value t244685 = ({ const Value t244683 = ({ const bool t244681 = !truthy(buf2_99912); t244681 ? Value(t244681) : get(b_99910, NM(2187), SITE(156497)); }); truthy(t244683) ? t244683 : Value(!truthy(({ const Value t244682 = self; invoke(t244682, NM(3690), SITE(156498), nullptr, uint32_t(0)); }))); }); truthy(t244685) ? t244685 : Value(({ Value t244684 = get(self, NM(2047), SITE(156499)); !equal(t244684, get(get(self, NM(197), SITE(156500)), NM(2047), SITE(156501))); })); }))) {
{
(void)({ const bool t244686 = true; set(b_99910, NM(2187), Value(t244686), SITE(156502)); t244686; });
return undefined;
}
}
Value c2_99913 = get(self, NM(2047), SITE(156503)); Value s2_99914 = ({ const Value t244687 = c2_99913; invoke(t244687, NM(3709), SITE(156504), nullptr, uint32_t(0)); }); Value g_99915 = ({ const Value t244688 = c2_99913; invoke(t244688, NM(3704), SITE(156505), nullptr, uint32_t(0)); });
(void)({ const Value t244689 = buf2_99912; set(s2_99914, NM(1685), t244689, SITE(156506)); t244689; });
(void)({ const bool t244690 = true; set(s2_99914, NM(964), Value(t244690), SITE(156507)); t244690; });
(void)({ const Value t244691 = element(get(m3_99909, NM(964), SITE(156508)), 0.0); set(s2_99914, NM(3718), t244691, SITE(156509)); t244691; });
(void)({ const Value t244692 = element(get(m3_99909, NM(964), SITE(156510)), 1.0); set(s2_99914, NM(3719), t244692, SITE(156511)); t244692; });
(void)({ const double t244693 = 0.0; set(get(g_99915, NM(657), SITE(156512)), NM(515), Value(t244693), SITE(156513)); t244693; });
(void)({ const Value t244694 = s2_99914; ({ const Value t244695[] = {g_99915}; invoke(t244694, NM(3696), SITE(156514), t244695, uint32_t(1)); }); });
(void)({ const Value t244696 = g_99915; ({ const Value t244697[] = {(equal(get(buf2_99912, NM(3715), SITE(156517)), Value(1.0)) ? get(self, NM(314), SITE(156515)) : get(self, NM(562), SITE(156516)))}; invoke(t244696, NM(3696), SITE(156518), t244697, uint32_t(1)); }); });
(void)({ const Value t244698 = Value(function(w17102, "", 0, {g_99915, s2_99914}, 2)); set(s2_99914, NM(3716), t244698, SITE(156519)); t244698; });
(void)({ const Value t244699 = s2_99914; ({ const Value t244700[] = {Value(0.0), ({ Value t244704 = element(get(m3_99909, NM(964), SITE(156520)), 0.0); add(t244704, Value(({ Value t244703 = ({ const Value t244701 = self; invoke(t244701, NM(1295), SITE(156521), nullptr, uint32_t(0)); }); (num(t244703) * ({ Value t244702 = element(get(m3_99909, NM(964), SITE(156522)), 1.0); (num(t244702) - num(element(get(m3_99909, NM(964), SITE(156523)), 0.0))); })); }))); })}; invoke(t244699, NM(959), SITE(156524), t244700, uint32_t(2)); }); });
(void)({ const Value t244705 = s2_99914; set(b_99910, NM(871), t244705, SITE(156525)); t244705; });
(void)({ const Value t244706 = g_99915; set(b_99910, NM(657), t244706, SITE(156526)); t244706; });
return undefined;
}
// function 148330
Value w17153(const Call& c) { Globals& G = *now_; (void)c;     Value e_99996 = c[0]; 
return Value((({ double t245179 = ({ Value t245176 = ({ const Value t245173[] = {e_99996, TX(1955), TX(6785)}; call(G.at13_4690, undefined, t245173, uint32_t(3)); }); (num(t245176) * num(({ Value t245175 = ({ Value t245174 = get(e_99996, NM(3725), SITE(156816)); add(t245174, get(e_99996, NM(3724), SITE(156817))); }); add(t245175, Value((0.8 * num(get(e_99996, NM(341), SITE(156818)))))); }))); }); (t245179 * num(({ const Value t245177 = e_99996; ({ const Value t245178[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t245177, NM(411), SITE(156819), t245178, uint32_t(3)); }); }))); }) * 1.5));
}
// function 148335
Value w17158(const Call& c) { Globals& G = *now_; (void)c;     Value e_100001 = c[0]; 
return Value((({ Value t245225 = ({ const Value t245222[] = {e_100001, TX(1956), TX(1955), TX(855)}; call(G.at13_4690, undefined, t245222, uint32_t(4)); }); (num(t245225) * num(({ const Value t245223 = e_100001; ({ const Value t245224[] = {Value(0.0), Value(5.0)}; invoke(t245223, NM(394), SITE(156844), t245224, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148424
Value w17239(const Call& c) { Globals& G = *now_; (void)c;     Value e_100082 = c[0]; 
return Value((({ Value t245769 = (equal(get(e_100082, NM(78), SITE(157103)), TX(33)) ? ({ const Value t245761 = e_100082; ({ const Value t245762[] = {TX(222), TX(56)}; invoke(t245761, NM(53), SITE(157100), t245762, uint32_t(2)); }); }) : (equal(get(e_100082, NM(78), SITE(157102)), TX(2447)) ? ({ const Value t245766 = ({ const Value t245763 = e_100082; ({ const Value t245764[] = {TX(222)}; invoke(t245763, NM(53), SITE(157101), t245764, uint32_t(1)); }); }); truthy(t245766) ? t245766 : ({ const Value t245765[] = {e_100082, TX(14143)}; call(G.at13_4690, undefined, t245765, uint32_t(2)); }); }) : ({ const Value t245767[] = {e_100082, TX(8097), TX(14149), TX(2081)}; call(G.at13_4690, undefined, t245767, uint32_t(4)); }))); (num(t245769) * num(({ const Value t245768[] = {e_100082, Value(1.8), Value(4.0)}; call(G.airy_4695, undefined, t245768, uint32_t(3)); }))); }) * 0.8));
}
// function 148456
Value w17270(const Call& c) { Globals& G = *now_; (void)c;     Value e_100113 = c[0]; 
return Value((({ Value t246045 = ({ const Value t246042[] = {e_100113, TX(14140), TX(8259), TX(1950), TX(14142), TX(7659)}; call(G.at13_4690, undefined, t246042, uint32_t(6)); }); (num(t246045) * num(({ Value t246044 = ({ Value t246043 = get(e_100113, NM(278), SITE(157212)); add(t246043, get(e_100113, NM(3725), SITE(157213))); }); add(t246044, Value((0.5 * num(get(e_100113, NM(3724), SITE(157214)))))); }))); }) * 0.7));
}
// function 148653
Value w17404(const Call& c) { (void)c;     Value e_100255 = c[0]; 
return Value(({ Value t246801 = ({ const Value t246797 = e_100255; ({ const Value t246798[] = {TX(1950)}; invoke(t246797, NM(53), SITE(157601), t246798, uint32_t(1)); }); }); (num(t246801) * num(({ Value t246800 = ({ Value t246799 = get(e_100255, NM(3725), SITE(157602)); add(t246799, get(e_100255, NM(341), SITE(157603))); }); add(t246800, Value((0.5 * num(get(e_100255, NM(278), SITE(157604)))))); }))); }));
}
// function 148662
Value w17412(const Call& c) { (void)c;     Value e_100263 = c[0]; 
return Value(({ Value t246852 = ({ const Value t246847 = e_100263; ({ const Value t246848[] = {TX(3378), TX(204), TX(56), TX(8310), TX(61)}; invoke(t246847, NM(53), SITE(157633), t246848, uint32_t(5)); }); }); (num(t246852) * ({ double t246851 = ({ double t246850 = ({ double t246849 = (num(get(e_100263, NM(3724), SITE(157634))) * 2.0); (t246849 + (0.5 * num(get(e_100263, NM(278), SITE(157635))))); }); (t246850 + (0.7 * num(get(e_100263, NM(3725), SITE(157636))))); }); (t246851 + (0.08 * num(get(e_100263, NM(341), SITE(157637))))); })); }));
}
// function 148689
Value w17437(const Call& c) { Globals& G = *now_; (void)c;     Value e_100288 = c[0]; 
return Value((({ Value t247022 = ({ const Value t247013 = e_100288; ({ const Value t247014[] = {TX(204), TX(1902)}; invoke(t247013, NM(53), SITE(157729), t247014, uint32_t(2)); }); }); (num(t247022) * ({ double t247021 = ({ Value t247017 = ({ const Value t247015[] = {get(e_100288, NM(127), SITE(157730)), Value(5.7), Value(5.95)}; call(G.up4_4710, undefined, t247015, uint32_t(3)); }); (num(t247017) * (1.0 - num(({ const Value t247016[] = {get(e_100288, NM(127), SITE(157731)), Value(6.4), Value(6.7)}; call(G.up4_4710, undefined, t247016, uint32_t(3)); })))); }); (t247021 + ({ Value t247020 = ({ const Value t247018[] = {get(e_100288, NM(127), SITE(157732)), Value(17.2), Value(17.5)}; call(G.up4_4710, undefined, t247018, uint32_t(3)); }); (num(t247020) * (1.0 - num(({ const Value t247019[] = {get(e_100288, NM(127), SITE(157733)), Value(18.6), Value(18.9)}; call(G.up4_4710, undefined, t247019, uint32_t(3)); })))); })); })); }) * 2.5));
}
// C6 149662
Value w17594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_100784 = c[0]; Value w_100785 = c[1]; Value t249081 = c[2]; if (t249081.undef()) t249081 = Value((-9.0)); Value d_100786 = t249081; Value t249082 = c[3]; if (t249082.undef()) t249082 = Value(object()); Value o_100787 = t249082; 
return ({ const Value t249083 = self; ({ const Value t249084[] = {k_100784, w_100785, d_100786, ({ Obj* t249085 = object(3); t249085->put(NM(2148), TX(227)); t249085->put(NM(770), Value((-0.15))); copyInto(t249085, o_100787); Value{t249085}; })}; invoke(t249083, NM(3683), SITE(159538), t249084, uint32_t(4)); }); });
}
// make6 150375
Value f17666(double sec7_101089, Value f3_101090, Value c2_101068) { 
double n3_101091 = double(i32((num(get(c2_101068, NM(3806), SITE(160541))) * sec7_101089)) | i32(0.0)); double h4_101092 = double(i32((num(get(c2_101068, NM(3806), SITE(160542))) * 0.4)) | i32(0.0)); Value b_101093 = ({ const Value t250111 = c2_101068; ({ const Value t250112[] = {Value(2.0), Value(n3_101091), get(c2_101068, NM(3806), SITE(160543))}; invoke(t250111, NM(3807), SITE(160544), t250112, uint32_t(3)); }); });
{ double ch2_101095 = 0.0;
for (; (ch2_101095 < 2.0); (ch2_101095 = (ch2_101095 + 1.0))) {
{
Value x_101096 = ({ const Value t250114 = b_101093; ({ const Value t250115[] = {Value(ch2_101095)}; invoke(t250114, NM(3808), SITE(160545), t250115, uint32_t(1)); }); });
(void)({ const Value t250116[] = {x_101096, Value(n3_101091)}; call(f3_101090, undefined, t250116, uint32_t(2)); });
{ double i_101097 = 0.0;
for (; (i_101097 < h4_101092); (i_101097 = (i_101097 + 1.0))) {
{
double w_101098 = (i_101097 / h4_101092);
(void)({ double t250120 = i_101097; ({ const double t250119 = ({ double t250118 = (num(element(x_101096, i_101097)) * std::sqrt(w_101098)); (t250118 + (num(element(x_101096, ((n3_101091 - h4_101092) + i_101097))) * std::sqrt((1.0 - w_101098)))); }); put(x_101096, Value(t250120), Value(t250119)); t250119; }); });
}
} }
}
} }
Value s2_101094 = ({ const Value t250121 = c2_101068; invoke(t250121, NM(3709), SITE(160546), nullptr, uint32_t(0)); });
(void)({ const Value t250122 = b_101093; set(s2_101094, NM(1685), t250122, SITE(160547)); t250122; });
(void)({ const bool t250123 = true; set(s2_101094, NM(964), Value(t250123), SITE(160548)); t250123; });
(void)({ const double t250124 = (sec7_101089 - 0.4); set(s2_101094, NM(3719), Value(t250124), SITE(160549)); t250124; });
(void)({ const Value t250125 = s2_101094; invoke(t250125, NM(959), SITE(160550), nullptr, uint32_t(0)); });
return s2_101094;
}
// function 150884
static Sleeper g17734(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_101280 = c.fn->held_()[0]; const Value take3_101284 = c.fn->held_()[1];  
Value P15_101319 = get(self, NM(663), SITE(161209)); Value id_101320 = ({ Value t250850; t250850 = ({ const Value t250851 = P15_101319; if (t250851.none()) goto L250849; get(t250851, NM(49), SITE(161210)); }); L250849: t250850; });
if ((!truthy(P15_101319) || ({ Value t250852 = get(P15_101319, NM(2171), SITE(161211)); !equal(t250852, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t250854; t250854 = ({ const Value t250855 = P15_101319; if (t250855.none()) goto L250853; get(t250855, NM(2171), SITE(161212)); }); L250853: t250854; }))) {
co_return undefined;
}
}
}
(void)({ const bool t250856 = false; set(P15_101319, NM(2171), Value(t250856), SITE(161213)); t250856; });
Value j_101321 = (co_await Wait{({ const Value t250858 = ({ const Value t250857[] = {f17726(add(id_101320, TX(14236)))}; call(global(NM(1234), SITE(161214)), undefined, t250857, uint32_t(1)); }); ({ const Value t250859[] = {Value(function(w17735, "", 0, {}, 2))}; invoke(t250858, NM(2643), SITE(161215), t250859, uint32_t(1)); }); })});
if (((!truthy(({ Value t250861; t250861 = ({ const Value t250862 = j_101321; if (t250862.none()) goto L250860; get(t250862, NM(1241), SITE(161216)); }); L250860: t250861; })) || !truthy(call(on13_101280, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(663), SITE(161217)), P15_101319))) {
co_return undefined;
}
Value d_101322 = (co_await Wait{({ const Value t250863 = j_101321; invoke(t250863, NM(1242), SITE(161218), nullptr, uint32_t(0)); })}); Value files_101323 = ({ const Value t250864 = get(d_101322, NM(560), SITE(161219)); truthy(t250864) ? t250864 : listed({add(id_101320, TX(14112))}); }); Value all6_101324 = ({ const Value t250865 = global(NM(50), SITE(161220)); ({ const Value t250866[] = {({ const Value t250867 = get(d_101322, NM(3638), SITE(161221)); truthy(t250867) ? t250867 : d_101322; })}; invoke(t250865, NM(51), SITE(161222), t250866, uint32_t(1)); }); });
{ Box* i_101326 = box(Value(0.0));
for (bool t250868 = false;; t250868 = true) { if (t250868) { i_101326 = box(i_101326->v); (i_101326->v = Value((num(i_101326->v) + 1.0)));
 } if (!({ Value t250869 = i_101326->v; less(t250869, lengthOf(files_101323, SITE(161223)), 0); })) break;
if (truthy(call(on13_101280, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t250870[] = {id_101320, element(files_101323, i_101326->v), ({ const Value t250871 = all6_101324; ({ const Value t250872[] = {Value(function(w17736, "", 1, {Value(reinterpret_cast<uint64_t>(i_101326), 0)}, 2))}; invoke(t250871, NM(52), SITE(161224), t250872, uint32_t(1)); }); }), ({ const Value t250873 = get(d_101322, NM(1614), SITE(161225)); truthy(t250873) ? t250873 : Value(24000.0); })}; call(take3_101284, undefined, t250870, uint32_t(4)); })});
}
} }
Value g_101325 = element(get(self, NM(182), SITE(161226)), id_101320);
(void)eraseAt(get(self, NM(182), SITE(161227)), id_101320);
if ((!truthy(g_101325) || !equal(get(self, NM(663), SITE(161228)), P15_101319))) {
co_return undefined;
}
(void)({ const bool t250874 = true; set(P15_101319, NM(2171), Value(t250874), SITE(161229)); t250874; });
for (Walk t250875(({ const Value t250877 = global(NM(50), SITE(161230)); ({ const Value t250878[] = {g_101325}; invoke(t250877, NM(51), SITE(161231), t250878, uint32_t(1)); }); })); t250875.next();) { const Value t250876 = listOf(t250875.now()); Value k_101328 = element(t250876, 0.0); Value l_101329 = element(t250876, 1.0);
for (Walk t250879(l_101329); t250879.next();) { Value c2_101330 = t250879.now();
{
Value q2_101331 = ({ Value t250881; t250881 = ({ const Value t250882 = element(get(P15_101319, NM(549), SITE(161232)), k_101328); if (t250882.none()) goto L250880; ({ const Value t250883[] = {Value(function(w17737, "", 1, {c2_101330}, 2))}; invoke(t250882, NM(370), SITE(161233), t250883, uint32_t(1)); }); }); L250880: t250881; });
if (truthy(q2_101331)) {
(void)({ const Value t250884 = global(NM(50), SITE(161234)); ({ const Value t250885[] = {q2_101331, made(SHAPE(2409), {get(c2_101330, NM(58), SITE(161235)), Value(false)})}; invoke(t250884, NM(443), SITE(161236), t250885, uint32_t(2)); }); });
} else {
if (truthy(get(P15_101319, NM(119), SITE(161237)))) {
(void)({ const Value t250889 = ({ const Value t250887 = get(P15_101319, NM(549), SITE(161238)); const Value t250888 = k_101328; Value t250886 = element(t250887, t250888); if (!truthy(t250886)) { t250886 = Value(array()); put(t250887, t250888, t250886); } t250886; }); ({ const Value t250890[] = {c2_101330}; invoke(t250889, NM(2), SITE(161239), t250890, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150933
Value w17749(const Call& c) { (void)c;     Value a2_101359 = c[0]; const Value t250921 = listOf(c[1]); Value c2_101360 = element(t250921, 1.0); 
return add(a2_101359, element(c2_101360, 1.0));
}
// function 151013
Value w17771(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_101410 = c.fn->held_()[0];  Value q2_101422 = c[0]; 
return lengthOf(({ const Value t251139 = self; ({ const Value t251140[] = {q2_101422, fig_101410}; invoke(t251139, NM(105), SITE(161409), t251140, uint32_t(2)); }); }), SITE(161410));
}
// function 152048
Value w17871(const Call& c) { (void)c;   const Value x_101856 = c.fn->held_()[0]; const Value a3_101886 = c.fn->held_()[1]; const double y2_101887 = num(c.fn->held_()[2]); const Value k_101858 = c.fn->held_()[3]; const double shake_101865 = num(c.fn->held_()[4]);   
(void)({ const Value t252504 = x_101856; invoke(t252504, NM(174), SITE(162576), nullptr, uint32_t(0)); });
(void)({ const Value t252505 = x_101856; ({ const Value t252506[] = {a3_101886, Value((y2_101887 - (0.12 * num(k_101858))))}; invoke(t252505, NM(181), SITE(162577), t252506, uint32_t(2)); }); });
(void)({ const Value t252507 = x_101856; ({ const Value t252508[] = {add(a3_101886, Value(shake_101865)), Value((-9.0))}; invoke(t252507, NM(180), SITE(162578), t252508, uint32_t(2)); }); });
return undefined;
}
// fades 153457
Value w18027(const Call& c) { Globals& G = *now_; (void)c;     Value len2_102775 = c[0]; Value wide4_102776 = c[1]; Value high4_102777 = c[2]; Value t254718 = c[3]; if (t254718.undef()) t254718 = Value(G.WALL5_4799); Value wall5_102778 = t254718; 
return Value((13.8 / ({ double t254722 = ({ double t254721 = ((({ double t254719 = G.C5_4798; (t254719 * (-std::log((1.0 - num(wall5_102778))))); }) * 2.0) / M_PI); (t254721 * ({ double t254720 = (1.0 / num(wide4_102776)); (t254720 + (1.0 / num(high4_102777))); })); }); (t254722 + (G.SPREAD_4800 * Jpow((M_PI / Jmax(20.0, num(len2_102775))), 2.0))); })));
}
// clear 153489
Value w18031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t254729 = ({ const bool t254728 = ({ const bool t254727 = ({ const bool t254726 = false; set(self, NM(2876), Value(t254726), SITE(164516)); t254726; }); set(self, NM(1470), Value(t254727), SITE(164517)); t254727; }); set(self, NM(1778), Value(t254728), SITE(164518)); t254728; }); set(self, NM(126), Value(t254729), SITE(164519)); t254729; });
(void)({ const double t254730 = 0.0; set(self, NM(121), Value(t254730), SITE(164520)); t254730; });
(void)({ const double t254731 = 0.0; set(self, NM(251), Value(t254731), SITE(164521)); t254731; });
(void)({ const Value t254732 = null; set(self, NM(1226), t254732, SITE(164522)); t254732; });
(void)({ const double t254733 = 0.0; set(self, NM(2486), Value(t254733), SITE(164523)); t254733; });
(void)({ const double t254734 = 0.05; set(self, NM(158), Value(t254734), SITE(164524)); t254734; });
(void)({ const double t254735 = 0.5; set(self, NM(3849), Value(t254735), SITE(164525)); t254735; });
(void)({ const double t254736 = 0.0; set(self, NM(881), Value(t254736), SITE(164526)); t254736; });
(void)({ const double t254737 = 0.0; set(self, NM(147), Value(t254737), SITE(164527)); t254737; });
(void)({ const Value t254738 = null; set(self, NM(3850), t254738, SITE(164528)); t254738; });
(void)({ const bool t254740 = ({ const bool t254739 = false; set(self, NM(3851), Value(t254739), SITE(164529)); t254739; }); set(self, NM(1403), Value(t254740), SITE(164530)); t254740; });
(void)({ const double t254741 = 0.0; set(self, NM(1665), Value(t254741), SITE(164531)); t254741; });
return undefined;
}
// function 154738
Value w18154(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_103168 = c.fn->held_()[0]; const Value seen2_103207 = c.fn->held_()[1]; const Value x_103162 = c.fn->held_()[2]; const Value t_103161 = c.fn->held_()[3]; const double e_103187 = num(c.fn->held_()[4]); const Value l_103186 = c.fn->held_()[5]; const double y_103182 = num(c.fn->held_()[6]);   
Value at15_103310 = ({ const Value t256786 = self; ({ const Value t256787[] = {f3_103168}; invoke(t256786, NM(2364), SITE(166978), t256787, uint32_t(1)); }); });
if (!truthy(seen2_103207)) {
(void)({ double t256790 = Jround(({ double t256789 = std::fabs(num(({ const Value t256788 = get(t_103161, NM(1883), SITE(166979)); truthy(t256788) ? t256788 : Value(0.0); }))); (t256789 * num(get(G.U_21, NM(158), SITE(166980)))); })); Value t256791 = get(G.U_21, NM(140), SITE(166981)); Value t256792 = (truthy(at15_103310) ? Value((e_103187 - G.BIG_57)) : l_103186); f6(x_103162, t_103161, t256790, t256791, t256792, (truthy(at15_103310) ? (y_103182 - 34.0) : (y_103182 + 16.0)), undefined); });
}
if (truthy(({ const Value t256795 = call(G.eights_72, undefined, nullptr, uint32_t(0)); !truthy(t256795) ? t256795 : Value(!truthy(({ const Value t256793 = get(get(global(NM(5), SITE(166982)), NM(6), SITE(166983)), NM(18), SITE(166984)); ({ const Value t256794[] = {TX(4900)}; invoke(t256793, NM(2393), SITE(166985), t256794, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t256796 = x_103162; invoke(t256796, NM(31), SITE(166986), nullptr, uint32_t(0)); });
(void)({ const Value t256797 = TX(1919); set(x_103162, NM(33), t256797, SITE(166987)); t256797; });
(void)({ const double t256798 = 4.0; set(x_103162, NM(34), Value(t256798), SITE(166988)); t256798; });
if (less(get(t_103161, NM(1893), SITE(166989)), Value(99.5), 0)) {
(void)({ const Value t256799 = self; ({ const Value t256800[] = {x_103162, TX(5145), add(l_103186, Value(2.0)), Value((y_103182 - 20.0)), Value(28.0), get(t_103161, NM(1893), SITE(166990))}; invoke(t256799, NM(150), SITE(166991), t256800, uint32_t(6)); }); });
}
if (less(get(t_103161, NM(1900), SITE(166992)), Value(99.5), 0)) {
(void)({ const Value t256801 = self; ({ const Value t256802[] = {x_103162, TX(5146), add(l_103186, Value(38.0)), Value((y_103182 - 20.0)), Value(28.0), get(t_103161, NM(1900), SITE(166993))}; invoke(t256801, NM(150), SITE(166994), t256802, uint32_t(6)); }); });
}
(void)({ const Value t256803 = x_103162; invoke(t256803, NM(38), SITE(166995), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arrow 155220
Value w18196(const Call& c) { (void)c;     Value d_103528 = c[0]; 
return glue({TX(14430), (less(d_103528, Value(0.0), 0) ? TX(14431) : TX(14432)), TX(14433)});
}
// function 155257
Value w18206(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257289 = self; invoke(t257289, NM(3909), SITE(167347), nullptr, uint32_t(0)); });
}
// cap2 156738
Value w18308(const Call& c) { (void)c;     Value t_103908 = c[0]; 
return ({ Value t258302 = ({ const Value t258299 = element(t_103908, 0.0); invoke(t258299, NM(1588), SITE(168279), nullptr, uint32_t(0)); }); add(t258302, ({ const Value t258300 = t_103908; ({ const Value t258301[] = {Value(1.0)}; invoke(t258300, NM(226), SITE(168280), t258301, uint32_t(1)); }); })); });
}
// lines 156750
Value w18315(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14551)}), listed({TX(2498), TX(14552), TX(14553)}), listed({TX(2498), TX(14554), TX(14553)}), listed({TX(2), TX(14555)}), listed({TX(2498), TX(14556), TX(14557)}), listed({TX(2498), TX(14558), TX(1409)}), listed({TX(2), TX(14559)}), listed({TX(14560), TX(14561), TX(13853)}), listed({TX(2498), TX(14562), TX(14563)}), listed({TX(2498), TX(14564), TX(202)}), listed({TX(14560), TX(14565), TX(13853)}), listed({TX(2498), TX(14566), TX(3993)})});
}
// then 156838
Value w18337(const Call& c) { (void)c;     Value x_103935 = c[0]; Value k_103936 = c[1]; 
return (equal(k_103936, TX(1282)) ? listed({listed({TX(1446), TX(8616)}), listed({TX(3005), TX(14657), TX(14658)}), listed({TX(2497), TX(14659), TX(3993)}), listed({TX(2), TX(14660)})}) : listed({listed({TX(1446), TX(8616)}), listed({TX(2), TX(14661)}), listed({TX(3005), TX(14662), TX(14663)}), listed({TX(2497), TX(14664), TX(14648)})}));
}
// only 157112
Value w18422(const Call& c) { Globals& G = *now_; (void)c;     Value x_104013 = c[0]; 
return ({ const Value t258355 = ({ const Value t258354[] = {x_104013}; call(G.know_4895, undefined, t258354, uint32_t(1)); }); !truthy(t258355) ? t258355 : Value(equal(get(get(x_104013, NM(232), SITE(168386)), NM(3940), SITE(168387)), TX(2497))); });
}
// act 157170
Value w18443(const Call& c) { (void)c;     Value x_104027 = c[0]; Value k_104028 = c[1]; 
if (equal(k_104028, TX(3002))) {
(void)({ const double t258367 = 1.0; set(get(x_104027, NM(196), SITE(168399)), NM(2057), Value(t258367), SITE(168400)); t258367; });
} else {
(void)({ const double t258368 = 1.0; set(get(x_104027, NM(196), SITE(168401)), NM(3941), Value(t258368), SITE(168402)); t258368; });
}
return undefined;
}
// clamp31 157861
Value w18593(const Call& c) { (void)c;     Value x_104182 = c[0]; Value t258505 = c[1]; if (t258505.undef()) t258505 = Value(0.0); Value a2_104183 = t258505; Value t258506 = c[2]; if (t258506.undef()) t258506 = Value(1.0); Value b_104184 = t258506; 
return (less(x_104182, a2_104183, 0) ? a2_104183 : (less(x_104182, b_104184, 1) ? b_104184 : x_104182));
}
// plus 158130
Value w18644(const Call& c) { Globals& G = *now_; (void)c;     Value v_104279 = c[0]; 
return ({ Value t258641 = (less(v_104279, Value(0.0), 1) ? TX(4836) : TX(2)); add(t258641, ({ const Value t258640[] = {v_104279}; call(G.money_4917, undefined, t258640, uint32_t(1)); })); });
}
// function 158131
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     const Value t258647 = listOf(c[0]); Value k_104281 = element(t258647, 0.0); Value v_104282 = element(t258647, 1.0); 
return glue({({ const Value t258648[] = {k_104281}; call(G.cap3_4991, undefined, t258648, uint32_t(1)); }), TX(220), ({ const Value t258649[] = {v_104282}; call(G.plus_4996, undefined, t258649, uint32_t(1)); })});
}
// hornAt 158357
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104410 = c[0]; 
return ({ const Value t258863 = ({ const Value t258861 = G.HORNS2_5041; ({ const Value t258862[] = {Value(function(w18705, "", 1, {n3_104410}, 2))}; invoke(t258861, NM(370), SITE(168887), t258862, uint32_t(1)); }); }); truthy(t258863) ? t258863 : null; });
}
// hornsFor 158359
Value w18707(const Call& c) { Globals& G = *now_; (void)c;     Value i_104413 = c[0]; 
return (truthy(({ const Value t258868[] = {i_104413}; call(G.roadable_5004, undefined, t258868, uint32_t(1)); })) ? ({ const Value t258866 = G.HORNS2_5041; ({ const Value t258867[] = {Value(function(w18708, "", 1, {i_104413}, 2))}; invoke(t258866, NM(52), SITE(168891), t258867, uint32_t(1)); }); }) : Value(array()));
}
// ok 158800
Value w18774(const Call& c) { (void)c;     Value s2_104515 = c[0]; 
return ({ const Value t259080 = get(s2_104515, NM(1417), SITE(169052)); ({ const Value t259081[] = {Value(function(w18775, "", 1, {}, 2))}; invoke(t259080, NM(55), SITE(169053), t259081, uint32_t(1)); }); });
}
// jobShow 158867
Value w18852(const Call& c) { (void)c;     Value s2_104566 = c[0]; 
return ({ const Value t259169 = get(s2_104566, NM(1064), SITE(169134)); truthy(t259169) ? t259169 : null; });
}
// scene 159381
Value w18917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104760 = c[0]; Value id_104761 = c[1]; Value t259913 = c[2]; if (t259913.undef()) t259913 = TX(13566); Value k_104762 = t259913; 
(void)({ const Value t259914[] = {s2_104760}; call(G.free2_5105, undefined, t259914, uint32_t(1)); });
(void)({ const Value t259915[] = {({ const Value t259918 = get(s2_104760, NM(2039), SITE(169647)); !truthy(t259918) ? t259918 : Value(equal(({ const Value t259916 = G.TALE_5184; ({ const Value t259917[] = {s2_104760}; invoke(t259916, NM(2043), SITE(169648), t259917, uint32_t(1)); }); }), id_104761)); }), TX(15738)}; call(G.need2_5104, undefined, t259915, uint32_t(2)); });
Value q2_104763 = get(({ const Value t259919 = G.TALE_5184; ({ const Value t259920[] = {s2_104760, id_104761}; invoke(t259919, NM(2044), SITE(169649), t259920, uint32_t(2)); }); }), NM(535), SITE(169650));
if (truthy(q2_104763)) {
{
Value c2_104764 = ({ const Value t259921 = get(q2_104763, NM(2008), SITE(169651)); ({ const Value t259922[] = {Value(function(w18918, "", 1, {k_104762}, 2))}; invoke(t259921, NM(370), SITE(169652), t259922, uint32_t(1)); }); });
(void)({ const Value t259923[] = {c2_104764, TX(15739)}; call(G.need2_5104, undefined, t259923, uint32_t(2)); });
(void)({ const Value t259924[] = {Value(!truthy(get(c2_104764, NM(879), SITE(169653)))), get(c2_104764, NM(879), SITE(169654))}; call(G.need2_5104, undefined, t259924, uint32_t(2)); });
}
}
(void)({ const Value t259925 = G.TALE_5184; ({ const Value t259926[] = {s2_104760, id_104761, k_104762}; invoke(t259925, NM(1958), SITE(169655), t259926, uint32_t(3)); }); });
return undefined;
}
// function 160896
Value w19044(const Call& c) { (void)c;   const Value s2_105023 = c.fn->held_()[0]; const Value x_105041 = c.fn->held_()[1];  Value r_105042 = c[0]; 
return f5366(s2_105023, get(x_105041, NM(158), SITE(170510)), r_105042);
}
// function 161012
Value w19122(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value p_105199 = c[0]; 
return ({ const bool t261707 = !truthy(element(get(c2_105156, NM(560), SITE(171375)), p_105199)); !t261707 ? Value(t261707) : ({ const Value t261705 = element(G.PARTS2_5109, p_105199); ({ const Value t261706[] = {get(c2_105156, NM(135), SITE(171376))}; invoke(t261705, NM(2801), SITE(171377), t261706, uint32_t(1)); }); }); });
}
// still 161490
Value w19254(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_7218;
}
// function 162069
Value w19286(const Call& c) { (void)c;     Value c2_105542 = c[0]; 
return ({ const Value t262737 = c2_105542; ({ const Value t262738[] = {TX(3823), Value(function(w19287, "", 1, {c2_105542}, 2))}; invoke(t262737, NM(2264), SITE(172607), t262738, uint32_t(2)); }); });
}
// until 162676
Value w19373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105799 = c[0]; 
if (less(t_105799, get(self, NM(147), SITE(173247)), 1)) {
(void)({ const Value t263377 = self; ({ const Value t263378[] = {TX(65), Value((num(t_105799) - num(get(self, NM(147), SITE(173248)))))}; invoke(t263377, NM(949), SITE(173249), t263378, uint32_t(2)); }); });
}
return self;
}
// DECK 162698
Value w19380(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_5271);
}
// STORIES 162706
Value w19388(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5322;
}
// css10 163400
Value w19466(const Call& c) { (void)c;     Value c2_105978 = c[0]; Value t263858 = c[1]; if (t263858.undef()) t263858 = Value(1.0); Value a2_105979 = t263858; 
return glue({TX(89), element(c2_105978, 0.0), TX(1), element(c2_105978, 1.0), TX(1), element(c2_105978, 2.0), TX(1), a2_105979, TX(21)});
}
// function 163532
Value w19494(const Call& c) { (void)c;     Value c2_106041 = c[0]; 
return ({ const Value t264003 = get(c2_106041, NM(236), SITE(173650)); ({ const Value t264004[] = {({ const Value t264005 = c2_106041; ({ const Value t264006[] = {get(get(c2_106041, NM(663), SITE(173651)), NM(2254), SITE(173652))}; invoke(t264005, NM(108), SITE(173653), t264006, uint32_t(1)); }); }), ({ Value t264007 = get(get(c2_106041, NM(549), SITE(173654)), NM(8), SITE(173655)); add(t264007, Value((0.47 * num(get(get(c2_106041, NM(549), SITE(173656)), NM(158), SITE(173657)))))); }), Value(function(w19495, "", 1, {c2_106041}, 2))}; invoke(t264003, NM(53), SITE(173658), t264004, uint32_t(3)); }); });
}
// function 164408
Value w19645(const Call& c) { (void)c;   const double fly3_106327 = num(c.fn->held_()[0]); const Value c2_106322 = c.fn->held_()[1];  Value p_106329 = c[0]; 
(void)({ const Value t264720 = p_106329; ({ const Value t264721[] = {TX(16606), TX(4180), Value(0.0)}; invoke(t264720, NM(232), SITE(174240), t264721, uint32_t(3)); }); });
(void)({ const Value t264722 = p_106329; ({ const Value t264723[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4277), Value(0.0)}; invoke(t264722, NM(236), SITE(174241), t264723, uint32_t(3)); }); });
if (truthy(fly3_106327)) {
(void)({ const Value t264724 = p_106329; ({ const Value t264725[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_106322, NM(147), SITE(174242))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16607), Value(0.0)}; invoke(t264724, NM(236), SITE(174243), t264725, uint32_t(3)); }); });
} else {
(void)({ const Value t264726 = p_106329; ({ const Value t264727[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4277), Value(0.006)}; invoke(t264726, NM(198), SITE(174244), t264727, uint32_t(3)); }); });
}
return undefined;
}
// answer2 165192
Value w19740(const Call& c) { (void)c;     Value shop2_106570 = c[0]; Value id_106571 = c[1]; Value n3_106572 = c[2]; Value S37_106573 = c[3]; 
if (equal(id_106571, TX(4226))) {
{
(void)({ const Value t265466[] = {TX(1040), Value((-6.0))}; call(S37_106573, undefined, t265466, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_106571, TX(680))) {
{
(void)({ const Value t265467[] = {TX(987)}; call(S37_106573, undefined, t265467, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_106571, TX(1388))) {
{
(void)({ const Value t265468[] = {TX(332)}; call(S37_106573, undefined, t265468, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_106571, TX(3825))) {
{
(void)({ const Value t265469[] = {TX(1122)}; call(S37_106573, undefined, t265469, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_106571, TX(1337))) {
{
(void)({ const Value t265470[] = {TX(3980), Value((-8.0))}; call(S37_106573, undefined, t265470, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_106571, TX(4228))) {
{
(void)({ const Value t265471[] = {TX(1187), Value((-6.0))}; call(S37_106573, undefined, t265471, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// where 167494
Value f19970(Value t_107178, double hole5_107175, Value a2_107174) { Globals& G = *now_; 
return ({ const Value t266899[] = {Value(hole5_107175), a2_107174, (less(t_107178, Value(4.0), 0) ? ({ const Value t266900[] = {Value((num(t_107178) / 4.0))}; call(G.clamp43_5482, undefined, t266900, uint32_t(1)); }) : Value((less(t_107178, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t266901[] = {Value(((num(t_107178) - 7.0) / 5.0))}; call(G.clamp43_5482, undefined, t266901, uint32_t(1)); }))))))}; call(G.mix28_5483, undefined, t266899, uint32_t(3)); });
}
// function 167760
Value w20053(const Call& c) { (void)c;     Value c2_107411 = c[0]; 
return get(get(c2_107411, NM(441), SITE(176151)), NM(957), SITE(176152));
}
// hush 168135
Value w20121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107577 = c[0]; 
Value q2_107578 = ({ const Value t267960 = get(self, NM(126), SITE(176533)); ({ const Value t267961[] = {who4_107577}; invoke(t267960, NM(191), SITE(176534), t267961, uint32_t(1)); }); });
if (!truthy(q2_107578)) {
return undefined;
}
(void)({ const Value t267962 = get(self, NM(126), SITE(176535)); ({ const Value t267963[] = {who4_107577}; invoke(t267962, NM(516), SITE(176536), t267963, uint32_t(1)); }); });
{ try {
Value t_107579 = get(get(self, NM(2047), SITE(176537)), NM(3686), SITE(176538));
(void)({ const Value t267965 = get(get(q2_107578, NM(182), SITE(176539)), NM(657), SITE(176540)); ({ const Value t267966[] = {Value(0.0), t_107579, Value(0.02)}; invoke(t267965, NM(3688), SITE(176541), t267966, uint32_t(3)); }); });
(void)({ const Value t267967 = get(q2_107578, NM(77), SITE(176542)); ({ const Value t267968[] = {add(t_107579, Value(0.12))}; invoke(t267967, NM(971), SITE(176543), t267968, uint32_t(1)); }); });
}
 catch (Thrown& t267964) { (void)t267964; 
} }
return undefined;
}
// db4 168181
Value w20125(const Call& c) { (void)c;     Value v_107581 = c[0]; 
return Value(Jpow(10.0, (num(v_107581) / 20.0)));
}
// function 169280
Value w20296(const Call& c) { (void)c;   const Value c2_108072 = c.fn->held_()[0];  Value q2_108078 = c[0]; 
return Value(({ Value t269819 = get(q2_108078, NM(135), SITE(178373)); equal(t269819, get(c2_108072, NM(135), SITE(178374))); }));
}
// function 169569
Value w20356(const Call& c) { (void)c;   const Value t_108214 = c.fn->held_()[0]; const Value kick_108215 = c.fn->held_()[1];  Value p3_108236 = c[0]; 
(void)({ const Value t270187 = p3_108236; ({ const Value t270188[] = {TX(17001), TX(4215)}; invoke(t270187, NM(232), SITE(178714), t270188, uint32_t(2)); }); });
(void)({ const Value t270189 = p3_108236; ({ const Value t270190[] = {TX(17002), TX(1681)}; invoke(t270189, NM(232), SITE(178715), t270190, uint32_t(2)); }); });
(void)({ const Value t270191 = p3_108236; ({ const Value t270192[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(233), Value(0.02)}; invoke(t270191, NM(198), SITE(178716), t270192, uint32_t(3)); }); });
if ((less(t_108214, kick_108215, 1) && less(t_108214, add(kick_108215, Value(3.4)), 0))) {
{ double n3_108237 = 0.0;
for (; (n3_108237 < 3.0); (n3_108237 = (n3_108237 + 1.0))) {
(void)({ const Value t270194 = p3_108236; ({ const Value t270195[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_108237 * 0.07))), Value(0.2), Value(1.5), glue({TX(17003), Value((0.8 - (n3_108237 * 0.2))), TX(21)}), Value(0.018)}; invoke(t270194, NM(190), SITE(178717), t270195, uint32_t(7)); }); });
} }
}
return undefined;
}
// play 169918
Value w20404(const Call& c) { (void)c;   const Value d_108355 = c.fn->held_()[0];  Value c2_108356 = c[0]; 
return f6206(c2_108356, d_108355);
}
// end 170550
Value w20495(const Call& c) { (void)c;     Value l_108709 = c[0]; 
return ({ Value t271233 = get(({ const Value t271229 = l_108709; ({ const Value t271230[] = {Value((-1.0))}; invoke(t271229, NM(53), SITE(179359), t271230, uint32_t(1)); }); }), NM(250), SITE(179360)); add(t271233, Value((num(lengthOf(get(({ const Value t271231 = l_108709; ({ const Value t271232[] = {Value((-1.0))}; invoke(t271231, NM(53), SITE(179361), t271232, uint32_t(1)); }); }), NM(1411), SITE(179362)), SITE(179363))) / 2.0))); });
}
// function 171641
Value w20615(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_109271 = c.fn->held_()[0]; const double H6_109278 = num(c.fn->held_()[1]);  Value p2_109279 = c[0]; 
Value A3_109280 = (truthy(low9_109271) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t272927 = p2_109279; ({ Arr* t272928 = array(6); t272928->push(Value((0.05 * H6_109278))); t272928->push(Value(0.05)); t272928->push(Value(0.026)); spread(t272928, A3_109280); t272928->push(G.INK18_5653); t272928->push(Value(0.016)); const Value t272928r = invoke(t272927, NM(190), SITE(180808), t272928->a, uint32_t(t272928->n)); keep(t272928); t272928r; }); });
(void)({ const Value t272929 = p2_109279; ({ Arr* t272930 = array(6); t272930->push(Value((0.05 * H6_109278))); t272930->push(Value(0.05)); t272930->push(Value(0.026)); spread(t272930, A3_109280); t272930->push(TX(17310)); t272930->push(Value(0.01)); const Value t272930r = invoke(t272929, NM(190), SITE(180809), t272930->a, uint32_t(t272930->n)); keep(t272930); t272930r; }); });
(void)({ const Value t272931 = p2_109279; ({ const Value t272932[] = {TX(17311), ({ const Value t272933 = p2_109279; ({ const Value t272934[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17312)}), listed({Value(0.45), TX(17313)}), listed({Value(1.0), TX(17314)})}; invoke(t272933, NM(251), SITE(180810), t272934, uint32_t(7)); }); })}; invoke(t272931, NM(232), SITE(180811), t272932, uint32_t(2)); }); });
(void)({ const Value t272935 = p2_109279; ({ const Value t272936[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17315)}; invoke(t272935, NM(231), SITE(180812), t272936, uint32_t(5)); }); });
(void)({ const Value t272937 = p2_109279; ({ const Value t272938[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17316), Value(0.0)}; invoke(t272937, NM(231), SITE(180813), t272938, uint32_t(6)); }); });
return undefined;
}
// heap5 171713
Value w20630(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_109316 = c.fn->held_()[0];  Value s2_109335 = c[0]; Value m3_109336 = c[1]; 
const Value t273067 = listOf(({ const Value t273065 = self; ({ const Value t273066[] = {s2_109335}; invoke(t273065, NM(1692), SITE(180878), t273066, uint32_t(1)); }); })); Value X_109337 = element(t273067, 0.0); Value Y_109338 = element(t273067, 1.0);
(void)({ Value t273069 = get(self, NM(7), SITE(180879)); Value t273070 = add(X_109337, Value(2.0)); Value t273071 = add(Y_109338, Value(3.0)); double t273072 = (0.1 * num(get(L3_109316, NM(158), SITE(180880)))); double t273073 = ({ double t273068 = (0.05 * num(get(L3_109316, NM(158), SITE(180881)))); (t273068 * G.F5_5658); }); Value t273074 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1813(t273069, t273070, t273071, Value(t273072), Value(t273073), t273074, Value((0.5 * Jmin(1.0, (num(m3_109336) / 4.0))))); });
{ Box* i_109339 = box(Value(0.0));
for (bool t273075 = false;; t273075 = true) { if (t273075) { i_109339 = box(i_109339->v); (i_109339->v = Value((num(i_109339->v) + 1.0)));
 } if (!less(i_109339->v, m3_109336, 0)) break;
{
const Value t273077 = listOf(f20629(num(({ double t273076 = (num(s2_109335) * 10.0); add(Value(t273076), i_109339->v); })))); Value r_109340 = element(t273077, 0.0); Value u_109341 = element(t273077, 1.0); Value v_109342 = element(t273077, 2.0);
if (truthy(({ const bool t273079 = ({ Value t273078 = i_109339->v; less(t273078, Value((num(m3_109336) - 1.0)), 0); }); !t273079 ? Value(t273079) : Value(Jmod(num(i_109339->v), 2.0)); }))) {
continue;
}
(void)({ const Value t273080 = self; ({ const Value t273081[] = {listed({X_109337, Y_109338}), Value((num(i_109339->v) * 0.0011)), Value(function(w20631, "", 1, {u_109341, v_109342, Value(reinterpret_cast<uint64_t>(i_109339), 0), m3_109336, r_109340, self}, 2))}; invoke(t273080, NM(1220), SITE(180882), t273081, uint32_t(3)); }); });
}
} }
return undefined;
}
// sheets 171995
Value w20680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_109472 = c[0]; Value low9_109473 = c[1]; 
double d_109474 = Jmin(2.0, num(({ const Value t273331 = get(self, NM(2638), SITE(181060)); truthy(t273331) ? t273331 : Value(1.0); }))); Value w_109475 = get(self, NM(4), SITE(181061)); double h4_109476 = Jround((num(w_109475) * num(high4_109472)));
(void)({ Value t273333 = get(self, NM(154), SITE(181062)); ({ const double t273332 = Jround((num(w_109475) * d_109474)); set(t273333, NM(27), Value(t273332), SITE(181063)); t273332; }); });
(void)({ const double t273334 = Jround((h4_109476 * d_109474)); set(get(self, NM(154), SITE(181064)), NM(40), Value(t273334), SITE(181065)); t273334; });
(void)({ const double t273335 = (num(w_109475) * d_109474); set(self, NM(158), Value(t273335), SITE(181066)); t273335; });
(void)({ const double t273337 = ({ Value t273336 = get(get(self, NM(154), SITE(181067)), NM(40), SITE(181068)); (num(t273336) - (num(low9_109473) * num(get(self, NM(158), SITE(181069))))); }); set(self, NM(239), Value(t273337), SITE(181070)); t273337; });
(void)({ const Value t273338 = f20681(w_109475, d_109474, h4_109476); set(self, NM(113), t273338, SITE(181071)); t273338; });
(void)({ const Value t273339 = f20681(w_109475, d_109474, h4_109476); set(self, NM(286), t273339, SITE(181072)); t273339; });
return listed({get(self, NM(113), SITE(181073)), get(self, NM(286), SITE(181074)), Value(d_109474)});
}
// function 173551
Value w20905(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110310 = c[0]; 
(void)({ const Value t275439 = p2_110310; ({ const Value t275440[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t275439, NM(330), SITE(182195), t275440, uint32_t(3)); }); });
(void)({ const Value t275441[] = {p2_110310, Value(1.0)}; call(G.lying_1691, undefined, t275441, uint32_t(2)); });
return undefined;
}
// function 173556
Value w20906(const Call& c) { Globals& G = *now_; (void)c;   const Value u_110308 = c.fn->held_()[0];  Value p2_110311 = c[0]; 
(void)({ const Value t275442 = p2_110311; ({ const Value t275443[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t275442, NM(330), SITE(182196), t275443, uint32_t(3)); }); });
(void)({ const Value t275444[] = {p2_110311, Value(3.0)}; call(G.lying_1691, undefined, t275444, uint32_t(2)); });
(void)({ const Value t275445 = p2_110311; ({ const Value t275446[] = {Value(0.72), Value(0.0), Value(function(w20907, "", 1, {}, 2))}; invoke(t275445, NM(447), SITE(182197), t275446, uint32_t(3)); }); });
if (less(u_110308, Value(1.0), 0)) {
(void)({ const Value t275447 = p2_110311; ({ const Value t275448[] = {Value(1.0), Value(function(w20908, "", 0, {}, 2))}; invoke(t275447, NM(1012), SITE(182198), t275448, uint32_t(2)); }); });
}
Value a2_110312 = ({ const Value t275449[] = {Value((-0.4)), Value(0.6), u_110308}; call(G.mix38_5728, undefined, t275449, uint32_t(3)); });
(void)({ const Value t275450 = p2_110311; ({ const Value t275451[] = {glue({TX(1694), a2_110312, TX(4475), add(a2_110312, Value(0.03)), TX(220), ({ const Value t275452[] = {Value(0.64), Value(0.6), u_110308}; call(G.mix38_5728, undefined, t275452, uint32_t(3)); }), TX(220), add(a2_110312, ({ const Value t275453[] = {Value(0.35), Value(0.22), u_110308}; call(G.mix38_5728, undefined, t275453, uint32_t(3)); })), TX(17617), ({ const Value t275454[] = {Value(0.75), Value(1.0), u_110308}; call(G.mix38_5728, undefined, t275454, uint32_t(3)); }), TX(17618), ({ const Value t275455[] = {Value(1.1), Value(1.2), u_110308}; call(G.mix38_5728, undefined, t275455, uint32_t(3)); }), TX(220), ({ const Value t275456[] = {Value(0.68), Value(0.74), u_110308}; call(G.mix38_5728, undefined, t275456, uint32_t(3)); }), TX(220), ({ const Value t275457[] = {Value(1.12), Value(1.52), u_110308}; call(G.mix38_5728, undefined, t275457, uint32_t(3)); }), TX(220), ({ const Value t275458[] = {Value(0.4), Value(0.86), u_110308}; call(G.mix38_5728, undefined, t275458, uint32_t(3)); }), TX(1941), ({ const Value t275459[] = {Value(1.14), Value(1.5), u_110308}; call(G.mix38_5728, undefined, t275459, uint32_t(3)); }), TX(220), ({ const Value t275460[] = {Value(0.2), Value(0.7), u_110308}; call(G.mix38_5728, undefined, t275460, uint32_t(3)); }), TX(17619), ({ const Value t275461[] = {Value(0.1), Value(0.4), u_110308}; call(G.mix38_5728, undefined, t275461, uint32_t(3)); }), TX(17620), ({ const Value t275462[] = {Value(0.7), Value(0.9), u_110308}; call(G.mix38_5728, undefined, t275462, uint32_t(3)); }), TX(4475), ({ const Value t275463[] = {Value(0.4), Value(0.8), u_110308}; call(G.mix38_5728, undefined, t275463, uint32_t(3)); }), TX(1767), ({ const Value t275464[] = {Value(0.2), Value(0.72), u_110308}; call(G.mix38_5728, undefined, t275464, uint32_t(3)); }), TX(4475), ({ const Value t275465[] = {Value((-0.1)), Value(0.66), u_110308}; call(G.mix38_5728, undefined, t275465, uint32_t(3)); }), TX(17621), a2_110312, TX(17622)}), TX(17623), G.INK21_5726, Value(0.02)}; invoke(t275450, NM(232), SITE(182199), t275451, uint32_t(4)); }); });
for (Walk t275466(listed({Value(0.8), Value(0.95), Value(1.05)})); t275466.next();) { Value b_110314 = t275466.now();
(void)({ const Value t275467 = p2_110311; ({ const Value t275468[] = {listed({listed({b_110314, Value(0.08)}), listed({Value((num(b_110314) - 0.03)), Value(0.5)})}), TX(17624), Value(0.015)}; invoke(t275467, NM(198), SITE(182200), t275468, uint32_t(3)); }); });
}
return undefined;
}
// function 173560
Value w20908(const Call& c) { (void)c;      
return Value(0.0);
}
// tint 173718
Value w20936(const Call& c) { (void)c;     Value c2_110383 = c[0]; 
return c2_110383;
}
// table9 174491
Value w21033(const Call& c) { (void)c;     Value p_110727 = c[0]; Value a2_110728 = c[1]; Value w_110729 = c[2]; Value t276440 = c[3]; if (t276440.undef()) t276440 = Value(0.74); Value y_110730 = t276440; Value t276441 = c[4]; if (t276441.undef()) t276441 = TX(17500); Value c2_110731 = t276441; 
(void)({ const Value t276442 = p_110727; ({ const Value t276443[] = {a2_110728, Value((num(y_110730) - 0.05)), w_110729, Value(0.05), ({ const Value t276444 = p_110727; ({ const Value t276445[] = {Value(0.0), Value((num(y_110730) - 0.05)), Value(0.0), y_110730, listed({Value(0.0), TX(17364)}), listed({Value(1.0), TX(17362)})}; invoke(t276444, NM(251), SITE(182670), t276445, uint32_t(6)); }); })}; invoke(t276442, NM(152), SITE(182671), t276443, uint32_t(5)); }); });
for (Walk t276446(listed({Value(0.06), Value((num(w_110729) - 0.13))})); t276446.next();) { Value x_110732 = t276446.now();
(void)({ const Value t276447 = p_110727; ({ const Value t276448[] = {add(a2_110728, x_110732), Value(0.0), Value(0.07), Value((num(y_110730) - 0.05)), c2_110731}; invoke(t276447, NM(152), SITE(182672), t276448, uint32_t(5)); }); });
}
return undefined;
}
// back 174592
Value w21050(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_110785 = c.fn->held_()[0];  Value p_110786 = c[0]; Value w_110787 = c[1]; Value h4_110788 = c[2]; 
return ({ const Value t276618[] = {p_110786, w_110787, h4_110788, wet7_110785}; call(G.shed3_5812, undefined, t276618, uint32_t(4)); });
}
// back 174628
Value w21056(const Call& c) { Globals& G = *now_; (void)c;     Value p_110800 = c[0]; Value w_110801 = c[1]; Value h4_110802 = c[2]; Value q2_110803 = c[3]; 
(void)({ const Value t276662[] = {p_110800, Value((-0.1)), add(w_110801, Value(0.2)), add(h4_110802, Value(0.2)), TX(17812)}; call(G.block6_5748, undefined, t276662, uint32_t(5)); });
for (Walk t276663(listed({Value(1.2), Value(3.4), Value(5.6)})); t276663.next();) { Value a2_110804 = t276663.now();
(void)({ const Value t276664 = p_110800; ({ const Value t276665[] = {a2_110804, Value(2.5), Value(1.2), Value(0.8), TX(17813), G.INK22_5781, Value(0.02)}; invoke(t276664, NM(152), SITE(182786), t276665, uint32_t(7)); }); });
}
(void)({ const Value t276666 = p_110800; ({ const Value t276667[] = {Value((-0.1)), Value((-2.0)), add(w_110801, Value(0.2)), Value(2.72), ({ const Value t276668 = p_110800; ({ const Value t276669[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17814)}), listed({Value(1.0), TX(17815)})}; invoke(t276668, NM(251), SITE(182787), t276669, uint32_t(6)); }); }), Value(0.0)}; invoke(t276666, NM(152), SITE(182788), t276667, uint32_t(6)); }); });
for (Walk t276670(G.UNDERSHEETS_5814); t276670.next();) { const Value t276671 = listOf(t276670.now()); Value i_110805 = element(t276671, 0.0); Value a2_110806 = element(t276671, 1.0); Value y_110807 = element(t276671, 2.0); Value s2_110808 = element(t276671, 3.0); Value al_110809 = element(t276671, 4.0);
(void)({ const Value t276672 = p_110800; ({ const Value t276673[] = {al_110809, Value(function(w21057, "", 0, {p_110800, a2_110806, y_110807, q2_110803, i_110805, s2_110808}, 2))}; invoke(t276672, NM(1012), SITE(182789), t276673, uint32_t(2)); }); });
}
(void)({ const Value t276674 = p_110800; ({ const Value t276675[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17475)}; invoke(t276674, NM(152), SITE(182790), t276675, uint32_t(5)); }); });
{ double i_110811 = 0.0;
for (; (i_110811 < 6.0); (i_110811 = (i_110811 + 1.0))) {
(void)({ const Value t276677 = p_110800; ({ const Value t276678[] = {Value((6.6 + (i_110811 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4569), Value(0.0)}; invoke(t276677, NM(152), SITE(182791), t276678, uint32_t(6)); }); });
} }
return undefined;
}
// function 175723
Value w21240(const Call& c) { Globals& G = *now_; (void)c;     Value p_111274 = c[0]; Value w_111275 = c[1]; Value h4_111276 = c[2]; 
(void)({ const Value t278107[] = {p_111274, w_111275, h4_111276, made(SHAPE(2756), {Value(0.36)})}; call(G.FAR13_5832, undefined, t278107, uint32_t(4)); });
(void)({ const Value t278108[] = {p_111274, Value(1.5), Value((num(h4_111276) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5792, undefined, t278108, uint32_t(5)); });
(void)({ const Value t278109 = p_111274; ({ const Value t278110[] = {Value(1.2), Value(((num(h4_111276) * 0.36) - 0.24)), Value(function(w21241, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t278109, NM(447), SITE(183430), t278110, uint32_t(5)); }); });
return undefined;
}
// function 175979
Value w21295(const Call& c) { Globals& G = *now_; (void)c;     Value p_111445 = c[0]; Value w_111446 = c[1]; Value h4_111447 = c[2]; 
(void)({ const Value t278576[] = {p_111445, w_111446, h4_111447, ({ Obj* t278577 = object(3); copyInto(t278577, G.NIGHTFIELD_5823); t278577->put(NM(8), Value(0.34)); t278577->put(NM(428), TX(16851)); Value{t278577}; })}; call(G.FAR13_5832, undefined, t278576, uint32_t(4)); });
for (Walk t278578(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t278578.next();) { const Value t278579 = listOf(t278578.now()); Value a2_111448 = element(t278579, 0.0); Value b_111449 = element(t278579, 1.0); Value r_111450 = element(t278579, 2.0);
(void)({ const Value t278580 = p_111445; ({ const Value t278581[] = {a2_111448, Value((num(h4_111447) * num(b_111449))), r_111450, TX(18146), Value(0.0)}; invoke(t278580, NM(137), SITE(183646), t278581, uint32_t(5)); }); });
}
return undefined;
}
// live 176427
Value w21394(const Call& c) { Globals& G = *now_; (void)c;     Value p_111752 = c[0]; Value t_111753 = c[1]; Value q3_111754 = c[2]; 
Value e_111755 = ({ Value t279254; t279254 = ({ const Value t279257 = ({ const Value t279256 = ({ const Value t279255 = get(q3_111754, NM(317), SITE(183965)); if (t279255.none()) goto L279253; get(t279255, NM(77), SITE(183966)); }); if (t279256.none()) goto L279253; get(t279256, NM(2039), SITE(183967)); }); if (t279257.none()) goto L279253; get(t279257, NM(75), SITE(183968)); }); L279253: t279254; }); bool car3_111756 = (!equal(e_111755, TX(3008)) && !equal(e_111755, TX(2441)));
(void)({ double t279263 = (num(({ const Value t279258[] = {q3_111754, Value(1.25)}; call(G.pit2_5828, undefined, t279258, uint32_t(2)); })) - (car3_111756 ? 0.08 : 0.02)); f6265(p_111752, TX(2498), 0.62, Value(t279263), 1.25, made(SHAPE(2911), {t_111753, TX(976), listed({Value(0.22), Value((-0.34))}), Value(function(w21395, "what", 2, {}, 2)), ({ const Value t279259 = q3_111754; ({ const Value t279260[] = {TX(2498), t_111753}; invoke(t279259, NM(2335), SITE(183969), t279260, uint32_t(2)); }); }), TX(4694), Value((truthy(get(q3_111754, NM(946), SITE(183970))) ? 1.2 : 0.6)), (truthy(({ const Value t279262 = get(q3_111754, NM(946), SITE(183971)); !truthy(t279262) ? t279262 : Value(less(({ const Value t279261[] = {q3_111754, t_111753}; call(G.now3_5830, undefined, t279261, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4674) : TX(2)), Value((truthy(get(q3_111754, NM(946), SITE(183972))) ? (-0.08) : 0.0))})); });
(void)({ const Value t279264[] = {p_111752, t_111753, Value(1.0), Value((num(({ const Value t279265[] = {q3_111754, Value(1.25)}; call(G.pit2_5828, undefined, t279265, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5744, undefined, t279264, uint32_t(5)); });
if (car3_111756) {
{
(void)({ const Value t279266 = p_111752; ({ const Value t279267[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_111754, NM(215), SITE(183973))) * 0.15)), TX(18159), G.INK22_5781, Value(0.0), Value(0.004)}; invoke(t279266, NM(152), SITE(183974), t279267, uint32_t(8)); }); });
(void)({ const Value t279268 = p_111752; ({ const Value t279269[] = {Value((-0.1)), Value(((num(get(q3_111754, NM(215), SITE(183975))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4521), Value(0.0)}; invoke(t279268, NM(152), SITE(183976), t279269, uint32_t(6)); }); });
(void)({ const Value t279270 = p_111752; ({ const Value t279271[] = {Value((-0.1)), Value((num(get(q3_111754, NM(215), SITE(183977))) - 0.05)), Value(2.0), Value(0.2), TX(18159), G.INK22_5781, Value(0.0), Value(0.004)}; invoke(t279270, NM(152), SITE(183978), t279271, uint32_t(8)); }); });
}
}
return undefined;
}
// skip 176552
Value w21418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// num4 176882
Value w21463(const Call& c) { (void)c;     Value x_111931 = c[0]; 
return Value(num(({ const Value t279915 = x_111931; ({ const Value t279916[] = {regex(TX(1), "g"), TX(2)}; invoke(t279915, NM(1561), SITE(184615), t279916, uint32_t(2)); }); })));
}
// click 177125
Value w21507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_111993 = c[0]; 
Value b_111994 = ({ const Value t280226 = get(e_111993, NM(3609), SITE(184919)); ({ const Value t280227[] = {TX(13954)}; invoke(t280226, NM(3610), SITE(184920), t280227, uint32_t(1)); }); });
if (truthy(({ const Value t280231 = ({ const bool t280228 = !truthy(b_111994); t280228 ? Value(t280228) : get(b_111994, NM(2437), SITE(184921)); }); truthy(t280231) ? t280231 : Value(!truthy(({ const Value t280229 = get(self, NM(339), SITE(184922)); ({ const Value t280230[] = {b_111994}; invoke(t280229, NM(2393), SITE(184923), t280230, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_111995 = get(b_111994, NM(2410), SITE(184924));
if (!looseEqual(get(d_111995, NM(815), SITE(184925)), null)) {
{
if (!truthy(get(e_111993, NM(1114), SITE(184926)))) {
{
(void)({ Value t280233; t280233 = ({ const Value t280234 = get(G.Runs_5194, NM(966), SITE(184927)); if (t280234.none()) goto L280232; ({ const Value t280235[] = {Value(num(get(d_111995, NM(815), SITE(184928))))}; invoke(t280234, NM(2731), SITE(184929), t280235, uint32_t(1)); }); }); L280232: t280233; });
(void)({ const Value t280236[] = {Value(function(w21508, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1060), SITE(184930)), undefined, t280236, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_111995, NM(4103), SITE(184931)), null)) {
{
if (!truthy(get(e_111993, NM(1114), SITE(184932)))) {
{
(void)({ Value t280238; t280238 = ({ const Value t280239 = get(self, NM(3587), SITE(184933)); const Value t280240 = get(t280239, NM(4103), SITE(184934)); if (t280240.none()) goto L280237; ({ const Value t280241[] = {Value(true)}; call(t280240, t280239, t280241, uint32_t(1)); }); }); L280237: t280238; });
(void)({ const Value t280242[] = {Value(function(w21509, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1060), SITE(184935)), undefined, t280242, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_111994, get(get(self, NM(75), SITE(184936)), NM(107), SITE(184937)))) {
return ({ ({ const Value t280243 = get(self, NM(75), SITE(184938)); invoke(t280243, NM(1661), SITE(184939), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_111994, get(get(self, NM(966), SITE(184940)), NM(107), SITE(184941)))) {
return ({ ({ const Value t280244 = get(self, NM(966), SITE(184942)); invoke(t280244, NM(1661), SITE(184943), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_111994, get(get(self, NM(1785), SITE(184944)), NM(107), SITE(184945)))) {
{
if (truthy(({ const Value t280246 = ({ const Value t280245 = get(self, NM(1785), SITE(184946)); invoke(t280245, NM(1661), SITE(184947), nullptr, uint32_t(0)); }); truthy(t280246) ? t280246 : Value(!truthy(get(d_111995, NM(945), SITE(184948)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_111995, NM(435), SITE(184949)), null)) {
{
(void)({ const Value t280247 = get(self, NM(377), SITE(184950)); ({ const Value t280248[] = {get(d_111995, NM(435), SITE(184951))}; invoke(t280247, NM(958), SITE(184952), t280248, uint32_t(1)); }); });
return ({ const Value t280249 = self; ({ const Value t280250[] = {Value(true)}; invoke(t280249, NM(322), SITE(184953), t280250, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_111995, NM(527), SITE(184954)), null)) {
{
(void)({ const Value t280251 = self; invoke(t280251, NM(2158), SITE(184955), nullptr, uint32_t(0)); });
Value f3_111996 = (equal(get(d_111995, NM(527), SITE(184960)), TX(86)) ? ({ const Value t280252[] = {get(self, NM(77), SITE(184956)), element(get(self, NM(53), SITE(184957)), 1.0)}; call(G.walkRound_5593, undefined, t280252, uint32_t(2)); }) : ({ Value t280253 = get(self, NM(4106), SITE(184958)); element(t280253, num(get(d_111995, NM(527), SITE(184959)))); }));
if (truthy(({ const bool t280254 = equal(get(d_111995, NM(527), SITE(184961)), TX(86)); !t280254 ? Value(t280254) : f3_111996; }))) {
{
Value l_111997 = ({ const Value t280255 = get(get(self, NM(77), SITE(184962)), NM(1774), SITE(184963)); ({ const Value t280256[] = {Value(function(w21510, "", 1, {self}, 2))}; invoke(t280255, NM(370), SITE(184964), t280256, uint32_t(1)); }); });
if (truthy(l_111997)) {
{
(void)({ const Value t280261 = ({ const Value t280259 = ({ const Value t280257 = global(NM(50), SITE(184965)); ({ const Value t280258[] = {get(get(f3_111996, NM(232), SITE(184966)), NM(250), SITE(184967))}; invoke(t280257, NM(458), SITE(184968), t280258, uint32_t(1)); }); }); ({ const Value t280260[] = {Value(function(w21511, "", 1, {f3_111996}, 2))}; invoke(t280259, NM(52), SITE(184969), t280260, uint32_t(1)); }); }); set(l_111997, NM(3624), t280261, SITE(184970)); t280261; });
(void)({ const Value t280262 = self; invoke(t280262, NM(31), SITE(184971), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_111996)) {
(void)({ const Value t280263 = get(self, NM(527), SITE(184972)); ({ const Value t280264[] = {f3_111996, Value(function(w21512, "", 0, {self}, 2))}; invoke(t280263, NM(388), SITE(184973), t280264, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_111995, NM(945), SITE(184974)), null)) {
{
(void)({ const Value t280265 = e_111993; invoke(t280265, NM(3633), SITE(184975), nullptr, uint32_t(0)); });
return ({ const Value t280266 = self; ({ Arr* t280267 = array(1); spread(t280267, ({ const Value t280268 = global(NM(2645), SITE(184976)); ({ const Value t280269[] = {get(d_111995, NM(945), SITE(184977))}; invoke(t280268, NM(3601), SITE(184978), t280269, uint32_t(1)); }); })); const Value t280267r = invoke(t280266, NM(4101), SITE(184979), t280267->a, uint32_t(t280267->n)); keep(t280267); t280267r; }); });
}
}
if (!looseEqual(get(d_111995, NM(1882), SITE(184980)), null)) {
{
bool on13_112000 = ({ Value t280272 = get(self, NM(1882), SITE(184983)); Value t280273 = get(d_111995, NM(1882), SITE(184984)); ({ const bool t280271 = !truthy(({ Value t280270 = get(self, NM(1882), SITE(184981)); element(t280270, get(d_111995, NM(1882), SITE(184982))); })); put(t280272, t280273, Value(t280271)); t280271; }); });
(void)({ const Value t280274 = self; ({ const Value t280275[] = {Value(true)}; invoke(t280274, NM(322), SITE(184985), t280275, uint32_t(1)); }); });
if (on13_112000) {
(void)({ const Value t280276 = self; ({ const Value t280277[] = {get(d_111995, NM(1882), SITE(184986))}; invoke(t280276, NM(4107), SITE(184987), t280277, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_111995, NM(2109), SITE(184988)), null)) {
{
(void)({ const double t280279 = (Jround((num(({ Value t280278 = get(self, NM(2109), SITE(184989)); add(t280278, Value(num(get(d_111995, NM(2109), SITE(184990))))); })) * 100.0)) / 100.0); set(self, NM(2109), Value(t280279), SITE(184991)); t280279; });
return ({ const Value t280280 = self; ({ const Value t280281[] = {Value(true)}; invoke(t280280, NM(322), SITE(184992), t280281, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_111995, NM(194), SITE(184993)), null)) {
{
(void)({ const double t280282 = num(get(d_111995, NM(194), SITE(184994))); set(self, NM(2109), Value(t280282), SITE(184995)); t280282; });
return ({ const Value t280283 = self; ({ const Value t280284[] = {Value(true)}; invoke(t280283, NM(322), SITE(184996), t280284, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_111995, NM(2167), SITE(184997)), null)) {
{
(void)({ const Value t280285 = self; invoke(t280285, NM(2158), SITE(184998), nullptr, uint32_t(0)); });
return ({ const Value t280286 = get(self, NM(2388), SITE(184999)); ({ const Value t280287[] = {get(d_111995, NM(2167), SITE(185000))}; invoke(t280286, NM(388), SITE(185001), t280287, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_111995, NM(4108), SITE(185002)), null)) {
return ({ const Value t280288 = self; ({ const Value t280289[] = {listed({TX(18325), get(d_111995, NM(4108), SITE(185003))})}; invoke(t280288, NM(949), SITE(185004), t280289, uint32_t(1)); }); });
}
if (!looseEqual(get(d_111995, NM(1299), SITE(185005)), null)) {
{
if (!equal(get(self, NM(316), SITE(185006)), TX(4969))) {
{
(void)({ const Value t280290 = TX(4969); set(self, NM(316), t280290, SITE(185007)); t280290; });
return ({ const Value t280291 = self; ({ const Value t280292[] = {Value(true)}; invoke(t280291, NM(322), SITE(185008), t280292, uint32_t(1)); }); });
}
}
(void)({ Value t280294; t280294 = ({ const Value t280295 = get(self, NM(3587), SITE(185009)); const Value t280296 = get(t280295, NM(4109), SITE(185010)); if (t280296.none()) goto L280293; call(t280296, t280295, nullptr, uint32_t(0)); }); L280293: t280294; });
return ({ const Value t280297 = self; invoke(t280297, NM(388), SITE(185011), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_111995, NM(2024), SITE(185012)), null)) {
{
(void)({ const double t280298 = num(get(d_111995, NM(2024), SITE(185013))); set(self, NM(126), Value(t280298), SITE(185014)); t280298; });
Value l_112001 = ({ const Value t280299 = get(get(self, NM(77), SITE(185015)), NM(1774), SITE(185016)); ({ const Value t280300[] = {Value(function(w21513, "", 1, {self}, 2))}; invoke(t280299, NM(370), SITE(185017), t280300, uint32_t(1)); }); });
if (truthy(l_112001)) {
{
(void)({ const Value t280302 = ({ const Value t280301[] = {get(self, NM(77), SITE(185018)), TX(16272), get(l_112001, NM(49), SITE(185019))}; call(G.act2_7174, undefined, t280301, uint32_t(3)); }); set(self, NM(77), t280302, SITE(185020)); t280302; });
(void)({ const Value t280303 = self; invoke(t280303, NM(31), SITE(185021), nullptr, uint32_t(0)); });
}
}
Value own9_112002 = (truthy(l_112001) ? null : ({ const Value t280304 = get(get(self, NM(77), SITE(185022)), NM(1417), SITE(185023)); ({ const Value t280305[] = {Value(function(w21514, "", 1, {self}, 2))}; invoke(t280304, NM(370), SITE(185024), t280305, uint32_t(1)); }); }));
(void)({ Value t280307; t280307 = ({ const Value t280308 = get(self, NM(3587), SITE(185025)); const Value t280309 = get(t280308, NM(2024), SITE(185026)); if (t280309.none()) goto L280306; ({ const Value t280310[] = {({ Value t280312 = get(self, NM(77), SITE(185027)); f5394(t280312, ({ const Value t280311 = own9_112002; truthy(t280311) ? t280311 : get(l_112001, NM(957), SITE(185028)); })); }), (truthy(({ Value t280314; t280314 = ({ const Value t280315 = own9_112002; if (t280315.none()) goto L280313; get(t280315, NM(1985), SITE(185029)); }); L280313: t280314; })) ? Value(function(w21515, "", 0, {own9_112002, self}, 2)) : null)}; call(t280309, t280308, t280310, uint32_t(2)); }); }); L280306: t280307; });
return ({ const Value t280316 = self; ({ const Value t280317[] = {Value(true)}; invoke(t280316, NM(322), SITE(185030), t280317, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_111995, NM(257), SITE(185031)), null)) {
{
(void)({ Value t280319; t280319 = ({ const Value t280320 = get(self, NM(3587), SITE(185032)); const Value t280321 = get(t280320, NM(257), SITE(185033)); if (t280321.none()) goto L280318; ({ const Value t280322[] = {Value(num(get(d_111995, NM(257), SITE(185034))))}; call(t280321, t280320, t280322, uint32_t(1)); }); }); L280318: t280319; });
return ({ const Value t280323 = self; ({ const Value t280324[] = {Value(true)}; invoke(t280323, NM(322), SITE(185035), t280324, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_111995, NM(1826), SITE(185036)), null)) {
return ({ const Value t280325 = self; invoke(t280325, NM(1826), SITE(185037), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_111995, NM(1518), SITE(185038)), null)) {
{
Value a2_112005 = listed({TX(2210)});
if (truthy(get(self, NM(2109), SITE(185039)))) {
(void)({ const Value t280326 = a2_112005; ({ const Value t280327[] = {get(self, NM(2109), SITE(185040))}; invoke(t280326, NM(2), SITE(185041), t280327, uint32_t(1)); }); });
}
return ({ const Value t280328 = self; ({ const Value t280329[] = {a2_112005}; invoke(t280328, NM(949), SITE(185042), t280329, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_111995, NM(140), SITE(185043)), null)) {
{
Value c2_112006 = ({ Value t280330 = get(self, NM(74), SITE(185044)); element(t280330, num(get(d_111995, NM(140), SITE(185045)))); });
if (!truthy(c2_112006)) {
return undefined;
}
if (truthy(get(c2_112006, NM(522), SITE(185046)))) {
return ({ const Value t280331 = self; ({ Arr* t280332 = array(1); spread(t280332, get(c2_112006, NM(522), SITE(185047))); const Value t280332r = invoke(t280331, NM(4101), SITE(185048), t280332->a, uint32_t(t280332->n)); keep(t280332); t280332r; }); });
}
if (!looseEqual(get(c2_112006, NM(428), SITE(185049)), null)) {
return ({ const Value t280333 = self; ({ const Value t280334[] = {c2_112006}; invoke(t280333, NM(951), SITE(185050), t280334, uint32_t(1)); }); });
}
Value key7_112007 = ({ const Value t280335 = global(NM(2645), SITE(185051)); ({ const Value t280336[] = {get(c2_112006, NM(949), SITE(185052))}; invoke(t280335, NM(2646), SITE(185053), t280336, uint32_t(1)); }); });
if (truthy(({ const Value t280338 = ({ Value t280337 = G.SURE_5861; element(t280337, element(get(c2_112006, NM(949), SITE(185054)), 0.0)); }); !truthy(t280338) ? t280338 : Value(!equal(get(self, NM(316), SITE(185055)), key7_112007)); }))) {
{
(void)({ const Value t280339 = key7_112007; set(self, NM(316), t280339, SITE(185056)); t280339; });
return ({ const Value t280340 = self; ({ const Value t280341[] = {Value(true)}; invoke(t280340, NM(322), SITE(185057), t280341, uint32_t(1)); }); });
}
}
return ({ const Value t280342 = self; ({ const Value t280343[] = {get(c2_112006, NM(949), SITE(185058))}; invoke(t280342, NM(949), SITE(185059), t280343, uint32_t(1)); }); });
}
}
return undefined;
}
// row 177369
Value w21546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112075 = c[0]; 
double n3_112076 = (num(({ const Value t280638 = get(self, NM(74), SITE(185418)); ({ const Value t280639[] = {c2_112075}; invoke(t280638, NM(2), SITE(185419), t280639, uint32_t(1)); }); })) - 1.0); Value sure3_112077 = ({ const Value t280643 = get(c2_112075, NM(949), SITE(185420)); !truthy(t280643) ? t280643 : Value(({ Value t280642 = get(self, NM(316), SITE(185421)); equal(t280642, ({ const Value t280640 = global(NM(2645), SITE(185422)); ({ const Value t280641[] = {get(c2_112075, NM(949), SITE(185423))}; invoke(t280640, NM(2646), SITE(185424), t280641, uint32_t(1)); }); })); })); }); Value t_112078 = ({ const Value t280645 = listed({({ const Value t280644[] = {c2_112075}; call(G.sum4_5860, undefined, t280644, uint32_t(1)); }), (truthy(get(c2_112075, NM(2013), SITE(185427))) ? glue({get(c2_112075, NM(2013), SITE(185425)), TX(2993), (less(get(c2_112075, NM(2013), SITE(185426)), Value(1.0), 1) ? TX(535) : TX(2))}) : TX(2))}); ({ const Value t280646[] = {global(NM(519), SITE(185428))}; invoke(t280645, NM(52), SITE(185429), t280646, uint32_t(1)); }); });
if (!looseEqual(get(c2_112075, NM(815), SITE(185430)), null)) {
return glue({TX(18356), ({ const Value t280647 = self; ({ const Value t280648[] = {({ Obj* t280649 = object(2); copyInto(t280649, c2_112075); t280649->put(NM(815), null); Value{t280649}; })}; invoke(t280647, NM(1404), SITE(185431), t280648, uint32_t(1)); }); }), TX(18357), get(c2_112075, NM(815), SITE(185432)), TX(18358)});
}
return glue({TX(18359), (truthy(sure3_112077) ? TX(14673) : TX(2)), TX(18360), Value(n3_112076), TX(14040), (truthy(get(c2_112075, NM(879), SITE(185433))) ? TX(14041) : TX(2)), TX(18361), (truthy(sure3_112077) ? TX(18362) : ({ const Value t280650[] = {get(c2_112075, NM(2009), SITE(185434))}; call(G.h3_5857, undefined, t280650, uint32_t(1)); })), TX(17237), (truthy(element(t_112078, 0.0)) ? ({ const Value t280651[] = {element(t_112078, 0.0)}; call(G.h3_5857, undefined, t280651, uint32_t(1)); }) : TX(2)), (truthy(element(t_112078, 1.0)) ? glue({TX(4820), element(t_112078, 1.0), TX(18363)}) : TX(2)), (truthy(get(c2_112075, NM(522), SITE(185435))) ? TX(18364) : TX(2)), TX(17238), (truthy(({ const Value t280654 = get(c2_112075, NM(879), SITE(185438)); truthy(t280654) ? t280654 : get(c2_112075, NM(495), SITE(185439)); })) ? glue({TX(18288), ({ const Value t280652[] = {({ const Value t280653 = get(c2_112075, NM(879), SITE(185436)); truthy(t280653) ? t280653 : get(c2_112075, NM(495), SITE(185437)); })}; call(G.h3_5857, undefined, t280652, uint32_t(1)); }), TX(18275)}) : TX(2)), TX(4882)});
}
// function 177577
Value w21654(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_112308 = c.fn->held_()[0];   
return ({ const Value t281398 = ({ const Value t281396 = more7_112308; ({ const Value t281397[] = {Value(function(w21655, "", 1, {self}, 2))}; invoke(t281396, NM(16), SITE(186185), t281397, uint32_t(1)); }); }); ({ const Value t281399[] = {TX(2)}; invoke(t281398, NM(17), SITE(186186), t281399, uint32_t(1)); }); });
}
// function 177612
Value w21664(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112339 = c[0]; 
return ({ const Value t281539 = self; ({ const Value t281540[] = {c2_112339}; invoke(t281539, NM(1404), SITE(186323), t281540, uint32_t(1)); }); });
}
// pick6 179422
Value w21888(const Call& c) { Globals& G = *now_; (void)c;     Value k_112595 = c[0]; Value o_112596 = c[1]; Value on13_112597 = c[2]; 
Value q2_112598 = f4907(o_112596, (((!truthy(call(G.flatWay_6103, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_6094)) || (equal(G.sheet9_6094, TX(1321)) && equal(get(G.S36_5897, NM(1047), SITE(187559)), TX(2832)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t282809[] = {o_112596}; call(G.long4_6104, undefined, t282809, uint32_t(1)); })) ? (num(global(NM(9), SITE(187557))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(187558))) - 214.0) / 2.0))))));
return glue({TX(18711), get(q2_112598, NM(22), SITE(187560)), TX(4839), ({ const Value t282812 = ({ const Value t282810 = get(q2_112598, NM(198), SITE(187561)); ({ const Value t282811[] = {Value(function(w21889, "", 2, {k_112595, on13_112597, q2_112598}, 2))}; invoke(t282810, NM(16), SITE(187562), t282811, uint32_t(1)); }); }); ({ const Value t282813[] = {TX(2)}; invoke(t282812, NM(17), SITE(187563), t282813, uint32_t(1)); }); }), TX(2740)});
}
// function 179497
Value w21943(const Call& c) { Globals& G = *now_; (void)c;     const Value t283182 = listOf(c[0]); Value w2_112687 = element(t283182, 0.0); Value q2_112688 = element(t283182, 1.0); 
return glue({TX(14461), element(({ const Value t283183 = q2_112688; ({ const Value t283184[] = {regex(TX(18948), "")}; invoke(t283183, NM(20), SITE(187929), t283184, uint32_t(1)); }); }), 0.0), TX(220), ({ const Value t283185[] = {w2_112687}; call(G.way2_6124, undefined, t283185, uint32_t(1)); }), TX(2740)});
}
// function 179597
Value w21984(const Call& c) { Globals& G = *now_; (void)c;     Value e_112726 = c[0]; 
Value k_112727 = get(get(get(e_112726, NM(3609), SITE(188083)), NM(2410), SITE(188084)), NM(77), SITE(188085));
if (!truthy(k_112727)) {
return undefined;
}
Value v_112728 = ({ const Value t283365[] = {get(e_112726, NM(3609), SITE(188086))}; call(G.worth2_6140, undefined, t283365, uint32_t(1)); });
if (truthy(({ const Value t283366 = k_112727; ({ const Value t283367[] = {TX(19075)}; invoke(t283366, NM(369), SITE(188087), t283367, uint32_t(1)); }); }))) {
{
if (equal(k_112727, TX(18834))) {
(void)({ Value t283370 = G.tour_6143; ({ const Value t283369 = add(Value((std::floor((num(({ const Value t283368 = get(G.tour_6143, NM(127), SITE(188088)); truthy(t283368) ? t283368 : Value(0.0); })) / 24.0)) * 24.0)), v_112728); set(t283370, NM(127), t283369, SITE(188089)); t283369; }); });
} else {
(void)({ const Value t283371 = G.tour_6143; ({ const Value t283372[] = {({ const Value t283373 = k_112727; ({ const Value t283374[] = {Value(4.0)}; invoke(t283373, NM(226), SITE(188090), t283374, uint32_t(1)); }); }), v_112728}; invoke(t283371, NM(466), SITE(188091), t283372, uint32_t(2)); }); });
}
return call(G.labels_6141, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_112727, TX(5031))) {
{
(void)({ const Value t283375 = v_112728; set(G.S36_5897, NM(2378), t283375, SITE(188092)); t283375; });
(void)({ const Value t283376 = G.store4_4638; ({ const Value t283377[] = {TX(5031), v_112728}; invoke(t283376, NM(194), SITE(188093), t283377, uint32_t(2)); }); });
}
} else {
if (equal(k_112727, TX(40))) {
{
(void)({ const Value t283378 = G.store4_4638; ({ const Value t283379[] = {add(TX(14061), get(G.S36_5897, NM(135), SITE(188094))), ({ Obj* t283380 = object(2); copyInto(t283380, ({ const Value t283381 = G.store4_4638; ({ const Value t283382[] = {add(TX(14061), get(G.S36_5897, NM(135), SITE(188095))), Value(object())}; invoke(t283381, NM(191), SITE(188096), t283382, uint32_t(2)); }); })); t283380->put(NM(457), Value(Jmax(0.1, num(v_112728)))); Value{t283380}; })}; invoke(t283378, NM(194), SITE(188097), t283379, uint32_t(2)); }); });
(void)({ const double t283383 = Jmax(0.1, num(v_112728)); set(get(get(G.S36_5897, NM(957), SITE(188098)), NM(2172), SITE(188099)), NM(457), Value(t283383), SITE(188100)); t283383; });
(void)({ const Value t283384 = G.host3_5878; ({ const Value t283385[] = {TX(2777), made(SHAPE(1090), {Value(13.0), Value(Jmax(0.1, num(v_112728)))})}; invoke(t283384, NM(2366), SITE(188101), t283385, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t283386 = v_112728; put(get(G.S36_5897, NM(615), SITE(188102)), k_112727, t283386); t283386; });
(void)({ const Value t283387 = G.store4_4638; ({ const Value t283388[] = {TX(2417), get(G.S36_5897, NM(615), SITE(188103))}; invoke(t283387, NM(194), SITE(188104), t283388, uint32_t(2)); }); });
}
}
}
if (!equal(k_112727, TX(40))) {
(void)f6305();
}
(void)call(G.labels_6141, undefined, nullptr, uint32_t(0));
return undefined;
}
// late 179946
Value w22012(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t283607 = (num(({ const Value t283605 = get(G.host3_5878, NM(3609), SITE(188287)); truthy(t283605) ? t283605 : Value(0.0); })) / 48.0); add(Value(t283607), ({ const Value t283606 = get(G.host3_5878, NM(4141), SITE(188288)); truthy(t283606) ? t283606 : Value(0.0); })); })) / 1000.0));
}
// here2 180144
Value w22061(const Call& c) { Globals& G = *now_; (void)c;      
Value l_112793 = call(G.things20_6157, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t283773 = G.focusOn_6158; !truthy(t283773) ? t283773 : ({ const Value t283771 = l_112793; ({ const Value t283772[] = {G.focusOn_6158}; invoke(t283771, NM(292), SITE(188422), t283772, uint32_t(1)); }); }); })) ? G.focusOn_6158 : null);
}
// function 180802
Value w22128(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4271, undefined, nullptr, uint32_t(0));
for (Walk t283971(listed({get(G.tour_6143, NM(144), SITE(188619)), get(G.tour_6143, NM(113), SITE(188620))})); t283971.next();) { Value w_112849 = t283971.now();
if (truthy(w_112849)) {
(void)({ Value t283973; t283973 = ({ const Value t283975 = get(({ const Value t283974[] = {w_112849}; call(G.liveOf_1927, undefined, t283974, uint32_t(1)); }), NM(1372), SITE(188621)); if (t283975.none()) goto L283972; invoke(t283975, NM(193), SITE(188622), nullptr, uint32_t(0)); }); L283972: t283973; });
}
}
return undefined;
}
// function 180960
Value w22132(const Call& c) { (void)c;     Value q2_112853 = c[0]; 
return (truthy(({ Value t283989; t283989 = ({ const Value t283990 = get(q2_112853, NM(1500), SITE(188646)); if (t283990.none()) goto L283988; get(t283990, NM(2451), SITE(188647)); }); L283988: t283989; })) ? get(get(get(q2_112853, NM(1500), SITE(188640)), NM(500), SITE(188641)), NM(3), SITE(188642)) : get(get(get(q2_112853, NM(77), SITE(188643)), NM(500), SITE(188644)), NM(3), SITE(188645)));
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w19, "roadshape.js:67 function"},
{(const void*)f93, "leafwork.js:18 h4"},
{(const void*)w115, "mould.js:23 function"},
{(const void*)w160, "germanykit.js:50 function"},
{(const void*)w186, "waterface.js:36 function"},
{(const void*)f232, "pumproofs.js:48 wordOf"},
{(const void*)f260, "alpsview.js:176 gallery"}, {(const void*)w260, "alpsview.js:176 gallery"},
{(const void*)f284, "germanyland.js:84 Yb"}, {(const void*)w284, "germanyland.js:84 Yb"},
{(const void*)f431, "road.js:190 blind"}, {(const void*)w431, "road.js:190 blind"},
{(const void*)f477, "roadfine.js:35 mirror3"},
{(const void*)f515, "roaddrivers.js:69 manners"},
{(const void*)f541, "massif.js:26 belt2"},
{(const void*)f547, "figure.js:145 figure"},
{(const void*)f549, "figure.js:147 foot8"},
{(const void*)w559, "figure.js:157 function"},
{(const void*)w697, "fauna.js:188 function"},
{(const void*)f794, "stationroom.js:73 I2"}, {(const void*)w794, "stationroom.js:73 I2"},
{(const void*)f835, "stationkinds.js:155 slabPosts"},
{(const void*)w872, "roadstop.js:55 function"},
{(const void*)w962, "stationlocal.js:61 function"},
{(const void*)g1030, "stationlocal.js:110 function"}, {(const void*)w1030, "stationlocal.js:110 function"},
{(const void*)w1126, "stationlocal.js:163 function"},
{(const void*)g1136, "stationwild.js:8 police"}, {(const void*)w1136, "stationwild.js:8 police"},
{(const void*)g1165, "stationwild.js:21 function"}, {(const void*)w1165, "stationwild.js:21 function"},
{(const void*)g1248, "stationwild.js:57 function"}, {(const void*)w1248, "stationwild.js:57 function"},
{(const void*)w1276, "stationwild.js:64 function"},
{(const void*)g1416, "stationplays.js:22 takeIn"}, {(const void*)w1416, "stationplays.js:22 takeIn"},
{(const void*)f1555, "africabeasts.js:105 paintMarks"},
{(const void*)f1628, "carart.js:1193 at15"},
{(const void*)f1629, "carart.js:1194 cut3"},
{(const void*)f1726, "carart.js:1431 ring7"},
{(const void*)f1744, "carart.js:1478 lens5"},
{(const void*)f1757, "cloudpaint.js:73 mass"},
{(const void*)w1901, "roadpaint.js:22 function"},
{(const void*)f1928, "roadpaint.js:60 holes2"},
{(const void*)f1973, "roadpaint.js:85 done2"},
{(const void*)f2010, "light.js:126 put7"},
{(const void*)f2034, "roadview.js:169 lightning"},
{(const void*)w2103, "roadview.js:420 function"},
{(const void*)f2164, "roadview.js:516 top3"},
{(const void*)f2179, "roadview.js:545 h5"},
{(const void*)w2221, "roadview.js:662 function"},
{(const void*)f2323, "roadview.js:197 part2"},
{(const void*)w2360, "roadview.js:229 function"},
{(const void*)f2364, "roadview.js:290 signAt"},
{(const void*)f2429, "roadview.js:799 x"},
{(const void*)f2439, "roadview.js:866 at15"},
{(const void*)w2554, "nevadaview.js:322 Y"},
{(const void*)f2597, "nevadaland.js:108 r"},
{(const void*)w2616, "nevadaland.js:137 function"},
{(const void*)w2617, "nevadaland.js:140 function"},
{(const void*)w2666, "nevadacity.js:131 function"},
{(const void*)w2694, "nevadacity.js:161 function"},
{(const void*)w2735, "africaview.js:91 function"},
{(const void*)w2775, "stalls.js:36 tarp"},
{(const void*)w2798, "africamarket.js:67 function"},
{(const void*)f2846, "asiaview.js:145 seen2"},
{(const void*)f2851, "asiaview.js:155 r"},
{(const void*)w2854, "asiaview.js:162 function"},
{(const void*)f2870, "asiaview.js:199 stilt"},
{(const void*)w2977, "africaplaces.js:108 function"},
{(const void*)f3054, "floridaplaces.js:61 stream3"},
{(const void*)f3094, "floridacity.js:28 r"},
{(const void*)f3148, "mooncity.js:29 towers"},
{(const void*)w3190, "mooncity.js:95 function"},
{(const void*)f3244, "mooncity.js:133 sparks"},
{(const void*)f3289, "mooncity.js:192 G17"},
{(const void*)w3339, "moonsky.js:11 before"},
{(const void*)f3353, "moonsky.js:39 earth"},
{(const void*)f3388, "moonlockview.js:93 strip5"},
{(const void*)f3450, "dreamview.js:76 dress4"}, {(const void*)w3450, "dreamview.js:76 dress4"},
{(const void*)f3558, "japantokyo.js:118 pencil_"}, {(const void*)w3558, "japantokyo.js:118 pencil_"},
{(const void*)f3675, "japansights.js:28 scramble"}, {(const void*)w3675, "japansights.js:28 scramble"},
{(const void*)f3686, "japansights.js:50 lanterngate"}, {(const void*)w3686, "japansights.js:50 lanterngate"},
{(const void*)f3699, "japansights.js:71 levelcrossing"}, {(const void*)w3699, "japansights.js:71 levelcrossing"},
{(const void*)f3715, "japanplaces.js:6 hut7"}, {(const void*)w3715, "japanplaces.js:6 hut7"},
{(const void*)w3740, "japanlittles.js:23 function"},
{(const void*)f3741, "japanlittles.js:41 strollers"},
{(const void*)f3766, "coarse.js:38 crowns"},
{(const void*)w3833, "gorge.js:78 brush"},
{(const void*)f3893, "earth.js:57 patch3"},
{(const void*)f3977, "roofs.js:118 wordCard"},
{(const void*)f4034, "borewall.js:11 wx"},
{(const void*)w4120, "sites.js:341 function"},
{(const void*)f4133, "mend.js:14 on13"},
{(const void*)w4194, "form3.js:21 function"},
{(const void*)w4216, "form3.js:69 function"},
{(const void*)f4385, "lineup.js:11 y"},
{(const void*)w4484, "meet.js:103 function"},
{(const void*)f4486, "meet.js:110 at15"},
{(const void*)f4495, "meet.js:126 chute"}, {(const void*)w4495, "meet.js:126 chute"},
{(const void*)f4497, "meet.js:127 V4"},
{(const void*)f4515, "lines.js:23 spot6"},
{(const void*)f4650, "solid.js:20 f3"},
{(const void*)w4696, "solid.js:61 function"},
{(const void*)w4706, "solid.js:65 function"},
{(const void*)w4754, "solid.js:83 function"},
{(const void*)f4904, "fleet.js:7 build7"},
{(const void*)f4905, "fleet.js:8 add10"},
{(const void*)f4929, "moonview.js:39 h4"},
{(const void*)f4993, "scene.js:233 y"},
{(const void*)f5100, "builder.js:63 over21"},
{(const void*)w5300, "career.js:363 phood"},
{(const void*)f5313, "career.js:402 within3"},
{(const void*)w5492, "career.js:942 function"},
{(const void*)w5573, "shoprudy.js:50 function"},
{(const void*)f5648, "shopollie.js:62 bury"},
{(const void*)w5912, "shopshed.js:201 function"},
{(const void*)w5926, "shopshed.js:219 function"},
{(const void*)w5964, "shopshed.js:263 function"},
{(const void*)w6063, "shopacts.js:46 at"},
{(const void*)w6064, "shopacts.js:47 function"},
{(const void*)w6090, "shopacts.js:76 function"},
{(const void*)f6142, "shoplines.js:39 choose2"},
{(const void*)f6188, "shopdeal.js:95 sold"},
{(const void*)w6234, "shopbig.js:43 function"},
{(const void*)w6255, "shopfilm.js:52 function"},
{(const void*)w6282, "storyart.js:152 live"},
{(const void*)w6379, "main.js:662 still"},
{(const void*)w6408, "units.js:17 set"},
{(const void*)w6409, "units.js:18 v"},
{(const void*)w6502, "draw.js:198 wear"},
{(const void*)f6507, "draw.js:205 pos"},
{(const void*)w6617, "dials2.js:182 function"},
{(const void*)w6628, "dials2.js:211 max"},
{(const void*)w6670, "dials2.js:321 back"},
{(const void*)w6694, "dials2.js:374 function"},
{(const void*)w6765, "dials.js:78 ring"},
{(const void*)w6799, "dials.js:128 bright"},
{(const void*)w6986, "dials.js:446 function"},
{(const void*)w7067, "clocks.js:38 icon"},
{(const void*)w7152, "clocks.js:271 depth"},
{(const void*)w7183, "report.js:13 way"},
{(const void*)w7197, "report.js:20 function"},
{(const void*)w7247, "noise.js:2 mix3"},
{(const void*)w7270, "motion.js:18 calmer"},
{(const void*)w7376, "sightnames.js:50 BOX"},
{(const void*)w7462, "germanyview.js:5 near"},
{(const void*)w7622, "pumproofs.js:25 japan"},
{(const void*)w7684, "germanystation.js:57 function"},
{(const void*)w7707, "germanystation.js:95 function"},
{(const void*)w7745, "alpsview.js:61 function"},
{(const void*)f7769, "alpsview.js:90 hill2"},
{(const void*)w7914, "germanyland.js:6 rhine"},
{(const void*)w7925, "germanyland.js:25 function"},
{(const void*)w7926, "germanyland.js:25 function"},
{(const void*)w7957, "germanyland.js:65 has"},
{(const void*)w8016, "germanyregions.js:48 species"},
{(const void*)w8140, "roadlean.js:14 tipOf"},
{(const void*)w8260, "roadfast.js:77 function"},
{(const void*)w8269, "roadfast.js:82 function"},
{(const void*)w8297, "roadclose.js:76 thin"},
{(const void*)w8311, "roadknown.js:11 pay"},
{(const void*)w8417, "roadround.js:10 side"},
{(const void*)w8529, "figure.js:43 sip"},
{(const void*)w8535, "figure.js:49 lotus"},
{(const void*)w8576, "figure.js:90 rake"},
{(const void*)w8898, "roadstop.js:164 function"},
{(const void*)w8979, "stationmoonrest.js:10 flight"},
{(const void*)w9021, "stationplays.js:98 function"},
{(const void*)g9025, "stationplays.js:101 function"}, {(const void*)w9025, "stationplays.js:101 function"},
{(const void*)w9219, "stationlife.js:201 block"},
{(const void*)w9332, "roadsky.js:41 function"},
{(const void*)w9360, "roadherd.js:17 function"},
{(const void*)w9362, "roadherd.js:17 function"},
{(const void*)w9456, "carart.js:1268 moveTo"},
{(const void*)w9758, "cloudpaint.js:180 rad"},
{(const void*)w9767, "skylight.js:14 DOM7"},
{(const void*)w9812, "weather.js:87 function"},
{(const void*)w10227, "light.js:160 constructor"},
{(const void*)w10310, "roadview.js:163 spotOf"},
{(const void*)w10569, "alpslittles.js:77 eisstock"},
{(const void*)w10588, "alps.js:45 function"},
{(const void*)w10623, "nevadaview.js:20 tube3"},
{(const void*)w10712, "nevadaview.js:258 lyingDog"},
{(const void*)w10743, "nevadaview.js:288 photo"},
{(const void*)w10788, "nevadaland.js:23 share2"},
{(const void*)w10862, "nevadaregions.js:37 function"},
{(const void*)w11082, "nevadalittles.js:53 yoga"},
{(const void*)w11161, "nevadalittles.js:148 oldadit"},
{(const void*)w11198, "nevadacity.js:7 function"},
{(const void*)f11227, "nevadacity.js:65 dep"},
{(const void*)w11281, "africaplants.js:4 stick2"},
{(const void*)f11295, "africaplants.js:18 h4"},
{(const void*)w11307, "africaplants.js:28 aloe"},
{(const void*)w11309, "africaplants.js:29 quiver"},
{(const void*)w11466, "africaview.js:12 rocks2"},
{(const void*)w11533, "africaview.js:71 function"},
{(const void*)w11539, "africaview.js:79 shipwreck"},
{(const void*)w11646, "africamarket.js:56 behind4"},
{(const void*)w11648, "africamarket.js:58 along"},
{(const void*)w11727, "asiaview.js:114 towering"},
{(const void*)w11855, "asiaplaces.js:18 oilpalm"},
{(const void*)w11928, "asiaplaces.js:214 function"},
{(const void*)w12011, "africaplaces.js:146 function"},
{(const void*)w12050, "africaplaces.js:190 woolstore"},
{(const void*)f12054, "africaplaces.js:198 f3"},
{(const void*)w12079, "africaplaces.js:231 function"},
{(const void*)w12086, "africa.js:8 function"},
{(const void*)w12191, "asiabazaar.js:40 room3"},
{(const void*)w12247, "asia.js:34 in"},
{(const void*)w12253, "asia.js:44 species"},
{(const void*)w12270, "asia.js:114 species"},
{(const void*)w12289, "floridaview.js:20 royal"},
{(const void*)w12298, "floridaview.js:29 seaoats"},
{(const void*)w12310, "floridaview.js:31 seaoats"},
{(const void*)w12378, "floridaview.js:209 speedway"},
{(const void*)w12394, "floridaview.js:229 function"},
{(const void*)w12482, "floridaplaces.js:16 grid"},
{(const void*)f12537, "floridaplaces.js:179 r"},
{(const void*)w12592, "floridaplaces.js:231 function"},
{(const void*)w12634, "floridaplaces.js:276 son"},
{(const void*)w12782, "moonplace.js:28 hallAt"},
{(const void*)w12983, "mooncity.js:123 look"},
{(const void*)f13006, "mooncity.js:240 s2"}, {(const void*)w13006, "mooncity.js:240 s2"},
{(const void*)w13024, "moonsky.js:62 dot"},
{(const void*)w13103, "mooncars.js:4 add5"},
{(const void*)w13131, "moonrest.js:9 sacks"},
{(const void*)w13164, "dreamview.js:109 solar"},
{(const void*)w13336, "japantokyo.js:33 function"},
{(const void*)w13421, "japanplaces.js:38 lovehotel"},
{(const void*)w13451, "japanplaces.js:69 waterwheel"},
{(const void*)f13576, "japanlittles.js:109 one9"}, {(const void*)w13576, "japanlittles.js:109 one9"},
{(const void*)w13713, "stamps.js:11 function"},
{(const void*)f13826, "roofs.js:58 g2"},
{(const void*)w13923, "sites.js:16 lettersWide"},
{(const void*)w14034, "sites.js:153 curb"},
{(const void*)w14100, "stakes.js:3 dim9"},
{(const void*)w14159, "moon.js:17 function"},
{(const void*)w14204, "moon.js:68 bore"},
{(const void*)w14222, "moon.js:76 function"},
{(const void*)f14261, "moon.js:115 ro"}, {(const void*)w14261, "moon.js:115 ro"},
{(const void*)w14366, "moon.js:167 bridge"},
{(const void*)w14500, "lineup.js:5 clamp12"},
{(const void*)w14515, "loose.js:5 rnd2"},
{(const void*)w14554, "lines.js:18 place5"},
{(const void*)w14625, "scene.js:96 rowAt"},
{(const void*)w14655, "scene.js:144 function"},
{(const void*)w14841, "scene.js:315 function"},
{(const void*)w14963, "pen.js:45 plate"},
{(const void*)w15044, "traffic.js:137 nose"},
{(const void*)w15048, "traffic.js:142 back"},
{(const void*)w15100, "traffic.js:253 function"},
{(const void*)w15110, "traffic.js:267 first"},
{(const void*)w15168, "traffic.js:357 back"},
{(const void*)w15217, "traffic.js:458 bare3"},
{(const void*)w15237, "traffic.js:475 back"},
{(const void*)w15241, "traffic.js:484 function"},
{(const void*)w15251, "traffic.js:500 nose"},
{(const void*)w15397, "eight.js:158 draw"},
{(const void*)w15494, "young.js:115 bonnet"},
{(const void*)w15513, "young.js:347 front"},
{(const void*)w15522, "young.js:439 rear"},
{(const void*)w15808, "cars2.js:327 draw"},
{(const void*)w15911, "hoods.js:95 draw"},
{(const void*)w16210, "fall.js:17 function"},
{(const void*)w16302, "view.js:81 function"},
{(const void*)w16326, "view.js:141 function"},
{(const void*)w16330, "view.js:143 function"},
{(const void*)w16340, "view.js:161 farSpot"},
{(const void*)w16380, "room.js:52 sh3"},
{(const void*)w16392, "room.js:68 function"},
{(const void*)w16526, "cab.js:72 function"},
{(const void*)w16551, "crash.js:1 bag"},
{(const void*)w16617, "scene.js:160 constructor"},
{(const void*)w16620, "scene.js:163 plan"},
{(const void*)w16690, "scene.js:444 stripes"},
{(const void*)f16736, "scene.js:623 X"},
{(const void*)w16741, "scene.js:633 function"},
{(const void*)w16892, "carbook.js:16 base8"},
{(const void*)w17101, "crowd.js:290 function"},
{(const void*)w17153, "surroundlife.js:51 function"},
{(const void*)w17158, "surroundlife.js:56 function"},
{(const void*)w17239, "surroundlife.js:142 function"},
{(const void*)w17270, "surroundlife.js:174 function"},
{(const void*)w17404, "surround.js:104 function"},
{(const void*)w17412, "surround.js:113 function"},
{(const void*)w17437, "surround.js:139 function"},
{(const void*)w17594, "station.js:93 C6"},
{(const void*)f17666, "station.js:225 make6"},
{(const void*)g17734, "announcer.js:64 function"}, {(const void*)w17734, "announcer.js:64 function"},
{(const void*)w17749, "announcer.js:70 function"},
{(const void*)w17771, "announcer.js:94 function"},
{(const void*)w17871, "stage.js:147 function"},
{(const void*)w18027, "echo.js:5 fades"},
{(const void*)w18031, "roadaid.js:11 clear"},
{(const void*)w18154, "tour.js:214 function"},
{(const void*)w18196, "hello.js:18 arrow"},
{(const void*)w18206, "hello.js:30 function"},
{(const void*)w18308, "story.js:22 cap2"},
{(const void*)w18315, "story.js:30 lines"},
{(const void*)w18337, "story.js:80 then"},
{(const void*)w18422, "story.js:240 only"},
{(const void*)w18443, "story.js:270 act"},
{(const void*)w18593, "career.js:14 clamp31"},
{(const void*)w18644, "career.js:189 plus"},
{(const void*)w18646, "career.js:190 function"},
{(const void*)w18704, "career.js:299 hornAt"},
{(const void*)w18707, "career.js:300 hornsFor"},
{(const void*)w18774, "career.js:485 ok"},
{(const void*)w18852, "career.js:531 jobShow"},
{(const void*)w18917, "career.js:595 scene"},
{(const void*)w19044, "career.js:966 function"},
{(const void*)w19122, "career.js:1020 function"},
{(const void*)w19254, "shoprudy.js:1 still"},
{(const void*)w19286, "shoprudy.js:70 function"},
{(const void*)w19373, "shopway.js:24 until"},
{(const void*)w19380, "shopollie.js:1 DECK"},
{(const void*)w19388, "shopollie.js:1 STORIES"},
{(const void*)w19466, "shopollie.js:87 css10"},
{(const void*)w19494, "shopollie.js:110 function"},
{(const void*)w19645, "shopdrive.js:64 function"},
{(const void*)w19740, "shophome.js:105 answer2"},
{(const void*)f19970, "shoplife.js:20 where"},
{(const void*)w20053, "shoplife.js:43 function"},
{(const void*)w20121, "shopvoice.js:70 hush"},
{(const void*)w20125, "shopsound.js:5 db4"},
{(const void*)w20296, "shopview.js:26 function"},
{(const void*)w20356, "shopdeal.js:55 function"},
{(const void*)w20404, "shopbig.js:65 play"},
{(const void*)w20495, "firstplaces.js:103 end"},
{(const void*)w20615, "firstevening.js:163 function"},
{(const void*)w20630, "firstevening.js:176 heap5"},
{(const void*)w20680, "tin.js:54 sheets"},
{(const void*)w20905, "weekcard.js:147 function"},
{(const void*)w20906, "weekcard.js:147 function"},
{(const void*)w20908, "weekcard.js:147 function"},
{(const void*)w20936, "weekcard.js:170 tint"},
{(const void*)w21033, "storyart.js:42 table9"},
{(const void*)w21050, "storyart.js:63 back"},
{(const void*)w21056, "storyart.js:68 back"},
{(const void*)w21240, "storyart.js:173 function"},
{(const void*)w21295, "storyart.js:194 function"},
{(const void*)w21394, "storyart.js:228 live"},
{(const void*)w21418, "storyart.js:250 skip"},
{(const void*)w21463, "careerview.js:11 num4"},
{(const void*)w21507, "careerview.js:102 click"},
{(const void*)w21546, "careerview.js:152 row"},
{(const void*)w21654, "careerview.js:259 function"},
{(const void*)w21664, "careerview.js:270 function"},
{(const void*)w21888, "main.js:354 pick6"},
{(const void*)w21943, "main.js:393 function"},
{(const void*)w21984, "main.js:424 function"},
{(const void*)w22012, "main.js:466 late"},
{(const void*)w22061, "main.js:495 here2"},
{(const void*)w22128, "main.js:627 function"},
{(const void*)w22132, "main.js:657 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
