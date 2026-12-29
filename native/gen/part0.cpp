#include "game.hpp"
// poly2 7574
Value f42(Value p_6758, Value col_6759, Value L2_6736) { 
return ({ const Value t420 = L2_6736; ({ const Value t421[] = {listed({Value(2.0), p_6758, Value(0.0), col_6759})}; invoke(t420, NM(5), SITE(366), t421, uint32_t(1)); }); });
}
// crest2 11897
double f210(double u_8214, double H6_8202, Value i_8189) { Globals& G = *now_; 
return ((u_8214 < 1.0) ? (((H6_8202 * Jpow(Jmax(0.0, u_8214), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3103[] = {get(i_8189, NM(86), SITE(2014)), Value(21.0), Value((u_8214 * 5.0))}; call(G.noise_30, undefined, t3103, uint32_t(3)); }))) * Jmin(1.0, (u_8214 * 4.0)))) : (((H6_8202 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8214 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3104[] = {get(i_8189, NM(86), SITE(2015)), Value(21.0), Value((u_8214 * 5.0))}; call(G.noise_30, undefined, t3104, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8214 - 1.0) / 1.5))))));
}
// placeName 16889
Value f330(Value r_9056, Value type_9057, Box* NAMES13_8663) { 
return (truthy(({ Value t4753; t4753 = ({ const Value t4754 = get(NAMES13_8663->v, NM(477), SITE(3015)); if (t4754.none()) goto L4752; element(t4754, type_9057); }); L4752: t4753; })) ? ({ Value t4744 = add(({ const Value t4740 = r_9056; ({ const Value t4741[] = {element(element(get(NAMES13_8663->v, NM(477), SITE(3005)), type_9057), 0.0)}; invoke(t4740, NM(274), SITE(3006), t4741, uint32_t(1)); }); }), TX(190)); add(t4744, ({ const Value t4742 = r_9056; ({ const Value t4743[] = {element(element(get(NAMES13_8663->v, NM(477), SITE(3007)), type_9057), 1.0)}; invoke(t4742, NM(274), SITE(3008), t4743, uint32_t(1)); }); })); }) : ({ Value t4751 = ({ const Value t4745 = r_9056; ({ const Value t4746[] = {get(NAMES13_8663->v, NM(75), SITE(3009))}; invoke(t4745, NM(274), SITE(3010), t4746, uint32_t(1)); }); }); add(t4751, ({ const Value t4747 = r_9056; ({ const Value t4748[] = {({ const Value t4750 = element(get(NAMES13_8663->v, NM(76), SITE(3011)), type_9057); truthy(t4750) ? t4750 : ({ Value t4749 = get(NAMES13_8663->v, NM(76), SITE(3012)); element(t4749, get(NAMES13_8663->v, NM(426), SITE(3013))); }); })}; invoke(t4747, NM(274), SITE(3014), t4748, uint32_t(1)); }); })); }));
}
// function 16917
Value w348(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9097 = c.fn->held_()[0]; Box* wished_8682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9098 = f331(j_9097, journeys9_8668, JOURNEYS_8662, seed2_8658); Value H6_9099 = ({ Arr* t4802 = array(2); spread(t4802, ({ const Value t4803 = l_9098; ({ const Value t4804[] = {wished_8682->v}; invoke(t4803, NM(41), SITE(3057), t4804, uint32_t(1)); }); })); t4802->push(f341(element(f331(add(j_9097, Value(1.0)), journeys9_8668, JOURNEYS_8662, seed2_8658), 0.0), seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662)); Value{t4802}; }); Value n3_9100 = lengthOf(l_9098, SITE(3058)); Value first3_9102 = ({ const Value t4805 = l_9098; ({ const Value t4806[] = {Value(function(w350, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4805, NM(480), SITE(3059), t4806, uint32_t(1)); }); }); double last3_9103 = (less(first3_9102, Value(0.0), 0) ? (-1.0) : ({ double t4811 = (num(lengthOf(l_9098, SITE(3060))) - 1.0); (t4811 - num(({ const Value t4809 = ({ const Value t4808 = ({ Arr* t4807 = array(1); spread(t4807, l_9098); Value{t4807}; }); invoke(t4808, NM(187), SITE(3061), nullptr, uint32_t(0)); }); ({ const Value t4810[] = {Value(function(w351, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4809, NM(480), SITE(3062), t4810, uint32_t(1)); }); }))); }));
{ double i_9108 = (num(n3_9100) - 1.0);
for (; (i_9108 > Jmax(0.0, last3_9103)); (i_9108 = (i_9108 - 1.0))) {
(void)({ double t4817 = i_9108; ({ const Value t4816 = ({ const Value t4813[] = {element(H6_9099, i_9108), Value(({ Value t4814 = element(H6_9099, (i_9108 + 1.0)); (num(t4814) - f349(element(l_9098, i_9108), REG_8661)); })), ({ Value t4815 = element(H6_9099, (i_9108 + 1.0)); add(t4815, Value(f349(element(l_9098, i_9108), REG_8661))); })}; call(G.clamp_25, undefined, t4813, uint32_t(3)); }); put(H6_9099, Value(t4817), t4816); t4816; }); });
} }
{ double i_9109 = 1.0;
for (; ({ double t4819 = i_9109; (t4819 <= ((last3_9103 < 0.0) ? (num(n3_9100) - 1.0) : last3_9103)); }); (i_9109 = (i_9109 + 1.0))) {
(void)({ double t4824 = i_9109; ({ const Value t4823 = ({ const Value t4820[] = {element(H6_9099, i_9109), Value(({ Value t4821 = element(H6_9099, (i_9109 - 1.0)); (num(t4821) - f349(element(l_9098, (i_9109 - 1.0)), REG_8661)); })), ({ Value t4822 = element(H6_9099, (i_9109 - 1.0)); add(t4822, Value(f349(element(l_9098, (i_9109 - 1.0)), REG_8661))); })}; call(G.clamp_25, undefined, t4820, uint32_t(3)); }); put(H6_9099, Value(t4824), t4823); t4823; }); });
} }
return H6_9099;
}
// function 17413
Value w390(const Call& c) { (void)c;     Value R3_9230 = c[0]; 
return ({ const Value t5007 = get(R3_9230, NM(488), SITE(3225)); !t5007.none() ? t5007 : Value((truthy(get(R3_9230, NM(458), SITE(3226))) ? 9.0 : 0.0)); });
}
// tubes 17941
Value f432(Value c2_9497, Value l_9498, Value T4_9499, Value paint4_9500, Value w_9501) { Globals& G = *now_; 
(void)({ const Value t5495 = TX(72); set(c2_9497, NM(139), t5495, SITE(3558)); t5495; });
for (Walk t5496(l_9498); t5496.next();) { const Value t5497 = listOf(t5496.now()); Value a2_9502 = element(t5497, 0.0); Value b_9503 = element(t5497, 1.0); Value x_9504 = element(t5497, 2.0); Value y_9505 = element(t5497, 3.0); Value t_9506 = element(t5497, 4.0); Value col_9507 = element(t5497, 5.0);
{
(void)({ const Value t5499 = (truthy(col_9507) ? ({ const Value t5498[] = {col_9507}; call(T4_9499, undefined, t5498, uint32_t(1)); }) : paint4_9500); set(c2_9497, NM(140), t5499, SITE(3559)); t5499; });
(void)({ const Value t5501 = ({ const Value t5500[] = {t_9506, Value((num(w_9501) * 0.9))}; call(G.max_562, undefined, t5500, uint32_t(2)); }); set(c2_9497, NM(144), t5501, SITE(3560)); t5501; });
(void)({ const Value t5502[] = {c2_9497, listed({listed({a2_9502, b_9503}), listed({x_9504, y_9505})})}; call(G.line2_574, undefined, t5502, uint32_t(2)); });
(void)({ const Value t5503 = c2_9497; invoke(t5503, NM(145), SITE(3561), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high 22152
double f483(double a2_9994, double b_9995, double v_9996, Value gap3_9997) { Globals& G = *now_; if (missing(gap3_9997)) gap3_9997 = Value(0.55); 
if ((a2_9994 < 2.0)) {
return 0.0;
}
Value w_9998 = add(add(gap3_9997, Value(0.9)), Value((0.1 * a2_9994))); double u_9999 = Jmax(0.0, (v_9996 - (0.035 * a2_9994)));
return (({ double t6677 = (num(({ const Value t6676[] = {Value(a2_9994), Value(2.0), Value(34.0)}; call(G.ease_28, undefined, t6676, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_9994 - 34.0))) / 95.0))); (t6677 * std::exp((((-b_9995) * b_9995) / (num(w_9998) * num(w_9998))))); }) * std::exp((((-u_9999) * u_9999) / (0.3 + ((0.0016 * a2_9994) * a2_9994)))));
}
// function 22523
Value w498(const Call& c) { (void)c;   const Value c2_10045 = c.fn->held_()[0];  Value q2_10129 = c[0]; Value i_10130 = c[1]; 
return ({ const Value t7013 = c2_10045; const Value t7014 = element(t7013, (truthy(i_10130) ? TX(89) : TX(90))); ({ const Value t7015[] = {element(q2_10129, 0.0), element(q2_10129, 1.0)}; call(t7014, t7013, t7015, uint32_t(2)); }); });
}
// leg3 22566
Value f504(Value q2_10146, Value far6_10147, Value hx7_10060, Value h4_10059, Value P14_10057, bool going2_10056, Value bone2_10075, Value shorts_10082, Value o_10049, Value skin3_10069, Value tr_10067, bool big3_10058, Value tint4_10054, Value shoe_10070, Box* few_10071, Value got_10072, Value c2_10045, Value line8_10055, double w_10052) { Globals& G = *now_; 
Value a2_10148 = listed({add(hx7_10060, Value((truthy(far6_10147) ? (-0.02) : 0.02))), h4_10059}); Value b_10149 = (truthy(get(P14_10057, NM(618), SITE(4803))) ? listed({add(element(q2_10146, 0.0), hx7_10060), add(h4_10059, element(q2_10146, 1.0))}) : listed({add(element(q2_10146, 0.0), Value((going2_10056 ? 0.0 : 0.0))), add(element(q2_10146, 1.0), Value(0.05))})); const Value t7053 = listOf(({ const Value t7051[] = {a2_10148, b_10149, Value(0.432), Value(0.422), Value((truthy(({ const Value t7052 = get(P14_10057, NM(639), SITE(4804)); !truthy(t7052) ? t7052 : Value(!truthy(far6_10147)); })) ? 1.0 : 1.0))}; call(G.joint_724, undefined, t7051, uint32_t(5)); })); Value kn_10150 = element(t7053, 0.0); Value ft_10151 = element(t7053, 1.0);
if (less(get(P14_10057, NM(620), SITE(4805)), Value(1.2), 1)) {
{
(void)({ const Value t7055 = ({ const Value t7054[] = {element(a2_10148, 0.0), element(ft_10151, 0.0), Value(0.5)}; call(G.mix3_717, undefined, t7054, uint32_t(3)); }); put(kn_10150, Value(0.0), t7055); t7055; });
(void)({ const Value t7057 = add(({ const Value t7056[] = {element(a2_10148, 1.0), element(ft_10151, 1.0), Value(0.5)}; call(G.mix3_717, undefined, t7056, uint32_t(3)); }), Value(0.02)); put(kn_10150, Value(1.0), t7057); t7057; });
}
}
(void)({ Value t7060 = listed({a2_10148, kn_10150, ft_10151}); f497(t7060, Value(0.125), (truthy(({ const Value t7059 = shorts_10082; truthy(t7059) ? t7059 : ({ const Value t7058 = get(o_10049, NM(120), SITE(4806)); !truthy(t7058) ? t7058 : Value(!truthy(get(o_10049, NM(622), SITE(4807)))); }); })) ? skin3_10069 : tr_10067), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
if (truthy(({ const Value t7065 = ({ const Value t7064 = ({ Value t7062; t7062 = ({ const Value t7063 = get(o_10049, NM(622), SITE(4808)); if (t7063.none()) goto L7061; get(t7063, NM(554), SITE(4809)); }); L7061: t7062; }); !truthy(t7064) ? t7064 : Value(!truthy(far6_10147)); }); !truthy(t7065) ? t7065 : Value(big3_10058); }))) {
(void)({ Value t7067 = listed({a2_10148, kn_10150, ft_10151}); f499(t7067, 0.03, ({ const Value t7066[] = {get(get(o_10049, NM(622), SITE(4810)), NM(554), SITE(4811))}; call(tint4_10054, undefined, t7066, uint32_t(1)); }), c2_10045, w_10052); });
}
if (truthy(shorts_10082)) {
(void)f497(listed({a2_10148, ({ const Value t7068[] = {a2_10148, kn_10150, Value(0.9)}; call(G.mid2_720, undefined, t7068, uint32_t(3)); })}), Value(0.15), tr_10067, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052);
}
(void)f497(listed({ft_10151, listed({({ Value t7069 = element(ft_10151, 0.0); add(t7069, Value((truthy(get(P14_10057, NM(618), SITE(4812))) ? 0.0 : 0.11))); }), ({ Value t7070 = element(ft_10151, 1.0); add(t7070, Value((truthy(get(P14_10057, NM(618), SITE(4813))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10070, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052);
return undefined;
}
// function 27268
Value w751(const Call& c) { (void)c;     Value e_11514 = c[0]; Value g_11515 = c[1]; 
return Value(({ Value t12197 = element(g_11515, 0.0); (num(t12197) - num(element(e_11514, 0.0))); }));
}
// function 28764
Value w866(const Call& c) { (void)c;     Value a2_12081 = c[0]; 
return ({ const Value t13684 = a2_12081; ({ const Value t13685[] = {Value(1.0), made(SHAPE(175), {Value(1.7)})}; invoke(t13684, NM(904), SITE(8671), t13685, uint32_t(2)); }); });
}
// function 29713
Value w1031(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0]; const Value p_12422 = c.fn->held_()[1]; const Value d_12423 = c.fn->held_()[2];  Value a2_12424 = c[0]; Value i_12425 = c[1]; 
return ({ const Value t15780 = Value(function(w1032, "", 0, {S37_12417, i_12425, a2_12424, p_12422, d_12423}, 0)); call(t15780, undefined, nullptr, uint32_t(0)); });
}
// function 30364
Value w1125(const Call& c) { (void)c;     Value a2_12628 = c[0]; 
(void)({ const double t17266 = 1.0; set(a2_12628, NM(96), Value(t17266), SITE(11096)); t17266; });
(void)({ const Value t17268 = ({ const Value t17267 = TX(780); set(a2_12628, NM(438), t17267, SITE(11097)); t17267; }); set(a2_12628, NM(95), t17268, SITE(11098)); t17268; });
(void)({ const Value t17269 = ({ 0.0; undefined; }); set(a2_12628, NM(10), t17269, SITE(11099)); t17269; });
return undefined;
}
// function 33882
Value w1396(const Call& c) { (void)c;     Value a2_13401 = c[0]; Value i_13402 = c[1]; 
return ({ const Value t22486 = a2_13401; ({ const Value t22487[] = {(truthy(double(i32(num(i_13402)) & i32(1.0))) ? TX(610) : TX(50)), Value(7.0), made(SHAPE(98), {(truthy(double(i32(num(i_13402)) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; }))})}; invoke(t22486, NM(902), SITE(14523), t22487, uint32_t(3)); }); });
}
// function 35254
Value w1442(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13610 = c.fn->held_()[0];  Value x2_13617 = c[0]; 
return ({ const Value t23071[] = {Value((1.5 - (num(({ const Value t23072[] = {Value((num(get(a2_13610, NM(0), SITE(14971))) - num(x2_13617)))}; call(G.abs7_1023, undefined, t23072, uint32_t(1)); })) / 6.0)))}; call(G.clamp5_1027, undefined, t23071, uint32_t(1)); });
}
// seam 42122
Value f1607(Value q2_14899, double w_14900, double al_14901, Value lit6_14784, Value lum2_14770, Value ctx_14749, Value o_14754, double u_14775, Value base9_14777, Value topL_14780, Value footL_14781, Value fill_14769, Value d_14756) { 
if ((!truthy(q2_14899) || !truthy(lengthOf(lit6_14784, SITE(17090))))) {
return undefined;
}
(void)({ const Value t25905 = (less(lum2_14770, Value(0.1), 0) ? TX(1482) : TX(1486)); set(ctx_14749, NM(140), t25905, SITE(17091)); t25905; });
(void)f1589(Value(w_14900), Value((al_14901 * 0.85)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25906 = ctx_14749; ({ const Value t25907[] = {q2_14899}; invoke(t25906, NM(145), SITE(17092), t25907, uint32_t(1)); }); });
if (!truthy(({ const Value t25908 = get(o_14754, NM(1015), SITE(17093)); !truthy(t25908) ? t25908 : Value((w_14900 > 1.3)); }))) {
(void)f1606(q2_14899, (w_14900 * 0.8), (al_14901 * 0.38), 0.0, lit6_14784, ctx_14749, u_14775, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756, base9_14777);
}
return undefined;
}
// function 49911
Value w1796(const Call& c) { (void)c;   const Value X_16722 = c.fn->held_()[0];  Value q2_16723 = c[0]; 
return Value((less(X_16722, get(q2_16723, NM(75), SITE(19409)), 3) && less(X_16722, get(q2_16723, NM(76), SITE(19410)), 0)));
}
// lane3 50001
Value f1803(double l_16780, double n3_16776, Value world_16681) { 
return ((l_16780 < n3_16776) ? Value(function(w1804, "", 0, {Value(l_16780)}, 2)) : Value(function(w1805, "", 1, {world_16681, Value(l_16780), Value(n3_16776)}, 2)));
}
// drawRoad 51935
Value f1924(Value c2_17714_p, Value box10_17715, Value world_17716, Value st4_17717) { Globals& G = *now_; Box* c2_17714 = box(c2_17714_p); Box* rests_17718 = box();
Box* w_17719 = box();
Box* mo_17721 = box();
Box* own8_17722 = box();
Box* vel_17723 = box();
Box* v_17724 = box();
Box* dz_17727 = box();
Box* RG_17728 = box();
Box* time_17729 = box();
Box* gone__17730 = box();
Box* turn4_17731 = box();
Box* land_17732 = box();
Box* len_17733 = box();
Box* k_17734 = box();
Box* f3_17735 = box();
Box* s2_17737 = box();
Box* bored_17739 = box();
Box* here3_17742 = box();
Box* eye3_17743 = box();
Box* H0_17744 = box();
Box* carX_17745 = box();
Box* yh_17747 = box();
Box* bot_17748 = box();
Box* right_17749 = box();
Box* PX_17750 = box();
Box* PY_17751 = box();
Box* view10_17752 = box();
Box* sky2_17753 = box();
Box* sunEl_17754 = box();
Box* sunD_17755 = box();
Box* sunX_17756 = box();
Box* facing_17758 = box();
Box* doy_17760 = box();
Box* autumn2_17761 = box();
Box* bare6_17762 = box();
Box* snow2_17763 = box();
Box* white2_17765 = box();
Box* ra_17766 = box();
Box* rb_17767 = box();
Box* rt_17768 = box();
Box* here__17769 = box();
Box* L2_17771 = box();
Box* WX_17772 = box();
Box* SUN2_17773 = box();
Box* SOFT7_17774 = box();
Box* CASTS_17775 = box();
Box* ROW6_17776 = box();
Box* onGround_17777 = box();
Box* bore_17778 = box();
Box* need3_17779 = box();
Box* lampK_17781 = box();
Box* highK_17782 = box();
Box* stopK_17783 = box();
Box* lamps3_17784 = box();
Box* glare_17786 = box();
Box* hour_17787 = box();
Box* thick_17788 = box();
Box* win3_17791 = box();
Box* now3_17793 = box();
Box* LEAFS2_17796 = box();
Box* GOLDS_17797 = box();
Box* snowy7_17800 = box();
Box* frost_17801 = box();
Box* dry6_17802 = box();
Box* ground4_17804 = box();
Box* rock3_17805 = box();
Box* pale2_17806 = box();
Box* line8_17807 = box();
Box* airy2_17809 = box();
Box* tone3_17811 = box();
Box* smear_17812 = box();
Box* SP_17813 = box();
Box* dew_17814 = box();
Box* big3_17815 = box();
Box* note2_17816 = box();
Box* kit__17818 = box();
Box* keep4_17822 = box();
Box* water5_17827 = box();
Box* inTunnel_17828 = box();
Box* seaNow_17836 = box();
Box* FARS2_17841 = box();
Box* motor_17842 = box();
Box* X02_17846 = box();
Box* X12_17847 = box();
Box* near13_17854 = box();
Box* tunnels_17856 = box();
Box* stations_17857 = box();
Box* stop2_17858 = box();
Box* blocked_17860 = box();
Box* clearOf_17861 = box();
Box* Y_17870 = box();
Box* B12_17871 = box();
Box* hot3_17940 = box();
Box* T4_17950 = box();
Box* out8_17951 = box();
Box* zMe_17952 = box();
Box* me_17953 = box();
Box* carY_17964 = box();
Box* myX_17965 = box();
Box* pitch_17966 = box();
Box* mine5_17969 = box();
Box* across2_17881 = box();
Box* lives_17909 = box();
Box* looks_17912 = box();
Box* folk3_17913 = box();
Box* stroll2_17914 = box();
Box* animal_17915 = box();
Box* herd_17917 = box();
Box* dust2_17918 = box();
Box* blinkOn_17919 = box();
Box* along3_17920 = box();
Box* board9_17944 = box();
Box* ride4_17957 = box();
Box* veh_17959 = box();
Box* headlamp_17961 = box();
across2_17881->v = Value(function(w1944, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 0));
Value forest_17888 = Value(function(w1957, "forest", 6, {world_17716, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(Y_17870), 0), Value(reinterpret_cast<uint64_t>(B12_17871), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(SP_17813), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 0));
Value fronts14_17897 = Value(function(w1977, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), world_17716, Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
Value trees2_17899 = Value(function(w1982, "trees2", 2, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), world_17716, Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(blocked_17860), 0), st4_17717, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(GOLDS_17797), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(SUN2_17773), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(CASTS_17775), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17796), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(sunD_17755), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(ROW6_17776), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(tunnels_17856), 0), Value(reinterpret_cast<uint64_t>(stations_17857), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 0));
Value rested_17907 = Value(function(w2029, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0)}, 0));
lives_17909->v = Value(function(w2033, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17796), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(gone__17730), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 0));
looks_17912->v = Value(function(w2042, "looks", 1, {world_17716}, 0));
folk3_17913->v = Value(function(w2044, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
stroll2_17914->v = Value(function(w2046, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
animal_17915->v = Value(function(w2047, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
herd_17917->v = Value(function(w2051, "herd", 2, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
dust2_17918->v = Value(function(w2053, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717}, 0));
blinkOn_17919->v = Value(function(w2054, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_17729), 0)}, 0));
along3_17920->v = Value(function(w2055, "along3", 3, {}, 0));
Value rail2_17936 = Value(function(w2085, "rail2", 6, {Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 0));
Value posts3_17942 = Value(function(w2101, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), world_17716, Value(reinterpret_cast<uint64_t>(blocked_17860), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(stop2_17858), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(hot3_17940), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(tunnels_17856), 0), Value(reinterpret_cast<uint64_t>(stations_17857), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
board9_17944->v = Value(function(w2105, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 0));
Value laneTxt_17945 = Value(function(w2106, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 0));
Value sign4_17946 = Value(function(w2107, "sign4", 2, {world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(board9_17944), 0), st4_17717, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 0));
ride4_17957->v = Value(function(w2120, "ride4", 2, {world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 0));
veh_17959->v = Value(function(w2122, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), world_17716, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 0));
headlamp_17961->v = Value(function(w2135, "headlamp", 8, {world_17716, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 0));
Value self2_17970 = Value(function(w2137, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(zMe_17952), 0), world_17716, Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(me_17953), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(myX_17965), 0), Value(reinterpret_cast<uint64_t>(carY_17964), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(stopK_17783), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(bored_17739), 0), st4_17717, Value(reinterpret_cast<uint64_t>(T4_17950), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(pitch_17966), 0), Value(reinterpret_cast<uint64_t>(mine5_17969), 0), Value(reinterpret_cast<uint64_t>(out8_17951), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0)}, 0));
const Value t31484 = box10_17715; needObject(t31484); w_17719->v = get(t31484, NM(30), SITE(20266)); Value h4_17720 = get(t31484, NM(167), SITE(20267)); mo_17721->v = (truthy(({ Value t31486; t31486 = ({ const Value t31487 = get(st4_17717, NM(1322), SITE(20269)); if (t31487.none()) goto L31485; get(t31487, NM(81), SITE(20270)); }); L31485: t31486; })) ? get(st4_17717, NM(1322), SITE(20268)) : null); own8_17722->v = get(st4_17717, NM(64), SITE(20271)); vel_17723->v = ({ const Value t31488 = get(st4_17717, NM(150), SITE(20272)); truthy(t31488) ? t31488 : Value(0.0); }); v_17724->v = Value(std::fabs(num(vel_17723->v))); Value off3_17725 = ({ const Value t31489 = get(st4_17717, NM(833), SITE(20273)); truthy(t31489) ? t31489 : Value(0.0); }); Value nearer_17726 = ({ const Value t31490 = get(st4_17717, NM(183), SITE(20274)); truthy(t31490) ? t31490 : Value(0.0); }); dz_17727->v = Value((num(add(off3_17725, (truthy(mo_17721->v) ? get(mo_17721->v, NM(513), SITE(20275)) : Value(0.0)))) - num(nearer_17726))); RG_17728->v = get(get(world_17716, NM(63), SITE(20276)), NM(371), SITE(20277)); time_17729->v = ({ const Value t31491 = get(st4_17717, NM(105), SITE(20278)); truthy(t31491) ? t31491 : Value(0.0); }); gone__17730->v = ({ const Value t31494 = ({ const Value t31493 = world_17716; Value t31492 = get(t31493, NM(908), SITE(20279)); if (!truthy(t31492)) { t31492 = construct(G.Gone_234, nullptr, uint32_t(0)); set(t31493, NM(908), t31492, SITE(20280)); } t31492; }); ({ const Value t31495[] = {({ const Value t31496 = get(st4_17717, NM(105), SITE(20281)); truthy(t31496) ? t31496 : Value(0.0); })}; invoke(t31494, NM(484), SITE(20282), t31495, uint32_t(1)); }); }); turn4_17731->v = Value(function(w2153, "turn4", 2, {Value(reinterpret_cast<uint64_t>(gone__17730), 0)}, 2)); land_17732->v = ({ const Value t31497 = global(NM(2), SITE(20283)); ({ const Value t31498[] = {({ const Value t31499[] = {world_17716}; call(G.landOf_1578, undefined, t31499, uint32_t(1)); }), made(SHAPE(342), {({ const Value t31500 = get(st4_17717, NM(105), SITE(20284)); truthy(t31500) ? t31500 : Value(0.0); })})}; invoke(t31497, NM(406), SITE(20285), t31498, uint32_t(2)); }); }); len_17733->v = ({ const Value t31501 = get(st4_17717, NM(11), SITE(20286)); truthy(t31501) ? t31501 : Value(4.5); }); k_17734->v = Value(({ Value t31507 = ({ const Value t31505 = get(st4_17717, NM(137), SITE(20287)); truthy(t31505) ? t31505 : Value(({ Value t31503 = ({ const Value t31502[] = {Value((num(w_17719->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp_25, undefined, t31502, uint32_t(3)); }); double t31504 = (num(h4_17720) / 11.5); Jmin(Jmin(num(t31503), t31504), ((num(w_17719->v) * 0.5) / num(len_17733->v))); })); }); (num(t31507) * num(({ const Value t31506 = get(st4_17717, NM(1323), SITE(20288)); truthy(t31506) ? t31506 : Value(1.0); }))); })); f3_17735->v = Value((num(k_17734->v) * num(G.D4_1536))); double aim2_17736 = (num(({ Value t31508 = G.D4_1536; add(t31508, (truthy(mo_17721->v) ? get(mo_17721->v, NM(513), SITE(20289)) : Value(0.0))); })) - num(nearer_17726)); s2_17737->v = ({ double t31515 = ({ double t31513 = (num(own8_17722->v) - num((truthy(mo_17721->v) ? ({ Value t31511 = ({ const Value t31509 = mo_17721->v; ({ const Value t31510[] = {w_17719->v, Value((num(f3_17735->v) / aim2_17736))}; invoke(t31509, NM(1324), SITE(20290), t31510, uint32_t(2)); }); }); add(t31511, Value((num(get(mo_17721->v, NM(202), SITE(20291))) / num(k_17734->v)))); }) : Value(0.0)))); (t31513 + ((((0.5 - num(({ const Value t31512 = get(st4_17717, NM(6), SITE(20292)); truthy(t31512) ? t31512 : Value(0.34); }))) * num(w_17719->v)) * aim2_17736) / num(f3_17735->v))); }); add(Value(t31515), ({ const Value t31514 = get(st4_17717, NM(70), SITE(20293)); truthy(t31514) ? t31514 : Value(0.0); })); });
Value place8_17738 = ({ const Value t31516 = world_17716; ({ const Value t31517[] = {own8_17722->v, get(st4_17717, NM(104), SITE(20294))}; invoke(t31516, NM(6), SITE(20295), t31517, uint32_t(2)); }); }); bored_17739->v = get(place8_17738, NM(432), SITE(20296)); Value beside4_17740 = ({ const Value t31519 = bored_17739->v; !truthy(t31519) ? t31519 : (({ double t31518 = (num(own8_17722->v) - num(get(bored_17739->v, NM(64), SITE(20299)))); (t31518 < (num(get(bored_17739->v, NM(65), SITE(20300))) - num(own8_17722->v))); }) ? Value((num(get(bored_17739->v, NM(64), SITE(20297))) - 1.0)) : add(get(bored_17739->v, NM(65), SITE(20298)), Value(1.0))); }); Value deep4_17741 = ({ const Value t31523 = ({ const Value t31521 = bored_17739->v; !truthy(t31521) ? t31521 : Value((({ Value t31520 = get(st4_17717, NM(64), SITE(20301)); (num(t31520) - num(get(bored_17739->v, NM(64), SITE(20302)))); }) > 40.0)); }); !truthy(t31523) ? t31523 : Value((({ Value t31522 = get(bored_17739->v, NM(65), SITE(20303)); (num(t31522) - num(get(st4_17717, NM(64), SITE(20304)))); }) > 50.0)); }); here3_17742->v = (truthy(({ const Value t31529 = ({ const Value t31528 = ({ const Value t31527 = bored_17739->v; !truthy(t31527) ? t31527 : Value(!truthy(deep4_17741)); }); !truthy(t31528) ? t31528 : Value(!truthy(get(st4_17717, NM(1325), SITE(20307)))); }); !truthy(t31529) ? t31529 : Value(!truthy(get(bored_17739->v, NM(1315), SITE(20308)))); })) ? ({ const Value t31524[] = {place8_17738, ({ const Value t31525 = world_17716; ({ const Value t31526[] = {beside4_17740, get(st4_17717, NM(104), SITE(20305))}; invoke(t31525, NM(6), SITE(20306), t31526, uint32_t(2)); }); })}; call(G.airOf_1599, undefined, t31524, uint32_t(2)); }) : place8_17738); eye3_17743->v = ({ const Value t31533 = ({ Value t31531; t31531 = ({ const Value t31532 = get(get(world_17716, NM(63), SITE(20309)), NM(1326), SITE(20310)); if (t31532.none()) goto L31530; get(t31532, NM(783), SITE(20311)); }); L31530: t31531; }); truthy(t31533) ? t31533 : get(G.CAM_1534, NM(783), SITE(20312)); }); H0_17744->v = ({ Value t31534 = add(get(here3_17742->v, NM(344), SITE(20313)), eye3_17743->v); add(t31534, Value((truthy(mo_17721->v) ? (num(get(mo_17721->v, NM(203), SITE(20314))) / num(k_17734->v)) : 0.0))); }); carX_17745->v = ({ Value t31537 = ({ Value t31535 = get(box10_17715, NM(0), SITE(20315)); add(t31535, Value((num(w_17719->v) / 2.0))); }); add(t31537, ({ const Value t31536 = get(st4_17717, NM(718), SITE(20316)); truthy(t31536) ? t31536 : Value(0.0); })); }); Value roadY_17746 = ({ Value t31543 = get(box10_17715, NM(33), SITE(20317)); add(t31543, Value((num(h4_17720) * num(({ const Value t31542 = ({ const Value t31541 = get(st4_17717, NM(429), SITE(20318)); truthy(t31541) ? t31541 : ({ Value t31539; t31539 = ({ const Value t31540 = get(get(world_17716, NM(63), SITE(20319)), NM(1326), SITE(20320)); if (t31540.none()) goto L31538; get(t31540, NM(429), SITE(20321)); }); L31538: t31539; }); }); truthy(t31542) ? t31542 : Value(0.8); }))))); }); yh_17747->v = Value((num(roadY_17746) - (num(k_17734->v) * num(eye3_17743->v)))); bot_17748->v = add(get(box10_17715, NM(33), SITE(20322)), h4_17720); right_17749->v = add(get(box10_17715, NM(0), SITE(20323)), w_17719->v);
PX_17750->v = Value(function(w2154, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)); PY_17751->v = Value(function(w2155, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)); view10_17752->v = ({ const Value t31546 = get(st4_17717, NM(296), SITE(20324)); !t31546.none() ? t31546 : Value((num(({ const Value t31544 = world_17716; ({ const Value t31545[] = {s2_17737->v}; invoke(t31544, NM(390), SITE(20325), t31545, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_17753->v = ({ const Value t31548 = (({ Value t31547 = get(st4_17717, NM(296), SITE(20326)); equal(t31547, ({ 0.0; undefined; })); }) ? G.swing_1518 : G.real_1519); ({ const Value t31549[] = {({ const Value t31550 = world_17716; ({ const Value t31551[] = {get(st4_17717, NM(104), SITE(20327))}; invoke(t31550, NM(295), SITE(20328), t31551, uint32_t(1)); }); }), view10_17752->v}; call(t31548, undefined, t31549, uint32_t(2)); }); }); sunEl_17754->v = Value(({ Value t31552 = get(get(sky2_17753->v, NM(230), SITE(20329)), NM(298), SITE(20330)); (num(t31552) / G.RAD7_1533); }));
sunD_17755->v = ({ const Value t31553 = Value(function(w2156, "", 1, {}, 2)); ({ const Value t31554[] = {Value((num(get(get(sky2_17753->v, NM(230), SITE(20331)), NM(301), SITE(20332))) - num(view10_17752->v)))}; call(t31553, undefined, t31554, uint32_t(1)); }); }); sunX_17756->v = ({ Value t31557 = ({ Value t31555 = get(box10_17715, NM(0), SITE(20333)); add(t31555, Value((num(w_17719->v) / 2.0))); }); add(t31557, Value((num(f3_17735->v) * num((truthy(get(st4_17717, NM(40), SITE(20334))) ? sunD_17755->v : Value(std::tan(num(({ const Value t31556[] = {sunD_17755->v, Value((-1.35)), Value(1.35)}; call(G.clamp_25, undefined, t31556, uint32_t(3)); }))))))))); }); facing_17758->v = Value((1.0 - num(({ const Value t31558[] = {Value(std::fabs(num(sunD_17755->v))), Value(0.9), Value(1.35)}; call(G.ease_28, undefined, t31558, uint32_t(3)); }))));
doy_17760->v = Value(Jmod(num(({ Value t31559 = get(world_17716, NM(327), SITE(20335)); add(t31559, Value((num(get(st4_17717, NM(104), SITE(20336))) / 24.0))); })), 365.0)); autumn2_17761->v = Value((truthy(get(get(world_17716, NM(63), SITE(20337)), NM(1327), SITE(20338))) ? 0.0 : ({ Value t31562 = ({ const Value t31560[] = {doy_17760->v, Value(262.0), Value(290.0)}; call(G.ease_28, undefined, t31560, uint32_t(3)); }); (num(t31562) * (1.0 - num(({ const Value t31561[] = {doy_17760->v, Value(318.0), Value(335.0)}; call(G.ease_28, undefined, t31561, uint32_t(3)); })))); }))); bare6_17762->v = Value((truthy(get(get(world_17716, NM(63), SITE(20339)), NM(1327), SITE(20340))) ? 0.0 : ({ Value t31565 = ({ const Value t31563[] = {doy_17760->v, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t31563, uint32_t(3)); }); Jmax(num(t31565), (1.0 - num(({ const Value t31564[] = {doy_17760->v, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t31564, uint32_t(3)); })))); })));
snow2_17763->v = ({ const Value t31566[] = {get(world_17716, NM(63), SITE(20341)), doy_17760->v}; call(G.snowAt_550, undefined, t31566, uint32_t(2)); }); double cap3_17764 = Jmin(num(snow2_17763->v), num(({ const Value t31567 = get(get(world_17716, NM(63), SITE(20342)), NM(589), SITE(20343)); truthy(t31567) ? t31567 : Value(9000000000.0); }))); white2_17765->v = Value(({ double t31575 = ({ Value t31570 = ({ const Value t31568[] = {get(here3_17742->v, NM(344), SITE(20344)), Value((num(snow2_17763->v) - 160.0)), add(snow2_17763->v, Value(120.0))}; call(G.ease_28, undefined, t31568, uint32_t(3)); }); (num(t31570) * (1.0 - num(({ const Value t31569[] = {get(here3_17742->v, NM(84), SITE(20345)), Value(6.5), Value(12.0)}; call(G.ease_28, undefined, t31569, uint32_t(3)); })))); }); Jmax(t31575, num(({ const Value t31574 = get(here3_17742->v, NM(826), SITE(20346)); !t31574.none() ? t31574 : Value(({ Value t31573 = ({ const Value t31571[] = {get(here3_17742->v, NM(83), SITE(20347)), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t31571, uint32_t(3)); }); (num(t31573) * num(({ const Value t31572[] = {Value((1.6 - num(get(here3_17742->v, NM(84), SITE(20348))))), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t31572, uint32_t(3)); }))); })); }))); }));
const Value t31578 = listOf(({ const Value t31576 = world_17716; ({ const Value t31577[] = {s2_17737->v}; invoke(t31576, NM(379), SITE(20349), t31577, uint32_t(1)); }); })); ra_17766->v = element(t31578, 0.0); rb_17767->v = element(t31578, 1.0); rt_17768->v = element(t31578, 2.0); here__17769->v = (truthy(bored_17739->v) ? ({ const Value t31579 = world_17716; ({ const Value t31580[] = {beside4_17740, get(st4_17717, NM(104), SITE(20350))}; invoke(t31579, NM(6), SITE(20351), t31580, uint32_t(2)); }); }) : here3_17742->v);
L2_17771->v = ({ const Value t31581 = get(land_17732->v, NM(225), SITE(20352)); ({ const Value t31582[] = {made(SHAPE(343), {get(st4_17717, NM(40), SITE(20353)), sunEl_17754->v, ({ const Value t31583 = Value(function(w2160, "", 1, {}, 2)); ({ const Value t31584[] = {Value((num(get(get(sky2_17753->v, NM(230), SITE(20354)), NM(301), SITE(20355))) - num(view10_17752->v)))}; call(t31583, undefined, t31584, uint32_t(1)); }); }), ({ const Value t31585[] = {sky2_17753->v}; call(G.halfOf2_1520, undefined, t31585, uint32_t(1)); }), Value((less(get(get(sky2_17753->v, NM(299), SITE(20360)), NM(298), SITE(20361)), Value(0.0), 1) ? ({ Value t31587 = get(get(sky2_17753->v, NM(299), SITE(20356)), NM(190), SITE(20357)); (num(t31587) * num(({ const Value t31586[] = {get(get(sky2_17753->v, NM(299), SITE(20358)), NM(298), SITE(20359)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t31586, uint32_t(3)); }))); }) : 0.0)), get(st4_17717, NM(104), SITE(20362)), get(world_17716, NM(86), SITE(20363)), Value(({ Value t31593 = get(here__17769->v, NM(171), SITE(20364)); (num(t31593) * (1.0 - (0.5 * num(({ const Value t31588[] = {({ Value t31590; t31590 = ({ const Value t31592 = get(({ const Value t31591[] = {world_17716}; call(G.heavenOf_1281, undefined, t31591, uint32_t(1)); }), NM(69), SITE(20365)); if (t31592.none()) goto L31589; get(t31592, NM(75), SITE(20366)); }); L31589: t31590; })}; call(G.openOf_1252, undefined, t31588, uint32_t(1)); }))))); })), get(here__17769->v, NM(343), SITE(20367)), get(here__17769->v, NM(83), SITE(20368)), get(here__17769->v, NM(175), SITE(20369)), get(here__17769->v, NM(468), SITE(20370)), get(here__17769->v, NM(169), SITE(20371)), get(here__17769->v, NM(170), SITE(20372)), get(here__17769->v, NM(275), SITE(20373)), ({ const Value t31594[] = {here__17769->v}; call(G.heavyOf_1325, undefined, t31594, uint32_t(1)); }), (({ Value t31597 = get(here__17769->v, NM(1236), SITE(20376)); equal(t31597, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t31595[] = {Value(({ double t31596 = (num(get(here__17769->v, NM(1236), SITE(20374))) * 0.8); (t31596 + (num(get(here__17769->v, NM(1328), SITE(20375))) * 0.6)); }))}; call(G.clamp_25, undefined, t31595, uint32_t(1)); })), get(here__17769->v, NM(868), SITE(20377)), ({ const Value t31598[] = {world_17716, s2_17737->v, get(st4_17717, NM(104), SITE(20378)), Value((num(get(get(sky2_17753->v, NM(230), SITE(20379)), NM(301), SITE(20380))) - num(view10_17752->v))), sunEl_17754->v, here__17769->v}; call(G.spotOf_1576, undefined, t31598, uint32_t(6)); }), white2_17765->v, f2159(TX(40), RG_17728, ra_17766, rt_17768, rb_17767), f2159(TX(1576), RG_17728, ra_17766, rt_17768, rb_17767), Value(((num(w_17719->v) / 2.0) / num(f3_17735->v))), Value(((num(yh_17747->v) - num(get(box10_17715, NM(33), SITE(20381)))) / num(f3_17735->v))), (truthy(get(get(world_17716, NM(63), SITE(20387)), NM(417), SITE(20388))) ? ({ const Value t31599 = get(world_17716, NM(63), SITE(20382)); ({ const Value t31600[] = {ra_17766->v, rb_17767->v, rt_17768->v, s2_17737->v, world_17716, get(st4_17717, NM(104), SITE(20383))}; invoke(t31599, NM(417), SITE(20384), t31600, uint32_t(6)); }); }) : get(get(world_17716, NM(63), SITE(20385)), NM(241), SITE(20386)))})}; invoke(t31581, NM(159), SITE(20389), t31582, uint32_t(1)); }); }); WX_17772->v = f1716(world_17716, here3_17742->v, L2_17771->v, time_17729->v, s2_17737->v);
SUN2_17773->v = ({ Value t31602 = get(L2_17771->v, NM(1016), SITE(20390)); f63(t31602, ({ const Value t31601[] = {Value(4.5), Value(7.5), get(L2_17771->v, NM(1307), SITE(20391))}; call(G.mix_26, undefined, t31601, uint32_t(3)); })); }); SOFT7_17774->v = f58(here__17769->v, Value((truthy(get(get(world_17716, NM(63), SITE(20392)), NM(827), SITE(20393))) ? 1.0 : 0.0))); CASTS_17775->v = Value(array()); ROW6_17776->v = Value(object()); onGround_17777->v = Value(function(w2161, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_17732), 0), world_17716}, 2));
bore_17778->v = ({ const Value t31605 = ({ const Value t31603 = world_17716; ({ const Value t31604[] = {Value((num(own8_17722->v) - 40.0)), add(own8_17722->v, Value(4.0)), TX(45)}; invoke(t31603, NM(73), SITE(20394), t31604, uint32_t(3)); }); }); ({ const Value t31606[] = {Value(function(w2162, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17722), 0)}, 2)), Value(0.0)}; invoke(t31605, NM(478), SITE(20395), t31606, uint32_t(2)); }); }); need3_17779->v = Value(({ Value t31611 = ({ const Value t31607[] = {get(here3_17742->v, NM(83), SITE(20396)), Value(0.2), Value(0.38)}; call(G.ease_28, undefined, t31607, uint32_t(3)); }); Value t31612 = ({ const Value t31608[] = {get(L2_17771->v, NM(1128), SITE(20397)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t31608, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t31611), num(t31612)), num(({ const Value t31609[] = {({ const Value t31610 = get(here3_17742->v, NM(175), SITE(20398)); truthy(t31610) ? t31610 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_28, undefined, t31609, uint32_t(3)); }))), num(bore_17778->v)); })); double auto3_17780 = Jmax(num(({ const Value t31613[] = {get(L2_17771->v, NM(328), SITE(20399)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1503, undefined, t31613, uint32_t(5)); })), num(need3_17779->v)); lampK_17781->v = (truthy(({ const Value t31617 = get(st4_17717, NM(226), SITE(20404)); !truthy(t31617) ? t31617 : Value(({ Value t31616 = get(get(st4_17717, NM(226), SITE(20405)), NM(429), SITE(20406)); !equal(t31616, ({ 0.0; undefined; })); })); })) ? ({ const Value t31614[] = {get(get(st4_17717, NM(226), SITE(20400)), NM(429), SITE(20401))}; call(G.clamp_25, undefined, t31614, uint32_t(1)); }) : Value((({ Value t31615 = get(st4_17717, NM(26), SITE(20403)); equal(t31615, ({ 0.0; undefined; })); }) ? auto3_17780 : num(get(st4_17717, NM(26), SITE(20402)))))); highK_17782->v = ({ const Value t31618[] = {({ const Value t31622 = ({ Value t31620; t31620 = ({ const Value t31621 = get(st4_17717, NM(226), SITE(20407)); if (t31621.none()) goto L31619; get(t31621, NM(407), SITE(20408)); }); L31619: t31620; }); truthy(t31622) ? t31622 : Value(0.0); })}; call(G.clamp_25, undefined, t31618, uint32_t(1)); }); stopK_17783->v = ({ const Value t31623[] = {({ const Value t31627 = ({ Value t31625; t31625 = ({ const Value t31626 = get(st4_17717, NM(226), SITE(20409)); if (t31626.none()) goto L31624; get(t31626, NM(515), SITE(20410)); }); L31624: t31625; }); truthy(t31627) ? t31627 : Value(0.0); })}; call(G.clamp_25, undefined, t31623, uint32_t(1)); }); lamps3_17784->v = Value((less(lampK_17781->v, Value(0.02), 1) || less(highK_17782->v, Value(0.02), 1))); Value dim__17785 = ({ const Value t31630 = ({ const Value t31628 = world_17716; ({ const Value t31629[] = {Value((num(own8_17722->v) - 40.0)), add(own8_17722->v, Value(4.0)), TX(45)}; invoke(t31628, NM(73), SITE(20411), t31629, uint32_t(3)); }); }); ({ const Value t31631[] = {Value(function(w2163, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17722), 0)}, 2)), Value(0.0)}; invoke(t31630, NM(478), SITE(20412), t31631, uint32_t(2)); }); }); glare_17786->v = ({ const Value t31632[] = {get(L2_17771->v, NM(214), SITE(20413)), Value(Jmax(num(get(L2_17771->v, NM(214), SITE(20414))), 0.4)), Value((num(bore_17778->v) * num(dim__17785)))}; call(G.mix_26, undefined, t31632, uint32_t(3)); }); hour_17787->v = Value(Jmod((Jmod(num(get(st4_17717, NM(104), SITE(20415))), 24.0) + 24.0), 24.0)); thick_17788->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_17742->v, NM(169), SITE(20416))))) * 55.0)))); win3_17791->v = get(L2_17771->v, NM(239), SITE(20417));
(void)({ const Value t31633 = hour_17787->v; set(L2_17771->v, NM(82), t31633, SITE(20418)); t31633; });
Value rill_17792 = ({ const Value t31638 = ({ Value t31635; t31635 = ({ const Value t31637 = ({ const Value t31636 = get(element(RG_17728->v, ra_17766->v), NM(400), SITE(20419)); truthy(t31636) ? t31636 : get(element(RG_17728->v, rb_17767->v), NM(400), SITE(20420)); }); if (t31637.none()) goto L31634; get(t31637, NM(401), SITE(20421)); }); L31634: t31635; }); truthy(t31638) ? t31638 : Value(0.0); }); now3_17793->v = Value(function(w2166, "now3", 1, {Value(reinterpret_cast<uint64_t>(doy_17760), 0)}, 2)); LEAFS2_17796->v = (truthy(get(get(world_17716, NM(63), SITE(20426)), NM(1329), SITE(20427))) ? ({ const Value t31639 = get(world_17716, NM(63), SITE(20422)); ({ const Value t31640[] = {get(land_17732->v, NM(830), SITE(20423)), doy_17760->v}; invoke(t31639, NM(1329), SITE(20424), t31640, uint32_t(2)); }); }) : get(land_17732->v, NM(830), SITE(20425))); GOLDS_17797->v = get(land_17732->v, NM(876), SITE(20428)); Value MATS_17798 = get(land_17732->v, NM(206), SITE(20429)); Value SNOW_17799 = ({ const Value t31641 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t31642[] = {Value(function(w2169, "", 2, {Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))}; invoke(t31641, NM(41), SITE(20430), t31642, uint32_t(1)); }); }); snowy7_17800->v = (less(white2_17765->v, Value(0.01), 1) ? ({ const Value t31643[] = {({ const Value t31644[] = {get(L2_17771->v, NM(63), SITE(20431)), SNOW_17799, Value(({ double t31645 = (0.22 + (0.16 * num(get(L2_17771->v, NM(299), SITE(20432))))); (t31645 + (0.62 * num(get(L2_17771->v, NM(231), SITE(20433))))); }))}; call(G.mixc_1468, undefined, t31644, uint32_t(3)); }), ({ const Value t31646[] = {get(L2_17771->v, NM(38), SITE(20434)), get(L2_17771->v, NM(246), SITE(20435)), Value(0.6)}; call(G.mixc_1468, undefined, t31646, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L2_17771->v, NM(231), SITE(20436))))))}; call(G.mixc_1468, undefined, t31643, uint32_t(3)); }) : null); frost_17801->v = Value(function(w2170, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0)}, 2)); dry6_17802->v = Value(function(w2171, "dry6", 1, {world_17716, Value(reinterpret_cast<uint64_t>(bare6_17762), 0)}, 2));
Value hill2_17803 = (truthy(({ const Value t31652 = get(element(RG_17728->v, ra_17766->v), NM(1330), SITE(20442)); truthy(t31652) ? t31652 : get(element(RG_17728->v, rb_17767->v), NM(1330), SITE(20443)); })) ? f2170(({ const Value t31647 = L2_17771->v; ({ const Value t31648[] = {({ const Value t31649[] = {f2166(({ const Value t31650 = get(element(RG_17728->v, ra_17766->v), NM(1330), SITE(20437)); truthy(t31650) ? t31650 : get(element(RG_17728->v, ra_17766->v), NM(342), SITE(20438)); }), doy_17760), f2166(({ const Value t31651 = get(element(RG_17728->v, rb_17767->v), NM(1330), SITE(20439)); truthy(t31651) ? t31651 : get(element(RG_17728->v, rb_17767->v), NM(342), SITE(20440)); }), doy_17760), rt_17768->v}; call(G.mixc_1468, undefined, t31649, uint32_t(3)); })}; invoke(t31647, NM(237), SITE(20441), t31648, uint32_t(1)); }); }), Value(0.7), snowy7_17800, white2_17765) : null); ground4_17804->v = f2170(({ const Value t31653 = L2_17771->v; ({ const Value t31654[] = {f2171(f2167(TX(619), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760), world_17716, bare6_17762)}; invoke(t31653, NM(237), SITE(20444), t31654, uint32_t(1)); }); }), Value(1.08), snowy7_17800, white2_17765); rock3_17805->v = f2170(({ const Value t31655 = L2_17771->v; ({ const Value t31656[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t31655, NM(237), SITE(20445), t31656, uint32_t(1)); }); }), Value(0.35), snowy7_17800, white2_17765); pale2_17806->v = ({ const Value t31657[] = {get(L2_17771->v, NM(204), SITE(20446)), G.WHITE8_1543, Value((0.12 * num(get(L2_17771->v, NM(231), SITE(20447)))))}; call(G.mixc_1468, undefined, t31657, uint32_t(3)); }); line8_17807->v = ({ const Value t31658[] = {({ const Value t31659[] = {ground4_17804->v, ({ const Value t31660 = L2_17771->v; ({ const Value t31661[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t31660, NM(237), SITE(20448), t31661, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1468, undefined, t31659, uint32_t(3)); }), G.BLACK7_1546, Value(0.5)}; call(G.mixc_1468, undefined, t31658, uint32_t(3)); }); Value line__17808 = (truthy(get(get(world_17716, NM(63), SITE(20449)), NM(827), SITE(20450))) ? ({ const Value t31662[] = {line8_17807->v, pale2_17806->v, Value(0.42)}; call(G.mixc_1468, undefined, t31662, uint32_t(3)); }) : line8_17807->v);
airy2_17809->v = Value(function(w2172, "airy2", 1, {st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); tone3_17811->v = Value(function(w2174, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); smear_17812->v = Value((num(v_17724->v) * 0.03));
SP_17813->v = Value(G.STEP7_1538);
dew_17814->v = Value((truthy(get(here3_17742->v, NM(432), SITE(20452))) ? 0.0 : ({ double t31666 = (1.0 - num(f2159(TX(1744), RG_17728, ra_17766, rt_17768, rb_17767))); (t31666 * num(({ const Value t31663[] = {({ Value t31665 = f1909(made(SHAPE(344), {L2_17771->v, here3_17742->v, world_17716, st4_17717, RG_17728->v})); add(t31665, Value((0.8 * num(({ const Value t31664 = get(here3_17742->v, NM(1161), SITE(20451)); truthy(t31664) ? t31664 : Value(0.0); }))))); })}; call(G.clamp_25, undefined, t31663, uint32_t(1)); }))); })));
if (!truthy(get(st4_17717, NM(1325), SITE(20453)))) {
(void)({ const Value t31667 = land_17732->v; ({ const Value t31668[] = {f3_17735->v}; invoke(t31667, NM(137), SITE(20454), t31668, uint32_t(1)); }); });
}
(void)({ const Value t31669 = c2_17714->v; invoke(t31669, NM(54), SITE(20455), nullptr, uint32_t(0)); });
(void)({ const Value t31670 = c2_17714->v; invoke(t31670, NM(141), SITE(20456), nullptr, uint32_t(0)); });
(void)({ const Value t31671 = c2_17714->v; ({ const Value t31672[] = {get(box10_17715, NM(0), SITE(20457)), get(box10_17715, NM(33), SITE(20458)), w_17719->v, h4_17720}; invoke(t31671, NM(235), SITE(20459), t31672, uint32_t(4)); }); });
(void)({ const Value t31673 = c2_17714->v; invoke(t31673, NM(262), SITE(20460), nullptr, uint32_t(0)); });
(void)({ const Value t31674 = TX(72); set(c2_17714->v, NM(138), t31674, SITE(20461)); t31674; });
(void)({ const Value t31675 = TX(656); set(c2_17714->v, NM(139), t31675, SITE(20462)); t31675; });
big3_17815->v = Value(function(w2175, "big3", 3, {st4_17717, Value(reinterpret_cast<uint64_t>(f3_17735), 0)}, 2));
note2_17816->v = null; Value CLOD2_17817 = null; kit__17818->v = null;

Value STILL_17820 = (((!truthy(get(st4_17717, NM(1325), SITE(20465))) && (!truthy(get(st4_17717, NM(267), SITE(20466))) || equal(get(st4_17717, NM(267), SITE(20467)), TX(1745)))) && !truthy(get(st4_17717, NM(1254), SITE(20468)))) ? ({ const Value t31677 = land_17732->v; Value t31676 = get(t31677, NM(1331), SITE(20463)); if (!truthy(t31676)) { t31676 = construct(G.Stills_1526, nullptr, uint32_t(0)); set(t31677, NM(1331), t31676, SITE(20464)); } t31676; }) : null);
if (truthy(STILL_17820)) {
{
Value q2_19781 = ({ const Value t31678 = c2_17714->v; invoke(t31678, NM(1310), SITE(20469), nullptr, uint32_t(0)); }); Value p_19782 = ({ const Value t31679 = L2_17771->v; ({ const Value t31680[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t31679, NM(237), SITE(20470), t31680, uint32_t(1)); }); });
(void)({ const Value t31681 = STILL_17820; ({ const Value t31682[] = {(less(({ Value t31689; t31689 = ({ const Value t31690 = q2_19781; if (t31690.none()) goto L31688; get(t31690, NM(75), SITE(20474)); }); L31688: t31689; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t31683 = get(global(NM(1092), SITE(20471)), NM(1093), SITE(20472)); truthy(t31683) ? t31683 : Value(1.0); })))) : ({ const Value t31687 = ({ Value t31685; t31685 = ({ const Value t31686 = q2_19781; if (t31686.none()) goto L31684; get(t31686, NM(75), SITE(20473)); }); L31684: t31685; }); truthy(t31687) ? t31687 : Value(1.0); })), ({ Arr* t31691 = array(12); spread(t31691, p_19782); spread(t31691, get(L2_17771->v, NM(63), SITE(20475))); spread(t31691, get(L2_17771->v, NM(246), SITE(20476))); spread(t31691, get(L2_17771->v, NM(312), SITE(20477))); t31691->push(Value((num(get(L2_17771->v, NM(189), SITE(20478))) * 200.0))); t31691->push(Value((num(get(L2_17771->v, NM(1307), SITE(20479))) * 120.0))); t31691->push(Value((num(({ const Value t31692 = get(L2_17771->v, NM(91), SITE(20480)); truthy(t31692) ? t31692 : Value(0.0); })) * 50.0))); t31691->push(Value((num(white2_17765->v) * 200.0))); t31691->push(Value((num(hour_17787->v) * 100.0))); t31691->push(Value((num(get(L2_17771->v, NM(214), SITE(20481))) * 60.0))); t31691->push(Value((num(({ const Value t31693 = get(L2_17771->v, NM(1332), SITE(20482)); truthy(t31693) ? t31693 : Value(0.0); })) * 100.0))); t31691->push(Value((({ double t31694 = (num(sunX_17756->v) - num(carX_17745->v)); (t31694 * num(get(L2_17771->v, NM(1307), SITE(20483)))); }) * 0.1))); Value{t31691}; })}; invoke(t31681, NM(1169), SITE(20484), t31682, uint32_t(2)); }); });
}
}
Value still__17821 = Value(function(w2177, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2));
keep4_17822->v = Value(function(w2187, "keep4", 7, {STILL_17820, Value(reinterpret_cast<uint64_t>(c2_17714), 0), still__17821, box10_17715, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2));
Value seaAt_17824 = Value(function(w2192, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), world_17716, Value(reinterpret_cast<uint64_t>(RG_17728), 0)}, 2));
Box* coasts_17825 = box(get(land_17732->v, NM(1333), SITE(20485)));
if ((!truthy(coasts_17825->v) || (std::fabs((num(get(coasts_17825->v, NM(64), SITE(20486))) - num(s2_17737->v))) > 6000.0))) {
{
double S03_19829 = (std::floor((num(s2_17737->v) / 150.0)) * 150.0); Value l_19830 = Value(array()); Value gaps_19831 = Value(array()); bool first3_19832 = f2191(Value((S03_19829 - 42000.0)), world_17716, RG_17728);
bool was_19833 = first3_19832;
{ double q2_19834 = (S03_19829 - 41850.0);
for (; (q2_19834 <= (S03_19829 + 42000.0)); (void)(q2_19834 = (q2_19834 + 150.0))) {
{
bool on13_19835 = f2191(Value(q2_19834), world_17716, RG_17728);
if (!(on13_19835 == was_19833)) {
{
double a2_19836 = (q2_19834 - 150.0); double b_19837 = q2_19834;
{ double i_19838 = 0.0;
for (; (i_19838 < 8.0); (i_19838 = (i_19838 + 1.0))) {
{
double m3_19839 = (({ double t31697 = a2_19836; (t31697 + b_19837); }) / 2.0);
if (({ bool t31698 = f2191(Value(m3_19839), world_17716, RG_17728); (t31698 == was_19833); })) { (void)(a2_19836 = m3_19839);
 } else { (void)(b_19837 = m3_19839);
 }
}
} }
if (truthy(({ const Value t31701 = ({ const bool t31699 = on13_19835; !t31699 ? Value(t31699) : lengthOf(l_19830, SITE(20487)); }); !truthy(t31701) ? t31701 : Value((({ double t31700 = b_19837; (t31700 - num(element(l_19830, (num(lengthOf(l_19830, SITE(20488))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t31702 = gaps_19831; ({ const Value t31703[] = {listed({Value((num(({ const Value t31704 = l_19830; invoke(t31704, NM(188), SITE(20489), nullptr, uint32_t(0)); })) - 2.0)), Value((b_19837 + 2.0))})}; invoke(t31702, NM(5), SITE(20490), t31703, uint32_t(1)); }); });
} else {
(void)({ const Value t31705 = l_19830; ({ const Value t31706[] = {Value(b_19837)}; invoke(t31705, NM(5), SITE(20491), t31706, uint32_t(1)); }); });
}
(void)(was_19833 = on13_19835);
}
}
}
} }
(void)(coasts_17825->v = ({ const Value t31707 = made(SHAPE(345), {s2_17737->v, l_19830, gaps_19831}); set(land_17732->v, NM(1333), t31707, SITE(20492)); t31707; }));
}
}

water5_17827->v = Value(false);
inTunnel_17828->v = ({ const bool t31708 = !equal(get(st4_17717, NM(267), SITE(20493)), TX(1258)); !t31708 ? Value(t31708) : deep4_17741; });
bool rowsOnly_17829 = equal(get(st4_17717, NM(267), SITE(20494)), TX(1746));
if (((!truthy(inTunnel_17828->v) && !truthy(get(st4_17717, NM(1325), SITE(20495)))) && !rowsOnly_17829)) {
{
Value g_19843 = undefined;
(void)({ Value t31711 = c2_17714->v; ({ const Value t31710 = ({ const Value t31709[] = {get(L2_17771->v, NM(246), SITE(20496))}; call(G.css_1467, undefined, t31709, uint32_t(1)); }); set(t31711, NM(49), t31710, SITE(20497)); t31710; }); });
(void)({ const Value t31712 = c2_17714->v; ({ const Value t31713[] = {get(box10_17715, NM(0), SITE(20498)), Value((num(yh_17747->v) - 1.0)), w_17719->v, Value(((num(bot_17748->v) - num(yh_17747->v)) + 1.0))}; invoke(t31712, NM(243), SITE(20499), t31713, uint32_t(4)); }); });
(void)({ Value t31714 = c2_17714->v; Value t31715 = get(box10_17715, NM(0), SITE(20500)); Value t31716 = get(box10_17715, NM(33), SITE(20501)); double t31717 = (num(yh_17747->v) - num(get(box10_17715, NM(33), SITE(20502)))); f1908(t31714, L2_17771->v, t31715, t31716, w_17719->v, t31717, Value(equal(get(st4_17717, NM(267), SITE(20503)), TX(1258)))); });
Value cx_19844 = ({ Value t31718 = get(box10_17715, NM(0), SITE(20504)); add(t31718, Value((num(w_17719->v) * 0.5))); }); Value turn5_19845 = Value(function(w2194, "turn5", 2, {Value(reinterpret_cast<uint64_t>(view10_17752), 0), st4_17717, Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), cx_19844, Value(reinterpret_cast<uint64_t>(yh_17747), 0)}, 2));
Value space2_19846 = ({ const Value t31719 = get(L2_17771->v, NM(1332), SITE(20505)); truthy(t31719) ? t31719 : Value(0.0); }); Value faint_19847 = ({ const Value t31720[] = {({ const Value t31721[] = {L2_17771->v}; call(G.limitMag_1510, undefined, t31721, uint32_t(1)); }), Value(7.0), space2_19846}; call(G.mix_26, undefined, t31720, uint32_t(3)); }); double clear2_19848 = ({ double t31729 = (num(space2_19846) * num(({ const Value t31722[] = {Value(1.5), Value(0.42), get(L2_17771->v, NM(231), SITE(20506))}; call(G.mix_26, undefined, t31722, uint32_t(3)); }))); Jmax(t31729, ({ double t31728 = ({ double t31726 = ({ double t31725 = ({ Value t31724 = get(L2_17771->v, NM(300), SITE(20507)); (num(t31724) * (1.0 - num(({ const Value t31723[] = {get(here3_17742->v, NM(171), SITE(20508)), Value(0.1), Value(0.95)}; call(G.ease_28, undefined, t31723, uint32_t(3)); })))); }); (t31725 * (1.0 - (0.6 * num(get(here3_17742->v, NM(343), SITE(20509)))))); }); (t31726 * (1.0 - (0.45 * num(get(L2_17771->v, NM(299), SITE(20510)))))); }); (t31728 * (1.0 - num(({ const Value t31727[] = {get(L2_17771->v, NM(1128), SITE(20511)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t31727, uint32_t(3)); })))); })); });
if ((clear2_19848 > 0.01)) {
{
Value q2_19854 = ({ const Value t31731 = G.drawRoad_5690; Value t31730 = get(t31731, NM(295), SITE(20512)); if (!truthy(t31730)) { t31730 = made(SHAPE(346), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t31731, NM(295), t31730, SITE(20513)); } t31730; }); Value at14_19855 = listed({get(sky2_17753->v, NM(494), SITE(20514)), view10_17752->v, w_17719->v, ({ Value t31732 = get(box10_17715, NM(0), SITE(20515)); add(t31732, Value((num(yh_17747->v) * 10000.0))); })});
if (truthy(({ const Value t31733 = at14_19855; ({ const Value t31734[] = {Value(function(w2195, "", 2, {q2_19854}, 2))}; invoke(t31733, NM(8), SITE(20516), t31734, uint32_t(1)); }); }))) {
{
(void)({ const Value t31735 = at14_19855; set(q2_19854, NM(6), t31735, SITE(20517)); t31735; });
(void)({ const double t31736 = 0.0; set(get(q2_19854, NM(168), SITE(20518)), NM(7), Value(t31736), SITE(20519)); t31736; });
for (Walk t31737(G.STARS_1552); t31737.next();) { const Value t31738 = listOf(t31737.now()); Value ra2_19858 = element(t31738, 0.0); Value de_19859 = element(t31738, 1.0); Value mag_19860 = element(t31738, 2.0);
{
Value a2_19861 = ({ const Value t31739[] = {Value(({ Value t31741 = get(sky2_17753->v, NM(494), SITE(20520)); (num(t31741) - ({ double t31740 = (num(ra2_19858) * 15.0); (t31740 * G.RAD7_1533); })); })), Value((num(de_19859) * G.RAD7_1533)), get(world_17716, NM(373), SITE(20521))}; call(G.altaz_551, undefined, t31739, uint32_t(3)); });
if (less(get(a2_19861, NM(298), SITE(20522)), Value(0.02), 0)) {
continue;
}
Value p_19862 = ({ Value t31742 = get(a2_19861, NM(301), SITE(20523)); f2194(t31742, get(a2_19861, NM(298), SITE(20524)), view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747); });
if (truthy(({ const Value t31747 = ({ const Value t31745 = ({ const Value t31744 = p_19862; !truthy(t31744) ? t31744 : Value(({ Value t31743 = element(p_19862, 0.0); less(t31743, get(box10_17715, NM(0), SITE(20525)), 1); })); }); !truthy(t31745) ? t31745 : Value(less(element(p_19862, 0.0), right_17749->v, 0)); }); !truthy(t31747) ? t31747 : Value(({ Value t31746 = element(p_19862, 1.0); less(t31746, get(box10_17715, NM(33), SITE(20526)), 1); })); }))) {
(void)({ const Value t31748 = get(q2_19854, NM(168), SITE(20527)); ({ const Value t31749[] = {listed({element(p_19862, 0.0), element(p_19862, 1.0), Value(({ Value t31752 = ({ const Value t31750[] = {Value((1.06 - (num(mag_19860) * 0.155)))}; call(G.clamp_25, undefined, t31750, uint32_t(1)); }); (num(t31752) * num(({ const Value t31751[] = {get(a2_19861, NM(298), SITE(20528)), Value(0.01), Value(0.16)}; call(G.ease_28, undefined, t31751, uint32_t(3)); }))); })), Value((less(mag_19860, Value(1.0), 0) ? 1.9 : (less(mag_19860, Value(2.3), 0) ? 1.5 : (less(mag_19860, Value(4.6), 0) ? 1.05 : 0.8)))), mag_19860})}; invoke(t31748, NM(5), SITE(20529), t31749, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t31753 = TX(1747); set(c2_17714->v, NM(49), t31753, SITE(20530)); t31753; });
for (Walk t31754(get(q2_19854, NM(168), SITE(20531))); t31754.next();) { const Value t31755 = listOf(t31754.now()); Value X_19863 = element(t31755, 0.0); Value Y2_19864 = element(t31755, 1.0); Value b_19865 = element(t31755, 2.0); Value r_19866 = element(t31755, 3.0); Value mag_19867 = element(t31755, 4.0);
{
double a2_19868 = ({ double t31757 = (num(b_19865) * clear2_19848); (t31757 * num(({ const Value t31756[] = {Value(((num(faint_19847) - num(mag_19867)) / 1.6))}; call(G.clamp_25, undefined, t31756, uint32_t(1)); }))); });
if ((a2_19868 < 0.02)) {
continue;
}
(void)({ const double t31758 = a2_19868; set(c2_17714->v, NM(163), Value(t31758), SITE(20532)); t31758; });
Value e_19869 = (truthy(space2_19846) ? Value((num(r_19866) * 1.25)) : r_19866);
(void)({ const Value t31759 = c2_17714->v; ({ const Value t31760[] = {Value((num(X_19863) - (num(e_19869) / 2.0))), Value((num(Y2_19864) - (num(e_19869) / 2.0))), e_19869, e_19869}; invoke(t31759, NM(243), SITE(20533), t31760, uint32_t(4)); }); });
}
}
(void)({ const double t31761 = 1.0; set(c2_17714->v, NM(163), Value(t31761), SITE(20534)); t31761; });
}
}

if (truthy(({ const bool t31762 = !truthy(get(get(world_17716, NM(63), SITE(20535)), NM(827), SITE(20536))); !t31762 ? Value(t31762) : get(sky2_17753->v, NM(493), SITE(20537)); }))) {
for (Walk t31763(get(sky2_17753->v, NM(493), SITE(20538))); t31763.next();) { Value o_19889 = t31763.now();
{
if (less(get(o_19889, NM(298), SITE(20539)), Value(0.015), 0)) {
continue;
}
double a2_19890 = ({ double t31775 = ({ double t31773 = ({ double t31772 = ({ double t31770 = ({ double t31768 = (1.0 - (0.75 * num(({ const Value t31764[] = {sunEl_17754->v, Value((-4.0)), Value(6.0)}; call(G.ease_28, undefined, t31764, uint32_t(3)); })))); (t31768 * num(({ const Value t31765[] = {Value((({ Value t31767 = ({ const Value t31766[] = {L2_17771->v}; call(G.limitMag_1510, undefined, t31766, uint32_t(1)); }); (num(t31767) - num(get(o_19889, NM(496), SITE(20540)))); }) / 2.2))}; call(G.clamp_25, undefined, t31765, uint32_t(1)); }))); }); (t31770 * (1.0 - num(({ const Value t31769[] = {get(here3_17742->v, NM(171), SITE(20541)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t31769, uint32_t(3)); })))); }); (t31772 * (1.0 - num(({ const Value t31771[] = {get(L2_17771->v, NM(1128), SITE(20542)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t31771, uint32_t(3)); })))); }); (t31773 * (1.0 - (0.5 * num(get(here3_17742->v, NM(343), SITE(20543)))))); }); (t31775 * num(({ const Value t31774[] = {get(o_19889, NM(298), SITE(20544)), Value(0.015), Value(0.09)}; call(G.ease_28, undefined, t31774, uint32_t(3)); }))); });
if ((a2_19890 < 0.03)) {
continue;
}
Value p_19891 = ({ Value t31776 = get(o_19889, NM(301), SITE(20545)); f2194(t31776, get(o_19889, NM(298), SITE(20546)), view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747); });
if ((((!truthy(p_19891) || ({ Value t31777 = element(p_19891, 0.0); less(t31777, get(box10_17715, NM(0), SITE(20547)), 0); })) || less(element(p_19891, 0.0), right_17749->v, 1)) || ({ Value t31778 = element(p_19891, 1.0); less(t31778, get(box10_17715, NM(33), SITE(20548)), 0); }))) {
continue;
}
Value r_19892 = ({ const Value t31779[] = {Value((1.5 - (0.22 * num(get(o_19889, NM(496), SITE(20549)))))), Value(0.9), Value(2.3)}; call(G.clamp_25, undefined, t31779, uint32_t(3)); });
if (less(get(o_19889, NM(496), SITE(20550)), Value((-1.5)), 0)) {
{
Value g2_19893 = ({ const Value t31780 = c2_17714->v; ({ const Value t31781[] = {element(p_19891, 0.0), element(p_19891, 1.0), Value(0.0), element(p_19891, 0.0), element(p_19891, 1.0), Value((num(r_19892) * 5.0))}; invoke(t31780, NM(244), SITE(20551), t31781, uint32_t(6)); }); });
(void)({ const Value t31782 = g2_19893; ({ const Value t31783[] = {Value(0.0), ({ const Value t31784[] = {get(o_19889, NM(156), SITE(20552)), Value((0.34 * a2_19890))}; call(G.css_1467, undefined, t31784, uint32_t(2)); })}; invoke(t31782, NM(234), SITE(20553), t31783, uint32_t(2)); }); });
(void)({ const Value t31785 = g2_19893; ({ const Value t31786[] = {Value(0.35), ({ const Value t31787[] = {get(o_19889, NM(156), SITE(20554)), Value((0.08 * a2_19890))}; call(G.css_1467, undefined, t31787, uint32_t(2)); })}; invoke(t31785, NM(234), SITE(20555), t31786, uint32_t(2)); }); });
(void)({ const Value t31788 = g2_19893; ({ const Value t31789[] = {Value(1.0), ({ const Value t31790[] = {get(o_19889, NM(156), SITE(20556)), Value(0.0)}; call(G.css_1467, undefined, t31790, uint32_t(2)); })}; invoke(t31788, NM(234), SITE(20557), t31789, uint32_t(2)); }); });
(void)({ const Value t31791 = g2_19893; set(c2_17714->v, NM(49), t31791, SITE(20558)); t31791; });
(void)({ const Value t31792 = c2_17714->v; ({ const Value t31793[] = {Value(({ Value t31794 = element(p_19891, 0.0); (num(t31794) - (num(r_19892) * 5.0)); })), Value(({ Value t31795 = element(p_19891, 1.0); (num(t31795) - (num(r_19892) * 5.0)); })), Value((num(r_19892) * 10.0)), Value((num(r_19892) * 10.0))}; invoke(t31792, NM(243), SITE(20559), t31793, uint32_t(4)); }); });
}
}
(void)({ Value t31798 = c2_17714->v; ({ const Value t31797 = ({ const Value t31796[] = {get(o_19889, NM(156), SITE(20560)), Value(a2_19890)}; call(G.css_1467, undefined, t31796, uint32_t(2)); }); set(t31798, NM(49), t31797, SITE(20561)); t31797; }); });
(void)({ const Value t31799 = c2_17714->v; invoke(t31799, NM(141), SITE(20562), nullptr, uint32_t(0)); });
(void)({ const Value t31800 = c2_17714->v; ({ const Value t31801[] = {element(p_19891, 0.0), element(p_19891, 1.0), Value((num(r_19892) * 0.62)), Value(0.0), Value(G.TAU32_1532)}; invoke(t31800, NM(158), SITE(20563), t31801, uint32_t(5)); }); });
(void)({ const Value t31802 = c2_17714->v; invoke(t31802, NM(143), SITE(20564), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_17754->v, Value((-3.4)), 1)) {
(void)({ Value t31806 = get(sky2_17753->v, NM(230), SITE(20565)); f2196(t31806, ({ Value t31805 = ({ const Value t31803[] = {Value(5.5), Value(8.5), get(L2_17771->v, NM(594), SITE(20566))}; call(G.mix_26, undefined, t31803, uint32_t(3)); }); (num(t31805) * num(({ const Value t31804[] = {Value(1.0), Value((num(k_17734->v) / 11.0)), Value(0.6)}; call(G.mix_26, undefined, t31804, uint32_t(3)); }))); }), undefined, turn5_19845, box10_17715, k_17734, here3_17742, L2_17771, world_17716, sunEl_17754, c2_17714, view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747, RG_17728, ra_17766, rt_17768, rb_17767); });
}
if (!truthy(get(get(world_17716, NM(63), SITE(20567)), NM(827), SITE(20568)))) {
(void)f2196(get(sky2_17753->v, NM(299), SITE(20569)), 5.2, Value(true), turn5_19845, box10_17715, k_17734, here3_17742, L2_17771, world_17716, sunEl_17754, c2_17714, view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747, RG_17728, ra_17766, rt_17768, rb_17767);
}
(void)f1925(world_17716, view10_17752, c2_17714, L2_17771, box10_17715, right_17749, w_17719, yh_17747, f3_17735, dz_17727, s2_17737, st4_17717, time_17729, here__17769, sky2_17753, sunX_17756, sunEl_17754, carX_17745, here3_17742, k_17734, PX_17750, PY_17751, H0_17744);
(void)({ Value t31808 = made(SHAPE(347), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, box10_17715, right_17749->v, yh_17747->v, f3_17735->v, here3_17742->v, world_17716, st4_17717, time_17729->v, s2_17737->v, sky2_17753->v, view10_17752->v}); f1667(t31808, ({ const Value t31807[] = {world_17716}; call(G.heavenOf_1281, undefined, t31807, uint32_t(1)); })); });
(void)({ Value t31810; t31810 = ({ const Value t31811 = WX_17772->v; if (t31811.none()) goto L31809; ({ const Value t31812[] = {made(SHAPE(348), {c2_17714->v, box10_17715, right_17749->v, f3_17735->v, s2_17737->v, st4_17717, G.css_1467, G.mixc_1468, L2_17771->v, yh_17747->v, here3_17742->v, PX_17750->v, line8_17807->v, G.WHITE8_1543})}; invoke(t31811, NM(295), SITE(20570), t31812, uint32_t(1)); }); }); L31809: t31810; });
(void)f1933(turn5_19845, clear2_19848, time_17729, world_17716, view10_17752, here3_17742, box10_17715, w_17719, f3_17735, st4_17717, yh_17747, L2_17771, c2_17714, h4_17720);
(void)({ Value t31814; t31814 = ({ const Value t31815 = get(world_17716, NM(63), SITE(20571)); const Value t31816 = get(t31815, NM(1334), SITE(20572)); if (t31816.none()) goto L31813; ({ const Value t31817[] = {made(SHAPE(349), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, box10_17715, right_17749->v, yh_17747->v, turn5_19845, sky2_17753->v, Value(clear2_19848), time_17729->v, here3_17742->v, world_17716, s2_17737->v, f3_17735->v, PX_17750->v, PY_17751->v, st4_17717})}; call(t31816, t31815, t31817, uint32_t(1)); }); }); L31813: t31814; });
(void)(water5_17827->v = Value(f1937(w_17719, f3_17735, seaAt_17824, s2_17737, world_17716, L2_17771, here3_17742, c2_17714, yh_17747, bot_17748, box10_17715, sunEl_17754, right_17749, k_17734, pale2_17806, view10_17752, st4_17717, sky2_17753, PX_17750, PY_17751, dz_17727, time_17729, WX_17772, H0_17744, carX_17745)));
(void)f1935(turn5_19845, sky2_17753, here3_17742, L2_17771, sunEl_17754, world_17716, s2_17737, st4_17717, f3_17735, c2_17714);
Value bolt_19850 = f1922(world_17716, land_17732->v, time_17729->v, here3_17742->v);
if (truthy(bolt_19850)) {
{
double lum2_19894 = ({ Value t31818 = get(bolt_19850, NM(117), SITE(20573)); (num(t31818) * (1.0 - (num(get(bolt_19850, NM(1320), SITE(20574))) / 11000.0))); });
(void)({ Value t31821 = c2_17714->v; ({ const Value t31820 = ({ const Value t31819[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_19894))}; call(G.css_1467, undefined, t31819, uint32_t(2)); }); set(t31821, NM(49), t31820, SITE(20575)); t31820; }); });
(void)({ const Value t31822 = c2_17714->v; ({ const Value t31823[] = {get(box10_17715, NM(0), SITE(20576)), get(box10_17715, NM(33), SITE(20577)), w_17719->v, h4_17720}; invoke(t31822, NM(243), SITE(20578), t31823, uint32_t(4)); }); });
if (less(get(bolt_19850, NM(1320), SITE(20579)), Value(5200.0), 0)) {
{
Value X_19895 = ({ Value t31824 = get(box10_17715, NM(0), SITE(20580)); add(t31824, Value(((0.08 + (0.84 * num(get(bolt_19850, NM(6), SITE(20581))))) * num(w_17719->v)))); }); Value Y2_19896 = get(box10_17715, NM(33), SITE(20582));
double foot7_19897 = (num(yh_17747->v) - 3.0);
(void)({ const Value t31825 = c2_17714->v; invoke(t31825, NM(141), SITE(20583), nullptr, uint32_t(0)); });
(void)({ const Value t31826 = c2_17714->v; ({ const Value t31827[] = {X_19895, Y2_19896}; invoke(t31826, NM(148), SITE(20584), t31827, uint32_t(2)); }); });
{ double i_19898 = 1.0;
for (; less(Y2_19896, Value(foot7_19897), 0); (i_19898 = (i_19898 + 1.0))) {
{
(void)(X_19895 = ({ Value t31830 = X_19895; add(t31830, Value(((num(({ const Value t31829[] = {get(world_17716, NM(86), SITE(20585)), Value(1310.0), get(bolt_19850, NM(97), SITE(20586)), Value(i_19898)}; call(G.hash_29, undefined, t31829, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_19896 = ({ Value t31832 = Y2_19896; add(t31832, Value((5.0 + (7.0 * num(({ const Value t31831[] = {get(world_17716, NM(86), SITE(20587)), Value(1311.0), get(bolt_19850, NM(97), SITE(20588)), Value(i_19898)}; call(G.hash_29, undefined, t31831, uint32_t(4)); })))))); }));
(void)({ const Value t31833 = c2_17714->v; ({ const Value t31834[] = {X_19895, Value(Jmin(num(Y2_19896), foot7_19897))}; invoke(t31833, NM(147), SITE(20589), t31834, uint32_t(2)); }); });
if (less(({ const Value t31835[] = {get(world_17716, NM(86), SITE(20590)), Value(1312.0), get(bolt_19850, NM(97), SITE(20591)), Value(i_19898)}; call(G.hash_29, undefined, t31835, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_19899 = (less(({ const Value t31836[] = {get(world_17716, NM(86), SITE(20592)), Value(1313.0), get(bolt_19850, NM(97), SITE(20593)), Value(i_19898)}; call(G.hash_29, undefined, t31836, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t31837 = c2_17714->v; ({ const Value t31838[] = {add(X_19895, Value((d_19899 * 9.0))), add(Y2_19896, Value(7.0))}; invoke(t31837, NM(147), SITE(20594), t31838, uint32_t(2)); }); });
(void)({ const Value t31839 = c2_17714->v; ({ const Value t31840[] = {add(X_19895, Value((d_19899 * 13.0))), add(Y2_19896, Value(15.0))}; invoke(t31839, NM(147), SITE(20595), t31840, uint32_t(2)); }); });
(void)({ const Value t31841 = c2_17714->v; ({ const Value t31842[] = {X_19895, Y2_19896}; invoke(t31841, NM(148), SITE(20596), t31842, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t31843 = TX(72); set(c2_17714->v, NM(138), t31843, SITE(20597)); t31843; });
(void)({ Value t31846 = c2_17714->v; ({ const Value t31845 = ({ const Value t31844[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt_19850, NM(117), SITE(20598)))))}; call(G.css_1467, undefined, t31844, uint32_t(2)); }); set(t31846, NM(140), t31845, SITE(20599)); t31845; }); });
(void)({ const double t31847 = 4.0; set(c2_17714->v, NM(144), Value(t31847), SITE(20600)); t31847; });
(void)({ const Value t31848 = c2_17714->v; invoke(t31848, NM(145), SITE(20601), nullptr, uint32_t(0)); });
(void)({ Value t31851 = c2_17714->v; ({ const Value t31850 = ({ const Value t31849[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt_19850, NM(117), SITE(20602)))))}; call(G.css_1467, undefined, t31849, uint32_t(2)); }); set(t31851, NM(140), t31850, SITE(20603)); t31850; }); });
(void)({ const double t31852 = 1.2; set(c2_17714->v, NM(144), Value(t31852), SITE(20604)); t31852; });
(void)({ const Value t31853 = c2_17714->v; invoke(t31853, NM(145), SITE(20605), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_17717, NM(1325), SITE(20606))) && !rowsOnly_17829)) {
{
(void)({ Value t31856 = c2_17714->v; ({ const Value t31855 = ({ const Value t31854[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css_1467, undefined, t31854, uint32_t(1)); }); set(t31856, NM(49), t31855, SITE(20607)); t31855; }); });
(void)({ const Value t31857 = c2_17714->v; ({ const Value t31858[] = {get(box10_17715, NM(0), SITE(20608)), get(box10_17715, NM(33), SITE(20609)), w_17719->v, h4_17720}; invoke(t31857, NM(243), SITE(20610), t31858, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_17717, NM(267), SITE(20611)), TX(1258))) {
{
(void)({ const Value t31859 = c2_17714->v; invoke(t31859, NM(61), SITE(20612), nullptr, uint32_t(0)); });
return made(SHAPE(350), {L2_17771->v, here3_17742->v, view10_17752->v, f3_17735->v, yh_17747->v});
}
}
seaNow_17836->v = Value((f2168(ra_17766->v, RG_17728) || (f2168(rb_17767->v, RG_17728) && less(rt_17768->v, Value(0.0), 1)))); Value lane3_17837 = ({ const Value t31860 = world_17716; ({ const Value t31861[] = {s2_17737->v}; invoke(t31860, NM(380), SITE(20613), t31861, uint32_t(1)); }); }); FARS2_17841->v = f2197(s2_17737->v, world_17716); motor_17842->v = Value(less(FARS2_17841->v, Value(41.0), 1));
Value DIRTY_17843 = ({ const Value t31863 = G.drawRoad_5690; Value t31862 = get(t31863, NM(1335), SITE(20614)); if (!truthy(t31862)) { t31862 = ({ const Value t31864[] = {Value(400.0)}; construct(global(NM(1118), SITE(20616)), t31864, uint32_t(1)); }); set(t31863, NM(1335), t31862, SITE(20615)); } t31862; }); Value BLIND_17844 = ({ const Value t31866 = G.drawRoad_5690; Value t31865 = get(t31866, NM(1336), SITE(20617)); if (!truthy(t31865)) { t31865 = ({ const Value t31867[] = {Value(400.0)}; construct(global(NM(1118), SITE(20619)), t31867, uint32_t(1)); }); set(t31866, NM(1336), t31865, SITE(20618)); } t31865; }); double dX_17845 = 1.6; X02_17846->v = Value((std::floor(((num(s2_17737->v) - (({ double t31868 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(20620)))) + 6.0); (t31868 * num(add(Value(G.MOST8_1541), dz_17727->v))); }) / num(f3_17735->v))) / dX_17845)) * dX_17845)); X12_17847->v = add(s2_17737->v, Value((({ double t31869 = ((num(right_17749->v) - num(carX_17745->v)) + 6.0); (t31869 * num(add(Value(G.MOST8_1541), dz_17727->v))); }) / num(f3_17735->v)))); double M7_17848 = Jmin(398.0, std::ceil(((num(X12_17847->v) - num(X02_17846->v)) / dX_17845))); Value P14_17849 = ({ const Value t31871 = G.drawRoad_5690; Value t31870 = get(t31871, NM(584), SITE(20621)); if (!truthy(t31870)) { t31870 = ({ const Value t31872[] = {Value(400.0)}; construct(global(NM(490), SITE(20623)), t31872, uint32_t(1)); }); set(t31871, NM(584), t31870, SITE(20622)); } t31870; }); Value V3_17850 = ({ const Value t31874 = G.drawRoad_5690; Value t31873 = get(t31874, NM(150), SITE(20624)); if (!truthy(t31873)) { t31873 = ({ const Value t31875[] = {Value(400.0)}; construct(global(NM(490), SITE(20626)), t31875, uint32_t(1)); }); set(t31874, NM(150), t31873, SITE(20625)); } t31873; }); Value A3_17851 = ({ const Value t31877 = G.drawRoad_5690; Value t31876 = get(t31877, NM(1275), SITE(20627)); if (!truthy(t31876)) { t31876 = ({ const Value t31878[] = {Value(400.0)}; construct(global(NM(490), SITE(20629)), t31878, uint32_t(1)); }); set(t31877, NM(1275), t31876, SITE(20628)); } t31876; }); Value N__17852 = ({ const Value t31880 = G.drawRoad_5690; Value t31879 = get(t31880, NM(1337), SITE(20630)); if (!truthy(t31879)) { t31879 = ({ const Value t31881[] = {Value(400.0)}; construct(global(NM(490), SITE(20632)), t31881, uint32_t(1)); }); set(t31880, NM(1337), t31879, SITE(20631)); } t31879; });
Value Q__17853 = ({ const Value t31883 = G.drawRoad_5690; Value t31882 = get(t31883, NM(1338), SITE(20633)); if (!truthy(t31882)) { t31882 = Value(array()); set(t31883, NM(1338), t31882, SITE(20634)); } t31882; });
{ double i_19904 = 0.0;
for (; (i_19904 <= M7_17848); (i_19904 = (i_19904 + 1.0))) {
{
double X_19905 = num(add(X02_17846->v, Value((i_19904 * dX_17845)))); Value q2_19906 = ({ double t31888 = i_19904; ({ const Value t31887 = ({ const Value t31885 = world_17716; ({ const Value t31886[] = {Value(X_19905)}; invoke(t31885, NM(98), SITE(20635), t31886, uint32_t(1)); }); }); put(Q__17853, Value(t31888), t31887); t31887; }); });
(void)({ double t31892 = i_19904; ({ const Value t31891 = ({ const Value t31889 = world_17716; ({ const Value t31890[] = {Value(X_19905)}; invoke(t31889, NM(344), SITE(20636), t31890, uint32_t(1)); }); }); put(P14_17849, Value(t31892), t31891); t31891; }); });
(void)({ double t31896 = i_19904; ({ const Value t31895 = ({ const Value t31893 = land_17732->v; ({ const Value t31894[] = {Value(X_19905), Value(30.0)}; invoke(t31893, NM(278), SITE(20637), t31894, uint32_t(2)); }); }); put(V3_17850, Value(t31896), t31895); t31895; }); });
(void)({ double t31899 = i_19904; ({ const Value t31898 = ({ const Value t31897[] = {q2_19906}; call(G.farOf_43, undefined, t31897, uint32_t(1)); }); put(A3_17851, Value(t31899), t31898); t31898; }); });
(void)({ double t31902 = i_19904; ({ const Value t31901 = ({ const Value t31900[] = {q2_19906}; call(G.nearOf_42, undefined, t31900, uint32_t(1)); }); put(N__17852, Value(t31902), t31901); t31901; }); });
}
} }
(void)({ const double t31903 = (M7_17848 + 1.0); set(Q__17853, NM(7), Value(t31903), SITE(20638)); t31903; });
{
Value t_19907 = (truthy(inTunnel_17828->v) ? Value(0.0) : get(L2_17771->v, NM(1307), SITE(20639))); Value day17_19908 = (truthy(inTunnel_17828->v) ? Value(0.0) : get(L2_17771->v, NM(231), SITE(20640)));
(void)({ Value t31909 = c2_17714->v; f133(t31909, made(SHAPE(351), {Value((truthy(inTunnel_17828->v) ? 0.0 : ({ Value t31905 = ({ const Value t31904 = get(L2_17771->v, NM(91), SITE(20641)); truthy(t31904) ? t31904 : Value(0.0); }); (num(t31905) * (0.45 + (0.9 * num(t_19907)))); }))), Value((1.0 - (0.45 * num(t_19907)))), ({ const Value t31906[] = {({ const Value t31907[] = {G.WHITE8_1543, get(L2_17771->v, NM(246), SITE(20642)), Value(0.35)}; call(G.mixc_1468, undefined, t31907, uint32_t(3)); }), get(L2_17771->v, NM(215), SITE(20643)), Value((0.8 * num(t_19907)))}; call(G.mixc_1468, undefined, t31906, uint32_t(3)); }), Value(({ double t31908 = (0.015 + (0.15 * num(day17_19908))); (t31908 + (0.22 * num(t_19907))); })), Value((0.1 + (0.13 * num(day17_19908)))), Value((num(w_17719->v) * 0.45)), get(L2_17771->v, NM(189), SITE(20644))})); });
}
near13_17854->v = ({ const Value t31910 = world_17716; ({ const Value t31911[] = {Value((num(X02_17846->v) - 2300.0)), add(X12_17847->v, Value(2300.0))}; invoke(t31910, NM(73), SITE(20645), t31911, uint32_t(2)); }); }); Value bridges_17855 = ({ const Value t31912 = near13_17854->v; ({ const Value t31913[] = {Value(function(w2200, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0)}, 2))}; invoke(t31912, NM(4), SITE(20646), t31913, uint32_t(1)); }); }); tunnels_17856->v = ({ const Value t31914 = near13_17854->v; ({ const Value t31915[] = {Value(function(w2201, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0)}, 2))}; invoke(t31914, NM(4), SITE(20647), t31915, uint32_t(1)); }); }); stations_17857->v = ({ const Value t31916 = near13_17854->v; ({ const Value t31917[] = {Value(function(w2202, "", 1, {}, 2))}; invoke(t31916, NM(4), SITE(20648), t31917, uint32_t(1)); }); }); stop2_17858->v = ({ const Value t31920 = ({ const Value t31918 = stations_17857->v; ({ const Value t31919[] = {Value(function(w2203, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0)}, 2))}; invoke(t31918, NM(332), SITE(20649), t31919, uint32_t(1)); }); }); truthy(t31920) ? t31920 : null; });
blocked_17860->v = Value(function(w2205, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_17856), 0), Value(reinterpret_cast<uint64_t>(stations_17857), 0)}, 2)); clearOf_17861->v = Value(function(w2206, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_17854), 0)}, 2));
Value cuts2_17862 = (truthy(inTunnel_17828->v) ? Value(array()) : ({ const Value t31921 = land_17732->v; ({ const Value t31922[] = {Value((num(X02_17846->v) - 20.0)), add(X12_17847->v, Value(20.0))}; invoke(t31921, NM(1339), SITE(20650), t31922, uint32_t(2)); }); }));
{
Value list4_19922 = get(land_17732->v, NM(1340), SITE(20651));
for (Walk t31923(({ const Value t31924 = get(land_17732->v, NM(1114), SITE(20652)); truthy(t31924) ? t31924 : Value(array()); })); t31923.next();) { Value q2_19923 = t31923.now();
{
Value what_19924 = ({ const Value t31929 = ({ Value t31925 = G.VOICE2_1585; element(t31925, get(q2_19923, NM(18), SITE(20653))); }); truthy(t31929) ? t31929 : ({ Value t31927; t31927 = ({ const Value t31928 = get(get(world_17716, NM(63), SITE(20654)), NM(1341), SITE(20655)); if (t31928.none()) goto L31926; element(t31928, get(q2_19923, NM(18), SITE(20656))); }); L31926: t31927; }); });
if (((!truthy(what_19924) || (std::fabs((num(get(q2_19923, NM(64), SITE(20657))) - num(s2_17737->v))) > 85.0)) || less(get(L2_17771->v, NM(189), SITE(20658)), Value(0.6), 1))) {
continue;
}
Value t_19925 = ({ const Value t31930 = list4_19922; ({ const Value t31931[] = {get(q2_19923, NM(92), SITE(20659))}; invoke(t31930, NM(159), SITE(20660), t31931, uint32_t(1)); }); });
if (equal(t_19925, ({ 0.0; undefined; }))) {
{
if (less(get(list4_19922, NM(160), SITE(20661)), Value(60.0), 1)) {
(void)({ const Value t31932 = list4_19922; invoke(t31932, NM(161), SITE(20662), nullptr, uint32_t(0)); });
}
(void)({ const Value t31933 = list4_19922; ({ const Value t31934[] = {get(q2_19923, NM(92), SITE(20663)), add(time_17729->v, Value((6.0 * num(({ const Value t31935[] = {get(q2_19923, NM(92), SITE(20664)), Value((num(time_17729->v) * 10.0))}; call(G.hash_29, undefined, t31935, uint32_t(2)); })))))}; invoke(t31933, NM(162), SITE(20665), t31934, uint32_t(2)); }); });
}
} else {
if (less(time_17729->v, t_19925, 1)) {
{
(void)({ const Value t31936 = list4_19922; ({ const Value t31937[] = {get(q2_19923, NM(92), SITE(20666)), ({ Value t31939 = add(time_17729->v, Value(3.0)); add(t31939, Value((14.0 * num(({ const Value t31938[] = {get(q2_19923, NM(92), SITE(20667)), Value((num(time_17729->v) * 10.0))}; call(G.hash_29, undefined, t31938, uint32_t(2)); }))))); })}; invoke(t31936, NM(162), SITE(20668), t31937, uint32_t(2)); }); });
if (less(lengthOf(get(land_17732->v, NM(1319), SITE(20669)), SITE(20670)), Value(12.0), 0)) {
(void)({ const Value t31940 = get(land_17732->v, NM(1319), SITE(20671)); ({ const Value t31941[] = {made(SHAPE(340), {what_19924, get(q2_19923, NM(88), SITE(20672)), ({ const Value t31942[] = {Value(((num(get(q2_19923, NM(64), SITE(20673))) - num(s2_17737->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t31942, uint32_t(3)); })})}; invoke(t31940, NM(5), SITE(20674), t31941, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_17864 = (truthy(({ const Value t31953 = inTunnel_17828->v; truthy(t31953) ? t31953 : get(get(world_17716, NM(63), SITE(20682)), NM(827), SITE(20683)); })) ? Value(array()) : ({ const Value t31951 = ({ const Value t31945 = ({ const Value t31943 = get(land_17732->v, NM(309), SITE(20675)); ({ const Value t31944[] = {Value((num(X02_17846->v) - 200.0)), add(X12_17847->v, Value(200.0))}; invoke(t31943, NM(73), SITE(20676), t31944, uint32_t(2)); }); }); ({ const Value t31946[] = {({ const Value t31949 = ({ const Value t31947 = get(land_17732->v, NM(309), SITE(20677)); ({ const Value t31948[] = {Value((num(s2_17737->v) - 14000.0)), add(s2_17737->v, Value(14000.0))}; invoke(t31947, NM(73), SITE(20678), t31948, uint32_t(2)); }); }); ({ const Value t31950[] = {Value(function(w2208, "", 1, {}, 2))}; invoke(t31949, NM(4), SITE(20679), t31950, uint32_t(1)); }); })}; invoke(t31945, NM(366), SITE(20680), t31946, uint32_t(1)); }); }); ({ const Value t31952[] = {Value(function(w2209, "", 3, {Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), box10_17715, Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(right_17749), 0)}, 2))}; invoke(t31951, NM(4), SITE(20681), t31952, uint32_t(1)); }); }));
(void)({ const double t31954 = 0.0; set(get(land_17732->v, NM(303), SITE(20684)), NM(7), Value(t31954), SITE(20685)); t31954; });
Value held6_17865 = ({ const Value t31958 = ({ const bool t31955 = !truthy(inTunnel_17828->v); !t31955 ? Value(t31955) : water5_17827->v; }); !truthy(t31958) ? t31958 : ({ const Value t31956 = listed({ra_17766->v, rb_17767->v}); ({ const Value t31957[] = {Value(function(w2210, "", 1, {Value(reinterpret_cast<uint64_t>(RG_17728), 0)}, 2))}; invoke(t31956, NM(332), SITE(20686), t31957, uint32_t(1)); }); }); });
Value small9_17866 = ({ const Value t31959 = (truthy(inTunnel_17828->v) ? Value(array()) : f2030(s2_17737, world_17716, RG_17728, land_17732, motor_17842, PX_17750, box10_17715, f3_17735, dz_17727, right_17749, clearOf_17861, L2_17771, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760, rested_17907, carX_17745, near13_17854, cuts2_17862, rill_17792, seaNow_17836)); set(land_17732->v, NM(1114), t31959, SITE(20687)); t31959; }); Value air_17867 = ({ const Value t31960 = get(land_17732->v, NM(470), SITE(20688)); ({ const Value t31961[] = {made(SHAPE(352), {s2_17737->v, vel_17723->v, time_17729->v, get(L2_17771->v, NM(189), SITE(20689)), get(here3_17742->v, NM(83), SITE(20690)), get(here3_17742->v, NM(245), SITE(20691)), H0_17744->v, Value(((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(20692)))) / num(f3_17735->v))), Value(((num(right_17749->v) - num(carX_17745->v)) / num(f3_17735->v))), Value((1.0 - num(bare6_17762->v))), autumn2_17761->v})}; invoke(t31960, NM(376), SITE(20693), t31961, uint32_t(1)); }); }); Value things20_17868 = (truthy(({ const Value t31980 = inTunnel_17828->v; truthy(t31980) ? t31980 : Value(rowsOnly_17829); })) ? Value(array()) : ({ const Value t31978 = ({ const Value t31968 = ({ const Value t31966 = ({ const Value t31964 = ({ const Value t31962 = world_17716; ({ const Value t31963[] = {Value((num(s2_17737->v) - 9000.0)), add(s2_17737->v, Value(16000.0)), TX(165)}; invoke(t31962, NM(73), SITE(20694), t31963, uint32_t(3)); }); }); ({ const Value t31965[] = {Value(function(w2211, "", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0)}, 2))}; invoke(t31964, NM(41), SITE(20695), t31965, uint32_t(1)); }); }); ({ const Value t31967[] = {Value(function(w2212, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0)}, 2))}; invoke(t31966, NM(4), SITE(20696), t31967, uint32_t(1)); }); }); ({ const Value t31969[] = {({ const Value t31970 = small9_17866; ({ const Value t31971[] = {Value(function(w2213, "", 1, {}, 2))}; invoke(t31970, NM(4), SITE(20697), t31971, uint32_t(1)); }); }), ({ const Value t31972 = air_17867; ({ const Value t31973[] = {made(SHAPE(353), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, PX_17750->v, PY_17751->v, f3_17735->v, dz_17727->v, time_17729->v, here3_17742->v, line8_17807->v})}; invoke(t31972, NM(1343), SITE(20698), t31973, uint32_t(1)); }); }), (truthy(WX_17772->v) ? ({ const Value t31974 = WX_17772->v; ({ const Value t31975[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t31974, NM(1344), SITE(20699), t31975, uint32_t(1)); }); }) : Value(array())), ({ const Value t31976 = lakes2_17864; ({ const Value t31977[] = {Value(function(w2214, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; invoke(t31976, NM(41), SITE(20700), t31977, uint32_t(1)); }); }), (truthy(held6_17865) ? listed({made(SHAPE(354), {Value(1490.0), Value(function(w2216, "draw", 0, {rill_17792, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))})}) : Value(array()))}; invoke(t31968, NM(366), SITE(20701), t31969, uint32_t(5)); }); }); ({ const Value t31979[] = {Value(function(w2217, "", 2, {}, 2))}; invoke(t31978, NM(21), SITE(20702), t31979, uint32_t(1)); }); }));
double nx_17869 = 0.0;
Y_17870->v = ({ const Value t31982 = G.drawRoad_5690; Value t31981 = get(t31982, NM(33), SITE(20703)); if (!truthy(t31981)) { t31981 = ({ const Value t31983[] = {Value(600.0)}; construct(global(NM(490), SITE(20705)), t31983, uint32_t(1)); }); set(t31982, NM(33), t31981, SITE(20704)); } t31981; }); B12_17871->v = ({ const Value t31985 = G.drawRoad_5690; Value t31984 = get(t31985, NM(76), SITE(20706)); if (!truthy(t31984)) { t31984 = ({ const Value t31986[] = {Value(600.0)}; construct(global(NM(490), SITE(20708)), t31986, uint32_t(1)); }); set(t31985, NM(76), t31984, SITE(20707)); } t31984; });
Value J4_17872 = ({ const Value t31988 = G.drawRoad_5690; Value t31987 = get(t31988, NM(333), SITE(20709)); if (!truthy(t31987)) { t31987 = ({ const Value t31989[] = {Value(600.0)}; construct(global(NM(1118), SITE(20711)), t31989, uint32_t(1)); }); set(t31988, NM(333), t31987, SITE(20710)); } t31987; }); Value FAR11_17873 = ({ const Value t31991 = G.drawRoad_5690; Value t31990 = get(t31991, NM(312), SITE(20712)); if (!truthy(t31990)) { t31990 = ({ const Value t31992[] = {Value(600.0)}; construct(global(NM(490), SITE(20714)), t31992, uint32_t(1)); }); set(t31991, NM(312), t31990, SITE(20713)); } t31990; }); Value RIM3_17874 = ({ const Value t31994 = G.drawRoad_5690; Value t31993 = get(t31994, NM(192), SITE(20715)); if (!truthy(t31993)) { t31993 = ({ const Value t31995[] = {Value(600.0)}; construct(global(NM(490), SITE(20717)), t31995, uint32_t(1)); }); set(t31994, NM(192), t31993, SITE(20716)); } t31993; });

Value gone2_17876 = (truthy(get(get(world_17716, NM(63), SITE(20718)), NM(109), SITE(20719))) ? ({ const Value t31996[] = {f2159(TX(1748), RG_17728, ra_17766, rt_17768, rb_17767), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t31996, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_17717, NM(1325), SITE(20720)))) {
{
Value r_19946 = ({ const Value t31997 = st4_17717; ({ const Value t31998[] = {({ Obj* t31999 = object(32); copyInto(t31999, f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); t31999->put(NM(63), land_17732->v); t31999->put(NM(1344), things20_17868); t31999->put(NM(1114), small9_17866); t31999->put(NM(1345), rested_17907); t31999->put(NM(1346), tunnels_17856->v); t31999->put(NM(431), bridges_17855); t31999->put(NM(1347), stations_17857->v); t31999->put(NM(916), Value(function(w2219, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), MATS_17798, line__17808, Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), st4_17717, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(gone__17730), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))); t31999->put(NM(1348), Value(function(w2220, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17796), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), st4_17717, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(gone__17730), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 2))); t31999->put(NM(359), sign4_17946); t31999->put(NM(1349), Value(function(w2221, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_17944), 0), laneTxt_17945, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))); t31999->put(NM(871), trees2_17899); t31999->put(NM(1350), fronts14_17897); t31999->put(NM(860), posts3_17942); t31999->put(NM(1351), G.SLOT_1575); t31999->put(NM(598), G.Z3_1537); t31999->put(NM(1352), land_17732->v); t31999->put(NM(1353), CASTS_17775->v); t31999->put(NM(154), L2_17771->v); t31999->put(NM(256), tone3_17811->v); t31999->put(NM(1354), need3_17779->v); t31999->put(NM(1355), Value(auto3_17780)); t31999->put(NM(1356), highK_17782->v); t31999->put(NM(1357), LEAFS2_17796->v); t31999->put(NM(1358), GOLDS_17797->v); t31999->put(NM(1330), hill2_17803); t31999->put(NM(315), rock3_17805->v); t31999->put(NM(1264), seaNow_17836->v); t31999->put(NM(1265), rill_17792); t31999->put(NM(868), snowy7_17800->v); t31999->put(NM(1359), Value(function(w2222, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(snowy7_17800), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0)}, 2))); Value{t31999}; })}; invoke(t31997, NM(1325), SITE(20721), t31998, uint32_t(1)); }); });
(void)f135();
(void)({ const Value t32000 = c2_17714->v; invoke(t32000, NM(61), SITE(20722), nullptr, uint32_t(0)); });
return r_19946;
}
}

if ((!truthy(inTunnel_17828->v) || rowsOnly_17829)) {
{ Box* n3_19956 = box(Value(0.0));
for (bool t32001 = false;; t32001 = true) { if (t32001) { n3_19956 = box(n3_19956->v); (n3_19956->v = Value((num(n3_19956->v) + 1.0)));
 } if (!({ Value t32002 = n3_19956->v; less(t32002, lengthOf(G.Z3_1537, SITE(20723)), 0); })) break;
{
Value z_19957 = ({ Value t32003 = G.Z3_1537; element(t32003, n3_19956->v); }); double dx_19958 = ((G.STEP7_1538 * num(z_19957)) / num(f3_17735->v));
if ((rowsOnly_17829 && less(z_19957, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32004 = WX_17772->v; !truthy(t32004) ? t32004 : n3_19956->v; }))) {
(void)({ const Value t32005 = WX_17772->v; ({ const Value t32006[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), ({ Value t32007 = G.Z3_1537; element(t32007, (num(n3_19956->v) - 1.0)); }), z_19957}; invoke(t32005, NM(1360), SITE(20724), t32006, uint32_t(3)); }); });
}
(void)(SP_17813->v = Value(({ double t32008 = (G.STEP7_1538 * num(z_19957)); (t32008 / num(add(z_19957, dz_17727->v))); })));
double i0_19959 = (std::floor(((num(s2_17737->v) - ({ double t32009 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(20725)))) / num(f3_17735->v)); (t32009 * num(add(z_19957, dz_17727->v))); })) / dx_19958)) - 1.0); double N8_19960 = (std::ceil((num(w_17719->v) / num(SP_17813->v))) + 4.0); Value col_19961 = (truthy(({ const Value t32015 = hill2_17803; !truthy(t32015) ? t32015 : ({ const Value t32014 = ({ const bool t32011 = less(z_19957, Value(3000.0), 1); t32011 ? Value(t32011) : ({ const Value t32010 = get(element(RG_17728->v, ra_17766->v), NM(1361), SITE(20726)); !truthy(t32010) ? t32010 : Value(less(z_19957, Value(800.0), 1)); }); }); truthy(t32014) ? t32014 : ({ const Value t32013 = ({ const Value t32012 = get(element(RG_17728->v, ra_17766->v), NM(1273), SITE(20727)); truthy(t32012) ? t32012 : get(element(RG_17728->v, rb_17767->v), NM(1273), SITE(20728)); }); !truthy(t32013) ? t32013 : Value(less(z_19957, Value(200.0), 1)); }); }); })) ? f2174(z_19957, hill2_17803, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742) : f2174(z_19957, undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)); Value R3_19962 = ({ Value t32016 = get(land_17732->v, NM(586), SITE(20729)); element(t32016, n3_19956->v); });
double wet6_19963 = 0.0; bool seen2_19964 = false; bool capped_19965 = false;
if (truthy(({ const Value t32017[] = {get(world_17716, NM(63), SITE(20730)), z_19957}; call(G.isMassif_701, undefined, t32017, uint32_t(2)); }))) {
{
Value x03_19970 = f2154(Value((i0_19959 * dx_19958)), z_19957, carX_17745, s2_17737, f3_17735, dz_17727); Value r_19971 = ({ Value t32018 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f473(t32018, num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, Y_17870->v); });
while ((({ double t32019 = nx_17869; less(Value(t32019), lengthOf(things20_17868, SITE(20731)), 0); }) && less(get(element(things20_17868, nx_17869), NM(88), SITE(20732)), z_19957, 3))) {
(void)f1941(element(things20_17868, ({ const double t32020 = nx_17869; nx_17869 = (t32020 + 1.0); t32020; })), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, rests_17718, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, SOFT7_17774, LEAFS2_17796, WX_17772, note2_17816, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}
(void)({ Value t32021 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32022 = n3_19956->v; Value t32023 = SP_17813->v; f474(t32021, num(t32022), z_19957, r_19971, i0_19959, N8_19960, x03_19970, num(t32023), Y_17870->v, add(bot_17748->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_17864, SITE(20733)))) {
{
Value o_19972 = ({ const Value t32025 = ({ const Value t32028 = land_17732->v; Value t32027 = get(t32028, NM(1362), SITE(20734)); if (!truthy(t32027)) { t32027 = Value(array()); set(t32028, NM(1362), t32027, SITE(20735)); } t32027; }); const Value t32026 = n3_19956->v; Value t32024 = element(t32025, t32026); if (!truthy(t32024)) { t32024 = made(SHAPE(355), {({ const Value t32029[] = {Value(600.0)}; construct(global(NM(490), SITE(20736)), t32029, uint32_t(1)); })}); put(t32025, t32026, t32024); } t32024; });
(void)({ const Value t32030 = z_19957; set(o_19972, NM(88), t32030, SITE(20737)); t32030; });
(void)({ const Value t32031 = x03_19970; set(o_19972, NM(304), t32031, SITE(20738)); t32031; });
(void)({ const Value t32032 = SP_17813->v; set(o_19972, NM(305), t32032, SITE(20739)); t32032; });
(void)({ const double t32033 = N8_19960; set(o_19972, NM(155), Value(t32033), SITE(20740)); t32033; });
(void)({ const double t32034 = i0_19959; set(o_19972, NM(306), Value(t32034), SITE(20741)); t32034; });
(void)({ const Value t32037 = f2174(z_19957, ({ const Value t32035 = L2_17771->v; ({ const Value t32036[] = {(less(z_19957, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32035, NM(237), SITE(20742), t32036, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); set(o_19972, NM(156), t32037, SITE(20743)); t32037; });
(void)({ const double t32038 = 0.0; set(o_19972, NM(229), Value(t32038), SITE(20744)); t32038; });
(void)({ const Value t32039 = get(o_19972, NM(207), SITE(20745)); ({ const Value t32040[] = {({ const Value t32041 = Y_17870->v; ({ const Value t32042[] = {Value(0.0), Value(N8_19960)}; invoke(t32041, NM(258), SITE(20746), t32042, uint32_t(2)); }); })}; invoke(t32039, NM(162), SITE(20747), t32040, uint32_t(1)); }); });
(void)({ const Value t32043 = get(land_17732->v, NM(303), SITE(20748)); ({ const Value t32044[] = {o_19972}; invoke(t32043, NM(5), SITE(20749), t32044, uint32_t(1)); }); });
}
}
if (equal(n3_19956->v, Value(3.0))) {
{
(void)({ const Value t32045 = B12_17871->v; ({ const Value t32046[] = {add(bot_17748->v, Value(2.0)), Value(0.0), Value(N8_19960)}; invoke(t32045, NM(143), SITE(20750), t32046, uint32_t(3)); }); });
(void)f1970(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x03_19970, f3_17735, dz_17727, world_17716, B12_17871, Y_17870, PY_17751, land_17732, win3_17791, airy2_17809, PX_17750, keep4_17822, c2_17714, tone3_17811, L2_17771, white2_17765, line8_17807, yh_17747, H0_17744, st4_17717, here3_17742, carX_17745, s2_17737, STILL_17820, still__17821, box10_17715, ground4_17804, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
}
continue;
}
}
double under10_19966 = (truthy(rill_17792) ? (1.0 - num(({ const Value t32047[] = {Value((num(({ const Value t32048 = world_17716; ({ const Value t32049[] = {s2_17737->v}; invoke(t32048, NM(344), SITE(20751), t32049, uint32_t(1)); }); })) - num(rill_17792))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t32047, uint32_t(3)); }))) : 0.0);
{ double i_19973 = 0.0;
for (; (i_19973 < N8_19960); (i_19973 = (i_19973 + 1.0))) {
{
Value q2_19974 = ({ const Value t32051 = land_17732->v; ({ const Value t32052[] = {n3_19956->v, f3_17735->v, Value((i0_19959 + i_19973))}; invoke(t32051, NM(1363), SITE(20752), t32052, uint32_t(3)); }); }); Value H6_19975 = element(get(R3_19962, NM(167), SITE(20753)), q2_19974);
(void)({ double t32054 = i_19973; ({ const double t32053 = f2155(H6_19975, z_19957, yh_17747, H0_17744, f3_17735, dz_17727); put(Y_17870->v, Value(t32054), Value(t32053)); t32053; }); });
(void)({ double t32056 = i_19973; ({ const Value t32055 = add(bot_17748->v, Value(2.0)); put(B12_17871->v, Value(t32056), t32055); t32055; }); });
if (truthy(({ const Value t32059 = ({ const Value t32058 = ({ const Value t32057 = water5_17827->v; !truthy(t32057) ? t32057 : Value(less(z_19957, Value(200.0), 1)); }); !truthy(t32058) ? t32058 : lengthOf(get(coasts_17825->v, NM(168), SITE(20754)), SITE(20755)); }); !truthy(t32059) ? t32059 : Value(!f2192(Value(((i0_19959 + i_19973) * dx_19958)), land_17732, world_17716, RG_17728)); }))) {
{
double o_19976 = ((i0_19959 + i_19973) * dx_19958); Value e_19977 = f2193(o_19976, s2_17737, coasts_17825);
if (!equal(e_19977, null)) {
(void)({ double t32066 = i_19973; ({ const double t32065 = ({ Value t32064 = element(Y_17870->v, i_19973); Jmax(num(t32064), ({ Value t32063 = add(bot_17748->v, Value(2.0)); Jmin(num(t32063), ({ Value t32062 = ({ const Value t32060 = rill_17792; truthy(t32060) ? t32060 : Value(0.0); }); f2155(t32062, Value(({ double t32061 = (num(z_19957) * (num(e_19977) - num(s2_17737->v))); (t32061 / (o_19976 - num(s2_17737->v))); })), yh_17747, H0_17744, f3_17735, dz_17727); })); })); }); put(B12_17871->v, Value(t32066), Value(t32065)); t32065; }); });
}
}
}
if (truthy(({ const Value t32069 = ({ const Value t32067 = water5_17827->v; !truthy(t32067) ? t32067 : Value(less(z_19957, Value(100.0), 1)); }); !truthy(t32069) ? t32069 : ({ const bool t32068 = (less(z_19957, Value(200.0), 1) && f2192(Value(((i0_19959 + i_19973) * dx_19958)), land_17732, world_17716, RG_17728)); t32068 ? Value(t32068) : element(get(R3_19962, NM(439), SITE(20756)), q2_19974); }); }))) {
{
(void)({ double t32073 = i_19973; ({ const double t32072 = ({ Value t32071 = add(bot_17748->v, Value(2.0)); Jmin(num(t32071), ({ double t32070 = f2155((truthy(rill_17792) ? add(rill_17792, (truthy(WX_17772->v) ? get(WX_17772->v, NM(360), SITE(20757)) : Value(0.0))) : Value(0.0)), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); Jmax(t32070, num(element(Y_17870->v, i_19973))); })); }); put(B12_17871->v, Value(t32073), Value(t32072)); t32072; }); });
(wet6_19963 = (wet6_19963 + 1.0));
}
}
if (truthy(element(get(R3_19962, NM(439), SITE(20758)), q2_19974))) {
{
(void)({ double t32076 = i_19973; ({ const double t32075 = ({ Value t32074 = add(bot_17748->v, Value(2.0)); Jmin(num(t32074), f2155((less(element(get(R3_19962, NM(439), SITE(20760)), q2_19974), Value(1.0), 1) ? add(rill_17792, (truthy(WX_17772->v) ? get(WX_17772->v, NM(360), SITE(20759)) : Value(0.0))) : Value(0.0)), z_19957, yh_17747, H0_17744, f3_17735, dz_17727)); }); put(B12_17871->v, Value(t32076), Value(t32075)); t32075; }); });
Value own9_19978 = element(Y_17870->v, i_19973);
if (({ Value t32077 = element(Y_17870->v, i_19973); less(t32077, element(B12_17871->v, i_19973), 1); })) {
(void)({ double t32079 = i_19973; ({ const Value t32078 = element(B12_17871->v, i_19973); put(Y_17870->v, Value(t32079), t32078); t32078; }); });
}
if (((under10_19966 > 0.0) && less(element(get(R3_19962, NM(439), SITE(20761)), q2_19974), Value(1.0), 1))) {
{
(void)({ double t32082 = i_19973; ({ const Value t32081 = ({ const Value t32080[] = {element(Y_17870->v, i_19973), own9_19978, Value(under10_19966)}; call(G.mix_26, undefined, t32080, uint32_t(3)); }); put(Y_17870->v, Value(t32082), t32081); t32081; }); });
(void)({ double t32085 = i_19973; ({ const Value t32084 = ({ const Value t32083[] = {element(B12_17871->v, i_19973), add(bot_17748->v, Value(2.0)), Value(under10_19966)}; call(G.mix_26, undefined, t32083, uint32_t(3)); }); put(B12_17871->v, Value(t32085), t32084); t32084; }); });
}
}
(wet6_19963 = (wet6_19963 + 1.0));
}
}
if (less(element(Y_17870->v, i_19973), bot_17748->v, 0)) {
(void)(seen2_19964 = true);
}
if (less(H6_19975, Value(cap3_17764), 1)) {
(void)(capped_19965 = true);
}
}
} }
(void)({ const Value t32086 = J4_17872; ({ const Value t32087[] = {Value(0.0), Value(0.0), Value(N8_19960)}; invoke(t32086, NM(143), SITE(20762), t32087, uint32_t(3)); }); });
(void)({ const Value t32088 = RIM3_17874; ({ const Value t32089[] = {Value(1000.0), Value(0.0), Value(N8_19960)}; invoke(t32088, NM(143), SITE(20763), t32089, uint32_t(3)); }); });
double close3_19967 = wet6_19963;
if ((!truthy(close3_19967) && less(z_19957, Value(8000.0), 0))) {
{
{ double q2_19979 = 3.0;
for (; ((q2_19979 <= 66.0) && !truthy(close3_19967)); (void)(q2_19979 = (q2_19979 + 7.0))) {
if (truthy(({ const Value t32097 = ({ Value t32093 = get(R3_19962, NM(439), SITE(20764)); element(t32093, ({ const Value t32091 = land_17732->v; ({ const Value t32092[] = {n3_19956->v, f3_17735->v, Value((i0_19959 - q2_19979))}; invoke(t32091, NM(1363), SITE(20765), t32092, uint32_t(3)); }); })); }); truthy(t32097) ? t32097 : ({ Value t32096 = get(R3_19962, NM(439), SITE(20766)); element(t32096, ({ const Value t32094 = land_17732->v; ({ const Value t32095[] = {n3_19956->v, f3_17735->v, Value(((i0_19959 + N8_19960) + q2_19979))}; invoke(t32094, NM(1363), SITE(20767), t32095, uint32_t(3)); }); })); }); }))) {
(void)(close3_19967 = 1.0);
}
} }
}
}
if (truthy(close3_19967)) {
{
Value lv_19980 = ({ const Value t32098 = rill_17792; truthy(t32098) ? t32098 : Value(0.0); }); double wl_19981 = f2155(lv_19980, z_19957, yh_17747, H0_17744, f3_17735, dz_17727); Value open10_19982 = Value(function(w2225, "open10", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959), R3_19962, lv_19980}, 2));
(void)f2218(open10_19982, N8_19960, undefined, FAR11_17873);
{ double i_19985 = 0.0;
for (; (i_19985 < N8_19960); (i_19985 = (i_19985 + 1.0))) {
{
double hi_19986 = (wl_19981 - num(element(Y_17870->v, i_19985)));
if (((hi_19986 < 2.5) || less(element(FAR11_17873, i_19985), Value(1.0), 0))) {
continue;
}
double u_19987 = ({ double t32103 = ({ Value t32100 = element(FAR11_17873, i_19985); (num(t32100) * num(SP_17813->v)); }); (t32103 / ({ double t32102 = (58.0 * num(SP_17813->v)); Jmin(t32102, ((hi_19986 * (1.3 + (0.5 * num(({ const Value t32101[] = {get(world_17716, NM(86), SITE(20768)), add(Value(1713.0), n3_19956->v), Value(((i0_19959 + i_19985) / 9.0))}; call(G.noise_30, undefined, t32101, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_19987 < 1.0)) {
(void)({ const double t32104 = (wl_19981 - (hi_19986 * std::sqrt((1.0 - ((1.0 - u_19987) * (1.0 - u_19987)))))); put(Y_17870->v, Value(i_19985), Value(t32104)); t32104; });
}
}
} }
}
}
if (truthy(({ const double t32106 = close3_19967; !truthy(t32106) ? Value(t32106) : Value(less(z_19957, Value((truthy(({ const Value t32105 = water5_17827->v; !truthy(t32105) ? t32105 : Value(!truthy(rill_17792)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_19988 = f2155(({ const Value t32107 = rill_17792; truthy(t32107) ? t32107 : Value(0.0); }), z_19957, yh_17747, H0_17744, f3_17735, dz_17727);
(void)f2218(Value(function(w2226, "", 1, {R3_19962, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959)}, 2)), N8_19960, undefined, FAR11_17873);
{ double i_19990 = 0.0;
for (; (i_19990 < N8_19960); (i_19990 = (i_19990 + 1.0))) {
if ((less(element(FAR11_17873, i_19990), Value(0.0), 1) && less(element(FAR11_17873, i_19990), Value(100000000.0), 0))) {
(void)({ double t32119 = i_19990; ({ const double t32118 = ({ Value t32117 = element(Y_17870->v, i_19990); Jmax(num(t32117), ({ Value t32116 = element(B12_17871->v, i_19990); Jmin(num(t32116), ({ double t32115 = (sea0_19988 + ({ double t32112 = ({ double t32110 = ({ Value t32109 = element(FAR11_17873, i_19990); (num(t32109) * num(SP_17813->v)); }); (t32110 * (less(z_19957, Value(80.0), 0) ? 1.2 : (less(z_19957, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32112 * (1.0 + (0.4 * num(({ const Value t32111[] = {get(world_17716, NM(86), SITE(20769)), add(Value(1711.0), n3_19956->v), Value(((i0_19959 + i_19990) / 5.0))}; call(G.noise_30, undefined, t32111, uint32_t(3)); }))))); })); (t32115 + ({ double t32114 = (num(bot_17748->v) - sea0_19988); (t32114 * Jmax(under10_19966, num(({ const Value t32113[] = {element(FAR11_17873, i_19990), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t32113, uint32_t(3)); })))); })); })); })); }); put(B12_17871->v, Value(t32119), Value(t32118)); t32118; }); });
}
} }
}
}
if (truthy(({ const Value t32122 = ({ const Value t32121 = ({ const Value t32120 = water5_17827->v; !truthy(t32120) ? t32120 : Value(!truthy(rill_17792)); }); !truthy(t32121) ? t32121 : Value(less(z_19957, Value(200.0), 1)); }); !truthy(t32122) ? t32122 : Value(close3_19967); }))) {
{
Value z2_19991 = ({ Value t32123 = G.Z3_1537; element(t32123, add(n3_19956->v, Value(1.0))); }); Value R22_19992 = ({ Value t32124 = get(land_17732->v, NM(586), SITE(20770)); element(t32124, add(n3_19956->v, Value(1.0))); }); double X2_19993 = ((G.STEP7_1538 * num(z2_19991)) / num(f3_17735->v)); double foot7_19994 = f2155(Value(0.0), z2_19991, yh_17747, H0_17744, f3_17735, dz_17727);
Value wetter_19995 = Value(function(w2227, "wetter", 1, {R3_19962, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959), R22_19992, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(dx_19958), z_19957, Value(reinterpret_cast<uint64_t>(SP_17813), 0), z2_19991, Value(X2_19993), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2));
(void)f2218(wetter_19995, N8_19960, undefined, FAR11_17873);
(void)f2218(Value(function(w2228, "", 1, {wetter_19995, R3_19962, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(i0_19959), R22_19992, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(dx_19958), z_19957, Value(reinterpret_cast<uint64_t>(SP_17813), 0), z2_19991, Value(X2_19993), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)), N8_19960, RIM3_17874, FAR11_17873);
{ double i_19998 = 0.0;
for (; (i_19998 < N8_19960); (i_19998 = (i_19998 + 1.0))) {
if ((!truthy(({ Value t32128 = get(R3_19962, NM(439), SITE(20771)); element(t32128, ({ const Value t32126 = land_17732->v; ({ const Value t32127[] = {n3_19956->v, f3_17735->v, Value((i0_19959 + i_19998))}; invoke(t32126, NM(1363), SITE(20772), t32127, uint32_t(3)); }); })); })) && less(element(FAR11_17873, i_19998), Value(0.0), 1))) {
{
Value own9_19999 = element(B12_17871->v, i_19998); double to_20000 = Jmin(foot7_19994, num(({ Value t32134 = add(own9_19999, Value(({ double t32131 = ({ Value t32129 = element(FAR11_17873, i_19998); (num(t32129) * num(SP_17813->v)); }); (t32131 * (0.2 + (0.08 * num(({ const Value t32130[] = {get(world_17716, NM(86), SITE(20773)), add(Value(1712.0), n3_19956->v), Value(((i0_19959 + i_19998) / 5.0))}; call(G.noise_30, undefined, t32130, uint32_t(3)); }))))); }))); add(t32134, Value(({ double t32133 = Jmax(0.0, (foot7_19994 - num(own9_19999))); (t32133 * num(({ const Value t32132[] = {element(FAR11_17873, i_19998), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t32132, uint32_t(3)); }))); }))); })));
if (less(Value(to_20000), add(own9_19999, Value(0.5)), 1)) {
{
(void)({ const double t32135 = to_20000; put(B12_17871->v, Value(i_19998), Value(t32135)); t32135; });
(void)({ const double t32136 = 1.0; put(J4_17872, Value(i_19998), Value(t32136)); t32136; });
}
}
}
}
} }
}
}
Value x02_19968 = f2154(Value((i0_19959 * dx_19958)), z_19957, carX_17745, s2_17737, f3_17735, dz_17727);
while ((({ double t32137 = nx_17869; less(Value(t32137), lengthOf(things20_17868, SITE(20774)), 0); }) && ({ Value t32140 = get(element(things20_17868, nx_17869), NM(88), SITE(20775)); less(t32140, (truthy(({ const bool t32139 = equal(z_19957, Value(53.0)); !t32139 ? Value(t32139) : ({ const Value t32138 = get(element(RG_17728->v, ra_17766->v), NM(79), SITE(20776)); truthy(t32138) ? t32138 : get(element(RG_17728->v, rb_17767->v), NM(79), SITE(20777)); }); })) ? Value(60.5) : z_19957), 3); }))) {
(void)f1941(element(things20_17868, ({ const double t32141 = nx_17869; nx_17869 = (t32141 + 1.0); t32141; })), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, rests_17718, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, SOFT7_17774, LEAFS2_17796, WX_17772, note2_17816, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}
if (truthy(({ const Value t32143 = ({ const Value t32142 = lengthOf(lakes2_17864, SITE(20778)); truthy(t32142) ? t32142 : held6_17865; }); !truthy(t32143) ? t32143 : Value(less(z_19957, Value(160.0), 1)); }))) {
{
Value o_20001 = ({ const Value t32145 = ({ const Value t32148 = land_17732->v; Value t32147 = get(t32148, NM(1362), SITE(20779)); if (!truthy(t32147)) { t32147 = Value(array()); set(t32148, NM(1362), t32147, SITE(20780)); } t32147; }); const Value t32146 = n3_19956->v; Value t32144 = element(t32145, t32146); if (!truthy(t32144)) { t32144 = made(SHAPE(355), {({ const Value t32149[] = {Value(600.0)}; construct(global(NM(490), SITE(20781)), t32149, uint32_t(1)); })}); put(t32145, t32146, t32144); } t32144; });
(void)({ const Value t32150 = z_19957; set(o_20001, NM(88), t32150, SITE(20782)); t32150; });
(void)({ const Value t32151 = x02_19968; set(o_20001, NM(304), t32151, SITE(20783)); t32151; });
(void)({ const Value t32152 = SP_17813->v; set(o_20001, NM(305), t32152, SITE(20784)); t32152; });
(void)({ const double t32153 = N8_19960; set(o_20001, NM(155), Value(t32153), SITE(20785)); t32153; });
(void)({ const double t32154 = i0_19959; set(o_20001, NM(306), Value(t32154), SITE(20786)); t32154; });
(void)({ const Value t32155 = f2174(z_19957, ground4_17804->v, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); set(o_20001, NM(156), t32155, SITE(20787)); t32155; });
(void)({ const double t32160 = (less(z_19957, Value(1900.0), 0) ? (9.0 * num(({ const Value t32156[] = {Value(((num(({ const Value t32157[] = {({ const Value t32158 = get(element(RG_17728->v, ra_17766->v), NM(871), SITE(20788)); truthy(t32158) ? t32158 : Value(0.0); }), ({ const Value t32159 = get(element(RG_17728->v, rb_17767->v), NM(871), SITE(20789)); truthy(t32159) ? t32159 : Value(0.0); }), rt_17768->v}; call(G.mix_26, undefined, t32157, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp_25, undefined, t32156, uint32_t(1)); }))) : 0.0); set(o_20001, NM(229), Value(t32160), SITE(20790)); t32160; });
(void)({ const Value t32161 = get(o_20001, NM(207), SITE(20791)); ({ const Value t32162[] = {({ const Value t32163 = Y_17870->v; ({ const Value t32164[] = {Value(0.0), Value(N8_19960)}; invoke(t32163, NM(258), SITE(20792), t32164, uint32_t(2)); }); })}; invoke(t32161, NM(162), SITE(20793), t32162, uint32_t(1)); }); });
(void)({ const Value t32165 = get(land_17732->v, NM(303), SITE(20794)); ({ const Value t32166[] = {o_20001}; invoke(t32165, NM(5), SITE(20795), t32166, uint32_t(1)); }); });
}
}
if (!seen2_19964) {
{
double low9_20002 = 1000000000.0;
{ double i_20003 = 0.0;
for (; (i_20003 < N8_19960); (i_20003 = (i_20003 + 1.0))) {
(void)(low9_20002 = ({ double t32168 = low9_20002; Jmin(t32168, num(element(Y_17870->v, i_20003))); }));
} }
if ((less(z_19957, Value(900.0), 2) && !rowsOnly_17829)) {
{
bool tall_20004 = less(Value(({ double t32170 = low9_20002; (t32170 - ({ double t32169 = (34.0 * num(f3_17735->v)); (t32169 / num(add(z_19957, dz_17727->v))); })); })), bot_17748->v, 0);
if ((tall_20004 && less(n3_19956->v, Value(8.0), 0))) {
(void)f1970(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, f3_17735, dz_17727, world_17716, B12_17871, Y_17870, PY_17751, land_17732, win3_17791, airy2_17809, PX_17750, keep4_17822, c2_17714, tone3_17811, L2_17771, white2_17765, line8_17807, yh_17747, H0_17744, st4_17717, here3_17742, carX_17745, s2_17737, STILL_17820, still__17821, box10_17715, ground4_17804, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
(void)f2223(num(n3_19956->v), z_19957, x02_19968, N8_19960, Value(!tall_20004), c2_17714, Y_17870, SP_17813, bot_17748, ROW6_17776, trees2_17899, RG_17728, ra_17766, rb_17767, world_17716, fronts14_17897, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, WX_17772, land_17732, blocked_17860, st4_17717, PX_17750, PY_17751, bare6_17762, GOLDS_17797, L2_17771, SUN2_17773, SOFT7_17774, onGround_17777, seaNow_17836, CASTS_17775, LEAFS2_17796, autumn2_17761, tone3_17811, frost_17801, ground4_17804, mo_17721, airy2_17809, sunD_17755, white2_17765, line8_17807, yh_17747, H0_17744, snowy7_17800, here3_17742, tunnels_17856, stations_17857, sunX_17756, w_17719, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, snow2_17763, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, FARS2_17841, motor_17842, across2_17881, dry6_17802, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
}
continue;
}
}
if ((less(z_19957, Value(1500.0), 1) && less(gone2_17876, Value(0.0), 1))) {
{
if (less(gone2_17876, Value(0.99), 1)) {
continue;
}
(void)({ Value t32172 = c2_17714->v; ({ const double t32171 = (1.0 - num(gone2_17876)); set(t32172, NM(163), Value(t32171), SITE(20796)); t32171; }); });
}
}
(void)({ const Value t32173 = c2_17714->v; invoke(t32173, NM(141), SITE(20797), nullptr, uint32_t(0)); });
(void)({ const Value t32174 = c2_17714->v; ({ const Value t32175[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32174, NM(148), SITE(20798), t32175, uint32_t(2)); }); });
{ double i_20005 = 1.0;
for (; (i_20005 < N8_19960); (i_20005 = (i_20005 + 1.0))) {
(void)({ const Value t32177 = c2_17714->v; ({ const Value t32178[] = {add(x02_19968, Value(({ double t32179 = i_20005; (t32179 * num(SP_17813->v)); }))), element(Y_17870->v, i_20005)}; invoke(t32177, NM(147), SITE(20799), t32178, uint32_t(2)); }); });
} }
if (truthy(close3_19967)) {
{ double i_20006 = (N8_19960 - 1.0);
for (; (i_20006 >= 0.0); (i_20006 = (i_20006 - 1.0))) {
(void)({ const Value t32181 = c2_17714->v; ({ const Value t32182[] = {add(x02_19968, Value(({ double t32183 = i_20006; (t32183 * num(SP_17813->v)); }))), element(B12_17871->v, i_20006)}; invoke(t32181, NM(147), SITE(20800), t32182, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32184 = c2_17714->v; ({ const Value t32185[] = {add(x02_19968, Value((N8_19960 * num(SP_17813->v)))), add(bot_17748->v, Value(2.0))}; invoke(t32184, NM(147), SITE(20801), t32185, uint32_t(2)); }); });
(void)({ const Value t32186 = c2_17714->v; ({ const Value t32187[] = {x02_19968, add(bot_17748->v, Value(2.0))}; invoke(t32186, NM(147), SITE(20802), t32187, uint32_t(2)); }); });
}
}
(void)({ const Value t32188 = c2_17714->v; invoke(t32188, NM(146), SITE(20803), nullptr, uint32_t(0)); });
(void)({ Value t32194 = c2_17714->v; ({ const Value t32193 = ((less(z_19957, Value(400.0), 1) && (f2173(z_19957, airy2_17809, L2_17771, st4_17717, here3_17742) > 0.04)) ? f1944(z_19957, undefined, undefined, undefined, ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742) : (less(get(L2_17771->v, NM(594), SITE(20805)), Value(0.002), 1) ? f1944(z_19957, (truthy(({ const Value t32191 = hill2_17803; !truthy(t32191) ? t32191 : ({ const bool t32190 = less(z_19957, Value(3000.0), 1); t32190 ? Value(t32190) : ({ const Value t32189 = get(element(RG_17728->v, ra_17766->v), NM(1361), SITE(20804)); !truthy(t32189) ? t32189 : Value(less(z_19957, Value(800.0), 1)); }); }); })) ? hill2_17803 : ground4_17804->v), Value(true), undefined, ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742) : ({ const Value t32192[] = {col_19961}; call(G.css_1467, undefined, t32192, uint32_t(1)); }))); set(t32194, NM(49), t32193, SITE(20806)); t32193; }); });
(void)({ const Value t32195 = c2_17714->v; invoke(t32195, NM(143), SITE(20807), nullptr, uint32_t(0)); });
if ((capped_19965 && less(z_19957, Value(700.0), 1))) {
{
(void)({ const Value t32196 = c2_17714->v; invoke(t32196, NM(141), SITE(20808), nullptr, uint32_t(0)); });
(void)({ const Value t32197 = c2_17714->v; ({ const Value t32198[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32197, NM(148), SITE(20809), t32198, uint32_t(2)); }); });
{ double i_20007 = 1.0;
for (; (i_20007 < N8_19960); (i_20007 = (i_20007 + 1.0))) {
(void)({ const Value t32200 = c2_17714->v; ({ const Value t32201[] = {add(x02_19968, Value(({ double t32202 = i_20007; (t32202 * num(SP_17813->v)); }))), element(Y_17870->v, i_20007)}; invoke(t32200, NM(147), SITE(20810), t32201, uint32_t(2)); }); });
} }
{ double i_20008 = (N8_19960 - 1.0);
for (; (i_20008 >= 0.0); (i_20008 = (i_20008 - 1.0))) {
{
double j_20009 = (i0_19959 + i_20008); double ln_20010 = ({ double t32207 = f2155(Value((cap3_17764 + ({ double t32205 = (60.0 + ((12.0 * num(add(z_19957, dz_17727->v))) / num(f3_17735->v))); (t32205 * num(({ const Value t32204[] = {get(world_17716, NM(86), SITE(20811)), add(Value(730.0), n3_19956->v), Value((j_20009 / 9.0))}; call(G.noise_30, undefined, t32204, uint32_t(3)); }))); }))), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); (t32207 + ((13.0 * (num(({ const Value t32206[] = {get(world_17716, NM(86), SITE(20812)), Value(731.0), Value(j_20009), n3_19956->v}; call(G.hash_29, undefined, t32206, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_20009) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32208 = c2_17714->v; ({ const Value t32209[] = {add(x02_19968, Value(({ double t32210 = i_20008; (t32210 * num(SP_17813->v)); }))), Value(({ Value t32211 = element(Y_17870->v, i_20008); Jmax(num(t32211), Jmin(ln_20010, num(element(B12_17871->v, i_20008)))); }))}; invoke(t32208, NM(147), SITE(20813), t32209, uint32_t(2)); }); });
}
} }
(void)({ Value t32217 = c2_17714->v; ({ const Value t32216 = ({ const Value t32212[] = {({ const Value t32213[] = {col_19961, ({ const Value t32214[] = {get(L2_17771->v, NM(204), SITE(20814)), G.WHITE8_1543, Value((0.25 + (0.5 * num(get(L2_17771->v, NM(231), SITE(20815))))))}; call(G.mixc_1468, undefined, t32214, uint32_t(3)); }), Value(({ double t32215 = (0.26 + (0.34 * num(get(L2_17771->v, NM(231), SITE(20816))))); (t32215 * (1.0 - (f2172(z_19957, st4_17717, here3_17742) * 0.7))); }))}; call(G.mixc_1468, undefined, t32213, uint32_t(3)); })}; call(G.css_1467, undefined, t32212, uint32_t(1)); }); set(t32217, NM(49), t32216, SITE(20817)); t32216; }); });
(void)({ const Value t32218 = c2_17714->v; invoke(t32218, NM(143), SITE(20818), nullptr, uint32_t(0)); });
}
}
{
Value F_2_20011 = ({ const Value t32219 = get(element(RG_17728->v, ra_17766->v), NM(636), SITE(20819)); truthy(t32219) ? t32219 : get(element(RG_17728->v, rb_17767->v), NM(636), SITE(20820)); });
if (truthy(({ const Value t32220 = F_2_20011; !truthy(t32220) ? t32220 : Value(less(z_19957, Value(460.0), 1)); }))) {
(void)({ const Value t32221[] = {n3_19956->v, z_19957, Value(i0_19959), Value(N8_19960), x02_19968, (equal(Value(kindOf(element(F_2_20011, 2.0))), TX(98)) ? listed({element(F_2_20011, 0.0), element(F_2_20011, 1.0), f2166(element(F_2_20011, 2.0), doy_17760)}) : F_2_20011)}; call(forest_17888, undefined, t32221, uint32_t(6)); });
}
}
if (truthy(({ const Value t32223 = ({ const Value t32222 = get(element(RG_17728->v, ra_17766->v), NM(1364), SITE(20821)); truthy(t32222) ? t32222 : get(element(RG_17728->v, rb_17767->v), NM(1364), SITE(20822)); }); !truthy(t32223) ? t32223 : Value(less(z_19957, Value(700.0), 1)); }))) {
{
Value lim9_20012 = ({ const Value t32224 = get(element(RG_17728->v, ra_17766->v), NM(1364), SITE(20823)); truthy(t32224) ? t32224 : get(element(RG_17728->v, rb_17767->v), NM(1364), SITE(20824)); });
bool any2_20013 = false;
(void)({ const Value t32225 = c2_17714->v; invoke(t32225, NM(141), SITE(20825), nullptr, uint32_t(0)); });
(void)({ const Value t32226 = c2_17714->v; ({ const Value t32227[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32226, NM(148), SITE(20826), t32227, uint32_t(2)); }); });
{ double i_20014 = 1.0;
for (; (i_20014 < N8_19960); (i_20014 = (i_20014 + 1.0))) {
(void)({ const Value t32229 = c2_17714->v; ({ const Value t32230[] = {add(x02_19968, Value(({ double t32231 = i_20014; (t32231 * num(SP_17813->v)); }))), element(Y_17870->v, i_20014)}; invoke(t32229, NM(147), SITE(20827), t32230, uint32_t(2)); }); });
} }
{ double i_20015 = (N8_19960 - 1.0);
for (; (i_20015 >= 0.0); (i_20015 = (i_20015 - 1.0))) {
{
double j_20016 = (i0_19959 + i_20015); double y_20017 = f2155(({ Value t32235 = add(lim9_20012, Value((260.0 * num(({ const Value t32233[] = {get(world_17716, NM(86), SITE(20828)), add(Value(735.0), n3_19956->v), Value((j_20016 / 7.0))}; call(G.noise_30, undefined, t32233, uint32_t(3)); }))))); add(t32235, Value((60.0 * num(({ const Value t32234[] = {get(world_17716, NM(86), SITE(20829)), Value(736.0), Value(j_20016), n3_19956->v}; call(G.hash_29, undefined, t32234, uint32_t(4)); }))))); }), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); double e_20018 = ({ Value t32236 = element(Y_17870->v, i_20015); Jmax(num(t32236), Jmin(y_20017, num(element(B12_17871->v, i_20015)))); });
if (less(Value(e_20018), add(element(Y_17870->v, i_20015), Value(1.0)), 1)) {
(void)(any2_20013 = true);
}
(void)({ const Value t32237 = c2_17714->v; ({ const Value t32238[] = {add(x02_19968, Value(({ double t32239 = i_20015; (t32239 * num(SP_17813->v)); }))), Value(e_20018)}; invoke(t32237, NM(147), SITE(20830), t32238, uint32_t(2)); }); });
}
} }
if (any2_20013) {
{
(void)({ Value t32244 = c2_17714->v; ({ const Value t32243 = ({ const Value t32240[] = {f2174(z_19957, ({ const Value t32241 = L2_17771->v; ({ const Value t32242[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32241, NM(237), SITE(20831), t32242, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), Value(0.8)}; call(G.css_1467, undefined, t32240, uint32_t(2)); }); set(t32244, NM(49), t32243, SITE(20832)); t32243; }); });
(void)({ const Value t32245 = c2_17714->v; invoke(t32245, NM(143), SITE(20833), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t32247 = ({ const Value t32246 = get(element(RG_17728->v, ra_17766->v), NM(1047), SITE(20834)); !truthy(t32246) ? t32246 : Value(less(z_19957, Value(700.0), 1)); }); !truthy(t32247) ? t32247 : Value(less(z_19957, Value(20000.0), 0)); }))) {
(void)f1959(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, col_19961, c2_17714, Y_17870, SP_17813, B12_17871, world_17716, airy2_17809, L2_17771, st4_17717, here3_17742);
}
if (truthy(({ const Value t32251 = ({ const Value t32249 = ({ const double t32248 = wet6_19963; !truthy(t32248) ? Value(t32248) : Value(!truthy(rill_17792)); }); !truthy(t32249) ? t32249 : Value(less(z_19957, Value(7600.0), 0)); }); !truthy(t32251) ? t32251 : Value(!truthy(({ const Value t32250 = get(element(RG_17728->v, ra_17766->v), NM(17), SITE(20835)); truthy(t32250) ? t32250 : get(element(RG_17728->v, rb_17767->v), NM(17), SITE(20836)); }))); }))) {
(void)f1961(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, B12_17871, Y_17870, RIM3_17874, RG_17728, ra_17766, rb_17767, world_17716, c2_17714, SP_17813, airy2_17809, time_17729, L2_17771, f3_17735, dz_17727, tone3_17811, rock3_17805, J4_17872, ground4_17804, st4_17717, here3_17742);
}
if ((less(z_19957, Value(1000.0), 0) && less(get(L2_17771->v, NM(231), SITE(20837)), Value(0.001), 1))) {
(void)f1953(num(n3_19956->v), z_19957, i0_19959, N8_19960, x02_19968, dx_19958, FARS2_17841, world_17716, f3_17735, Y_17870, land_17732, RG_17728, PX_17750, box10_17715, right_17749, seaNow_17836, rill_17792, PY_17751, frost_17801, L2_17771, dry6_17802, now3_17793, across2_17881, c2_17714, tone3_17811, carX_17745, s2_17737, dz_17727, yh_17747, H0_17744, doy_17760, bare6_17762, snowy7_17800, white2_17765, ground4_17804, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742);
}
if (((less(z_19957, Value(300.0), 0) && !truthy(get(get(world_17716, NM(63), SITE(20838)), NM(827), SITE(20839)))) && !truthy(inTunnel_17828->v))) {
(void)({ Value t32255 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32256 = n3_19956->v; Value t32257 = ({ const Value t32253 = ({ Value t32252 = G.Z3_1537; element(t32252, add(n3_19956->v, Value(1.0))); }); !t32253.none() ? t32253 : add(FARS2_17841->v, Value(1.2)); }); f1770(t32255, num(t32256), z_19957, t32257, ({ Value t32254 = CLOD2_17817; if (!truthy(t32254)) { t32254 = f1945(RG_17728, rt_17768, ra_17766, rb_17767, world_17716, frost_17801, L2_17771, dry6_17802, now3_17793, bare6_17762, carX_17745, rill_17792, ground4_17804, rock3_17805, here3_17742, autumn2_17761, doy_17760, snowy7_17800, white2_17765); CLOD2_17817 = t32254; } t32254; })); });
}
if ((((less(white2_17765->v, Value(0.6), 1) && less(z_19957, Value(500.0), 0)) && less(z_19957, Value(60.0), 1)) && less(get(L2_17771->v, NM(231), SITE(20840)), Value(0.1), 1))) {
(void)f1946(num(n3_19956->v), z_19957, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, c2_17714, world_17716, PY_17751, land_17732, PX_17750, L2_17771, white2_17765, yh_17747, H0_17744);
}
if (truthy(get(get(world_17716, NM(63), SITE(20841)), NM(459), SITE(20842)))) {
{
if ((under10_19966 > 0.0)) {
{
double hi_20019 = (-1000000000.0);
double j0_20020 = Jround((num(s2_17737->v) / dx_19958));
{ double q2_20022 = (-140.0);
for (; (q2_20022 <= 140.0); (q2_20022 = (q2_20022 + 1.0))) {
(void)(hi_20019 = ({ double t32262 = hi_20019; Jmax(t32262, num(({ Value t32261 = get(R3_19962, NM(167), SITE(20843)); element(t32261, ({ const Value t32259 = land_17732->v; ({ const Value t32260[] = {n3_19956->v, f3_17735->v, Value((j0_20020 + q2_20022))}; invoke(t32259, NM(1363), SITE(20844), t32260, uint32_t(3)); }); })); }))); }));
} }
double top2_20021 = ({ double t32263 = f2155(Value(hi_20019), z_19957, yh_17747, H0_17744, f3_17735, dz_17727); Jmin(t32263, f2155(rill_17792, z_19957, yh_17747, H0_17744, f3_17735, dz_17727)); });
(void)({ const Value t32264 = c2_17714->v; invoke(t32264, NM(54), SITE(20845), nullptr, uint32_t(0)); });
(void)({ const Value t32265 = c2_17714->v; invoke(t32265, NM(141), SITE(20846), nullptr, uint32_t(0)); });
(void)({ const Value t32266 = c2_17714->v; ({ const Value t32267[] = {get(box10_17715, NM(0), SITE(20847)), Value(top2_20021), w_17719->v, Value((num(add(bot_17748->v, Value(2.0))) - top2_20021))}; invoke(t32266, NM(235), SITE(20848), t32267, uint32_t(4)); }); });
(void)({ const Value t32268 = c2_17714->v; invoke(t32268, NM(262), SITE(20849), nullptr, uint32_t(0)); });
(void)({ const Value t32269 = c2_17714->v; const Value t32271 = get(t32269, NM(163), SITE(20850)); const double t32272 = (num(t32271) * (1.0 - under10_19966)); set(t32269, NM(163), Value(t32272), SITE(20851)); t32272; });
}
}
(void)({ const Value t32273 = get(world_17716, NM(63), SITE(20852)); ({ const Value t32274[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), n3_19956->v, z_19957, Value(i0_19959), Value(N8_19960), x02_19968, Value(dx_19958), SP_17813->v, Y_17870->v}; invoke(t32273, NM(459), SITE(20853), t32274, uint32_t(9)); }); });
if ((under10_19966 > 0.0)) {
(void)({ const Value t32275 = c2_17714->v; invoke(t32275, NM(61), SITE(20854), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32276 = c2_17714->v; invoke(t32276, NM(141), SITE(20855), nullptr, uint32_t(0)); });
bool pen7_19969 = false;
{ double i_20023 = 0.0;
for (; (i_20023 < N8_19960); (i_20023 = (i_20023 + 1.0))) {
{
if ((({ Value t32278 = element(Y_17870->v, i_20023); less(t32278, Value((num(element(B12_17871->v, i_20023)) - 0.3)), 0); }) && (less(z_19957, Value(500.0), 1) || less(({ const Value t32279[] = {get(world_17716, NM(86), SITE(20856)), add(Value(740.0), n3_19956->v), Value(((i0_19959 + i_20023) / 16.0))}; call(G.noise_30, undefined, t32279, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_19969) {
(void)({ const Value t32280 = c2_17714->v; ({ const Value t32281[] = {add(x02_19968, Value(({ double t32282 = i_20023; (t32282 * num(SP_17813->v)); }))), element(Y_17870->v, i_20023)}; invoke(t32280, NM(147), SITE(20857), t32281, uint32_t(2)); }); });
} else {
(void)({ const Value t32283 = c2_17714->v; ({ const Value t32284[] = {add(x02_19968, Value(({ double t32285 = i_20023; (t32285 * num(SP_17813->v)); }))), element(Y_17870->v, i_20023)}; invoke(t32283, NM(148), SITE(20858), t32284, uint32_t(2)); }); });
}
(void)(pen7_19969 = true);
}
} else {
(void)(pen7_19969 = false);
}
}
} }
(void)({ Value t32293 = c2_17714->v; ({ const Value t32292 = ({ Value t32290 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32291 = ({ const Value t32286[] = {line8_17807->v, get(L2_17771->v, NM(246), SITE(20859)), Value((f2172(z_19957, st4_17717, here3_17742) * 0.8))}; call(G.mixc_1468, undefined, t32286, uint32_t(3)); }); f1918(t32290, t32291, ({ const Value t32287[] = {Value(({ double t32289 = (less(z_19957, Value(100.0), 0) ? 0.14 : 0.2); (t32289 * (1.0 - num(({ const Value t32288[] = {z_19957, Value(260.0), Value(1500.0)}; call(G.ease_28, undefined, t32288, uint32_t(3)); })))); })), Value(0.5), get(L2_17771->v, NM(192), SITE(20860))}; call(G.mix_26, undefined, t32287, uint32_t(3)); })); }); set(t32293, NM(140), t32292, SITE(20861)); t32292; }); });
(void)({ Value t32295 = c2_17714->v; ({ const double t32294 = (less(z_19957, Value(300.0), 0) ? 0.8 : 0.9); set(t32295, NM(144), Value(t32294), SITE(20862)); t32294; }); });
(void)({ const Value t32296 = c2_17714->v; invoke(t32296, NM(145), SITE(20863), nullptr, uint32_t(0)); });
if (less(gone2_17876, Value(0.0), 1)) {
(void)({ const double t32297 = 1.0; set(c2_17714->v, NM(163), Value(t32297), SITE(20864)); t32297; });
}
if (((rowsOnly_17829 && less(z_19957, Value(9000.0), 1)) && !truthy(get(get(world_17716, NM(63), SITE(20865)), NM(827), SITE(20866))))) {
{
(void)({ const Value t32298 = c2_17714->v; invoke(t32298, NM(54), SITE(20867), nullptr, uint32_t(0)); });
(void)({ const Value t32299 = c2_17714->v; invoke(t32299, NM(141), SITE(20868), nullptr, uint32_t(0)); });
(void)({ const Value t32300 = c2_17714->v; ({ const Value t32301[] = {x02_19968, element(Y_17870->v, 0.0)}; invoke(t32300, NM(148), SITE(20869), t32301, uint32_t(2)); }); });
{ double i_20025 = 1.0;
for (; (i_20025 < N8_19960); (i_20025 = (i_20025 + 1.0))) {
(void)({ const Value t32303 = c2_17714->v; ({ const Value t32304[] = {add(x02_19968, Value(({ double t32305 = i_20025; (t32305 * num(SP_17813->v)); }))), element(Y_17870->v, i_20025)}; invoke(t32303, NM(147), SITE(20870), t32304, uint32_t(2)); }); });
} }
(void)({ const Value t32306 = c2_17714->v; ({ const Value t32307[] = {add(x02_19968, Value((N8_19960 * num(SP_17813->v)))), add(bot_17748->v, Value(2.0))}; invoke(t32306, NM(147), SITE(20871), t32307, uint32_t(2)); }); });
(void)({ const Value t32308 = c2_17714->v; ({ const Value t32309[] = {x02_19968, add(bot_17748->v, Value(2.0))}; invoke(t32308, NM(147), SITE(20872), t32309, uint32_t(2)); }); });
(void)({ const Value t32310 = c2_17714->v; invoke(t32310, NM(146), SITE(20873), nullptr, uint32_t(0)); });
(void)({ const Value t32311 = c2_17714->v; invoke(t32311, NM(262), SITE(20874), nullptr, uint32_t(0)); });
Value g_20024 = ({ const Value t32312 = c2_17714->v; ({ const Value t32313[] = {Value(0.0), Value((num(yh_17747->v) - (0.05 * num(f3_17735->v)))), Value(0.0), yh_17747->v}; invoke(t32312, NM(233), SITE(20875), t32313, uint32_t(4)); }); });
for (Walk t32314(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32314.next();) { const Value t32315 = listOf(t32314.now()); Value u_20026 = element(t32315, 0.0); Value a2_20027 = element(t32315, 1.0);
(void)({ const Value t32316 = g_20024; ({ const Value t32317[] = {u_20026, ({ const Value t32318[] = {get(L2_17771->v, NM(312), SITE(20876)), a2_20027}; call(G.css_1467, undefined, t32318, uint32_t(2)); })}; invoke(t32316, NM(234), SITE(20877), t32317, uint32_t(2)); }); });
}
(void)({ const Value t32319 = g_20024; set(c2_17714->v, NM(49), t32319, SITE(20878)); t32319; });
(void)({ const Value t32320 = c2_17714->v; ({ const Value t32321[] = {get(box10_17715, NM(0), SITE(20879)), Value((num(yh_17747->v) - (0.05 * num(f3_17735->v)))), w_17719->v, Value(({ double t32322 = (num(add(bot_17748->v, Value(2.0))) - num(yh_17747->v)); (t32322 + (0.05 * num(f3_17735->v))); }))}; invoke(t32320, NM(243), SITE(20880), t32321, uint32_t(4)); }); });
(void)({ const Value t32323 = c2_17714->v; invoke(t32323, NM(61), SITE(20881), nullptr, uint32_t(0)); });
}
}
if (((less(z_19957, Value(150.0), 2) && less(z_19957, Value(60.0), 1)) && !truthy(inTunnel_17828->v))) {
(void)({ Value t32325 = ({ Value t32324 = G.Z3_1537; element(t32324, add(n3_19956->v, Value(1.0))); }); Value t32326 = Value(function(w2229, "", 1, {Value(reinterpret_cast<uint64_t>(land_17732), 0), z_19957}, 2)); f1951(z_19957, t32325, t32326, Value(function(w2230, "", 1, {z_19957, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(n3_19956), 0), world_17716}, 2)), near13_17854, box10_17715, right_17749, c2_17714, tone3_17811, line8_17807, L2_17771, airy2_17809, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, frost_17801, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742); });
}
if (truthy(({ const Value t32328 = ({ const Value t32327 = get(element(RG_17728->v, ra_17766->v), NM(458), SITE(20882)); !truthy(t32327) ? t32327 : Value(less(z_19957, Value(1000.0), 1)); }); !truthy(t32328) ? t32328 : Value(less(z_19957, Value(4000.0), 0)); }))) {
(void)f1966(num(n3_19956->v), z_19957, N8_19960, x02_19968, here3_17742, sunEl_17754, L2_17771, c2_17714, s2_17737, world_17716, PX_17750, SP_17813, Y_17870, time_17729, yh_17747, carX_17745, f3_17735, dz_17727);
}
if ((less(n3_19956->v, Value(3.0), 3) && less(n3_19956->v, Value(8.0), 0))) {
(void)f1970(num(n3_19956->v), z_19957, dx_19958, i0_19959, N8_19960, x02_19968, f3_17735, dz_17727, world_17716, B12_17871, Y_17870, PY_17751, land_17732, win3_17791, airy2_17809, PX_17750, keep4_17822, c2_17714, tone3_17811, L2_17771, white2_17765, line8_17807, yh_17747, H0_17744, st4_17717, here3_17742, carX_17745, s2_17737, STILL_17820, still__17821, box10_17715, ground4_17804, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
if ((less(n3_19956->v, Value(4.0), 3) && less(n3_19956->v, Value(10.0), 2))) {
(void)f1967(num(n3_19956->v), world_17716, land_17732, PX_17750, PY_17751, WX_17772, f3_17735, dz_17727, RG_17728, ra_17766, rb_17767, box10_17715, right_17749, water5_17827, seaAt_17824, c2_17714, L2_17771, carX_17745, s2_17737, yh_17747, H0_17744);
}
(void)({ Value t32329 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t32330 = n3_19956->v; f1910(t32329, num(t32330), z_19957, (num(dew_17814->v) * (1.0 - (wet6_19963 / N8_19960))), Y_17870->v, N8_19960); });
if (equal(z_19957, Value(260.0))) {
(void)f1942(1.0, inTunnel_17828, L2_17771, w_17719, yh_17747, here3_17742, sunX_17756, box10_17715, c2_17714, bot_17748);
}
if (equal(z_19957, Value(68.0))) {
(void)({ Value t32338 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1912(t32338, ({ double t32337 = ({ double t32336 = ({ double t32333 = (1.0 - (0.6 * num(f2159(TX(40), RG_17728, ra_17766, rt_17768, rb_17767)))); (t32333 * num(({ const Value t32331[] = {Value(((1.5 * num(({ const Value t32332[] = {get(element(RG_17728->v, ra_17766->v), NM(871), SITE(20883)), get(element(RG_17728->v, rb_17767->v), NM(871), SITE(20884)), rt_17768->v}; call(G.mix_26, undefined, t32332, uint32_t(3)); }))) - 0.15))}; call(G.clamp_25, undefined, t32331, uint32_t(1)); }))); }); (t32336 * (1.0 - num(({ const Value t32334[] = {({ const Value t32335 = get(here3_17742->v, NM(175), SITE(20885)); truthy(t32335) ? t32335 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t32334, uint32_t(3)); })))); }); (t32337 * (1.0 - num(f2159(TX(1576), RG_17728, ra_17766, rt_17768, rb_17767)))); })); });
}
(void)f2223(num(n3_19956->v), z_19957, x02_19968, N8_19960, undefined, c2_17714, Y_17870, SP_17813, bot_17748, ROW6_17776, trees2_17899, RG_17728, ra_17766, rb_17767, world_17716, fronts14_17897, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, WX_17772, land_17732, blocked_17860, st4_17717, PX_17750, PY_17751, bare6_17762, GOLDS_17797, L2_17771, SUN2_17773, SOFT7_17774, onGround_17777, seaNow_17836, CASTS_17775, LEAFS2_17796, autumn2_17761, tone3_17811, frost_17801, ground4_17804, mo_17721, airy2_17809, sunD_17755, white2_17765, line8_17807, yh_17747, H0_17744, snowy7_17800, here3_17742, tunnels_17856, stations_17857, sunX_17756, w_17719, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, X02_17846, X12_17847, pale2_17806, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, snow2_17763, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, FARS2_17841, motor_17842, across2_17881, dry6_17802, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
} }
}
if (((rowsOnly_17829 && !truthy(get(get(world_17716, NM(63), SITE(20886)), NM(585), SITE(20887)))) && !truthy(get(get(world_17716, NM(63), SITE(20888)), NM(827), SITE(20889))))) {
{
Value g_20030 = ({ const Value t32339 = c2_17714->v; ({ const Value t32340[] = {Value(0.0), add(yh_17747->v, Value((0.004 * num(f3_17735->v)))), Value(0.0), add(yh_17747->v, Value((0.02 * num(f3_17735->v))))}; invoke(t32339, NM(233), SITE(20890), t32340, uint32_t(4)); }); }); Value q2_20031 = ({ const Value t32341[] = {f2174(Value(7500.0), undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(312), SITE(20891)), Value(0.35)}; call(G.mixc_1468, undefined, t32341, uint32_t(3)); });
(void)({ const Value t32342 = g_20030; ({ const Value t32343[] = {Value(0.0), ({ const Value t32344[] = {q2_20031, Value(0.0)}; call(G.css_1467, undefined, t32344, uint32_t(2)); })}; invoke(t32342, NM(234), SITE(20892), t32343, uint32_t(2)); }); });
(void)({ const Value t32345 = g_20030; ({ const Value t32346[] = {Value(1.0), ({ const Value t32347[] = {q2_20031}; call(G.css_1467, undefined, t32347, uint32_t(1)); })}; invoke(t32345, NM(234), SITE(20893), t32346, uint32_t(2)); }); });
(void)({ const Value t32348 = g_20030; set(c2_17714->v, NM(49), t32348, SITE(20894)); t32348; });
(void)({ const Value t32349 = c2_17714->v; ({ const Value t32350[] = {get(box10_17715, NM(0), SITE(20895)), add(yh_17747->v, Value((0.004 * num(f3_17735->v)))), w_17719->v, Value((num(add(bot_17748->v, Value(2.0))) - num(yh_17747->v)))}; invoke(t32349, NM(243), SITE(20896), t32350, uint32_t(4)); }); });
}
}
if (rowsOnly_17829) {
{
(void)f135();
(void)({ const Value t32351 = c2_17714->v; invoke(t32351, NM(61), SITE(20897), nullptr, uint32_t(0)); });
return made(SHAPE(350), {L2_17771->v, here3_17742->v, view10_17752->v, f3_17735->v, yh_17747->v});
}
}
(void)f1942(0.3, inTunnel_17828, L2_17771, w_17719, yh_17747, here3_17742, sunX_17756, box10_17715, c2_17714, bot_17748);
if (truthy(({ const Value t32352 = get(element(RG_17728->v, ra_17766->v), NM(79), SITE(20898)); truthy(t32352) ? t32352 : get(element(RG_17728->v, rb_17767->v), NM(79), SITE(20899)); }))) {
(void)f1974(near13_17854, X12_17847, X02_17846, FARS2_17841, world_17716, along3_17920, frost_17801, L2_17771, c2_17714, PX_17750, PY_17751, smear_17812, line8_17807, box10_17715, right_17749, tone3_17811, airy2_17809, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742);
}
while (({ double t32353 = nx_17869; less(Value(t32353), lengthOf(things20_17868, SITE(20900)), 0); })) {
(void)f1941(element(things20_17868, ({ const double t32354 = nx_17869; nx_17869 = (t32354 + 1.0); t32354; })), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, rests_17718, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818, SOFT7_17774, LEAFS2_17796, WX_17772, note2_17816, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}

if (equal(get(st4_17717, NM(267), SITE(20901)), TX(1745))) {
{
(void)f135();
(void)({ const Value t32355 = c2_17714->v; invoke(t32355, NM(61), SITE(20902), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L2_17771->v, here3_17742->v, view10_17752->v, f3_17735->v, yh_17747->v, f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)});
}
}
Value asphalt_17922 = f1948(frost_17801, L2_17771, snowy7_17800, white2_17765); Value edge5_17924 = Value(function(w2232, "edge5", 1, {Value(M7_17848), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2)); Value back4_17925 = Value(function(w2233, "back4", 1, {Value(M7_17848), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2));
Value solid__17926 = Value(array());
{
Value l_20044 = null;

{ double i_20047 = 0.0;
for (; (i_20047 <= M7_17848); (i_20047 = (i_20047 + 1.0))) {
if (f2234(i_20047, P14_17849, V3_17850)) {
{
if (!truthy(l_20044)) {
(void)({ const Value t32357 = solid__17926; ({ const Value t32358[] = {(l_20044 = Value(array()))}; invoke(t32357, NM(5), SITE(20903), t32358, uint32_t(1)); }); });
}
(void)({ const Value t32359 = l_20044; ({ const Value t32360[] = {Value(i_20047)}; invoke(t32359, NM(5), SITE(20904), t32360, uint32_t(1)); }); });
}
} else {
(void)(l_20044 = null);
}
} }
}
if (!truthy(inTunnel_17828->v)) {
for (Walk t32361(solid__17926); t32361.next();) { Value l_20048 = t32361.now();
{

(void)({ const Value t32362 = c2_17714->v; invoke(t32362, NM(141), SITE(20905), nullptr, uint32_t(0)); });
(void)({ const Value t32363 = l_20048; ({ const Value t32364[] = {Value(function(w2237, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), A3_17851, Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), world_17716, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, V3_17850, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t32363, NM(12), SITE(20906), t32364, uint32_t(1)); }); });
{ double k2_20058 = (num(lengthOf(l_20048, SITE(20907))) - 1.0);
for (; (k2_20058 >= 0.0); (k2_20058 = (k2_20058 - 1.0))) {
(void)({ const Value t32366 = c2_17714->v; ({ Arr* t32367 = array(1); spread(t32367, f2236(element(l_20048, k2_20058), V3_17850, N__17852, A3_17851, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t32367r = invoke(t32366, NM(147), SITE(20908), t32367->a, uint32_t(t32367->n)); keep(t32367); t32367r; }); });
} }
(void)({ const Value t32368 = c2_17714->v; invoke(t32368, NM(146), SITE(20909), nullptr, uint32_t(0)); });
(void)({ Value t32371 = c2_17714->v; ({ const Value t32370 = (less(get(L2_17771->v, NM(594), SITE(20910)), Value(0.002), 1) ? f1944(Value(53.0), ground4_17804->v, Value(true), undefined, ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742) : ({ const Value t32369[] = {ground4_17804->v}; call(G.css_1467, undefined, t32369, uint32_t(1)); })); set(t32371, NM(49), t32370, SITE(20911)); t32370; }); });
(void)({ const Value t32372 = c2_17714->v; invoke(t32372, NM(143), SITE(20912), nullptr, uint32_t(0)); });
if (truthy(seaNow_17836->v)) {
{
(void)({ const Value t32373 = c2_17714->v; invoke(t32373, NM(141), SITE(20913), nullptr, uint32_t(0)); });
(void)({ const Value t32374 = l_20048; ({ const Value t32375[] = {Value(function(w2238, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), A3_17851, Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), world_17716, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, V3_17850, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t32374, NM(12), SITE(20914), t32375, uint32_t(1)); }); });
(void)({ Value t32379 = c2_17714->v; ({ const Value t32378 = ({ const Value t32376[] = {({ const Value t32377[] = {ground4_17804->v, G.BLACK7_1546, Value(0.3)}; call(G.mixc_1468, undefined, t32377, uint32_t(3)); }), Value(0.45)}; call(G.css_1467, undefined, t32376, uint32_t(2)); }); set(t32379, NM(140), t32378, SITE(20915)); t32378; }); });
(void)({ const double t32380 = 0.9; set(c2_17714->v, NM(144), Value(t32380), SITE(20916)); t32380; });
(void)({ const Value t32381 = c2_17714->v; invoke(t32381, NM(145), SITE(20917), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32382(cuts2_17862); t32382.next();) { Value q2_20061 = t32382.now();
(void)f2056(q2_20061, f3_17735, dz_17727, X02_17846, X12_17847, along3_17920, smear_17812, L2_17771, world_17716, RG_17728, frost_17801, PX_17750, PY_17751, c2_17714, LEAFS2_17796, ground4_17804, box10_17715, h4_17720, line8_17807, white2_17765, snowy7_17800, carX_17745, s2_17737, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, inTunnel_17828, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, pale2_17806, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, dry6_17802, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
if (!truthy(inTunnel_17828->v)) {
(void)({ Value t32384; t32384 = ({ const Value t32385 = mo_17721->v; if (t32385.none()) goto L32383; ({ const Value t32386[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32385, NM(829), SITE(20918), t32386, uint32_t(1)); }); }); L32383: t32384; });
}
for (Walk t32387(tunnels_17856->v); t32387.next();) { Value t_20062 = t32387.now();
if (truthy(get(t_20062, NM(1315), SITE(20919)))) {
{
if (!truthy(({ const Value t32388 = get(world_17716, NM(63), SITE(20920)); ({ const Value t32389[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), t_20062}; invoke(t32388, NM(350), SITE(20921), t32389, uint32_t(2)); }); }))) {
(void)f2093(t_20062, world_17716, X02_17846, X12_17847, L2_17771, c2_17714, PX_17750, bot_17748, ground4_17804, PY_17751, s2_17737, pale2_17806, v_17724, k_17734, smear_17812, carX_17745, f3_17735, dz_17727, yh_17747, H0_17744, now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760);
}
(void)({ const Value t32390 = get(world_17716, NM(63), SITE(20922)); ({ const Value t32391[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), t_20062}; invoke(t32390, NM(1365), SITE(20923), t32391, uint32_t(2)); }); });
}
} else {
(void)f2093(t_20062, world_17716, X02_17846, X12_17847, L2_17771, c2_17714, PX_17750, bot_17748, ground4_17804, PY_17751, s2_17737, pale2_17806, v_17724, k_17734, smear_17812, carX_17745, f3_17735, dz_17727, yh_17747, H0_17744, now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760);
}
}
for (Walk t32392(near13_17854->v); t32392.next();) { Value g_20063 = t32392.now();
if (((equal(get(g_20063, NM(9), SITE(20924)), TX(46)) && less(Value((num(get(g_20063, NM(64), SITE(20925))) - 260.0)), X12_17847->v, 0)) && less(add(get(g_20063, NM(65), SITE(20926)), Value(260.0)), X02_17846->v, 1))) {
(void)({ Value t32394; t32394 = ({ const Value t32395 = get(world_17716, NM(63), SITE(20927)); const Value t32396 = get(t32395, NM(1366), SITE(20928)); if (t32396.none()) goto L32393; ({ const Value t32397[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), g_20063, Value(false)}; call(t32396, t32395, t32397, uint32_t(3)); }); }); L32393: t32394; });
}
}
(void)({ Value t32399; t32399 = ({ const Value t32400 = get(world_17716, NM(63), SITE(20929)); const Value t32401 = get(t32400, NM(1367), SITE(20930)); if (t32401.none()) goto L32398; ({ const Value t32402[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; call(t32401, t32400, t32402, uint32_t(1)); }); }); L32398: t32399; });
for (Walk t32403(small9_17866); t32403.next();) { Value q2_20064 = t32403.now();
if (truthy(({ const bool t32406 = !truthy(get(q2_20064, NM(1368), SITE(20931))); !t32406 ? Value(t32406) : ({ const bool t32405 = less(get(q2_20064, NM(88), SITE(20932)), Value(45.0), 2); t32405 ? Value(t32405) : ({ const Value t32404 = motor_17842->v; !truthy(t32404) ? t32404 : Value(less(get(q2_20064, NM(88), SITE(20933)), Value(56.0), 0)); }); }); }))) {
(void)f2034(q2_20064, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
for (Walk t32407(stations_17857->v); t32407.next();) { Value i_20065 = t32407.now();
if ((less(({ Value t32408 = get(i_20065, NM(64), SITE(20934)); add(t32408, get(G.STOP_553, NM(80), SITE(20935))); }), X02_17846->v, 1) && less(Value(({ Value t32409 = get(i_20065, NM(64), SITE(20936)); (num(t32409) - num(get(G.STOP_553, NM(80), SITE(20937)))); })), X12_17847->v, 0))) {
(void)({ const bool t32410 = true; set(i_20065, NM(102), Value(t32410), SITE(20938)); t32410; });
} else {
(void)({ const bool t32411 = false; set(i_20065, NM(102), Value(t32411), SITE(20939)); t32411; });
}
}
(void)({ const Value t32412 = c2_17714->v; invoke(t32412, NM(141), SITE(20940), nullptr, uint32_t(0)); });
{
double zb_20066 = (Jmax(3.0, ({ double t32413 = (num(eye3_17743->v) * num(f3_17735->v)); (t32413 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v));
for (Walk t32414(solid__17926); t32414.next();) { Value l_20067 = t32414.now();
{
(void)({ const Value t32415 = l_20067; ({ const Value t32416[] = {Value(function(w2239, "", 2, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), N__17852, Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, V3_17850, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t32415, NM(12), SITE(20941), t32416, uint32_t(1)); }); });
Value a2_20068 = element(l_20067, 0.0); Value b_20069 = element(l_20067, (num(lengthOf(l_20067, SITE(20942))) - 1.0));
(void)({ const Value t32417 = c2_17714->v; ({ const Value t32418[] = {(equal(b_20069, Value(M7_17848)) ? add(right_17749->v, Value(20.0)) : f2154(add(X02_17846->v, Value((num(b_20069) * dX_17845))), Value(zb_20066), carX_17745, s2_17737, f3_17735, dz_17727)), add(bot_17748->v, Value(2.0))}; invoke(t32417, NM(147), SITE(20943), t32418, uint32_t(2)); }); });
(void)({ const Value t32419 = c2_17714->v; ({ const Value t32420[] = {(truthy(a2_20068) ? f2154(add(X02_17846->v, Value((num(a2_20068) * dX_17845))), Value(zb_20066), carX_17745, s2_17737, f3_17735, dz_17727) : Value((num(get(box10_17715, NM(0), SITE(20944))) - 20.0))), add(bot_17748->v, Value(2.0))}; invoke(t32419, NM(147), SITE(20945), t32420, uint32_t(2)); }); });
(void)({ const Value t32421 = c2_17714->v; invoke(t32421, NM(146), SITE(20946), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t32427 = c2_17714->v; ({ const Value t32426 = ({ const Value t32422[] = {(truthy(inTunnel_17828->v) ? ({ const Value t32423[] = {({ const Value t32424 = L2_17771->v; ({ const Value t32425[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t32424, NM(237), SITE(20947), t32425, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.66)}; call(G.mixc_1468, undefined, t32423, uint32_t(3)); }) : ground4_17804->v)}; call(G.css_1467, undefined, t32422, uint32_t(1)); }); set(t32427, NM(49), t32426, SITE(20948)); t32426; }); });
(void)({ const Value t32428 = c2_17714->v; invoke(t32428, NM(143), SITE(20949), nullptr, uint32_t(0)); });
if ((less(get(L2_17771->v, NM(594), SITE(20950)), Value(0.02), 1) && !truthy(inTunnel_17828->v))) {
{
(void)({ Value t32431 = c2_17714->v; ({ const Value t32430 = ({ double t32429 = (0.15 - (0.01 * num(white2_17765->v))); f1943(t32429, (0.13 - (0.05 * num(white2_17765->v))), c2_17714, box10_17715, right_17749, w_17719, sunX_17756, L2_17771); }); set(t32431, NM(49), t32430, SITE(20951)); t32430; }); });
(void)({ const Value t32432 = c2_17714->v; invoke(t32432, NM(143), SITE(20952), nullptr, uint32_t(0)); });
}
}
for (Walk t32433(tunnels_17856->v); t32433.next();) { Value t_20074 = t32433.now();
{
double a2_20075 = Jmax(0.0, std::ceil((((num(get(t_20074, NM(64), SITE(20953))) - 4.0) - num(X02_17846->v)) / dX_17845))); double b_20076 = Jmin(M7_17848, std::floor(((num(add(get(t_20074, NM(65), SITE(20954)), Value(4.0))) - num(X02_17846->v)) / dX_17845)));
if ((b_20076 <= a2_20075)) {
continue;
}
double zb_20077 = (Jmax(4.0, ({ double t32434 = (num(eye3_17743->v) * num(f3_17735->v)); (t32434 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); double Xa_20078 = num(add(X02_17846->v, Value((a2_20075 * dX_17845)))); double Xb_20079 = num(add(X02_17846->v, Value((b_20076 * dX_17845)))); Value dark4_20080 = ({ const Value t32435[] = {({ const Value t32436 = L2_17771->v; ({ const Value t32437[] = {f2167(TX(1743), now3_17793, RG_17728, ra_17766, rb_17767, rt_17768, doy_17760)}; invoke(t32436, NM(237), SITE(20955), t32437, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.66)}; call(G.mixc_1468, undefined, t32435, uint32_t(3)); });
(void)({ const Value t32438 = c2_17714->v; invoke(t32438, NM(54), SITE(20956), nullptr, uint32_t(0)); });
(void)({ const Value t32439 = c2_17714->v; invoke(t32439, NM(141), SITE(20957), nullptr, uint32_t(0)); });
{ double i_20081 = a2_20075;
for (; (i_20081 <= b_20076); (i_20081 = (i_20081 + 1.0))) {
{
Value x_20082 = ({ Value t32441 = add(X02_17846->v, Value((i_20081 * dX_17845))); f2154(t32441, element(N__17852, i_20081), carX_17745, s2_17737, f3_17735, dz_17727); }); double y_20083 = ({ Value t32442 = add(element(P14_17849, i_20081), Value(0.02)); f2155(t32442, element(N__17852, i_20081), yh_17747, H0_17744, f3_17735, dz_17727); });
if ((i_20081 > a2_20075)) { (void)({ const Value t32443 = c2_17714->v; ({ const Value t32444[] = {x_20082, Value(y_20083)}; invoke(t32443, NM(147), SITE(20958), t32444, uint32_t(2)); }); });
 } else { (void)({ const Value t32445 = c2_17714->v; ({ const Value t32446[] = {x_20082, Value(y_20083)}; invoke(t32445, NM(148), SITE(20959), t32446, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t32447 = c2_17714->v; ({ const Value t32448[] = {f2154(Value(Xb_20079), Value(zb_20077), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32447, NM(147), SITE(20960), t32448, uint32_t(2)); }); });
(void)({ const Value t32449 = c2_17714->v; ({ const Value t32450[] = {f2154(Value(Xa_20078), Value(zb_20077), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32449, NM(147), SITE(20961), t32450, uint32_t(2)); }); });
(void)({ const Value t32451 = c2_17714->v; invoke(t32451, NM(146), SITE(20962), nullptr, uint32_t(0)); });
(void)({ Value t32454 = c2_17714->v; ({ const Value t32453 = ({ const Value t32452[] = {dark4_20080}; call(G.css_1467, undefined, t32452, uint32_t(1)); }); set(t32454, NM(49), t32453, SITE(20963)); t32453; }); });
(void)({ const Value t32455 = c2_17714->v; invoke(t32455, NM(143), SITE(20964), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_17828->v)) {
{
(void)({ Value t32458 = c2_17714->v; ({ const Value t32457 = ({ const Value t32456[] = {line8_17807->v, Value(0.5)}; call(G.css_1467, undefined, t32456, uint32_t(2)); }); set(t32458, NM(140), t32457, SITE(20965)); t32457; }); });
(void)({ const double t32459 = 1.0; set(c2_17714->v, NM(144), Value(t32459), SITE(20966)); t32459; });
(void)({ const Value t32460 = c2_17714->v; invoke(t32460, NM(145), SITE(20967), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32461 = c2_17714->v; invoke(t32461, NM(262), SITE(20968), nullptr, uint32_t(0)); });
(void)({ const Value t32462 = c2_17714->v; invoke(t32462, NM(141), SITE(20969), nullptr, uint32_t(0)); });
{ double j_20084 = 0.0;
for (; (j_20084 < 4.0); (j_20084 = (j_20084 + 1.0))) {
for (Walk t32464(listed({Value(0.0), Value(1.0)})); t32464.next();) { Value back__20085 = t32464.now();
{ double i_20086 = 0.0;
for (; (i_20086 <= 24.0); (i_20086 = (i_20086 + 1.0))) {
{
double u_20087 = (truthy(back__20085) ? (24.0 - i_20086) : i_20086); Value X_20088 = add(s2_17737->v, Value(({ double t32467 = (num(({ Value t32466 = get(box10_17715, NM(0), SITE(20970)); add(t32466, Value(((num(w_17719->v) * u_20087) / 24.0))); })) - num(carX_17745->v)); (t32467 / (num(f3_17735->v) / 26.0)); }))); double y_20089 = ({ double t32474 = ({ double t32472 = ({ double t32470 = (f2155(({ const Value t32468 = world_17716; ({ const Value t32469[] = {s2_17737->v}; invoke(t32468, NM(344), SITE(20971), t32469, uint32_t(1)); }); }), Value(26.0), yh_17747, H0_17744, f3_17735, dz_17727) + 26.0); (t32470 + (j_20084 * 52.0)); }); (t32472 + (22.0 * num(({ const Value t32471[] = {get(world_17716, NM(86), SITE(20972)), Value((655.0 + j_20084)), Value((num(X_20088) / 60.0))}; call(G.noise_30, undefined, t32471, uint32_t(3)); })))); }); (t32474 + (truthy(back__20085) ? (9.0 + (7.0 * num(({ const Value t32473[] = {get(world_17716, NM(86), SITE(20973)), Value((659.0 + j_20084)), Value((num(X_20088) / 34.0))}; call(G.noise_30, undefined, t32473, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t32475 = c2_17714->v; const Value t32476 = element(t32475, (truthy(({ const double t32477 = i_20086; truthy(t32477) ? Value(t32477) : back__20085; })) ? TX(89) : TX(90))); ({ const Value t32478[] = {({ Value t32479 = get(box10_17715, NM(0), SITE(20974)); add(t32479, Value(((num(w_17719->v) * u_20087) / 24.0))); }), Value(y_20089)}; call(t32476, t32475, t32478, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t32483 = c2_17714->v; ({ const Value t32482 = ({ const Value t32480[] = {({ const Value t32481[] = {dark4_20080, pale2_17806->v, Value(0.1)}; call(G.mixc_1468, undefined, t32481, uint32_t(3)); })}; call(G.css_1467, undefined, t32480, uint32_t(1)); }); set(t32483, NM(49), t32482, SITE(20975)); t32482; }); });
(void)({ const Value t32484 = c2_17714->v; invoke(t32484, NM(143), SITE(20976), nullptr, uint32_t(0)); });
(void)({ const Value t32485 = c2_17714->v; invoke(t32485, NM(61), SITE(20977), nullptr, uint32_t(0)); });
if (truthy(get(t_20074, NM(1315), SITE(20978)))) {
(void)({ const Value t32486 = get(world_17716, NM(63), SITE(20979)); ({ const Value t32487[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), t_20074}; invoke(t32486, NM(635), SITE(20980), t32487, uint32_t(2)); }); });
}
}
}
for (Walk t32488(bridges_17855); t32488.next();) { Value b_20090 = t32488.now();
{
double n3_20091 = Jmax(1.0, Jround((num(get(b_20090, NM(11), SITE(20981))) / 42.0))); Value a2_20092 = ({ const Value t32489[] = {({ const Value t32490[] = {line8_17807->v, get(L2_17771->v, NM(63), SITE(20982)), Value(0.35)}; call(G.mixc_1468, undefined, t32490, uint32_t(3)); })}; call(G.css_1467, undefined, t32489, uint32_t(1)); });
(void)({ const Value t32491 = a2_20092; set(c2_17714->v, NM(140), t32491, SITE(20983)); t32491; });
(void)({ Value t32498 = c2_17714->v; ({ const Value t32497 = ({ const Value t32492[] = {({ const Value t32493[] = {({ const Value t32494 = L2_17771->v; ({ const Value t32495[] = {({ const Value t32496[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L2_17771->v, NM(594), SITE(20984))}; call(G.mixc_1468, undefined, t32496, uint32_t(3)); })}; invoke(t32494, NM(237), SITE(20985), t32495, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(20986)), Value(0.3)}; call(G.mixc_1468, undefined, t32493, uint32_t(3)); })}; call(G.css_1467, undefined, t32492, uint32_t(1)); }); set(t32498, NM(49), t32497, SITE(20987)); t32497; }); });
{ double i_20093 = 1.0;
for (; (i_20093 < n3_20091); (i_20093 = (i_20093 + 1.0))) {
{
Value X_20094 = ({ Value t32501 = get(b_20090, NM(64), SITE(20988)); add(t32501, Value((({ Value t32500 = get(b_20090, NM(11), SITE(20989)); (num(t32500) * i_20093); }) / n3_20091))); }); Value x_20095 = f2154(X_20094, Value(31.0), carX_17745, s2_17737, f3_17735, dz_17727); double W8_20096 = ({ double t32502 = (1.3 * num(f3_17735->v)); (t32502 / num(add(Value(31.0), dz_17727->v))); });
if ((less(x_20095, Value((num(get(box10_17715, NM(0), SITE(20990))) - 20.0)), 0) || less(x_20095, add(right_17749->v, Value(20.0)), 1))) {
continue;
}
double y_20097 = f2155(Value((num(({ const Value t32503 = world_17716; ({ const Value t32504[] = {X_20094}; invoke(t32503, NM(344), SITE(20991), t32504, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ const Value t32505 = c2_17714->v; invoke(t32505, NM(141), SITE(20992), nullptr, uint32_t(0)); });
(void)({ const Value t32506 = c2_17714->v; ({ const Value t32507[] = {Value((num(x_20095) - (W8_20096 / 2.0))), Value(y_20097), Value(W8_20096), Value(((num(bot_17748->v) - y_20097) + 4.0))}; invoke(t32506, NM(235), SITE(20993), t32507, uint32_t(4)); }); });
(void)({ const Value t32508 = c2_17714->v; invoke(t32508, NM(143), SITE(20994), nullptr, uint32_t(0)); });
(void)({ const double t32509 = 0.8; set(c2_17714->v, NM(144), Value(t32509), SITE(20995)); t32509; });
(void)({ const Value t32510 = c2_17714->v; invoke(t32510, NM(145), SITE(20996), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t32511(stations_17857->v); t32511.next();) { Value i_20098 = t32511.now();
if (truthy(get(i_20098, NM(102), SITE(20997)))) {
(void)({ const Value t32512 = (equal(get(i_20098, NM(9), SITE(20998)), TX(18)) ? G.restBack_5552 : G.shopBack_5544); ({ const Value t32513[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20098}; call(t32512, undefined, t32513, uint32_t(2)); }); });
}
}
Value tar__17927 = ({ const Value t32514[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), X02_17846->v, X12_17847->v}; call(G.baseOf_1454, undefined, t32514, uint32_t(3)); });
(void)({ const Value t32515 = c2_17714->v; invoke(t32515, NM(141), SITE(20999), nullptr, uint32_t(0)); });
(void)f2232(A3_17851, undefined, M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(N__17852, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t32516 = c2_17714->v; invoke(t32516, NM(146), SITE(21000), nullptr, uint32_t(0)); });
(void)({ Value t32519 = c2_17714->v; ({ const Value t32518 = ({ const Value t32517[] = {tar__17927}; call(G.css_1467, undefined, t32517, uint32_t(1)); }); set(t32519, NM(49), t32518, SITE(21001)); t32518; }); });
(void)({ const Value t32520 = c2_17714->v; invoke(t32520, NM(143), SITE(21002), nullptr, uint32_t(0)); });
Value RR__17928 = made(SHAPE(357), {A3_17851, N__17852, P14_17849, Q__17853, Value(M7_17848), Value(dX_17845), X02_17846->v, X12_17847->v, asphalt_17922, rail2_17936, inTunnel_17828->v, DIRTY_17843, BLIND_17844});
{
Value tops2_20099 = ({ const Value t32521 = world_17716; ({ const Value t32522[] = {X02_17846->v, X12_17847->v}; invoke(t32521, NM(383), SITE(21003), t32522, uint32_t(2)); }); });
{ double i_20100 = 0.0;
for (; (i_20100 <= M7_17848); (i_20100 = (i_20100 + 1.0))) {
{
double X_20101 = num(add(X02_17846->v, Value((i_20100 * dX_17845))));
(void)({ double t32527 = i_20100; ({ const double t32526 = (truthy(({ const Value t32524 = tops2_20099; ({ const Value t32525[] = {Value(function(w2240, "", 1, {Value(X_20101)}, 2))}; invoke(t32524, NM(8), SITE(21004), t32525, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_17843, Value(t32527), Value(t32526)); t32526; }); });
(void)({ double t32531 = i_20100; ({ const double t32530 = (truthy(({ const Value t32528 = world_17716; ({ const Value t32529[] = {Value(X_20101)}; invoke(t32528, NM(382), SITE(21005), t32529, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_17844, Value(t32531), Value(t32530)); t32530; }); });
}
} }
}
(void)({ const Value t32532[] = {Value(function(w2241, "", 0, {RR__17928, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; call(G.plain_321, undefined, t32532, uint32_t(1)); });
(void)({ const Value t32533 = c2_17714->v; invoke(t32533, NM(141), SITE(21006), nullptr, uint32_t(0)); });
(void)f2232(A3_17851, undefined, M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(N__17852, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t32534 = c2_17714->v; invoke(t32534, NM(146), SITE(21007), nullptr, uint32_t(0)); });
if ((less(get(L2_17771->v, NM(594), SITE(21008)), Value(0.02), 1) && !truthy(inTunnel_17828->v))) {
{
(void)({ Value t32536 = c2_17714->v; ({ const Value t32535 = f1943(0.17, 0.11, c2_17714, box10_17715, right_17749, w_17719, sunX_17756, L2_17771); set(t32536, NM(49), t32535, SITE(21009)); t32535; }); });
(void)({ const Value t32537 = c2_17714->v; invoke(t32537, NM(143), SITE(21010), nullptr, uint32_t(0)); });
}
}
double soiled_17929 = (1.0 - ((0.85 * num(({ const Value t32538 = DIRTY_17843; ({ const Value t32539[] = {Value(function(w2242, "", 2, {}, 2)), Value(0.0)}; invoke(t32538, NM(478), SITE(21011), t32539, uint32_t(2)); }); }))) / (M7_17848 + 1.0)));
if (less(get(here3_17742->v, NM(468), SITE(21012)), Value(0.05), 1)) {
{
{
Value g_20105 = ({ const Value t32540 = c2_17714->v; ({ const Value t32541[] = {get(box10_17715, NM(0), SITE(21013)), Value(0.0), right_17749->v, Value(0.0)}; invoke(t32540, NM(233), SITE(21014), t32541, uint32_t(4)); }); });
{ double i_20106 = 0.0;
for (; (i_20106 <= 4.0); (i_20106 = (i_20106 + 1.0))) {
(void)({ const Value t32543 = g_20105; ({ const Value t32544[] = {Value((i_20106 / 4.0)), ({ const Value t32545[] = {({ const Value t32546[] = {({ const Value t32547 = L2_17771->v; ({ const Value t32548[] = {Value((i_20106 / 4.0))}; invoke(t32547, NM(324), SITE(21015), t32548, uint32_t(1)); }); }), G.WHITE8_1543, Value(0.1)}; call(G.mixc_1468, undefined, t32546, uint32_t(3)); }), Value(((0.28 * num(get(here3_17742->v, NM(468), SITE(21016)))) * soiled_17929))}; call(G.css_1467, undefined, t32545, uint32_t(2)); })}; invoke(t32543, NM(234), SITE(21017), t32544, uint32_t(2)); }); });
} }
(void)({ const Value t32549 = g_20105; set(c2_17714->v, NM(49), t32549, SITE(21018)); t32549; });
}
(void)({ const Value t32550 = c2_17714->v; invoke(t32550, NM(143), SITE(21019), nullptr, uint32_t(0)); });
}
}
Value mark_17930 = ({ const Value t32551[] = {get(L2_17771->v, NM(204), SITE(21020)), G.WHITE8_1543, Value((0.45 + (0.3 * num(get(L2_17771->v, NM(231), SITE(21021))))))}; call(G.mixc_1468, undefined, t32551, uint32_t(3)); });
(void)({ const Value t32552[] = {Value(function(w2243, "", 0, {RR__17928, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; call(G.plain_321, undefined, t32552, uint32_t(1)); });
(void)({ Value t32554; t32554 = ({ const Value t32555 = get(world_17716, NM(63), SITE(21022)); const Value t32556 = get(t32555, NM(391), SITE(21023)); if (t32556.none()) goto L32553; ({ const Value t32557[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(358), {A3_17851, N__17852, Value(M7_17848), X02_17846->v, Value(dX_17845), P14_17849})}; call(t32556, t32555, t32557, uint32_t(2)); }); }); L32553: t32554; });
for (Walk t32558(bridges_17855); t32558.next();) { Value b_20107 = t32558.now();
{
Value a2_20108 = ({ const Value t32559[] = {Value(std::floor(((num(get(b_20107, NM(64), SITE(21024))) - num(X02_17846->v)) / dX_17845))), Value(0.0), Value(M7_17848)}; call(G.clamp_25, undefined, t32559, uint32_t(3)); }); Value e_20109 = ({ const Value t32560[] = {Value(std::ceil(((num(get(b_20107, NM(65), SITE(21025))) - num(X02_17846->v)) / dX_17845))), Value(0.0), Value(M7_17848)}; call(G.clamp_25, undefined, t32560, uint32_t(3)); });
(void)({ const Value t32561 = c2_17714->v; invoke(t32561, NM(141), SITE(21026), nullptr, uint32_t(0)); });
{ Value i_20110 = a2_20108;
for (; less(i_20110, e_20109, 2); (i_20110 = Value((num(i_20110) + 1.0)))) {
(void)({ const Value t32563 = c2_17714->v; ({ const Value t32564[] = {({ Value t32565 = add(X02_17846->v, Value((num(i_20110) * dX_17845))); f2154(t32565, element(N__17852, i_20110), carX_17745, s2_17737, f3_17735, dz_17727); }), Value(({ Value t32566 = element(P14_17849, i_20110); f2155(t32566, element(N__17852, i_20110), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t32563, NM(147), SITE(21027), t32564, uint32_t(2)); }); });
} }
{ Value i_20111 = e_20109;
for (; less(i_20111, a2_20108, 3); (i_20111 = Value((num(i_20111) - 1.0)))) {
(void)({ const Value t32568 = c2_17714->v; ({ const Value t32569[] = {({ Value t32570 = add(X02_17846->v, Value((num(i_20111) * dX_17845))); f2154(t32570, element(N__17852, i_20111), carX_17745, s2_17737, f3_17735, dz_17727); }), Value(({ double t32571 = (num(element(P14_17849, i_20111)) - 1.5); f2155(Value(t32571), element(N__17852, i_20111), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t32568, NM(147), SITE(21028), t32569, uint32_t(2)); }); });
} }
(void)({ const Value t32572 = c2_17714->v; invoke(t32572, NM(146), SITE(21029), nullptr, uint32_t(0)); });
(void)({ Value t32579 = c2_17714->v; ({ const Value t32578 = ({ const Value t32573[] = {({ const Value t32574[] = {({ const Value t32575 = L2_17771->v; ({ const Value t32576[] = {({ const Value t32577[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L2_17771->v, NM(594), SITE(21030))}; call(G.mixc_1468, undefined, t32577, uint32_t(3)); })}; invoke(t32575, NM(237), SITE(21031), t32576, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21032)), Value(0.25)}; call(G.mixc_1468, undefined, t32574, uint32_t(3)); })}; call(G.css_1467, undefined, t32573, uint32_t(1)); }); set(t32579, NM(49), t32578, SITE(21033)); t32578; }); });
(void)({ const Value t32580 = c2_17714->v; invoke(t32580, NM(143), SITE(21034), nullptr, uint32_t(0)); });
(void)({ Value t32583 = c2_17714->v; ({ const Value t32582 = ({ const Value t32581[] = {line8_17807->v, Value(0.8)}; call(G.css_1467, undefined, t32581, uint32_t(2)); }); set(t32583, NM(140), t32582, SITE(21035)); t32582; }); });
(void)({ const double t32584 = 0.9; set(c2_17714->v, NM(144), Value(t32584), SITE(21036)); t32584; });
(void)({ const Value t32585 = c2_17714->v; invoke(t32585, NM(145), SITE(21037), nullptr, uint32_t(0)); });
(void)({ Value t32586 = get(b_20107, NM(64), SITE(21038)); f2085(t32586, get(b_20107, NM(65), SITE(21039)), FARS2_17841->v, Value(1.1), Value(1.0), undefined, X02_17846, X12_17847, f3_17735, dz_17727, c2_17714, along3_17920, PX_17750, PY_17751, world_17716, L2_17771, pale2_17806, smear_17812, carX_17745, s2_17737, yh_17747, H0_17744); });
}
}
(void)({ Value t32588; t32588 = ({ const Value t32589 = mo_17721->v; if (t32589.none()) goto L32587; ({ const Value t32590[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32589, NM(391), SITE(21040), t32590, uint32_t(1)); }); }); L32587: t32588; });
if (!truthy(inTunnel_17828->v)) {
(void)({ Value t32592; t32592 = ({ const Value t32593 = get(world_17716, NM(63), SITE(21041)); const Value t32594 = get(t32593, NM(1371), SITE(21042)); if (t32594.none()) goto L32591; ({ const Value t32595[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; call(t32594, t32593, t32595, uint32_t(1)); }); }); L32591: t32592; });
}
if (truthy(({ const bool t32596 = (less(white2_17765->v, Value(0.35), 1) && !truthy(inTunnel_17828->v)); !t32596 ? Value(t32596) : get(get(world_17716, NM(63), SITE(21043)), NM(1372), SITE(21044)); }))) {
(void)f2062(FARS2_17841, f3_17735, dz_17727, world_17716, white2_17765, near13_17854, blocked_17860, bridges_17855, stop2_17858, L2_17771, c2_17714, PX_17750, PY_17751, X02_17846, X12_17847, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744);
}
if (truthy(({ const bool t32597 = !truthy(inTunnel_17828->v); !t32597 ? Value(t32597) : lengthOf(CASTS_17775->v, SITE(21045)); }))) {
{
(void)({ const Value t32598 = Value(function(w2244, "", 0, {Value(M7_17848), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(dX_17845), A3_17851, Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), P14_17849, Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), box10_17715, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2)); set(ROW6_17776->v, NM(38), t32598, SITE(21046)); t32598; });
(void)f1979(lengthOf(G.Z3_1537, SITE(21047)), Value(40.0), CASTS_17775, c2_17714, ROW6_17776, L2_17771, SUN2_17773, SOFT7_17774, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
(void)f2081(inTunnel_17828, land_17732, X02_17846, X12_17847, along3_17920, c2_17714, PX_17750, PY_17751, world_17716, frost_17801, asphalt_17922, L2_17771, ground4_17804, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
for (Walk t32599(small9_17866); t32599.next();) { Value q2_20117 = t32599.now();
if (truthy(get(q2_20117, NM(1368), SITE(21048)))) {
(void)f2034(q2_20117, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
} else {
if (truthy(({ const bool t32602 = less(get(q2_20117, NM(88), SITE(21049)), Value(45.0), 1); !t32602 ? Value(t32602) : ({ const Value t32600 = get(land_17732->v, NM(91), SITE(21050)); ({ const Value t32601[] = {get(q2_20117, NM(18), SITE(21051))}; invoke(t32600, NM(1373), SITE(21052), t32601, uint32_t(1)); }); }); }))) {
(void)f2078(q2_20117, world_17716, land_17732, PX_17750, PY_17751, L2_17771, ground4_17804, c2_17714, frost_17801, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
}
}
}
(void)f2071(world_17716, land_17732, X02_17846, X12_17847, rail2_17936, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, c2_17714, along3_17920, L2_17771, pale2_17806, carX_17745, s2_17737, yh_17747, H0_17744);
if (truthy(WX_17772->v)) {
(void)f2088(Value(function(w2245, "", 0, {Value(reinterpret_cast<uint64_t>(WX_17772), 0), Q__17853, Value(M7_17848), edge5_17924, back4_17925, A3_17851, N__17852, P14_17849, Value(dX_17845), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), lane3_17837, asphalt_17922, Value(reinterpret_cast<uint64_t>(stop2_17858), 0), Value(reinterpret_cast<uint64_t>(blocked_17860), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), DIRTY_17843, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2)), inTunnel_17828, tunnels_17856, c2_17714, box10_17715, right_17749, bot_17748, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
hot3_17940->v = Value(function(w2247, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0)}, 2));
(void)f2101(Value(true), X02_17846, X12_17847, RG_17728, world_17716, blocked_17860, land_17732, stop2_17858, near13_17854, f3_17735, dz_17727, smear_17812, mo_17721, PX_17750, PY_17751, hot3_17940, L2_17771, c2_17714, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744, lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, st4_17717, v_17724, vel_17723, k_17734, bot_17748, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
for (Walk t32603(near13_17854->v); t32603.next();) { Value i_20126 = t32603.now();
if ((equal(get(i_20126, NM(9), SITE(21053)), TX(40)) && !truthy(get(i_20126, NM(74), SITE(21054))))) {
(void)f2103(i_20126, near13_17854, X02_17846, X12_17847, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, world_17716, L2_17771, glare_17786, c2_17714, thick_17788, line8_17807, mo_17721, carX_17745, s2_17737, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
}
for (Walk t32604(near13_17854->v); t32604.next();) { Value i_20127 = t32604.now();
(void)f2107(i_20127, hot3_17940->v, world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, L2_17771, c2_17714, near13_17854, board9_17944, st4_17717, PY_17751, line8_17807, pale2_17806, smear_17812, RG_17728, land_17732, carX_17745, s2_17737, yh_17747, H0_17744);
}
for (Walk t32605(({ const Value t32606 = world_17716; ({ const Value t32607[] = {Value((num(X02_17846->v) - 30.0)), add(X12_17847->v, Value(440.0))}; invoke(t32606, NM(384), SITE(21055), t32607, uint32_t(2)); }); })); t32605.next();) { Value e_20128 = t32605.now();
if (less(get(e_20128, NM(96), SITE(21056)), Value(0.0), 1)) {
(void)({ Value t32608 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1882(t32608, e_20128, board9_17944->v, laneTxt_17945, f2199(get(e_20128, NM(64), SITE(21057)), world_17716, land_17732)); });
}
}
(void)({ const Value t32609 = get(world_17716, NM(1374), SITE(21058)); ({ const Value t32610[] = {made(SHAPE(359), {Value((less(get(get(land_17732->v, NM(560), SITE(21059)), NM(904), SITE(21060)), Value(0.5), 1) && less(get(get(land_17732->v, NM(560), SITE(21061)), NM(1376), SITE(21062)), Value(2.0), 0))), own8_17722->v, vel_17723->v, time_17729->v, len_17733->v, get(L2_17771->v, NM(189), SITE(21063)), here3_17742->v, doy_17760->v, get(get(land_17732->v, NM(560), SITE(21064)), NM(168), SITE(21065)), get(land_17732->v, NM(1317), SITE(21066))})}; invoke(t32609, NM(376), SITE(21067), t32610, uint32_t(1)); }); });
Value fuel2_17949 = get(st4_17717, NM(420), SITE(21068)); T4_17950->v = ({ const Value t32611 = get(land_17732->v, NM(560), SITE(21069)); ({ const Value t32612[] = {made(SHAPE(360), {get(st4_17717, NM(9), SITE(21070)), own8_17722->v, vel_17723->v, time_17729->v, get(L2_17771->v, NM(189), SITE(21071)), ({ const Value t32613 = get(st4_17717, NM(560), SITE(21072)); !t32613.none() ? t32613 : Value(1.0); }), get(st4_17717, NM(401), SITE(21073)), made(SHAPE(361), {G.ART_1167}), Value(less(off3_17725, Value(0.4), 1)), get(st4_17717, NM(1269), SITE(21074)), off3_17725, ({ const Value t32614 = get(st4_17717, NM(226), SITE(21075)); !truthy(t32614) ? t32614 : made(SHAPE(362), {lampK_17781->v, highK_17782->v}); }), get(st4_17717, NM(1378), SITE(21076)), len_17733->v, get(st4_17717, NM(104), SITE(21077)), get(st4_17717, NM(1379), SITE(21078)), made(SHAPE(363), {white2_17765->v, Value((less(doy_17760->v, Value(332.0), 1) && less(doy_17760->v, Value(359.0), 0)))}), get(st4_17717, NM(527), SITE(21079)), get(st4_17717, NM(312), SITE(21080))})}; invoke(t32611, NM(376), SITE(21081), t32612, uint32_t(1)); }); }); out8_17951->v = get(T4_17950->v, NM(904), SITE(21082)); zMe_17952->v = Value((num(({ Value t32620 = G.D4_1536; add(t32620, Value(({ Value t32619 = ({ const Value t32615[] = {({ const Value t32616 = world_17716; ({ const Value t32617[] = {own8_17722->v}; invoke(t32616, NM(98), SITE(21083), t32617, uint32_t(1)); }); }), out8_17951->v}; call(G.oursAt_41, undefined, t32615, uint32_t(2)); }); (num(t32619) * (1.0 - num(({ const Value t32618[] = {off3_17725, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t32618, uint32_t(3)); })))); }))); })) - num(off3_17725))); me_17953->v = Value((num(f3_17735->v) / num(add(zMe_17952->v, dz_17727->v)))); Value laneZ3_17954 = Value(function(w2250, "laneZ3", 1, {world_17716}, 2));
Value stage2_17963 = ({ const Value t32621 = get(T4_17950->v, NM(168), SITE(21084)); ({ const Value t32622[] = {Value(function(w2251, "", 1, {laneZ3_17954, Value(reinterpret_cast<uint64_t>(ride4_17957), 0), world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 2))}; invoke(t32621, NM(41), SITE(21085), t32622, uint32_t(1)); }); });
(void)({ const Value t32623 = stage2_17963; ({ const Value t32624[] = {listed({Value((num(zMe_17952->v) - 0.01)), self2_17970})}; invoke(t32623, NM(5), SITE(21086), t32624, uint32_t(1)); }); });
{
Value i_20131 = ({ Value t32626; t32626 = ({ const Value t32627 = fuel2_17949; if (t32627.none()) goto L32625; get(t32627, NM(501), SITE(21087)); }); L32625: t32626; }); Value at14_20132 = (truthy(({ const Value t32628 = i_20131; !truthy(t32628) ? t32628 : Value((std::fabs((num(get(i_20131, NM(64), SITE(21088))) - num(own8_17722->v))) < 300.0)); })) ? i_20131 : null); bool here_2_20133 = ((!!truthy(at14_20132) && less(v_17724->v, Value(0.3), 0)) && less(off3_17725, Value(9.0), 1)); Value id_20135 = get(get(world_17716, NM(63), SITE(21089)), NM(1), SITE(21090));
(void)({ const Value t32629 = get(land_17732->v, NM(1382), SITE(21091)); ({ const Value t32630[] = {made(SHAPE(364), {own8_17722->v, vel_17723->v, get(st4_17717, NM(576), SITE(21092)), time_17729->v, fuel2_17949, len_17733->v, off3_17725, Value(here_2_20133), made(SHAPE(363), {white2_17765->v, Value((less(doy_17760->v, Value(332.0), 1) && less(doy_17760->v, Value(359.0), 0)))})})}; invoke(t32629, NM(376), SITE(21093), t32630, uint32_t(1)); }); });
(void)({ const Value t32631 = get(land_17732->v, NM(852), SITE(21094)); ({ const Value t32632[] = {made(SHAPE(365), {Value((num(s2_17737->v) - num(({ const Value t32636 = ({ Value t32634; t32634 = ({ const Value t32635 = at14_20132; if (t32635.none()) goto L32633; get(t32635, NM(64), SITE(21095)); }); L32633: t32634; }); truthy(t32636) ? t32636 : Value(0.0); })))), dz_17727->v, time_17729->v, v_17724->v, Value(here_2_20133), listed({Value(f2253(get(box10_17715, NM(0), SITE(21096)), s2_17737, carX_17745, dz_17727, f3_17735, at14_20132)), Value(f2253(right_17749->v, s2_17737, carX_17745, dz_17727, f3_17735, at14_20132))}), ({ const Value t32645 = at14_20132; !truthy(t32645) ? t32645 : (({ Value t32644 = ({ Value t32642; t32642 = ({ const Value t32643 = get(land_17732->v, NM(805), SITE(21105)); if (t32643.none()) goto L32641; get(t32643, NM(64), SITE(21106)); }); L32641: t32642; }); equal(t32644, get(at14_20132, NM(64), SITE(21107))); }) ? get(land_17732->v, NM(805), SITE(21097)) : ({ const Value t32640 = made(SHAPE(366), {get(at14_20132, NM(64), SITE(21098)), (equal(get(at14_20132, NM(9), SITE(21099)), TX(18)) ? TX(18) : TX(17)), get(at14_20132, NM(86), SITE(21100)), (equal(get(at14_20132, NM(9), SITE(21102)), TX(18)) ? get(G.WC_944, NM(839), SITE(21101)) : ({ const Value t32637[] = {world_17716, at14_20132}; call(G.doorOf_932, undefined, t32637, uint32_t(2)); })), (equal(get(at14_20132, NM(9), SITE(21103)), TX(18)) ? null : ({ const Value t32638[] = {world_17716, at14_20132}; call(G.roomOf_926, undefined, t32638, uint32_t(2)); })), ({ const Value t32639[] = {id_20135, at14_20132}; call(G.roofTop_931, undefined, t32639, uint32_t(2)); })}); set(land_17732->v, NM(805), t32640, SITE(21104)); t32640; })); }), (truthy(({ const Value t32646 = at14_20132; !truthy(t32646) ? t32646 : Value(less(off3_17725, Value(9.0), 1)); })) ? made(SHAPE(367), {Value((num(own8_17722->v) - num(get(at14_20132, NM(64), SITE(21108))))), zMe_17952->v, len_17733->v}) : null), made(SHAPE(368), {id_20135, Value((!!truthy(at14_20132) && !!truthy(({ Value t32648; t32648 = ({ const Value t32649 = get(world_17716, NM(63), SITE(21109)); const Value t32650 = get(t32649, NM(865), SITE(21110)); if (t32650.none()) goto L32647; ({ const Value t32651[] = {world_17716, get(at14_20132, NM(64), SITE(21111))}; call(t32650, t32649, t32651, uint32_t(2)); }); }); L32647: t32648; })))), (truthy(({ const Value t32655 = ({ const Value t32652 = get(get(world_17716, NM(63), SITE(21113)), NM(865), SITE(21114)); !truthy(t32652) ? t32652 : at14_20132; }); !truthy(t32655) ? t32655 : ({ const Value t32653 = get(world_17716, NM(63), SITE(21115)); ({ const Value t32654[] = {world_17716, get(at14_20132, NM(64), SITE(21116))}; invoke(t32653, NM(865), SITE(21117), t32654, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_17742->v, NM(84), SITE(21112))), (less(get(here3_17742->v, NM(209), SITE(21119)), Value(0.1), 1) ? Value(0.0) : get(here3_17742->v, NM(83), SITE(21118))), Value((less(get(here3_17742->v, NM(209), SITE(21120)), Value(0.15), 1) ? 1.0 : 0.0)), white2_17765->v, get(L2_17771->v, NM(189), SITE(21121)), Value(Jmod(num(get(st4_17717, NM(104), SITE(21122))), 24.0)), ({ const Value t32660 = ({ const Value t32659 = ({ Value t32657; t32657 = ({ const Value t32658 = get(here3_17742->v, NM(245), SITE(21123)); if (t32658.none()) goto L32656; get(t32658, NM(879), SITE(21124)); }); L32656: t32657; }); !t32659.none() ? t32659 : get(here3_17742->v, NM(245), SITE(21125)); }); !t32660.none() ? t32660 : Value(3.0); }), ({ const Value t32661 = get(here3_17742->v, NM(1145), SITE(21126)); truthy(t32661) ? t32661 : Value(0.0); }), doy_17760->v, ({ const Value t32662 = get(st4_17717, NM(927), SITE(21127)); truthy(t32662) ? t32662 : Value(0.0); }), Value(!!truthy(get(st4_17717, NM(764), SITE(21128)))), get(L2_17771->v, NM(230), SITE(21129))})})}; invoke(t32631, NM(376), SITE(21130), t32632, uint32_t(1)); }); });
}
for (Walk t32663(stations_17857->v); t32663.next();) { Value i_20137 = t32663.now();
if (truthy(get(i_20137, NM(102), SITE(21131)))) {
{
Value q2_20138 = (truthy(({ const Value t32666 = ({ const Value t32664 = fuel2_17949; !truthy(t32664) ? t32664 : get(fuel2_17949, NM(501), SITE(21132)); }); !truthy(t32666) ? t32666 : Value((std::fabs(({ Value t32665 = get(get(fuel2_17949, NM(501), SITE(21133)), NM(64), SITE(21134)); (num(t32665) - num(get(i_20137, NM(64), SITE(21135)))); })) < 1.0)); })) ? fuel2_17949 : null);
(void)({ const Value t32667 = stage2_17963; ({ Arr* t32668 = array(3); spread(t32668, (equal(get(i_20137, NM(9), SITE(21141)), TX(18)) ? f805(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20137) : ({ Value t32673 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f779(t32673, i_20137, q2_20138, (({ Value t32672 = ({ Value t32670; t32670 = ({ const Value t32671 = get(get(land_17732->v, NM(852), SITE(21137)), NM(909), SITE(21138)); if (t32671.none()) goto L32669; get(t32671, NM(64), SITE(21139)); }); L32669: t32670; }); equal(t32672, get(i_20137, NM(64), SITE(21140))); }) ? get(land_17732->v, NM(852), SITE(21136)) : null)); }))); spread(t32668, ({ const Value t32674 = get(land_17732->v, NM(1382), SITE(21142)); ({ const Value t32675[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20137}; invoke(t32674, NM(1343), SITE(21143), t32675, uint32_t(2)); }); })); spread(t32668, (({ Value t32681 = ({ Value t32679; t32679 = ({ const Value t32680 = get(get(land_17732->v, NM(852), SITE(21146)), NM(909), SITE(21147)); if (t32680.none()) goto L32678; get(t32680, NM(64), SITE(21148)); }); L32678: t32679; }); equal(t32681, get(i_20137, NM(64), SITE(21149))); }) ? ({ const Value t32676 = get(land_17732->v, NM(852), SITE(21144)); ({ const Value t32677[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32676, NM(1343), SITE(21145), t32677, uint32_t(1)); }); }) : Value(array()))); const Value t32668r = invoke(t32667, NM(5), SITE(21150), t32668->a, uint32_t(t32668->n)); keep(t32668); t32668r; }); });
if (truthy(q2_20138)) {
{
Value p_20139 = f791(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), i_20137, q2_20138, own8_17722->v, len_17733->v, undefined);
if (truthy(p_20139)) {
(void)({ const Value t32682 = stage2_17963; ({ const Value t32683[] = {p_20139}; invoke(t32682, NM(5), SITE(21151), t32683, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t32684(near13_17854->v); t32684.next();) { Value g_20140 = t32684.now();
if (((equal(get(g_20140, NM(9), SITE(21152)), TX(46)) && less(get(g_20140, NM(64), SITE(21153)), X12_17847->v, 0)) && less(get(g_20140, NM(65), SITE(21154)), X02_17846->v, 1))) {
(void)({ const Value t32685 = stage2_17963; ({ const Value t32686[] = {listed({Value(27.4), Value(function(w2254, "", 0, {world_17716, g_20140, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))})}; invoke(t32685, NM(5), SITE(21155), t32686, uint32_t(1)); }); });
}
}
(void)({ const Value t32687 = stage2_17963; ({ Arr* t32688 = array(2); spread(t32688, ({ const Value t32689 = get(world_17716, NM(1374), SITE(21156)); ({ const Value t32690[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32689, NM(1343), SITE(21157), t32690, uint32_t(1)); }); })); spread(t32688, f31(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818))); const Value t32688r = invoke(t32687, NM(5), SITE(21158), t32688->a, uint32_t(t32688->n)); keep(t32688); t32688r; }); });
if (truthy(get(get(world_17716, NM(63), SITE(21159)), NM(1343), SITE(21160)))) {
(void)({ const Value t32691 = stage2_17963; ({ Arr* t32692 = array(1); spread(t32692, ({ const Value t32693 = get(world_17716, NM(63), SITE(21161)); ({ const Value t32694[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32693, NM(1343), SITE(21162), t32694, uint32_t(1)); }); })); const Value t32692r = invoke(t32691, NM(5), SITE(21163), t32692->a, uint32_t(t32692->n)); keep(t32692); t32692r; }); });
}
if (truthy(WX_17772->v)) {
(void)({ const Value t32695 = stage2_17963; ({ Arr* t32696 = array(1); spread(t32696, ({ const Value t32697 = WX_17772->v; ({ const Value t32698[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(369), {get(T4_17950->v, NM(168), SITE(21164)), laneZ3_17954, f2154(own8_17722->v, zMe_17952->v, carX_17745, s2_17737, f3_17735, dz_17727), me_17953->v, zMe_17952->v, len_17733->v, lamps3_17784->v})}; invoke(t32697, NM(1343), SITE(21165), t32698, uint32_t(2)); }); })); const Value t32696r = invoke(t32695, NM(5), SITE(21166), t32696->a, uint32_t(t32696->n)); keep(t32696); t32696r; }); });
}
(void)({ const Value t32699 = stage2_17963; ({ Arr* t32700 = array(1); spread(t32700, f1877(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), time_17729->v)); const Value t32700r = invoke(t32699, NM(5), SITE(21167), t32700->a, uint32_t(t32700->n)); keep(t32700); t32700r; }); });
{
Value d_20141 = ({ const Value t32701[] = {world_17716}; call(G.dustOf_1442, undefined, t32701, uint32_t(1)); });
(void)({ const Value t32702 = d_20141; ({ const Value t32703[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), T4_17950->v, made(SHAPE(370), {own8_17722->v, vel_17723->v, zMe_17952->v, len_17733->v, Value(less(off3_17725, Value(0.4), 1)), white2_17765->v, ({ const Value t32704 = get(st4_17717, NM(98), SITE(21168)); truthy(t32704) ? t32704 : Value(0.0); })})}; invoke(t32702, NM(376), SITE(21169), t32703, uint32_t(3)); }); });
(void)({ const Value t32705 = stage2_17963; ({ Arr* t32706 = array(1); spread(t32706, ({ const Value t32707 = d_20141; ({ const Value t32708[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32707, NM(1343), SITE(21170), t32708, uint32_t(1)); }); })); const Value t32706r = invoke(t32705, NM(5), SITE(21171), t32706->a, uint32_t(t32706->n)); keep(t32706); t32706r; }); });
}
(void)({ const Value t32709 = stage2_17963; ({ const Value t32710[] = {Value(function(w2255, "", 2, {}, 2))}; invoke(t32709, NM(21), SITE(21172), t32710, uint32_t(1)); }); });
carY_17964->v = Value(f2155(get(here3_17742->v, NM(344), SITE(21173)), zMe_17952->v, yh_17747, H0_17744, f3_17735, dz_17727)); myX_17965->v = f2154(own8_17722->v, zMe_17952->v, carX_17745, s2_17737, f3_17735, dz_17727); pitch_17966->v = Value(std::atan((({ Value t32715 = ({ const Value t32711 = world_17716; ({ const Value t32712[] = {add(own8_17722->v, Value(1.3))}; invoke(t32711, NM(344), SITE(21174), t32712, uint32_t(1)); }); }); (num(t32715) - num(({ const Value t32713 = world_17716; ({ const Value t32714[] = {Value((num(own8_17722->v) - 1.3))}; invoke(t32713, NM(344), SITE(21175), t32714, uint32_t(1)); }); }))); }) / 2.6)));
Value tones_17967 = Value(object()); double kin3_17968 = f1919(world_17716, own8_17722->v); mine5_17969->v = made(SHAPE(371), {Value(function(w2256, "tone", 1, {Value(kin3_17968), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), tones_17967, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)), f2121(own8_17722->v, myX_17965->v, off3_17725, world_17716, L2_17771, facing_17758, sunX_17756, w_17719, near13_17854), ({ const Value t32716[] = {({ const Value t32717[] = {({ const Value t32718[] = {({ const Value t32719[] = {get(G.C_113, NM(60), SITE(21176))}; call(G.hex3_1466, undefined, t32719, uint32_t(1)); }), get(L2_17771->v, NM(215), SITE(21177)), Value((0.38 * num(get(L2_17771->v, NM(192), SITE(21178)))))}; call(G.mixc_1468, undefined, t32718, uint32_t(3)); }), ({ const Value t32720[] = {get(L2_17771->v, NM(63), SITE(21179)), G.BLACK7_1546, Value(0.2)}; call(G.mixc_1468, undefined, t32720, uint32_t(3)); }), Value((0.6 * num(get(L2_17771->v, NM(189), SITE(21180)))))}; call(G.mixc_1468, undefined, t32717, uint32_t(3)); })}; call(G.hexOf2_1531, undefined, t32716, uint32_t(1)); })});
for (Walk t32721(stage2_17963); t32721.next();) { Value p_20145 = t32721.now();
(void)({ const Value t32722 = p_20145; const Value t32723 = element(t32722, Value(1.0)); call(t32723, t32722, nullptr, uint32_t(0)); });
}
for (Walk t32724(get(T4_17950->v, NM(168), SITE(21181))); t32724.next();) { Value o_20146 = t32724.now();
if (truthy(({ const Value t32728 = ({ const Value t32727 = ({ const Value t32726 = ({ const bool t32725 = less(get(o_20146, NM(96), SITE(21182)), Value(0.0), 0); !t32725 ? Value(t32725) : get(o_20146, NM(548), SITE(21183)); }); !truthy(t32726) ? t32726 : get(o_20146, NM(1386), SITE(21184)); }); !truthy(t32727) ? t32727 : Value(less(get(o_20146, NM(64), SITE(21185)), own8_17722->v, 1)); }); !truthy(t32728) ? t32728 : Value((Jmod((num(time_17729->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_20147 = f2250(o_20146, world_17716); Value x_20148 = f2154(get(o_20146, NM(64), SITE(21186)), z_20147, carX_17745, s2_17737, f3_17735, dz_17727); double d_20149 = (num(get(o_20146, NM(64), SITE(21187))) - num(own8_17722->v));
if ((less(x_20148, Value((num(right_17749->v) - 6.0)), 0) || (d_20149 > 240.0))) {
continue;
}
(void)({ Value t32734 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); double t32735 = (num(right_17749->v) - 3.0); double t32736 = (f2155(({ const Value t32729 = world_17716; ({ const Value t32730[] = {get(o_20146, NM(64), SITE(21188))}; invoke(t32729, NM(344), SITE(21189), t32730, uint32_t(1)); }); }), z_20147, yh_17747, H0_17744, f3_17735, dz_17727) - 6.0); double t32737 = (34.0 - (10.0 * num(({ const Value t32731[] = {Value((d_20149 / 240.0))}; call(G.clamp_25, undefined, t32731, uint32_t(1)); })))); Value t32738 = G.LAMP2_1545; f1913(t32734, Value(t32735), t32736, t32737, t32738, ({ double t32733 = (0.75 - (0.4 * num(({ const Value t32732[] = {Value((d_20149 / 240.0))}; call(G.clamp_25, undefined, t32732, uint32_t(1)); })))); (t32733 * (0.55 + (0.45 * num(get(L2_17771->v, NM(189), SITE(21190)))))); })); });
}
}
}
if (!truthy(inTunnel_17828->v)) {
{
Value l_20150 = Value(array());
{ Value X_20151 = X02_17846->v;
for (; less(lengthOf(l_20150, SITE(21191)), Value(4.0), 0); ) {
{
Value q2_20152 = ({ const Value t32740 = world_17716; ({ const Value t32741[] = {X_20151}; invoke(t32740, NM(66), SITE(21192), t32741, uint32_t(1)); }); });
(void)({ const Value t32742 = l_20150; ({ const Value t32743[] = {q2_20152}; invoke(t32742, NM(5), SITE(21193), t32743, uint32_t(1)); }); });
if ((less(get(q2_20152, NM(65), SITE(21194)), X12_17847->v, 3) || ({ Value t32744 = get(q2_20152, NM(65), SITE(21195)); less(t32744, X_20151, 2); }))) {
break;
}
(void)(X_20151 = add(get(q2_20152, NM(65), SITE(21196)), Value(0.01)));
}
} }
if (less(lengthOf(l_20150, SITE(21197)), Value(2.0), 0)) {
(void)f2143(get(({ const Value t32745 = world_17716; ({ const Value t32746[] = {s2_17737->v, Value(12.0)}; invoke(t32745, NM(6), SITE(21198), t32746, uint32_t(2)); }); }), NM(355), SITE(21199)), world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, near13_17854, smear_17812, RG_17728, stop2_17858, s2_17737, off3_17725, bare6_17762, frost_17801, L2_17771, dry6_17802, now3_17793, ground4_17804, carX_17745, box10_17715, dz_17727, f3_17735, right_17749, bot_17748, yh_17747, PY_17751, c2_17714, PX_17750, N__17852, edge5_17924, back4_17925, P14_17849, line8_17807, eye3_17743, time_17729, here3_17742, pale2_17806, white2_17765, autumn2_17761, rock3_17805, LEAFS2_17796, stations_17857, doy_17760, snowy7_17800, H0_17744, tone3_17811, airy2_17809, st4_17717, rested_17907, X12_17847, glare_17786, land_17732, sunEl_17754, rests_17718, SOFT7_17774, herd_17917, dust2_17918, veh_17959, turn4_17731, blinkOn_17919, folk3_17913, looks_17912, v_17724, stroll2_17914, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, here__17769, sky2_17753, lamps3_17784, lampK_17781, thick_17788, win3_17791, hour_17787, dew_17814, snow2_17763, ra_17766, rb_17767, rt_17768, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, ride4_17957, lives_17909, animal_17915, headlamp_17961, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, mo_17721, need3_17779, facing_17758, w_17719);
} else {
for (Walk t32747(l_20150); t32747.next();) { Value q2_20153 = t32747.now();
{
double zb_20154 = (Jmax(3.0, ({ double t32748 = (4.6 * num(f3_17735->v)); (t32748 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); Value zt_20155 = add(f2198(s2_17737->v, world_17716), Value(1.0)); Value a2_20157 = (equal(q2_20153, element(l_20150, 0.0)) ? Value((num(X02_17846->v) - 99.0)) : get(q2_20153, NM(78), SITE(21200))); Value b_20158 = (equal(q2_20153, element(l_20150, (num(lengthOf(l_20150, SITE(21202))) - 1.0))) ? add(X12_17847->v, Value(99.0)) : get(q2_20153, NM(65), SITE(21201)));
if (((({ Value t32749 = f2257(b_20158, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727); less(t32749, get(box10_17715, NM(0), SITE(21203)), 2); }) && ({ Value t32750 = f2257(b_20158, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727); less(t32750, get(box10_17715, NM(0), SITE(21204)), 2); })) || (less(f2257(a2_20157, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 3) && less(f2257(a2_20157, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 3)))) {
continue;
}
(void)({ const Value t32751 = c2_17714->v; invoke(t32751, NM(54), SITE(21205), nullptr, uint32_t(0)); });
(void)({ const Value t32752 = c2_17714->v; invoke(t32752, NM(141), SITE(21206), nullptr, uint32_t(0)); });
(void)({ const Value t32753 = c2_17714->v; ({ const Value t32754[] = {f2257(a2_20157, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), get(box10_17715, NM(33), SITE(21207))}; invoke(t32753, NM(148), SITE(21208), t32754, uint32_t(2)); }); });
(void)({ const Value t32755 = c2_17714->v; ({ const Value t32756[] = {f2257(b_20158, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), get(box10_17715, NM(33), SITE(21209))}; invoke(t32755, NM(147), SITE(21210), t32756, uint32_t(2)); }); });
(void)({ const Value t32757 = c2_17714->v; ({ const Value t32758[] = {f2257(b_20158, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t32759 = world_17716; ({ const Value t32760[] = {s2_17737->v}; invoke(t32759, NM(344), SITE(21211), t32760, uint32_t(1)); }); }), zt_20155, yh_17747, H0_17744, f3_17735, dz_17727) - 14.0))}; invoke(t32757, NM(147), SITE(21212), t32758, uint32_t(2)); }); });
(void)({ const Value t32761 = c2_17714->v; ({ const Value t32762[] = {f2257(b_20158, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32761, NM(147), SITE(21213), t32762, uint32_t(2)); }); });
(void)({ const Value t32763 = c2_17714->v; ({ const Value t32764[] = {f2257(a2_20157, Value(zb_20154), PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(2.0))}; invoke(t32763, NM(147), SITE(21214), t32764, uint32_t(2)); }); });
(void)({ const Value t32765 = c2_17714->v; ({ const Value t32766[] = {f2257(a2_20157, zt_20155, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t32767 = world_17716; ({ const Value t32768[] = {s2_17737->v}; invoke(t32767, NM(344), SITE(21215), t32768, uint32_t(1)); }); }), zt_20155, yh_17747, H0_17744, f3_17735, dz_17727) - 14.0))}; invoke(t32765, NM(147), SITE(21216), t32766, uint32_t(2)); }); });
(void)({ const Value t32769 = c2_17714->v; invoke(t32769, NM(146), SITE(21217), nullptr, uint32_t(0)); });
(void)({ const Value t32770 = c2_17714->v; invoke(t32770, NM(262), SITE(21218), nullptr, uint32_t(0)); });
(void)f2143(get(q2_20153, NM(68), SITE(21219)), world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, near13_17854, smear_17812, RG_17728, stop2_17858, s2_17737, off3_17725, bare6_17762, frost_17801, L2_17771, dry6_17802, now3_17793, ground4_17804, carX_17745, box10_17715, dz_17727, f3_17735, right_17749, bot_17748, yh_17747, PY_17751, c2_17714, PX_17750, N__17852, edge5_17924, back4_17925, P14_17849, line8_17807, eye3_17743, time_17729, here3_17742, pale2_17806, white2_17765, autumn2_17761, rock3_17805, LEAFS2_17796, stations_17857, doy_17760, snowy7_17800, H0_17744, tone3_17811, airy2_17809, st4_17717, rested_17907, X12_17847, glare_17786, land_17732, sunEl_17754, rests_17718, SOFT7_17774, herd_17917, dust2_17918, veh_17959, turn4_17731, blinkOn_17919, folk3_17913, looks_17912, v_17724, stroll2_17914, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, here__17769, sky2_17753, lamps3_17784, lampK_17781, thick_17788, win3_17791, hour_17787, dew_17814, snow2_17763, ra_17766, rb_17767, rt_17768, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, ride4_17957, lives_17909, animal_17915, headlamp_17961, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, mo_17721, need3_17779, facing_17758, w_17719);
(void)({ const Value t32771 = c2_17714->v; invoke(t32771, NM(61), SITE(21220), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2101(Value(false), X02_17846, X12_17847, RG_17728, world_17716, blocked_17860, land_17732, stop2_17858, near13_17854, f3_17735, dz_17727, smear_17812, mo_17721, PX_17750, PY_17751, hot3_17940, L2_17771, c2_17714, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744, lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, st4_17717, v_17724, vel_17723, k_17734, bot_17748, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
if (truthy(mo_17721->v)) {
{
(void)({ const Value t32772 = mo_17721->v; ({ const Value t32773[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32772, NM(183), SITE(21221), t32773, uint32_t(1)); }); });
(void)({ const Value t32774 = mo_17721->v; ({ const Value t32775[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32774, NM(601), SITE(21222), t32775, uint32_t(1)); }); });
}
}
Value pools4_17973 = Value(array());
if (less(glare_17786->v, Value(0.015), 1)) {
{
double far__20205 = ({ double t32776 = (1.0 - (0.75 * num(get(L2_17771->v, NM(1128), SITE(21223))))); (t32776 * (1.0 - (0.5 * num(white2_17765->v)))); });
if (truthy(lamps3_17784->v)) {
(void)({ Value t32780 = add(own8_17722->v, Value((num(len_17733->v) * 0.47))); double t32781 = (((({ double t32778 = (less(off3_17725, Value(2.0), 1) ? 0.4 : 1.0); (t32778 * num(({ const Value t32777[] = {Value(4.4), Value(2.6), f2159(TX(40), RG_17728, ra_17766, rt_17768, rb_17767)}; call(G.mix_26, undefined, t32777, uint32_t(3)); }))); }) * num(glare_17786->v)) * Jmax(num(lampK_17781->v), num(highK_17782->v))) * far__20205); Value t32782 = ({ const Value t32779[] = {Value(80.0), Value(150.0), highK_17782->v}; call(G.mix_26, undefined, t32779, uint32_t(3)); }); f2258(t32780, zMe_17952->v, Value(1.0), t32781, t32782, highK_17782->v, (less(len_17733->v, Value(2.6), 0) ? 0.0 : 0.55), dz_17727, f3_17735, PX_17750, PY_17751, world_17716, right_17749, box10_17715, pools4_17973, c2_17714, yh_17747, white2_17765, L2_17771, carX_17745, RG_17728, here3_17742, edge5_17924, A3_17851, back4_17925, N__17852, bot_17748, s2_17737, H0_17744, ra_17766, rt_17768, rb_17767, M7_17848, X02_17846, dX_17845, P14_17849); });
}
double n3_20206 = 0.0;
for (Walk t32783(get(T4_17950->v, NM(168), SITE(21224))); t32783.next();) { Value o_20207 = t32783.now();
if ((((n3_20206 < 5.0) && (std::fabs((num(get(o_20207, NM(64), SITE(21225))) - num(s2_17737->v))) < 200.0)) && !(f2164(o_20207) || (less(get(o_20207, NM(104), SITE(21226)), Value(2.0), 1) && !truthy(get(o_20207, NM(908), SITE(21227))))))) {
{
(n3_20206 = (n3_20206 + 1.0));
double b_20208 = ({ Value t32789 = f2165(o_20207, L2_17771, world_17716, need3_17779); (num(t32789) * num((equal(({ Value t32787; t32787 = ({ const Value t32788 = stop2_17858->v; if (t32788.none()) goto L32786; get(t32788, NM(9), SITE(21230)); }); L32786: t32787; }), TX(17)) ? ({ const Value t32784[] = {Value(std::fabs(({ double t32785 = (num(get(o_20207, NM(64), SITE(21228))) - 10.0); (t32785 - num(get(stop2_17858->v, NM(64), SITE(21229)))); }))), Value(18.0), Value(34.0)}; call(G.ease_28, undefined, t32784, uint32_t(3)); }) : Value(1.0)))); });
if ((b_20208 > 0.02)) {
(void)({ Value t32792 = ({ Value t32791 = get(o_20207, NM(64), SITE(21231)); add(t32791, Value((({ Value t32790 = get(o_20207, NM(96), SITE(21232)); (num(t32790) * num(get(o_20207, NM(11), SITE(21233)))); }) * 0.47))); }); Value t32793 = f2250(o_20207, world_17716); Value t32794 = get(o_20207, NM(96), SITE(21234)); double t32795 = (((3.6 * num(glare_17786->v)) * b_20208) * far__20205); f2258(t32792, t32793, t32794, t32795, Value(80.0), Value(0.0), (less(get(o_20207, NM(11), SITE(21235)), Value(2.6), 0) ? 0.0 : 0.55), dz_17727, f3_17735, PX_17750, PY_17751, world_17716, right_17749, box10_17715, pools4_17973, c2_17714, yh_17747, white2_17765, L2_17771, carX_17745, RG_17728, here3_17742, edge5_17924, A3_17851, back4_17925, N__17852, bot_17748, s2_17737, H0_17744, ra_17766, rt_17768, rb_17767, M7_17848, X02_17846, dX_17845, P14_17849); });
}
}
}
}
}
}
if (truthy(WX_17772->v)) {
(void)f2088(Value(function(w2265, "", 0, {Value(reinterpret_cast<uint64_t>(WX_17772), 0), Value(reinterpret_cast<uint64_t>(myX_17965), 0), Value(reinterpret_cast<uint64_t>(carY_17964), 0), Value(reinterpret_cast<uint64_t>(me_17953), 0), Value(reinterpret_cast<uint64_t>(zMe_17952), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), laneZ3_17954, Value(reinterpret_cast<uint64_t>(T4_17950), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(highK_17782), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2)), inTunnel_17828, tunnels_17856, c2_17714, box10_17715, right_17749, bot_17748, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
} else {
if (less(get(here3_17742->v, NM(83), SITE(21236)), Value(0.02), 1)) {
{
double n3_20209 = Jround((((70.0 * num(get(here3_17742->v, NM(83), SITE(21237)))) * num(w_17719->v)) / 440.0)); double fall2_20210 = (truthy(get(here3_17742->v, NM(209), SITE(21238))) ? 1.4 : 6.5); Value rel_20211 = add(vel_17723->v, get(here3_17742->v, NM(245), SITE(21239))); double a2_20212 = (truthy(get(here3_17742->v, NM(209), SITE(21240))) ? 0.5 : 0.3);
(void)({ Value t32801 = c2_17714->v; ({ const Value t32800 = ({ Value t32799 = c2_17714->v; ({ const Value t32798 = ({ const Value t32796[] = {({ const Value t32797[] = {get(L2_17771->v, NM(204), SITE(21241)), G.WHITE8_1543, Value((truthy(get(here3_17742->v, NM(209), SITE(21242))) ? 0.7 : 0.35))}; call(G.mixc_1468, undefined, t32797, uint32_t(3)); }), Value(a2_20212)}; call(G.css_1467, undefined, t32796, uint32_t(2)); }); set(t32799, NM(140), t32798, SITE(21243)); t32798; }); }); set(t32801, NM(49), t32800, SITE(21244)); t32800; }); });
(void)({ Value t32803 = c2_17714->v; ({ const double t32802 = (truthy(get(here3_17742->v, NM(209), SITE(21245))) ? 1.3 : 0.8); set(t32803, NM(144), Value(t32802), SITE(21246)); t32802; }); });
(void)({ const Value t32804 = c2_17714->v; invoke(t32804, NM(141), SITE(21247), nullptr, uint32_t(0)); });
double expo_20213 = (truthy(get(here3_17742->v, NM(209), SITE(21248))) ? 0.012 : 0.028);
{ double i_20214 = 0.0;
for (; (i_20214 < n3_20209); (i_20214 = (i_20214 + 1.0))) {
{
double z_20215 = (14.0 + (70.0 * num(({ const Value t32806[] = {Value(12.0), Value(i_20214)}; call(G.hash_29, undefined, t32806, uint32_t(2)); })))); double m3_20216 = (num(f3_17735->v) / num(add(Value(z_20215), dz_17727->v))); double W8_20217 = ((num(w_17719->v) / m3_20216) + 6.0); double HH2_20218 = ((num(h4_17720) / m3_20216) + 4.0); double px3_20219 = Jmod((Jmod(({ double t32808 = (num(({ const Value t32807[] = {Value(13.0), Value(i_20214)}; call(G.hash_29, undefined, t32807, uint32_t(2)); })) * W8_20217); (t32808 - num(add(s2_17737->v, f2153(TX(995), get(here3_17742->v, NM(245), SITE(21249)), gone__17730)))); }), W8_20217) + W8_20217), W8_20217); double py2_20220 = Jmod((Jmod(({ double t32812 = ({ double t32810 = (num(({ const Value t32809[] = {Value(14.0), Value(i_20214)}; call(G.hash_29, undefined, t32809, uint32_t(2)); })) * HH2_20218); (t32810 + (num(time_17729->v) * fall2_20210)); }); (t32812 + (truthy(get(here3_17742->v, NM(209), SITE(21250))) ? (std::sin(({ double t32811 = (num(time_17729->v) * 0.9); (t32811 + i_20214); })) * 0.4) : 0.0)); }), HH2_20218) + HH2_20218), HH2_20218); double x_20221 = (num(add(get(box10_17715, NM(0), SITE(21251)), Value((px3_20219 * m3_20216)))) - (3.0 * m3_20216)); double y_20222 = (num(add(get(box10_17715, NM(33), SITE(21252)), Value((py2_20220 * m3_20216)))) - (2.0 * m3_20216)); Value lx2_20223 = ({ const Value t32813[] = {Value(((num(rel_20211) * expo_20213) * m3_20216)), Value((-60.0)), Value(60.0)}; call(G.clamp_25, undefined, t32813, uint32_t(3)); }); double ly2_20224 = Jmax(1.0, ((fall2_20210 * expo_20213) * m3_20216));
(void)({ const Value t32814 = c2_17714->v; ({ const Value t32815[] = {Value(x_20221), Value(y_20222)}; invoke(t32814, NM(148), SITE(21253), t32815, uint32_t(2)); }); });
(void)({ const Value t32816 = c2_17714->v; ({ const Value t32817[] = {add(Value(x_20221), lx2_20223), Value((y_20222 - ly2_20224))}; invoke(t32816, NM(147), SITE(21254), t32817, uint32_t(2)); }); });
}
} }
(void)({ const Value t32818 = c2_17714->v; invoke(t32818, NM(145), SITE(21255), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_17716, NM(63), SITE(21256)), NM(815), SITE(21257)))) {
(void)({ const Value t32819 = get(world_17716, NM(63), SITE(21258)); ({ const Value t32820[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t32819, NM(815), SITE(21259), t32820, uint32_t(1)); }); });
}
(void)({ Value t32825 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1917(t32825, (({ double t32824 = ({ Value t32823 = ({ const Value t32821 = get(land_17732->v, NM(783), SITE(21260)); ({ const Value t32822[] = {Value(f1919(world_17716, own8_17722->v)), own8_17722->v, time_17729->v}; invoke(t32821, NM(376), SITE(21261), t32822, uint32_t(3)); }); }); (num(t32823) * num(get(L2_17771->v, NM(231), SITE(21262)))); }); (t32824 * (1.0 - (0.3 * num(get(here3_17742->v, NM(171), SITE(21263)))))); }) * 0.6)); });
(void)f135();
(void)({ const Value t32826 = c2_17714->v; invoke(t32826, NM(61), SITE(21264), nullptr, uint32_t(0)); });
return made(SHAPE(372), {place8_17738, white2_17765->v, myX_17965->v, carY_17964->v, me_17953->v, out8_17951->v, get(mine5_17969->v, NM(190), SITE(21265)), L2_17771->v, Value(Jmax(num(lampK_17781->v), num(highK_17782->v))), Value(auto3_17780), get(mine5_17969->v, NM(256), SITE(21266)), get(mine5_17969->v, NM(205), SITE(21267))});
}
Value w1924(const Call& c) { (void)c;  return Value(f1924(c[0], c[1], c[2], c[3])); }
// slew 55205
Value f2119(Value dir_19443, Value side7_19444, Value v__19445, Value x_19446, double y_19447, Value long3_19448, Box* c2_17714, Box* eye3_17743) { Globals& G = *now_; if (missing(long3_19448)) long3_19448 = Value(4.5); 
double a2_19449 = ({ Value t36928 = ({ const Value t36927[] = {Value((num(side7_19444) / Jmax(9.0, std::fabs(num(v__19445))))), Value((-0.22)), Value(0.22)}; call(G.clamp_25, undefined, t36927, uint32_t(3)); }); (num(t36928) * Jmin(1.0, (5.0 / num(long3_19448)))); });
if ((std::fabs(a2_19449) < 0.01)) {
return undefined;
}
(void)({ const Value t36929 = c2_17714->v; ({ const Value t36930[] = {x_19446, Value(y_19447)}; invoke(t36929, NM(165), SITE(23605), t36930, uint32_t(2)); }); });
(void)({ const Value t36931 = c2_17714->v; ({ const Value t36932[] = {Value((((((-num(dir_19443)) * a2_19449) * num(eye3_17743->v)) / 30.0) * 1.2))}; invoke(t36931, NM(531), SITE(23606), t36932, uint32_t(1)); }); });
(void)({ const Value t36933 = c2_17714->v; ({ const Value t36934[] = {Value(std::cos(a2_19449)), Value(1.0)}; invoke(t36933, NM(137), SITE(23607), t36934, uint32_t(2)); }); });
(void)({ const Value t36935 = c2_17714->v; ({ const Value t36936[] = {Value((-num(x_19446))), Value((-y_19447))}; invoke(t36935, NM(165), SITE(23608), t36936, uint32_t(2)); }); });
return undefined;
}
// tone3 51949
Value f2174(Value z_19776, Value q2_19777, Box* ground4_17804, Box* L2_17771, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(q2_19777)) q2_19777 = ground4_17804->v; 
return ({ const Value t37731[] = {q2_19777, get(L2_17771->v, NM(312), SITE(24079)), Value(f2173(z_19776, airy2_17809, L2_17771, st4_17717, here3_17742))}; call(G.mixc_1468, undefined, t37731, uint32_t(3)); });
}
Value w2174(const Call& c) { (void)c; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17717 = c.fn->held_()[3]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2174(c[0], c[1], ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)); }
// slipNear 52447
Value f2204(double X_19913, Box* stop2_17858) { Globals& G = *now_; 
return (truthy(({ const Value t37959 = stop2_17858->v; !truthy(t37959) ? t37959 : Value(({ double t37958 = std::fabs((X_19913 - num(get(stop2_17858->v, NM(64), SITE(24211))))); less(Value(t37958), add(get(G.STOP_553, NM(80), SITE(24212)), Value(36.0)), 0); })); })) ? ({ const Value t37957[] = {Value((X_19913 - num(get(stop2_17858->v, NM(64), SITE(24210)))))}; call(G.verge_870, undefined, t37957, uint32_t(1)); }) : Value(99.0));
}
// back4 54446
Value f2233(Value z_20040, Value up6_20041, double M7_17848, Box* c2_17714, Box* PX_17750, Box* X02_17846, double dX_17845, Box* PY_17751, Value P14_17849, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { if (missing(up6_20041)) up6_20041 = Value(0.0); 
{ double i_20042 = M7_17848;
for (; (i_20042 >= 0.0); (i_20042 = (i_20042 - 1.0))) {
{
Value q2_20043 = f2231(i_20042, z_20040);
(void)({ const Value t38052 = c2_17714->v; ({ const Value t38053[] = {f2154(add(X02_17846->v, Value((i_20042 * dX_17845))), q2_20043, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(P14_17849, i_20042), up6_20041), q2_20043, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t38052, NM(147), SITE(24287), t38053, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2233(const Call& c) { (void)c; const double M7_17848 = num(c.fn->held_()[0]); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_17845 = num(c.fn->held_()[4]); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17849 = c.fn->held_()[6]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2233(c[0], c[1], M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); }
// function 57496
Value w2304(const Call& c) { (void)c;     Value q2_20454 = c[0]; 
return Value(equal(get(q2_20454, NM(9), SITE(24911)), TX(40)));
}
// function 61105
Value w2427(const Call& c) { (void)c;   const double X_21317 = num(c.fn->held_()[0]); const Value W8_21318 = c.fn->held_()[1];  Value t_21324 = c[0]; 
return Value(((X_21317 > (num(get(t_21324, NM(64), SITE(25922))) - 160.0)) && ({ Value t40499 = add(Value(X_21317), W8_21318); less(t40499, add(get(t_21324, NM(65), SITE(25923)), Value(200.0)), 0); })));
}
// glitterFronts 65761
Value f2480(Value K_21670, Value cells3_21671) { 
Value L2_21672 = get(K_21670, NM(154), SITE(26394)); Value d_21673 = get(L2_21672, NM(189), SITE(26395));
(void)({ const Value t41320[] = {K_21670, TX(1906), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2481, "", 7, {L2_21672, d_21673}, 2))}; call(cells3_21671, undefined, t41320, uint32_t(6)); });
return undefined;
}
Value w2480(const Call& c) { (void)c;  return Value(f2480(c[0], c[1])); }
// r 69826
Value f2628(double n4_22728, double e_22729, Value o_22710) { Globals& G = *now_; if (missing(e_22729)) e_22729 = 0.0; 
return ({ const Value t43604[] = {get(o_22710, NM(86), SITE(27840)), Value(n4_22728), Value(e_22729)}; call(G.hash_29, undefined, t43604, uint32_t(3)); });
}
// function 69994
Value w2644(const Call& c) { (void)c;   const Value c2_22792 = c.fn->held_()[0]; const Value q2_22846 = c.fn->held_()[1]; const double a2_22844 = num(c.fn->held_()[2]);  Value p_22847 = c[0]; Value i_22848 = c[1]; 
return ({ const Value t43781 = c2_22792; const Value t43782 = element(t43781, (truthy(i_22848) ? TX(89) : TX(90))); ({ const Value t43783[] = {element(p_22847, 0.0), Value(({ Value t43786 = element(p_22847, 1.0); (num(t43786) - (({ double t43785 = (truthy(({ const Value t43784 = i_22848; !truthy(t43784) ? t43784 : Value(less(i_22848, Value((num(lengthOf(q2_22846, SITE(27944))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t43785 * Jmin(num(element(p_22847, 3.0)), 11.0)); }) * a2_22844)); }))}; call(t43782, t43781, t43783, uint32_t(2)); }); });
}
// r 70096
Value f2658(double n3_22950, Value sd_22914, Value k_22947) { Globals& G = *now_; 
return ({ const Value t44066[] = {sd_22914, Value((1920.0 + n3_22950)), k_22947}; call(G.hash_29, undefined, t44066, uint32_t(3)); });
}
// function 74255
Value w2790(const Call& c) { (void)c;     Value v_24194 = c[0]; 
return Value((num(v_24194) * 0.94));
}
// function 79954
Value w2831(const Call& c) { (void)c;   const Value dim10_24644 = c.fn->held_()[0]; const Value c2_24643 = c.fn->held_()[1];  Value p_24647 = c[0]; Value v_24648 = c[1]; Value t47609 = c[2]; if (t47609.undef()) t47609 = Value(true); Value s2_24649 = t47609; 
(void)({ const Value t47611 = ({ const Value t47610[] = {v_24648}; call(dim10_24644, undefined, t47610, uint32_t(1)); }); set(c2_24643, NM(49), t47611, SITE(30135)); t47611; });
(void)({ const Value t47612 = c2_24643; ({ const Value t47613[] = {p_24647}; invoke(t47612, NM(143), SITE(30136), t47613, uint32_t(1)); }); });
if (truthy(s2_24649)) {
(void)({ const Value t47614 = c2_24643; ({ const Value t47615[] = {p_24647}; invoke(t47614, NM(145), SITE(30137), t47615, uint32_t(1)); }); });
}
return undefined;
}
// function 80757
Value w2882(const Call& c) { (void)c;   const double x_25118 = num(c.fn->held_()[0]);  Value __25119 = c[0]; Value e_25120 = c[1]; 
return listed({listed({Value(((x_25118 - 0.7) + (num(e_25120) * 0.35))), Value(0.1)}), listed({Value(((x_25118 - 0.7) + (num(e_25120) * 0.35))), Value(2.7)})});
}
// put 85381
Value w2942(const Call& c) { (void)c;   const Value U2_25575 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]);  Value k_25601 = c[0]; Value x_25602 = c[1]; Value dz_25603 = c[2]; Value w_25604 = c[3]; Value h4_25605 = c[4]; Value t49871 = c[5]; if (t49871.undef()) t49871 = Value(0.0); Value sd_25606 = t49871; 
return ({ const Value t49872 = U2_25575; ({ const Value t49873[] = {add(TX(2093), k_25601), add(Value(X_25577), x_25602), add(Value(z_25578), dz_25603), w_25604, h4_25605, sd_25606, Value(function(w2943, "", 1, {k_25601, w_25604, h4_25605, sd_25606}, 2))}; invoke(t49872, NM(916), SITE(31401), t49873, uint32_t(7)); }); });
}
// r 85513
Value f2951(double i_25670, Value Q_25662, Value z_25663, double j_25664) { Globals& G = *now_; 
return ({ const Value t50032[] = {({ const Value t50033 = get(Q_25662, NM(1580), SITE(31513)); !t50033.none() ? t50033 : get(Q_25662, NM(86), SITE(31514)); }), Value((7100.0 + i_25670)), Value(double(i32(num(z_25663)) | i32(0.0))), Value(j_25664)}; call(G.hash_29, undefined, t50032, uint32_t(4)); });
}
// cometAt 87206
Value f3154(Value w_26889, Value s2_26890) { Globals& G = *now_; 
Value c2_26891 = ({ const Value t52928 = w_26889; ({ const Value t52929[] = {s2_26890}; invoke(t52928, NM(66), SITE(33319), t52929, uint32_t(1)); }); }); double n3_26892 = 0.0;
if (truthy(({ const Value t52931 = get(c2_26891, NM(1271), SITE(33320)); !truthy(t52931) ? t52931 : Value(less(s2_26890, Value((num(({ Value t52930 = get(get(c2_26891, NM(1271), SITE(33321)), NM(64), SITE(33322)); add(t52930, get(get(c2_26891, NM(1271), SITE(33323)), NM(65), SITE(33324))); })) / 2.0)), 0)); }))) {
(void)(c2_26891 = ({ const Value t52932 = w_26889; ({ const Value t52933[] = {Value((num(get(c2_26891, NM(78), SITE(33325))) - 1.0))}; invoke(t52932, NM(66), SITE(33326), t52933, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_26891, NM(1271), SITE(33327))) && (({ const double t52934 = n3_26892; n3_26892 = (t52934 + 1.0); t52934; }) < 14.0))) {
(void)(c2_26891 = ({ const Value t52935 = w_26889; ({ const Value t52936[] = {Value((num(get(c2_26891, NM(78), SITE(33328))) - 1.0))}; invoke(t52935, NM(66), SITE(33329), t52936, uint32_t(1)); }); }));
}
return (({ Value t52938 = ({ const Value t52937[] = {get(w_26889, NM(86), SITE(33331)), Value(7990.0), Value(Jround(num(get(c2_26891, NM(78), SITE(33332)))))}; call(G.hash_29, undefined, t52937, uint32_t(3)); }); less(t52938, Value(G.COMET_2630), 0); }) ? made(SHAPE(494), {Value(Jround(num(get(c2_26891, NM(78), SITE(33330)))))}) : null);
}
// r 91908
Value f3374(double n3_28729, Value s2_28716) { Globals& G = *now_; 
return ({ const Value t56959[] = {s2_28716, Value(n3_28729), Value(35.0)}; call(G.hash_29, undefined, t56959, uint32_t(3)); });
}
// fillRect 97121
Value w3567(const Call& c) { (void)c; Value self = c.self;  const Value own8_30044 = c.fn->held_()[0]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_30040 = c.fn->held_()[2]; const Value Y_30041 = c.fn->held_()[3]; const Value out8_30043 = c.fn->held_()[4]; Box* n3_30049 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_30132 = c[0]; Value y_30133 = c[1]; Value w_30134 = c[2]; Value h4_30135 = c[3]; 
(void)({ const Value t60714 = get(own8_30044, NM(243), SITE(37522)); ({ const Value t60715[] = {self, x_30132, y_30133, w_30134, h4_30135}; invoke(t60714, NM(280), SITE(37523), t60715, uint32_t(5)); }); });
(void)f3553(listed({f3551(self, x_30132, y_30133, M7_30045), f3551(self, add(x_30132, w_30134), y_30133, M7_30045), ({ Value t60716 = add(x_30132, w_30134); f3551(self, t60716, add(y_30133, h4_30135), M7_30045); }), f3551(self, x_30132, add(y_30133, h4_30135), M7_30045)}), self, X_30040, Y_30041, out8_30043, n3_30049);
return undefined;
}
// function 97150
Value w3571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_30054 = c.fn->held_()[0];  Value t_30156 = c[0]; Value q2_30157 = c[1]; 
if ((equal(Value(kindOf(q2_30157)), TX(88)) && (equal(q2_30157, TX(2363)) || less(element(({ const Value t60729[] = {q2_30157}; call(G.colourOf_3034, undefined, t60729, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t60730 = G.SOFT3_3032; ({ const Value t60731[] = {self}; invoke(t60730, NM(437), SITE(37528), t60731, uint32_t(1)); }); });
}
(void)({ const Value t60732 = stop2_30054; ({ const Value t60733[] = {self, t_30156, q2_30157}; invoke(t60732, NM(280), SITE(37529), t60733, uint32_t(3)); }); });
return undefined;
}
// W8 98650
Value f3677(double e_30953, Value X_30938, Value z_30937) { 
return listed({Value((Jmod(num(X_30938), 4000.0) + e_30953)), z_30937});
}
// area5 99900
Value f3731(Value p_31270, Value f3_31271, Value w_31231, Value A3_31237, double S03_31234, Value S110_31235, double step4_31239, Value P14_31232, Value at14_31233, Value V3_31238) { Globals& G = *now_; 
if (less(({ Arr* t62371 = array(1); spread(t62371, f3_31271); const Value t62371r = call(G.max10_3143, undefined, t62371->a, uint32_t(t62371->n)); keep(t62371); t62371r; }), Value(1.02), 1)) {
{
double s2_31272 = (num(({ Value t62372 = element(element(p_31270, 0.0), 0.0); add(t62372, element(element(p_31270, double(i32(num(lengthOf(p_31270, SITE(38339)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t62373 = listOf(f3728(s2_31272, w_31231)); Value n3_31273 = element(t62373, 0.0); Value g_31274 = element(t62373, 1.0); Value dark4_31276 = f3729(f3_31271, s2_31272, A3_31237);
for (Walk t62374(listed({listed({Value((-1000.0)), n3_31273, dark4_31276}), listed({n3_31273, g_31274, f3_31271}), listed({g_31274, Value(1000.0), dark4_31276})})); t62374.next();) { const Value t62375 = listOf(t62374.now()); Value lo_31289 = element(t62375, 0.0); Value hi_31290 = element(t62375, 1.0); Value c2_31291 = element(t62375, 2.0);
{
Value q2_31292 = f3732(lo_31289, hi_31290, p_31270);
if (less(lengthOf(q2_31292, SITE(38340)), Value(2.0), 1)) {
(void)f3735(q2_31292, c2_31291, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238);
}
}
}
}
} else {
(void)f3735(p_31270, f3_31271, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238);
}
return undefined;
}
// function 102473
Value w3869(const Call& c) { (void)c;     Value s2_32113 = c[0]; 
return made(SHAPE(588), {s2_32113, listed({Value(({ Value t64041 = get(s2_32113, NM(304), SITE(39698)); Jmin(num(t64041), num(({ const Value t64040 = ({ Value t64038; t64038 = ({ const Value t64039 = get(s2_32113, NM(217), SITE(39699)); if (t64039.none()) goto L64037; get(t64039, NM(304), SITE(39700)); }); L64037: t64038; }); !t64040.none() ? t64040 : Value(1000000000.0); }))); })), get(s2_32113, NM(611), SITE(39701)), Value(({ Value t64046 = get(s2_32113, NM(610), SITE(39702)); Jmax(num(t64046), num(({ const Value t64045 = ({ Value t64043; t64043 = ({ const Value t64044 = get(s2_32113, NM(217), SITE(39703)); if (t64044.none()) goto L64042; get(t64044, NM(610), SITE(39704)); }); L64042: t64043; }); !t64045.none() ? t64045 : Value((-1000000000.0)); }))); })), f3866(s2_32113)}), Value((!equal(get(f3865(s2_32113), NM(1678), SITE(39705)), TX(2375)) && !equal(get(f3865(s2_32113), NM(1678), SITE(39706)), TX(2095))))});
}
// street7 102801
Value f3914(Value sc_32390, Value i_32391, Value out8_32392, Value W8_32393, Value off3_32394, Value ground4_32395, Value drawn_32396) { 
Value f3_32397 = get(i_32391, NM(361), SITE(40035)); Value sg_32398 = get(i_32391, NM(91), SITE(40036)); Value M7_32399 = ({ Value t64401 = get(i_32391, NM(90), SITE(40037)); add(t64401, Value((num(W8_32393) / 2.0))); }); Value cols_32400 = construct(global(NM(375), SITE(40038)), nullptr, uint32_t(0)); Value at14_32402 = Value(function(w3916, "at14", 2, {off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392}, 2));
(void)f3895(f3_32397);
Value lots_32404 = construct(global(NM(375), SITE(40039)), nullptr, uint32_t(0)); Value mid6_32406 = construct(global(NM(375), SITE(40040)), nullptr, uint32_t(0));
for (Walk t64402(get(f3_32397, NM(168), SITE(40041))); t64402.next();) { Value s2_32423 = t64402.now();
if (!truthy(get(s2_32423, NM(1271), SITE(40042)))) {
{
Value e_32424 = ({ const Value t64403 = mid6_32406; ({ const Value t64404[] = {get(s2_32423, NM(1691), SITE(40043))}; invoke(t64403, NM(159), SITE(40044), t64404, uint32_t(1)); }); });
if (!truthy(e_32424)) {
(void)({ const Value t64405 = mid6_32406; ({ const Value t64406[] = {get(s2_32423, NM(1691), SITE(40045)), listed({get(s2_32423, NM(304), SITE(40046)), get(s2_32423, NM(610), SITE(40047))})}; invoke(t64405, NM(162), SITE(40048), t64406, uint32_t(2)); }); });
} else {
{
(void)({ const double t64408 = ({ Value t64407 = element(e_32424, 0.0); Jmin(num(t64407), num(get(s2_32423, NM(304), SITE(40049)))); }); put(e_32424, Value(0.0), Value(t64408)); t64408; });
(void)({ const double t64410 = ({ Value t64409 = element(e_32424, 1.0); Jmax(num(t64409), num(get(s2_32423, NM(610), SITE(40050)))); }); put(e_32424, Value(1.0), Value(t64410)); t64410; });
}
}
}
}
}
Value p0_32408 = f3915(Value(0.0), cols_32400, sc_32390, M7_32399, sg_32398, out8_32392); Value side7_32409 = listed({get(p0_32408, NM(110), SITE(40051)), get(p0_32408, NM(97), SITE(40052))});
return made(SHAPE(594), {Value(std::fabs(num(({ const Value t64411[] = {p0_32408}; call(off3_32394, undefined, t64411, uint32_t(1)); })))), listed({Value(((-num(W8_32393)) / 2.0)), Value((num(W8_32393) / 2.0))}), side7_32409, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t64412 = (-num(sg_32398)); (t64412 * num(get(p0_32408, NM(97), SITE(40053)))); })), Value((num(sg_32398) * num(get(p0_32408, NM(110), SITE(40054)))))}), listed({Value((num(sg_32398) * num(get(p0_32408, NM(110), SITE(40055))))), Value((num(sg_32398) * num(get(p0_32408, NM(97), SITE(40056)))))}), Value(function(w3920, "body", 1, {at14_32402, out8_32392, sg_32398, lots_32404, drawn_32396, ground4_32395, off3_32394, M7_32399, cols_32400, sc_32390}, 2)), at14_32402, Value(function(w3922, "sheet", 2, {at14_32402, out8_32392, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, lots_32404, drawn_32396, ground4_32395}, 2))});
}
// lamp8 102953
Value f3936(Value px3_32523, Value py2_32524, Value lit6_32525, Value c2_32526, double k_32527, Value x_32506, double r_32513) { Globals& G = *now_; if (missing(k_32527)) k_32527 = 1.0; 
if (truthy(lit6_32525)) {
{
Value g_32528 = ({ const Value t64584 = x_32506; ({ const Value t64585[] = {px3_32523, py2_32524, Value(0.0), px3_32523, py2_32524, Value(((r_32513 * 2.1) * k_32527))}; invoke(t64584, NM(244), SITE(40190), t64585, uint32_t(6)); }); });
(void)({ const Value t64586 = g_32528; ({ const Value t64587[] = {Value(0.0), add(c2_32526, TX(2394))}; invoke(t64586, NM(234), SITE(40191), t64587, uint32_t(2)); }); });
(void)({ const Value t64588 = g_32528; ({ const Value t64589[] = {Value(1.0), add(c2_32526, TX(2395))}; invoke(t64588, NM(234), SITE(40192), t64589, uint32_t(2)); }); });
(void)({ const Value t64590 = g_32528; set(x_32506, NM(49), t64590, SITE(40193)); t64590; });
(void)({ const Value t64591 = x_32506; invoke(t64591, NM(141), SITE(40194), nullptr, uint32_t(0)); });
(void)({ const Value t64592 = x_32506; ({ const Value t64593[] = {px3_32523, py2_32524, Value(((r_32513 * 2.1) * k_32527)), Value(0.0), Value(G.TAU54_3253)}; invoke(t64592, NM(158), SITE(40195), t64593, uint32_t(5)); }); });
(void)({ const Value t64594 = x_32506; invoke(t64594, NM(143), SITE(40196), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64595 = x_32506; invoke(t64595, NM(141), SITE(40197), nullptr, uint32_t(0)); });
(void)({ const Value t64596 = x_32506; ({ const Value t64597[] = {px3_32523, py2_32524, Value((r_32513 * k_32527)), Value(0.0), Value(G.TAU54_3253)}; invoke(t64596, NM(158), SITE(40198), t64597, uint32_t(5)); }); });
(void)({ const Value t64598 = (truthy(lit6_32525) ? c2_32526 : TX(243)); set(x_32506, NM(49), t64598, SITE(40199)); t64598; });
(void)({ const Value t64599 = x_32506; invoke(t64599, NM(143), SITE(40200), nullptr, uint32_t(0)); });
(void)({ const Value t64600 = (truthy(lit6_32525) ? TX(1347) : TX(2396)); set(x_32506, NM(140), t64600, SITE(40201)); t64600; });
(void)({ const double t64601 = (truthy(lit6_32525) ? 0.8 : 1.1); set(x_32506, NM(144), Value(t64601), SITE(40202)); t64601; });
(void)({ const Value t64602 = x_32506; invoke(t64602, NM(145), SITE(40203), nullptr, uint32_t(0)); });
return undefined;
}
// clearOf 104097
Value w4029(const Call& c) { Globals& G = *now_; (void)c;   const Value list4_33151 = c.fn->held_()[0];  Value X_33154 = c[0]; Value r_33155 = c[1]; 
return ({ const Value t65701[] = {list4_33151, X_33154, r_33155}; call(G.clear_3341, undefined, t65701, uint32_t(3)); });
}
// rear 106361
Value w4087(const Call& c) { (void)c;   const Value rear2_33456 = c.fn->held_()[0]; const Value base9_33446 = c.fn->held_()[1]; const double N8_33450 = num(c.fn->held_()[2]);  Value y_33478 = c[0]; 
return f4081(rear2_33456, y_33478, base9_33446, N8_33450);
}
// function 106414
Value w4106(const Call& c) { (void)c;     Value v_33573 = c[0]; Value i_33574 = c[1]; 
return (truthy(v_33573) ? i_33574 : Value((-1.0)));
}
// function 109836
Value w4345(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34799 = c.fn->held_()[0];   
(void)({ const Value t68342 = P14_34799; ({ const Value t68343[] = {({ const Value t68344[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3413, undefined, t68344, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t68342, NM(166), SITE(42210), t68343, uint32_t(2)); }); });
return undefined;
}
// at14 112353
Value f4367(double i_34944, Value shut3_34938, Value p_34937, Value n3_34939) { 
return (truthy(shut3_34938) ? element(p_34937, Jmod(num(add(Value(i_34944), n3_34939)), num(n3_34939))) : element(p_34937, i_34944));
}
// function 125469
Value w4397(const Call& c) { (void)c;   const double x02_35087 = num(c.fn->held_()[0]); const double x12_35088 = num(c.fn->held_()[1]); const double L2_35086 = num(c.fn->held_()[2]);  Value i_35101 = c[0]; 
return Value(((equal(get(i_35101, NM(9), SITE(42552)), TX(17)) || equal(get(i_35101, NM(9), SITE(42553)), TX(18))) && (std::fabs((num(get(i_35101, NM(64), SITE(42554))) - ((x02_35087 + x12_35088) / 2.0))) < ((L2_35086 / 2.0) + 140.0))));
}
// function 125483
Value w4400(const Call& c) { (void)c;     Value i_35113 = c[0]; 
return Value((equal(get(i_35113, NM(9), SITE(42572)), TX(17)) || equal(get(i_35113, NM(9), SITE(42573)), TX(18))));
}
// function 143780
Value w4565(const Call& c) { (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_36133 = c.fn->held_()[1]; const Value c2_36130 = c.fn->held_()[2]; const Value k_36131 = c.fn->held_()[3]; const Value s2_36129 = c.fn->held_()[4]; const Value off3_36135 = c.fn->held_()[5];  Value f3_36141 = c[0]; 
return ({ const Value t70989[] = {get(element(get(q2_36133, NM(80), SITE(43931)), f3_36141), NM(18), SITE(43932)), listed({TX(1100), get(c2_36130, NM(1), SITE(43933)), k_36131, f3_36141}), made(SHAPE(684), {get(element(get(q2_36133, NM(80), SITE(43934)), f3_36141), NM(457), SITE(43935)), get(element(get(q2_36133, NM(80), SITE(43936)), f3_36141), NM(456), SITE(43937)), (less(lengthOf(f4573(s2_36129), SITE(43938)), Value(1.0), 1) ? TX(2704) : off3_36135)})}; call(ch2_35949->v, undefined, t70989, uint32_t(3)); });
}
// heard 143365
Value f4580(Value s2_36185) { 
return ({ const Value t71089 = get(get(s2_36185, NM(1852), SITE(44071)), NM(1800), SITE(44072)); truthy(t71089) ? t71089 : Value(object()); });
}
// price 143809
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value s2_36335 = c[0]; 
return Value((equal(({ Value t71521; t71521 = ({ const Value t71522 = get(s2_36335, NM(746), SITE(44455)); if (t71522.none()) goto L71520; get(t71522, NM(117), SITE(44456)); }); L71520: t71521; }), TX(2613)) ? (-num(get(({ Value t71519 = G.DOOMED_164; element(t71519, get(get(get(s2_36335, NM(1852), SITE(44451)), NM(1855), SITE(44452)), NM(117), SITE(44453))); }), NM(457), SITE(44454)))) : 0.0));
}
// won 145914
Value f4789(Value s2_36842) { 
return ({ const bool t73267 = equal(({ Value t73262; t73262 = ({ const Value t73263 = get(s2_36842, NM(1934), SITE(46028)); if (t73263.none()) goto L73261; get(t73263, NM(1717), SITE(46029)); }); L73261: t73262; }), TX(3110)); t73267 ? Value(t73267) : ({ Value t73265; t73265 = ({ const Value t73266 = get(s2_36842, NM(1934), SITE(46030)); if (t73266.none()) goto L73264; get(t73266, NM(2024), SITE(46031)); }); L73264: t73265; }); });
}
// verdict 146182
Value f4800(Value s2_36914, Value e_36915, Value me_36916, Value o_36917) { Globals& G = *now_; 
Value n3_36918 = (truthy(get(e_36915, NM(2011), SITE(46457))) ? add(TX(3097), ({ const Value t73630[] = {get(e_36915, NM(2011), SITE(46455))}; call(G.carName_4350, undefined, t73630, uint32_t(1)); })) : ({ const Value t73631[] = {s2_36914, get(e_36915, NM(2002), SITE(46456))}; call(G.nameOf_4435, undefined, t73631, uint32_t(2)); })); Value g_36919 = ({ const Value t73632[] = {get(o_36917, NM(1958), SITE(46458)), Value(3.0)}; call(G.sec4_4335, undefined, t73632, uint32_t(2)); });

return ({ Value t73644 = made(SHAPE(771), {(truthy(get(o_36917, NM(239), SITE(46459))) ? glue({({ const Value t73633[] = {n3_36918}; call(G.cap2_4397, undefined, t73633, uint32_t(1)); }), TX(3169), g_36919, TX(3170)}) : glue({TX(3171), g_36919, TX(3172)})), (truthy(get(o_36917, NM(239), SITE(46460))) ? glue({TX(3173), ({ const Value t73634[] = {n3_36918}; call(G.cap2_4397, undefined, t73634, uint32_t(1)); }), TX(3174)}) : TX(3175)), (truthy(get(o_36917, NM(239), SITE(46464))) ? glue({(truthy(({ const bool t73640 = equal(get(e_36915, NM(9), SITE(46462)), TX(3013)); !t73640 ? Value(t73640) : ({ const Value t73639[] = {get(e_36915, NM(2002), SITE(46463))}; call(G.isRival_4433, undefined, t73639, uint32_t(1)); }); })) ? ({ const Value t73635[] = {({ const Value t73636[] = {({ Value t73637 = G.RIVALS_4387; element(t73637, get(e_36915, NM(2002), SITE(46461))); })}; call(G.he_4395, undefined, t73636, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73635, uint32_t(1)); }) : ({ const Value t73638[] = {n3_36918}; call(G.cap2_4397, undefined, t73638, uint32_t(1)); })), TX(3176)}) : TX(3177)), (truthy(get(o_36917, NM(239), SITE(46471))) ? glue({({ const Value t73641[] = {n3_36918}; call(G.cap2_4397, undefined, t73641, uint32_t(1)); }), TX(3178), f4801(get(get(e_36915, NM(2003), SITE(46465)), NM(1954), SITE(46466))), TX(3179), ({ const Value t73642[] = {get(get(e_36915, NM(2003), SITE(46467)), NM(1956), SITE(46468))}; call(G.an_4336, undefined, t73642, uint32_t(1)); }), TX(3180)}) : glue({f4801(get(me_36916, NM(1954), SITE(46469))), TX(3179), ({ const Value t73643[] = {get(me_36916, NM(1956), SITE(46470))}; call(G.an_4336, undefined, t73643, uint32_t(1)); }), TX(3181), g_36919, TX(3182)})), (truthy(get(o_36917, NM(239), SITE(46472))) ? glue({TX(3183), n3_36918, TX(3184)}) : glue({TX(3185)})), (truthy(get(o_36917, NM(239), SITE(46473))) ? glue({TX(3186), g_36919, TX(3187)}) : glue({TX(3188), g_36919, TX(3187)}))}); element(t73644, get(o_36917, NM(1957), SITE(46474))); });
}
// function 147592
Value w4921(const Call& c) { (void)c;     Value p2_37335 = c[0]; 
return ({ const Value t75011 = p2_37335; ({ const Value t75012[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3579)}; invoke(t75011, NM(108), SITE(47624), t75012, uint32_t(5)); }); });
}
// function 149411
Value w5084(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37870 = c.fn->held_()[0];  Value p2_37878 = c[0]; 
return ({ const Value t76225[] = {p2_37878, y_37870}; call(G.boxjack_1363, undefined, t76225, uint32_t(2)); });
}
// function 149720
Value w5096(const Call& c) { (void)c;     Value q3_37948 = c[0]; 
return listed({get(q3_37948, NM(1), SITE(48397)), q3_37948});
}
// function 150486
Value w5145(const Call& c) { (void)c;     Value p3_38146 = c[0]; 
return Value(0.0);
}
// caught 152145
Value f5352(Value c2_38702) { Globals& G = *now_; 
const Value t78445 = c2_38702; needObject(t78445); Value P14_38703 = get(t78445, NM(614), SITE(49586)); Value G15_38704 = get(t78445, NM(404), SITE(49587)); double hit2_38705 = 1.3; double len_38708 = 13.6; Value d_38709 = ({ const Value t78446[] = {TX(4159), Value((num(get(G15_38704, NM(110), SITE(49588))) - 0.25)), made(SHAPE(879), {Value(4.0), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t78446, uint32_t(3)); });
(void)({ const Value t78455 = ({ const Value t78453 = ({ const Value t78451 = ({ const Value t78449 = ({ const Value t78447 = d_38709; ({ const Value t78448[] = {Value((num(get(G15_38704, NM(514), SITE(49589))) - 0.45)), Value(0.9)}; invoke(t78447, NM(898), SITE(49590), t78448, uint32_t(2)); }); }); ({ const Value t78450[] = {Value(1.0)}; invoke(t78449, NM(625), SITE(49591), t78450, uint32_t(1)); }); }); ({ const Value t78452[] = {TX(51), Value(0.8)}; invoke(t78451, NM(902), SITE(49592), t78452, uint32_t(2)); }); }); ({ const Value t78454[] = {TX(664), Value(40.0), made(SHAPE(98), {TX(613)})}; invoke(t78453, NM(902), SITE(49593), t78454, uint32_t(3)); }); }); invoke(t78455, NM(65), SITE(49594), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(len_38708), listed({Value(9.6)}), Value(function(w5355, "view", 1, {P14_38703, G15_38704}, 2)), Value(array()), listed({listed({Value(0.0), TX(4161), Value(0.0), Value(0.6), Value((hit2_38705 + 1.26))}), listed({Value((hit2_38705 + 0.02)), TX(4149), Value(5.0), Value(0.1), Value((hit2_38705 + 0.88))}), listed({Value((hit2_38705 + 0.02)), TX(4162), Value(4.0), Value(0.15)}), listed({Value((hit2_38705 + 0.9)), TX(3682), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(955), Value(3.0)})}), Value(function(w5356, "at", 1, {P14_38703, G15_38704, Value(hit2_38705), d_38709}, 0))});
}
Value w5352(const Call& c) { (void)c;  return Value(f5352(c[0])); }
// function 152616
Value w5451(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39086 = c.fn->held_()[0];  Value p2_39099 = c[0]; 
(void)({ const Value t79198 = p2_39099; ({ const Value t79199[] = {Value((-0.5)), Value(0.0), G.creeper_1350}; invoke(t79198, NM(410), SITE(50050), t79199, uint32_t(3)); }); });
(void)({ const Value t79200 = p2_39099; ({ const Value t79201[] = {Value(0.0), Value(0.1), Value(function(w5452, "", 1, {G15_39086}, 2)), Value(0.0), Value(0.72)}; invoke(t79200, NM(410), SITE(50051), t79201, uint32_t(5)); }); });
return undefined;
}
// tempOf 160521
Value f5649(Value i_39914) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51141)))) {
return ({ const Value t80661 = get(get(G.S36_5175, NM(2191), SITE(51142)), NM(2208), SITE(51143)); !t80661.none() ? t80661 : Value(18.0); });
}
Value w_39915 = element(get(G.S36_5175, NM(2209), SITE(51144)), i_39914);
return Value((truthy(w_39915) ? (18.0 + ({ double t80664 = (num(element(w_39915, 0.0)) - 18.0); (t80664 * std::exp(((-({ Value t80663 = ({ const Value t80662 = global(NM(491), SITE(51145)); invoke(t80662, NM(919), SITE(51146), nullptr, uint32_t(0)); }); (num(t80663) - num(element(w_39915, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 160622
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_39932 = c.fn->held_()[0]; Box* n3_39933 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t80782 = call(G.mutedHere_5197, undefined, nullptr, uint32_t(0)); !truthy(t80782) ? t80782 : ({ const Value t80780 = G.host3_5156; ({ const Value t80781[] = {TX(2576), made(SHAPE(993), {Value(26.0), Value((num(own8_39932) * (1.0 - (num(n3_39933->v) / 6.0))))})}; invoke(t80780, NM(2207), SITE(51320), t80781, uint32_t(2)); }); }); });
}
// function 161079
Value w5679(const Call& c) { (void)c;   Box* id_40011 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_40009 = c.fn->held_()[1]; const Value key7_40010 = c.fn->held_()[2]; const Value set7_40012 = c.fn->held_()[3];  Value e_40017 = c[0]; 
(void)({ const Value t81071 = e_40017; invoke(t81071, NM(2251), SITE(51617), nullptr, uint32_t(0)); });
(void)(id_40011->v = get(e_40017, NM(2252), SITE(51618)));
{ try {
(void)({ const Value t81073 = el2_40009; ({ const Value t81074[] = {id_40011->v}; invoke(t81073, NM(2253), SITE(51619), t81074, uint32_t(1)); }); });
}
 catch (Thrown& t81072) { (void)t81072; 
} }
(void)f5678(e_40017, el2_40009, key7_40010, set7_40012);
return undefined;
}
// __export 2
Value w5723(const Call& c) { Globals& G = *now_; (void)c;     Value target_40158 = c[0]; Value all6_40159 = c[1]; Value name_40160{};
for (Keys t82171(all6_40159); t82171.next();) { name_40160 = t82171.now();
(void)({ const Value t82172[] = {target_40158, name_40160, made(SHAPE(1013), {element(all6_40159, name_40160), Value(true)})}; call(G.__defProp_1, undefined, t82172, uint32_t(3)); });
}
return undefined;
}
// querySelector 11
Value w5729(const Call& c) { (void)c;      
return null;
}
// function 80
Value w5745(const Call& c) { (void)c;     Value q2_40179 = c[0]; 
return ({ const Value t82275 = ({ const Value t82272 = ({ Value t82267; t82267 = ({ const Value t82268 = q2_40179; if (t82268.none()) goto L82266; get(t82268, NM(1470), SITE(52974)); }); L82266: t82267; }); truthy(t82272) ? t82272 : ({ Value t82270; t82270 = ({ const Value t82271 = q2_40179; if (t82271.none()) goto L82269; get(t82271, NM(2347), SITE(52975)); }); L82269: t82270; }); }); truthy(t82275) ? t82275 : (equal(Value(kindOf(q2_40179)), TX(200)) ? ({ const Value t82273 = global(NM(2348), SITE(52976)); ({ const Value t82274[] = {q2_40179}; invoke(t82273, NM(2349), SITE(52977), t82274, uint32_t(1)); }); }) : Value(toStr(q2_40179))); });
}
// function 90
Value w5751(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t82294 = self; ({ const Value t82295[] = {(truthy(get(global(NM(31), SITE(52991)), NM(931), SITE(52992))) ? TX(4669) : TX(4670))}; invoke(t82294, NM(1934), SITE(52993), t82295, uint32_t(1)); }); });
(void)({ const double t82296 = 0.0; set(self, NM(1252), Value(t82296), SITE(52994)); t82296; });
if (truthy(get(global(NM(31), SITE(52995)), NM(931), SITE(52996)))) {
(void)({ const Value t82297 = self; ({ const Value t82298[] = {Value(true)}; invoke(t82297, NM(2207), SITE(52997), t82298, uint32_t(1)); }); });
}
return undefined;
}
// mark 164
Value w5761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40202 = c[0]; 
if (!truthy(get(self, NM(81), SITE(53064)))) {
return undefined;
}
Value t_40203 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_40204 = (num(t_40203) - num(get(self, NM(2356), SITE(53065))));
(void)({ const Value t82368 = t_40203; set(self, NM(2356), t82368, SITE(53066)); t82368; });
(void)({ Value t82371 = get(self, NM(584), SITE(53068)); ({ const Value t82370 = add(({ const Value t82369 = element(get(self, NM(584), SITE(53067)), k_40202); truthy(t82369) ? t82369 : Value(0.0); }), Value(d_40204)); put(t82371, k_40202, t82370); t82370; }); });
return undefined;
}
// ease 414
Value w5799(const Call& c) { Globals& G = *now_; (void)c;     Value x_40309 = c[0]; Value a2_40310 = c[1]; Value b_40311 = c[2]; 
return ({ const Value t82700[] = {({ const Value t82701[] = {Value(({ double t82702 = (num(x_40309) - num(a2_40310)); (t82702 / (num(b_40311) - num(a2_40310))); }))}; call(G.clamp_25, undefined, t82701, uint32_t(1)); })}; call(G.S_27, undefined, t82700, uint32_t(1)); });
}
// soften 637
Value w5825(const Call& c) { Globals& G = *now_; (void)c;     Value c2_40389 = c[0]; Value css11_40390 = c[1]; Value poly2_40391 = c[2]; Value l_40392 = c[3]; Value soft9_40393 = c[4]; Value paint4_40394 = c[5]; Value name_40395 = c[6]; 
if (!truthy(({ const Value t82808 = G.POINTED_84; ({ const Value t82809[] = {name_40395}; invoke(t82808, NM(196), SITE(53438), t82809, uint32_t(1)); }); }))) {
{
for (Walk t82810((less(soft9_40393, Value(9.0), 1) ? G.MANY_83 : G.FEW_82)); t82810.next();) { const Value t82811 = listOf(t82810.now()); Value e_40397 = element(t82811, 0.0); Value a2_40398 = element(t82811, 1.0);
{
(void)({ const Value t82812 = c2_40389; invoke(t82812, NM(141), SITE(53439), nullptr, uint32_t(0)); });
{ double i_40399 = 0.0;
for (; ({ double t82814 = i_40399; less(Value(t82814), lengthOf(l_40392, SITE(53440)), 0); }); (void)(i_40399 = (i_40399 + 5.0))) {
(void)({ const Value t82815[] = {c2_40389, element(l_40392, i_40399), element(l_40392, (i_40399 + 1.0)), element(l_40392, (i_40399 + 2.0)), element(l_40392, (i_40399 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t82816 = (num(e_40397) * num(soft9_40393)); (t82816 / ((num(element(l_40392, (i_40399 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_40391, undefined, t82815, uint32_t(6)); });
} }
(void)({ const Value t82818 = ({ const Value t82817[] = {paint4_40394, a2_40398}; call(css11_40390, undefined, t82817, uint32_t(2)); }); set(c2_40389, NM(49), t82818, SITE(53441)); t82818; });
(void)({ const Value t82819 = c2_40389; invoke(t82819, NM(143), SITE(53442), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_40396 = ({ const Value t82820[] = {Value((std::ceil((num(soft9_40393) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_25, undefined, t82820, uint32_t(3)); });
{ double k_40400 = 0.0;
for (; less(Value(k_40400), n3_40396, 0); (k_40400 = (k_40400 + 1.0))) {
{
double e_40401 = ({ double t82822 = (truthy(double(i32(k_40400) & i32(1.0))) ? 1.0 : (-1.0)); (t82822 * (0.5 - (((k_40400 + 0.5) / 2.0) / num(n3_40396)))); });
(void)({ const Value t82823 = c2_40389; invoke(t82823, NM(141), SITE(53443), nullptr, uint32_t(0)); });
{ double i_40402 = 0.0;
for (; ({ double t82825 = i_40402; less(Value(t82825), lengthOf(l_40392, SITE(53444)), 0); }); (void)(i_40402 = (i_40402 + 5.0))) {
(void)({ const Value t82826[] = {c2_40389, element(l_40392, i_40402), ({ Value t82827 = element(l_40392, (i_40402 + 1.0)); add(t82827, Value(((e_40401 * num(soft9_40393)) * 1.25))); }), element(l_40392, (i_40402 + 2.0)), element(l_40392, (i_40402 + 3.0))}; call(poly2_40391, undefined, t82826, uint32_t(5)); });
} }
(void)({ const Value t82830 = ({ const Value t82828[] = {paint4_40394, ({ const Value t82829[] = {Value((((1.15 - (2.0 * std::fabs(e_40401))) * 3.6) / num(n3_40396))), Value(0.08), Value(0.8)}; call(G.clamp_25, undefined, t82829, uint32_t(3)); })}; call(css11_40390, undefined, t82828, uint32_t(2)); }); set(c2_40389, NM(49), t82830, SITE(53445)); t82830; });
(void)({ const Value t82831 = c2_40389; invoke(t82831, NM(143), SITE(53446), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// setCar 1832
Value w5943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41089 = c[0]; 
(void)({ const Value t84367 = car3_41089; set(self, NM(910), t84367, SITE(54829)); t84367; });
(void)({ const Value t84375 = listed({listed({TX(4761), TX(4764), Value((num(get(car3_41089, NM(1783), SITE(54830))) * 1.1)), get(G.C_113, NM(59), SITE(54831)), Value(0.0), Value(1.0), TX(4742)}), listed({TX(4762), TX(4765), get(car3_41089, NM(2198), SITE(54832)), get(G.C_113, NM(879), SITE(54833)), Value(0.0), get(G.U_107, NM(117), SITE(54834)), get(G.U_107, NM(97), SITE(54835))}), listed({TX(4763), TX(4592), Value(1.0), get(G.C_113, NM(1785), SITE(54836)), Value(0.0), Value(100.0), TX(4454)}), listed({TX(4528), TX(4766), Value(1.0), get(G.C_113, NM(515), SITE(54837)), Value(0.0), Value(100.0), TX(4454)}), (equal(get(car3_41089, NM(1920), SITE(54853)), TX(2822)) ? (truthy(get(car3_41089, NM(1424), SITE(54844))) ? listed({TX(4698), TX(4699), get(car3_41089, NM(2195), SITE(54838)), get(G.C_113, NM(1840), SITE(54839)), Value(0.0), element(get(get(G.U_107, NM(529), SITE(54840)), NM(2409), SITE(54841)), 0.0), ({ const Value t84368 = G.U_107; ({ const Value t84369[] = {TX(4245)}; invoke(t84368, NM(18), SITE(54842), t84369, uint32_t(1)); }); })}) : listed({TX(1346), TX(4767), Value(1.6), get(G.C_113, NM(1840), SITE(54843)), Value((-1.6)), Value(1.0), TX(1346)})) : listed({TX(4539), TX(4715), Value((num(get(car3_41089, NM(1840), SITE(54845))) * 1.8)), get(G.C_113, NM(1840), SITE(54846)), Value(0.0), element(get(get(G.U_107, NM(529), SITE(54847)), NM(1840), SITE(54848)), 0.0), ({ const Value t84370 = G.U_107; ({ const Value t84371[] = {TX(4539)}; invoke(t84370, NM(18), SITE(54849), t84371, uint32_t(1)); }); }), ({ const Value t84372 = element(get(get(G.U_107, NM(529), SITE(54850)), NM(1840), SITE(54851)), 2.0); truthy(t84372) ? t84372 : Value(0.0); }), ({ const Value t84373 = G.U_107; ({ const Value t84374[] = {TX(4539), Value(2.0)}; invoke(t84373, NM(2414), SITE(54852), t84374, uint32_t(2)); }); })}))}); set(self, NM(380), t84375, SITE(54854)); t84375; });
(void)({ const Value t84376 = self; invoke(t84376, NM(161), SITE(54855), nullptr, uint32_t(0)); });
(void)({ const bool t84377 = true; set(get(self, NM(64), SITE(54856)), NM(2260), Value(t84377), SITE(54857)); t84377; });
return undefined;
}
// Y 1966
Value w5964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_41180 = num(c.fn->held_()[0]); const Value k_41179 = c.fn->held_()[1]; const double H6_41168 = num(c.fn->held_()[2]);  Value v_41186 = c[0]; 
return Value((y02_41180 - (num(({ const Value t84600[] = {Value((num(v_41186) / num(element(get(self, NM(38), SITE(55041)), k_41179))))}; call(G.clamp2_117, undefined, t84600, uint32_t(1)); })) * (H6_41168 - 20.0))));
}
// kmh 2029
double f5974(Value r_41231, Value k_41232) { Globals& G = *now_; 
return ({ double t84663 = ((((num(r_41231) * M_PI) / 30.0) / num(k_41232)) * 3.6); (t84663 * num(get(G.U_107, NM(117), SITE(55092)))); });
}
// mph 2078
bool f5982(Value U2_41253) { 
return equal(get(U2_41253, NM(97), SITE(55125)), TX(649));
}
// function 6924
Value w6372(const Call& c) { (void)c;   const Value p_43634 = c.fn->held_()[0]; const Value f3_43638 = c.fn->held_()[1];  Value i_43641 = c[0]; Value q2_43642 = c[1]; 
return ({ const Value t90981 = p_43634; ({ const Value t90982[] = {Value((78.0 + (num(i_43641) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_43642, f3_43638, 0) ? TX(5932) : TX(5926))}; invoke(t90981, NM(235), SITE(58955), t90982, uint32_t(5)); }); });
}
// col 6966
Value f6376(double x_43663, Value l_43664, Value p_43654, Value g_43659, Value G15_43658) { 
return ({ const Value t91058 = l_43664; ({ const Value t91059[] = {Value(function(w6377, "", 2, {p_43654, Value(x_43663), g_43659, G15_43658}, 2))}; invoke(t91058, NM(12), SITE(59019), t91059, uint32_t(1)); }); });
}
// sight 9177
Value w6498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_44192 = c[0]; 
double k_44193 = (-Jround(num(get(i_44192, NM(64), SITE(59866)))));
Value b_44194 = ({ const Value t92054 = get(self, NM(1590), SITE(59867)); ({ const Value t92055[] = {Value((k_44193 + 0.5))}; invoke(t92054, NM(159), SITE(59868), t92055, uint32_t(1)); }); });
if (({ Value t92056 = b_44194; equal(t92056, ({ 0.0; undefined; })); })) {
{
(void)(b_44194 = ({ const Value t92057 = self; ({ const Value t92058[] = {made(SHAPE(1150), {get(i_44192, NM(64), SITE(59869)), TX(165), ({ Obj* t92059 = object(2); copyInto(t92059, ({ Value t92060 = G.KIND2_325; element(t92060, (equal(get(get(get(self, NM(30), SITE(59870)), NM(63), SITE(59871)), NM(1), SITE(59872)), TX(19)) ? TX(5993) : TX(5994))); })); t92059->put(NM(322), Value(1.0)); Value{t92059}; }), Value(330.0), Value((equal(get(get(get(self, NM(30), SITE(59873)), NM(63), SITE(59874)), NM(1), SITE(59875)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_44193), TX(26)}), Value(0.85)}; invoke(t92057, NM(401), SITE(59876), t92058, uint32_t(2)); }); }));
(void)({ const Value t92061 = get(self, NM(1590), SITE(59877)); ({ const Value t92062[] = {Value((k_44193 + 0.5)), b_44194}; invoke(t92061, NM(162), SITE(59878), t92062, uint32_t(2)); }); });
}
}
return b_44194;
}
// X 9517
Value f6517(Value a2_44277, Value x_44269, Value m3_44271, Value dir_44273) { 
return add(x_44269, Value(((num(a2_44277) * num(m3_44271)) * num(dir_44273))));
}
Value w6517(const Call& c) { (void)c; const Value x_44269 = c.fn->held_()[0]; const Value m3_44271 = c.fn->held_()[1]; const Value dir_44273 = c.fn->held_()[2]; return Value(f6517(c[0], x_44269, m3_44271, dir_44273)); }
// function 9844
Value w6545(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44508 = c.fn->held_()[0]; const double up6_44501 = num(c.fn->held_()[1]);  Value q2_44510 = c[0]; Value e_44511 = c[1]; 
return ({ const Value t92898[] = {element(n3_44508, e_44511), q2_44510, Value(up6_44501)}; call(G.mix_26, undefined, t92898, uint32_t(3)); });
}
// onion 10163
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44689 = c[0]; Value a2_44690 = c[1]; Value b_44691 = c[2]; Value w_44692 = c[3]; Value q2_44693 = c[4]; 
Value u_44694 = add(a2_44690, Value((num(w_44692) / 2.0))); Value l_44695 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_44696 = (num(w_44692) / 8.0);
(void)({ const Value t93210 = P14_44689; ({ const Value t93211[] = {({ Arr* t93212 = array(2); spread(t93212, ({ const Value t93213 = l_44695; ({ const Value t93214[] = {Value(function(w6576, "", 1, {u_44694, w_44692, b_44691, Value(k_44696)}, 2))}; invoke(t93213, NM(41), SITE(60689), t93214, uint32_t(1)); }); })); spread(t93212, ({ const Value t93217 = ({ const Value t93215 = l_44695; ({ const Value t93216[] = {Value(function(w6577, "", 1, {u_44694, w_44692, b_44691, Value(k_44696)}, 2))}; invoke(t93215, NM(41), SITE(60690), t93216, uint32_t(1)); }); }); invoke(t93217, NM(187), SITE(60691), nullptr, uint32_t(0)); })); Value{t93212}; }), ({ const Value t93218 = P14_44689; ({ const Value t93219[] = {q2_44693}; invoke(t93218, NM(217), SITE(60692), t93219, uint32_t(1)); }); })}; invoke(t93210, NM(211), SITE(60693), t93211, uint32_t(2)); }); });
(void)({ const Value t93220[] = {P14_44689, u_44694, add(b_44691, Value(((7.4 * k_44696) * 1.5))), Value(2.6)}; call(G.cross_373, undefined, t93220, uint32_t(4)); });
return undefined;
}
// lit2 10530
Value w6607(const Call& c) { (void)c;     Value K_44843 = c[0]; Value T4_44844 = c[1]; 
const Value t93743 = K_44843; needObject(t93743); Value c2_44845 = get(t93743, NM(110), SITE(60942)); Value L2_44846 = get(t93743, NM(154), SITE(60943)); Value css11_44847 = get(t93743, NM(198), SITE(60944)); Value mixc14_44848 = get(t93743, NM(199), SITE(60945)); Value v_44849 = ({ const Value t93744 = L2_44846; ({ const Value t93745[] = {Value(0.18)}; invoke(t93744, NM(232), SITE(60946), t93745, uint32_t(1)); }); }); Value base9_44850 = get(T4_44844, NM(206), SITE(60947));
if (less(v_44849, Value(0.02), 0)) {
return T4_44844;
}
Value made4_44851 = construct(global(NM(375), SITE(60948)), nullptr, uint32_t(0)); Value mat5_44852 = Value(function(w6608, "mat5", 2, {base9_44850, made4_44851, mixc14_44848, K_44843, T4_44844, L2_44846, css11_44847, v_44849, c2_44845}, 2));
(void)({ const Value t93746 = get(base9_44850, NM(230), SITE(60949)); set(mat5_44852, NM(230), t93746, SITE(60950)); t93746; });
return ({ Obj* t93747 = object(2); copyInto(t93747, T4_44844); t93747->put(NM(206), mat5_44852); Value{t93747}; });
}
// zu 10784
Value f6642(Value u_45002, double z0_44975, Value B12_44974) { Globals& G = *now_; 
return ({ const Value t94131[] = {Value(z0_44975), B12_44974, u_45002}; call(G.mix_26, undefined, t94131, uint32_t(3)); });
}
// function 11630
Value w6697(const Call& c) { (void)c;     Value p_45403 = c[0]; 
return element(p_45403, 0.0);
}
// has2 14710
Value w6898(const Call& c) { (void)c;     Value K_46988 = c[0]; Value k_46989 = c[1]; 
return ({ const Value t99896 = element(({ Value t99894 = get(K_46988, NM(351), SITE(65043)); element(t99894, get(K_46988, NM(352), SITE(65044))); }), k_46989); truthy(t99896) ? t99896 : element(({ Value t99895 = get(K_46988, NM(351), SITE(65045)); element(t99895, get(K_46988, NM(354), SITE(65046))); }), k_46989); });
}
// has 14716
Value w6904(const Call& c) { (void)c;   const Value k_47006 = c.fn->held_()[0];  Value R3_47012 = c[0]; 
return element(R3_47012, k_47006);
}
// function 17980
Value w7079(const Call& c) { (void)c;     Value x_47782 = c[0]; 
return listed({x_47782, Value(1.3), x_47782, Value(3.66), Value(0.13), TX(5520)});
}
// canoe 18130
Value w7094(const Call& c) { (void)c;     Value c2_47831 = c[0]; Value a2_47832 = c[1]; Value b_47833 = c[2]; Value y_47834 = c[3]; 
(void)({ const Value t101829 = c2_47831; ({ const Value t101830[] = {Value((num(a2_47832) - 0.7)), add(y_47834, Value(0.42))}; invoke(t101829, NM(148), SITE(66225), t101830, uint32_t(2)); }); });
(void)({ const Value t101831 = c2_47831; ({ const Value t101832[] = {Value((num(add(a2_47832, b_47833)) / 2.0)), Value((num(y_47834) - 0.12)), add(b_47833, Value(0.8)), add(y_47834, Value(0.42))}; invoke(t101831, NM(329), SITE(66226), t101832, uint32_t(4)); }); });
(void)({ const Value t101833 = c2_47831; ({ const Value t101834[] = {Value((num(add(a2_47832, b_47833)) / 2.0)), add(y_47834, Value(0.3)), Value((num(a2_47832) - 0.7)), add(y_47834, Value(0.42))}; invoke(t101833, NM(329), SITE(66227), t101834, uint32_t(4)); }); });
return Value(true);
}
// do 18812
Value w7120(const Call& c) { (void)c;   const double n3_47919 = num(c.fn->held_()[0]); const Value T4_47915 = c.fn->held_()[1];  Value q2_47923 = c[0]; 
(void)({ const double t102121 = n3_47919; set(q2_47923, NM(2545), Value(t102121), SITE(66524)); t102121; });
(void)({ const double t102122 = 0.0; set(q2_47923, NM(2546), Value(t102122), SITE(66525)); t102122; });
if (truthy(({ const Value t102126 = ({ const Value t102123 = get(T4_47915, NM(1053), SITE(66526)); !truthy(t102123) ? t102123 : Value(equal(get(q2_47923, NM(498), SITE(66527)), Value(0.0))); }); !truthy(t102126) ? t102126 : Value(!truthy(get(({ const Value t102124 = get(T4_47915, NM(1180), SITE(66528)); ({ const Value t102125[] = {get(q2_47923, NM(64), SITE(66529))}; invoke(t102124, NM(6), SITE(66530), t102125, uint32_t(1)); }); }), NM(432), SITE(66531)))); }))) {
(void)({ const double t102127 = n3_47919; set(q2_47923, NM(2130), Value(t102127), SITE(66532)); t102127; });
}
return undefined;
}
// function 19307
Value w7160(const Call& c) { (void)c;   const Value T4_48085 = c.fn->held_()[0];  Value o_48090 = c[0]; 
return ({ const Value t102629 = get(T4_48085, NM(168), SITE(67075)); ({ const Value t102630[] = {o_48090}; invoke(t102629, NM(249), SITE(67076), t102630, uint32_t(1)); }); });
}
// fresh 20378
Value w7271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103956 = 0.0; set(self, NM(168), Value(t103956), SITE(68444)); t103956; });
(void)({ const Value t103957 = null; set(self, NM(117), t103957, SITE(68445)); t103957; });
(void)({ const Value t103958 = null; set(self, NM(529), t103958, SITE(68446)); t103958; });
(void)({ const Value t103959 = null; set(self, NM(275), t103959, SITE(68447)); t103959; });
(void)({ const Value t103960 = null; set(self, NM(550), t103960, SITE(68448)); t103960; });
(void)({ const bool t103961 = false; set(self, NM(362), Value(t103961), SITE(68449)); t103961; });
(void)({ const double t103962 = 0.0; set(self, NM(2583), Value(t103962), SITE(68450)); t103962; });
(void)({ const Value t103963 = get(self, NM(1415), SITE(68451)); ({ const Value t103964[] = {Value(0.0)}; invoke(t103963, NM(143), SITE(68452), t103964, uint32_t(1)); }); });
(void)({ const double t103965 = 0.0; set(self, NM(2612), Value(t103965), SITE(68453)); t103965; });
return undefined;
}
// cough 22238
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value t_49372 = c[0]; 
double j_49373 = ({ Value t106242 = ({ const Value t106240[] = {Value(0.0), ({ const Value t106241[] = {Value((num(t_49372) * 11.0))}; call(G.sin2_708, undefined, t106241, uint32_t(1)); })}; call(G.max2_711, undefined, t106240, uint32_t(2)); }); (num(t106242) * ((Jmod(num(t_49372), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1280), {Value((0.12 + (0.16 * j_49373))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_49373))});
}
// pump 22420
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value t_49496 = c[0]; 
double u_49497 = (0.5 + (0.5 * num(({ const Value t106451[] = {Value((num(t_49496) * 9.0))}; call(G.sin2_708, undefined, t106451, uint32_t(1)); }))));
return made(SHAPE(1322), {Value((0.28 + (0.14 * u_49497))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_49497)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// reach_ 23391
Value w7501(const Call& c) { (void)c;     Value q2_49577 = c[0]; Value run9_49578 = c[1]; Value duty_49579 = c[2]; 
return Value(({ double t106605 = ({ Value t106604 = get(q2_49577, NM(376), SITE(71187)); (num(t106604) * (truthy(run9_49578) ? 1.4 : 1.25)); }); (t106605 * num(add(duty_49579, Value(0.36)))); }));
}
// dome 25938
Value w7537(const Call& c) { (void)c;     Value s2_49737 = c[0]; 
Value n3_49738 = ({ const Value t106845 = ({ const Value t106844 = ({ const Value t106842 = s2_49737; ({ const Value t106843[] = {regex(TX(6231), "g")}; invoke(t106842, NM(1026), SITE(71291), t106843, uint32_t(1)); }); }); truthy(t106844) ? t106844 : Value(array()); }); ({ const Value t106846[] = {global(NM(1024), SITE(71292))}; invoke(t106845, NM(41), SITE(71293), t106846, uint32_t(1)); }); }); Value l_49739 = Value(array());
{ double i_49744 = 0.0;
for (; ({ double t106848 = (i_49744 + 1.0); less(Value(t106848), lengthOf(n3_49738, SITE(71294)), 0); }); (void)(i_49744 = (i_49744 + 2.0))) {
if (less(element(n3_49738, (i_49744 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t106849 = l_49739; ({ const Value t106850[] = {listed({element(n3_49738, i_49744), element(n3_49738, (i_49744 + 1.0))})}; invoke(t106849, NM(5), SITE(71295), t106850, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_49739, SITE(71296)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_49740 = ({ const Value t106851 = l_49739; ({ const Value t106852[] = {Value(function(w7538, "", 1, {}, 2))}; invoke(t106851, NM(41), SITE(71297), t106852, uint32_t(1)); }); }); Value b_49741 = ({ const Value t106853 = l_49739; ({ const Value t106854[] = {Value(function(w7539, "", 1, {}, 2))}; invoke(t106853, NM(41), SITE(71298), t106854, uint32_t(1)); }); }); double X_49742 = (num(({ Value t106859 = ({ const Value t106855 = global(NM(39), SITE(71299)); ({ Arr* t106856 = array(1); spread(t106856, a2_49740); const Value t106856r = invoke(t106855, NM(259), SITE(71300), t106856->a, uint32_t(t106856->n)); keep(t106856); t106856r; }); }); add(t106859, ({ const Value t106857 = global(NM(39), SITE(71301)); ({ Arr* t106858 = array(1); spread(t106858, a2_49740); const Value t106858r = invoke(t106857, NM(260), SITE(71302), t106858->a, uint32_t(t106858->n)); keep(t106858); t106858r; }); })); })) / 2.0); double Y_49743 = (num(({ Value t106864 = ({ const Value t106860 = global(NM(39), SITE(71303)); ({ Arr* t106861 = array(1); spread(t106861, b_49741); const Value t106861r = invoke(t106860, NM(259), SITE(71304), t106861->a, uint32_t(t106861->n)); keep(t106861); t106861r; }); }); add(t106864, ({ const Value t106862 = global(NM(39), SITE(71305)); ({ Arr* t106863 = array(1); spread(t106863, b_49741); const Value t106863r = invoke(t106862, NM(260), SITE(71306), t106863->a, uint32_t(t106863->n)); keep(t106863); t106863r; }); })); })) / 2.0);
return listed({Value(X_49742), Value(Y_49743), Value(((num(({ const Value t106865 = global(NM(39), SITE(71307)); ({ Arr* t106866 = array(1); spread(t106866, ({ const Value t106867 = l_49739; ({ const Value t106868[] = {Value(function(w7540, "", 1, {Value(X_49742), Value(Y_49743)}, 2))}; invoke(t106867, NM(41), SITE(71308), t106868, uint32_t(1)); }); })); const Value t106866r = invoke(t106865, NM(260), SITE(71309), t106866->a, uint32_t(t106866->n)); keep(t106866); t106866r; }); })) * 0.9) + 0.012))});
}
// up 26438
Value w7574(const Call& c) { Globals& G = *now_; (void)c;   const Value l_49903 = c.fn->held_()[0]; const Value A3_49901 = c.fn->held_()[1]; const Value r_49904 = c.fn->held_()[2]; const Value B12_49902 = c.fn->held_()[3];  Value X_49905 = c[0]; 
return ({ const Value t107117[] = {({ const Value t107118[] = {Value((({ double t107119 = (truthy(l_49903) ? (num(X_49905) - num(A3_49901)) : 99.0); Jmin(t107119, (truthy(r_49904) ? (num(B12_49902) - num(X_49905)) : 99.0)); }) / 9.0))}; call(G.clamp_25, undefined, t107118, uint32_t(1)); })}; call(G.S_27, undefined, t107117, uint32_t(1)); });
}
// function 26859
Value w7640(const Call& c) { (void)c;     Value a2_50109 = c[0]; 
return (truthy(({ const Value t107588 = ({ const Value t107587 = a2_50109; !truthy(t107587) ? t107587 : Value(!truthy(get(a2_50109, NM(908), SITE(71860)))); }); !truthy(t107588) ? t107588 : lengthOf(get(get(a2_50109, NM(575), SITE(71861)), NM(1473), SITE(71862)), SITE(71863)); })) ? a2_50109 : null);
}
// glow 27493
Value w7666(const Call& c) { (void)c;   const Value css11_50184 = c.fn->held_()[0]; const Value L2_50186 = c.fn->held_()[1];  Value t107983 = c[0]; if (t107983.undef()) t107983 = Value(1.0); Value al_50190 = t107983; 
return ({ const Value t107984[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_50186, NM(189), SITE(72193))))) * num(al_50190)))}; call(css11_50184, undefined, t107984, uint32_t(2)); });
}
// function 27769
Value w7693(const Call& c) { (void)c;   const Value but_50292 = c.fn->held_()[0]; const Value lane3_50289 = c.fn->held_()[1];  Value g_50301 = c[0]; 
return Value(((!equal(g_50301, but_50292) && equal(get(g_50301, NM(498), SITE(72510)), lane3_50289)) && !truthy(get(g_50301, NM(908), SITE(72511)))));
}
// function 27769
Value w7695(const Call& c) { (void)c;   const Value g_50302 = c.fn->held_()[0]; const Value lane3_50289 = c.fn->held_()[1];  Value q2_50303 = c[0]; 
return Value(((((!equal(q2_50303, g_50302) && equal(get(q2_50303, NM(498), SITE(72527)), lane3_50289)) && less(get(q2_50303, NM(104), SITE(72528)), Value(0.0), 3)) && ({ Value t108435 = get(q2_50303, NM(64), SITE(72529)); less(t108435, get(g_50302, NM(64), SITE(72530)), 1); })) && ({ Value t108436 = get(q2_50303, NM(64), SITE(72531)); less(t108436, get(g_50302, NM(894), SITE(72532)), 0); })));
}
// function 33445
static Sleeper g7881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50897 = c[0]; 
Value a2_50898 = ({ const Value t111598 = S37_50897; ({ const Value t111599[] = {TX(708)}; invoke(t111598, NM(900), SITE(75016), t111599, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111600 = a2_50898; ({ const Value t111601[] = {get(S37_50897, NM(0), SITE(75017)), get(S37_50897, NM(88), SITE(75018))}; invoke(t111600, NM(898), SITE(75019), t111601, uint32_t(2)); }); })});
(void)({ const Value t111602 = TX(619); set(a2_50898, NM(438), t111602, SITE(75020)); t111602; });
(void)(co_await Each{({ const Value t111603 = a2_50898; ({ const Value t111604[] = {TX(619), ({ const Value t111605 = S37_50897; ({ const Value t111606[] = {Value(20.0), Value(50.0)}; invoke(t111605, NM(97), SITE(75021), t111606, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t111603, NM(902), SITE(75022), t111604, uint32_t(3)); }); })});
(void)({ const double t111607 = 0.0; set(a2_50898, NM(438), Value(t111607), SITE(75023)); t111607; });
(void)(co_await Each{({ const Value t111608 = a2_50898; ({ const Value t111609[] = {TX(676), Value(1.4)}; invoke(t111608, NM(902), SITE(75024), t111609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111610 = a2_50898; invoke(t111610, NM(904), SITE(75025), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 34225
Value w7902(const Call& c) { (void)c;     Value s2_50965 = c[0]; 
return ({ const Value t111865 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t111866[] = {Value(function(w7903, "", 1, {s2_50965}, 2))}; invoke(t111865, NM(41), SITE(75205), t111866, uint32_t(1)); }); });
}
// dark 35288
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51488 = c[0]; 
return add(TX(1331), ({ const Value t113481 = ({ const Value t113479 = ({ const Value t113478[] = {q2_51488}; call(G.hx4_1028, undefined, t113478, uint32_t(1)); }); ({ const Value t113480[] = {Value(function(w8064, "", 1, {}, 2))}; invoke(t113479, NM(41), SITE(76677), t113480, uint32_t(1)); }); }); ({ const Value t113482[] = {TX(26)}; invoke(t113481, NM(42), SITE(76678), t113482, uint32_t(1)); }); }));
}
// function 37076
Value w8186(const Call& c) { (void)c;     Value q2_52325 = c[0]; 
return get(q2_52325, NM(90), SITE(77847));
}
// bezierCurveTo 37257
Value w8201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52359 = c[0]; Value b_52360 = c[1]; Value c2_52361 = c[2]; Value d_52362 = c[3]; Value x_52363 = c[4]; Value y_52364 = c[5]; 
const Value t115253 = listOf(get(self, NM(6), SITE(77942))); Value X_52365 = element(t115253, 0.0); Value Y_52366 = element(t115253, 1.0);
{ double e_52367 = 1.0;
for (; (e_52367 <= 16.0); (e_52367 = (e_52367 + 1.0))) {
{
double t_52368 = (e_52367 / 16.0); double u_52369 = (1.0 - t_52368);
(void)({ const Value t115255 = get(self, NM(529), SITE(77943)); ({ const Value t115256[] = {listed({Value(({ double t115259 = ({ double t115258 = ({ double t115257 = (((u_52369 * u_52369) * u_52369) * num(X_52365)); (t115257 + ((((3.0 * u_52369) * u_52369) * t_52368) * num(a2_52359))); }); (t115258 + ((((3.0 * u_52369) * t_52368) * t_52368) * num(c2_52361))); }); (t115259 + (((t_52368 * t_52368) * t_52368) * num(x_52363))); })), Value(({ double t115262 = ({ double t115261 = ({ double t115260 = (((u_52369 * u_52369) * u_52369) * num(Y_52366)); (t115260 + ((((3.0 * u_52369) * u_52369) * t_52368) * num(b_52360))); }); (t115261 + ((((3.0 * u_52369) * t_52368) * t_52368) * num(d_52362))); }); (t115262 + (((t_52368 * t_52368) * t_52368) * num(y_52364))); }))})}; invoke(t115255, NM(5), SITE(77944), t115256, uint32_t(1)); }); });
}
} }
return undefined;
}
// wear2 38683
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value i_52574 = c[0]; Value v_52575 = c[1]; 
(void)({ const Value t115620 = v_52575; put(G.mine2_1124, i_52574, t115620); t115620; });
return undefined;
}
// function 41726
Value w8270(const Call& c) { (void)c;   const Value U2_52669 = c.fn->held_()[0];  Value v_52699 = c[0]; 
return Value(({ double t115869 = ({ Value t115867 = element(v_52699, 0.0); (num(t115867) * num(element(U2_52669, 0.0))); }); (t115869 + ({ Value t115868 = element(v_52699, 1.0); (num(t115868) * num(element(U2_52669, 1.0))); })); }));
}
// moon 43706
Value w8463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53178 = c[0]; Value S03_53179 = c[1]; Value k_53180 = c[2]; Value throwN_53181 = c[3]; Value area5_53182 = c[4]; Value line8_53183 = c[5]; Value near13_53184 = c[6]; Value far6_53185 = c[7]; Value on13_53186 = c[8]; 
Value w_53187 = get(self, NM(30), SITE(78674)); Value K_53188 = get(self, NM(968), SITE(78675)); Value rate_53189 = get(k_53180, NM(1569), SITE(78676));
{ double X_53190 = (std::ceil((num(S03_53179) / 8.0)) * 8.0);
for (; ({ double t116848 = X_53190; less(Value(t116848), add(S03_53179, Value(G.CELL7_1181)), 0); }); (void)(X_53190 = (X_53190 + 8.0))) {
if (({ Value t116851 = get(({ const Value t116849 = self; ({ const Value t116850[] = {Value(X_53190)}; invoke(t116849, NM(70), SITE(78677), t116850, uint32_t(1)); }); }), NM(179), SITE(78678)); equal(t116851, get(k_53180, NM(179), SITE(78679))); })) {
{
Value Q_53191 = ({ const Value t116852 = w_53187; ({ const Value t116853[] = {Value(X_53190)}; invoke(t116852, NM(98), SITE(78680), t116853, uint32_t(1)); }); }); Value e_53192 = (less(get(Q_53191, NM(485), SITE(78682)), Value(0.5), 1) ? Value(({ double t116854 = G.LANE_32; (t116854 * (num(get(Q_53191, NM(97), SITE(78681))) - 0.5)); })) : ({ const Value t116855[] = {Value(X_53190)}; call(far6_53185, undefined, t116855, uint32_t(1)); }));
(void)({ const Value t116856[] = {listed({listed({Value(X_53190), ({ const Value t116857[] = {Value(X_53190)}; call(near13_53184, undefined, t116857, uint32_t(1)); })}), listed({Value(X_53190), e_53192})}), Value(0.035), Value(0.72), made(SHAPE(1423), {Value(1.0)})}; call(line8_53183, undefined, t116856, uint32_t(4)); });
}
}
} }
(void)({ const Value t116858[] = {Value(({ Value t116860 = get(K_53188, NM(547), SITE(78683)); (num(t116860) * num(({ const Value t116859[] = {Value(0.2), rate_53189}; call(G.max9_1188, undefined, t116859, uint32_t(2)); }))); })), Value(0.0), Value(function(w8464, "", 1, {S03_53179, on13_53186, area5_53182, self}, 2))}; call(throwN_53181, undefined, t116858, uint32_t(3)); });
(void)({ const Value t116861[] = {Value((equal(get(({ const Value t116862 = self; ({ const Value t116863[] = {add(S03_53179, Value(25.0))}; invoke(t116862, NM(70), SITE(78685), t116863, uint32_t(1)); }); }), NM(9), SITE(78686)), TX(2098)) ? 0.0 : (num(get(K_53188, NM(175), SITE(78684))) * 0.7))), Value(8.0), Value(function(w8465, "", 1, {S03_53179, on13_53186, near13_53184, far6_53185, j_53178, area5_53182, k_53180, self}, 2))}; call(throwN_53181, undefined, t116861, uint32_t(3)); });
(void)({ const Value t116864 = self; ({ const Value t116865[] = {j_53178, S03_53179, K_53188, throwN_53181, on13_53186, line8_53183, Value(function(w8468, "", 2, {self}, 2))}; invoke(t116864, NM(2688), SITE(78687), t116865, uint32_t(7)); }); });
(void)({ const Value t116866 = self; ({ const Value t116867[] = {({ const Value t116868 = self; ({ const Value t116869[] = {add(S03_53179, Value(1.0))}; invoke(t116868, NM(1344), SITE(78688), t116869, uint32_t(1)); }); }), S03_53179, line8_53183, area5_53182}; invoke(t116866, NM(787), SITE(78689), t116867, uint32_t(4)); }); });
return undefined;
}
// function 43746
Value w8474(const Call& c) { (void)c;     Value m3_53221 = c[0]; 
return element(element(get(m3_53221, NM(584), SITE(78713)), 0.0), 0.0);
}
// function 44275
Value w8516(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_53613 = c.fn->held_()[0]; const Value a2_53617 = c.fn->held_()[1]; const Value s2_53619 = c.fn->held_()[2]; const Value w_53618 = c.fn->held_()[3]; const Value ph_53615 = c.fn->held_()[4]; const Value old3_53620 = c.fn->held_()[5];  Value x_53621 = c[0]; Value y_53622 = c[1]; 
double u_53623 = (num(x_53621) / num(W8_53613)); double c2_53624 = ({ double t117457 = (0.5 + (((num(a2_53617) * (num(x_53621) - (num(W8_53613) / 2.0))) / num(W8_53613)) * 4.0)); (t117457 + (0.02 * num(({ const Value t117456[] = {add(Value((num(x_53621) * 0.1)), s2_53619), Value(0.3)}; call(G.fb_1219, undefined, t117456, uint32_t(2)); })))); }); double k_53625 = (num(w_53618) * num(({ const Value t117458[] = {Value(0.45), Value(1.2), Value(u_53623)}; call(G.mix_26, undefined, t117458, uint32_t(3)); }))); double v_53626 = ((num(y_53622) - c2_53624) / k_53625); Value t_53627 = ({ const Value t117459[] = {add(Value((num(x_53621) * 0.9)), s2_53619), Value(({ double t117460 = (num(y_53622) * 1.2); (t117460 + (num(ph_53615) * 0.01)); }))}; call(G.fb_1219, undefined, t117459, uint32_t(2)); }); double b_53628 = std::exp((((-v_53626) * v_53626) * ((v_53626 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1221 = ({ const Value t117461[] = {Value(({ double t117469 = ({ double t117465 = ({ double t117463 = (b_53628 * (1.0 + ((1.1 * num(old3_53620)) * num(t_53627)))); (t117463 * num(({ const Value t117462[] = {Value(u_53623), Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t117462, uint32_t(3)); }))); }); (t117465 * (1.0 - num(({ const Value t117464[] = {Value(u_53623), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t117464, uint32_t(3)); })))); }); (t117469 * (1.0 - ({ double t117468 = (0.7 * num(old3_53620)); (t117468 * num(({ const Value t117466[] = {({ const Value t117467[] = {add(Value((num(x_53621) * 0.16)), s2_53619), Value(0.7)}; call(G.fb_1219, undefined, t117467, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t117466, uint32_t(3)); }))); }))); }))}; call(G.clamp_25, undefined, t117461, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.15 * (1.0 - b_53628))));
return undefined;
}
// function 44897
Value w8549(const Call& c) { (void)c;     const Value t117731 = listOf(c[0]); Value z_53856 = element(t117731, 0.0); Value gap3_53857 = element(t117731, 1.0); Value w_53858 = element(t117731, 2.0); 
return made(SHAPE(1444), {TX(6458), z_53856, gap3_53857, w_53858, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// drop 45125
Value w8568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_53939 = c[0]; Value q2_53940 = c[1]; 
(void)({ const Value t117986 = get(self, NM(419), SITE(79064)); ({ const Value t117987[] = {key7_53939}; invoke(t117986, NM(476), SITE(79065), t117987, uint32_t(1)); }); });
if (truthy(get(q2_53940, NM(474), SITE(79066)))) {
{
(void)({ const Value t117988 = get(self, NM(419), SITE(79067)); ({ const Value t117989[] = {get(get(q2_53940, NM(474), SITE(79068)), NM(179), SITE(79069))}; invoke(t117988, NM(476), SITE(79070), t117989, uint32_t(1)); }); });
(void)({ const Value t117990 = self; ({ const Value t117991[] = {get(q2_53940, NM(474), SITE(79071))}; invoke(t117990, NM(450), SITE(79072), t117991, uint32_t(1)); }); });
(void)({ const Value t117992 = null; set(q2_53940, NM(474), t117992, SITE(79073)); t117992; });
}
}
(void)({ const Value t117993 = self; ({ const Value t117994[] = {q2_53940}; invoke(t117993, NM(450), SITE(79074), t117994, uint32_t(1)); }); });
return undefined;
}
// tiles 46439
Value w8639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54330 = c[0]; Value e_54331 = c[1]; Value c2_54332 = c[2]; Value P14_54333 = c[3]; Value t_54334 = c[4]; 
(void)({ const Value t119448 = ({ const Value t119447[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_54333, undefined, t119447, uint32_t(1)); }); set(c2_54332, NM(49), t119448, SITE(80420)); t119448; });
{ double i_54335 = 0.0;
for (; (i_54335 < 5.0); (i_54335 = (i_54335 + 1.0))) {
{
(void)({ const Value t119450 = c2_54332; invoke(t119450, NM(54), SITE(80421), nullptr, uint32_t(0)); });
(void)({ const Value t119451 = c2_54332; ({ const Value t119452[] = {Value(({ double t119454 = ((-i_54335) * 0.9); (t119454 + (0.5 * std::sin(({ double t119453 = (num(t_54334) * 2.0); (t119453 + (i_54335 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t119455 = (num(t_54334) * 1.7); (t119455 + (i_54335 * 1.3)); }))))}; invoke(t119451, NM(165), SITE(80422), t119452, uint32_t(2)); }); });
(void)({ const Value t119456 = c2_54332; ({ const Value t119457[] = {Value(({ double t119458 = (num(t_54334) * (4.0 + i_54335)); (t119458 + i_54335); }))}; invoke(t119456, NM(531), SITE(80423), t119457, uint32_t(1)); }); });
(void)({ const Value t119459 = c2_54332; invoke(t119459, NM(141), SITE(80424), nullptr, uint32_t(0)); });
(void)({ const Value t119460 = c2_54332; ({ const Value t119461[] = {Value((-0.2)), Value((-0.06))}; invoke(t119460, NM(148), SITE(80425), t119461, uint32_t(2)); }); });
(void)({ const Value t119462 = c2_54332; ({ const Value t119463[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t119462, NM(329), SITE(80426), t119463, uint32_t(4)); }); });
(void)({ const Value t119464 = c2_54332; ({ const Value t119465[] = {Value(0.2), Value(0.02)}; invoke(t119464, NM(147), SITE(80427), t119465, uint32_t(2)); }); });
(void)({ const Value t119466 = c2_54332; ({ const Value t119467[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t119466, NM(329), SITE(80428), t119467, uint32_t(4)); }); });
(void)({ const Value t119468 = c2_54332; invoke(t119468, NM(146), SITE(80429), nullptr, uint32_t(0)); });
(void)({ const Value t119469 = c2_54332; invoke(t119469, NM(143), SITE(80430), nullptr, uint32_t(0)); });
(void)({ const Value t119470 = c2_54332; invoke(t119470, NM(61), SITE(80431), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 46703
Value w8659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_54373 = c.fn->held_()[0]; const double side7_54391 = num(c.fn->held_()[1]); const Value st4_54381 = c.fn->held_()[2]; const Value P14_54378 = c.fn->held_()[3]; const bool white2_54388 = truthy(c.fn->held_()[4]); const Value snow2_54389 = c.fn->held_()[5];   
(void)({ const Value t119853 = c2_54373; ({ const Value t119854[] = {Value(((side7_54391 * num(({ const Value t119855[] = {st4_54381, Value(0.3), Value(0.42)}; call(G.ease_28, undefined, t119855, uint32_t(3)); }))) * 1.45))}; invoke(t119853, NM(531), SITE(80694), t119854, uint32_t(1)); }); });
(void)({ const Value t119856 = self; ({ const Value t119857[] = {c2_54373, ({ const Value t119858[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_54378, undefined, t119858, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t119856, NM(2744), SITE(80695), t119857, uint32_t(4)); }); });
if (white2_54388) {
{
(void)({ const Value t119859 = snow2_54389; set(c2_54373, NM(49), t119859, SITE(80696)); t119859; });
(void)({ const Value t119860 = c2_54373; ({ const Value t119861[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t119860, NM(243), SITE(80697), t119861, uint32_t(4)); }); });
}
}
return undefined;
}
// pieces 46850
Value w8668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54459 = c[0]; Value A3_54460 = c[1]; 
Value out8_54461 = Value(array()); const Value t120067 = K_54459; needObject(t120067); Value here3_54462 = get(t120067, NM(102), SITE(80861)); Value world_54463 = get(t120067, NM(101), SITE(80862)); Value time_54464 = get(t120067, NM(105), SITE(80863));
if (truthy(get(here3_54462, NM(432), SITE(80864)))) {
return out8_54461;
}
for (Walk t120068(get(self, NM(168), SITE(80865))); t120068.next();) { Value e_54465 = t120068.now();
if (less(get(e_54465, NM(88), SITE(80866)), Value(45.0), 0)) {
(void)({ const Value t120069 = out8_54461; ({ const Value t120070[] = {listed({get(e_54465, NM(88), SITE(80867)), Value(function(w8669, "", 0, {K_54459, e_54465, self}, 2))})}; invoke(t120069, NM(5), SITE(80868), t120070, uint32_t(1)); }); });
}
}
for (Walk t120071(get(A3_54460, NM(959), SITE(80869))); t120071.next();) { Value o_54466 = t120071.now();
if (!truthy(get(o_54466, NM(833), SITE(80870)))) {
{
Value z_54467 = ({ const Value t120072 = A3_54460; ({ const Value t120073[] = {o_54466}; invoke(t120072, NM(1383), SITE(80871), t120073, uint32_t(1)); }); });
(void)({ const Value t120074 = out8_54461; ({ const Value t120075[] = {listed({Value((num(z_54467) - 0.015)), Value(function(w8670, "", 0, {K_54459, o_54466, z_54467, self}, 2))})}; invoke(t120074, NM(5), SITE(80872), t120075, uint32_t(1)); }); });
}
}
}
(void)({ const Value t120076 = self; ({ const Value t120077[] = {K_54459, out8_54461}; invoke(t120076, NM(2749), SITE(80873), t120077, uint32_t(2)); }); });
(void)({ const Value t120078 = self; ({ const Value t120079[] = {K_54459, out8_54461}; invoke(t120078, NM(2750), SITE(80874), t120079, uint32_t(2)); }); });
return out8_54461;
}
// between 47269
Value w8705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54720 = c[0]; Value was_54721 = c[1]; Value z_54722 = c[2]; 
if (less(get(get(K_54720, NM(102), SITE(81390)), NM(169), SITE(81391)), Value(1800.0), 0)) {
{
for (Walk t120657(listed({Value(700.0), Value(150.0)})); t120657.next();) { Value q2_54724 = t120657.now();
if ((less(was_54721, q2_54724, 3) && less(z_54722, q2_54724, 0))) {
(void)({ const Value t120658 = self; ({ const Value t120659[] = {K_54720, q2_54724}; invoke(t120658, NM(2756), SITE(81392), t120659, uint32_t(2)); }); });
}
}
}
}
Value t_54723 = get(get(self, NM(747), SITE(81393)), NM(2718), SITE(81394));
if (truthy(({ const Value t120661 = ({ const Value t120660 = t_54723; !truthy(t120660) ? t120660 : Value(less(was_54721, get(t_54723, NM(88), SITE(81395)), 3)); }); !truthy(t120661) ? t120661 : Value(less(z_54722, get(t_54723, NM(88), SITE(81396)), 0)); }))) {
(void)({ const Value t120662 = get(self, NM(1022), SITE(81397)); ({ const Value t120663[] = {K_54720}; invoke(t120662, NM(2717), SITE(81398), t120663, uint32_t(1)); }); });
}
(void)f1690(K_54720, was_54721, z_54722);
return undefined;
}
// function 47309
Value w8713(const Call& c) { (void)c;     Value v_54752 = c[0]; 
return Value((num(v_54752) / 100.0));
}
// from3 47782
double f8749(Value z_55205, Value K_55184, Value box10_55185, Value c0_55194, Value dz_55187, Value f3_55186) { 
return (num(({ Value t121538 = get(K_55184, NM(64), SITE(82193)); add(t121538, Value((({ double t121537 = (num(get(box10_55185, NM(0), SITE(82194))) - num(c0_55194)); (t121537 * num(add(z_55205, dz_55187))); }) / num(f3_55186)))); })) - 3.0);
}
// function 49810
Value w8938(const Call& c) { (void)c;     Value v_56137 = c[0]; 
return Value((num(v_56137) * 0.9));
}
// piece 49882
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value K_56218 = c[0]; Value R3_56219 = c[1]; Value a2_56220 = c[2]; Value b_56221 = c[3]; Value o0_56222 = c[4]; Value o1_56223 = c[5]; 
const Value t123669 = K_56218; needObject(t123669); Value c2_56224 = get(t123669, NM(110), SITE(83569)); Value PX_56225 = get(t123669, NM(268), SITE(83570)); Value PY_56226 = get(t123669, NM(269), SITE(83571)); Value world_56227 = get(t123669, NM(101), SITE(83572)); Value XS_56228 = ({ const Value t123670 = K_56218; ({ const Value t123671[] = {a2_56220, b_56221, get(R3_56219, NM(1280), SITE(83573))}; invoke(t123670, NM(345), SITE(83574), t123671, uint32_t(3)); }); }); double n3_56229 = (num(lengthOf(XS_56228, SITE(83575))) - 1.0);
{ double k_56230 = 0.0;
for (; (k_56230 <= n3_56229); (k_56230 = (k_56230 + 1.0))) {
{
Value X_56231 = element(XS_56228, k_56230); Value z_56232 = ({ double t123674 = G.OURS_33; add(Value(t123674), ({ const Value t123673[] = {X_56231}; call(o0_56222, undefined, t123673, uint32_t(1)); })); });
(void)({ const Value t123675 = c2_56224; const Value t123676 = element(t123675, (truthy(k_56230) ? TX(89) : TX(90))); ({ const Value t123677[] = {({ const Value t123678[] = {X_56231, z_56232}; call(PX_56225, undefined, t123678, uint32_t(2)); }), ({ const Value t123679[] = {({ const Value t123680 = world_56227; ({ const Value t123681[] = {X_56231}; invoke(t123680, NM(344), SITE(83576), t123681, uint32_t(1)); }); }), z_56232}; call(PY_56226, undefined, t123679, uint32_t(2)); })}; call(t123676, t123675, t123677, uint32_t(2)); }); });
}
} }
{ double k_56233 = n3_56229;
for (; (k_56233 >= 0.0); (k_56233 = (k_56233 - 1.0))) {
{
Value X_56234 = element(XS_56228, k_56233); Value z_56235 = ({ double t123684 = G.OURS_33; add(Value(t123684), ({ const Value t123683[] = {X_56234}; call(o1_56223, undefined, t123683, uint32_t(1)); })); });
(void)({ const Value t123685 = c2_56224; ({ const Value t123686[] = {({ const Value t123687[] = {X_56234, z_56235}; call(PX_56225, undefined, t123687, uint32_t(2)); }), ({ const Value t123688[] = {({ const Value t123689 = world_56227; ({ const Value t123690[] = {X_56234}; invoke(t123689, NM(344), SITE(83577), t123690, uint32_t(1)); }); }), z_56235}; call(PY_56226, undefined, t123688, uint32_t(2)); })}; invoke(t123685, NM(147), SITE(83578), t123686, uint32_t(2)); }); });
}
} }
(void)({ const Value t123691 = c2_56224; invoke(t123691, NM(146), SITE(83579), nullptr, uint32_t(0)); });
return undefined;
}
// set2 51784
Value w9053(const Call& c) { (void)c;     Value n3_56757 = c[0]; Value f3_56758 = c[1]; 
return ({ const Value t124698 = global(NM(136), SITE(84184)); ({ const Value t124699[] = {made(SHAPE(10), {n3_56757}), Value(function(w9054, "", 2, {f3_56758}, 2))}; invoke(t124698, NM(80), SITE(84185), t124699, uint32_t(2)); }); });
}
// airOf 51930
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56819 = c[0]; Value open10_56820 = c[1]; 
Value o_56821 = ({ Obj* t124882 = object(2); copyInto(t124882, place8_56819); t124882->put(NM(432), ({ 0.0; undefined; })); Value{t124882}; });
for (Walk t124883(G.AIRS_1598); t124883.next();) { Value k_56822 = t124883.now();
if (({ Value t124884 = element(open10_56820, k_56822); !equal(t124884, ({ 0.0; undefined; })); })) {
(void)({ const Value t124885 = element(open10_56820, k_56822); put(o_56821, k_56822, t124885); t124885; });
}
}
return o_56821;
}
// function 56028
Value w9079(const Call& c) { (void)c;   const Value h4_56869 = c.fn->held_()[0]; const Value a2_56867 = c.fn->held_()[1]; const double lean5_56871 = num(c.fn->held_()[2]); const Value b_56868 = c.fn->held_()[3];  Value __56877 = c[0]; Value e_56878 = c[1]; 
double u_56879 = ({ Value t124985 = add(e_56878, Value(0.6)); (num(t124985) / (num(h4_56869) * 2.2)); }); Value x_56880 = add(a2_56867, Value((lean5_56871 * u_56879))); double w_56881 = (0.24 - (0.08 * u_56879));
return listed({listed({Value((num(x_56880) - w_56881)), add(add(b_56868, Value((num(h4_56869) * u_56879))), Value(0.05))}), listed({x_56880, Value((num(add(b_56868, Value((num(h4_56869) * u_56879)))) - 0.05))}), listed({add(x_56880, Value(w_56881)), add(add(b_56868, Value((num(h4_56869) * u_56879))), Value(0.05))})});
}
// function 56843
Value w9141(const Call& c) { (void)c;   const Value K_57393 = c.fn->held_()[0]; const Value mat5_57399 = c.fn->held_()[1]; const Value css11_57395 = c.fn->held_()[2]; const Value mixc14_57396 = c.fn->held_()[3]; const Value z_57394 = c.fn->held_()[4]; const Value L2_57397 = c.fn->held_()[5]; const double dark4_57398 = num(c.fn->held_()[6]);  Value q2_57402 = c[0]; 
return (less(get(K_57393, NM(307), SITE(85241)), Value(0.3), 1) ? f9140(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_57395, mixc14_57396, K_57393, z_57394, L2_57397, dark4_57398) : ({ const Value t126466[] = {({ const Value t126467[] = {({ const Value t126468 = K_57393; ({ const Value t126469[] = {z_57394, ({ const Value t126470 = L2_57397; ({ const Value t126471[] = {q2_57402}; invoke(t126470, NM(357), SITE(85238), t126471, uint32_t(1)); }); })}; invoke(t126468, NM(256), SITE(85239), t126469, uint32_t(2)); }); }), get(L2_57397, NM(63), SITE(85240)), Value(dark4_57398)}; call(mixc14_57396, undefined, t126467, uint32_t(3)); })}; call(css11_57395, undefined, t126466, uint32_t(1)); }));
}
// squares2 57183
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value K_57603 = c[0]; 
for (Walk t127031(get(K_57603, NM(183), SITE(85598))); t127031.next();) { Value i_57604 = t127031.now();
if ((equal(get(i_57604, NM(9), SITE(85599)), TX(165)) && equal(get(i_57604, NM(149), SITE(85600)), TX(6757)))) {
{
Value x_57605 = ({ const Value t127032 = K_57603; ({ const Value t127033[] = {get(i_57604, NM(64), SITE(85601)), Value(66.0)}; invoke(t127032, NM(268), SITE(85602), t127033, uint32_t(2)); }); });
if ((less(x_57605, Value((num(get(get(K_57603, NM(212), SITE(85603)), NM(0), SITE(85604))) - 260.0)), 1) && less(x_57605, add(get(K_57603, NM(272), SITE(85605)), Value(260.0)), 0))) {
(void)({ const Value t127034[] = {K_57603, i_57604}; call(G.foot3_1644, undefined, t127034, uint32_t(2)); });
}
}
}
}
return undefined;
}
// tube3 58818
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value K_58328 = c[0]; Value P14_58329 = c[1]; Value l_58330 = c[2]; Value col_58331 = c[3]; Value t128465 = c[4]; if (t128465.undef()) t128465 = Value(1.3); Value w_58332 = t128465; Value t128466 = c[5]; if (t128466.undef()) t128466 = Value(1.0); Value on13_58333 = t128466; 
double n3_58334 = (num(get(get(K_58328, NM(154), SITE(86494)), NM(189), SITE(86495))) * num(on13_58333)); Value b_58335 = ({ const Value t128467[] = {Value(n3_58334), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t128467, uint32_t(3)); });
if ((n3_58334 > 0.02)) {
(void)({ const Value t128468 = P14_58329; ({ const Value t128469[] = {l_58330, ({ const Value t128470 = K_58328; ({ const Value t128471[] = {col_58331, Value((0.26 * n3_58334))}; invoke(t128470, NM(198), SITE(86496), t128471, uint32_t(2)); }); }), Value((num(w_58332) * 3.4))}; invoke(t128468, NM(213), SITE(86497), t128469, uint32_t(3)); }); });
}
(void)({ const Value t128472 = P14_58329; ({ const Value t128473[] = {l_58330, ({ const Value t128474 = K_58328; ({ const Value t128475[] = {({ const Value t128476 = K_58328; ({ const Value t128477[] = {({ const Value t128478 = K_58328; ({ const Value t128479[] = {({ const Value t128480 = get(K_58328, NM(154), SITE(86498)); ({ const Value t128481[] = {col_58331}; invoke(t128480, NM(237), SITE(86499), t128481, uint32_t(1)); }); }), get(get(K_58328, NM(154), SITE(86500)), NM(63), SITE(86501)), Value(0.28)}; invoke(t128478, NM(199), SITE(86502), t128479, uint32_t(3)); }); }), ({ const Value t128482 = K_58328; ({ const Value t128483[] = {col_58331, G.WHITE9_1723, Value(0.35)}; invoke(t128482, NM(199), SITE(86503), t128483, uint32_t(3)); }); }), b_58335}; invoke(t128476, NM(199), SITE(86504), t128477, uint32_t(3)); }); }), Value((1.0 - ((num(b_58335) * 0.65) * (1.0 - n3_58334))))}; invoke(t128474, NM(198), SITE(86505), t128475, uint32_t(2)); }); }), w_58332}; invoke(t128472, NM(213), SITE(86506), t128473, uint32_t(3)); }); });
return undefined;
}
// nap 60081
Value w9473(const Call& c) { Globals& G = *now_; (void)c;     Value K_58960 = c[0]; Value q2_58961 = c[1]; Value T4_58962 = c[2]; 
Value P14_58963 = ({ const Value t130356[] = {K_58960, q2_58961, T4_58962}; call(G.straight_1767, undefined, t130356, uint32_t(3)); });
(void)({ const Value t130357 = T4_58962; ({ const Value t130358[] = {get(T4_58962, NM(0), SITE(87679)), get(T4_58962, NM(33), SITE(87680)), Value(0.9)}; invoke(t130357, NM(289), SITE(87681), t130358, uint32_t(3)); }); });
(void)({ const Value t130359[] = {K_58960, P14_58963, Value((-0.3)), Value(Jmod(num(get(q2_58961, NM(92), SITE(87682))), 71.0))}; call(G.sleeper_1771, undefined, t130359, uint32_t(4)); });
if (less(({ const Value t130360 = T4_58962; ({ const Value t130361[] = {Value(3.0)}; invoke(t130360, NM(108), SITE(87683), t130361, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t130362[] = {K_58960, P14_58963, Value(2.0), get(q2_58961, NM(92), SITE(87684))}; call(G.lyingDog_1772, undefined, t130362, uint32_t(4)); });
}
if (less(({ const Value t130363 = T4_58962; ({ const Value t130364[] = {Value(4.0)}; invoke(t130363, NM(108), SITE(87685), t130364, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t130365 = P14_58963; ({ const Value t130366[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t130367 = T4_58962; ({ const Value t130368[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t130367, NM(143), SITE(87686), t130368, uint32_t(1)); }); })}; invoke(t130365, NM(211), SITE(87687), t130366, uint32_t(2)); }); });
(void)({ const Value t130369 = P14_58963; ({ const Value t130370[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_58962, NM(205), SITE(87688)), Value(0.8)}; invoke(t130369, NM(213), SITE(87689), t130370, uint32_t(3)); }); });
(void)({ const Value t130371 = P14_58963; ({ const Value t130372[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t130373 = T4_58962; ({ const Value t130374[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t130373, NM(143), SITE(87690), t130374, uint32_t(1)); }); })}; invoke(t130371, NM(212), SITE(87691), t130372, uint32_t(5)); }); });
}
}
return undefined;
}
// reservoir 60529
Value w9512(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59174 = c[0]; Value X_59175 = c[1]; 
return Value(({ double t131012 = (520.0 + (300.0 * num(({ const Value t131010[] = {sd_59174, Value(1426.0), Value((num(X_59175) / 2600.0))}; call(G.noise_30, undefined, t131010, uint32_t(3)); })))); (t131012 + (60.0 * num(({ const Value t131011[] = {sd_59174, Value(1427.0), Value((num(X_59175) / 500.0))}; call(G.noise_30, undefined, t131011, uint32_t(3)); })))); }));
}
// aspen 60649
Value w9546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131157[] = {Value(6.0), G.aspen_1799}; call(G.set4_1795, undefined, t131157, uint32_t(2)); });
}
// summer2 61390
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value e_59478 = c[0]; 
return ({ const bool t131410 = (less(get(e_59478, NM(308), SITE(88314)), Value(130.0), 1) && less(get(e_59478, NM(308), SITE(88315)), Value(270.0), 0)); !t131410 ? Value(t131410) : ({ const Value t131409[] = {e_59478}; call(G.dry_1841, undefined, t131409, uint32_t(1)); }); });
}
// species 61774
Value w9610(const Call& c) { (void)c;     Value r_59506 = c[0]; 
return (less(r_59506, Value(0.5), 0) ? listed({TX(7236), Value(2.0), Value(4.6)}) : (less(r_59506, Value(0.74), 0) ? listed({TX(7056), Value(0.8), Value(1.8)}) : (less(r_59506, Value(0.88), 0) ? listed({TX(7057), Value(0.8), Value(1.6)}) : listed({TX(97), Value(0.7), Value(2.4)}))));
}
// kit3 62351
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_59603 = c[0]; Value T4_59604 = c[1]; Value o_59605 = c[2]; 
return ({ const Value t131545 = global(NM(2), SITE(88377)); ({ const Value t131546[] = {f92(({ const Value t131547[] = {K_59603}; call(G.wintry_1878, undefined, t131547, uint32_t(1)); }), T4_59604, o_59605), made(SHAPE(414), {K_59603})}; invoke(t131545, NM(406), SITE(88378), t131546, uint32_t(2)); }); });
}
// localcasino 62960
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value K_60027 = c[0]; Value i_60028 = c[1]; Value T4_60029 = c[2]; 
(void)({ const Value t132656[] = {K_60027, i_60028, Value(function(w9702, "", 0, {K_60027, T4_60029, i_60028}, 2))}; call(G.rooted_1888, undefined, t132656, uint32_t(3)); });
(void)({ const Value t132657[] = {K_60027, i_60028, Value(Jmax(53.0, (num(get(i_60028, NM(88), SITE(89036))) - 5.0))), ({ const Value t132658 = global(NM(136), SITE(89037)); ({ const Value t132659[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w9703, "", 2, {i_60028}, 2))}; invoke(t132658, NM(80), SITE(89038), t132659, uint32_t(2)); }); })}; call(G.cars2_1886, undefined, t132657, uint32_t(4)); });
return undefined;
}
// conjurer 64263
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value K_60854 = c[0]; Value q2_60855 = c[1]; Value T4_60856 = c[2]; 
if (less(get(get(K_60854, NM(102), SITE(90428)), NM(83), SITE(90429)), Value(0.3), 1)) {
return undefined;
}
Value P14_60857 = f92(K_60854, T4_60856, undefined); double t_60858 = (num(get(K_60854, NM(105), SITE(90430))) * 2.2);
(void)({ const Value t134858 = P14_60857; ({ const Value t134859[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t134858, NM(212), SITE(90431), t134859, uint32_t(5)); }); });
(void)({ const Value t134860[] = {K_60854, q2_60855, Value((-1.1)), made(SHAPE(1576), {Value(1.0), TX(7332), TX(7332), Value(2.0), TX(7333), TX(615)})}; call(G.one4_1905, undefined, t134860, uint32_t(4)); });
{ double e_60859 = 0.0;
for (; (e_60859 < 4.0); (e_60859 = (e_60859 + 1.0))) {
{
double u_60860 = Jmod(((t_60858 / 4.0) + (e_60859 / 4.0)), 1.0);
(void)({ const Value t134862 = P14_60857; ({ const Value t134863[] = {Value(((-0.5) + (1.1 * u_60860))), Value((1.3 + ((3.4 * u_60860) * (1.0 - u_60860)))), Value(0.1), ({ Value t134864 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t134864, e_60859); }), Value(false)}; invoke(t134862, NM(215), SITE(90432), t134863, uint32_t(5)); }); });
}
} }
{ double e_60861 = 0.0;
for (; (e_60861 < 5.0); (e_60861 = (e_60861 + 1.0))) {
(void)({ const Value t134866[] = {K_60854, q2_60855, Value((2.0 + (e_60861 * 0.8))), made(SHAPE(1577), {Value((-1.0)), Value(((e_60861 == 1.0) ? 0.7 : 1.0)), ((e_60861 == 3.0) ? TX(614) : ({ 0.0; undefined; }))}), Value((2.0 + e_60861))}; call(G.one4_1905, undefined, t134866, uint32_t(5)); });
} }
return undefined;
}
// busker 64299
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K_60871 = c[0]; Value q2_60872 = c[1]; Value T4_60873 = c[2]; 
if (less(get(get(K_60871, NM(102), SITE(90449)), NM(83), SITE(90450)), Value(0.3), 1)) {
return undefined;
}
Value P14_60874 = f92(K_60871, T4_60873, undefined);
(void)({ const Value t134898[] = {K_60871, q2_60872, Value(0.0), made(SHAPE(1507), {Value(1.0), TX(615), Value(2.0), TX(6922)})}; call(G.one4_1905, undefined, t134898, uint32_t(4)); });
(void)({ const Value t134899 = P14_60874; ({ const Value t134900[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t134899, NM(216), SITE(90451), t134900, uint32_t(5)); }); });
(void)({ const Value t134901 = P14_60874; ({ const Value t134902[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t134901, NM(213), SITE(90452), t134902, uint32_t(3)); }); });
(void)({ const Value t134903 = P14_60874; ({ const Value t134904[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t134903, NM(212), SITE(90453), t134904, uint32_t(5)); }); });
(void)({ const Value t134905 = P14_60874; ({ const Value t134906[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t134905, NM(211), SITE(90454), t134906, uint32_t(2)); }); });
{ double e_60875 = 0.0;
for (; (e_60875 < 3.0); (e_60875 = (e_60875 + 1.0))) {
(void)({ const Value t134908[] = {K_60871, q2_60872, Value((3.0 + (e_60875 * 1.0))), made(SHAPE(181), {Value((-1.0)), ((e_60875 == 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value((1.0 + e_60875))}; call(G.one4_1905, undefined, t134908, uint32_t(5)); });
} }
return undefined;
}
// cattletrail 64994
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K_61311 = c[0]; Value q2_61312 = c[1]; Value T4_61313 = c[2]; 
Value g_61314 = ({ const Value t136029[] = {K_61311, Value(90.0), Value(1.1), Value((num(({ const Value t136030 = T4_61313; ({ const Value t136031[] = {Value(1.0)}; invoke(t136030, NM(108), SITE(91136), t136031, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t136029, uint32_t(4)); }); Value d_61315 = ({ const Value t136032 = get(g_61314, NM(96), SITE(91137)); truthy(t136032) ? t136032 : Value(1.0); });
{ double e_61316 = 0.0;
for (; (e_61316 < 11.0); (e_61316 = (e_61316 + 1.0))) {
(void)({ const Value t136034 = K_61311; ({ const Value t136035[] = {(less(({ const Value t136036[] = {get(q2_61312, NM(92), SITE(91138)), Value(e_61316), Value(4.0)}; call(G.hash_29, undefined, t136036, uint32_t(3)); }), Value(0.2), 0) ? TX(1808) : TX(440)), Value(({ Value t136040 = ({ Value t136037 = get(q2_61312, NM(64), SITE(91139)); add(t136037, get(g_61314, NM(0), SITE(91140))); }); (num(t136040) - (num(d_61315) * num(({ double t136039 = (e_61316 * 2.5); add(Value(t136039), ({ const Value t136038[] = {get(q2_61312, NM(92), SITE(91141)), Value(e_61316)}; call(G.hash_29, undefined, t136038, uint32_t(2)); })); })))); })), ({ Value t136042 = get(q2_61312, NM(88), SITE(91142)); add(t136042, Value((2.2 * num(({ const Value t136041[] = {get(q2_61312, NM(92), SITE(91143)), Value(e_61316), Value(2.0)}; call(G.hash_29, undefined, t136041, uint32_t(3)); }))))); }), made(SHAPE(1608), {d_61315, Value(({ double t136043 = (num(get(K_61311, NM(105), SITE(91144))) * 2.6); (t136043 + (e_61316 * 1.3)); })), ({ Value t136044 = listed({TX(969), TX(7302), TX(943), TX(7348)}); element(t136044, Jmod(e_61316, 4.0)); }), ((Jmod(e_61316, 4.0) == 1.0) ? TX(6963) : ({ 0.0; undefined; })), ({ Value t136045 = get(K_61311, NM(105), SITE(91145)); add(t136045, Value(e_61316)); })})}; invoke(t136034, NM(926), SITE(91146), t136035, uint32_t(4)); }); });
} }
(void)f2475(K_61311, q2_61312, ({ Value t136046 = get(g_61314, NM(0), SITE(91147)); (num(t136046) - (num(d_61315) * 30.6)); }), d_61315, 1.1, T4_61313, MISSING);
(void)({ const Value t136047 = K_61311; ({ const Value t136048[] = {TX(502), Value(({ Value t136050 = ({ Value t136049 = get(q2_61312, NM(64), SITE(91148)); add(t136049, get(g_61314, NM(0), SITE(91149))); }); (num(t136050) - (num(d_61315) * 28.0)); })), get(q2_61312, NM(88), SITE(91150)), made(SHAPE(1512), {d_61315, Value((num(get(K_61311, NM(105), SITE(91151))) * 6.0)), TX(2102)})}; invoke(t136047, NM(926), SITE(91152), t136048, uint32_t(4)); }); });
return undefined;
}
// wing3 65598
Value f9983(double a2_61706, double w_61707, double f3_61708, Value P14_61701, Value st4_61703, Value log_61702, Value i_61699, Value rf_61704) { 
(void)({ const Value t137143 = P14_61701; ({ const Value t137144[] = {Value(a2_61706), Value(0.0), Value(w_61707), Value(2.6), st4_61703}; invoke(t137143, NM(212), SITE(91801), t137144, uint32_t(5)); }); });
(void)({ const Value t137145 = P14_61701; ({ const Value t137146[] = {Value(a2_61706), Value(2.6), Value(w_61707), Value((3.0 * f3_61708)), log_61702}; invoke(t137145, NM(212), SITE(91802), t137146, uint32_t(5)); }); });
if (less(get(P14_61701, NM(200), SITE(91803)), Value(5.0), 1)) {
(void)({ const Value t137147 = P14_61701; ({ const Value t137148[] = {({ const Value t137149 = global(NM(136), SITE(91804)); ({ const Value t137150[] = {made(SHAPE(10), {Value((6.0 * f3_61708))}), Value(function(w9984, "", 2, {Value(a2_61706), Value(w_61707)}, 2))}; invoke(t137149, NM(80), SITE(91805), t137150, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t137147, NM(213), SITE(91806), t137148, uint32_t(3)); }); });
}
{ double e_61711 = 0.0;
for (; (e_61711 < f3_61708); (e_61711 = (e_61711 + 1.0))) {
(void)({ const Value t137152 = P14_61701; ({ const Value t137153[] = {Value((a2_61706 + 1.3)), Value((3.3 + (e_61711 * 3.0))), Value(std::floor(((w_61707 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t137154 = add(get(i_61699, NM(86), SITE(91807)), Value(a2_61706)); add(t137154, Value(e_61711)); }), made(SHAPE(27), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t137152, NM(222), SITE(91808), t137153, uint32_t(10)); }); });
} }
(void)({ const Value t137155 = P14_61701; ({ const Value t137156[] = {Value((a2_61706 + 1.3)), Value(0.6), Value(std::floor(((w_61707 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_61699, NM(86), SITE(91809)), Value(a2_61706)), Value(9.0)), made(SHAPE(27), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t137155, NM(222), SITE(91810), t137156, uint32_t(10)); }); });
(void)({ const Value t137157 = P14_61701; ({ const Value t137158[] = {listed({listed({Value((a2_61706 - 1.1)), Value(((2.6 + (3.0 * f3_61708)) - 0.4))}), listed({Value((a2_61706 + 1.6)), Value(((2.6 + (3.0 * f3_61708)) + 3.2))}), listed({Value(((a2_61706 + w_61707) - 1.6)), Value(((2.6 + (3.0 * f3_61708)) + 3.2))}), listed({Value(((a2_61706 + w_61707) + 1.1)), Value(((2.6 + (3.0 * f3_61708)) - 0.4))})}), ({ const Value t137159 = P14_61701; ({ const Value t137160[] = {rf_61704}; invoke(t137159, NM(217), SITE(91811), t137160, uint32_t(1)); }); })}; invoke(t137157, NM(211), SITE(91812), t137158, uint32_t(2)); }); });
for (Walk t137161(listed({Value(0.22), Value(0.78)})); t137161.next();) { Value e_61712 = t137161.now();
(void)({ const Value t137162 = P14_61701; ({ const Value t137163[] = {Value(((a2_61706 + (num(e_61712) * w_61707)) - 1.2)), Value(((2.6 + (3.0 * f3_61708)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_61702, rf_61704, Value(0.3)}; invoke(t137162, NM(221), SITE(91813), t137163, uint32_t(8)); }); });
}
return undefined;
}
// protea 66584
Value w10052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62070 = c[0]; 
Value L2_62071 = Value(array()); Value W8_62072 = Value(array());
{ double i_62073 = 0.0;
for (; (i_62073 < 6.0); (i_62073 = (i_62073 + 1.0))) {
{
double a2_62074 = ((-1.0) + ((2.0 * i_62073) / 5.0)); double x_62075 = (std::sin(a2_62074) * 0.5); double y_62076 = (0.4 + ((std::cos(a2_62074) * 0.34) * (0.8 + (0.4 * num(({ const Value t137671[] = {s2_62070, Value(i_62073)}; call(G.hash_29, undefined, t137671, uint32_t(2)); }))))));
(void)({ const Value t137672 = L2_62071; ({ const Value t137673[] = {({ const Value t137674[] = {Value(({ double t137675 = (num(s2_62070) * 5.0); (t137675 + i_62073); })), Value(x_62075), Value(y_62076), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_1957, undefined, t137674, uint32_t(7)); })}; invoke(t137672, NM(5), SITE(92044), t137673, uint32_t(1)); }); });
if (less(({ const Value t137676[] = {s2_62070, Value(i_62073), Value(7.0)}; call(G.hash_29, undefined, t137676, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t137677 = W8_62072; ({ const Value t137678[] = {listed({listed({Value((x_62075 - 0.05)), Value((y_62076 + 0.14))}), listed({Value((x_62075 - 0.07)), Value((y_62076 + 0.25))}), listed({Value(x_62075), Value((y_62076 + 0.3))}), listed({Value((x_62075 + 0.07)), Value((y_62076 + 0.25))}), listed({Value((x_62075 + 0.05)), Value((y_62076 + 0.14))})})}; invoke(t137677, NM(5), SITE(92045), t137678, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137679[] = {L2_62071, W8_62072}; call(G.many2_1955, undefined, t137679, uint32_t(2)); });
}
// nestpole 67420
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K_62631 = c[0]; Value q2_62632 = c[1]; Value T4_62633 = c[2]; 
Value P14_62634 = ({ const Value t139014[] = {K_62631, q2_62632, T4_62633}; call(G.straight2_1998, undefined, t139014, uint32_t(3)); }); Value wood4_62635 = ({ const Value t139015 = T4_62633; ({ const Value t139016[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t139015, NM(143), SITE(92828), t139016, uint32_t(1)); }); });
(void)({ const Value t139017 = P14_62634; ({ const Value t139018[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_62635, Value(Jmax(1.8, (0.18 * num(get(P14_62634, NM(200), SITE(92829))))))}; invoke(t139017, NM(213), SITE(92830), t139018, uint32_t(3)); }); });
(void)({ Value t139019 = get(T4_62633, NM(143), SITE(92831)); f2536(K_62631, P14_62634, t139019, 0.0, 4.2, 1.5, 1.3, get(q2_62632, NM(92), SITE(92832))); });
return undefined;
}
// quivers 68188
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value K_63116 = c[0]; Value i_63117 = c[1]; Value T4_63118 = c[2]; 
if (!truthy(({ const Value t140548[] = {K_63116, i_63117, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t140548, uint32_t(4)); }))) {
return undefined;
}
Value P14_63119 = ({ const Value t140549[] = {K_63116, i_63117, T4_63118}; call(G.at5_2018, undefined, t140549, uint32_t(3)); }); Value l_63120 = Value(array());
{ double e_63121 = 0.0;
for (; (e_63121 < 11.0); (e_63121 = (e_63121 + 1.0))) {
{
bool big3_63122 = less(({ const Value t140551 = T4_63118; ({ const Value t140552[] = {Value((e_63121 + 50.0))}; invoke(t140551, NM(108), SITE(93913), t140552, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t140553 = l_63120; ({ const Value t140554[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t140557 = (e_63121 * 0.618); add(Value(t140557), ({ const Value t140555 = T4_63118; ({ const Value t140556[] = {Value(70.0)}; invoke(t140555, NM(108), SITE(93914), t140556, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_63122 ? (3.0 + (2.4 * num(({ const Value t140558 = T4_63118; ({ const Value t140559[] = {Value(e_63121)}; invoke(t140558, NM(108), SITE(93915), t140559, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t140560 = T4_63118; ({ const Value t140561[] = {Value(e_63121)}; invoke(t140560, NM(108), SITE(93916), t140561, uint32_t(1)); }); }))))))})}; invoke(t140553, NM(5), SITE(93917), t140554, uint32_t(1)); }); });
}
} }
(void)({ const Value t140562[] = {K_63116, P14_63119, get(T4_63118, NM(206), SITE(93918)), l_63120, get(i_63117, NM(86), SITE(93919)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2023, undefined, t140562, uint32_t(6)); });
{ double e_63123 = 0.0;
for (; (e_63123 < 8.0); (e_63123 = (e_63123 + 1.0))) {
(void)({ double t140571 = ({ double t140567 = ({ double t140564 = (num(get(i_63117, NM(64), SITE(93920))) - 30.0); (t140564 + (e_63123 * 8.4)); }); (t140567 + (3.0 * num(({ const Value t140565 = T4_63118; ({ const Value t140566[] = {Value((e_63123 + 20.0))}; invoke(t140565, NM(108), SITE(93921), t140566, uint32_t(1)); }); })))); }); double t140572 = (num(get(i_63117, NM(88), SITE(93922))) - 1.0); double t140573 = (4.5 + (3.0 * num(({ const Value t140568 = T4_63118; ({ const Value t140569[] = {Value((e_63123 + 30.0))}; invoke(t140568, NM(108), SITE(93923), t140569, uint32_t(1)); }); })))); Value t140574 = ({ Value t140570 = get(i_63117, NM(86), SITE(93924)); add(t140570, Value(e_63123)); }); f2526(K_63116, TX(7532), Value(t140571), Value(t140572), Value(t140573), t140574, get(T4_63118, NM(206), SITE(93925)), undefined, undefined); });
} }
return undefined;
}
// function 68782
Value w10316(const Call& c) { (void)c;   const Value X_63301 = c.fn->held_()[0]; const Value z_63302 = c.fn->held_()[1]; const Value o_63303 = c.fn->held_()[2];  Value K2_63304 = c[0]; 
return f10314(K2_63304, X_63301, z_63302, Value(function(w10317, "", 0, {K2_63304, X_63301, z_63302, o_63303}, 2)));
}
// bananas 68943
Value w10335(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63353 = c[0]; 
const Value t141187 = S37_63353; needObject(t141187); Value P14_63354 = get(t141187, NM(614), SITE(94312)); Value mat5_63355 = get(t141187, NM(206), SITE(94313));
(void)({ const Value t141188 = P14_63354; ({ const Value t141189[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_63353, NM(596), SITE(94314)), Value((num(get(S37_63353, NM(792), SITE(94315))) * 1.2))}; invoke(t141188, NM(213), SITE(94316), t141189, uint32_t(3)); }); });
(void)({ const Value t141190 = S37_63353; ({ const Value t141191[] = {Value(function(w10336, "", 0, {P14_63354, S37_63353, mat5_63355}, 2))}; invoke(t141190, NM(1015), SITE(94317), t141191, uint32_t(1)); }); });
(void)({ const Value t141192[] = {S37_63353, Value(0.4)}; call(G.seller_2055, undefined, t141192, uint32_t(2)); });
(void)({ const Value t141193[] = {S37_63353, listed({Value(2.4)})}; call(G.buyers_2056, undefined, t141193, uint32_t(2)); });
return undefined;
}
// turned 69549
Value w10420(const Call& c) { (void)c;     Value l_63647 = c[0]; 
double a2_63648 = 0.0;
{ double i_63649 = 0.0;
for (; ({ double t142036 = i_63649; less(Value(t142036), lengthOf(l_63647, SITE(94832)), 0); }); (i_63649 = (i_63649 + 1.0))) {
{
Value p_63650 = element(l_63647, i_63649); Value q2_63651 = element(l_63647, ({ double t142037 = (i_63649 + 1.0); Jmod(t142037, num(lengthOf(l_63647, SITE(94833)))); }));
(void)(a2_63648 = ({ double t142041 = a2_63648; (t142041 + ({ double t142040 = ({ Value t142038 = element(p_63650, 0.0); (num(t142038) * num(element(q2_63651, 1.0))); }); (t142040 - ({ Value t142039 = element(q2_63651, 0.0); (num(t142039) * num(element(p_63650, 1.0))); })); })); }));
}
} }
return ((a2_63648 < 0.0) ? ({ const Value t142043 = ({ const Value t142042 = l_63647; invoke(t142042, NM(197), SITE(94834), nullptr, uint32_t(0)); }); invoke(t142043, NM(187), SITE(94835), nullptr, uint32_t(0)); }) : l_63647);
}
// jungle 69718
Value w10442(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142245[] = {Value(8.0), ({ const Value t142246[] = {G.jungle_2098}; call(G.mid3_2103, undefined, t142246, uint32_t(1)); })}; call(G.set6_2086, undefined, t142245, uint32_t(2)); });
}
// function 71142
Value w10511(const Call& c) { (void)c;   const Value K_64385 = c.fn->held_()[0]; const Value z_64387 = c.fn->held_()[1];  Value x_64390 = c[0]; 
return ({ const Value t144092 = get(K_64385, NM(63), SITE(96075)); ({ const Value t144093[] = {x_64390, z_64387}; invoke(t144092, NM(6), SITE(96076), t144093, uint32_t(2)); }); });
}
// S6 71966
Value w10567(const Call& c) { (void)c;     Value w_64849 = c[0]; Value d_64850 = c[1]; Value h4_64851 = c[2]; Value at14_64852 = c[3]; Value m3_64853 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_64849, d_64850, h4_64851}), at14_64852, m3_64853});
}
// groves2 72118
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value X_64929 = c[0]; Value z_64930 = c[1]; Value base9_64931 = c[2]; Value k_64932 = c[3]; Value sd_64933 = c[4]; 
double n3_64934 = ({ double t145535 = (num(({ const Value t145533[] = {sd_64933, k_64932, Value((num(X_64929) / ((num(z_64930) * 0.42) + 200.0)))}; call(G.noise_30, undefined, t145533, uint32_t(3)); })) * 0.65); (t145535 + (num(({ const Value t145534[] = {sd_64933, add(k_64932, Value(40.0)), Value((num(X_64929) / ((num(z_64930) * 0.15) + 60.0)))}; call(G.noise_30, undefined, t145534, uint32_t(3)); })) * 0.35)); }); double off3_64935 = Jmax(0.0, (num(z_64930) - 46.0)); double r_64936 = (1.06 - Jhypot(num(({ const Value t145536[] = {sd_64933, add(k_64932, Value(100.0)), Value((num(X_64929) / ((num(z_64930) * 0.3) + 420.0)))}; call(G.noise_30, undefined, t145536, uint32_t(3)); })), 0.18));
return Value(({ double t145537 = ((num(base9_64931) - 0.6) + ((Jmin(off3_64935, 1500.0) * 0.045) * (0.3 + n3_64934))); (t145537 + (less(z_64930, Value(2500.0), 0) ? 0.0 : ((((less(z_64930, Value(9000.0), 0) ? 130.0 : 460.0) * r_64936) * r_64936) + (60.0 * n3_64934)))); }));
}
// date 73831
Value w10687(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148068[] = {Value(6.0), ({ const Value t148069[] = {Value(function(w10688, "", 1, {}, 2))}; call(G.mid3_2103, undefined, t148069, uint32_t(1)); })}; call(G.set6_2086, undefined, t148068, uint32_t(2)); });
}
// snow 75354
Value w10832(const Call& c) { (void)c;     Value d_66703 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_66703) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// fish 76623
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66793 = c[0]; 
const Value t150676 = S37_66793; needObject(t150676); Value P14_66794 = get(t150676, NM(614), SITE(100124)); Value mat5_66795 = get(t150676, NM(206), SITE(100125)); Value K_66796 = get(t150676, NM(968), SITE(100126));
if (less(({ const Value t150677 = S37_66793; ({ const Value t150678[] = {Value(1.0)}; invoke(t150677, NM(108), SITE(100127), t150678, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t150679[] = {S37_66793, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5762, undefined, t150679, uint32_t(5)); });
}
(void)({ const Value t150680 = S37_66793; ({ const Value t150681[] = {Value(function(w10887, "", 0, {P14_66794, mat5_66795, S37_66793, K_66796}, 2))}; invoke(t150680, NM(1015), SITE(100128), t150681, uint32_t(1)); }); });
(void)({ const Value t150682[] = {S37_66793, Value(0.1)}; call(G.seller2_2254, undefined, t150682, uint32_t(2)); });
(void)({ const Value t150683[] = {S37_66793, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2255, undefined, t150683, uint32_t(2)); });
(void)({ const Value t150684 = S37_66793; ({ const Value t150685[] = {Value(0.0), Value(1.85)}; invoke(t150684, NM(1526), SITE(100129), t150685, uint32_t(2)); }); });
return undefined;
}
// N3 77034
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67016 = c[0]; Value k_67017 = c[1]; Value X_67018 = c[2]; Value a2_67019 = c[3]; Value b_67020 = c[4]; Value c2_67021 = c[5]; 
return Value(({ double t151334 = ({ double t151332 = (num(({ const Value t151330[] = {sd_67016, k_67017, Value((num(X_67018) / num(a2_67019)))}; call(G.noise_30, undefined, t151330, uint32_t(3)); })) * 0.6); (t151332 + (num(({ const Value t151331[] = {sd_67016, add(k_67017, Value(40.0)), Value((num(X_67018) / num(b_67020)))}; call(G.noise_30, undefined, t151331, uint32_t(3)); })) * 0.27)); }); (t151334 + (num(({ const Value t151333[] = {sd_67016, add(k_67017, Value(80.0)), Value((num(X_67018) / num(c2_67021)))}; call(G.noise_30, undefined, t151333, uint32_t(3)); })) * 0.13)); }));
}
// seaoats 78072
Value w11023(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151685[] = {G.seaoats_2332}; call(G.soft4_2333, undefined, t151685, uint32_t(1)); });
}
// function 78384
Value w11032(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67293 = c.fn->held_()[0];  Value _2_67294 = c[0]; Value e_67295 = c[1]; 
double a2_67296 = ((((num(e_67295) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_67297 = ({ double t151710 = (1.0 + ((0.13 * (num(({ const Value t151709[] = {s2_67293, e_67295, Value(21.0)}; call(G.hash_29, undefined, t151709, uint32_t(3)); })) - 0.5)) * 2.0)); (t151710 - (truthy(double(i32(num(e_67295)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_67296) * 1.12) * k_67297)), Value((0.92 + ((std::sin(a2_67296) * 1.08) * k_67297)))});
}
// icecream 79512
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value K_68059 = c[0]; Value q2_68060 = c[1]; Value T4_68061 = c[2]; 
(void)({ const Value t154193[] = {K_68059, made(SHAPE(1183), {TX(705), get(q2_68060, NM(64), SITE(102156)), Value(1.0), Value(0.0), Value(5.4), TX(7811), Value(0.0), Value(1.0)}), Value((num(get(q2_68060, NM(88), SITE(102157))) - 1.2)), (less(get(q2_68060, NM(88), SITE(102160)), Value(52.0), 0) ? get(get(K_68059, NM(101), SITE(102158)), NM(344), SITE(102159)) : Value(function(w11119, "", 1, {K_68059, q2_68060}, 2)))}; call(G.park_2319, undefined, t154193, uint32_t(4)); });
double n3_68062 = (2.0 + double(i32((num(({ const Value t154194 = T4_68061; ({ const Value t154195[] = {Value(1.0)}; invoke(t154194, NM(108), SITE(102161), t154195, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68064 = 0.0;
for (; (j_68064 < n3_68062); (j_68064 = (j_68064 + 1.0))) {
(void)({ const Value t154197 = K_68059; ({ const Value t154198[] = {Value(({ double t154199 = (num(get(q2_68060, NM(64), SITE(102162))) - 1.6); (t154199 - (j_68064 * 0.9)); })), add(get(q2_68060, NM(88), SITE(102163)), Value(0.8)), ({ Obj* t154200 = object(3); copyInto(t154200, ({ const Value t154201 = K_68059; ({ const Value t154202[] = {({ Value t154203 = get(q2_68060, NM(92), SITE(102164)); add(t154203, Value((j_68064 * 3.0))); })}; invoke(t154201, NM(330), SITE(102165), t154202, uint32_t(1)); }); })); t154200->put(NM(117), Value((truthy(double(i32(j_68064) & i32(1.0))) ? 0.68 : 1.0))); t154200->put(NM(96), Value(1.0)); Value{t154200}; })}; invoke(t154197, NM(107), SITE(102166), t154198, uint32_t(3)); }); });
} }
if (less(get(get(K_68059, NM(154), SITE(102167)), NM(189), SITE(102168)), Value(0.02), 1)) {
{
Value P14_68065 = ({ const Value t154204[] = {K_68059, T4_68061}; call(G.small5_2316, undefined, t154204, uint32_t(2)); });
(void)({ const Value t154205[] = {K_68059, P14_68065, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2073, NM(786), SITE(102169)), Value(1.2)}; call(G.tube4_2080, undefined, t154205, uint32_t(5)); });
}
}
return undefined;
}
// body 80341
Value w11197(const Call& c) { (void)c;     Value K_68499 = c[0]; Value P14_68500 = c[1]; Value a2_68501 = c[2]; Value b_68502 = c[3]; Value c1_68503 = c[4]; Value c2_68504 = c[5]; Value t155473 = c[6]; if (t155473.undef()) t155473 = Value(1.0); Value seated_68505 = t155473; 
(void)({ const Value t155474 = P14_68500; ({ const Value t155475[] = {Value((num(a2_68501) - 0.2)), b_68502, Value(0.4), Value((truthy(seated_68505) ? 0.58 : 0.8)), c1_68503, Value(false)}; invoke(t155474, NM(212), SITE(103063), t155475, uint32_t(6)); }); });
(void)({ const Value t155476 = P14_68500; ({ const Value t155477[] = {a2_68501, add(b_68502, Value((truthy(seated_68505) ? 0.74 : 0.98))), Value(0.15), c2_68504, Value(false)}; invoke(t155476, NM(215), SITE(103064), t155477, uint32_t(5)); }); });
return undefined;
}
// function 81197
Value w11240(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68774 = c.fn->held_()[0]; const Value P14_68777 = c.fn->held_()[1];  Value l_68785 = c[0]; Value e_68786 = c[1]; 
return ({ const Value t156223[] = {K_68774, P14_68777, l_68785, Value(0.0), Value((17.6 - (num(e_68786) * 1.9))), Value(1.6), get(G.NEON3_2073, NM(786), SITE(103448))}; call(G.neonText2_2081, undefined, t156223, uint32_t(7)); });
}
// reach3 83803
Value w11483(const Call& c) { (void)c;     Value v_69960 = c[0]; Value t159556 = c[1]; if (t159556.undef()) t159556 = Value(0.0); Value a2_69961 = t159556; 
Value u_69962 = add(v_69960, Value((Jmax(0.0, num(a2_69961)) * 0.8)));
return Value(({ double t159557 = ((num(u_69962) * 1.42) + 7.0); Jmax(t159557, Jmin(13.0, ((num(u_69962) * 3.0) + 6.0))); }));
}
// underAt 84064
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value w_70013 = c[0]; Value s2_70014 = c[1]; 
Value t_70015 = get(({ const Value t159642[] = {w_70013, s2_70014}; call(G.chapter_2500, undefined, t159642, uint32_t(2)); }), NM(1271), SITE(105380));
return (truthy(({ const Value t159644 = ({ const Value t159643 = t_70015; !truthy(t159643) ? t159643 : Value(less(s2_70014, get(t_70015, NM(64), SITE(105381)), 3)); }); !truthy(t159644) ? t159644 : Value(less(s2_70014, get(t_70015, NM(65), SITE(105382)), 2)); })) ? t_70015 : null);
}
// market 84858
Value w11588(const Call& c) { (void)c;     Value r_70556 = c[0]; 
return Value((8.6 + (5.0 * num(r_70556))));
}
// stall 84898
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70575 = c[0]; Value w_70576 = c[1]; Value h4_70577 = c[2]; Value sd_70578 = c[3]; 
Value A3_70579 = ({ Value t160719 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t160719, Jmod(num(sd_70578), 5.0)); });
for (Walk t160720(listed({Value((-1.55)), Value(1.5)})); t160720.next();) { Value x_70580 = t160720.now();
(void)({ const Value t160721 = B12_70575; ({ const Value t160722[] = {x_70580, Value(0.0), Value(0.07), Value(2.6), G.POST_2559}; invoke(t160721, NM(212), SITE(105869), t160722, uint32_t(5)); }); });
}
(void)({ const Value t160723 = B12_70575; ({ const Value t160724[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t160723, NM(212), SITE(105870), t160724, uint32_t(5)); }); });
{ double r_70581 = 0.0;
for (; (r_70581 < 2.0); (r_70581 = (r_70581 + 1.0))) {
{ double i_70582 = 0.0;
for (; (i_70582 < 12.0); (i_70582 = (i_70582 + 1.0))) {
(void)({ const Value t160727 = B12_70575; ({ const Value t160728[] = {Value(({ double t160729 = ((-1.5) + (i_70582 * 0.27)); (t160729 + (r_70581 * 0.1)); })), Value((1.13 + (r_70581 * 0.15))), Value(0.13), ({ const Value t160730[] = {B12_70575, ((Jmod(num(sd_70578), 5.0) == 3.0) ? ({ Value t160731 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t160731, double(i32(i_70582) & i32(3.0))); }) : ({ Value t160733 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t160733, double(i32(num(add(Value(({ double t160732 = std::floor((i_70582 / 3.0)); (t160732 + r_70581); })), sd_70578))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2545, undefined, t160730, uint32_t(3)); })}; invoke(t160727, NM(215), SITE(105871), t160728, uint32_t(4)); }); });
} }
} }
{ double e_70583 = 0.0;
for (; (e_70583 < 8.0); (e_70583 = (e_70583 + 1.0))) {
(void)({ const Value t160735 = B12_70575; ({ const Value t160736[] = {listed({listed({Value(((-1.6) + (e_70583 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_70583 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_70583 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_70583 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_70583) & i32(1.0))) ? A3_70579 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t160735, NM(211), SITE(105872), t160736, uint32_t(3)); }); });
} }
if (truthy(get(B12_70575, NM(97), SITE(105873)))) {
{
(void)({ const Value t160737 = B12_70575; ({ const Value t160738[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM17_2519}; invoke(t160737, NM(215), SITE(105874), t160738, uint32_t(4)); }); });
(void)({ const Value t160739 = B12_70575; ({ const Value t160740[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM17_2519, Value(0.6)}; invoke(t160739, NM(288), SITE(105875), t160740, uint32_t(5)); }); });
}
}
return undefined;
}
// statue 84969
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70608 = c[0]; 
(void)({ const Value t160834 = B12_70608; ({ const Value t160835[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2526, 2.0)}; invoke(t160834, NM(212), SITE(105915), t160835, uint32_t(5)); }); });
(void)({ const Value t160836 = B12_70608; ({ const Value t160837[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2526, 1.0)}; invoke(t160836, NM(212), SITE(105916), t160837, uint32_t(5)); }); });
(void)({ const Value t160838 = B12_70608; ({ const Value t160839[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t160838, NM(211), SITE(105917), t160839, uint32_t(2)); }); });
(void)({ const Value t160840 = B12_70608; ({ const Value t160841[] = {TX(7996), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t160840, NM(60), SITE(105918), t160841, uint32_t(5)); }); });
return undefined;
}
// flight2 85021
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value t_70638 = c[0]; Value T4_70639 = c[1]; 
double u_70640 = Jmod((Jmod((num(t_70638) / num(T4_70639)), 1.0) + 1.0), 1.0);
return made(SHAPE(1744), {Value(u_70640), Value(std::floor((num(t_70638) / num(T4_70639)))), Value((((((G.G6_2538 / 2.0) * num(T4_70639)) * num(T4_70639)) * u_70640) * (1.0 - u_70640)))});
}
// may 85492
Value w11672(const Call& c) { (void)c;   const Value h4_70855 = c.fn->held_()[0]; const Value w_70854 = c.fn->held_()[1];  Value X_70863 = c[0]; Value z_70864 = c[1]; 
return Value((f2932(h4_70855, X_70863, z_70864, get(w_70854, NM(86), SITE(106323))) - 10.0));
}
// function 87113
Value w11717(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70980 = c.fn->held_()[0]; const Value w_70979 = c.fn->held_()[1]; const Value side7_70981 = c.fn->held_()[2];   
bool hall3_70982 = ({ Value t161630 = get(q2_70980, NM(75), SITE(106485)); !equal(t161630, ({ 0.0; undefined; })); }); Value L2_70983 = (hall3_70982 ? ({ const Value t161631[] = {w_70979, q2_70980}; call(G.hallPlace_2583, undefined, t161631, uint32_t(2)); }) : ({ const Value t161632[] = {w_70979, q2_70980}; call(G.domePlace_2584, undefined, t161632, uint32_t(2)); }));
if (less(side7_70981, Value(0.0), 0)) {
return ({ const Value t161633 = global(NM(2), SITE(106486)); ({ const Value t161634[] = {({ const Value t161635 = global(NM(2), SITE(106487)); ({ const Value t161636[] = {L2_70983}; invoke(t161635, NM(1466), SITE(106488), t161636, uint32_t(1)); }); }), made(SHAPE(1779), {Value(function(w11718, "s", 1, {}, 2)), side7_70981, (hall3_70982 ? get(q2_70980, NM(109), SITE(106489)) : ({ Value t161637 = get(q2_70980, NM(1601), SITE(106490)); add(t161637, get(q2_70980, NM(69), SITE(106491))); }))})}; invoke(t161633, NM(406), SITE(106492), t161634, uint32_t(2)); }); });
}
Value sum5_70984 = (hall3_70982 ? ({ Value t161638 = get(q2_70980, NM(75), SITE(106493)); add(t161638, get(q2_70980, NM(76), SITE(106494))); }) : Value((2.0 * num(get(q2_70980, NM(1039), SITE(106495)))))); Value s2_70985 = Value(function(w11719, "s2", 1, {sum5_70984}, 2)); Value seed2_70986 = add(get(L2_70983, NM(86), SITE(106496)), Value(7.0));
if (hall3_70982) {
{
Value h4_70990 = ({ Obj* t161639 = object(2); copyInto(t161639, q2_70980); t161639->put(NM(86), seed2_70986); Value{t161639}; });
return ({ Obj* t161640 = object(11); copyInto(t161640, ({ const Value t161641[] = {w_70979, q2_70980}; call(G.hallPlace_2583, undefined, t161641, uint32_t(2)); })); t161640->put(NM(167), h4_70990); t161640->put(NM(1), add(TX(1875), seed2_70986)); t161640->put(NM(86), seed2_70986); t161640->put(NM(1580), get(L2_70983, NM(86), SITE(106497))); t161640->put(NM(91), side7_70981); t161640->put(NM(64), s2_70985); t161640->put(NM(312), get(q2_70980, NM(109), SITE(106498))); t161640->put(NM(342), Value(function(w11720, "ground", 1, {w_70979, s2_70985, q2_70980, sum5_70984}, 2))); t161640->put(NM(217), Value(function(w11721, "roof", 2, {h4_70990, w_70979}, 2))); t161640->put(NM(1577), Value(function(w11722, "may", 2, {h4_70990, w_70979}, 2))); Value{t161640}; });
}
}

return made(SHAPE(1780), {q2_70980, add(TX(1506), seed2_70986), seed2_70986, get(L2_70983, NM(86), SITE(106499)), TX(1400), side7_70981, s2_70985, ({ double t161642 = (60.0 - num(get(q2_70980, NM(1601), SITE(106500)))); add(Value(t161642), get(q2_70980, NM(69), SITE(106501))); }), Value(function(w11724, "a", 1, {q2_70980}, 2)), Value(function(w11725, "b", 1, {q2_70980}, 2)), Value(function(w11726, "ground", 1, {w_70979, s2_70985, q2_70980, sum5_70984}, 2)), Value(function(w11727, "may", 2, {q2_70980}, 2))});
}
// function 89092
Value w11846(const Call& c) { (void)c;   const Value up6_71639 = c.fn->held_()[0]; const Value u_71644 = c.fn->held_()[1];  const Value t163515 = listOf(c[0]); Value x_71645 = element(t163515, 0.0); Value y_71646 = element(t163515, 1.0); Value i_71647 = c[1]; 
return listed({x_71645, add(y_71646, Value(((num(element(element(up6_71639, i_71647), 1.0)) - num(y_71646)) * num(u_71644))))});
}
// laid 90256
Value w11933(const Call& c) { (void)c;     Value f3_72132 = c[0]; 
return Value(function(w11934, "", 6, {f3_72132}, 2));
}
// halo4 90601
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_72240 = c[0]; Value P14_72241 = c[1]; Value a2_72242 = c[2]; Value b_72243 = c[3]; Value w_72244 = c[4]; Value h4_72245 = c[5]; Value q2_72246 = c[6]; Value al_72247 = c[7]; 
double n3_72248 = (num(({ const Value t164852[] = {K_72240}; call(G.eve3_2801, undefined, t164852, uint32_t(1)); })) * num(al_72247));
if ((n3_72248 < 0.03)) {
return undefined;
}
const Value t164853 = K_72240; needObject(t164853); Value c2_72249 = get(t164853, NM(110), SITE(108343)); double r_72250 = (Jmax(num(w_72244), num(h4_72245)) * num(get(P14_72241, NM(200), SITE(108344))));
if ((r_72250 < 7.0)) {
return undefined;
}
(void)({ const Value t164854 = c2_72249; invoke(t164854, NM(54), SITE(108345), nullptr, uint32_t(0)); });
(void)({ const Value t164855 = c2_72249; ({ const Value t164856[] = {({ const Value t164857 = P14_72241; ({ const Value t164858[] = {add(a2_72242, Value((num(w_72244) / 2.0)))}; invoke(t164857, NM(90), SITE(108346), t164858, uint32_t(1)); }); }), ({ const Value t164859 = P14_72241; ({ const Value t164860[] = {add(b_72243, Value((num(h4_72245) / 2.0)))}; invoke(t164859, NM(207), SITE(108347), t164860, uint32_t(1)); }); })}; invoke(t164855, NM(165), SITE(108348), t164856, uint32_t(2)); }); });
(void)({ const Value t164861 = c2_72249; ({ const Value t164862[] = {Value((less(w_72244, h4_72245, 3) ? 1.0 : Jmax(0.35, ((num(w_72244) / num(h4_72245)) * 1.6)))), Value((less(w_72244, h4_72245, 3) ? Jmax(0.35, ((num(h4_72245) / num(w_72244)) * 1.6)) : 1.0))}; invoke(t164861, NM(137), SITE(108349), t164862, uint32_t(2)); }); });
(void)({ const Value t164863[] = {K_72240, Value((r_72250 * 0.85)), q2_72246, Value(n3_72248)}; call(G.soft6_2805, undefined, t164863, uint32_t(4)); });
(void)({ const Value t164864 = c2_72249; invoke(t164864, NM(61), SITE(108350), nullptr, uint32_t(0)); });
return undefined;
}
// q2 91466
double f12050(double z_72750) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t165702[] = {Value(z_72750)}; call(G.clamp_25, undefined, t165702, uint32_t(1)); }))));
}
// mirror 94813
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value K_73861 = c[0]; Value q2_73862 = c[1]; Value T4_73863 = c[2]; 
Value P14_73864 = ({ const Value t168540[] = {K_73861, T4_73863}; call(G.at7_2945, undefined, t168540, uint32_t(2)); }); Value f3_73865 = ({ const Value t168541[] = {K_73861}; call(G.near6_2075, undefined, t168541, uint32_t(1)); }); Value o_73866 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_73867 = (less(({ const Value t168542 = T4_73863; ({ const Value t168543[] = {Value(1.0)}; invoke(t168542, NM(108), SITE(110164), t168543, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t168544 = P14_73864; ({ const Value t168545[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t168546[] = {o_73866}; call(f3_73865, undefined, t168546, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_73864, NM(200), SITE(110165))))))}; invoke(t168544, NM(213), SITE(110166), t168545, uint32_t(3)); }); });
{ double e_73868 = 0.0;
for (; (e_73868 < two6_73867); (e_73868 = (e_73868 + 1.0))) {
{
double a2_73869 = ((two6_73867 == 1.0) ? 0.0 : (truthy(e_73868) ? 0.42 : (-0.42)));
(void)({ const Value t168548 = P14_73864; ({ const Value t168549[] = {Value(a2_73869), Value(2.9), Value(0.42), ({ const Value t168550[] = {o_73866}; call(f3_73865, undefined, t168550, uint32_t(1)); })}; invoke(t168548, NM(215), SITE(110167), t168549, uint32_t(4)); }); });
(void)({ const Value t168551 = P14_73864; ({ const Value t168552[] = {Value(a2_73869), Value(2.9), Value(0.35), ({ const Value t168553 = K_73861; ({ const Value t168554[] = {({ const Value t168555 = K_73861; ({ const Value t168556[] = {get(get(K_73861, NM(154), SITE(110168)), NM(246), SITE(110169)), ({ const Value t168557 = get(K_73861, NM(154), SITE(110170)); ({ const Value t168558[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t168557, NM(237), SITE(110171), t168558, uint32_t(1)); }); }), Value(0.4)}; invoke(t168555, NM(199), SITE(110172), t168556, uint32_t(3)); }); })}; invoke(t168553, NM(198), SITE(110173), t168554, uint32_t(1)); }); }), Value(false)}; invoke(t168551, NM(215), SITE(110174), t168552, uint32_t(5)); }); });
(void)({ const Value t168559 = P14_73864; ({ const Value t168560[] = {listed({listed({Value((a2_73869 - 0.33)), Value(2.8)}), listed({Value((a2_73869 + 0.33)), Value(2.86)}), listed({Value((a2_73869 + 0.2)), Value(2.62)}), listed({Value((a2_73869 - 0.2)), Value(2.6)})}), ({ const Value t168561 = K_73861; ({ const Value t168562[] = {({ const Value t168563 = K_73861; ({ const Value t168564[] = {get(get(K_73861, NM(154), SITE(110175)), NM(63), SITE(110176)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t168563, NM(199), SITE(110177), t168564, uint32_t(3)); }); })}; invoke(t168561, NM(198), SITE(110178), t168562, uint32_t(1)); }); }), Value(false)}; invoke(t168559, NM(211), SITE(110179), t168560, uint32_t(3)); }); });
}
} }
(void)({ const Value t168565 = P14_73864; ({ const Value t168566[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t168567[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_73865, undefined, t168567, uint32_t(1)); })}; invoke(t168565, NM(212), SITE(110180), t168566, uint32_t(5)); }); });
return undefined;
}
// couple 95397
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value K_74296 = c[0]; Value q2_74297 = c[1]; Value T4_74298 = c[2]; 
Value P14_74299 = ({ const Value t169920[] = {K_74296, T4_74298}; call(G.at7_2945, undefined, t169920, uint32_t(2)); });
(void)({ const Value t169921 = P14_74299; ({ const Value t169922[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t169924 = ({ const Value t169923[] = {K_74296}; call(G.near6_2075, undefined, t169923, uint32_t(1)); }); ({ const Value t169925[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t169924, undefined, t169925, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_74299, NM(200), SITE(111001))))))}; invoke(t169921, NM(213), SITE(111002), t169922, uint32_t(3)); }); });
(void)({ const Value t169926 = K_74296; ({ const Value t169927[] = {Value((num(get(q2_74297, NM(64), SITE(111003))) - 0.3)), get(q2_74297, NM(88), SITE(111004)), ({ Obj* t169928 = object(3); copyInto(t169928, ({ const Value t169929 = K_74296; ({ const Value t169930[] = {get(q2_74297, NM(92), SITE(111005))}; invoke(t169929, NM(330), SITE(111006), t169930, uint32_t(1)); }); })); t169928->put(NM(95), TX(856)); t169928->put(NM(96), Value(1.0)); Value{t169928}; })}; invoke(t169926, NM(107), SITE(111007), t169927, uint32_t(3)); }); });
(void)({ const Value t169931 = K_74296; ({ const Value t169932[] = {add(get(q2_74297, NM(64), SITE(111008)), Value(0.35)), get(q2_74297, NM(88), SITE(111009)), ({ Obj* t169933 = object(3); copyInto(t169933, ({ const Value t169934 = K_74296; ({ const Value t169935[] = {add(get(q2_74297, NM(92), SITE(111010)), Value(47.0))}; invoke(t169934, NM(330), SITE(111011), t169935, uint32_t(1)); }); })); t169933->put(NM(95), TX(856)); t169933->put(NM(96), Value((-1.0))); Value{t169933}; })}; invoke(t169931, NM(107), SITE(111012), t169932, uint32_t(3)); }); });
return undefined;
}
// r 95419
Value f12290(double n4_74327, Value q2_74307, Box* j_74312, double k_74314) { Globals& G = *now_; 
return ({ const Value t170009[] = {({ double t170010 = (num(get(q2_74307, NM(92), SITE(111057))) * 13.0); add(Value(t170010), j_74312->v); }), Value(k_74314), Value(n4_74327)}; call(G.hash_29, undefined, t170009, uint32_t(3)); });
}
// function 98539
Value w12526(const Call& c) { (void)c;   const Value X_75449 = c.fn->held_()[0];  Value b_75450 = c[0]; 
return Value((less(X_75449, get(b_75450, NM(64), SITE(112337)), 1) && less(X_75449, get(b_75450, NM(65), SITE(112338)), 0)));
}
// disc 98896
Value w12537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75493 = c[0]; Value y_75494 = c[1]; Value r_75495 = c[2]; Value d_75496 = c[3]; Value c2_75497 = c[4]; Value k_75498 = c[5]; 
double a2_75499 = (num(r_75495) * 0.414);
(void)({ const Value t172082 = self; ({ const Value t172083[] = {listed({listed({Value((num(X_75493) - a2_75499)), Value((num(y_75494) - num(r_75495))), d_75496}), listed({add(X_75493, Value(a2_75499)), Value((num(y_75494) - num(r_75495))), d_75496}), listed({add(X_75493, r_75495), Value((num(y_75494) - a2_75499)), d_75496}), listed({Value((num(X_75493) - num(r_75495))), Value((num(y_75494) - a2_75499)), d_75496})}), c2_75497, k_75498}; invoke(t172082, NM(625), SITE(112366), t172083, uint32_t(3)); }); });
(void)({ const Value t172084 = self; ({ const Value t172085[] = {Value((num(X_75493) - num(r_75495))), add(X_75493, r_75495), Value((num(y_75494) - a2_75499)), add(y_75494, Value(a2_75499)), d_75496, c2_75497, k_75498}; invoke(t172084, NM(317), SITE(112367), t172085, uint32_t(7)); }); });
(void)({ const Value t172086 = self; ({ const Value t172087[] = {listed({listed({Value((num(X_75493) - num(r_75495))), add(y_75494, Value(a2_75499)), d_75496}), listed({add(X_75493, r_75495), add(y_75494, Value(a2_75499)), d_75496}), listed({add(X_75493, Value(a2_75499)), add(y_75494, r_75495), d_75496}), listed({Value((num(X_75493) - a2_75499)), add(y_75494, r_75495), d_75496})}), c2_75497, k_75498}; invoke(t172086, NM(625), SITE(112368), t172087, uint32_t(3)); }); });
return undefined;
}
// idOf2 99842
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value w_75889 = c[0]; 
return (truthy(({ Value t173246 = G.SITES_3136; element(t173246, ({ Value t173244; t173244 = ({ const Value t173245 = w_75889; if (t173245.none()) goto L173243; get(t173245, NM(1702), SITE(112989)); }); L173243: t173244; })); })) ? get(w_75889, NM(1702), SITE(112986)) : ({ const Value t173242 = ({ Value t173241 = G.LANDS2_3137; element(t173241, ({ Value t173239; t173239 = get(({ const Value t173240 = w_75889; if (t173240.none()) goto L173238; get(t173240, NM(63), SITE(112987)); }), NM(1), SITE(112988)); L173238: t173239; })); }); truthy(t173242) ? t173242 : TX(3112); }));
}
// function 100784
Value w12712(const Call& c) { (void)c;   const Value fine_76388 = c.fn->held_()[0];  Value f3_76405 = c[0]; 
return f12705(f3_76405, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_76388);
}
// function 101061
Value w12790(const Call& c) { (void)c;     Value x_76813 = c[0]; Value y_76814 = c[1]; 
return Value((num(x_76813) - num(y_76814)));
}
// far 101401
Value w12888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77264 = c[0]; 
Value a2_77265 = ({ const Value t175284 = get(get(self, NM(529), SITE(114341)), NM(75), SITE(114342)); !t175284.none() ? t175284 : get(get(self, NM(529), SITE(114343)), NM(64), SITE(114344)); }); Value b_77266 = ({ const Value t175285 = get(get(self, NM(529), SITE(114345)), NM(76), SITE(114346)); !t175285.none() ? t175285 : get(get(self, NM(529), SITE(114347)), NM(65), SITE(114348)); });
return Value((less(s2_77264, a2_77265, 0) ? (num(a2_77265) - num(s2_77264)) : (less(s2_77264, b_77266, 1) ? (num(s2_77264) - num(b_77266)) : 0.0)));
}
// place4 103968
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value sc_77860 = c[0]; Value out8_77861 = c[1]; Value X_77862 = c[2]; Value o_77863 = c[3]; Value h4_77864 = c[4]; 
Value p_77865 = ({ const Value t176405 = sc_77860; ({ const Value t176406[] = {X_77862, out8_77861}; invoke(t176405, NM(156), SITE(115192), t176406, uint32_t(2)); }); }); Value l_77866 = ({ const Value t176407[] = {p_77865, o_77863}; call(G.bow2_3027, undefined, t176407, uint32_t(2)); });
return listed({({ Value t176408 = get(p_77865, NM(0), SITE(115193)); add(t176408, Value((num(get(p_77865, NM(110), SITE(115194))) * num(l_77866)))); }), Value((num(h4_77864) - num(get(out8_77861, NM(33), SITE(115195))))), ({ Value t176409 = get(p_77865, NM(88), SITE(115196)); add(t176409, Value((num(get(p_77865, NM(97), SITE(115197))) * num(l_77866)))); })});
}
// function 109263
Value w13549(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80089 = c.fn->held_()[0];   
(void)({ const Value t182226 = P14_80089; ({ const Value t182227[] = {({ const Value t182228[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182228, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t182226, NM(166), SITE(119463), t182227, uint32_t(2)); }); });
(void)({ const Value t182229 = P14_80089; ({ const Value t182230[] = {({ const Value t182231[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182231, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182229, NM(201), SITE(119464), t182230, uint32_t(4)); }); });
return undefined;
}
// back 109785
Value w13590(const Call& c) { (void)c;     Value P14_80178 = c[0]; 
(void)f4344(P14_80178, 1.0);
(void)f4334(P14_80178, 104.0, undefined);
return undefined;
}
// lamps 110142
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80234 = c[0]; 
(void)({ const Value t182982 = P15_80234; ({ const Value t182983[] = {({ const Value t182984[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3413, undefined, t182984, uint32_t(5)); }), TX(2434)}; invoke(t182982, NM(76), SITE(119682), t182983, uint32_t(2)); }); });
for (Walk t182985(listed({Value(82.0), Value(102.0)})); t182985.next();) { Value x_80235 = t182985.now();
(void)f4309(P15_80234, TX(173), x_80235, 122.0, 8.6, TX(1413), undefined);
}
(void)({ const Value t182986 = P15_80234; ({ const Value t182987[] = {TX(1838), ({ const Value t182988[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3413, undefined, t182988, uint32_t(5)); })}; invoke(t182986, NM(225), SITE(119683), t182987, uint32_t(2)); }); });
return undefined;
}
// nose 111599
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80528 = c[0]; 
(void)({ Value t184788 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4330(P14_80528, t184788, TX(35), made(SHAPE(639), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_80529 = ({ const Value t184789[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3415, undefined, t184789, uint32_t(7)); });
(void)({ const Value t184790 = P14_80528; ({ const Value t184791[] = {d_80529, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t184790, NM(166), SITE(120289), t184791, uint32_t(2)); }); });
(void)({ const Value t184792[] = {P14_80528, TX(173), ({ const Value t184793[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3413, undefined, t184793, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184792, uint32_t(3)); });
(void)({ const Value t184794[] = {P14_80528, TX(1838), ({ const Value t184795[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3413, undefined, t184795, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184794, uint32_t(3)); });
(void)({ const Value t184796[] = {P14_80528, Value(25.0), Value(48.0), TX(2448), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6159, undefined, t184796, uint32_t(7)); });
(void)({ const Value t184797 = P14_80528; ({ const Value t184798[] = {({ const Value t184799[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3413, undefined, t184799, uint32_t(5)); }), TX(2479)}; invoke(t184797, NM(166), SITE(120290), t184798, uint32_t(2)); }); });
(void)({ const Value t184800 = P14_80528; ({ const Value t184801[] = {({ const Value t184802[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3414, undefined, t184802, uint32_t(3)); }), TX(2434)}; invoke(t184800, NM(166), SITE(120291), t184801, uint32_t(2)); }); });
(void)({ const Value t184803 = P14_80528; ({ const Value t184804[] = {({ const Value t184805[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3414, undefined, t184805, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t184803, NM(166), SITE(120292), t184804, uint32_t(2)); }); });
return undefined;
}
// box5 112377
Value w13794(const Call& c) { (void)c;     Value x_80688 = c[0]; Value y_80689 = c[1]; Value w_80690 = c[2]; Value h4_80691 = c[3]; Value t185557 = c[4]; if (t185557.undef()) t185557 = Value(0.0); Value r_80692 = t185557; 
return glue({TX(1625), add(Value((num(x_80688) - (num(w_80690) / 2.0))), r_80692), TX(25), Value((num(y_80689) - (num(h4_80691) / 2.0))), TX(2430), Value((num(w_80690) - (2.0 * num(r_80692)))), TX(2527), r_80692, TX(2528), r_80692, TX(25), r_80692, TX(2431), Value((num(h4_80691) - (2.0 * num(r_80692)))), TX(8639), r_80692, TX(190), Value((-num(r_80692))), TX(25), r_80692, TX(2430), Value(((2.0 * num(r_80692)) - num(w_80690))), TX(2527), Value((-num(r_80692))), TX(2528), Value((-num(r_80692))), TX(25), Value((-num(r_80692))), TX(2431), Value(((2.0 * num(r_80692)) - num(h4_80691))), TX(8639), Value((-num(r_80692))), TX(190), r_80692, TX(25), Value((-num(r_80692))), TX(2427)});
}
// bonnet 114160
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81125 = c[0]; 
Value d_81126 = ({ const Value t189238[] = {TX(9407)}; call(G.s_3542, undefined, t189238, uint32_t(1)); });
(void)({ const Value t189239 = P14_81125; ({ const Value t189240[] = {d_81126}; invoke(t189239, NM(166), SITE(121793), t189240, uint32_t(1)); }); });
(void)({ const Value t189241 = P14_81125; ({ const Value t189242[] = {d_81126, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t189241, NM(201), SITE(121794), t189242, uint32_t(4)); }); });
(void)({ const Value t189243 = P14_81125; ({ const Value t189244[] = {({ const Value t189245[] = {TX(9408)}; call(G.s_3542, undefined, t189245, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189243, NM(168), SITE(121795), t189244, uint32_t(4)); }); });
(void)({ const Value t189246 = P14_81125; ({ const Value t189247[] = {({ const Value t189248[] = {TX(9409)}; call(G.s_3542, undefined, t189248, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189246, NM(168), SITE(121796), t189247, uint32_t(4)); }); });
(void)({ const Value t189249 = P14_81125; ({ const Value t189250[] = {({ const Value t189251[] = {TX(9410)}; call(G.s_3542, undefined, t189251, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t189249, NM(166), SITE(121797), t189250, uint32_t(3)); }); });
(void)({ const Value t189252 = P14_81125; ({ const Value t189253[] = {({ const Value t189254[] = {TX(9411)}; call(G.s_3542, undefined, t189254, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t189252, NM(166), SITE(121798), t189253, uint32_t(3)); }); });
return undefined;
}
// ring5 116268
Value f13949(Value x_81666, double y_81667, double r_81668, Value a2_81669, Value P14_81658) { Globals& G = *now_; 
(void)({ const Value t193665 = P14_81658; ({ const Value t193666[] = {({ const Value t193667[] = {x_81666, Value(y_81667), Value(r_81668)}; call(G.ov2_3571, undefined, t193667, uint32_t(3)); }), TX(1413)}; invoke(t193665, NM(166), SITE(123266), t193666, uint32_t(2)); }); });
(void)({ const Value t193668 = P14_81658; ({ const Value t193669[] = {({ const Value t193670[] = {x_81666, Value(y_81667), Value(r_81668)}; call(G.ov2_3571, undefined, t193670, uint32_t(3)); }), Value((y_81667 - r_81668)), Value((y_81667 + r_81668)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193668, NM(201), SITE(123267), t193669, uint32_t(4)); }); });
(void)({ const Value t193671 = P14_81658; ({ const Value t193672[] = {({ const Value t193673[] = {x_81666, Value(y_81667), Value((r_81668 * 0.82))}; call(G.ov2_3571, undefined, t193673, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t193671, NM(166), SITE(123268), t193672, uint32_t(2)); }); });
return undefined;
}
// bonnet 118819
Value w14072(const Call& c) { (void)c;     Value P14_82333 = c[0]; 
Value d_82334 = TX(11105);
(void)({ const Value t198039 = P14_82333; ({ const Value t198040[] = {d_82334, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198039, NM(201), SITE(124927), t198040, uint32_t(4)); }); });
(void)({ const Value t198041 = P14_82333; ({ const Value t198042[] = {TX(11106), Value(0.4), TX(2429), Value(0.4)}; invoke(t198041, NM(168), SITE(124928), t198042, uint32_t(4)); }); });
(void)({ const Value t198043 = P14_82333; ({ const Value t198044[] = {TX(11107), Value(0.4), TX(2429), Value(0.4)}; invoke(t198043, NM(168), SITE(124929), t198044, uint32_t(4)); }); });
(void)({ const Value t198045 = P14_82333; ({ const Value t198046[] = {TX(11108), Value(0.7), TX(1414), Value(0.9)}; invoke(t198045, NM(168), SITE(124930), t198046, uint32_t(4)); }); });
(void)({ const Value t198047 = P14_82333; ({ const Value t198048[] = {TX(11109), Value(0.7), TX(1414), Value(0.9)}; invoke(t198047, NM(168), SITE(124931), t198048, uint32_t(4)); }); });
return undefined;
}
// sp 119187
Value f14084(Value a2_82388, Value w_82389, Value P14_82386) { 
double q2_82390 = ((num(a2_82388) * M_PI) / 180.0); double c2_82391 = std::cos(q2_82390); double s2_82392 = std::sin(q2_82390); Value d_82394 = glue({TX(1625), f14085(4.0, 2.4, c2_82391, s2_82392), TX(2426), f14085(15.0, 1.5, c2_82391, s2_82392), TX(8303), f14085(18.0, 1.6, c2_82391, s2_82392), TX(190), f14085(19.4, 3.8, c2_82391, s2_82392), TX(2426), f14085(19.4, (-3.8), c2_82391, s2_82392), TX(8303), f14085(18.0, (-1.6), c2_82391, s2_82392), TX(190), f14085(15.0, (-1.5), c2_82391, s2_82392), TX(2426), f14085(4.0, (-2.4), c2_82391, s2_82392), TX(2427)});
(void)({ const Value t198731 = P14_82386; ({ const Value t198732[] = {d_82394, TX(2447)}; invoke(t198731, NM(166), SITE(125187), t198732, uint32_t(2)); }); });
(void)({ const Value t198733 = P14_82386; ({ const Value t198734[] = {d_82394, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t198733, NM(201), SITE(125188), t198734, uint32_t(4)); }); });
(void)({ const Value t198735 = P14_82386; ({ const Value t198736[] = {d_82394, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t198735, NM(168), SITE(125189), t198736, uint32_t(4)); }); });
(void)({ const Value t198737 = P14_82386; ({ const Value t198738[] = {glue({TX(1625), f14085(5.0, 0.0, c2_82391, s2_82392), TX(2426), f14085(16.0, 0.0, c2_82391, s2_82392)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t198737, NM(168), SITE(125190), t198738, uint32_t(4)); }); });
return undefined;
}
// rocker 120276
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82647 = c[0]; Value x_82648 = c[1]; Value y_82649 = c[2]; Value t200563 = c[3]; if (t200563.undef()) t200563 = Value(2.6); Value w_82650 = t200563; Value t200564 = c[4]; if (t200564.undef()) t200564 = Value(4.2); Value h4_82651 = t200564; Value t200565 = c[5]; if (t200565.undef()) t200565 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_82652 = t200565; 
(void)({ const Value t200566 = P14_82647; ({ const Value t200567[] = {({ const Value t200568[] = {x_82648, y_82649, w_82650, h4_82651, Value(0.3)}; call(G.box7_3621, undefined, t200568, uint32_t(5)); }), TX(1414)}; invoke(t200566, NM(166), SITE(125911), t200567, uint32_t(2)); }); });
(void)({ const Value t200569 = P14_82647; ({ const Value t200570[] = {({ const Value t200571[] = {x_82648, y_82649, w_82650, h4_82651, Value(0.3)}; call(G.box7_3621, undefined, t200571, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.85)}; invoke(t200569, NM(168), SITE(125912), t200570, uint32_t(4)); }); });
(void)({ const Value t200572 = P14_82647; ({ const Value t200573[] = {({ const Value t200574[] = {x_82648, y_82649, Value((num(w_82650) - 0.9)), Value((num(h4_82651) - 1.0)), Value(0.2)}; call(G.box7_3621, undefined, t200574, uint32_t(5)); }), Value((num(y_82649) - (num(h4_82651) / 2.0))), add(y_82649, Value((num(h4_82651) / 2.0))), listed({listed({Value(0.0), face4_82652, Value(0.5)}), listed({Value(0.5), face4_82652}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t200572, NM(201), SITE(125913), t200573, uint32_t(4)); }); });
return undefined;
}
// pale 123819
Value w14249(const Call& c) { (void)c;     Value P14_83591 = c[0]; 
return Value(less(({ Value t207116 = ({ Value t207115 = element(get(get(P14_83591, NM(117), SITE(128299)), NM(32), SITE(128300)), 0.0); add(t207115, element(get(get(P14_83591, NM(117), SITE(128301)), NM(32), SITE(128302)), 1.0)); }); add(t207116, element(get(get(P14_83591, NM(117), SITE(128303)), NM(32), SITE(128304)), 2.0)); }), Value(540.0), 1));
}
// T4 124541
Value f14372(double a3_84183, double b2_84184, double u_84185, Value d_84179, double C4_84180, double y_84164) { 
return listed({Value((num(d_84179) * ((18.0 + (a3_84183 * C4_84180)) + (b2_84184 * C4_84180)))), Value((((y_84164 + 34.0) - (a3_84183 * C4_84180)) + (b2_84184 * C4_84180))), Value(f14370(Value(u_84185)))});
}
// function 127221
Value w14626(const Call& c) { (void)c;   const double gust2_85539 = num(c.fn->held_()[0]); const Value here3_85504 = c.fn->held_()[1]; const Value fwd_85537 = c.fn->held_()[2]; const Value rgt_85538 = c.fn->held_()[3];  Value i_85598 = c[0]; 
return Value(((-gust2_85539) * ({ double t212371 = ({ Value t212368 = ({ const Value t212367 = get(here3_85504, NM(245), SITE(132218)); truthy(t212367) ? t212367 : Value(0.0); }); (num(t212368) * num(element(fwd_85537, i_85598))); }); (t212371 + ({ Value t212370 = ({ const Value t212369 = get(here3_85504, NM(91), SITE(132219)); truthy(t212369) ? t212369 : Value(0.0); }); (num(t212370) * num(element(rgt_85538, i_85598))); })); })));
}
// function 127422
Value w14642(const Call& c) { (void)c;   const Value l_85704 = c.fn->held_()[0]; const Value S37_85706 = c.fn->held_()[1]; const Value T4_85698 = c.fn->held_()[2]; const Value q2_85699 = c.fn->held_()[3];   
double d_85709 = Jmax(0.0, Jmin(100.0, ({ double t212648 = ({ Value t212646 = element(get(l_85704, NM(1649), SITE(132493)), 0.0); (num(t212646) * std::sin(num(get(S37_85706, NM(75), SITE(132494))))); }); (t212648 - ({ Value t212647 = element(get(l_85704, NM(1649), SITE(132495)), 2.0); (num(t212647) * std::cos(num(get(S37_85706, NM(75), SITE(132496))))); })); }))); Value e_85710 = ({ const Value t212649 = T4_85698; ({ const Value t212650[] = {add(get(q2_85699, NM(64), SITE(132497)), Value(d_85709)), Value(object())}; invoke(t212649, NM(6), SITE(132498), t212650, uint32_t(2)); }); }); double n3_85711 = (({ Value t212655 = get(({ const Value t212651 = T4_85698; ({ const Value t212652[] = {add(add(get(q2_85699, NM(64), SITE(132499)), Value(d_85709)), Value(6.0)), Value(object())}; invoke(t212651, NM(6), SITE(132500), t212652, uint32_t(2)); }); }), NM(33), SITE(132501)); (num(t212655) - num(get(({ const Value t212653 = T4_85698; ({ const Value t212654[] = {Value((num(add(get(q2_85699, NM(64), SITE(132502)), Value(d_85709))) - 6.0)), Value(object())}; invoke(t212653, NM(6), SITE(132503), t212654, uint32_t(2)); }); }), NM(33), SITE(132504)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_85710, NM(75), SITE(132505)))) * n3_85711)), Value(((-std::cos(num(get(e_85710, NM(75), SITE(132506))))) * n3_85711))});
}
// pump 127627
Value w14677(const Call& c) { (void)c;     Value p_85862 = c[0]; Value x_85863 = c[1]; Value y_85864 = c[2]; Value h4_85865 = c[3]; Value c2_85866 = c[4]; Value w_85867 = c[5]; 
double q2_85868 = (num(h4_85865) / 2.0);
(void)({ const Value t212953 = p_85862; ({ const Value t212954[] = {c2_85866, w_85867, Value((num(x_85863) - (q2_85868 * 0.62))), add(y_85864, Value(q2_85868)), add(x_85863, Value((q2_85868 * 0.3))), add(y_85864, Value(q2_85868))}; invoke(t212953, NM(204), SITE(132764), t212954, uint32_t(6)); }); });
(void)({ const Value t212955 = get(p_85862, NM(0), SITE(132765)); ({ const Value t212956[] = {Value((num(x_85863) - (q2_85868 * 0.5))), Value((num(y_85864) - q2_85868)), Value((q2_85868 * 0.68)), Value((q2_85868 * 2.0))}; invoke(t212955, NM(338), SITE(132766), t212956, uint32_t(4)); }); });
(void)({ const Value t212957 = p_85862; ({ const Value t212958[] = {c2_85866, w_85867, Value((num(x_85863) - (q2_85868 * 0.5))), Value((num(y_85864) - (q2_85868 * 0.2))), add(x_85863, Value((q2_85868 * 0.18))), Value((num(y_85864) - (q2_85868 * 0.2)))}; invoke(t212957, NM(204), SITE(132767), t212958, uint32_t(6)); }); });
(void)({ const Value t212959 = p_85862; ({ const Value t212960[] = {c2_85866, w_85867, add(x_85863, Value((q2_85868 * 0.18))), Value((num(y_85864) - (q2_85868 * 0.1))), add(x_85863, Value((q2_85868 * 0.5))), y_85864, add(x_85863, Value((q2_85868 * 0.5))), add(y_85864, Value((q2_85868 * 0.6))), add(x_85863, Value((q2_85868 * 0.82))), add(y_85864, Value((q2_85868 * 0.6))), add(x_85863, Value((q2_85868 * 0.82))), Value((num(y_85864) - (q2_85868 * 0.45))), add(x_85863, Value((q2_85868 * 0.45))), Value((num(y_85864) - (q2_85868 * 0.85)))}; invoke(t212959, NM(204), SITE(132768), t212960, uint32_t(14)); }); });
return undefined;
}
// units 128177
Value w14732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t213400 = get(self, NM(832), SITE(133148)); equal(t213400, ({ Value t213399 = get(G.U_107, NM(97), SITE(133149)); add(t213399, get(self, NM(179), SITE(133150))); })); })) {
return undefined;
}
(void)({ const Value t213402 = ({ Value t213401 = get(G.U_107, NM(97), SITE(133151)); add(t213401, get(self, NM(179), SITE(133152))); }); set(self, NM(832), t213402, SITE(133153)); t213402; });
bool mi_86119 = less(get(G.U_107, NM(117), SITE(133154)), Value(1.0), 0);
for (Walk t213403(get(self, NM(154), SITE(133155))); t213403.next();) { Value c2_86121 = t213403.now();
if (equal(get(c2_86121, NM(117), SITE(133156)), TX(4762))) {
{
const Value t213404 = listOf(get(c2_86121, NM(2972), SITE(133157))); Value a2_86122 = element(t213404, 0.0); Value b_86123 = element(t213404, 1.0); Value d_86124 = element(t213404, 2.0); Value e_86125 = element(t213404, 3.0);
(void)({ const Value t213405 = global(NM(2), SITE(133158)); ({ const Value t213406[] = {c2_86121, made(SHAPE(2040), {(mi_86119 ? d_86124 : a2_86122), (mi_86119 ? e_86125 : b_86123), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_86119 ? (equal(e_86125, Value(10.0)) ? 2.0 : 4.0) : (equal(b_86123, Value(40.0)) ? 4.0 : (truthy(get(c2_86121, NM(3177), SITE(133159))) ? 2.0 : 4.0))))})}; invoke(t213405, NM(406), SITE(133160), t213406, uint32_t(2)); }); });
}
}
}
Value s2_86120 = ({ const Value t213407 = get(self, NM(154), SITE(133161)); ({ const Value t213408[] = {Value(function(w14733, "", 1, {}, 2))}; invoke(t213407, NM(332), SITE(133162), t213408, uint32_t(1)); }); });
(void)({ const double t213409 = (mi_86119 ? 220.0 : 350.0); set(self, NM(504), Value(t213409), SITE(133163)); t213409; });
if (truthy(s2_86120)) {
(void)({ const Value t213410 = get(s2_86120, NM(600), SITE(133164)); set(self, NM(504), t213410, SITE(133165)); t213410; });
}
return undefined;
}
// w 128406
double f14754(double q2_86284, Value r_86273, Value kc_86277) { 
return ({ double t213769 = (num(r_86273) * q2_86284); Jmax(t213769, (0.7 / num(kc_86277))); });
}
// door 129270
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86726 = c[0]; 
Value I2_86727 = TX(13097); Value M7_86728 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t215046 = D9_86726; ({ const Value t215047[] = {I2_86727, M7_86728}; invoke(t215046, NM(201), SITE(134316), t215047, uint32_t(2)); }); });
(void)({ const Value t215048 = D9_86726; ({ const Value t215049[] = {I2_86727, Value(0.6), TX(2466), Value(0.85)}; invoke(t215048, NM(313), SITE(134317), t215049, uint32_t(4)); }); });
(void)({ const Value t215050 = D9_86726; ({ const Value t215051[] = {({ const Value t215052 = D9_86726; ({ const Value t215053[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t215052, NM(40), SITE(134318), t215053, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t215050, NM(166), SITE(134319), t215051, uint32_t(4)); }); });
(void)({ const Value t215054 = D9_86726; ({ const Value t215055[] = {TX(13098), Value(1.7), TX(1413), Value(1.0), Value(3.0)}; invoke(t215054, NM(168), SITE(134320), t215055, uint32_t(5)); }); });
(void)({ const Value t215056 = D9_86726; ({ const Value t215057[] = {TX(13099), Value(0.35), TX(1557), Value(0.5), Value(3.0)}; invoke(t215056, NM(168), SITE(134321), t215057, uint32_t(5)); }); });
(void)({ const Value t215058[] = {D9_86726, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3914, undefined, t215058, uint32_t(5)); });
(void)({ const Value t215059 = D9_86726; ({ const Value t215060[] = {TX(13100), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t215059, NM(166), SITE(134322), t215060, uint32_t(4)); }); });
(void)({ const Value t215061 = D9_86726; ({ const Value t215062[] = {TX(13101), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t215061, NM(168), SITE(134323), t215062, uint32_t(5)); }); });
{ double i_86729 = 0.0;
for (; (i_86729 < 6.0); (i_86729 = (i_86729 + 1.0))) {
(void)({ const Value t215064 = D9_86726; ({ const Value t215065[] = {listed({listed({Value(4.0), Value((30.0 + (i_86729 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_86729 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t215064, NM(168), SITE(134324), t215065, uint32_t(4)); }); });
} }
(void)({ const Value t215066 = D9_86726; ({ const Value t215067[] = {TX(13102), Value(0.4), TX(2466), Value(0.5)}; invoke(t215066, NM(313), SITE(134325), t215067, uint32_t(4)); }); });
return undefined;
}
// door 130195
Value w14901(const Call& c) { (void)c;     Value D9_86913 = c[0]; 
(void)({ const Value t216206 = D9_86913; ({ const Value t216207[] = {TX(13107), Value(0.4), TX(1414), Value(0.8)}; invoke(t216206, NM(168), SITE(134865), t216207, uint32_t(4)); }); });
{ double b_86914 = 4.0;
for (; (b_86914 < 60.0); (void)(b_86914 = (b_86914 + 7.0))) {
(void)({ const Value t216209 = D9_86913; ({ const Value t216210[] = {({ const Value t216211 = D9_86913; ({ const Value t216212[] = {Value(b_86914), Value(1.7), Value(0.5)}; invoke(t216211, NM(40), SITE(134866), t216212, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t216209, NM(166), SITE(134867), t216210, uint32_t(2)); }); });
} }
(void)({ const Value t216213 = D9_86913; ({ const Value t216214[] = {({ const Value t216215 = D9_86913; ({ const Value t216216[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t216215, NM(212), SITE(134868), t216216, uint32_t(5)); }); }), TX(1414)}; invoke(t216213, NM(166), SITE(134869), t216214, uint32_t(2)); }); });
(void)({ const Value t216217 = D9_86913; ({ const Value t216218[] = {TX(13265), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t216217, NM(168), SITE(134870), t216218, uint32_t(5)); }); });
(void)({ const Value t216219 = D9_86913; ({ const Value t216220[] = {TX(13266), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t216219, NM(313), SITE(134871), t216220, uint32_t(4)); }); });
(void)({ const Value t216221 = D9_86913; ({ const Value t216222[] = {({ const Value t216223 = D9_86913; ({ const Value t216224[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t216223, NM(212), SITE(134872), t216224, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216221, NM(166), SITE(134873), t216222, uint32_t(2)); }); });
(void)({ const Value t216225 = D9_86913; ({ const Value t216226[] = {({ const Value t216227 = D9_86913; ({ const Value t216228[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t216227, NM(212), SITE(134874), t216228, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t216225, NM(313), SITE(134875), t216226, uint32_t(4)); }); });
return undefined;
}
// constructor 130364
Value w14914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t216396[] = {call(G.sheet6_3933, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t216396, uint32_t(1), fresh); });
(void)({ Value t216398 = get(self, NM(64), SITE(134978)); ({ const Value t216397 = Value(function(w14915, "", 0, {}, 2)); set(t216398, NM(2435), t216397, SITE(134979)); t216397; }); });
return self;
}
// look 131276
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value o_87328 = c[0]; Value u_87329 = c[1]; 
return ({ const Value t217160[] = {o_87328, Value(G.STAND2_4002), Value((4.0 + std::sin((num(u_87329) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t217161[] = {Value((num(u_87329) - 0.5))}; call(G.ease9_3985, undefined, t217161, uint32_t(1)); }))))), TX(752), TX(752)}; call(G.pose2_4018, undefined, t217160, uint32_t(6)); });
}
// bow 131323
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value o_87351 = c[0]; Value u_87352 = c[1]; Value d_87353 = c[2]; 
double s2_87354 = ({ Value t217234 = ({ const Value t217232[] = {Value((num(u_87352) * 2.2))}; call(G.ease9_3985, undefined, t217232, uint32_t(1)); }); (num(t217234) * (1.0 - num(({ const Value t217233[] = {Value((((num(u_87352) - num(d_87353)) + 0.6) * 2.0))}; call(G.ease9_3985, undefined, t217233, uint32_t(1)); })))); });
(void)({ const Value t217235[] = {o_87351, Value((G.STAND2_4002 - (0.02 * s2_87354))), Value((58.0 * s2_87354)), Value((14.0 * s2_87354)), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217235, uint32_t(6)); });
(void)({ const Value t217237 = ({ const Value t217236[] = {element(o_87351, 9.0), Value((-0.2)), Value(s2_87354)}; call(G.mix13_3984, undefined, t217236, uint32_t(3)); }); put(o_87351, Value(9.0), t217237); t217237; });
(void)({ const Value t217239 = ({ const Value t217238[] = {element(o_87351, 11.0), Value(0.28), Value(s2_87354)}; call(G.mix13_3984, undefined, t217238, uint32_t(3)); }); put(o_87351, Value(11.0), t217239); t217239; });
(void)({ const Value t217241 = ({ const Value t217240[] = {element(o_87351, 12.0), Value((-0.28)), Value(s2_87354)}; call(G.mix13_3984, undefined, t217240, uint32_t(3)); }); put(o_87351, Value(12.0), t217241); t217241; });
return undefined;
}
// getUp 132255
Value w15070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_87621 = c[0]; 
return listed({({ const Value t218097[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3998), Value(34.0)}), listed({Value(0.44), Value(G.AN_3998), Value(6.0)}), TX(13287), TX(13287), Value(180.0)}; call(G.key3_4027, undefined, t218097, uint32_t(10)); }), ({ const Value t218098[] = {Value((0.45 / num(w_87621))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_3998), Value(0.0)}), listed({Value(0.3), Value(G.AN_3998), Value(0.0)}), TX(13283), TX(13287), Value(180.0)}; call(G.key3_4027, undefined, t218098, uint32_t(10)); }), ({ const Value t218099[] = {Value((1.0 / num(w_87621))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13283), TX(13283), Value(180.0)}; call(G.key3_4027, undefined, t218099, uint32_t(10)); }), ({ const Value t218100[] = {Value((1.6 / num(w_87621))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13283), TX(13284), Value(180.0)}; call(G.key3_4027, undefined, t218100, uint32_t(10)); }), ({ const Value t218101[] = {Value((2.1 / num(w_87621))), Value((-0.4)), Value(G.STAND2_4002), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_3998), Value(0.0)}), listed({Value(0.0), Value(G.AN_3998), Value(0.0)}), TX(2095), TX(2095), Value(180.0)}; call(G.key3_4027, undefined, t218101, uint32_t(10)); })});
}
// add 135199
Value w15308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_89186 = c[0]; 
double id_89187 = ({ const Value t222760 = G.D7_4105; const double t222762 = num(get(t222760, NM(474), SITE(140594))); const double t222763 = (t222762 + 1.0); set(t222760, NM(474), Value(t222763), SITE(140595)); t222762; }); Value from3_89188 = ({ const Value t222764[] = {get(G.D7_4105, NM(919), SITE(140596))}; call(G.pre_4101, undefined, t222764, uint32_t(1)); }); Value n3_89189 = ({ const Value t222769 = ({ const Value t222767 = ({ const Value t222766 = ({ const Value t222765 = name_89186; truthy(t222765) ? t222765 : TX(26); }); invoke(t222766, NM(1037), SITE(140597), nullptr, uint32_t(0)); }); ({ const Value t222768[] = {Value(0.0), Value(18.0)}; invoke(t222767, NM(197), SITE(140598), t222768, uint32_t(2)); }); }); truthy(t222769) ? t222769 : glue({TX(13377), Value((id_89187 + 1.0))}); });
for (Walk t222770(G.TAKE_4104); t222770.next();) { Value k_89190 = t222770.now();
{
Value v_89191 = ({ const Value t222771 = global(NM(3347), SITE(140599)); ({ const Value t222772[] = {add(from3_89188, k_89190)}; invoke(t222771, NM(3348), SITE(140600), t222772, uint32_t(1)); }); });
if (!looseEqual(v_89191, null)) {
(void)({ const Value t222773 = global(NM(3347), SITE(140601)); ({ const Value t222774[] = {add(({ const Value t222775[] = {Value(id_89187)}; call(G.pre_4101, undefined, t222775, uint32_t(1)); }), k_89190), v_89191}; invoke(t222773, NM(3350), SITE(140602), t222774, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222776 = get(G.D7_4105, NM(73), SITE(140603)); ({ const Value t222777[] = {made(SHAPE(2121), {Value(id_89187), n3_89189, ({ const Value t222778 = global(NM(491), SITE(140604)); invoke(t222778, NM(919), SITE(140605), nullptr, uint32_t(0)); })})}; invoke(t222776, NM(5), SITE(140606), t222777, uint32_t(1)); }); });
(void)({ const double t222779 = id_89187; set(G.D7_4105, NM(919), Value(t222779), SITE(140607)); t222779; });
(void)({ const Value t222780 = self; invoke(t222780, NM(54), SITE(140608), nullptr, uint32_t(0)); });
return Value(id_89187);
}
// function 136944
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value e_89797 = c[0]; 
return Value(({ Value t225485 = ({ const Value t225483[] = {e_89797, TX(168), TX(1887), TX(13572), TX(7508)}; call(G.at11_4146, undefined, t225483, uint32_t(5)); }); (num(t225485) * num(({ Value t225484 = get(e_89797, NM(300), SITE(143022)); add(t225484, Value((0.3 * num(get(e_89797, NM(3473), SITE(143023)))))); }))); }));
}
// function 137206
Value w15759(const Call& c) { (void)c;     Value e_90000 = c[0]; 
return Value((({ Value t226736 = ({ Value t226733 = ({ Value t226732 = get(e_90000, NM(3473), SITE(143615)); add(t226732, Value((0.5 * num(get(e_90000, NM(3472), SITE(143616)))))); }); add(t226733, Value((0.3 * num(get(e_90000, NM(300), SITE(143617)))))); }); (num(t226736) * num(({ const Value t226734 = e_90000; ({ const Value t226735[] = {Value(125.0), Value(250.0)}; invoke(t226734, NM(374), SITE(143618), t226735, uint32_t(2)); }); }))); }) * 1.2));
}
// function 137231
Value w15782(const Call& c) { (void)c;     Value e_90023 = c[0]; 
return Value((({ double t226876 = ({ double t226874 = (num(({ const Value t226870 = e_90023; ({ const Value t226871[] = {TX(1743)}; invoke(t226870, NM(6), SITE(143695), t226871, uint32_t(1)); }); })) * 1.3); (t226874 + (0.3 * num(({ const Value t226872 = e_90023; ({ const Value t226873[] = {TX(1887), TX(79)}; invoke(t226872, NM(6), SITE(143696), t226873, uint32_t(2)); }); })))); }); (t226876 * num(({ Value t226875 = get(e_90023, NM(231), SITE(143697)); add(t226875, get(e_90023, NM(3473), SITE(143698))); }))); }) * 0.7));
}
// function 137289
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value e_90081 = c[0]; 
return Value(({ double t227291 = ({ double t227288 = ({ Value t227285 = ({ const Value t227282[] = {get(e_90081, NM(84), SITE(143926)), Value(25.0), Value(31.0)}; call(G.up4_4166, undefined, t227282, uint32_t(3)); }); (num(t227285) * num(({ const Value t227283 = e_90081; ({ const Value t227284[] = {Value(15.0), Value(28.0)}; invoke(t227283, NM(357), SITE(143927), t227284, uint32_t(2)); }); }))); }); (t227288 * num(({ const Value t227286 = e_90081; ({ const Value t227287[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t227286, NM(374), SITE(143928), t227287, uint32_t(3)); }); }))); }); (t227291 * num(({ const Value t227289 = e_90081; ({ const Value t227290[] = {TX(79), TX(1887), TX(1835)}; invoke(t227289, NM(6), SITE(143929), t227290, uint32_t(3)); }); }))); }));
}
// function 137289
Value w15843(const Call& c) { (void)c;     Value e_90084 = c[0]; 
return ({ const Value t227305 = e_90084; ({ const Value t227306[] = {TX(192)}; invoke(t227305, NM(6), SITE(143938), t227306, uint32_t(1)); }); });
}
// thunder 137679
Value w15909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228140 = c[0]; if (t228140.undef()) t228140 = Value(0.0); Value wait_90282 = t228140; 
(void)({ const Value t228141 = get(self, NM(1873), SITE(144683)); ({ const Value t228142[] = {made(SHAPE(2160), {add(get(self, NM(104), SITE(144684)), wait_90282), Value(function(w15910, "do", 0, {self}, 2))})}; invoke(t228141, NM(5), SITE(144685), t228142, uint32_t(1)); }); });
return undefined;
}
// function 138392
Value w15986(const Call& c) { (void)c;   const Value H6_90581 = c.fn->held_()[0]; const double few_90585 = num(c.fn->held_()[1]);  Value k2_90600 = c[0]; 
return Value(equal(element(element(H6_90581, k2_90600), 0.0), Value(few_90585)));
}
// on13 139350
Value w16082(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn4_90995 = c.fn->held_()[0];   
return Value(equal(turn4_90995, get(self, NM(341), SITE(147102))));
}
// function 139446
Value w16110(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_91081 = c.fn->held_()[0];  Value q2_91089 = c[0]; 
return lengthOf(({ const Value t230865 = self; ({ const Value t230866[] = {q2_91089, fig_91081}; invoke(t230865, NM(1180), SITE(147253), t230866, uint32_t(2)); }); }), SITE(147254));
}
// function 140205
Value w16186(const Call& c) { (void)c;   const Value now3_91403 = c.fn->held_()[0];  Value n3_91431 = c[0]; 
return ({ const Value t231863 = now3_91403; ({ const Value t231864[] = {Value(function(w16187, "", 2, {n3_91431}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t231863, NM(478), SITE(148125), t231864, uint32_t(2)); }); });
}
// q2 142286
Value f16379(Value text2_92412, Value cls_92413, Value first3_92414, bool rest5_92407, Value n3_92404) { if (missing(first3_92414)) first3_92414 = Value(true); 
return ({ const Value t234702 = global(NM(2), SITE(150935)); ({ const Value t234703[] = {listed({text2_92412, glue({cls_92413, TX(13776), ((rest5_92407 && !equal(({ Value t234705; t234705 = ({ const Value t234706 = n3_92404; if (t234706.none()) goto L234704; get(t234706, NM(117), SITE(150936)); }); L234704: t234705; }), TX(196))) ? TX(13777) : TX(26))})}), made(SHAPE(2282), {first3_92414})}; invoke(t234702, NM(406), SITE(150937), t234703, uint32_t(2)); }); });
}
// yes 142920
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t235552 = ({ const Value t235551 = self; invoke(t235551, NM(3644), SITE(151871), nullptr, uint32_t(0)); }); equal(t235552, get(G.NAMES10_4303, NM(3642), SITE(151872))); }) ? 1.0 : 0.0));
}
// die 144109
Value w16546(const Call& c) { (void)c;     Value a2_92921 = c[0]; Value b_92922 = c[1]; Value c2_92923 = c[2]; 
double h4_92924 = double(i32(({ double t236093 = ({ double t236092 = (num(a2_92921) * 374761393.0); (t236092 + (num(b_92922) * 668265263.0)); }); (t236093 + (num(c2_92923) * 2147483647.0)); })) | i32(0.0));
(void)(h4_92924 = Jimul(({ double t236094 = h4_92924; double(i32(t236094) ^ i32(double(u32(h4_92924) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t236095 = h4_92924; double(i32(t236095) ^ i32(double(u32(h4_92924) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// person5 144218
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92980 = c[0]; Value id_92981 = c[1]; 
return ({ const Value t236210 = ({ const Value t236204 = element(G.RIVALS_4387, id_92981); truthy(t236204) ? t236204 : ({ Value t236201; t236201 = ({ const Value t236203 = ({ const Value t236202 = get(s2_92980, NM(1934), SITE(152398)); if (t236202.none()) goto L236200; get(t236202, NM(1382), SITE(152399)); }); if (t236203.none()) goto L236200; element(t236203, id_92981); }); L236200: t236201; }); }); truthy(t236210) ? t236210 : ({ const Value t236208 = ({ const Value t236207 = ({ const Value t236205 = global(NM(2), SITE(152400)); ({ const Value t236206[] = {get(s2_92980, NM(1871), SITE(152401))}; invoke(t236205, NM(1277), SITE(152402), t236206, uint32_t(1)); }); }); invoke(t236207, NM(618), SITE(152403), nullptr, uint32_t(0)); }); ({ const Value t236209[] = {Value(function(w16574, "", 1, {id_92981}, 2))}; invoke(t236208, NM(332), SITE(152404), t236209, uint32_t(1)); }); }); });
}
// told2 144288
Value w16595(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93019 = c[0]; 
return ({ const Value t236281[] = {Value(((num(({ const Value t236282 = get(car3_93019, NM(1900), SITE(152444)); truthy(t236282) ? t236282 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4329, undefined, t236281, uint32_t(1)); });
}
// text 144674
Value w16637(const Call& c) { Globals& G = *now_; (void)c;     Value r_93091 = c[0]; 
return glue({({ const Value t236431[] = {({ const Value t236432[] = {r_93091}; call(G.he_4395, undefined, t236432, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236431, uint32_t(1)); }), TX(13919), ({ const Value t236433[] = {({ const Value t236434[] = {r_93091}; call(G.he_4395, undefined, t236434, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236433, uint32_t(1)); }), TX(13920)});
}
// ok 144683
Value w16656(const Call& c) { (void)c;     Value s2_93103 = c[0]; 
return ({ const bool t236450 = less(get(s2_93103, NM(864), SITE(152569)), Value(300.0), 1); !t236450 ? Value(t236450) : lengthOf(get(s2_93103, NM(1375), SITE(152570)), SITE(152571)); });
}
// title 144686
Value w16667(const Call& c) { (void)c;      
return TX(13942);
}
// ok 144689
Value w16676(const Call& c) { (void)c;     Value s2_93111 = c[0]; 
return ({ const Value t236463 = get(s2_93111, NM(1375), SITE(152583)); ({ const Value t236464[] = {Value(function(w16677, "", 1, {s2_93111}, 2))}; invoke(t236463, NM(8), SITE(152584), t236464, uint32_t(1)); }); });
}
// jobShow 144741
Value w16708(const Call& c) { (void)c;     Value s2_93134 = c[0]; 
return ({ const Value t236500 = get(s2_93134, NM(1015), SITE(152624)); truthy(t236500) ? t236500 : null; });
}
// function 144863
Value w16727(const Call& c) { (void)c;   const Value id_93170 = c.fn->held_()[0];  Value x_93178 = c[0]; 
return Value(({ Value t236630 = get(x_93178, NM(1), SITE(152722)); equal(t236630, Value(num(id_93170))); }));
}
// function 145310
Value w16777(const Call& c) { (void)c;   const Value c2_93336 = c.fn->held_()[0];  Value g_93340 = c[0]; 
return Value(({ Value t237477 = get(g_93340, NM(910), SITE(153321)); !equal(t237477, get(c2_93336, NM(1), SITE(153322))); }));
}
// fits 145590
Value w16806(const Call& c) { Globals& G = *now_; (void)c;     Value i_93412 = c[0]; 
return Value(equal(get(element(G.CARS4_4344, i_93412), NM(9), SITE(153497)), TX(2441)));
}
// function 146678
Value w16888(const Call& c) { (void)c;     Value c2_93573 = c[0]; 
return get(c2_93573, NM(1), SITE(154087));
}
// function 146747
Value w16916(const Call& c) { Globals& G = *now_; (void)c;     const Value t238476 = listOf(c[0]); Value k_93648 = element(t238476, 0.0); Value v_93649 = element(t238476, 1.0); 
return listed({({ const Value t238477[] = {k_93648}; call(G.cap2_4397, undefined, t238477, uint32_t(1)); }), ({ const Value t238478[] = {v_93649}; call(G.plus_4402, undefined, t238478, uint32_t(1)); })});
}
// function 146822
Value w16984(const Call& c) { (void)c;     Value x_93764 = c[0]; Value k_93765 = c[1]; 
return listed({add(k_93765, Value(1.0)), get(x_93764, NM(18), SITE(154948)), get(x_93764, NM(1930), SITE(154949)), get(x_93764, NM(1961), SITE(154950))});
}
// function 148236
Value w17149(const Call& c) { (void)c;     Value c2_94195 = c[0]; 
return ({ const Value t240211 = c2_94195; ({ const Value t240212[] = {TX(3526), Value(function(w17150, "", 1, {c2_94195}, 2))}; invoke(t240211, NM(2107), SITE(156315), t240212, uint32_t(2)); }); });
}
// cat 148422
Value w17202(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4662;
}
// function 149021
Value w17260(const Call& c) { (void)c;   const Value id_94395 = c.fn->held_()[0];  Value z_94400 = c[0]; 
return Value(equal(element(z_94400, 0.0), id_94395));
}
// LOW 149636
Value w17395(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4730);
}
// weeks 149654
Value w17413(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4757;
}
// function 150797
Value w17520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94967 = c[0]; 
const Value t242254 = c2_94967; needObject(t242254); Value P14_94968 = get(t242254, NM(614), SITE(157811)); Value V3_94969 = get(t242254, NM(2101), SITE(157812)); Value X_94970 = get(t242254, NM(90), SITE(157813)); Value s2_94971 = get(t242254, NM(64), SITE(157814)); Value t_94972 = get(t242254, NM(104), SITE(157815)); Value tube7_94973 = ({ const Value t242255[] = {get(P14_94968, NM(186), SITE(157816)), TX(3942)}; call(G.has7_4737, undefined, t242255, uint32_t(2)); }); double o_94974 = (truthy(get(s2_94971, NM(3748), SITE(157818))) ? 0.0 : (truthy(get(s2_94971, NM(2109), SITE(157817))) ? ((std::sin((num(t_94972) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_94973)) {
{
for (Walk t242256(listed({Value((num(get(P14_94968, NM(110), SITE(157819))) - 1.15)), add(get(P14_94968, NM(110), SITE(157820)), Value(1.15))})); t242256.next();) { Value m3_94975 = t242256.now();
(void)({ const Value t242257 = get(c2_94967, NM(584), SITE(157821)); ({ const Value t242258[] = {({ const Value t242259[] = {m3_94975}; call(X_94970, undefined, t242259, uint32_t(1)); }), Value(({ Value t242261 = get(V3_94969, NM(67), SITE(157822)); (num(t242261) - ({ double t242260 = (G.HIGH7_4729 - 0.06); (t242260 * num(get(V3_94969, NM(117), SITE(157823)))); })); })), Value(function(w17521, "", 1, {Value(o_94974)}, 2))}; invoke(t242257, NM(6), SITE(157824), t242258, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t242262 = get(c2_94967, NM(584), SITE(157825)); ({ const Value t242263[] = {({ const Value t242264[] = {get(P14_94968, NM(225), SITE(157826))}; call(X_94970, undefined, t242264, uint32_t(1)); }), Value(({ Value t242266 = get(V3_94969, NM(67), SITE(157827)); (num(t242266) - ({ double t242265 = G.HIGH7_4729; (t242265 * num(get(V3_94969, NM(117), SITE(157828)))); })); })), Value(function(w17522, "", 1, {Value(o_94974), t_94972, s2_94971}, 2))}; invoke(t242262, NM(6), SITE(157829), t242263, uint32_t(3)); }); });
return undefined;
}
// function 151323
Value w17624(const Call& c) { (void)c;   const Value day17_95203 = c.fn->held_()[0];  Value p3_95217 = c[0]; 
(void)({ const Value t242995 = p3_95217; ({ const Value t242996[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_95203, Value(0.5), 1) ? TX(15014) : TX(15015)), Value(0.0)}; invoke(t242995, NM(584), SITE(158348), t242996, uint32_t(3)); }); });
(void)({ const Value t242997 = p3_95217; ({ const Value t242998[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3854), Value(0.0)}; invoke(t242997, NM(108), SITE(158349), t242998, uint32_t(6)); }); });
return undefined;
}
// function 151801
Value w17715(const Call& c) { (void)c;     Value p3_95459 = c[0]; 
return f5218(p3_95459, made(SHAPE(2450), {Value(0.0)}));
}
// function 153320
Value w17818(const Call& c) { (void)c;     Value c2_95743 = c[0]; 
return get(get(c2_95743, NM(404), SITE(159074)), NM(910), SITE(159075));
}
// back 154537
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245858 = null; set(self, NM(484), t245858, SITE(160668)); t245858; });
return undefined;
}
// engineOf 154957
Value w18096(const Call& c) { Globals& G = *now_; (void)c;     Value k_96532 = c[0]; 
return ({ Value t246715; t246715 = ({ const Value t246716 = element(G.KITS_163, k_96532); if (t246716.none()) goto L246714; get(t246716, NM(1817), SITE(161515)); }); L246714: t246715; });
}
// function 155012
Value w18114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now3_96556 = c.fn->held_()[0];  Value r_96557 = c[0]; 
return glue({TX(15220), r_96557, TX(13456), Value(equal(r_96557, now3_96556)), TX(13474), (truthy(({ const Value t246833 = get(self, NM(957), SITE(161634)); !truthy(t246833) ? t246833 : Value(!equal(r_96557, get(self, NM(957), SITE(161635)))); })) ? TX(13475) : TX(26)), TX(15221), element(G.ROOM12_4902, r_96557), TX(4440), element(G.SHORT3_4903, r_96557), TX(4477)});
}
// sky 155876
Value w18260(const Call& c) { Globals& G = *now_; (void)c;     Value p_96920 = c[0]; Value b_96921 = c[1]; 
return ({ const Value t247679 = p_96920; ({ const Value t247680[] = {element(b_96921, 0.0), Value(G.DEEP5_4975), Value(({ Value t247681 = element(b_96921, 1.0); (num(t247681) - num(element(b_96921, 0.0))); })), Value(({ double t247682 = G.HIGH8_4974; (t247682 - G.DEEP5_4975); })), ({ const Value t247683 = p_96920; ({ const Value t247684[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_4974), listed({Value(0.0), TX(15300)}), listed({Value(0.5), TX(15301)}), listed({Value(1.0), TX(15302)})}; invoke(t247683, NM(201), SITE(162339), t247684, uint32_t(7)); }); }), Value(0.0)}; invoke(t247679, NM(108), SITE(162340), t247680, uint32_t(6)); }); });
}
// function 155885
Value w18263(const Call& c) { Globals& G = *now_; (void)c;   const Value p_96932 = c.fn->held_()[0]; const Value r_96936 = c.fn->held_()[1]; const Value a2_96934 = c.fn->held_()[2]; const Value y_96935 = c.fn->held_()[3];   
(void)({ const Value t247702 = get(p_96932, NM(0), SITE(162345)); invoke(t247702, NM(141), SITE(162346), nullptr, uint32_t(0)); });
{ double i_96937 = 0.0;
for (; (i_96937 <= 28.0); (i_96937 = (i_96937 + 1.0))) {
{
double e_96938 = ({ double t247704 = (i_96937 / 28.0); (t247704 * num(G.TAU80_4966)); }); double q2_96939 = (num(r_96936) * ({ double t247705 = (1.0 + (0.12 * std::sin(num(add(Value((e_96938 * 3.0)), a2_96934))))); (t247705 + (0.07 * std::sin(((e_96938 * 5.0) + (num(r_96936) * 9.0))))); }));
(void)({ const Value t247706 = get(p_96932, NM(0), SITE(162347)); ({ const Value t247707[] = {add(a2_96934, Value((std::cos(e_96938) * q2_96939))), add(y_96935, Value(((std::sin(e_96938) * q2_96939) * 0.13)))}; invoke(t247706, NM(147), SITE(162348), t247707, uint32_t(2)); }); });
}
} }
(void)({ const Value t247708 = get(p_96932, NM(0), SITE(162349)); invoke(t247708, NM(146), SITE(162350), nullptr, uint32_t(0)); });
(void)({ const Value t247709 = TX(15305); set(get(p_96932, NM(0), SITE(162351)), NM(49), t247709, SITE(162352)); t247709; });
(void)({ const Value t247710 = get(p_96932, NM(0), SITE(162353)); invoke(t247710, NM(143), SITE(162354), nullptr, uint32_t(0)); });
return undefined;
}
// live 156158
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value p_97090 = c[0]; Value c2_97091 = c[1]; 
const Value t248061 = c2_97091; needObject(t248061); Value t_97092 = get(t248061, NM(104), SITE(162493)); Value T4_97093 = get(t248061, NM(809), SITE(162494)); Value L2_97094 = ({ const Value t248062 = G.barn_5004; ({ const Value t248063[] = {c2_97091}; invoke(t248062, NM(241), SITE(162495), t248063, uint32_t(1)); }); }); Value car3_97095 = ({ const Value t248065 = c2_97091; Value t248064 = get(t248065, NM(910), SITE(162496)); if (!truthy(t248064)) { t248064 = ({ const Value t248066 = construct(G.ShopCar_4592, nullptr, uint32_t(0)); ({ const Value t248067[] = {get(get(get(c2_97091, NM(766), SITE(162498)), NM(1922), SITE(162499)), NM(92), SITE(162500)), get(get(get(c2_97091, NM(766), SITE(162501)), NM(1922), SITE(162502)), NM(1002), SITE(162503)), ({ const Value t248073 = ({ Value t248069; t248069 = ({ const Value t248070 = get(c2_97091, NM(766), SITE(162504)); const Value t248071 = get(t248070, NM(3233), SITE(162505)); if (t248071.none()) goto L248068; ({ const Value t248072[] = {get(get(get(c2_97091, NM(766), SITE(162506)), NM(1922), SITE(162507)), NM(92), SITE(162508))}; call(t248071, t248070, t248072, uint32_t(1)); }); }); L248068: t248069; }); truthy(t248073) ? t248073 : Value(object()); })}; invoke(t248066, NM(162), SITE(162509), t248067, uint32_t(3)); }); }); set(t248065, NM(910), t248064, SITE(162497)); } t248064; }); double u_97096 = Jpow(num(({ const Value t248074[] = {t_97092, Value((G.PULL_4992 + 0.1)), Value((G.PULL_4992 + 1.35))}; call(G.st_4971, undefined, t248074, uint32_t(3)); })), 1.25); Value run9_97097 = get(c2_97091, NM(311), SITE(162510)); Value turn4_97098 = get(c2_97091, NM(3807), SITE(162511)); double jolt_97099 = (truthy(turn4_97098) ? ({ double t248075 = (std::sin((num(T4_97093) * 46.0)) * 0.006); (t248075 + (std::sin((num(T4_97093) * 31.0)) * 0.004)); }) : (truthy(run9_97097) ? ({ double t248077 = (std::sin((num(T4_97093) * 83.0)) * 0.0022); (t248077 * (1.0 + (2.5 * std::exp(((-num(({ const Value t248076 = get(c2_97091, NM(2033), SITE(162512)); truthy(t248076) ? t248076 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t248078 = p_97090; ({ const Value t248079[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t248080 = G.D1_4997; (t248080 - G.D0_4996); })), Value((({ double t248081 = G.DH_4998; (t248081 - G.FLOOR2_4999); }) + 0.0)), Value(function(w18290, "", 1, {t_97092, Value(jolt_97099), car3_97095, c2_97091, Value(u_97096), T4_97093, L2_97094}, 2))}; invoke(t248078, NM(262), SITE(162513), t248079, uint32_t(5)); }); });
(void)({ const Value t248082[] = {p_97090, c2_97091, Value(true)}; call(G.hens_5003, undefined, t248082, uint32_t(3)); });
return undefined;
}
// function 156365
Value w18327(const Call& c) { Globals& G = *now_; (void)c;   const double g_97254 = num(c.fn->held_()[0]); const Value q2_97251 = c.fn->held_()[1];  Value p2_97255 = c[0]; 
(void)({ const Value t248426 = p2_97255; ({ const Value t248427[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2366), Value(double(i32((236.0 * g_97254)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_97254)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_97254)) | i32(0.0))), TX(76)}), G.INK17_4967, Value(0.012)}; invoke(t248426, NM(584), SITE(162708), t248427, uint32_t(4)); }); });
(void)({ const Value t248428 = p2_97255; ({ const Value t248429[] = {get(q2_97251, NM(457), SITE(162709)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2366), Value(double(i32((90.0 * g_97254)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_97254)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_97254)) | i32(0.0))), TX(76)})}; invoke(t248428, NM(104), SITE(162710), t248429, uint32_t(5)); }); });
return undefined;
}
// function 156843
Value w18381(const Call& c) { (void)c;   const Value t_97418 = c.fn->held_()[0];  const Value t249090 = listOf(c[0]); Value a2_97421 = element(t249090, 0.0); Value d_97422 = element(t249090, 1.0); 
return Value((less(t_97418, a2_97421, 3) && less(t_97418, add(a2_97421, d_97422), 0)));
}
// function 157415
Value w18443(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_97777 = num(c.fn->held_()[0]); const double mouth2_97780 = num(c.fn->held_()[1]); const double rot_97778 = num(c.fn->held_()[2]);  Value p_97806 = c[0]; 
return ({ const Value t250031 = p_97806; ({ const Value t250032[] = {Value(0.0), Value(0.0), Value(function(w18444, "", 1, {Value(h4_97777), Value(mouth2_97780), self}, 2)), Value(rot_97778)}; invoke(t250031, NM(410), SITE(164064), t250032, uint32_t(4)); }); });
}
// count 158054
Value w18536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t250779 = get(self, NM(212), SITE(164623)); ({ const bool t250778 = !truthy(get(self, NM(903), SITE(164622))); set(t250779, NM(2285), Value(t250778), SITE(164624)); t250778; }); });
return undefined;
}
// function 158755
Value w18632(const Call& c) { (void)c;      
return Value(0.0);
}
// heardshop 158781
Value w18637(const Call& c) { (void)c;     Value q2_98560 = c[0]; 
return made(SHAPE(2575), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4153), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2711), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(683), Value((-3.0)), Value(0.3)})}), Value(function(w18638, "back", 3, {}, 2)), Value(function(w18641, "live", 2, {q2_98560}, 2))});
}
// function 159083
Value w18690(const Call& c) { (void)c;     Value p2_98697 = c[0]; 
(void)({ const Value t252183 = p2_98697; ({ const Value t252184[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(4884)}; invoke(t252183, NM(94), SITE(165294), t252184, uint32_t(4)); }); });
(void)({ const Value t252185 = p2_98697; ({ const Value t252186[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6492), Value(0.035)}; invoke(t252185, NM(223), SITE(165295), t252186, uint32_t(3)); }); });
(void)({ const Value t252187 = p2_98697; ({ const Value t252188[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6492)}; invoke(t252187, NM(108), SITE(165296), t252188, uint32_t(5)); }); });
(void)({ const Value t252189 = p2_98697; ({ const Value t252190[] = {Value((-0.3)), Value(0.03), Value(function(w18691, "", 1, {}, 2))}; invoke(t252189, NM(410), SITE(165297), t252190, uint32_t(3)); }); });
return undefined;
}
// quiet 159848
Value w18831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(81), SITE(165844)))) {
{
(void)({ const Value t253204 = null; set(self, NM(81), t253204, SITE(165845)); t253204; });
(void)({ Value t253206; t253206 = ({ const Value t253207 = get(self, NM(3339), SITE(165846)); const Value t253208 = get(t253207, NM(1896), SITE(165847)); if (t253208.none()) goto L253205; ({ const Value t253209[] = {null}; call(t253208, t253207, t253209, uint32_t(1)); }); }); L253205: t253206; });
}
}
return undefined;
}
// function 160281
Value w18939(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_99240 = c.fn->held_()[0]; const Value c2_99239 = c.fn->held_()[1]; const bool shift_99243 = truthy(c.fn->held_()[2]);  const Value t254116 = listOf(c[0]); Value n3_99246 = element(t254116, 0.0); Value t_99247 = element(t254116, 1.0); 
return glue({TX(16066), (truthy(keys3_99240) ? TX(26) : ({ const Value t254117 = self; ({ const Value t254118[] = {n3_99246, c2_99239, Value(shift_99243)}; invoke(t254117, NM(3837), SITE(166824), t254118, uint32_t(3)); }); })), TX(14631), t_99247, TX(16102)});
}
// function 160298
Value w18946(const Call& c) { (void)c;   const Value own8_99272 = c.fn->held_()[0];  Value f3_99274 = c[0]; 
return Value((!truthy(({ const Value t254159 = own8_99272; ({ const Value t254160[] = {({ const Value t254161 = element(f3_99274, 0.0); invoke(t254161, NM(1908), SITE(166875), nullptr, uint32_t(0)); })}; invoke(t254159, NM(10), SITE(166876), t254160, uint32_t(1)); }); })) || !truthy(({ const Value t254162 = regex(TX(16167), ""); ({ const Value t254163[] = {element(f3_99274, 1.0)}; invoke(t254162, NM(196), SITE(166877), t254163, uint32_t(1)); }); }))));
}
// phase 161355
Value w19085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255029 = get(get(G.host3_5156, NM(919), SITE(167708)), NM(1717), SITE(167709)); truthy(t255029) ? t255029 : Value(0.0); });
}
// fixed2 161649
Value w19133(const Call& c) { Globals& G = *now_; (void)c;     Value k_99481 = c[0]; 
return ({ const bool t255218 = !!truthy(get(G.S36_5175, NM(2191), SITE(167897))); !t255218 ? Value(t255218) : ({ const Value t255217 = ({ const Value t255208 = listed({TX(4463), TX(2401), TX(2646), TX(16331), TX(3113)}); ({ const Value t255209[] = {k_99481}; invoke(t255208, NM(249), SITE(167898), t255209, uint32_t(1)); }); }); truthy(t255217) ? t255217 : ({ const Value t255216 = ({ const Value t255210 = k_99481; ({ const Value t255211[] = {TX(16332)}; invoke(t255210, NM(331), SITE(167899), t255211, uint32_t(1)); }); }); !truthy(t255216) ? t255216 : Value(!truthy(({ const Value t255212 = G.OURS3_5296; ({ const Value t255213[] = {({ const Value t255214 = k_99481; ({ const Value t255215[] = {Value(5.0)}; invoke(t255214, NM(197), SITE(167900), t255215, uint32_t(1)); }); })}; invoke(t255212, NM(249), SITE(167901), t255213, uint32_t(1)); }); }))); }); }); });
}
// padPut 161739
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value o_99582 = c[0]; 
Value c2_99583 = ({ Obj* t255590 = object(3); copyInto(t255590, ({ const Value t255591 = G.store4_4106; ({ const Value t255592[] = {TX(84), Value(object())}; invoke(t255591, NM(159), SITE(168270), t255592, uint32_t(2)); }); })); copyInto(t255590, o_99582); t255590->put(NM(150), Value(2.0)); Value{t255590}; }); Value base9_99584 = ({ const Value t255593[] = {get(c2_99583, NM(2281), SITE(168271)), ({ const Value t255594[] = {c2_99583}; call(G.feet2_5332, undefined, t255594, uint32_t(1)); })}; call(G.layout3_4311, undefined, t255593, uint32_t(2)); });
if (truthy(get(c2_99583, NM(41), SITE(168272)))) {
(void)({ const Value t255601 = ({ const Value t255595 = global(NM(2), SITE(168273)); ({ const Value t255596[] = {({ const Value t255599 = ({ const Value t255597 = global(NM(2), SITE(168274)); ({ const Value t255598[] = {get(c2_99583, NM(41), SITE(168275))}; invoke(t255597, NM(3), SITE(168276), t255598, uint32_t(1)); }); }); ({ const Value t255600[] = {Value(function(w19194, "", 1, {base9_99584}, 2))}; invoke(t255599, NM(4), SITE(168277), t255600, uint32_t(1)); }); })}; invoke(t255595, NM(1065), SITE(168278), t255596, uint32_t(1)); }); }); set(c2_99583, NM(41), t255601, SITE(168279)); t255601; });
}
(void)({ const Value t255602 = G.store4_4106; ({ const Value t255603[] = {TX(84), c2_99583}; invoke(t255602, NM(162), SITE(168280), t255603, uint32_t(2)); }); });
(void)f5707();
return undefined;
}
// only 161754
Value w19196(const Call& c) { (void)c;     Value o_99590 = c[0]; Value l_99591 = c[1]; 
return ({ const Value t255612 = global(NM(2), SITE(168284)); ({ const Value t255613[] = {({ const Value t255614 = l_99591; ({ const Value t255615[] = {Value(function(w19197, "", 1, {o_99590}, 2))}; invoke(t255614, NM(41), SITE(168285), t255615, uint32_t(1)); }); })}; invoke(t255612, NM(1065), SITE(168286), t255613, uint32_t(1)); }); });
}
// function 161911
Value w19236(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5343 = Value(0.0));
if (equal(G.sheet8_5305, TX(4159))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// saved 162222
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value i_99654 = c[0]; 
return ({ const Value t256013 = G.store4_4106; ({ const Value t256014[] = {add(TX(13492), i_99654), Value(object())}; invoke(t256013, NM(159), SITE(168630), t256014, uint32_t(2)); }); });
}
// chips 163023
Value w19366(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2644), {get(G.CHIP_126, NM(255), SITE(168902)), (equal(get(G.S36_5175, NM(1000), SITE(168905)), TX(15)) ? get(G.strip3_5167, NM(1453), SITE(168903)) : get(G.tour_5348, NM(1453), SITE(168904))), ({ Value t256335; t256335 = ({ const Value t256336 = (equal(get(G.S36_5175, NM(1000), SITE(168908)), TX(15)) ? get(G.strip3_5167, NM(1453), SITE(168906)) : get(G.tour_5348, NM(1453), SITE(168907))); if (t256336.none()) goto L256334; get(t256336, NM(1369), SITE(168909)); }); L256334: t256335; }), ({ const Value t256337 = Value(function(w19367, "", 1, {}, 2)); ({ const Value t256338[] = {(equal(get(G.S36_5175, NM(1000), SITE(168910)), TX(15)) ? G.strip3_5167 : G.tour_5348)}; call(t256337, undefined, t256338, uint32_t(1)); }); })});
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f42, "townfolk.js:62 poly2"},
{(const void*)f210, "alpsview.js:108 crest2"},
{(const void*)f330, "road.js:25 placeName"},
{(const void*)w348, "road.js:42 function"},
{(const void*)w390, "road.js:192 function"},
{(const void*)f432, "roadfine.js:77 tubes"},
{(const void*)f483, "lampmap.js:10 high"},
{(const void*)w498, "figure.js:152 function"},
{(const void*)f504, "figure.js:156 leg3"},
{(const void*)w751, "stationroom.js:100 function"},
{(const void*)w866, "stationlocal.js:57 function"},
{(const void*)w1031, "stationlocal.js:159 function"},
{(const void*)w1125, "stationwild.js:43 function"},
{(const void*)w1396, "stationmoon.js:31 function"},
{(const void*)w1442, "stationlife.js:229 function"},
{(const void*)f1607, "carart.js:1369 seam"},
{(const void*)w1796, "roadpaint.js:22 function"},
{(const void*)f1803, "roadpaint.js:36 lane3"},
{(const void*)f1924, "roadview.js:153 drawRoad"}, {(const void*)w1924, "roadview.js:153 drawRoad"},
{(const void*)f2119, "roadview.js:645 slew"},
{(const void*)f2174, "roadview.js:169 tone3"}, {(const void*)w2174, "roadview.js:169 tone3"},
{(const void*)f2204, "roadview.js:259 slipNear"},
{(const void*)f2233, "roadview.js:530 back4"}, {(const void*)w2233, "roadview.js:530 back4"},
{(const void*)w2304, "alpsland.js:65 function"},
{(const void*)w2427, "nevadaland.js:127 function"},
{(const void*)f2480, "nevadacity.js:130 glitterFronts"}, {(const void*)w2480, "nevadacity.js:130 glitterFronts"},
{(const void*)f2628, "asiaview.js:96 r"},
{(const void*)w2644, "asiaview.js:119 function"},
{(const void*)f2658, "asiaview.js:138 r"},
{(const void*)w2790, "africaplaces.js:109 function"},
{(const void*)w2831, "floridaview.js:302 function"},
{(const void*)w2882, "floridaplaces.js:104 function"},
{(const void*)w2942, "moontown.js:142 put"},
{(const void*)f2951, "mooncity.js:26 r"},
{(const void*)f3154, "moonsky.js:26 cometAt"},
{(const void*)f3374, "japantokyo.js:137 r"},
{(const void*)w3567, "mould.js:21 fillRect"},
{(const void*)w3571, "mould.js:24 function"},
{(const void*)f3677, "bridges.js:43 W8"},
{(const void*)f3731, "mend.js:18 area5"},
{(const void*)w3869, "form3.js:152 function"},
{(const void*)f3914, "houses.js:31 street7"},
{(const void*)f3936, "lineup.js:13 lamp8"},
{(const void*)w4029, "tokyo.js:34 clearOf"},
{(const void*)w4087, "skin.js:13 rear"},
{(const void*)w4106, "skin.js:22 function"},
{(const void*)w4345, "traffic.js:380 function"},
{(const void*)f4367, "eight.js:6 at14"},
{(const void*)w4397, "moonview.js:30 function"},
{(const void*)w4400, "moonview.js:38 function"},
{(const void*)w4565, "builder.js:119 function"},
{(const void*)f4580, "builder.js:14 heard"},
{(const void*)w4645, "builder.js:136 price"},
{(const void*)f4789, "career.js:709 won"},
{(const void*)f4800, "career.js:756 verdict"},
{(const void*)w4921, "shoprudy.js:35 function"},
{(const void*)w5084, "shopollie.js:144 function"},
{(const void*)w5096, "shopdrive.js:23 function"},
{(const void*)w5145, "shophome.js:48 function"},
{(const void*)f5352, "shopshed.js:267 caught"}, {(const void*)w5352, "shopshed.js:267 caught"},
{(const void*)w5451, "shopacts.js:56 function"},
{(const void*)f5649, "main.js:62 tempOf"},
{(const void*)w5659, "main.js:91 function"},
{(const void*)w5679, "main.js:200 function"},
{(const void*)w5723, "game:2 __export"},
{(const void*)w5729, "shim.js:2 querySelector"},
{(const void*)w5745, "report.js:16 function"},
{(const void*)w5751, "report.js:18 function"},
{(const void*)w5761, "report.js:31 mark"},
{(const void*)w5799, "noise.js:2 ease"},
{(const void*)w5825, "motion.js:30 soften"},
{(const void*)w5943, "draw.js:189 setCar"},
{(const void*)w5964, "draw.js:233 Y"},
{(const void*)f5974, "draw.js:250 kmh"},
{(const void*)f5982, "dials2.js:10 mph"},
{(const void*)w6372, "dials.js:399 function"},
{(const void*)f6376, "dials.js:406 col"},
{(const void*)w6498, "water.js:59 sight"},
{(const void*)f6517, "germanyview.js:6 X"}, {(const void*)w6517, "germanyview.js:6 X"},
{(const void*)w6545, "germanyview.js:86 function"},
{(const void*)w6575, "germanchurches.js:11 onion"},
{(const void*)w6607, "germanydom.js:20 lit2"},
{(const void*)f6642, "germanydom.js:67 zu"},
{(const void*)w6697, "alpsview.js:72 function"},
{(const void*)w6898, "germanyland.js:60 has2"},
{(const void*)w6904, "germanyland.js:67 has"},
{(const void*)w7079, "roadcars.js:19 function"},
{(const void*)w7094, "roadcars.js:85 canoe"},
{(const void*)w7120, "roadhorn.js:59 do"},
{(const void*)w7160, "roadfast.js:55 function"},
{(const void*)w7271, "roadhand.js:14 fresh"},
{(const void*)w7378, "figure.js:26 cough"},
{(const void*)w7480, "figure.js:130 pump"},
{(const void*)w7501, "fauna.js:108 reach_"},
{(const void*)w7537, "roadbeasts.js:31 dome"},
{(const void*)w7574, "roadside.js:59 up"},
{(const void*)w7640, "stationroom.js:24 function"},
{(const void*)w7666, "roadstop.js:47 glow"},
{(const void*)w7693, "roadstop.js:126 function"},
{(const void*)w7695, "roadstop.js:126 function"},
{(const void*)g7881, "stationplays.js:119 function"}, {(const void*)w7881, "stationplays.js:119 function"},
{(const void*)w7902, "stationlife.js:17 hx4"},
{(const void*)w8063, "stationlife.js:235 dark"},
{(const void*)w8186, "roadherd.js:52 function"},
{(const void*)w8201, "carlines.js:70 bezierCurveTo"},
{(const void*)w8241, "paint.js:94 wear2"},
{(const void*)w8270, "carart.js:1270 function"},
{(const void*)w8463, "roadage.js:146 moon"},
{(const void*)w8474, "roadage.js:156 function"},
{(const void*)w8516, "cloudpaint.js:153 function"},
{(const void*)w8549, "clouds.js:87 function"},
{(const void*)w8568, "clouds.js:144 drop"},
{(const void*)w8639, "wild.js:70 tiles"},
{(const void*)w8659, "wild.js:94 function"},
{(const void*)w8668, "wild.js:118 pieces"},
{(const void*)w8705, "weatherview.js:54 between"},
{(const void*)w8713, "weatherview.js:63 function"},
{(const void*)f8749, "weatherview.js:145 from3"},
{(const void*)w8938, "roaddust.js:37 function"},
{(const void*)w8949, "roadpaint.js:13 piece"},
{(const void*)w9053, "roadview.js:122 set2"},
{(const void*)w9070, "roadview.js:152 airOf"},
{(const void*)w9079, "alpssights.js:13 function"},
{(const void*)w9141, "alpsvillage.js:5 function"},
{(const void*)w9187, "alpsvillage.js:80 squares2"},
{(const void*)w9366, "nevadaview.js:19 tube3"},
{(const void*)w9473, "nevadaview.js:275 nap"},
{(const void*)w9512, "nevadaland.js:4 reservoir"},
{(const void*)w9546, "nevadaland.js:31 aspen"},
{(const void*)w9593, "nevadaregions.js:6 summer2"},
{(const void*)w9610, "nevadaregions.js:55 species"},
{(const void*)w9639, "nevadasights.js:6 kit3"},
{(const void*)w9701, "nevadasights.js:79 localcasino"},
{(const void*)w9843, "nevadalittles.js:83 conjurer"},
{(const void*)w9846, "nevadalittles.js:87 busker"},
{(const void*)w9926, "nevadalittles.js:180 cattletrail"},
{(const void*)f9983, "nevadacity.js:101 wing3"},
{(const void*)w10052, "africaplants.js:30 protea"},
{(const void*)w10193, "africalittles.js:95 nestpole"},
{(const void*)w10276, "africaview.js:73 quivers"},
{(const void*)w10316, "stalls.js:22 function"},
{(const void*)w10335, "africamarket.js:12 bananas"},
{(const void*)w10420, "asiaview.js:33 turned"},
{(const void*)w10442, "asiaview.js:53 jungle"},
{(const void*)w10511, "asiaview.js:301 function"},
{(const void*)w10567, "asiaview.js:425 S6"},
{(const void*)w10585, "asiaplaces.js:30 groves2"},
{(const void*)w10687, "africaplaces.js:11 date"},
{(const void*)w10832, "africa.js:47 snow"},
{(const void*)w10886, "asiabazaar.js:19 fish"},
{(const void*)w10949, "asia.js:7 N3"},
{(const void*)w11023, "floridaview.js:31 seaoats"},
{(const void*)w11032, "floridaview.js:114 function"},
{(const void*)w11118, "floridaview.js:238 icecream"},
{(const void*)w11197, "floridaplaces.js:17 body"},
{(const void*)w11240, "floridaplaces.js:165 function"},
{(const void*)w11483, "moonlock.js:37 reach3"},
{(const void*)w11493, "moonplace.js:26 underAt"},
{(const void*)w11588, "moontown.js:45 market"},
{(const void*)w11594, "moontown.js:53 stall"},
{(const void*)w11604, "moontown.js:62 statue"},
{(const void*)w11612, "moontown.js:71 flight2"},
{(const void*)w11672, "mooncity.js:15 may"},
{(const void*)w11717, "mooncity.js:239 function"},
{(const void*)w11846, "moonrest.js:9 function"},
{(const void*)w11933, "dream.js:17 laid"},
{(const void*)w11974, "japankit.js:48 halo4"},
{(const void*)f12050, "japantokyo.js:35 q2"},
{(const void*)w12224, "japanlittles.js:53 mirror"},
{(const void*)w12287, "japanlittles.js:113 couple"},
{(const void*)f12290, "japanlittles.js:116 r"},
{(const void*)w12526, "bridges.js:8 function"},
{(const void*)w12537, "sites.js:21 disc"},
{(const void*)w12599, "sites.js:170 idOf2"},
{(const void*)w12712, "moon.js:67 function"},
{(const void*)w12790, "moon.js:121 function"},
{(const void*)w12888, "moon.js:175 far"},
{(const void*)w13033, "lines.js:18 place4"},
{(const void*)w13549, "traffic.js:294 function"},
{(const void*)w13590, "traffic.js:374 back"},
{(const void*)w13610, "traffic.js:421 lamps"},
{(const void*)w13711, "traffic.js:601 nose"},
{(const void*)w13794, "eight.js:17 box5"},
{(const void*)w13848, "eight.js:629 bonnet"},
{(const void*)f13949, "young.js:592 ring5"},
{(const void*)w14072, "icons.js:157 bonnet"},
{(const void*)f14084, "icons.js:309 sp"},
{(const void*)w14122, "cars3.js:8 rocker"},
{(const void*)w14249, "hoods.js:11 pale"},
{(const void*)f14372, "out.js:62 T4"},
{(const void*)w14626, "view.js:70 function"},
{(const void*)w14642, "view.js:102 function"},
{(const void*)w14677, "clocks.js:34 pump"},
{(const void*)w14732, "clocks.js:227 units"},
{(const void*)f14754, "clocks.js:280 w"},
{(const void*)w14843, "street.js:47 door"},
{(const void*)w14901, "cars2.js:47 door"},
{(const void*)w14914, "cab.js:16 constructor"},
{(const void*)w14994, "scene.js:126 look"},
{(const void*)w15003, "scene.js:135 bow"},
{(const void*)w15070, "scene.js:352 getUp"},
{(const void*)w15308, "profile.js:15 add"},
{(const void*)w15564, "surroundlife.js:87 function"},
{(const void*)w15759, "surround.js:81 function"},
{(const void*)w15782, "surround.js:105 function"},
{(const void*)w15840, "surround.js:163 function"},
{(const void*)w15843, "surround.js:163 function"},
{(const void*)w15909, "surround.js:247 thunder"},
{(const void*)w15986, "station.js:127 function"},
{(const void*)w16082, "announcer.js:31 on13"},
{(const void*)w16110, "announcer.js:61 function"},
{(const void*)w16186, "stage.js:121 function"},
{(const void*)f16379, "tour.js:105 q2"},
{(const void*)w16448, "pad.js:30 yes"},
{(const void*)w16546, "career.js:200 die"},
{(const void*)w16573, "career.js:257 person5"},
{(const void*)w16595, "career.js:298 told2"},
{(const void*)w16637, "career.js:450 text"},
{(const void*)w16656, "career.js:456 ok"},
{(const void*)w16667, "career.js:459 title"},
{(const void*)w16676, "career.js:462 ok"},
{(const void*)w16708, "career.js:496 jobShow"},
{(const void*)w16727, "career.js:520 function"},
{(const void*)w16777, "career.js:564 function"},
{(const void*)w16806, "career.js:600 fits"},
{(const void*)w16888, "career.js:901 function"},
{(const void*)w16916, "career.js:933 function"},
{(const void*)w16984, "career.js:968 function"},
{(const void*)w17149, "shopmarta.js:36 function"},
{(const void*)w17202, "shopollie.js:1 cat"},
{(const void*)w17260, "shopollie.js:77 function"},
{(const void*)w17395, "shophome.js:1 LOW"},
{(const void*)w17413, "shophome.js:1 weeks"},
{(const void*)w17520, "shophome.js:89 function"},
{(const void*)w17624, "shopshed.js:45 function"},
{(const void*)w17715, "shopshed.js:156 function"},
{(const void*)w17818, "shoplife.js:28 function"},
{(const void*)w18018, "shop.js:56 back"},
{(const void*)w18096, "shopview.js:18 engineOf"},
{(const void*)w18114, "shopview.js:31 function"},
{(const void*)w18260, "firstplaces.js:15 sky"},
{(const void*)w18263, "firstplaces.js:17 function"},
{(const void*)w18289, "firstplaces.js:77 live"},
{(const void*)w18327, "firstplaces.js:126 function"},
{(const void*)w18381, "firstevening.js:74 function"},
{(const void*)w18443, "firstevening.js:177 function"},
{(const void*)w18536, "lastweek.js:26 count"},
{(const void*)w18632, "weekcard.js:92 function"},
{(const void*)w18637, "weekcard.js:97 heardshop"},
{(const void*)w18690, "weekcard.js:128 function"},
{(const void*)w18831, "careerview.js:79 quiet"},
{(const void*)w18939, "careerview.js:212 function"},
{(const void*)w18946, "careerview.js:225 function"},
{(const void*)w19085, "main.js:245 phase"},
{(const void*)w19133, "main.js:294 fixed2"},
{(const void*)w19193, "main.js:340 padPut"},
{(const void*)w19196, "main.js:345 only"},
{(const void*)w19236, "main.js:371 function"},
{(const void*)w19267, "main.js:415 saved"},
{(const void*)w19366, "main.js:581 chips"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
