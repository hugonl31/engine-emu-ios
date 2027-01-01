#include "game.hpp"
// num 440
Value f4(Value x_8515, Value text2_8516, Value right2_8517, Value y_8518, Value font_8519, Value color_8520, Value align_8521) { Globals& G = *now_; if (missing(align_8521)) align_8521 = TX(9); 
if ((({ Value t43 = color_8520; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8515, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8520 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8519; set(x_8515, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8520; set(x_8515, NM(27), t45, SITE(43)); t45; });
Value w_8522 = get(({ const Value t46 = x_8515; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8516 = Value(toStr(text2_8516)));

Value total2_8524 = Value(0.0);
for (Walk t48(text2_8516); t48.next();) { Value c2_8529 = t48.now();
(void)(total2_8524 = ({ Value t49 = total2_8524; add(t49, f5(c2_8529, w_8522, x_8515)); }));
}
Value p0_8525 = (equal(align_8521, TX(9)) ? Value((num(right2_8517) - num(total2_8524))) : (equal(align_8521, TX(11)) ? Value((num(right2_8517) - (num(total2_8524) / 2.0))) : right2_8517)); Value more8_8526 = ({ const Value t50[] = {x_8515}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8527 = get(x_8515, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8515, NM(31), t51, SITE(47)); t51; });
{ double i_8530 = 0.0;
for (; ({ double t55 = i_8530; (t55 < (less(more8_8526, Value(0.0), 1) ? (((({ Value t53 = color_8520; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8520; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8520, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8530 = (i_8530 + 1.0))) {
{
if (truthy(i_8530)) {
(void)({ const double t56 = (num(a2_8527) * num(more8_8526)); set(x_8515, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8531 = p0_8525;
for (Walk t57(text2_8516); t57.next();) { Value c2_8532 = t57.now();
{
Value k_8533 = f5(c2_8532, w_8522, x_8515);
(void)({ const Value t58 = x_8515; ({ const Value t59[] = {c2_8532, ({ Value t60 = p_8531; add(t60, Value((num(k_8533) / 2.0))); }), y_8518}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8531 = add(p_8531, k_8533));
}
}
}
} }
if (less(more8_8526, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8527; set(x_8515, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8515, NM(31), t62, SITE(52)); t62; });
return total2_8524;
}
// stem2 9149
bool f15(Value l_8647, Value sh4_8629, Value all6_8633, Value name_8628, Value kind3_8631) { Globals& G = *now_; 
return (equal(l_8647, get(sh4_8629, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8629, NM(51), SITE(198))) && less(lengthOf(all6_8633, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8647})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8628}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8631, TX(33))));
}
// function 9153
Value w22(const Call& c) { (void)c;   const Value cx_8655 = c.fn->held_()[0]; const Value cy_8656 = c.fn->held_()[1]; Box* y02_8640 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8636 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8658 = element(t382, 0.0); Value y_8659 = element(t382, 1.0); 
{ double q2_8660 = 1.0;
for (; (q2_8660 > 0.3); (void)(q2_8660 = (q2_8660 - 0.22))) {
{
Value u_8661 = add(cx_8655, Value(({ double t384 = (num(x_8658) - num(cx_8655)); (t384 * q2_8660); }))); Value v_8662 = add(cy_8656, Value(({ double t385 = (num(y_8659) - num(cy_8656)); (t385 * q2_8660); })));
if (truthy(f18(u_8661, v_8662, y02_8640, leafy_8636))) {
return listed({u_8661, v_8662});
}
}
} }
return listed({cx_8655, cy_8656});
}
// gable 39712
Value w493(const Call& c) { (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11880 = num(c.fn->held_()[1]);  Value a2_11951 = c[0]; Value b_11952 = c[1]; Value w_11953 = c[2]; Value h4_11954 = c[3]; Value rise_11955 = c[4]; Value wall6_11956 = c[5]; Value roof6_11957 = c[6]; Value t6816 = c[7]; if (t6816.undef()) t6816 = Value(0.4); Value ov5_11958 = t6816; 
(void)({ const Value t6817 = P15_11893->v; ({ const Value t6818[] = {listed({listed({a2_11951, b_11952}), listed({a2_11951, add(b_11952, h4_11954)}), listed({add(a2_11951, Value((num(w_11953) / 2.0))), add(add(b_11952, h4_11954), rise_11955)}), listed({add(a2_11951, w_11953), add(b_11952, h4_11954)}), listed({add(a2_11951, w_11953), b_11952})}), wall6_11956}; invoke(t6817, NM(562), SITE(4258), t6818, uint32_t(2)); }); });
double k_11959 = (num(rise_11955) / (num(w_11953) / 2.0)); double t_11960 = Jmax(0.32, (0.9 / m3_11880));
(void)({ const Value t6819 = P15_11893->v; ({ const Value t6820[] = {listed({listed({Value((num(a2_11951) - num(ov5_11958))), Value(({ Value t6821 = add(b_11952, h4_11954); (num(t6821) - (num(ov5_11958) * k_11959)); }))}), listed({add(a2_11951, Value((num(w_11953) / 2.0))), add(add(b_11952, h4_11954), rise_11955)}), listed({add(add(a2_11951, w_11953), ov5_11958), Value(({ Value t6822 = add(b_11952, h4_11954); (num(t6822) - (num(ov5_11958) * k_11959)); }))}), listed({add(add(a2_11951, w_11953), ov5_11958), Value((({ Value t6823 = add(b_11952, h4_11954); (num(t6823) - (num(ov5_11958) * k_11959)); }) + t_11960))}), listed({add(a2_11951, Value((num(w_11953) / 2.0))), add(add(add(b_11952, h4_11954), rise_11955), Value((t_11960 * 1.3)))}), listed({Value((num(a2_11951) - num(ov5_11958))), Value((({ Value t6824 = add(b_11952, h4_11954); (num(t6824) - (num(ov5_11958) * k_11959)); }) + t_11960))})}), ({ const Value t6825 = P15_11893->v; ({ const Value t6826[] = {roof6_11957}; invoke(t6825, NM(565), SITE(4259), t6826, uint32_t(1)); }); })}; invoke(t6819, NM(562), SITE(4260), t6820, uint32_t(2)); }); });
return undefined;
}
// function 40924
Value w545(const Call& c) { (void)c;   const Value c2_12487 = c.fn->held_()[0];  const Value t7920 = listOf(c[0]); Value x_12518 = element(t7920, 0.0); Value y_12519 = element(t7920, 1.0); Value e_12520 = c[1]; 
return ({ const Value t7921 = c2_12487; const Value t7922 = element(t7921, (truthy(e_12520) ? TX(257) : TX(258))); ({ const Value t7923[] = {x_12518, add(y_12519, Value(0.4))}; call(t7922, t7921, t7923, uint32_t(2)); }); });
}
// strip6 44421
Value f606(double z1_13000, double h1_13001, double z2_13002, double h22_13003, Value col_13004, Value line10_13005, Value c2_12981, double n3_12993, Value XS_12992, Value PX_12986, Value PY_12987, Value css12_12982, Value K2_12978, Value world_12985) { if (missing(line10_13005)) line10_13005 = Value(true); 
(void)({ const Value t9094 = c2_12981; invoke(t9094, NM(119), SITE(5709), nullptr, uint32_t(0)); });
{ double i_13006 = 0.0;
for (; (i_13006 <= n3_12993); (i_13006 = (i_13006 + 1.0))) {
{
Value X_13007 = element(XS_12992, i_13006);
(void)({ const Value t9096 = c2_12981; ({ const Value t9097[] = {({ const Value t9098[] = {X_13007, Value(z1_13000)}; call(PX_12986, undefined, t9098, uint32_t(2)); }), ({ const Value t9099[] = {add(f605(X_13007, world_12985), Value(h1_13001)), Value(z1_13000)}; call(PY_12987, undefined, t9099, uint32_t(2)); })}; invoke(t9096, NM(276), SITE(5710), t9097, uint32_t(2)); }); });
}
} }
{ double i_13008 = n3_12993;
for (; (i_13008 >= 0.0); (i_13008 = (i_13008 - 1.0))) {
{
Value X_13009 = element(XS_12992, i_13008);
(void)({ const Value t9101 = c2_12981; ({ const Value t9102[] = {({ const Value t9103[] = {X_13009, Value(z2_13002)}; call(PX_12986, undefined, t9103, uint32_t(2)); }), ({ const Value t9104[] = {add(f605(X_13009, world_12985), Value(h22_13003)), Value(z2_13002)}; call(PY_12987, undefined, t9104, uint32_t(2)); })}; invoke(t9101, NM(276), SITE(5711), t9102, uint32_t(2)); }); });
}
} }
(void)({ const Value t9105 = c2_12981; invoke(t9105, NM(277), SITE(5712), nullptr, uint32_t(0)); });
(void)({ const Value t9107 = ({ const Value t9106[] = {col_13004}; call(css12_12982, undefined, t9106, uint32_t(1)); }); set(c2_12981, NM(27), t9107, SITE(5713)); t9107; });
(void)({ const Value t9108 = c2_12981; invoke(t9108, NM(204), SITE(5714), nullptr, uint32_t(0)); });
if (truthy(line10_13005)) {
{
(void)({ const Value t9109 = get(K2_12978, NM(190), SITE(5715)); set(c2_12981, NM(289), t9109, SITE(5716)); t9109; });
(void)({ const double t9110 = 0.9; set(c2_12981, NM(290), Value(t9110), SITE(5717)); t9110; });
(void)({ const Value t9111 = c2_12981; invoke(t9111, NM(291), SITE(5718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// build9 48614
Value f670(Value id_13491, Box* REG_13426, Box* seed2_13423, Value opt_13424, Box* land2_13425, Box* NAMES14_13428, Box* N8_13441, Box* journeys9_13433, Box* JOURNEYS_13427, Box* levels_13434, Box* wished_13447, Box* owners_13450) { Globals& G = *now_; 
Value c2_13492 = f752(id_13491, N8_13441, journeys9_13433, JOURNEYS_13427, seed2_13423); Value R6_13493 = element(REG_13426->v, get(c2_13492, NM(199), SITE(6185))); Value r4_13494 = ({ const Value t9939[] = {seed2_13423->v, add(Value(100.0), get(c2_13492, NM(495), SITE(6186))), get(c2_13492, NM(632), SITE(6187))}; call(G.dice2_1468, undefined, t9939, uint32_t(3)); }); Value n3_13495 = f753(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423); Value L5_13496 = get(c2_13492, NM(207), SITE(6188)); Value Ha_13497 = f767(c2_13492, levels_13434, wished_13447, REG_13426, journeys9_13433, JOURNEYS_13427, seed2_13423); Value Hb_13498 = f767(n3_13495, levels_13434, wished_13447, REG_13426, journeys9_13433, JOURNEYS_13427, seed2_13423); Value out10_13499 = ({ Obj* t9940 = object(4); copyInto(t9940, c2_13492); t9940->put(NM(80), id_13491); t9940->put(NM(329), R6_13493); t9940->put(NM(101), add(get(c2_13492, NM(486), SITE(6189)), L5_13496)); Value{t9940}; });
(void)({ const Value t9943 = ({ const Value t9941 = r4_13494; ({ const Value t9942[] = {get(R6_13493, NM(695), SITE(6190))}; invoke(t9941, NM(267), SITE(6191), t9942, uint32_t(1)); }); }); set(out10_13499, NM(696), t9943, SITE(6192)); t9943; });
if (truthy(get(R6_13493, NM(366), SITE(6193)))) {
(void)({ const Value t9944 = TX(621); set(out10_13499, NM(696), t9944, SITE(6194)); t9944; });
}
double lim9_13500 = (num((equal(get(out10_13499, NM(696), SITE(6197)), TX(621)) ? Value(Jmin(num(get(R6_13493, NM(130), SITE(6195))), 4.5)) : get(R6_13493, NM(130), SITE(6196)))) / 100.0); Value Kc_13501 = get(R6_13493, NM(697), SITE(6198)); Value Ks_13502 = get(R6_13493, NM(698), SITE(6199)); double mean_13503 = ((num(Hb_13498) - num(Ha_13497)) / num(L5_13496));
Box* peak3_13504 = box(Value(0.0)); Box* top3_13505 = box(Value(0.0)); Value foot8_13506 = listed({Value(0.0), Value(0.0)}); Box* trend_13507 = box(undefined);
if (truthy(get(R6_13493, NM(699), SITE(6200)))) {
{
const Value t9945 = get(R6_13493, NM(699), SITE(6201)); needObject(t9945); Value sl_13557 = get(t9945, NM(700), SITE(6202)); Value rm_13558 = get(t9945, NM(673), SITE(6203)); Value pk_13559 = get(t9945, NM(298), SITE(6204));
(void)(top3_13505->v = Value((num(L5_13496) * num(({ const Value t9946[] = {Value(0.46), Value(0.54), call(r4_13494, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9946, uint32_t(3)); })))));
Value slope2_13560 = listed({({ Arr* t9947 = array(2); spread(t9947, sl_13557); t9947->push(call(r4_13494, undefined, nullptr, uint32_t(0))); const Value t9947r = call(G.mix3_265, undefined, t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }), ({ Arr* t9948 = array(2); spread(t9948, sl_13557); t9948->push(call(r4_13494, undefined, nullptr, uint32_t(0))); const Value t9948r = call(G.mix3_265, undefined, t9948->a, uint32_t(t9948->n)); keep(t9948); t9948r; })}); Value room9_13561 = listed({Value((num(top3_13505->v) - num(rm_13558))), Value(((num(L5_13496) - num(top3_13505->v)) - num(rm_13558)))});
(void)(peak3_13504->v = Value(({ Value t9952 = ({ Arr* t9949 = array(2); spread(t9949, pk_13559); t9949->push(call(r4_13494, undefined, nullptr, uint32_t(0))); const Value t9949r = call(G.mix3_265, undefined, t9949->a, uint32_t(t9949->n)); keep(t9949); t9949r; }); Value t9953 = add(Ha_13497, Value(({ Value t9950 = element(slope2_13560, 0.0); (num(t9950) * num(element(room9_13561, 0.0))); }))); Jmin(Jmin(num(t9952), num(t9953)), num(add(Hb_13498, Value(({ Value t9951 = element(slope2_13560, 1.0); (num(t9951) * num(element(room9_13561, 1.0))); }))))); })));
Value run9_13562 = listed({Value(({ double t9954 = (num(peak3_13504->v) - num(Ha_13497)); (t9954 / num(element(slope2_13560, 0.0))); })), Value(({ double t9955 = (num(peak3_13504->v) - num(Hb_13498)); (t9955 / num(element(slope2_13560, 1.0))); }))});
(void)(foot8_13506 = listed({Value(({ Value t9956 = top3_13505->v; (num(t9956) - num(element(run9_13562, 0.0))); })), ({ Value t9957 = top3_13505->v; add(t9957, element(run9_13562, 1.0)); })}));
(void)(trend_13507->v = Value(function(w673, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13505), 0), Ha_13497, Value(reinterpret_cast<uint64_t>(peak3_13504), 0), run9_13562, Hb_13498}, 2)));
}
} else {
if (truthy(get(R6_13493, NM(701), SITE(6205)))) {
{
Value V5_13568 = get(R6_13493, NM(702), SITE(6206)); double a2_13570 = ({ double t9958 = f674(Ha_13497, V5_13568, R6_13493); Jmin(t9958, (num(L5_13496) * 0.45)); }); double b_13571 = ({ double t9959 = f674(Hb_13498, V5_13568, R6_13493); Jmin(t9959, (num(L5_13496) * 0.45)); });
(void)(trend_13507->v = Value(function(w675, "trend", 1, {V5_13568, Ha_13497, Value(a2_13570), Hb_13498, L5_13496, Value(b_13571)}, 2)));
}
} else {
{
Value level2_13574 = (truthy(({ const Value t9960 = get(R6_13493, NM(487), SITE(6207)); truthy(t9960) ? t9960 : get(R6_13493, NM(88), SITE(6208)); })) ? Value((num(add(Ha_13497, Hb_13498)) / 2.0)) : f755(c2_13492, REG_13426, seed2_13423)); double bulge_13575 = ((num(level2_13574) - (num(add(Ha_13497, Hb_13498)) / 2.0)) * 1.9);
(void)(trend_13507->v = Value(function(w676, "trend", 1, {L5_13496, Ha_13497, Hb_13498, Value(bulge_13575)}, 2)));
}
}
}
Value floor9_13508 = ({ const Value t9961 = get(R6_13493, NM(175), SITE(6209)); !t9961.none() ? t9961 : Value(20.0); });
Value X_13510 = listed({Value(0.0)});
while (less(({ const Value t9962 = X_13510; ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6210), t9963, uint32_t(1)); }); }), L5_13496, 0)) {
(void)({ const Value t9964 = X_13510; ({ const Value t9965[] = {({ Value t9970 = ({ Value t9968 = ({ const Value t9966 = X_13510; ({ const Value t9967[] = {Value((-1.0))}; invoke(t9966, NM(81), SITE(6211), t9967, uint32_t(1)); }); }); add(t9968, element(get(R6_13493, NM(681), SITE(6212)), 0.0)); }); add(t9970, Value((({ Value t9969 = element(get(R6_13493, NM(681), SITE(6213)), 1.0); (num(t9969) * (-std::log((1.0 - (0.97 * num(call(r4_13494, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9964, NM(2), SITE(6214), t9965, uint32_t(1)); }); });
}
double k_13511 = (num(L5_13496) / num(({ const Value t9971 = X_13510; ({ const Value t9972[] = {Value((-1.0))}; invoke(t9971, NM(81), SITE(6215), t9972, uint32_t(1)); }); })));
{ double i_13579 = 1.0;
for (; ({ double t9974 = i_13579; less(Value(t9974), lengthOf(X_13510, SITE(6216)), 0); }); (i_13579 = (i_13579 + 1.0))) {
(void)({ const Value t9975 = X_13510; const Value t9976 = Value(i_13579); const Value t9977 = element(t9975, t9976); const double t9978 = (num(t9977) * k_13511); put(t9975, t9976, Value(t9978)); t9978; });
} }
(void)({ const Value t9979 = L5_13496; put(X_13510, Value((num(lengthOf(X_13510, SITE(6217))) - 1.0)), t9979); t9979; });
double m3_13512 = (num(lengthOf(X_13510, SITE(6218))) - 1.0);
Value ga_13514 = ({ const Value t9980[] = {Value(((mean_13503 + ({ double t9981 = (num(Ha_13497) - num(f767(f754(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), levels_13434, wished_13447, REG_13426, journeys9_13433, JOURNEYS_13427, seed2_13423))); (t9981 / num(get(f754(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), NM(207), SITE(6219)))); })) / 2.0)), Value((-f678(f754(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), c2_13492, REG_13426))), Value(f678(f754(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), c2_13492, REG_13426))}; call(G.clamp4_264, undefined, t9980, uint32_t(3)); }); Value gb_13515 = ({ const Value t9982[] = {Value(((mean_13503 + ({ double t9983 = (num(f767(f753(n3_13495, journeys9_13433, JOURNEYS_13427, seed2_13423), levels_13434, wished_13447, REG_13426, journeys9_13433, JOURNEYS_13427, seed2_13423)) - num(Hb_13498)); (t9983 / num(get(n3_13495, NM(207), SITE(6220)))); })) / 2.0)), Value((-f678(c2_13492, n3_13495, REG_13426))), Value(f678(c2_13492, n3_13495, REG_13426))}; call(G.clamp4_264, undefined, t9982, uint32_t(3)); });
Value H7_13516 = ({ const Value t9984 = X_13510; ({ const Value t9985[] = {Value(function(w679, "", 2, {L5_13496, floor9_13508, Value(reinterpret_cast<uint64_t>(trend_13507), 0), R6_13493, Value(reinterpret_cast<uint64_t>(seed2_13423), 0), id_13491}, 2))}; invoke(t9984, NM(16), SITE(6221), t9985, uint32_t(1)); }); });
if (truthy(get(R6_13493, NM(699), SITE(6222)))) {
{
Box* b_13585 = box(Value(0.0));
(void)({ const Value t9986 = X_13510; ({ const Value t9987[] = {Value(function(w680, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13505), 0), X_13510, Value(reinterpret_cast<uint64_t>(b_13585), 0)}, 2))}; invoke(t9986, NM(21), SITE(6223), t9987, uint32_t(1)); }); });
(void)({ Value t9989 = b_13585->v; ({ const Value t9988 = peak3_13504->v; put(H7_13516, t9989, t9988); t9988; }); });
(void)(top3_13505->v = element(X_13510, b_13585->v));
}
}
(void)({ const Value t9990 = Ha_13497; put(H7_13516, Value(0.0), t9990); t9990; });
(void)({ const Value t9991 = Hb_13498; put(H7_13516, Value(m3_13512), t9991); t9991; });
(void)({ const Value t9992 = add(Ha_13497, Value((num(ga_13514) * num(element(X_13510, 1.0))))); put(H7_13516, Value(1.0), t9992); t9992; });
(void)({ const double t9993 = (num(Hb_13498) - (num(gb_13515) * (num(L5_13496) - num(element(X_13510, (m3_13512 - 1.0)))))); put(H7_13516, Value((m3_13512 - 1.0)), Value(t9993)); t9993; });
Value G22_13517 = ({ const Value t9994[] = {Value(m3_13512)}; construct(global(NM(213), SITE(6224)), t9994, uint32_t(1)); }); Value E2_13518 = ({ const Value t9995[] = {Value((m3_13512 + 1.0))}; construct(global(NM(213), SITE(6225)), t9995, uint32_t(1)); });

{ double round14_13594 = 0.0;
for (; (round14_13594 < 60.0); (round14_13594 = (round14_13594 + 1.0))) {
{
(void)f682(0.985, m3_13512, lim9_13500, X_13510, H7_13516);
(void)f681(m3_13512, H7_13516, X_13510, G22_13517);
double tight2_13595 = 0.0;
{ double i_13596 = 1.0;
for (; (i_13596 < m3_13512); (i_13596 = (i_13596 + 1.0))) {
{
double A3_13597 = (({ Value t9998 = element(G22_13517, i_13596); (num(t9998) - num(element(G22_13517, (i_13596 - 1.0)))); }) * 100.0); double need3_13598 = ((1.5 * num(((A3_13597 < 0.0) ? Kc_13501 : Ks_13502))) * std::fabs(A3_13597)); double have3_13599 = ({ double t10001 = ({ Value t9999 = element(X_13510, i_13596); (num(t9999) - num(element(X_13510, (i_13596 - 1.0)))); }); Jmin(t10001, ({ Value t10000 = element(X_13510, (i_13596 + 1.0)); (num(t10000) - num(element(X_13510, i_13596))); })); });
if ((need3_13598 > (have3_13599 * 1.0001))) {
{
(tight2_13595 = (tight2_13595 + 1.0));
double u_13600 = ({ double t10004 = ({ Value t10002 = element(X_13510, i_13596); (num(t10002) - num(element(X_13510, (i_13596 - 1.0)))); }); (t10004 / ({ Value t10003 = element(X_13510, (i_13596 + 1.0)); (num(t10003) - num(element(X_13510, (i_13596 - 1.0)))); })); }); Value chord_13601 = ({ const Value t10005[] = {element(H7_13516, (i_13596 - 1.0)), element(H7_13516, (i_13596 + 1.0)), Value(u_13600)}; call(G.mix3_265, undefined, t10005, uint32_t(3)); }); double q2_13602 = (1.0 - ((0.97 * have3_13599) / need3_13598));
if (((i_13596 > 1.0) && (i_13596 < (m3_13512 - 1.0)))) {
(void)({ double t10008 = i_13596; ({ const Value t10007 = ({ const Value t10006[] = {element(H7_13516, i_13596), chord_13601, Value(q2_13602)}; call(G.mix3_265, undefined, t10006, uint32_t(3)); }); put(H7_13516, Value(t10008), t10007); t10007; }); });
} else {
if (((i_13596 == 1.0) && (m3_13512 > 3.0))) {
(void)({ const Value t10013 = ({ const Value t10009[] = {element(H7_13516, 2.0), ({ Value t10012 = element(H7_13516, 1.0); add(t10012, Value(({ Value t10011 = element(G22_13517, 0.0); (num(t10011) * ({ Value t10010 = element(X_13510, 2.0); (num(t10010) - num(element(X_13510, 1.0))); })); }))); }), Value(q2_13602)}; call(G.mix3_265, undefined, t10009, uint32_t(3)); }); put(H7_13516, Value(2.0), t10013); t10013; });
} else {
if ((m3_13512 > 3.0)) {
(void)({ const Value t10018 = ({ const Value t10014[] = {element(H7_13516, (m3_13512 - 2.0)), Value(({ Value t10017 = element(H7_13516, (m3_13512 - 1.0)); (num(t10017) - ({ Value t10016 = element(G22_13517, (m3_13512 - 1.0)); (num(t10016) * ({ Value t10015 = element(X_13510, (m3_13512 - 1.0)); (num(t10015) - num(element(X_13510, (m3_13512 - 2.0)))); })); })); })), Value(q2_13602)}; call(G.mix3_265, undefined, t10014, uint32_t(3)); }); put(H7_13516, Value((m3_13512 - 2.0)), t10018); t10018; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13595)) {
break;
}
}
} }
(void)f682(0.985, m3_13512, lim9_13500, X_13510, H7_13516);
(void)f681(m3_13512, H7_13516, X_13510, G22_13517);
{ double i_13603 = 1.0;
for (; (i_13603 < m3_13512); (i_13603 = (i_13603 + 1.0))) {
{
double A3_13604 = (std::fabs(({ Value t10020 = element(G22_13517, i_13603); (num(t10020) - num(element(G22_13517, (i_13603 - 1.0)))); })) * 100.0); Value K2_13605 = (({ Value t10021 = element(G22_13517, i_13603); less(t10021, element(G22_13517, (i_13603 - 1.0)), 0); }) ? Kc_13501 : Ks_13502); double have3_13606 = ({ double t10024 = ({ Value t10022 = element(X_13510, i_13603); (num(t10022) - num(element(X_13510, (i_13603 - 1.0)))); }); Jmin(t10024, ({ Value t10023 = element(X_13510, (i_13603 + 1.0)); (num(t10023) - num(element(X_13510, i_13603))); })); });
(void)({ double t10029 = i_13603; ({ const double t10028 = (num(({ const Value t10025[] = {Value(({ double t10027 = ((1.5 * num(K2_13605)) * A3_13604); (t10027 * num(({ const Value t10026[] = {Value(1.0), Value(2.2), call(r4_13494, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t10026, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13606)), Value(have3_13606)}; call(G.clamp4_264, undefined, t10025, uint32_t(3)); })) / 2.0); put(E2_13518, Value(t10029), Value(t10028)); t10028; }); });
}
} }
(void)({ const Value t10030 = global(NM(50), SITE(6226)); ({ const Value t10031[] = {out10_13499, made(SHAPE(102), {X_13510, H7_13516, G22_13517, E2_13518, Value(m3_13512), top3_13505->v, peak3_13504->v})}; invoke(t10030, NM(55), SITE(6227), t10031, uint32_t(2)); }); });
Value humps_13521 = Value(array());
Value high4_13523 = Value(function(w684, "high4", 1, {humps_13521, Value(m3_13512), X_13510, E2_13518, H7_13516, G22_13517}, 2));
(void)({ const Value t10032 = high4_13523; set(out10_13499, NM(227), t10032, SITE(6228)); t10032; });
Value arcs_13524 = Value(array()); Value want_13525 = listed({Value(f781(c2_13492, seed2_13423)), Value(f781(n3_13495, seed2_13423))}); double turn8_13526 = ({ Value t10033 = element(want_13525, 1.0); (num(t10033) - num(element(want_13525, 0.0))); }); double tail4_13527 = Jmin(2400.0, (num(L5_13496) * 0.3)); double stop2_13528 = ((num(L5_13496) - tail4_13527) - 60.0);
Value x_13529 = Value(200.0); double psi_13530 = 0.0; Value side8_13531 = ({ const Value t10034 = r4_13494; invoke(t10034, NM(653), SITE(6229), nullptr, uint32_t(0)); }); double pins_13532 = 0.0;
while (true) {
{
Value pin_13623 = ({ const Value t10061 = ({ const Value t10053 = ({ const Value t10046 = ({ const Value t10040 = get(R6_13493, NM(699), SITE(6230)); !truthy(t10040) ? t10040 : Value(({ Value t10039 = x_13529; less(t10039, ({ const Value t10038 = ({ Value t10036; t10036 = ({ const Value t10037 = get(get(R6_13493, NM(699), SITE(6231)), NM(705), SITE(6232)); if (t10037.none()) goto L10035; element(t10037, 0.0); }); L10035: t10036; }); !t10038.none() ? t10038 : Value(6000.0); }), 1); })); }); !truthy(t10046) ? t10046 : Value(({ double t10045 = (num(L5_13496) - num(x_13529)); less(Value(t10045), ({ const Value t10044 = ({ Value t10042; t10042 = ({ const Value t10043 = get(get(R6_13493, NM(699), SITE(6233)), NM(705), SITE(6234)); if (t10043.none()) goto L10041; element(t10043, 0.0); }); L10041: t10042; }); !t10044.none() ? t10044 : Value(7000.0); }), 1); })); }); !truthy(t10053) ? t10053 : Value(({ double t10052 = std::fabs(({ Value t10047 = x_13529; (num(t10047) - num(top3_13505->v)); })); less(Value(t10052), ({ const Value t10051 = ({ Value t10049; t10049 = ({ const Value t10050 = get(get(R6_13493, NM(699), SITE(6235)), NM(705), SITE(6236)); if (t10050.none()) goto L10048; element(t10050, 1.0); }); L10048: t10049; }); !t10051.none() ? t10051 : Value(1300.0); }), 1); })); }); !truthy(t10061) ? t10061 : ({ const bool t10060 = (pins_13532 > 0.0); t10060 ? Value(t10060) : ({ const Value t10054 = r4_13494; ({ const Value t10055[] = {({ const Value t10059 = ({ Value t10057; t10057 = ({ const Value t10058 = get(get(R6_13493, NM(699), SITE(6237)), NM(705), SITE(6238)); if (t10058.none()) goto L10056; element(t10058, 2.0); }); L10056: t10057; }); !t10059.none() ? t10059 : Value(0.16); })}; invoke(t10054, NM(668), SITE(6239), t10055, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t10062 = pin_13623; !truthy(t10062) ? t10062 : Value(!truthy(pins_13532)); }))) {
(void)(pins_13532 = (2.0 + std::floor((num(call(r4_13494, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13623)) {
(pins_13532 = (pins_13532 - 1.0));
} else {
(void)(pins_13532 = 0.0);
}
Value rad3_13624 = (truthy(pin_13623) ? ({ const Value t10063 = r4_13494; ({ const Value t10064[] = {Value(13.0), Value(19.0)}; invoke(t10063, NM(664), SITE(6240), t10064, uint32_t(2)); }); }) : Value(({ Value t10067 = element(get(R6_13493, NM(61), SITE(6241)), 0.0); (num(t10067) * ({ double t10066 = ({ Value t10065 = element(get(R6_13493, NM(61), SITE(6242)), 1.0); (num(t10065) / num(element(get(R6_13493, NM(61), SITE(6243)), 0.0))); }); Jpow(t10066, num(call(r4_13494, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13625 = (turn8_13526 * num(({ const Value t10068[] = {Value((num(x_13529) / stop2_13528))}; call(G.clamp4_264, undefined, t10068, uint32_t(1)); }))); double err_13626 = (want2_13625 - psi_13530); Value free4_13627 = (truthy(pin_13623) ? side8_13531 : ((std::fabs(err_13626) > 0.5) ? Value(Jsign(err_13626)) : (truthy(({ const Value t10069 = r4_13494; ({ const Value t10070[] = {Value(0.62)}; invoke(t10069, NM(668), SITE(6244), t10070, uint32_t(1)); }); })) ? Value((-num(side8_13531))) : side8_13531)));
(void)(side8_13531 = free4_13627);
Value angle_13628 = (truthy(pin_13623) ? ({ const Value t10071 = r4_13494; ({ const Value t10072[] = {Value(2.5), Value(3.0)}; invoke(t10071, NM(664), SITE(6245), t10072, uint32_t(2)); }); }) : Value(({ double t10076 = ({ Value t10075 = ({ const Value t10073 = r4_13494; ({ const Value t10074[] = {Value(0.1), Value(0.62)}; invoke(t10073, NM(664), SITE(6246), t10074, uint32_t(2)); }); }); (num(t10075) * (truthy(get(R6_13493, NM(706), SITE(6247))) ? 1.6 : 1.0)); }); Jmin(t10076, (900.0 / num(rad3_13624))); }))); Value ramp_13629 = (truthy(pin_13623) ? Value(14.0) : ({ const Value t10077[] = {Value((num(rad3_13624) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t10077, uint32_t(3)); })); double len3_13630 = ({ double t10079 = ({ double t10078 = ((num(angle_13628) * num(rad3_13624)) - num(ramp_13629)); Jmax(t10078, (num(ramp_13629) * 0.2)); }); (t10079 + (2.0 * num(ramp_13629))); });
if (less(add(x_13529, Value(len3_13630)), Value(stop2_13528), 1)) {
break;
}
(void)({ const Value t10080 = arcs_13524; ({ const Value t10081[] = {made(SHAPE(103), {x_13529, Value(len3_13630), ramp_13629, Value((num(side8_13531) / num(rad3_13624))), Value(psi_13530), rad3_13624, pin_13623})}; invoke(t10080, NM(2), SITE(6248), t10081, uint32_t(1)); }); });
(void)(psi_13530 = ({ double t10083 = psi_13530; (t10083 + ({ double t10082 = (num(side8_13531) / num(rad3_13624)); (t10082 * (len3_13630 - num(ramp_13629))); })); }));
if (truthy(pin_13623)) {
(void)(side8_13531 = Value((-num(side8_13531))));
}
(void)(x_13529 = ({ Value t10090 = x_13529; add(t10090, add(Value(len3_13630), (truthy(pin_13623) ? ({ const Value t10084 = r4_13494; ({ const Value t10085[] = {Value(90.0), Value(260.0)}; invoke(t10084, NM(664), SITE(6249), t10085, uint32_t(2)); }); }) : Value(({ double t10089 = ({ double t10088 = (num(({ const Value t10086 = r4_13494; ({ const Value t10087[] = {Value(0.2), Value(1.8)}; invoke(t10086, NM(664), SITE(6250), t10087, uint32_t(2)); }); })) * len3_13630); (t10088 * num(get(R6_13493, NM(707), SITE(6251)))); }); (t10089 / (1.0 - num(get(R6_13493, NM(707), SITE(6252))))); }))))); }));
}
}
{
double ramp_13631 = Jmin(300.0, (tail4_13527 / 4.0)); double len3_13632 = (tail4_13527 - 100.0);
(void)({ const Value t10091 = arcs_13524; ({ const Value t10092[] = {made(SHAPE(100), {Value((num(L5_13496) - tail4_13527)), Value(len3_13632), Value(ramp_13631), Value(((turn8_13526 - psi_13530) / (len3_13632 - ramp_13631))), Value(psi_13530), Value(std::fabs(((len3_13632 - ramp_13631) / ({ const double t10093 = (turn8_13526 - psi_13530); truthy(t10093) ? t10093 : 1e-9; }))))})}; invoke(t10091, NM(2), SITE(6253), t10092, uint32_t(1)); }); });
}
Value racing2_13533 = ({ const Value t10096 = ({ const Value t10095 = ({ const Value t10094 = get(opt_13424, NM(680), SITE(6254)); !truthy(t10094) ? t10094 : Value(!truthy(get(R6_13493, NM(487), SITE(6255)))); }); !truthy(t10095) ? t10095 : Value(!equal(get(out10_13499, NM(696), SITE(6256)), TX(492))); }); !truthy(t10096) ? t10096 : Value(!equal(get(out10_13499, NM(696), SITE(6257)), TX(621))); });
if (truthy(racing2_13533)) {
(void)({ const double t10097 = 0.0; set(arcs_13524, NM(82), Value(t10097), SITE(6258)); t10097; });
} else {
if (((!truthy(get(R6_13493, NM(487), SITE(6259))) && !equal(get(out10_13499, NM(696), SITE(6260)), TX(492))) && !truthy(({ const Value t10098 = arcs_13524; ({ const Value t10099[] = {Value(function(w685, "", 1, {}, 2))}; invoke(t10098, NM(73), SITE(6261), t10099, uint32_t(1)); }); })))) {
{
Value d_13634 = ({ const Value t10100[] = {seed2_13423->v, add(Value(9100.0), get(c2_13492, NM(495), SITE(6262))), get(c2_13492, NM(632), SITE(6263))}; call(G.dice2_1468, undefined, t10100, uint32_t(3)); }); bool hilly_13635 = (!!truthy(({ const Value t10101 = get(R6_13493, NM(706), SITE(6264)); truthy(t10101) ? t10101 : get(R6_13493, NM(699), SITE(6265)); })) && !truthy(get(R6_13493, NM(366), SITE(6266)))); bool vast_13636 = (!hilly_13635 && less(get(R6_13493, NM(707), SITE(6267)), Value(0.64), 3)); const Value t10102 = listOf((equal(get(out10_13499, NM(696), SITE(6268)), TX(621)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13635 ? listed({Value(640.0), Value(1500.0)}) : (vast_13636 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13637 = element(t10102, 0.0); Value hi_13638 = element(t10102, 1.0); double most2_13639 = 1.0;
(void)({ const double t10103 = 0.0; set(arcs_13524, NM(82), Value(t10103), SITE(6269)); t10103; });
Value x2_13640 = ({ const Value t10104 = d_13634; ({ const Value t10105[] = {Value(120.0), Value(500.0)}; invoke(t10104, NM(664), SITE(6270), t10105, uint32_t(2)); }); }); double psi2_13641 = 0.0; Value side9_13642 = ({ const Value t10106 = d_13634; invoke(t10106, NM(653), SITE(6271), nullptr, uint32_t(0)); }); double run9_13643 = 0.0;
double room9_13644 = (hilly_13635 ? 0.62 : 0.55);
{ double n4_13649 = 0.0;
for (; (n4_13649 < 400.0); (n4_13649 = (n4_13649 + 1.0))) {
{
double rad3_13650 = (num(lo_13637) * ({ double t10108 = (num(hi_13638) / num(lo_13637)); Jpow(t10108, num(call(d_13634, undefined, nullptr, uint32_t(0)))); })); double err_13651 = ({ double t10110 = (turn8_13526 * num(({ const Value t10109[] = {Value((num(x2_13640) / stop2_13528))}; call(G.clamp4_264, undefined, t10109, uint32_t(1)); }))); (t10110 - psi2_13641); });
(void)(side9_13642 = ((std::fabs(err_13651) > 0.3) ? Value(Jsign(err_13651)) : (truthy(({ const Value t10111 = d_13634; ({ const Value t10112[] = {Value(0.72)}; invoke(t10111, NM(668), SITE(6272), t10112, uint32_t(1)); }); })) ? Value((-num(side9_13642))) : side9_13642)));
if (((room9_13644 + (num(side9_13642) * err_13651)) < 0.16)) {
(void)(side9_13642 = Value((-num(side9_13642))));
}
double angle_13652 = ({ double t10117 = (room9_13644 + (num(side9_13642) * err_13651)); Jmin(Jmin(t10117, num((hilly_13635 ? ({ const Value t10113 = d_13634; ({ const Value t10114[] = {Value(0.3), Value(most2_13639)}; invoke(t10113, NM(664), SITE(6273), t10114, uint32_t(2)); }); }) : ({ const Value t10115 = d_13634; ({ const Value t10116[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13634, undefined, nullptr, uint32_t(0))))))}; invoke(t10115, NM(664), SITE(6274), t10116, uint32_t(2)); }); })))), (2100.0 / rad3_13650)); }); Value ramp2_13653 = ({ const Value t10118[] = {Value(((rad3_13650 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13650))), Value(Jmax(330.0, (80000.0 / rad3_13650)))}; call(G.clamp4_264, undefined, t10118, uint32_t(3)); }); double len4_13654 = ({ Value t10119 = add(Value((angle_13652 * rad3_13650)), ramp2_13653); Jmax(num(t10119), (2.2 * num(ramp2_13653))); });
if (less(add(x2_13640, Value(len4_13654)), Value(stop2_13528), 1)) {
break;
}
(void)({ const Value t10120 = arcs_13524; ({ const Value t10121[] = {made(SHAPE(100), {x2_13640, Value(len4_13654), ramp2_13653, Value((num(side9_13642) / rad3_13650)), Value(psi2_13641), Value(rad3_13650)})}; invoke(t10120, NM(2), SITE(6275), t10121, uint32_t(1)); }); });
(void)(psi2_13641 = ({ double t10123 = psi2_13641; (t10123 + ({ double t10122 = (num(side9_13642) / rad3_13650); (t10122 * (len4_13654 - num(ramp2_13653))); })); }));
if ((run9_13643 <= 0.0)) {
(void)(run9_13643 = (1.0 + std::floor((num(call(d_13634, undefined, nullptr, uint32_t(0))) * (vast_13636 ? 1.7 : 4.5)))));
}
(void)(x2_13640 = ({ Value t10130 = x2_13640; add(t10130, add(Value(len4_13654), (((run9_13643 = (run9_13643 - 1.0)) > 0.0) ? ({ const Value t10124 = d_13634; ({ const Value t10125[] = {Value(20.0), Value(170.0)}; invoke(t10124, NM(664), SITE(6276), t10125, uint32_t(2)); }); }) : (vast_13636 ? ({ const Value t10126 = d_13634; ({ const Value t10127[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13493, NM(707), SITE(6277))) - 0.6)))))}; invoke(t10126, NM(664), SITE(6278), t10127, uint32_t(2)); }); }) : ({ const Value t10128 = d_13634; ({ const Value t10129[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13493, NM(707), SITE(6279))))))}; invoke(t10128, NM(664), SITE(6280), t10129, uint32_t(2)); }); }))))); }));
}
} }
double from4_13645 = Jmax(num((less(x2_13640, Value(stop2_13528), 1) ? Value((num(L5_13496) - tail4_13527)) : x2_13640)), (stop2_13528 - 1500.0)); double rest5_13646 = ((num(L5_13496) - from4_13645) - 120.0); double ramp_13647 = Jmin(320.0, (rest5_13646 / 4.0)); double len3_13648 = rest5_13646;
(void)({ const Value t10131 = arcs_13524; ({ const Value t10132[] = {made(SHAPE(100), {Value(from4_13645), Value(len3_13648), Value(ramp_13647), Value(((turn8_13526 - psi2_13641) / (len3_13648 - ramp_13647))), Value(psi2_13641), Value(std::fabs(((len3_13648 - ramp_13647) / ({ const double t10133 = (turn8_13526 - psi2_13641); truthy(t10133) ? t10133 : 1e-9; }))))})}; invoke(t10131, NM(2), SITE(6281), t10132, uint32_t(1)); }); });
}
}
}
Value bend4_13534 = Value(function(w686, "bend4", 1, {arcs_13524, want_13525}, 2));
(void)({ const Value t10134 = bend4_13534; set(out10_13499, NM(708), t10134, SITE(6282)); t10134; });
(void)({ const Value t10135 = arcs_13524; set(out10_13499, NM(709), t10135, SITE(6283)); t10135; });
Value items_13535 = Value(array()); Value taken_13536 = Value(array());
(void)({ const Value t10136 = items_13535; set(out10_13499, NM(663), t10136, SITE(6284)); t10136; });

Value put7_13538 = Value(function(w689, "put7", 2, {c2_13492, items_13535}, 2));
Value fuelAt_13539 = ((!truthy(get(R6_13493, NM(710), SITE(6292))) && !truthy(get(R6_13493, NM(699), SITE(6293)))) ? Value(array()) : (truthy(get(R6_13493, NM(699), SITE(6291))) ? listed({Value(Jmax(1900.0, ({ Value t10139 = element(foot8_13506, 0.0); (num(t10139) - num(({ const Value t10137 = r4_13494; ({ const Value t10138[] = {Value(900.0), Value(1800.0)}; invoke(t10137, NM(664), SITE(6285), t10138, uint32_t(2)); }); }))); }))), Value(({ double t10143 = (num(L5_13496) - 1900.0); Jmin(t10143, num(({ Value t10142 = element(foot8_13506, 1.0); add(t10142, ({ const Value t10140 = r4_13494; ({ const Value t10141[] = {Value(900.0), Value(1800.0)}; invoke(t10140, NM(664), SITE(6286), t10141, uint32_t(2)); }); })); }))); }))}) : ({ const Value t10148 = ({ Arr* t10144 = array(1); spread(t10144, ({ const Value t10147 = ({ const Value t10145[] = {Value(Jmax(1.0, Jround((({ double t10146 = (num(L5_13496) / G.KM_1467); (t10146 / num(get(R6_13493, NM(710), SITE(6288)))); }) + 0.15))))}; call(global(NM(122), SITE(6287)), undefined, t10145, uint32_t(1)); }); invoke(t10147, NM(112), SITE(6289), nullptr, uint32_t(0)); })); Value{t10144}; }); ({ const Value t10149[] = {Value(function(w690, "", 3, {r4_13494, L5_13496}, 2))}; invoke(t10148, NM(16), SITE(6290), t10149, uint32_t(1)); }); })));
Value nth2_13540 = ({ const Value t10150 = f746(get(c2_13492, NM(632), SITE(6294)), journeys9_13433, JOURNEYS_13427, seed2_13423); ({ const Value t10151[] = {Value(function(w691, "", 2, {c2_13492, Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2)), get(c2_13492, NM(632), SITE(6295))}; invoke(t10150, NM(132), SITE(6296), t10151, uint32_t(2)); }); });
Value towny_13541 = f740(c2_13492, TX(492), REG_13426); bool first4_13542 = ({ Value t10154 = get(c2_13492, NM(495), SITE(6297)); equal(t10154, ({ const Value t10152 = f746(get(c2_13492, NM(632), SITE(6298)), journeys9_13433, JOURNEYS_13427, seed2_13423); ({ const Value t10153[] = {Value(function(w692, "", 1, {c2_13492}, 2))}; invoke(t10152, NM(711), SITE(6299), t10153, uint32_t(1)); }); })); });
(void)({ const Value t10155 = fuelAt_13539; ({ const Value t10156[] = {Value(function(w695, "", 2, {L5_13496, high4_13523, taken_13536, R6_13493, put7_13538, r4_13494, c2_13492, Value(first4_13542), nth2_13540, out10_13499, Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13428), 0), towny_13541, Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), items_13535, humps_13521, Value(m3_13512), X_13510, E2_13518, H7_13516, G22_13517}, 2))}; invoke(t10155, NM(21), SITE(6300), t10156, uint32_t(1)); }); });
if (truthy(get(R6_13493, NM(699), SITE(6301)))) {
{
(void)({ Value t10163 = top3_13505->v; f689(TX(622), t10163, made(SHAPE(104), {({ Value t10162 = ({ const Value t10157 = r4_13494; ({ const Value t10158[] = {({ const Value t10159 = get(NAMES14_13428->v, NM(699), SITE(6302)); truthy(t10159) ? t10159 : get(NAMES14_13428->v, NM(60), SITE(6303)); })}; invoke(t10157, NM(267), SITE(6304), t10158, uint32_t(1)); }); }); add(t10162, (truthy(({ const Value t10160 = r4_13494; ({ const Value t10161[] = {Value(0.7)}; invoke(t10160, NM(668), SITE(6307), t10161, uint32_t(1)); }); })) ? element(get(NAMES14_13428->v, NM(712), SITE(6305)), 0.0) : element(get(NAMES14_13428->v, NM(712), SITE(6306)), 1.0))); }), Value(Jround(num(element(f684(top3_13505->v, humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 0.0))))}), c2_13492, items_13535); });
(void)({ Value t10164 = add(top3_13505->v, Value(130.0)); f689(TX(623), t10164, made(SHAPE(105), {TX(624)}), c2_13492, items_13535); });
if (truthy(get(get(R6_13493, NM(699), SITE(6308)), NM(713), SITE(6309)))) {
(void)({ Value t10168 = add(top3_13505->v, Value(40.0)); f689(TX(616), t10168, made(SHAPE(106), {get(get(R6_13493, NM(699), SITE(6310)), NM(713), SITE(6311)), Value(62.0), Value(std::floor((num(call(r4_13494, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t10165 = r4_13494; ({ const Value t10166[] = {({ const Value t10167 = get(NAMES14_13428->v, NM(699), SITE(6312)); truthy(t10167) ? t10167 : get(NAMES14_13428->v, NM(60), SITE(6313)); })}; invoke(t10165, NM(267), SITE(6314), t10166, uint32_t(1)); }); })}), c2_13492, items_13535); });
}
(void)({ const Value t10169 = taken_13536; ({ const Value t10170[] = {listed({Value((num(top3_13505->v) - 500.0)), add(top3_13505->v, Value(500.0))})}; invoke(t10169, NM(2), SITE(6315), t10170, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13493, NM(699), SITE(6316)))) {
{
Value pins2_13698 = ({ const Value t10171 = arcs_13524; ({ const Value t10172[] = {Value(function(w699, "", 1, {}, 2))}; invoke(t10171, NM(70), SITE(6317), t10172, uint32_t(1)); }); });
(void)({ const Value t10173 = pins2_13698; ({ const Value t10174[] = {Value(function(w700, "", 2, {put7_13538, Value(reinterpret_cast<uint64_t>(top3_13505), 0), pins2_13698, high4_13523, humps_13521, Value(m3_13512), X_13510, E2_13518, H7_13516, G22_13517, c2_13492, items_13535}, 2))}; invoke(t10173, NM(21), SITE(6318), t10174, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10175 = get(R6_13493, NM(487), SITE(6319)); !truthy(t10175) ? t10175 : Value(!truthy(get(R6_13493, NM(142), SITE(6320)))); }))) {
{
Value name_13704 = f745(r4_13494, ({ const Value t10176 = get(R6_13493, NM(714), SITE(6321)); truthy(t10176) ? t10176 : get(NAMES14_13428->v, NM(715), SITE(6322)); }), NAMES14_13428);
const Value t10182 = listOf((truthy(({ const Value t10181 = get(land2_13425->v, NM(483), SITE(6323)); !truthy(t10181) ? t10181 : get(R6_13493, NM(256), SITE(6324)); })) ? listed({Value(({ double t10178 = ({ double t10177 = G.OPEN_1024; (t10177 - num(element(G.PAVED_1025, 0.0))); }); (t10178 - (truthy(f740(f754(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), TX(625), REG_13426)) ? G.OPEN_1024 : 0.0)); })), Value(({ double t10180 = ({ double t10179 = G.OPEN_1024; (t10179 - num(element(G.PAVED_1025, 1.0))); }); (t10180 - (truthy(f740(f753(c2_13492, journeys9_13433, JOURNEYS_13427, seed2_13423), TX(625), REG_13426)) ? G.OPEN_1024 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13705 = element(t10182, 0.0); Value b_13706 = element(t10182, 1.0);
(void)f689(TX(492), a2_13705, made(SHAPE(107), {name_13704, Value((num(add(get(c2_13492, NM(486), SITE(6325)), L5_13496)) - num(b_13706)))}), c2_13492, items_13535);
}
}
if (truthy(get(R6_13493, NM(142), SITE(6326)))) {
(void)({ const Value t10183 = R6_13493; ({ const Value t10184[] = {out10_13499, made(SHAPE(108), {put7_13538, r4_13494, seed2_13423->v, Value(function(w703, "name", 0, {r4_13494, c2_13492, Value(reinterpret_cast<uint64_t>(NAMES14_13428), 0)}, 2)), Value(function(w704, "fuel", 2, {taken_13536, put7_13538, r4_13494, c2_13492, Value(reinterpret_cast<uint64_t>(NAMES14_13428), 0), items_13535}, 2))})}; invoke(t10183, NM(142), SITE(6327), t10184, uint32_t(2)); }); });
}
Value build10_13544 = ({ const Value t10185 = get(R6_13493, NM(717), SITE(6328)); truthy(t10185) ? t10185 : Value(array()); });
for (Walk t10186(build10_13544); t10186.next();) { const Value t10187 = listOf(t10186.now()); Value kind4_13709 = element(t10187, 0.0); Value n4_13710 = element(t10187, 1.0); Value a2_13711 = element(t10187, 2.0); Value b_13712 = element(t10187, 3.0); Value da_13713 = element(t10187, 4.0); Value db5_13714 = element(t10187, 5.0);
{ double q2_13715 = std::floor(num(add(n4_13710, call(r4_13494, undefined, nullptr, uint32_t(0)))));
for (; (q2_13715 > 0.0); (q2_13715 = (q2_13715 - 1.0))) {
{ double t_13716 = 0.0;
for (; (t_13716 < 14.0); (t_13716 = (t_13716 + 1.0))) {
{
Value len3_13717 = ({ const Value t10190 = r4_13494; ({ const Value t10191[] = {a2_13711, b_13712}; invoke(t10190, NM(664), SITE(6329), t10191, uint32_t(2)); }); }); Value x2_13718 = ({ const Value t10192 = r4_13494; ({ const Value t10193[] = {Value(900.0), Value((num(L5_13496) - 900.0))}; invoke(t10192, NM(664), SITE(6330), t10193, uint32_t(2)); }); });
if (truthy(({ const Value t10196 = ({ const Value t10194 = arcs_13524; ({ const Value t10195[] = {Value(function(w705, "", 1, {x2_13718, len3_13717}, 2))}; invoke(t10194, NM(73), SITE(6331), t10195, uint32_t(1)); }); }); truthy(t10196) ? t10196 : Value(!f687(x2_13718, len3_13717, 260.0, L5_13496, taken_13536)); }))) {
continue;
}
if (equal(kind4_13709, TX(495))) {
{
double depth2_13720 = ({ Value t10201 = ({ const Value t10197 = r4_13494; ({ const Value t10198[] = {da_13713, db5_13714}; invoke(t10197, NM(664), SITE(6332), t10198, uint32_t(2)); }); }); Jmin(num(t10201), ({ Value t10200 = element(f684(x2_13718, humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 0.0); (num(t10200) - num(({ const Value t10199 = get(R6_13493, NM(433), SITE(6333)); !t10199.none() ? t10199 : Value((-99.0)); }))); })); });
Value it_13721 = ({ double t10205 = (num(x2_13718) - (num(len3_13717) / 2.0)); f689(kind4_13709, Value(t10205), made(SHAPE(109), {len3_13717, Value(depth2_13720), ({ Value t10202 = add(get(c2_13492, NM(486), SITE(6334)), x2_13718); add(t10202, Value((num(len3_13717) / 2.0))); }), ({ const Value t10203 = r4_13494; ({ const Value t10204[] = {get(NAMES14_13428->v, NM(701), SITE(6335))}; invoke(t10203, NM(267), SITE(6336), t10204, uint32_t(1)); }); })}), c2_13492, items_13535); });
if (truthy(get(R6_13493, NM(89), SITE(6337)))) {
{
(void)({ const bool t10206 = true; set(it_13721, NM(137), Value(t10206), SITE(6338)); t10206; });
if (less(len3_13717, Value(1450.0), 1)) {
{
Value H8_13722 = ({ const Value t10207 = r4_13494; ({ Arr* t10208 = array(1); spread(t10208, get(R6_13493, NM(89), SITE(6339))); const Value t10208r = invoke(t10207, NM(664), SITE(6340), t10208->a, uint32_t(t10208->n)); keep(t10208); t10208r; }); }); double half6_13723 = Jmax(((num(H8_13722) * G.PI2_1465) / 0.084), 500.0);
(void)({ const Value t10209 = humps_13521; ({ const Value t10210[] = {listed({add(x2_13718, Value(({ double t10211 = (((num(len3_13717) / 2.0) - half6_13723) - 60.0); (t10211 * ((num(call(r4_13494, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13723), H8_13722})}; invoke(t10209, NM(2), SITE(6341), t10210, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t10216 = (num(x2_13718) - (num(len3_13717) / 2.0)); f689(kind4_13709, Value(t10216), made(SHAPE(110), {len3_13717, ({ Value t10212 = add(get(c2_13492, NM(486), SITE(6342)), x2_13718); add(t10212, Value((num(len3_13717) / 2.0))); }), ({ Value t10215 = f745(r4_13494, ({ const Value t10213 = get(R6_13493, NM(719), SITE(6343)); truthy(t10213) ? t10213 : get(c2_13492, NM(199), SITE(6344)); }), NAMES14_13428); add(t10215, ({ const Value t10214 = get(land2_13425->v, NM(720), SITE(6345)); !t10214.none() ? t10214 : TX(626); })); })}), c2_13492, items_13535); });
}
break;
}
} }
} }
}
Value seen4_13545 = construct(global(NM(306), SITE(6346)), nullptr, uint32_t(0)); Value sights9_13546 = ({ const Value t10217 = get(R6_13493, NM(721), SITE(6347)); ({ const Value t10218[] = {Value(function(w706, "", 1, {c2_13492, Value(reinterpret_cast<uint64_t>(owners_13450), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0)}, 2))}; invoke(t10217, NM(70), SITE(6348), t10218, uint32_t(1)); }); });
Value was_13547 = Value(array());
Value put__13548 = Value(array());
if (truthy(lengthOf(sights9_13546, SITE(6349)))) {
{ Box* x2_13728 = box((truthy(get(R6_13493, NM(177), SITE(6357))) ? ({ const Value t10227 = r4_13494; ({ Arr* t10228 = array(1); spread(t10228, get(R6_13493, NM(177), SITE(6354))); const Value t10228r = invoke(t10227, NM(664), SITE(6355), t10228->a, uint32_t(t10228->n)); keep(t10228); t10228r; }); }) : ({ const Value t10229 = r4_13494; ({ const Value t10230[] = {Value(2500.0), Value(7000.0)}; invoke(t10229, NM(664), SITE(6356), t10230, uint32_t(2)); }); })));
for (bool t10226 = false;; t10226 = true) { if (t10226) { x2_13728 = box(x2_13728->v); (void)(x2_13728->v = ({ Value t10225 = x2_13728->v; add(t10225, (truthy(get(R6_13493, NM(487), SITE(6353))) ? ({ const Value t10219 = r4_13494; ({ const Value t10220[] = {Value(1400.0), Value(2400.0)}; invoke(t10219, NM(664), SITE(6350), t10220, uint32_t(2)); }); }) : ({ Value t10224 = ({ const Value t10221 = get(R6_13493, NM(359), SITE(6351)); truthy(t10221) ? t10221 : Value(3200.0); }); add(t10224, Value(({ Value t10223 = ({ const Value t10222 = get(R6_13493, NM(722), SITE(6352)); truthy(t10222) ? t10222 : Value(5200.0); }); (num(t10223) * (-std::log((1.0 - (0.95 * num(call(r4_13494, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t10231 = x2_13728->v; less(t10231, Value((num(L5_13496) - (truthy(get(R6_13493, NM(177), SITE(6358))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f709(sights9_13546, seen4_13545, x2_13728, was_13547, put__13548), SITE(6359)))) {
{
if (truthy(({ const Value t10232 = sights9_13546; ({ const Value t10233[] = {Value(function(w712, "", 1, {seen4_13545}, 2))}; invoke(t10232, NM(597), SITE(6360), t10233, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t10236 = listOf(({ const Value t10234 = r4_13494; ({ const Value t10235[] = {f709(sights9_13546, seen4_13545, x2_13728, was_13547, put__13548)}; invoke(t10234, NM(267), SITE(6361), t10235, uint32_t(1)); }); })); Value what_13730 = element(t10236, 0.0); Value a2_13731 = element(t10236, 1.0); Value b_13732 = element(t10236, 2.0); Value flat12_13733 = element(t10236, 3.0); Value z_13734 = ({ const Value t10237 = r4_13494; ({ const Value t10238[] = {a2_13731, b_13732}; invoke(t10237, NM(664), SITE(6362), t10238, uint32_t(2)); }); });
(void)({ const Value t10239 = was_13547; ({ const Value t10240[] = {what_13730}; invoke(t10239, NM(2), SITE(6363), t10240, uint32_t(1)); }); });
if (truthy(({ const bool t10243 = !truthy(({ const Value t10241 = G.MANY3_1132; ({ const Value t10242[] = {what_13730}; invoke(t10241, NM(84), SITE(6364), t10242, uint32_t(1)); }); })); t10243 ? Value(t10243) : get(R6_13493, NM(487), SITE(6365)); }))) {
(void)({ const Value t10244 = seen4_13545; ({ const Value t10245[] = {what_13730}; invoke(t10244, NM(307), SITE(6366), t10245, uint32_t(1)); }); });
}
if (truthy(({ const Value t10249 = ({ const Value t10246 = get(R6_13493, NM(89), SITE(6367)); !truthy(t10246) ? t10246 : Value(less(z_13734, Value(130.0), 0)); }); !truthy(t10249) ? t10249 : ({ const Value t10247 = items_13535; ({ const Value t10248[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13728), 0)}, 2))}; invoke(t10247, NM(73), SITE(6368), t10248, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10250 = was_13547; invoke(t10250, NM(79), SITE(6369), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13733, TX(117))) {
{
if (({ Value t10251 = element(f684(x2_13728->v, humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 0.0); less(t10251, add(get(get(R6_13493, NM(701), SITE(6370)), NM(702), SITE(6371)), Value(14.0)), 1); })) {
{
(void)({ const Value t10252 = was_13547; invoke(t10252, NM(79), SITE(6372), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13733)) {
{
double low9_13741 = 9.0; Value x12_13742 = x2_13728->v;
{ double q2_13743 = (-10.0);
for (; (q2_13743 <= 10.0); (q2_13743 = (q2_13743 + 1.0))) {
{
Value e_13744 = ({ const Value t10254[] = {({ Value t10255 = x2_13728->v; add(t10255, Value((q2_13743 * 120.0))); }), Value(Jmin(1500.0, num(x2_13728->v))), Value(({ double t10256 = (num(L5_13496) - 1500.0); Jmax(t10256, num(x2_13728->v)); }))}; call(G.clamp4_264, undefined, t10254, uint32_t(3)); }); double v_13745 = num(({ Value t10261 = ({ const Value t10257 = global(NM(14), SITE(6373)); ({ Arr* t10258 = array(1); spread(t10258, ({ const Value t10259 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t10260[] = {Value(function(w714, "", 1, {high4_13523, e_13744, humps_13521, Value(m3_13512), X_13510, E2_13518, H7_13516, G22_13517}, 2))}; invoke(t10259, NM(16), SITE(6374), t10260, uint32_t(1)); }); })); const Value t10258r = invoke(t10257, NM(130), SITE(6375), t10258->a, uint32_t(t10258->n)); keep(t10258); t10258r; }); }); add(t10261, Value((std::fabs(q2_13743) * 0.0004))); }));
if ((v_13745 < low9_13741)) {
{
(void)(low9_13741 = v_13745);
(void)(x12_13742 = e_13744);
}
}
}
} }
if ((low9_13741 > 0.034)) {
{
(void)({ const Value t10262 = was_13547; invoke(t10262, NM(79), SITE(6376), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13728->v = x12_13742);
}
}
}
if (({ Value t10266 = lengthOf(was_13547, SITE(6377)); less(t10266, Value(Jmin(4.0, (num(get(({ const Value t10263[] = {({ const Value t10264 = sights9_13546; ({ const Value t10265[] = {Value(function(w715, "", 1, {}, 2))}; invoke(t10264, NM(16), SITE(6378), t10265, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6379)), t10263, uint32_t(1)); }), NM(111), SITE(6380))) - 1.0))), 1); })) {
(void)({ const Value t10267 = was_13547; invoke(t10267, NM(224), SITE(6381), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t10270 = f707(what_13730, x2_13728->v, put__13548); truthy(t10270) ? t10270 : ({ const Value t10268 = put__13548; ({ const Value t10269[] = {Value(function(w716, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13728), 0)}, 2))}; invoke(t10268, NM(73), SITE(6382), t10269, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10271 = was_13547; invoke(t10271, NM(79), SITE(6383), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t10272 = x2_13728->v; add(t10272, Value((num(z_13734) * 0.9))); }), L5_13496, 0) && !(equal(what_13730, TX(627)) && !f687(x2_13728->v, Value(900.0), 100.0, L5_13496, taken_13536)))) {
(void)({ const Value t10273 = put__13548; ({ const Value t10274[] = {listed({what_13730, x2_13728->v})}; invoke(t10273, NM(2), SITE(6384), t10274, uint32_t(1)); }); });
(void)({ Value t10277 = x2_13728->v; f689(TX(616), t10277, made(SHAPE(106), {what_13730, z_13734, Value(std::floor((num(call(r4_13494, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t10275 = listed({TX(628), TX(629), TX(630), TX(631), TX(632), TX(633)}); ({ const Value t10276[] = {what_13730}; invoke(t10275, NM(443), SITE(6386), t10276, uint32_t(1)); }); })) ? f745(r4_13494, get(c2_13492, NM(199), SITE(6385)), NAMES14_13428) : TX(2))}), c2_13492, items_13535); });
}
}
} }
}
{ double x2_13749 = ({ Value t10285 = ({ const Value t10283 = r4_13494; ({ const Value t10284[] = {Value(3.0), Value(7.0)}; invoke(t10283, NM(664), SITE(6388), t10284, uint32_t(2)); }); }); (num(t10285) * G.KM_1467); });
for (; ({ double t10286 = x2_13749; (t10286 < (num(L5_13496) - 2000.0)); }); (void)(x2_13749 = ({ double t10281 = x2_13749; (t10281 + ({ Value t10280 = ({ const Value t10278 = r4_13494; ({ const Value t10279[] = {Value(9.0), Value(15.0)}; invoke(t10278, NM(664), SITE(6387), t10279, uint32_t(2)); }); }); (num(t10280) * G.KM_1467); })); }))) {
{
double at20_13750 = 0.0; double low9_13751 = 1.0;
if ((!equal(get(land2_13425->v, NM(723), SITE(6389)), Value(false)) && !truthy(get(opt_13424, NM(680), SITE(6390))))) {
{ double q2_13752 = 0.0;
for (; (q2_13752 < 17.0); (q2_13752 = (q2_13752 + 1.0))) {
{
double y_13753 = ({ double t10289 = x2_13749; (t10289 + (({ double t10288 = (truthy(double(i32(q2_13752) & i32(1.0))) ? 1.0 : (-1.0)); (t10288 * double(i32((q2_13752 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13753 < 1500.0) || (y_13753 > (num(L5_13496) - 1500.0))) || equal(({ Value t10291; t10291 = ({ const Value t10292 = land2_13425->v; const Value t10293 = get(t10292, NM(673), SITE(6391)); if (t10293.none()) goto L10290; ({ const Value t10294[] = {out10_13499, Value(y_13753)}; call(t10293, t10292, t10294, uint32_t(2)); }); }); L10290: t10291; }), Value(false)))) {
continue;
}
double v_13754 = num(({ Value t10299 = ({ const Value t10295 = global(NM(14), SITE(6392)); ({ Arr* t10296 = array(1); spread(t10296, ({ const Value t10297 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10298[] = {Value(function(w717, "", 1, {high4_13523, Value(y_13753), humps_13521, Value(m3_13512), X_13510, E2_13518, H7_13516, G22_13517}, 2))}; invoke(t10297, NM(16), SITE(6393), t10298, uint32_t(1)); }); })); const Value t10296r = invoke(t10295, NM(130), SITE(6394), t10296->a, uint32_t(t10296->n)); keep(t10296); t10296r; }); }); add(t10299, Value((q2_13752 * 0.0004))); }));
if (((v_13754 < low9_13751) && !truthy(({ const Value t10300 = taken_13536; ({ const Value t10301[] = {Value(function(w718, "", 1, {Value(y_13753)}, 2))}; invoke(t10300, NM(73), SITE(6395), t10301, uint32_t(1)); }); })))) {
{
(void)(low9_13751 = v_13754);
(void)(at20_13750 = y_13753);
}
}
}
} }
}
if (truthy(({ const Value t10303 = ({ const double t10302 = at20_13750; !truthy(t10302) ? Value(t10302) : Value((low9_13751 < 0.06)); }); !truthy(t10303) ? t10303 : Value(f687(Value(at20_13750), Value(200.0), 200.0, L5_13496, taken_13536)); }))) {
(void)({ double t10305 = at20_13750; f689(TX(55), Value(t10305), made(SHAPE(111), {f745(r4_13494, get(c2_13492, NM(199), SITE(6396)), NAMES14_13428), Value(std::floor((num(({ const Value t10304[] = {seed2_13423->v, Value(77.0), Value(Jround(at20_13750))}; call(G.hash_268, undefined, t10304, uint32_t(3)); })) * 1000000.0)))}), c2_13492, items_13535); });
}
}
} }
if (truthy(get(R6_13493, NM(724), SITE(6397)))) {
{ double q2_13757 = 0.0;
for (; (q2_13757 < 2.0); (q2_13757 = (q2_13757 + 1.0))) {
{
Value x2_13758 = ({ const Value t10307 = r4_13494; ({ const Value t10308[] = {Value(3000.0), Value((num(L5_13496) - 2500.0))}; invoke(t10307, NM(664), SITE(6398), t10308, uint32_t(2)); }); });
if (f687(x2_13758, Value(100.0), 150.0, L5_13496, taken_13536)) {
(void)f689(TX(623), x2_13758, made(SHAPE(105), {f745(r4_13494, get(c2_13492, NM(199), SITE(6399)), NAMES14_13428)}), c2_13492, items_13535);
}
}
} }
}
(void)({ const Value t10309 = Value(array()); set(out10_13499, NM(156), t10309, SITE(6400)); t10309; });
{ double x2_13759 = ({ Value t10313 = ({ const Value t10311 = r4_13494; ({ const Value t10312[] = {Value(1.0), Value(9.0)}; invoke(t10311, NM(664), SITE(6401), t10312, uint32_t(2)); }); }); (num(t10313) * G.KM_1467); });
for (; ({ double t10314 = x2_13759; (t10314 < (num(L5_13496) - 3000.0)); }); ) {
{
double len3_13760 = ({ Value t10317 = ({ const Value t10315 = r4_13494; ({ const Value t10316[] = {Value(3.0), Value(11.0)}; invoke(t10315, NM(664), SITE(6402), t10316, uint32_t(2)); }); }); (num(t10317) * G.KM_1467); });
(void)({ const Value t10318 = get(out10_13499, NM(156), SITE(6403)); ({ const Value t10319[] = {made(SHAPE(112), {Value(x2_13759), Value(({ double t10320 = (num(L5_13496) - 500.0); Jmin(t10320, (x2_13759 + len3_13760)); })), ({ const bool t10323 = !!truthy(get(R6_13493, NM(726), SITE(6404))); t10323 ? Value(t10323) : ({ const Value t10321 = r4_13494; ({ const Value t10322[] = {Value(0.3)}; invoke(t10321, NM(668), SITE(6405), t10322, uint32_t(1)); }); }); })})}; invoke(t10318, NM(2), SITE(6406), t10319, uint32_t(1)); }); });
(void)(x2_13759 = ({ double t10327 = x2_13759; (t10327 + (len3_13760 + ({ Value t10326 = ({ const Value t10324 = r4_13494; ({ const Value t10325[] = {Value(4.0), Value(16.0)}; invoke(t10324, NM(664), SITE(6407), t10325, uint32_t(2)); }); }); (num(t10326) * G.KM_1467); }))); }));
}
} }
if (truthy(({ const Value t10329 = ({ const Value t10328 = get(R6_13493, NM(699), SITE(6408)); truthy(t10328) ? t10328 : get(R6_13493, NM(487), SITE(6409)); }); truthy(t10329) ? t10329 : get(R6_13493, NM(727), SITE(6410)); }))) {
(void)({ const double t10330 = 0.0; set(get(out10_13499, NM(156), SITE(6411)), NM(82), Value(t10330), SITE(6412)); t10330; });
}
(void)({ const Value t10331 = Value(array()); set(out10_13499, NM(728), t10331, SITE(6413)); t10331; });
{ double x2_13761 = 0.0;
for (; less(Value(x2_13761), L5_13496, 0); (void)(x2_13761 = ({ double t10335 = x2_13761; (t10335 + ({ Value t10334 = ({ const Value t10332 = r4_13494; ({ const Value t10333[] = {Value(3.0), Value(12.0)}; invoke(t10332, NM(664), SITE(6414), t10333, uint32_t(2)); }); }); (num(t10334) * G.KM_1467); })); }))) {
(void)({ const Value t10337 = get(out10_13499, NM(728), SITE(6415)); ({ const Value t10338[] = {({ Obj* t10339 = object(2); t10339->put(NM(7), Value(x2_13761)); copyInto(t10339, ({ const Value t10340 = r4_13494; ({ const Value t10341[] = {(equal(get(out10_13499, NM(696), SITE(6418)), TX(621)) ? listed({G.ASPHALT_1471, G.ASPHALT_1471, G.CONCRETE_1472}) : (truthy(get(R6_13493, NM(730), SITE(6417))) ? listed({G.WORN_1473, G.BROKEN_1474, G.BROKEN_1474}) : (truthy(get(R6_13493, NM(729), SITE(6416))) ? listed({G.ASPHALT_1471, G.WORN_1473, G.WORN_1473}) : listed({G.ASPHALT_1471, G.ASPHALT_1471, G.WORN_1473}))))}; invoke(t10340, NM(267), SITE(6419), t10341, uint32_t(1)); }); })); Value{t10339}; })}; invoke(t10337, NM(2), SITE(6420), t10338, uint32_t(1)); }); });
} }
if (truthy(get(R6_13493, NM(731), SITE(6421)))) {
(void)({ const Value t10342 = get(out10_13499, NM(728), SITE(6422)); ({ const Value t10343[] = {Value(function(w719, "", 2, {r4_13494, R6_13493}, 2))}; invoke(t10342, NM(21), SITE(6423), t10343, uint32_t(1)); }); });
}
(void)({ const Value t10346 = ({ Value t10344 = get(out10_13499, NM(728), SITE(6424)); Value t10345 = get(out10_13499, NM(696), SITE(6425)); f50(t10344, land2_13425->v, R6_13493, t10345, seed2_13423->v, id_13491, L5_13496, items_13535); }); set(out10_13499, NM(728), t10346, SITE(6426)); t10346; });
for (Walk t10347(get(out10_13499, NM(728), SITE(6427))); t10347.next();) { Value q2_13764 = t10347.now();
if (less(get(q2_13764, NM(7), SITE(6428)), Value(0.0), 1)) {
(void)({ const double t10350 = ({ double t10349 = (Jround((num(({ Value t10348 = get(c2_13492, NM(486), SITE(6429)); add(t10348, get(q2_13764, NM(7), SITE(6430))); })) / 10.0)) * 10.0); (t10349 - num(get(c2_13492, NM(486), SITE(6431)))); }); set(q2_13764, NM(7), Value(t10350), SITE(6432)); t10350; });
}
}
(void)({ const Value t10352 = ({ Value t10351 = get(out10_13499, NM(696), SITE(6433)); f44(land2_13425->v, R6_13493, t10351, seed2_13423->v, id_13491, L5_13496, items_13535); }); set(out10_13499, NM(732), t10352, SITE(6434)); t10352; });
if (truthy(get(R6_13493, NM(98), SITE(6435)))) {
(void)f737(out10_13499, put7_13538, seed2_13423);
}
if (truthy(racing2_13533)) {
(void)({ const Value t10353 = arcs_13524; ({ Arr* t10354 = array(1); spread(t10354, ({ const Value t10355[] = {({ const Value t10356[] = {seed2_13423->v, add(Value(9200.0), get(c2_13492, NM(495), SITE(6436))), get(c2_13492, NM(632), SITE(6437))}; call(G.dice2_1468, undefined, t10356, uint32_t(3)); }), made(SHAPE(113), {L5_13496, Value(turn8_13526), R6_13493, items_13535})}; call(G.raceBends_7367, undefined, t10355, uint32_t(2)); })); const Value t10354r = invoke(t10353, NM(2), SITE(6438), t10354->a, uint32_t(t10354->n)); keep(t10354); t10354r; }); });
}
Value tunnels_13550 = ({ const Value t10357 = items_13535; ({ const Value t10358[] = {Value(function(w720, "", 1, {}, 2))}; invoke(t10357, NM(70), SITE(6439), t10358, uint32_t(1)); }); }); Value base11_13551 = (equal(get(out10_13499, NM(696), SITE(6453)), TX(621)) ? ({ const Value t10365 = ({ Value t10360; t10360 = ({ const Value t10361 = get(land2_13425->v, NM(733), SITE(6440)); if (t10361.none()) goto L10359; get(t10361, NM(734), SITE(6441)); }); L10359: t10360; }); !t10365.none() ? t10365 : Value((truthy(({ const Value t10364 = ({ const Value t10362 = r4_13494; ({ const Value t10363[] = {Value((truthy(get(R6_13493, NM(137), SITE(6443))) ? 0.6 : 0.35))}; invoke(t10362, NM(668), SITE(6444), t10363, uint32_t(1)); }); }); !truthy(t10364) ? t10364 : get(land2_13425->v, NM(735), SITE(6445)); })) ? 0.0 : (truthy(get(R6_13493, NM(137), SITE(6442))) ? 130.0 : 120.0))); }) : (equal(get(out10_13499, NM(696), SITE(6452)), TX(492)) ? ({ const Value t10369 = ({ Value t10367; t10367 = ({ const Value t10368 = get(land2_13425->v, NM(733), SITE(6446)); if (t10368.none()) goto L10366; get(t10368, NM(487), SITE(6447)); }); L10366: t10367; }); !t10369.none() ? t10369 : Value(50.0); }) : ({ const Value t10374 = get(R6_13493, NM(733), SITE(6448)); !t10374.none() ? t10374 : (equal(get(out10_13499, NM(696), SITE(6451)), TX(622)) ? Value(80.0) : ({ const Value t10373 = ({ Value t10371; t10371 = ({ const Value t10372 = get(land2_13425->v, NM(733), SITE(6449)); if (t10372.none()) goto L10370; get(t10372, NM(736), SITE(6450)); }); L10370: t10371; }); !t10373.none() ? t10373 : Value(100.0); })); })));
Value zones_13552 = listed({listed({Value(0.0), base11_13551})});
for (Walk t10375(arcs_13524); t10375.next();) { Value o_13769 = t10375.now();
if (truthy(({ const bool t10376 = less(get(o_13769, NM(672), SITE(6454)), Value(900.0), 0); !t10376 ? Value(t10376) : base11_13551; }))) {
{
double v_13770 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13769, NM(672), SITE(6455))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13770), base11_13551, 0)) {
(void)({ double t10378 = (num(get(o_13769, NM(7), SITE(6456))) - 120.0); f721(Value(t10378), ({ Value t10377 = get(o_13769, NM(7), SITE(6457)); add(t10377, get(o_13769, NM(85), SITE(6458))); }), Jmax(30.0, v_13770), zones_13552); });
}
}
}
}
for (Walk t10379(tunnels_13550); t10379.next();) { Value t_13771 = t10379.now();
(void)({ double t10381 = (num(get(t_13771, NM(7), SITE(6459))) - 250.0); Value t10382 = ({ Value t10380 = get(t_13771, NM(7), SITE(6460)); add(t10380, get(t_13771, NM(85), SITE(6461))); }); f721(Value(t10381), t10382, (equal(get(out10_13499, NM(696), SITE(6462)), TX(621)) ? 100.0 : 70.0), zones_13552); });
}
(void)({ const Value t10383 = get(out10_13499, NM(728), SITE(6463)); ({ const Value t10384[] = {Value(function(w722, "", 2, {out10_13499, L5_13496, zones_13552}, 2))}; invoke(t10383, NM(21), SITE(6464), t10384, uint32_t(1)); }); });
if (equal(get(out10_13499, NM(696), SITE(6465)), TX(492))) {
{
(void)f721(Value(0.0), Value(600.0), 70.0, zones_13552);
(void)f721(Value((num(L5_13496) - 600.0)), L5_13496, 70.0, zones_13552);
}
}
Value cuts2_13554 = ({ const Value t10385 = zones_13552; ({ const Value t10386[] = {Value(1.0)}; invoke(t10385, NM(74), SITE(6466), t10386, uint32_t(1)); }); }); Value marks5_13555 = ({ const Value t10394 = ({ const Value t10392 = ({ Arr* t10387 = array(1); spread(t10387, ({ const Value t10388[] = {({ Arr* t10389 = array(2); t10389->push(Value(0.0)); spread(t10389, ({ const Value t10390 = cuts2_13554; ({ const Value t10391[] = {Value(function(w723, "", 1, {}, 2))}; invoke(t10390, NM(206), SITE(6467), t10391, uint32_t(1)); }); })); Value{t10389}; })}; construct(global(NM(306), SITE(6468)), t10388, uint32_t(1)); })); Value{t10387}; }); ({ const Value t10393[] = {Value(function(w724, "", 2, {}, 2))}; invoke(t10392, NM(78), SITE(6469), t10393, uint32_t(1)); }); }); ({ const Value t10395[] = {Value(function(w725, "", 1, {L5_13496}, 2))}; invoke(t10394, NM(70), SITE(6470), t10395, uint32_t(1)); }); }); Value lim22_13556 = ({ const Value t10396 = marks5_13555; ({ const Value t10397[] = {Value(function(w726, "", 1, {base11_13551, cuts2_13554}, 2))}; invoke(t10396, NM(16), SITE(6471), t10397, uint32_t(1)); }); });
(void)({ const Value t10398 = Value(array()); set(out10_13499, NM(737), t10398, SITE(6472)); t10398; });
{ double i_13783 = 0.0;
for (; ({ double t10400 = i_13783; less(Value(t10400), lengthOf(marks5_13555, SITE(6473)), 0); }); (i_13783 = (i_13783 + 1.0))) {
{
Value l_13784 = ({ const Value t10401 = get(out10_13499, NM(737), SITE(6474)); ({ const Value t10402[] = {Value((-1.0))}; invoke(t10401, NM(81), SITE(6475), t10402, uint32_t(1)); }); });
if (truthy(({ const Value t10412 = l_13784; !truthy(t10412) ? t10412 : ({ const bool t10411 = ({ Value t10403 = get(l_13784, NM(296), SITE(6476)); equal(t10403, element(lim22_13556, i_13783)); }); t10411 ? Value(t10411) : ({ const Value t10410 = ({ const Value t10408 = ({ const bool t10405 = (({ Value t10404 = element(lim22_13556, i_13783); less(t10404, get(l_13784, NM(296), SITE(6477)), 1); }) || !truthy(element(lim22_13556, i_13783))); !t10405 ? Value(t10405) : get(l_13784, NM(296), SITE(6478)); }); !truthy(t10408) ? t10408 : Value((({ Value t10407 = ({ const Value t10406 = element(marks5_13555, (i_13783 + 1.0)); !t10406.none() ? t10406 : L5_13496; }); (num(t10407) - num(element(marks5_13555, i_13783))); }) < 400.0)); }); !truthy(t10410) ? t10410 : Value(({ double t10409 = (i_13783 + 1.0); less(Value(t10409), lengthOf(marks5_13555, SITE(6479)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t10413 = get(out10_13499, NM(737), SITE(6480)); ({ const Value t10414[] = {made(SHAPE(114), {element(marks5_13555, i_13783), element(lim22_13556, i_13783)})}; invoke(t10413, NM(2), SITE(6481), t10414, uint32_t(1)); }); });
}
} }
(void)({ const Value t10415 = get(out10_13499, NM(737), SITE(6482)); ({ const Value t10416[] = {Value(function(w727, "", 2, {c2_13492, put7_13538, items_13535, Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0)}, 2))}; invoke(t10415, NM(21), SITE(6483), t10416, uint32_t(1)); }); });
if (truthy(get(R6_13493, NM(738), SITE(6484)))) {
(void)f729(out10_13499, put7_13538, seed2_13423);
}
(void)({ const Value t10417 = items_13535; ({ const Value t10418[] = {Value(function(w728, "", 2, {}, 2))}; invoke(t10417, NM(78), SITE(6485), t10418, uint32_t(1)); }); });
return out10_13499;
}
Value w670(const Call& c) { (void)c; Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13424 = c.fn->held_()[2]; Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13434 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13447 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13450 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f670(c[0], REG_13426, seed2_13423, opt_13424, land2_13425, NAMES14_13428, N8_13441, journeys9_13433, JOURNEYS_13427, levels_13434, wished_13447, owners_13450)); }
// function 48962
Value w728(const Call& c) { (void)c;     Value a2_13787 = c[0]; Value b_13788 = c[1]; 
return Value(({ Value t10639 = get(a2_13787, NM(7), SITE(6600)); (num(t10639) - num(get(b_13788, NM(7), SITE(6601)))); }));
}
// function 49831
Value w849(const Call& c) { Globals& G = *now_; (void)c;   const double id_14378 = num(c.fn->held_()[0]); const Value c2_14372 = c.fn->held_()[1]; const Value T6_14375 = c.fn->held_()[2]; const Value look7_14377 = c.fn->held_()[3]; const double m3_14376 = num(c.fn->held_()[4]);  Value p_14384 = c[0]; Value i_14385 = c[1]; 
if (less(({ const Value t11599[] = {Value(id_14378), Value(56.0), i_14385}; call(G.hash_268, undefined, t11599, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11601 = element(p_14384, 0.0); Value t11602 = element(p_14384, 1.0); Value t11603 = add(Value((id_14378 * 7.0)), i_14385); f846(c2_14372, T6_14375, t11601, t11602, t11603, look7_14377, made(SHAPE(139), {({ const Value t11600 = element(p_14384, 2.0); !t11600.none() ? t11600 : Value(2.0); }), Value(m3_14376)})); });
}
return undefined;
}
// rag 57437
Value w996(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value o_15326 = c.fn->held_()[4];   
return ({ const Value t14011[] = {listed({listed({Value((num(x_15328) - 0.02)), add(y_15329, Value(0.06))}), listed({add(x_15328, Value(0.1)), add(y_15329, Value(0.04))}), listed({add(x_15328, Value(0.08)), Value((num(y_15329) - 0.1))}), listed({Value((num(x_15328) - 0.03)), Value((num(y_15329) - 0.08))})}), ({ const Value t14012[] = {({ const Value t14013 = get(o_15326, NM(512), SITE(9118)); truthy(t14013) ? t14013 : TX(830); })}; call(tint4_15320, undefined, t14012, uint32_t(1)); })}; call(area6_15323, undefined, t14011, uint32_t(2)); });
}
// hits 61110
bool f1163(Value p_16390, Value q2_16391, Value m3_16392, Value n3_16393) { Globals& G = *now_; if (missing(m3_16392)) m3_16392 = Value(0.0); if (missing(n3_16393)) n3_16393 = m3_16392; 
double X_16394 = ({ Value t18008 = get(q2_16391, NM(7), SITE(11413)); (num(t18008) - num(get(p_16390, NM(7), SITE(11414)))); }); double Y_16395 = ({ Value t18009 = get(q2_16391, NM(8), SITE(11415)); (num(t18009) - num(get(p_16390, NM(8), SITE(11416)))); }); Value a2_16396 = add(get(p_16390, NM(60), SITE(11417)), n3_16393); Value b_16397 = add(get(p_16390, NM(129), SITE(11418)), m3_16392);
if ((((X_16394 * X_16394) + (Y_16395 * Y_16395)) > Jpow(num(({ Value t18011 = ({ Value t18010 = add(a2_16396, b_16397); add(t18010, get(q2_16391, NM(60), SITE(11419))); }); add(t18011, get(q2_16391, NM(129), SITE(11420))); })), 2.0))) {
return false;
}
Value C7_16398 = ({ const Value t18012[] = {Value(({ double t18015 = ({ Value t18013 = get(p_16390, NM(186), SITE(11421)); (num(t18013) * num(get(q2_16391, NM(186), SITE(11422)))); }); (t18015 + ({ Value t18014 = get(p_16390, NM(103), SITE(11423)); (num(t18014) * num(get(q2_16391, NM(103), SITE(11424)))); })); }))}; call(G.abs5_1992, undefined, t18012, uint32_t(1)); }); Value S44_16399 = ({ const Value t18016[] = {Value(({ double t18019 = ({ Value t18017 = get(p_16390, NM(186), SITE(11425)); (num(t18017) * num(get(q2_16391, NM(103), SITE(11426)))); }); (t18019 - ({ Value t18018 = get(p_16390, NM(103), SITE(11427)); (num(t18018) * num(get(q2_16391, NM(186), SITE(11428)))); })); }))}; call(G.abs5_1992, undefined, t18016, uint32_t(1)); });
return (((({ Value t18023 = ({ const Value t18020[] = {Value(({ double t18021 = (X_16394 * num(get(p_16390, NM(186), SITE(11429)))); (t18021 + (Y_16395 * num(get(p_16390, NM(103), SITE(11430))))); }))}; call(G.abs5_1992, undefined, t18020, uint32_t(1)); }); less(t18023, ({ Value t18022 = add(a2_16396, Value((num(get(q2_16391, NM(60), SITE(11431))) * num(C7_16398)))); add(t18022, Value((num(get(q2_16391, NM(129), SITE(11432))) * num(S44_16399)))); }), 0); }) && ({ Value t18027 = ({ const Value t18024[] = {Value(({ double t18025 = ((-X_16394) * num(get(p_16390, NM(103), SITE(11433)))); (t18025 + (Y_16395 * num(get(p_16390, NM(186), SITE(11434))))); }))}; call(G.abs5_1992, undefined, t18024, uint32_t(1)); }); less(t18027, ({ Value t18026 = add(b_16397, Value((num(get(q2_16391, NM(60), SITE(11435))) * num(S44_16399)))); add(t18026, Value((num(get(q2_16391, NM(129), SITE(11436))) * num(C7_16398)))); }), 0); })) && ({ Value t18032 = ({ const Value t18028[] = {Value(({ double t18029 = (X_16394 * num(get(q2_16391, NM(186), SITE(11437)))); (t18029 + (Y_16395 * num(get(q2_16391, NM(103), SITE(11438))))); }))}; call(G.abs5_1992, undefined, t18028, uint32_t(1)); }); less(t18032, ({ Value t18031 = ({ Value t18030 = get(q2_16391, NM(60), SITE(11439)); add(t18030, Value((num(a2_16396) * num(C7_16398)))); }); add(t18031, Value((num(b_16397) * num(S44_16399)))); }), 0); })) && ({ Value t18037 = ({ const Value t18033[] = {Value(({ double t18034 = ((-X_16394) * num(get(q2_16391, NM(103), SITE(11440)))); (t18034 + (Y_16395 * num(get(q2_16391, NM(186), SITE(11441))))); }))}; call(G.abs5_1992, undefined, t18033, uint32_t(1)); }); less(t18037, ({ Value t18036 = ({ Value t18035 = get(q2_16391, NM(129), SITE(11442)); add(t18035, Value((num(a2_16396) * num(S44_16399)))); }); add(t18036, Value((num(b_16397) * num(C7_16398)))); }), 0); }));
}
// pumps 62633
Value f1258(Value K2_16969, Value i_16970, Value B14_16971, Value T6_16972, Value look7_16973, Value me_16974) { Globals& G = *now_; 
const Value t19324 = K2_16969; needObject(t19324); Value c2_16975 = get(t19324, NM(186), SITE(12270)); Value css12_16976 = get(t19324, NM(555), SITE(12271)); Value L5_16977 = get(t19324, NM(207), SITE(12272)); const Value t19326 = listOf(({ const Value t19325 = get(look7_16973, NM(804), SITE(12273)); truthy(t19325) ? t19325 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_16972, NM(1079), SITE(12274))}); })); Value body3_16978 = element(t19326, 0.0); Value cap5_16979 = element(t19326, 1.0); Value stripe_16980 = ({ const Value t19328 = ({ const Value t19327[] = {get(K2_16969, NM(500), SITE(12275)), i_16970}; call(G.capColour_1314, undefined, t19327, uint32_t(2)); }); truthy(t19328) ? t19328 : cap5_16979; }); Value m3_16981 = get(B14_16971, NM(302), SITE(12276));
(void)({ const Value t19329 = B14_16971; ({ const Value t19330[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19331 = T6_16972; ({ const Value t19332[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19331, NM(876), SITE(12277), t19332, uint32_t(1)); }); }), Value(true)}; invoke(t19329, NM(120), SITE(12278), t19330, uint32_t(6)); }); });
Value rk_16982 = ({ const Value t19333[] = {get(get(get(K2_16969, NM(500), SITE(12279)), NM(104), SITE(12280)), NM(80), SITE(12281)), i_16970}; call(G.kindOf2_1303, undefined, t19333, uint32_t(2)); }); Value S44_16983 = element(G.SLABS_1268, rk_16982);
if (truthy(S44_16983)) {
(void)f1218(B14_16971, T6_16972, S44_16983);
}
Value own9_16984 = (truthy(S44_16983) ? Value(array()) : element(made(SHAPE(177), {listed({get(G.FLYING_1288, NM(407), SITE(12282))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_16982));
if (truthy(own9_16984)) {
{
for (Walk t19334(own9_16984); t19334.next();) { Value x_16985 = t19334.now();
{
if (equal(rk_16982, TX(563))) {
(void)({ const Value t19335 = B14_16971; ({ const Value t19336[] = {({ const Value t19341 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19337 = G.FLYING_1288; ({ const Value t19338[] = {Value(12.0)}; invoke(t19337, NM(140), SITE(12283), t19338, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19339 = G.FLYING_1288; ({ const Value t19340[] = {Value(12.0)}; invoke(t19339, NM(140), SITE(12284), t19340, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19342[] = {Value(function(w1259, "", 1, {x_16985}, 2))}; invoke(t19341, NM(16), SITE(12285), t19342, uint32_t(1)); }); }), ({ const Value t19343 = T6_16972; ({ const Value t19344[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19343, NM(876), SITE(12286), t19344, uint32_t(1)); }); })}; invoke(t19335, NM(581), SITE(12287), t19336, uint32_t(2)); }); });
} else {
(void)({ const Value t19345 = B14_16971; ({ const Value t19346[] = {Value((num(x_16985) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_16982, TX(554)) ? 4.42 : (num(({ const Value t19347 = G.FAMILY_1290; ({ const Value t19348[] = {Value(11.8)}; invoke(t19347, NM(140), SITE(12288), t19348, uint32_t(1)); }); })) - 0.14))), ({ const Value t19349 = T6_16972; ({ const Value t19350[] = {(equal(rk_16982, TX(554)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19349, NM(876), SITE(12289), t19350, uint32_t(1)); }); })}; invoke(t19345, NM(120), SITE(12290), t19346, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_16982, TX(558))) {
for (Walk t19351(listed({Value((-num(get(G.PLANE_1305, NM(1097), SITE(12291))))), get(G.PLANE_1305, NM(1097), SITE(12292))})); t19351.next();) { Value x_16988 = t19351.now();
(void)({ const Value t19352 = B14_16971; ({ const Value t19353[] = {Value((num(x_16988) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1305, NM(176), SITE(12293))) - 0.14)), ({ const Value t19354 = T6_16972; ({ const Value t19355[] = {G.PLASTER_1323}; invoke(t19354, NM(876), SITE(12294), t19355, uint32_t(1)); }); })}; invoke(t19352, NM(120), SITE(12295), t19353, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_16984) && !truthy(get(look7_16973, NM(294), SITE(12296)))) && !equal(rk_16982, TX(558)))) {
for (Walk t19356(({ const Value t19357 = get(look7_16973, NM(1088), SITE(12297)); truthy(t19357) ? t19357 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19356.next();) { Value x_16989 = t19356.now();
{
double X_16990 = ({ double t19358 = (num(x_16989) * 0.99); (t19358 + (3.3 * (equal(x_16989, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_16982, TX(559)) && less(x_16989, Value(0.0), 0))) {
continue;
}
double w_16991 = (equal(rk_16982, TX(1102)) ? 0.34 : 0.26);
(void)({ const Value t19359 = B14_16971; ({ const Value t19360[] = {Value((X_16990 - (w_16991 / 2.0))), Value(0.14), Value(w_16991), Value((equal(rk_16982, TX(559)) ? (num(({ const Value t19361 = G.SWEPT_1304; ({ const Value t19362[] = {Value(X_16990), Value(14.0)}; invoke(t19361, NM(140), SITE(12298), t19362, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19363 = T6_16972; ({ const Value t19364[] = {(equal(rk_16982, TX(1102)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19365 = get(look7_16973, NM(1097), SITE(12299)); truthy(t19365) ? t19365 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19363, NM(876), SITE(12300), t19364, uint32_t(1)); }); })}; invoke(t19359, NM(120), SITE(12301), t19360, uint32_t(5)); }); });
}
}
}
{ double q2_16992 = 0.0;
for (; ({ double t19367 = q2_16992; less(Value(t19367), get(G.STOP_1480, NM(1089), SITE(12302)), 0); }); (q2_16992 = (q2_16992 + 1.0))) {
{
double x_16993 = ({ double t19369 = ({ double t19368 = q2_16992; (t19368 - ((num(get(G.STOP_1480, NM(1089), SITE(12303))) - 1.0) / 2.0)); }); (t19369 * num(get(G.STOP_1480, NM(359), SITE(12304)))); }); Value on14_16994 = ({ const Value t19372 = ({ const Value t19371 = me_16974; !truthy(t19371) ? t19371 : Value(({ Value t19370 = get(me_16974, NM(1098), SITE(12305)); equal(t19370, Value(q2_16992)); })); }); !truthy(t19372) ? t19372 : Value((((equal(get(me_16974, NM(777), SITE(12306)), TX(40)) || equal(get(me_16974, NM(777), SITE(12307)), TX(1103))) || equal(get(me_16974, NM(777), SITE(12308)), TX(530))) || equal(get(me_16974, NM(777), SITE(12309)), TX(1104)))); }); Value at19_16995 = ({ const Value t19373 = on14_16994; !truthy(t19373) ? t19373 : Value(!equal(get(me_16974, NM(777), SITE(12310)), TX(40))); });
if (equal(rk_16982, TX(1105))) {
(void)f1220(K2_16969, B14_16971, T6_16972, x_16993, q2_16992, at19_16995);
} else {
if (truthy(element(G.OLDPUMP_1269, rk_16982))) {
(void)({ const Value t19374[] = {K2_16969, B14_16971, T6_16972, Value(x_16993), element(G.OLDPUMP_1269, rk_16982), Value(q2_16992)}; call(G.oldPump_7458, undefined, t19374, uint32_t(6)); });
} else {
if (truthy(({ const Value t19375 = get(look7_16973, NM(1099), SITE(12311)); !truthy(t19375) ? t19375 : Value(!truthy(S44_16983)); }))) {
{
(void)({ const Value t19376 = look7_16973; ({ const Value t19377[] = {K2_16969, i_16970, B14_16971, T6_16972, Value(x_16993), on14_16994, at19_16995}; invoke(t19376, NM(1099), SITE(12312), t19377, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19378 = B14_16971; ({ const Value t19379[] = {Value((x_16993 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19380 = T6_16972; ({ const Value t19381[] = {body3_16978}; invoke(t19380, NM(876), SITE(12313), t19381, uint32_t(1)); }); })}; invoke(t19378, NM(120), SITE(12314), t19379, uint32_t(5)); }); });
(void)({ const Value t19382 = B14_16971; ({ const Value t19383[] = {Value((x_16993 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19384[] = {({ const Value t19385 = T6_16972; ({ const Value t19386[] = {stripe_16980}; invoke(t19385, NM(876), SITE(12315), t19386, uint32_t(1)); }); })}; call(css12_16976, undefined, t19384, uint32_t(1)); }), Value(false)}; invoke(t19382, NM(120), SITE(12316), t19383, uint32_t(6)); }); });
(void)({ const Value t19387 = B14_16971; ({ const Value t19388[] = {Value((x_16993 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19389[] = {({ const Value t19390 = K2_16969; ({ const Value t19391[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19392 = L5_16977; ({ const Value t19393[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19392, NM(220), SITE(12317), t19393, uint32_t(4)); }); })}; invoke(t19390, NM(556), SITE(12318), t19391, uint32_t(3)); }); }), Value(0.9)}; call(css12_16976, undefined, t19389, uint32_t(2)); }), Value(false)}; invoke(t19387, NM(120), SITE(12319), t19388, uint32_t(6)); }); });
(void)({ const Value t19394 = B14_16971; ({ const Value t19395[] = {Value((x_16993 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19396[] = {({ const Value t19397 = T6_16972; ({ const Value t19398[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19397, NM(876), SITE(12320), t19398, uint32_t(1)); }); })}; call(css12_16976, undefined, t19396, uint32_t(1)); }), Value(false)}; invoke(t19394, NM(120), SITE(12321), t19395, uint32_t(6)); }); });
(void)({ const Value t19399 = B14_16971; ({ const Value t19400[] = {Value((x_16993 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19401[] = {({ const Value t19402 = T6_16972; ({ const Value t19403[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19402, NM(876), SITE(12322), t19403, uint32_t(1)); }); })}; call(css12_16976, undefined, t19401, uint32_t(1)); }), Value(false)}; invoke(t19399, NM(120), SITE(12323), t19400, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19409 = ({ const Value t19405 = ({ const bool t19404 = !truthy(get(look7_16973, NM(1099), SITE(12324))); t19404 ? Value(t19404) : S44_16983; }); !truthy(t19405) ? t19405 : Value(!equal(rk_16982, TX(1105))); }); !truthy(t19409) ? t19409 : ({ const Value t19408 = ({ const Value t19407 = ({ const Value t19406 = me_16974; !truthy(t19406) ? t19406 : Value(!equal(get(me_16974, NM(777), SITE(12325)), TX(530))); }); !truthy(t19407) ? t19407 : Value(!equal(get(me_16974, NM(777), SITE(12326)), TX(1104))); }); truthy(t19408) ? t19408 : Value(!truthy(on14_16994)); }); }))) {
(void)({ const Value t19410 = B14_16971; ({ const Value t19411[] = {listed({listed({listed({Value((x_16993 + 0.42)), Value(1.35)}), listed({Value((x_16993 + 0.62)), Value(0.5)}), listed({Value((x_16993 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19410, NM(210), SITE(12327), t19411, uint32_t(3)); }); });
}
double shown3_16996 = (1.0 - num(({ const Value t19412[] = {({ const Value t19413 = get(get(K2_16969, NM(268), SITE(12328)), NM(450), SITE(12329)); truthy(t19413) ? t19413 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19412, uint32_t(3)); })));
if ((shown3_16996 < 0.02)) {
continue;
}
(void)({ const Value t19414 = c2_16975; invoke(t19414, NM(35), SITE(12330), nullptr, uint32_t(0)); });
(void)({ const Value t19415 = c2_16975; const Value t19417 = get(t19415, NM(30), SITE(12331)); const double t19418 = (num(t19417) * shown3_16996); set(t19415, NM(30), Value(t19418), SITE(12332)); t19418; });
(void)({ const Value t19419 = c2_16975; invoke(t19419, NM(119), SITE(12333), nullptr, uint32_t(0)); });
(void)({ const Value t19420 = c2_16975; ({ const Value t19421[] = {({ const Value t19422 = B14_16971; ({ const Value t19423[] = {Value(x_16993)}; invoke(t19422, NM(477), SITE(12334), t19423, uint32_t(1)); }); }), ({ const Value t19424 = B14_16971; ({ const Value t19425[] = {Value(2.32), Value(x_16993)}; invoke(t19424, NM(560), SITE(12335), t19425, uint32_t(2)); }); }), Value((0.33 * num(m3_16981))), Value(0.0), Value(7.0)}; invoke(t19420, NM(275), SITE(12336), t19421, uint32_t(5)); }); });
(void)({ const Value t19431 = (truthy(at19_16995) ? ({ const Value t19426[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_16976, undefined, t19426, uint32_t(1)); }) : (truthy(on14_16994) ? ({ const Value t19427[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_16976, undefined, t19427, uint32_t(1)); }) : ({ const Value t19428[] = {({ const Value t19429 = K2_16969; ({ const Value t19430[] = {get(L5_16977, NM(104), SITE(12337)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19429, NM(556), SITE(12338), t19430, uint32_t(3)); }); })}; call(css12_16976, undefined, t19428, uint32_t(1)); }))); set(c2_16975, NM(27), t19431, SITE(12339)); t19431; });
(void)({ const Value t19432 = c2_16975; invoke(t19432, NM(204), SITE(12340), nullptr, uint32_t(0)); });
(void)({ const Value t19433 = get(T6_16972, NM(190), SITE(12341)); set(c2_16975, NM(289), t19433, SITE(12342)); t19433; });
(void)({ const double t19434 = 0.9; set(c2_16975, NM(290), Value(t19434), SITE(12343)); t19434; });
(void)({ const Value t19435 = c2_16975; invoke(t19435, NM(291), SITE(12344), nullptr, uint32_t(0)); });
(void)({ const Value t19436 = B14_16971; ({ const Value t19437[] = {Value(toStr(Value((q2_16992 + 1.0)))), Value(x_16993), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19438[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_16976, undefined, t19438, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19436, NM(39), SITE(12345), t19437, uint32_t(7)); }); });
(void)({ const Value t19439 = c2_16975; invoke(t19439, NM(40), SITE(12346), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 64084
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17426 = c[0]; 
Value s2_17427 = ({ const Value t20919 = S44_17426; ({ const Value t20920[] = {Value((-1.0)), Value(1.0)}; invoke(t20919, NM(1128), SITE(13206), t20920, uint32_t(2)); }); }); Value f3_17428 = ({ const Value t20921 = S44_17426; ({ const Value t20922[] = {TX(914), null, made(SHAPE(284), {(less(s2_17427, Value(0.0), 1) ? Value((num(element(get(S44_17426, NM(603), SITE(13207)), 0.0)) - 1.0)) : add(element(get(S44_17426, NM(603), SITE(13208)), 1.0), Value(1.0))), get(S44_17426, NM(493), SITE(13209)), TX(1420)})}; invoke(t20921, NM(1130), SITE(13210), t20922, uint32_t(3)); }); }); Value b_17429 = ({ const Value t20923 = S44_17426; ({ const Value t20924[] = {TX(780), get(S44_17426, NM(7), SITE(13211)), get(S44_17426, NM(493), SITE(13212))}; invoke(t20923, NM(411), SITE(13213), t20924, uint32_t(3)); }); });
(void)({ const Value t20925 = s2_17427; set(f3_17428, NM(370), t20925, SITE(13214)); t20925; });
(void)(co_await Each{({ const Value t20926 = f3_17428; ({ const Value t20927[] = {Value(({ Value t20928 = get(S44_17426, NM(7), SITE(13215)); (num(t20928) - (num(s2_17427) * 1.5)); })), get(S44_17426, NM(493), SITE(13216)), made(SHAPE(270), {Value(0.9)})}; invoke(t20926, NM(1127), SITE(13217), t20927, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20929 = S44_17426; ({ const Value t20930[] = {Value(2.0)}; invoke(t20929, NM(1069), SITE(13218), t20930, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20931 = f3_17428; ({ const Value t20932[] = {Value(({ Value t20933 = get(S44_17426, NM(7), SITE(13219)); (num(t20933) - (num(s2_17427) * 0.4)); })), get(S44_17426, NM(493), SITE(13220)), made(SHAPE(270), {Value(0.4)})}; invoke(t20931, NM(1127), SITE(13221), t20932, uint32_t(3)); }); })});
(void)({ const double t20934 = 1.0; set(f3_17428, NM(990), Value(t20934), SITE(13222)); t20934; });
(void)({ const Value t20935 = S44_17426; ({ const Value t20936[] = {TX(1421), Value((-26.0)), f3_17428}; invoke(t20935, NM(1113), SITE(13223), t20936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20937 = S44_17426; ({ const Value t20938[] = {({ const Value t20939 = S44_17426; ({ const Value t20940[] = {Value(5.0), Value(10.0)}; invoke(t20939, NM(126), SITE(13224), t20940, uint32_t(2)); }); })}; invoke(t20937, NM(1069), SITE(13225), t20938, uint32_t(1)); }); })});
(void)({ const double t20941 = 0.0; set(f3_17428, NM(990), Value(t20941), SITE(13226)); t20941; });
(void)({ const bool t20942 = true; set(b_17429, NM(1135), Value(t20942), SITE(13227)); t20942; });
(void)(co_await Each{({ const Value t20943 = f3_17428; ({ const Value t20944[] = {(less(s2_17427, Value(0.0), 1) ? add(element(get(S44_17426, NM(603), SITE(13228)), 1.0), Value(1.0)) : Value((num(element(get(S44_17426, NM(603), SITE(13229)), 0.0)) - 1.0))), get(S44_17426, NM(493), SITE(13230)), made(SHAPE(270), {Value(3.0)})}; invoke(t20943, NM(1127), SITE(13231), t20944, uint32_t(3)); }); })});
(void)({ const bool t20945 = true; set(f3_17428, NM(1135), Value(t20945), SITE(13232)); t20945; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64102
Value w1375(const Call& c) { (void)c;     Value S45_17435 = c[0]; 
return ({ Obj* t20981 = object(9); copyInto(t20981, ({ const Value t20982 = S45_17435; ({ const Value t20983[] = {TX(1119)}; invoke(t20982, NM(425), SITE(13249), t20983, uint32_t(1)); }); })); t20981->put(NM(297), Value(9.0)); t20981->put(NM(469), TX(1424)); t20981->put(NM(460), TX(1425)); t20981->put(NM(258), TX(1425)); t20981->put(NM(892), TX(1426)); t20981->put(NM(901), Value(1.0)); t20981->put(NM(466), Value(0.0)); t20981->put(NM(462), Value(0.0)); Value{t20981}; });
}
// function 64997
static Sleeper g1526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17743 = c.fn->held_()[0]; const Value i_17748 = c.fn->held_()[1]; const Value r4_17747 = c.fn->held_()[2]; const Value v_17746 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22881 = S44_17743; ({ const Value t22882[] = {Value((num(i_17748) * 0.7))}; invoke(t22881, NM(1069), SITE(14554), t22882, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22883 = r4_17747; ({ const Value t22884[] = {Value(({ double t22885 = (num(get(v_17746, NM(7), SITE(14555))) - 0.2); (t22885 - (num(i_17748) * 0.5)); })), get(v_17746, NM(271), SITE(14556)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t22883, NM(1127), SITE(14557), t22884, uint32_t(3)); }); })});
(void)({ const bool t22886 = true; set(r4_17747, NM(1135), Value(t22886), SITE(14558)); t22886; });
co_return undefined;
}
Value w1526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65331
static Sleeper g1563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17840 = c[0]; 
Value l_17841 = ({ const Value t23684[] = {S44_17840, TX(1131), Value(3.0)}; call(G.group3_2136, undefined, t23684, uint32_t(3)); });
(void)(co_await Each{({ const Value t23685 = S44_17840; ({ Arr* t23686 = array(1); spread(t23686, ({ const Value t23687 = l_17841; ({ const Value t23688[] = {Value(function(w1564, "", 2, {S44_17840}, 2))}; invoke(t23687, NM(16), SITE(15072), t23688, uint32_t(1)); }); })); const Value t23686r = invoke(t23685, NM(292), SITE(15073), t23686->a, uint32_t(t23686->n)); keep(t23686); t23686r; }); })});
(void)({ const Value t23689 = l_17841; ({ const Value t23690[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t23689, NM(21), SITE(15074), t23690, uint32_t(1)); }); });
Value u_17842 = ({ const Value t23691 = S44_17840; ({ const Value t23692[] = {TX(1584), add(get(S44_17840, NM(7), SITE(15075)), Value(14.0)), Value(26.8), made(SHAPE(326), {Value(13.0), Value(20.0)})}; invoke(t23691, NM(411), SITE(15076), t23692, uint32_t(4)); }); });
double t_17843 = 0.0;
(void)(co_await Each{({ const Value t23693 = S44_17840; ({ const Value t23694[] = {Value(1.0)}; invoke(t23693, NM(1069), SITE(15077), t23694, uint32_t(1)); }); })});
(void)({ const Value t23695 = l_17841; ({ const Value t23696[] = {Value(function(w1566, "", 1, {}, 2))}; invoke(t23695, NM(21), SITE(15078), t23696, uint32_t(1)); }); });
(void)({ const Value t23697 = S44_17840; ({ const Value t23698[] = {TX(1440), Value((-14.0)), element(l_17841, 0.0)}; invoke(t23697, NM(1113), SITE(15079), t23698, uint32_t(3)); }); });
while ((t_17843 < 1.0)) {
{
(void)(t_17843 = ({ double t23699 = t_17843; (t23699 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t23702 = ({ double t23701 = ({ Value t23700 = add(get(S44_17840, NM(7), SITE(15080)), Value(14.0)); (num(t23700) - (22.0 * t_17843)); }); (t23701 + (2.0 * std::sin((t_17843 * 9.0)))); }); set(u_17842, NM(7), Value(t23702), SITE(15081)); t23702; });
(void)({ const double t23704 = ({ double t23703 = (13.0 + (2.0 * std::sin((t_17843 * 14.0)))); (t23703 + ((t_17843 > 0.85) ? ((t_17843 - 0.85) * 90.0) : 0.0)); }); set(u_17842, NM(145), Value(t23704), SITE(15082)); t23704; });
}
}
(void)({ const bool t23705 = true; set(u_17842, NM(1135), Value(t23705), SITE(15083)); t23705; });
(void)({ const Value t23706 = l_17841; ({ const Value t23707[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t23706, NM(21), SITE(15084), t23707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23708 = S44_17840; ({ const Value t23709[] = {({ const Value t23710 = element(l_17841, 0.0); ({ const Value t23711[] = {TX(1382), Value(2.0)}; invoke(t23710, NM(1131), SITE(15085), t23711, uint32_t(2)); }); }), ({ const Value t23712 = element(l_17841, 1.0); ({ const Value t23713[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t23712, NM(1131), SITE(15086), t23713, uint32_t(3)); }); }), ({ const Value t23714 = element(l_17841, 2.0); ({ const Value t23715[] = {TX(1237), Value(3.0)}; invoke(t23714, NM(1131), SITE(15087), t23715, uint32_t(2)); }); })}; invoke(t23708, NM(292), SITE(15088), t23709, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23716 = S44_17840; ({ Arr* t23717 = array(1); spread(t23717, ({ const Value t23718 = l_17841; ({ const Value t23719[] = {Value(function(w1568, "", 1, {S44_17840}, 2))}; invoke(t23718, NM(16), SITE(15089), t23719, uint32_t(1)); }); })); const Value t23717r = invoke(t23716, NM(292), SITE(15090), t23717->a, uint32_t(t23717->n)); keep(t23717); t23717r; }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 66206
static Sleeper g1669(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18062 = c[0]; Value kind3_18063 = c[1]; 
Value me_18064 = get(S44_18062, NM(1062), SITE(16350)); Value z_18065 = ({ Value t25492 = get(me_18064, NM(493), SITE(16351)); add(t25492, Value((truthy(({ const Value t25490 = G.RIGHT_2138; ({ const Value t25491[] = {get(get(S44_18062, NM(219), SITE(16352)), NM(104), SITE(16353))}; invoke(t25490, NM(443), SITE(16354), t25491, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18066 = add(get(me_18064, NM(7), SITE(16355)), Value(0.25));
(void)({ const Value t25493 = S44_18062; ({ const Value t25494[] = {TX(1580), Value((-13.0)), me_18064}; invoke(t25493, NM(1113), SITE(16356), t25494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25495 = S44_18062; ({ const Value t25496[] = {Value(0.75)}; invoke(t25495, NM(1069), SITE(16357), t25496, uint32_t(1)); }); })});
Value a2_18067 = ({ const Value t25500 = ({ const Value t25497 = S44_18062; ({ const Value t25498[] = {({ Obj* t25499 = object(2); copyInto(t25499, G.DRIVER_2102); t25499->put(NM(83), TX(1083)); Value{t25499}; }), x_18066, z_18065}; invoke(t25497, NM(716), SITE(16358), t25498, uint32_t(3)); }); }); set(S44_18062, NM(60), t25500, SITE(16359)); t25500; });
(void)({ const double t25501 = 1.0; set(a2_18067, NM(370), Value(t25501), SITE(16360)); t25501; });
(void)({ const Value t25502 = S44_18062; ({ const Value t25503[] = {TX(1519), Value((-13.0)), me_18064, Value(0.7)}; invoke(t25502, NM(1113), SITE(16361), t25503, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25504 = S44_18062; ({ const Value t25505[] = {Value(1.0)}; invoke(t25504, NM(1069), SITE(16362), t25505, uint32_t(1)); }); })});
if (equal(kind3_18063, TX(1111))) {
{
(void)(co_await Each{({ const Value t25506 = a2_18067; ({ const Value t25507[] = {get(G.WC_2107, NM(1073), SITE(16363)), get(G.Z_2151, NM(621), SITE(16364))}; invoke(t25506, NM(1127), SITE(16365), t25507, uint32_t(2)); }); })});
(void)({ const Value t25508 = S44_18062; ({ const Value t25509[] = {TX(1580), Value((-22.0)), a2_18067}; invoke(t25508, NM(1113), SITE(16366), t25509, uint32_t(3)); }); });
(void)({ const bool t25510 = true; set(a2_18067, NM(1158), Value(t25510), SITE(16367)); t25510; });
(void)({ const Value t25511 = S44_18062; ({ const Value t25512[] = {TX(1617), Value((-24.0)), made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(16368)), Value(25.0)}), Value(9.0)}; invoke(t25511, NM(1113), SITE(16369), t25512, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25513 = S44_18062; ({ const Value t25514[] = {({ const Value t25515 = S44_18062; ({ const Value t25516[] = {Value(15.0), Value(26.0)}; invoke(t25515, NM(126), SITE(16370), t25516, uint32_t(2)); }); })}; invoke(t25513, NM(1069), SITE(16371), t25514, uint32_t(1)); }); })});
(void)({ const Value t25517 = S44_18062; ({ const Value t25518[] = {TX(1618), Value((-20.0)), a2_18067}; invoke(t25517, NM(1113), SITE(16372), t25518, uint32_t(3)); }); });
(void)({ const bool t25519 = false; set(a2_18067, NM(1158), Value(t25519), SITE(16373)); t25519; });
(void)(co_await Each{({ const Value t25520 = a2_18067; ({ const Value t25521[] = {TX(1133), Value(1.8), made(SHAPE(272), {Value((-1.0))})}; invoke(t25520, NM(1131), SITE(16374), t25521, uint32_t(3)); }); })});
}
} else {
{
Value T6_18068 = ({ const Value t25522 = get(S44_18062, NM(1083), SITE(16375)); ({ const Value t25523[] = {S44_18062, x_18066}; invoke(t25522, NM(1165), SITE(16376), t25523, uint32_t(2)); }); }); Value left_18069 = (truthy(T6_18068) ? Value(({ Value t25524 = get(a2_18067, NM(7), SITE(16377)); less(t25524, get(T6_18068, NM(7), SITE(16378)), 0); })) : Value(1.0)); Value X_18070 = (truthy(T6_18068) ? ({ Value t25525 = get(T6_18068, NM(7), SITE(16379)); add(t25525, Value((truthy(left_18069) ? (-G.SEAT2_2105) : G.SEAT2_2105))); }) : get(a2_18067, NM(7), SITE(16380))); Value back6_18071 = Value(function(w1670, "back6", 0, {S44_18062}, 2));
(void)(co_await Each{({ const Value t25526 = a2_18067; ({ const Value t25527[] = {X_18070, Value((G.TZ_2106 - 0.04)), made(SHAPE(334), {back6_18071})}; invoke(t25526, NM(1127), SITE(16381), t25527, uint32_t(3)); }); })});
if (!truthy(get(S44_18062, NM(158), SITE(16382)))) {
{
(void)({ const double t25528 = (truthy(left_18069) ? 1.0 : (-1.0)); set(a2_18067, NM(370), Value(t25528), SITE(16383)); t25528; });

(void)({ const Value t25530 = ({ const Value t25529 = (truthy(T6_18068) ? TX(1320) : TX(1079)); set(a2_18067, NM(361), t25529, SITE(16384)); t25529; }); set(a2_18067, NM(723), t25530, SITE(16385)); t25530; });
(void)({ const bool t25531 = true; set(S44_18062, NM(1166), Value(t25531), SITE(16386)); t25531; });
Value cup4_18073 = ({ const Value t25532 = S44_18062; ({ const Value t25533[] = {TX(1074), (truthy(T6_18068) ? ({ Value t25534 = get(T6_18068, NM(7), SITE(16387)); add(t25534, Value((truthy(left_18069) ? (-0.2) : 0.2))); }) : add(get(a2_18067, NM(7), SITE(16388)), Value(0.4))), Value((G.TZ_2106 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18068) ? 0.77 : 0.0))})}; invoke(t25532, NM(411), SITE(16389), t25533, uint32_t(4)); }); });
if (truthy(T6_18068)) {
{
(void)(co_await Each{f1671(TX(1320), Value(3.0), undefined, S44_18062, a2_18067)});
while (!truthy(get(S44_18062, NM(158), SITE(16390)))) {
{
Value t_18078 = get(S44_18062, NM(174), SITE(16391)); Value L5_18079 = listed({TX(1320), TX(1320), TX(1463), TX(1463), TX(1619), TX(1464), TX(1320), (less(t_18078, Value(110.0), 1) ? TX(1465) : TX(1320)), (less(t_18078, Value(200.0), 1) ? TX(1465) : TX(1463))}); Value p_18080 = ({ const Value t25535 = S44_18062; ({ const Value t25536[] = {L5_18079}; invoke(t25535, NM(1128), SITE(16392), t25536, uint32_t(1)); }); });
(void)({ const bool t25537 = equal(p_18080, TX(1463)); set(cup4_18073, NM(1158), Value(t25537), SITE(16393)); t25537; });
(void)(co_await Each{({ Value t25542 = (equal(p_18080, TX(1465)) ? ({ const Value t25538 = S44_18062; ({ const Value t25539[] = {Value(18.0), Value(40.0)}; invoke(t25538, NM(126), SITE(16394), t25539, uint32_t(2)); }); }) : ({ const Value t25540 = S44_18062; ({ const Value t25541[] = {Value(5.0), Value(12.0)}; invoke(t25540, NM(126), SITE(16395), t25541, uint32_t(2)); }); })); f1671(p_18080, t25542, made(SHAPE(184), {(equal(p_18080, TX(1463)) ? TX(1074) : (equal(p_18080, TX(1619)) ? TX(1123) : (equal(p_18080, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), (equal(p_18080, TX(1619)) ? TX(1620) : ({ 0.0; undefined; }))}), S44_18062, a2_18067); })});
(void)({ const bool t25543 = false; set(cup4_18073, NM(1158), Value(t25543), SITE(16396)); t25543; });
}
}
}
} else {
while (!truthy(get(S44_18062, NM(158), SITE(16397)))) {
(void)(co_await Each{f1671(TX(1079), Value(8.0), undefined, S44_18062, a2_18067)});
}
}
(void)({ const bool t25544 = true; set(cup4_18073, NM(1135), Value(t25544), SITE(16398)); t25544; });
(void)({ const double t25545 = 0.0; set(a2_18067, NM(723), Value(t25545), SITE(16399)); t25545; });
(void)({ const Value t25546 = TX(500); set(a2_18067, NM(361), t25546, SITE(16400)); t25546; });
(void)({ const bool t25547 = false; set(S44_18062, NM(1166), Value(t25547), SITE(16401)); t25547; });
(void)(co_await Each{({ const Value t25548 = a2_18067; ({ const Value t25549[] = {TX(1178), Value(1.9)}; invoke(t25548, NM(1131), SITE(16402), t25549, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25550 = true; set(S44_18062, NM(1167), Value(t25550), SITE(16403)); t25550; });
(void)(co_await Each{({ const Value t25551 = a2_18067; ({ const Value t25552[] = {x_18066, z_18065}; invoke(t25551, NM(1127), SITE(16404), t25552, uint32_t(2)); }); })});
(void)({ const double t25553 = 1.0; set(a2_18067, NM(370), Value(t25553), SITE(16405)); t25553; });
(void)({ const Value t25554 = S44_18062; ({ const Value t25555[] = {TX(1580), Value((-13.0)), me_18064}; invoke(t25554, NM(1113), SITE(16406), t25555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25556 = S44_18062; ({ const Value t25557[] = {Value(0.8)}; invoke(t25556, NM(1069), SITE(16407), t25557, uint32_t(1)); }); })});
(void)({ const bool t25558 = true; set(a2_18067, NM(1135), Value(t25558), SITE(16408)); t25558; });
(void)({ const Value t25559 = S44_18062; ({ const Value t25560[] = {TX(1519), Value((-12.0)), me_18064, Value(0.15)}; invoke(t25559, NM(1113), SITE(16409), t25560, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25561 = S44_18062; ({ const Value t25562[] = {Value(0.5)}; invoke(t25561, NM(1069), SITE(16410), t25562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66555
Value w1710(const Call& c) { (void)c;   const Value at19_18178 = c.fn->held_()[0]; const Value S44_18174 = c.fn->held_()[1];  Value a2_18179 = c[0]; Value i_18180 = c[1]; 
return ({ const Value t26177 = a2_18179; ({ const Value t26178[] = {add(at19_18178, Value(((num(i_18180) - 1.0) * 0.9))), ({ Value t26179 = get(S44_18174, NM(493), SITE(16750)); add(t26179, Value(((num(i_18180) - 1.0) * 0.14))); }), made(SHAPE(281), {Value(true)})}; invoke(t26177, NM(1127), SITE(16751), t26178, uint32_t(3)); }); });
}
// function 66564
Value w1711(const Call& c) { (void)c;     Value a2_18181 = c[0]; 
return ({ const Value t26180 = a2_18181; ({ const Value t26181[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t26180, NM(143), SITE(16752), t26181, uint32_t(2)); }); });
}
// function 66989
static Sleeper g1757(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18332 = c[0]; 
Value a2_18333 = ({ const Value t27050 = S44_18332; ({ const Value t27051[] = {({ const Value t27052 = S44_18332; ({ const Value t27053[] = {TX(1342), TX(1119)}; invoke(t27052, NM(1128), SITE(17327), t27053, uint32_t(2)); }); }), TX(13)}; invoke(t27050, NM(1129), SITE(17328), t27051, uint32_t(2)); }); }); Value b_18334 = ({ const Value t27054 = S44_18332; ({ const Value t27055[] = {({ const Value t27056 = S44_18332; ({ const Value t27057[] = {TX(53), TX(1118), TX(1165)}; invoke(t27056, NM(1128), SITE(17329), t27057, uint32_t(3)); }); }), TX(9)}; invoke(t27054, NM(1129), SITE(17330), t27055, uint32_t(2)); }); }); Value p_18335 = ({ const Value t27058 = S44_18332; ({ const Value t27059[] = {({ const Value t27060 = S44_18332; ({ const Value t27061[] = {G.DOGS_2146}; invoke(t27060, NM(1128), SITE(17331), t27061, uint32_t(1)); }); }), a2_18333}; invoke(t27058, NM(1130), SITE(17332), t27059, uint32_t(2)); }); }); Value q2_18336 = ({ const Value t27062 = S44_18332; ({ const Value t27063[] = {({ const Value t27064 = S44_18332; ({ const Value t27065[] = {G.DOGS_2146}; invoke(t27064, NM(1128), SITE(17333), t27065, uint32_t(1)); }); }), b_18334}; invoke(t27062, NM(1130), SITE(17334), t27063, uint32_t(2)); }); });
(void)({ const Value t27067 = ({ const Value t27066 = ({ 0.0; undefined; }); set(b_18334, NM(84), t27066, SITE(17335)); t27066; }); set(a2_18333, NM(84), t27067, SITE(17336)); t27067; });
(void)(co_await Each{({ const Value t27068 = S44_18332; ({ const Value t27069[] = {({ const Value t27070 = a2_18333; ({ const Value t27071[] = {Value((num(get(S44_18332, NM(7), SITE(17337))) - 1.2)), get(S44_18332, NM(493), SITE(17338)), G.slow2_2145}; invoke(t27070, NM(1127), SITE(17339), t27071, uint32_t(3)); }); }), ({ const Value t27072 = b_18334; ({ const Value t27073[] = {add(get(S44_18332, NM(7), SITE(17340)), Value(1.2)), get(S44_18332, NM(493), SITE(17341)), G.slow2_2145}; invoke(t27072, NM(1127), SITE(17342), t27073, uint32_t(3)); }); })}; invoke(t27068, NM(292), SITE(17343), t27069, uint32_t(2)); }); })});
(void)({ const bool t27075 = ({ const bool t27074 = true; set(q2_18336, NM(1132), Value(t27074), SITE(17344)); t27074; }); set(p_18335, NM(1132), Value(t27075), SITE(17345)); t27075; });
(void)(co_await Each{({ const Value t27076 = S44_18332; ({ const Value t27077[] = {({ const Value t27078 = p_18335; ({ const Value t27079[] = {Value((num(get(S44_18332, NM(7), SITE(17346))) - 0.45)), Value((num(get(S44_18332, NM(493), SITE(17347))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27078, NM(1127), SITE(17348), t27079, uint32_t(3)); }); }), ({ const Value t27080 = q2_18336; ({ const Value t27081[] = {add(get(S44_18332, NM(7), SITE(17349)), Value(0.45)), Value((num(get(S44_18332, NM(493), SITE(17350))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27080, NM(1127), SITE(17351), t27081, uint32_t(3)); }); })}; invoke(t27076, NM(292), SITE(17352), t27077, uint32_t(2)); }); })});
(void)({ const double t27082 = 1.0; set(p_18335, NM(370), Value(t27082), SITE(17353)); t27082; });
(void)({ const double t27083 = (-1.0); set(q2_18336, NM(370), Value(t27083), SITE(17354)); t27083; });
(void)({ const double t27085 = ({ const double t27084 = 9.0; set(q2_18336, NM(983), Value(t27084), SITE(17355)); t27084; }); set(p_18335, NM(983), Value(t27085), SITE(17356)); t27085; });
(void)(co_await Each{({ const Value t27086[] = {S44_18332, a2_18333, b_18334, ({ const Value t27087 = S44_18332; ({ const Value t27088[] = {Value(9.0), Value(18.0)}; invoke(t27087, NM(126), SITE(17357), t27088, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t27086, uint32_t(4)); })});
(void)({ const bool t27090 = ({ const bool t27089 = false; set(q2_18336, NM(1132), Value(t27089), SITE(17358)); t27089; }); set(p_18335, NM(1132), Value(t27090), SITE(17359)); t27090; });
(void)({ const double t27092 = ({ const double t27091 = 5.0; set(q2_18336, NM(983), Value(t27091), SITE(17360)); t27091; }); set(p_18335, NM(983), Value(t27092), SITE(17361)); t27092; });
(void)(co_await Each{({ const Value t27093 = S44_18332; ({ const Value t27094[] = {({ const Value t27095 = a2_18333; ({ const Value t27096[] = {Value(1.0), G.slow2_2145}; invoke(t27095, NM(143), SITE(17362), t27096, uint32_t(2)); }); }), ({ const Value t27097 = b_18334; ({ const Value t27098[] = {Value((-1.0)), G.slow2_2145}; invoke(t27097, NM(143), SITE(17363), t27098, uint32_t(2)); }); })}; invoke(t27093, NM(292), SITE(17364), t27094, uint32_t(2)); }); })});
co_return undefined;
}
Value w1757(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1757(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71882
Value w1936(const Call& c) { (void)c;   const Value q2_18977 = c.fn->held_()[0]; const double W9_19057 = num(c.fn->held_()[1]); const Value o_18976 = c.fn->held_()[2]; const Value c2_18971 = c.fn->held_()[3];   
return f1931(((truthy(get(q2_18977, NM(162), SITE(19620))) ? 0.05 : 0.12) + W9_19057), q2_18977, o_18976, c2_18971);
}
// anvil 72996
Value w1964(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19396 = c[0]; Value W9_19397 = c[1]; Value seed2_19398 = c[2]; Value ph_19399 = c[3]; Value p_19400 = c[4]; const Value t31026 = c[5]; needObject(t31026); Value cx_19401 = get(t31026, NM(7), SITE(20140)); Value wa_19402 = get(t31026, NM(1235), SITE(20141)); Value k_19403 = get(t31026, NM(152), SITE(20142)); Value foot8_19404 = get(t31026, NM(191), SITE(20143)); Value far8_19405 = get(t31026, NM(214), SITE(20144)); Value wet7_19406 = get(t31026, NM(489), SITE(20145)); Value core2_19407 = get(t31026, NM(300), SITE(20146)); 
Value r4_19408 = ({ const Value t31027[] = {seed2_19398, Value(32.0)}; call(G.dice3_2270, undefined, t31027, uint32_t(2)); }); Value young2_19409 = ({ const Value t31031 = ({ Value t31029; t31029 = ({ const Value t31030 = p_19400; if (t31030.none()) goto L31028; get(t31030, NM(1050), SITE(20147)); }); L31028: t31029; }); !t31031.none() ? t31031 : Value(1.0); }); Value age2_19410 = (less(young2_19409, Value(1.0), 0) ? Value(0.0) : ({ const Value t31035 = ({ Value t31033; t31033 = ({ const Value t31034 = p_19400; if (t31034.none()) goto L31032; get(t31034, NM(1236), SITE(20148)); }); L31032: t31033; }); !t31035.none() ? t31035 : Value(1.0); })); Value s1_19411 = ({ const Value t31036[] = {seed2_19398, Value(21.0)}; call(G.hash_268, undefined, t31036, uint32_t(2)); }); Value s2_19412 = ({ const Value t31037[] = {seed2_19398, Value(22.0)}; call(G.hash_268, undefined, t31037, uint32_t(2)); }); Value ice_19413 = ({ const Value t31038[] = {age2_19410, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31038, uint32_t(3)); }); Value gone2_19414 = ({ const Value t31039[] = {age2_19410, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31039, uint32_t(3)); }); double al__19415 = ({ double t31041 = (num(cx_19401) - (num(W9_19397) * 0.05)); Jmin(t31041, (num(W9_19397) * num(({ const Value t31040[] = {Value(0.4), Value(0.54)}; call(r4_19408, undefined, t31040, uint32_t(2)); })))); }); double ar__19416 = ({ double t31043 = ((num(W9_19397) * 0.94) - num(cx_19401)); Jmin(t31043, (num(wa_19402) * num(({ const Value t31042[] = {Value(1.5), Value(2.1)}; call(r4_19408, undefined, t31042, uint32_t(2)); })))); }); double al_19417 = (truthy(far8_19405) ? ({ double t31044 = (num(cx_19401) - (num(W9_19397) * 0.03)); Jmin(t31044, num(element(far8_19405, 0.0))); }) : al__19415); double ar_19418 = (truthy(far8_19405) ? ({ double t31045 = ((num(W9_19397) * 0.97) - num(cx_19401)); Jmin(t31045, num(element(far8_19405, 1.0))); }) : ar__19416); Value top0_19419 = ({ const Value t31046[] = {Value(0.885), Value(0.915)}; call(r4_19408, undefined, t31046, uint32_t(2)); }); double dome3_19420 = ({ Value t31048 = ({ const Value t31047[] = {Value(0.018), Value(0.05)}; call(r4_19408, undefined, t31047, uint32_t(2)); }); (num(t31048) * (1.0 - num(gone2_19414))); }); Value droop_19421 = ({ const Value t31049[] = {Value(0.02), Value(0.06)}; call(r4_19408, undefined, t31049, uint32_t(2)); }); Value thin4_19422 = ({ const Value t31050[] = {Value(0.03), Value(0.05)}; call(r4_19408, undefined, t31050, uint32_t(2)); }); double rain2_19423 = ({ double t31059 = ({ double t31057 = ({ Value t31056 = ({ const Value t31054 = ({ Value t31052; t31052 = ({ const Value t31053 = p_19400; if (t31053.none()) goto L31051; get(t31053, NM(489), SITE(20149)); }); L31051: t31052; }); !t31054.none() ? t31054 : Value(1.0); }); (num(t31056) * num(({ const Value t31055 = wet7_19406; !t31055.none() ? t31055 : Value(1.0); }))); }); (t31057 * (1.0 - (0.5 * num(gone2_19414)))); }); (t31059 * num(({ const Value t31058[] = {young2_19409, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31058, uint32_t(3)); }))); }); double rx__19424 = (num(cx_19401) - (num(wa_19402) * num(({ const Value t31060[] = {Value(0.1), Value(0.5)}; call(r4_19408, undefined, t31060, uint32_t(2)); })))); double rw__19425 = (num(wa_19402) * num(({ const Value t31061[] = {Value(0.6), Value(0.95)}; call(r4_19408, undefined, t31061, uint32_t(2)); }))); double rx_19426 = (truthy(core2_19407) ? (num(cx_19401) - (num(wa_19402) * num(element(core2_19407, 0.0)))) : rx__19424); double rw_19427 = (truthy(core2_19407) ? (num(wa_19402) * num(element(core2_19407, 1.0))) : rw__19425);
return Value(function(w1965, "", 3, {body3_19396, cx_19401, Value(ar_19418), Value(al_19417), ice_19413, s1_19411, s2_19412, k_19403, gone2_19414, ph_19399, wa_19402, top0_19419, Value(dome3_19420), thin4_19422, droop_19421, foot8_19404, Value(rain2_19423), Value(rx_19426), Value(rw_19427)}, 2));
}
// h4 74597
Value f2000(double q2_20073, Value H7_19861, Value r4_20007, double I2_20059) { Globals& G = *now_; 
return ({ const Value t32288[] = {get(H7_19861, NM(492), SITE(20865)), Value(((3200.0 + (num(get(r4_20007, NM(1283), SITE(20866))) * 16.0)) + q2_20073)), Value(I2_20059)}; call(G.hash_268, undefined, t32288, uint32_t(3)); });
}
// halo 74617
Value f2001(Value K2_20075, double a2_20076) { Globals& G = *now_; 
const Value t32289 = K2_20075; needObject(t32289); Value c2_20077 = get(t32289, NM(186), SITE(20867)); Value css12_20078 = get(t32289, NM(555), SITE(20868)); Value L5_20079 = get(t32289, NM(207), SITE(20869)); Value yh_20080 = get(t32289, NM(856), SITE(20870)); Value f3_20081 = get(t32289, NM(116), SITE(20871)); Value sunX_20082 = get(t32289, NM(864), SITE(20872)); Value sunEl_20083 = get(t32289, NM(604), SITE(20873)); Value sky3_20084 = get(t32289, NM(602), SITE(20874)); Value w_20085 = get(t32289, NM(4), SITE(20875)); Value box11_20086 = get(t32289, NM(476), SITE(20876)); double on14_20087 = ({ double t32294 = ({ double t32292 = (a2_20076 * num(({ const Value t32290[] = {sunEl_20083, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32290, uint32_t(3)); }))); (t32292 * (1.0 - num(({ const Value t32291[] = {sunEl_20083, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32291, uint32_t(3)); })))); }); (t32294 * (1.0 - (0.4 * num(({ const Value t32293[] = {get(get(K2_20075, NM(501), SITE(20877)), NM(533), SITE(20878)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32293, uint32_t(3)); }))))); });
if ((on14_20087 < 0.02)) {
return undefined;
}
double Y_20088 = (num(yh_20080) - (num(f3_20081) * std::tan(Jmin(1.2, num(get(get(sky3_20084, NM(575), SITE(20879)), NM(605), SITE(20880))))))); double R6_20089 = ({ double t32295 = (num(f3_20081) * std::tan((22.0 * G.RAD5_2303))); (t32295 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20084, NM(575), SITE(20881)), NM(605), SITE(20882))))))); });
if (((({ Value t32296 = add(sunX_20082, Value((R6_20089 * 1.2))); less(t32296, get(box11_20086, NM(7), SITE(20883)), 0); }) || ({ double t32297 = (num(sunX_20082) - (R6_20089 * 1.2)); less(Value(t32297), add(get(box11_20086, NM(7), SITE(20884)), w_20085), 1); })) || less(Value((Y_20088 + (R6_20089 * 1.2))), get(box11_20086, NM(8), SITE(20885)), 0))) {
return undefined;
}
Value g_20090 = ({ const Value t32298 = c2_20077; ({ const Value t32299[] = {sunX_20082, Value(Y_20088), Value((R6_20089 * 0.62)), sunX_20082, Value(Y_20088), Value((R6_20089 * 1.3))}; invoke(t32298, NM(44), SITE(20886), t32299, uint32_t(6)); }); }); Value q2_20091 = ({ const Value t32300 = K2_20075; ({ const Value t32301[] = {({ const Value t32302 = L5_20079; ({ const Value t32303[] = {Value(0.0), Value(25.0)}; invoke(t32302, NM(602), SITE(20887), t32303, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32300, NM(556), SITE(20888), t32301, uint32_t(3)); }); });
for (Walk t32304(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32306 = K2_20075; ({ const Value t32307[] = {q2_20091, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32306, NM(556), SITE(20889), t32307, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20091, Value(0.24)}), listed({Value(0.68), q2_20091, Value(0.11)}), listed({Value(1.0), q2_20091, Value(0.0)})})); t32304.next();) { const Value t32305 = listOf(t32304.now()); Value u_20092 = element(t32305, 0.0); Value col_20093 = element(t32305, 1.0); Value v_20094 = element(t32305, 2.0);
(void)({ const Value t32308 = g_20090; ({ const Value t32309[] = {u_20092, ({ const Value t32310[] = {col_20093, Value((num(v_20094) * on14_20087))}; call(css12_20078, undefined, t32310, uint32_t(2)); })}; invoke(t32308, NM(45), SITE(20890), t32309, uint32_t(2)); }); });
}
(void)({ const Value t32311 = g_20090; set(c2_20077, NM(27), t32311, SITE(20891)); t32311; });
(void)({ const Value t32312 = c2_20077; invoke(t32312, NM(119), SITE(20892), nullptr, uint32_t(0)); });
(void)({ const Value t32313 = c2_20077; ({ const Value t32314[] = {sunX_20082, Value(Y_20088), Value((R6_20089 * 1.3)), Value(0.0), Value(G.TAU26_2302)}; invoke(t32313, NM(275), SITE(20893), t32314, uint32_t(5)); }); });
(void)({ const Value t32315 = c2_20077; ({ const Value t32316[] = {sunX_20082, Value(Y_20088), Value((R6_20089 * 0.62)), Value(G.TAU26_2302), Value(0.0), Value(true)}; invoke(t32315, NM(275), SITE(20894), t32316, uint32_t(6)); }); });
(void)({ const Value t32317 = c2_20077; invoke(t32317, NM(204), SITE(20895), nullptr, uint32_t(0)); });
return undefined;
}
// function 77807
Value w2036(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20369 = c.fn->held_()[0];  Value p2_20375 = c[0]; 
(void)({ const Value t32840 = p2_20375; ({ const Value t32841[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20369}; invoke(t32840, NM(61), SITE(21227), t32841, uint32_t(5)); }); });
{ double e_20376 = 0.0;
for (; (e_20376 < 5.0); (e_20376 = (e_20376 + 1.0))) {
(void)({ const Value t32843 = p2_20375; ({ const Value t32844[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20376 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20376 * 0.05)))})}), G.BLACK6_2411, Value(0.008)}; invoke(t32843, NM(117), SITE(21228), t32844, uint32_t(3)); }); });
} }
return undefined;
}
// far8 79680
Value f2114(Value X_20947, Value world_20925) { Globals& G = *now_; 
return ({ const Value t34052[] = {({ const Value t34053 = world_20925; ({ const Value t34054[] = {X_20947}; invoke(t34053, NM(497), SITE(21943), t34054, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34052, uint32_t(1)); });
}
Value w2114(const Call& c) { (void)c; const Value world_20925 = c.fn->held_()[0]; return Value(f2114(c[0], world_20925)); }
// col 79680
Value f2115(Value q2_20948, Value K2_20920) { Globals& G = *now_; 
return ({ const Value t34055[] = {K2_20920, q2_20948}; call(G.tarCol_2539, undefined, t34055, uint32_t(2)); });
}
// function 79878
Value w2144(const Call& c) { (void)c;   const Value z_21115 = c.fn->held_()[0]; const Value w_21116 = c.fn->held_()[1]; const Value noise4_21088 = c.fn->held_()[2]; const Value sd_21092 = c.fn->held_()[3];  Value X_21119 = c[0]; 
return ({ Value t34261 = add(z_21115, w_21116); add(t34261, Value((0.16 * num(({ const Value t34260[] = {sd_21092, Value((1750.0 + double(i32(num(z_21115)) | i32(0.0)))), Value((num(X_21119) / 19.0))}; call(noise4_21088, undefined, t34260, uint32_t(3)); }))))); });
}
// function 80029
Value w2188(const Call& c) { (void)c;   Box* mid6_21179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21151 = c.fn->held_()[1]; const Value e_21289 = c.fn->held_()[2];  Value i_21290 = c[0]; 
return Value(({ double t34499 = f2179(element(Q6_21151, i_21290)); (t34499 + (num(e_21289) * Jmax(0.16, (num(get(element(Q6_21151, i_21290), NM(1422), SITE(22215))) * 0.36)))); }));
}
// mean 80626
Value f2227(double ve_21699) { Globals& G = *now_; 
double l_21700 = 0.0; double a2_21701 = 0.0; double b_21702 = 0.0;
{ double k_21703 = 0.0;
for (; (k_21703 < 9.0); (k_21703 = (k_21703 + 1.0))) {
{
Value p_21704 = f2226((({ double t35325 = Jround(({ double t35324 = ((k_21703 + 0.5) / 9.0); (t35324 * (G.TX_2585 - 1.0)); })); (t35325 * num(G.NV_2559)); }) * 3.0), Value(ve_21699), undefined);
(void)(l_21700 = ({ double t35326 = l_21700; (t35326 + (num(element(p_21704, 0.0)) / 9.0)); }));
(void)(a2_21701 = ({ double t35327 = a2_21701; (t35327 + (num(element(p_21704, 1.0)) / 9.0)); }));
(void)(b_21702 = ({ double t35328 = b_21702; (t35328 + (num(element(p_21704, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21700), Value(a2_21701), Value(b_21702)});
}
// hornOn 81815
Value f2257(Value w_21997, double dark5_21998) { Globals& G = *now_; if (missing(dark5_21998)) dark5_21998 = 0.0; 
Value l_21999 = ({ const Value t35743[] = {w_21997}; call(G.landOf_2667, undefined, t35743, uint32_t(1)); }); Value t_22000 = ({ const Value t35744 = get(get(l_21999, NM(827), SITE(22789)), NM(502), SITE(22790)); !t35744.none() ? t35744 : Value(0.0); });
(void)({ const Value t35745 = get(get(l_21999, NM(827), SITE(22791)), NM(1446), SITE(22792)); invoke(t35745, NM(1012), SITE(22793), nullptr, uint32_t(0)); });
if (((num(t_22000) - num(({ const Value t35746 = get(l_21999, NM(1447), SITE(22794)); !t35746.none() ? t35746 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35747 = t_22000; set(l_21999, NM(1447), t35747, SITE(22795)); t35747; });
if ((dark5_21998 < 0.4)) {
(void)({ const Value t35748 = get(l_21999, NM(756), SITE(22796)); invoke(t35748, NM(1448), SITE(22797), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35753 = ({ const Value t35750 = ({ const Value t35749 = get(l_21999, NM(461), SITE(22798)); truthy(t35749) ? t35749 : Value(array()); }); ({ const Value t35751[] = {Value(function(w2258, "", 1, {l_21999}, 2))}; invoke(t35750, NM(73), SITE(22799), t35751, uint32_t(1)); }); }); !truthy(t35753) ? t35753 : Value(less(({ const Value t35752[] = {get(w_21997, NM(492), SITE(22800)), Value(990.0), Value(double(i32(num(t_22000)) | i32(0.0)))}; call(G.hash_268, undefined, t35752, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35754 = get(l_21999, NM(1449), SITE(22801)); ({ const Value t35755[] = {made(SHAPE(422), {TX(966), Value(60.0), Value((num(({ const Value t35756[] = {Value(double(i32(num(t_22000)) | i32(0.0)))}; call(G.hash_268, undefined, t35756, uint32_t(1)); })) - 0.5))})}; invoke(t35754, NM(2), SITE(22802), t35755, uint32_t(1)); }); });
}
return undefined;
}
// lives 84752
Value f2436(Value q2_23691, Box* note2_22118, Box* rests_22016, Box* f3_22033, Box* dz_22025, Box* PX_22048, Box* PY_22049, Value world_22014, Box* land2_22030, Box* line10_22109, Box* airy2_22111, Box* tone3_22113, Box* L5_22070, Box* c2_22012, Box* SOFT11_22073, Box* herd_22241, Box* time_22027, Box* here3_22040, Box* dust2_22242, Box* veh_22283, Box* turn8_22029, Box* white2_22064, Box* blinkOn_22243, Box* folk4_22237, Box* looks_22236, Box* RG_22026, Box* v_22022, Box* s2_22035, Box* frost_22103, Box* LEAFS2_22098, Box* stroll2_22238, Value st6_22015, Box* carX_22043, Box* yh_22045, Box* H0_22042, Box* keep4_22124, Box* big4_22117, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* lives_22233, Box* animal_22239, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120, Box* WX_22071, Box* gone__22028, Box* snowy7_22102, Box* mo_22019, Box* need3_22078, Box* LIT6_22155, Box* facing_22057, Box* w_22017) { 
Value l_23692 = (note2_22118->v = Value(array()));
{ Finally fin_40625([&] {
(void)(note2_22118->v = null);
});
{
(void)f2437(q2_23691, rests_22016, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, note2_22118, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
}
return l_23692;
}
Value w2436(const Call& c) { (void)c; Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22016 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22014 = c.fn->held_()[6]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22098 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22015 = c.fn->held_()[30]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22013 = c.fn->held_()[40]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22028 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22102 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22078 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22057 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2436(c[0], note2_22118, rests_22016, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017)); }
// lampNear 86164
Value f2547(Value X_24410, Value z_24411, double up6_24412, Value on14_24413, Value col_24414, Box* dz_22025, Box* X0_22148, Box* X1_22149, Box* f3_22033, Box* smear_22114, Box* PX_22048, Box* PY_22049, Value world_22014, Box* line10_22109, Box* c2_22012, Value box11_22013, Box* glare2_22087, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* right2_22047, Box* land2_22030, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* L5_22070, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
if (((less(add(z_24411, dz_22025->v), Value(8.5), 0) || less(X_24410, Value((num(X0_22148->v) - 14.0)), 0)) || less(X_24410, add(X1_22149->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24415 = (num(f3_22033->v) / num(add(z_24411, dz_22025->v))); double soft9_24416 = ((num(smear_22114->v) * m3_24415) * 0.35); double q2_24417 = (1.0 / (1.0 + (soft9_24416 / 14.0))); Value x_24418 = f2571(X_24410, z_24411, carX_22043, s2_22035, f3_22033, dz_22025); double y_24419 = f2572(({ const Value t42571 = world_22014; ({ const Value t42572[] = {X_24410}; invoke(t42571, NM(42), SITE(26942), t42572, uint32_t(1)); }); }), z_24411, yh_22045, H0_22042, f3_22033, dz_22025); double top3_24420 = (y_24419 - (up6_24412 * m3_24415));
(void)({ Value t42576 = c2_22012->v; ({ const Value t42575 = ({ const Value t42573[] = {({ const Value t42574[] = {line10_22109->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42574, uint32_t(3)); }), Value((0.85 * q2_24417))}; call(G.css2_2554, undefined, t42573, uint32_t(2)); }); set(t42576, NM(289), t42575, SITE(26943)); t42575; }); });
(void)({ const double t42577 = (Jmax(1.5, (0.13 * m3_24415)) + (soft9_24416 * 0.3)); set(c2_22012->v, NM(290), Value(t42577), SITE(26944)); t42577; });
(void)({ const Value t42578 = c2_22012->v; invoke(t42578, NM(119), SITE(26945), nullptr, uint32_t(0)); });
(void)({ const Value t42579 = c2_22012->v; ({ const Value t42580[] = {x_24418, Value(y_24419)}; invoke(t42579, NM(326), SITE(26946), t42580, uint32_t(2)); }); });
(void)({ const Value t42581 = c2_22012->v; ({ const Value t42582[] = {x_24418, Value((top3_24420 + 1.0))}; invoke(t42581, NM(276), SITE(26947), t42582, uint32_t(2)); }); });
(void)({ const Value t42583 = c2_22012->v; invoke(t42583, NM(291), SITE(26948), nullptr, uint32_t(0)); });
if ((top3_24420 < (num(get(box11_22013, NM(8), SITE(26949))) - 4.0))) {
return undefined;
}
(void)({ Value t42589 = c2_22012->v; ({ const Value t42588 = ({ const Value t42584[] = {({ const Value t42585[] = {line10_22109->v, ({ const Value t42586[] = {col_24414, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42586, uint32_t(3)); }), on14_24413}; call(G.mixc3_2555, undefined, t42585, uint32_t(3)); }), ({ const Value t42587[] = {Value(q2_24417), Value((0.45 + (0.55 * q2_24417))), on14_24413}; call(G.mix3_265, undefined, t42587, uint32_t(3)); })}; call(G.css2_2554, undefined, t42584, uint32_t(2)); }); set(t42589, NM(27), t42588, SITE(26950)); t42588; }); });
(void)({ const Value t42590 = c2_22012->v; ({ const Value t42591[] = {Value(((num(x_24418) - (0.7 * m3_24415)) - (soft9_24416 / 2.0))), Value(top3_24420), Value(((1.4 * m3_24415) + soft9_24416)), Value(2.8)}; invoke(t42590, NM(46), SITE(26951), t42591, uint32_t(4)); }); });
if (less(on14_24413, Value(0.01), 1)) {
(void)({ Value t42593 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f2251(t42593, x_24418, top3_24420, (7.0 * m3_24415), col_24414, (({ double t42592 = (0.6 * num(on14_24413)); (t42592 * (0.12 + (0.88 * num(glare2_22087->v)))); }) * q2_24417)); });
}
return undefined;
}
// dry6 81937
Value f2589(Value q2_24666, Value world_22014, Box* bare6_22061, Box* doy_22059, Box* here3_22040) { Globals& G = *now_; 
return (truthy(get(get(world_22014, NM(104), SITE(27222)), NM(1064), SITE(27223))) ? q2_24666 : ({ const Value t43100[] = {get(get(world_22014, NM(104), SITE(27219)), NM(80), SITE(27220)), ({ const Value t43101[] = {q2_24666, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22061->v) * 0.3))}; call(G.mixc3_2555, undefined, t43101, uint32_t(3)); }), doy_22059->v, get(here3_22040->v, NM(42), SITE(27221))}; call(G.straw2_1510, undefined, t43100, uint32_t(4)); }));
}
Value w2589(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2589(c[0], world_22014, bare6_22061, doy_22059, here3_22040)); }
// wetter 82698
Value f2653(Value k2_24930, Value R6_24887, Box* land2_22030, Box* n3_24881, Box* f3_22033, double i0_24884, Value R22_24918, double u2_24922, double q2_24923) { 
return ({ const Value t43463 = f2651(k2_24930, R6_24887, land2_22030, n3_24881, f3_22033, i0_24884); truthy(t43463) ? t43463 : f2652(k2_24930, R22_24918, land2_22030, n3_24881, f3_22033, u2_24922, q2_24923); });
}
Value w2653(const Call& c) { (void)c; const Value R6_24887 = c.fn->held_()[0]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24881 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24884 = num(c.fn->held_()[4]); const Value R22_24918 = c.fn->held_()[5]; const double u2_24922 = num(c.fn->held_()[6]); const double q2_24923 = num(c.fn->held_()[7]); return Value(f2653(c[0], R6_24887, land2_22030, n3_24881, f3_22033, i0_24884, R22_24918, u2_24922, q2_24923)); }
// function 89566
Value w2755(const Call& c) { (void)c;   const Value x_25486 = c.fn->held_()[0];  const Value t44404 = listOf(c[0]); Value a2_25488 = element(t44404, 0.0); Value r4_25489 = element(t44404, 1.0); 
return listed({Value((num(a2_25488) - num(x_25486))), r4_25489});
}
// low_ 89988
Value f2775(double b_25627, Value feet4_25621, Value Rw_25620, Value K2_25604, Value n3_25605, Value z_25606) { 
Value v_25628 = ({ const Value t44702 = feet4_25621; ({ const Value t44703[] = {Value(b_25627)}; invoke(t44702, NM(75), SITE(28364), t44703, uint32_t(1)); }); });
if (({ Value t44704 = v_25628; equal(t44704, ({ 0.0; undefined; })); })) {
{
(void)(v_25628 = Value(1000000000.0));
{ double e_25629 = (-40.0);
for (; (e_25629 <= 40.0); (void)(e_25629 = (e_25629 + 5.0))) {
(void)(v_25628 = Value(({ Value t44709 = v_25628; Jmin(num(t44709), num(({ Value t44708 = get(Rw_25620, NM(140), SITE(28365)); element(t44708, ({ const Value t44706 = get(K2_25604, NM(104), SITE(28366)); ({ const Value t44707[] = {n3_25605, get(K2_25604, NM(116), SITE(28367)), Value(((b_25627 * 32.0) + e_25629))}; invoke(t44706, NM(1494), SITE(28368), t44707, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44710 = feet4_25621; ({ const Value t44711[] = {Value(b_25627), (v_25628 = Value(({ Value t44715 = add(get(K2_25604, NM(856), SITE(28369)), Value(3.0)); Jmax(num(t44715), ({ Value t44714 = get(K2_25604, NM(591), SITE(28370)); Jmin(num(t44714), num(({ const Value t44712 = K2_25604; ({ const Value t44713[] = {v_25628, z_25606}; invoke(t44712, NM(593), SITE(28371), t44713, uint32_t(2)); }); }))); })); })))}; invoke(t44710, NM(76), SITE(28372), t44711, uint32_t(2)); }); });
}
}
return v_25628;
}
// great 92024
Value f2866(Value K2_26298, Value zr_26299) { Globals& G = *now_; 
if (truthy(get(K2_26298, NM(660), SITE(29120)))) {
return undefined;
}
for (Walk t46000(get(K2_26298, NM(450), SITE(29121))); t46000.next();) { Value t_26300 = t46000.now();
if ((equal(get(t_26300, NM(83), SITE(29122)), TX(492)) && !truthy(get(t_26300, NM(484), SITE(29123))))) {
for (Walk t46001(({ const Value t46002[] = {K2_26298, t_26300}; call(G.greats_2919, undefined, t46002, uint32_t(2)); })); t46001.next();) { Value q2_26301 = t46001.now();
{
if ((equal(zr_26299, Value(480.0)) ? less(get(q2_26301, NM(493), SITE(29124)), Value(260.0), 0) : less(get(q2_26301, NM(493), SITE(29125)), Value(260.0), 3))) {
continue;
}
double m3_26302 = ({ Value t46004 = get(K2_26298, NM(116), SITE(29126)); (num(t46004) / num(({ Value t46003 = get(q2_26301, NM(493), SITE(29127)); add(t46003, get(K2_26298, NM(587), SITE(29128))); }))); }); Value X_26303 = ({ const Value t46005 = K2_26298; ({ const Value t46006[] = {get(q2_26301, NM(103), SITE(29129)), get(q2_26301, NM(493), SITE(29130))}; invoke(t46005, NM(592), SITE(29131), t46006, uint32_t(2)); }); }); double wide4_26304 = (num(add(({ Value t46007 = G.HALF3_2917; element(t46007, get(q2_26301, NM(478), SITE(29132))); }), Value(20.0))) * m3_26302);
if ((less(X_26303, Value((num(get(get(K2_26298, NM(476), SITE(29133)), NM(7), SITE(29134))) - wide4_26304)), 0) || less(X_26303, add(get(K2_26298, NM(595), SITE(29135)), Value(wide4_26304)), 1))) {
continue;
}
(void)({ const Value t46008 = get(get(get(K2_26298, NM(500), SITE(29136)), NM(104), SITE(29137)), NM(1477), SITE(29138)); const Value t46009 = element(t46008, get(q2_26301, NM(478), SITE(29139))); ({ const Value t46010[] = {K2_26298, q2_26301, made(SHAPE(88), {X_26303, add(({ const Value t46011 = K2_26298; ({ const Value t46012[] = {({ const Value t46013 = get(K2_26298, NM(104), SITE(29140)); ({ const Value t46014[] = {get(q2_26301, NM(103), SITE(29141)), get(q2_26301, NM(493), SITE(29142))}; invoke(t46013, NM(81), SITE(29143), t46014, uint32_t(2)); }); }), get(q2_26301, NM(493), SITE(29144))}; invoke(t46011, NM(593), SITE(29145), t46012, uint32_t(2)); }); }), Value(1.0)), Value(m3_26302), ({ const Value t46015[] = {K2_26298, get(q2_26301, NM(493), SITE(29146))}; call(G.near23_2756, undefined, t46015, uint32_t(2)); }), ({ const Value t46016 = K2_26298; ({ const Value t46017[] = {({ const Value t46018 = K2_26298; ({ const Value t46019[] = {get(K2_26298, NM(49), SITE(29147)), get(get(K2_26298, NM(207), SITE(29148)), NM(579), SITE(29149)), ({ const Value t46020 = K2_26298; ({ const Value t46021[] = {get(q2_26301, NM(493), SITE(29150))}; invoke(t46020, NM(589), SITE(29151), t46021, uint32_t(1)); }); })}; invoke(t46018, NM(556), SITE(29152), t46019, uint32_t(3)); }); }), Value(0.7)}; invoke(t46016, NM(555), SITE(29153), t46017, uint32_t(2)); }); }), Value(function(w2867, "r", 1, {q2_26301}, 2))})}; call(t46009, t46008, t46010, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// r 92030
Value w2867(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26301 = c.fn->held_()[0];  Value n3_26305 = c[0]; 
return ({ const Value t46022[] = {get(q2_26301, NM(492), SITE(29154)), n3_26305}; call(G.hash_268, undefined, t46022, uint32_t(2)); });
}
// function 92035
Value w2872(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26319 = c.fn->held_()[0]; const double X_26317 = num(c.fn->held_()[1]); const Value w_26318 = c.fn->held_()[2];  Value q2_26320 = c[0]; 
return Value(((({ Value t46057 = get(q2_26320, NM(493), SITE(29183)); less(t46057, Value((num(z_26319) - 25.0)), 1); }) && ({ Value t46060 = add(Value(X_26317), w_26318); less(t46060, Value(({ Value t46059 = get(q2_26320, NM(103), SITE(29184)); (num(t46059) - num(({ Value t46058 = G.HALF3_2917; element(t46058, get(q2_26320, NM(478), SITE(29185))); }))); })), 1); })) && less(Value(X_26317), ({ Value t46062 = get(q2_26320, NM(103), SITE(29186)); add(t46062, ({ Value t46061 = G.HALF3_2917; element(t46061, get(q2_26320, NM(478), SITE(29187))); })); }), 0)));
}
// shop 99305
double f2997(Value K2_27141, Value P15_27142, Value r4_27143, Value mat5_27144, Value id_27145, Value X_27146) { Globals& G = *now_; 
Value k_27147 = ({ const Value t47950[] = {Value(1.0)}; call(r4_27143, undefined, t47950, uint32_t(1)); }); Value lit8_27148 = get(get(K2_27141, NM(207), SITE(30287)), NM(65), SITE(30288)); Value col_27149 = ({ Value t47952 = G.STRONG_3088; element(t47952, double(i32((num(({ const Value t47951[] = {Value(2.0)}; call(r4_27143, undefined, t47951, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27150 = ({ Value t47954 = G.STRONG_3088; element(t47954, double(i32((num(({ const Value t47953[] = {Value(3.0)}; call(r4_27143, undefined, t47953, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27151 = ({ const Value t47955[] = {({ const Value t47957 = ({ const Value t47956[] = {get(K2_27141, NM(500), SITE(30289)), X_27146, TX(2173)}; call(G.wordAt_998, undefined, t47956, uint32_t(3)); }); truthy(t47957) ? t47957 : listed({TX(2174)}); }), id_27145}; call(G.pickOf_1000, undefined, t47955, uint32_t(2)); }); bool all6_27152 = less(get(P15_27142, NM(302), SITE(30290)), Value(4.0), 1); double W9_27154 = (less(k_27147, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t47958[] = {Value(5.0)}; call(r4_27143, undefined, t47958, uint32_t(1)); })))));
if (less(k_27147, Value(0.2), 0)) {
{
(void)({ const Value t47959 = P15_27142; ({ const Value t47960[] = {Value(0.0), Value(0.15), Value(W9_27154), Value(2.5), ({ const Value t47961[] = {col_27149}; call(mat5_27144, undefined, t47961, uint32_t(1)); })}; invoke(t47959, NM(476), SITE(30291), t47960, uint32_t(5)); }); });
if (all6_27152) {
(void)({ const Value t47962 = P15_27142; ({ const Value t47963[] = {({ const Value t47964 = global(NM(122), SITE(30292)); ({ const Value t47965[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3002, "", 2, {}, 2))}; invoke(t47964, NM(123), SITE(30293), t47965, uint32_t(2)); }); }), ({ const Value t47966 = K2_27141; ({ const Value t47967[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47966, NM(555), SITE(30294), t47967, uint32_t(2)); }); }), Value(0.7)}; invoke(t47962, NM(210), SITE(30295), t47963, uint32_t(3)); }); });
}
(void)f3000(0.6, 2.6, 1.05, 1.1, P15_27142, K2_27141, r4_27143, lit8_27148, all6_27152);
(void)({ const Value t47968 = P15_27142; ({ const Value t47969[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t47970[] = {col2_27150}; call(mat5_27144, undefined, t47970, uint32_t(1)); })}; invoke(t47968, NM(562), SITE(30296), t47969, uint32_t(2)); }); });
(void)f3001(4.2, P15_27142, mat5_27144, col_27149);
(void)({ const Value t47971 = P15_27142; ({ const Value t47972[] = {Value(0.0), Value(2.65), Value(W9_27154), Value(0.75), ({ const Value t47973[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27144, undefined, t47973, uint32_t(1)); })}; invoke(t47971, NM(476), SITE(30297), t47972, uint32_t(5)); }); });
(void)({ const Value t47974 = P15_27142; ({ const Value t47975[] = {word5_27151, Value((W9_27154 / 2.0)), Value(2.82), ({ const Value t47976[] = {word5_27151, Value((W9_27154 * 0.9)), Value(0.56)}; call(G.fitOf_1007, undefined, t47976, uint32_t(3)); }), ({ const Value t47977 = K2_27141; ({ const Value t47978[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t47977, NM(555), SITE(30298), t47978, uint32_t(2)); }); })}; invoke(t47974, NM(39), SITE(30299), t47975, uint32_t(5)); }); });
}
} else {
if (less(k_27147, Value(0.62), 0)) {
{
double H7_27169 = 3.1; double top3_27170 = (4.5 + (0.5 * num(({ const Value t47979[] = {Value(6.0)}; call(r4_27143, undefined, t47979, uint32_t(1)); })))); Value step5_27171 = ({ const Value t47980[] = {Value(7.0)}; call(r4_27143, undefined, t47980, uint32_t(1)); });
(void)({ const Value t47981 = P15_27142; ({ const Value t47982[] = {Value(0.0), Value(0.0), Value(W9_27154), Value(H7_27169), ({ const Value t47983[] = {col_27149}; call(mat5_27144, undefined, t47983, uint32_t(1)); })}; invoke(t47981, NM(476), SITE(30300), t47982, uint32_t(5)); }); });
(void)({ const Value t47984 = P15_27142; ({ const Value t47985[] = {(less(step5_27171, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27169)}), listed({Value(0.0), Value((top3_27170 - 0.5))}), listed({Value((W9_27154 * 0.25)), Value((top3_27170 - 0.5))}), listed({Value((W9_27154 * 0.25)), Value(top3_27170)}), listed({Value((W9_27154 * 0.75)), Value(top3_27170)}), listed({Value((W9_27154 * 0.75)), Value((top3_27170 - 0.5))}), listed({Value(W9_27154), Value((top3_27170 - 0.5))}), listed({Value(W9_27154), Value(H7_27169)})}) : (less(step5_27171, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27169)}), listed({Value(0.0), Value((top3_27170 - 0.3))}), listed({Value(W9_27154), Value((top3_27170 - 0.3))}), listed({Value(W9_27154), Value(H7_27169)})}) : listed({listed({Value(0.0), Value(H7_27169)}), listed({Value(0.0), Value((top3_27170 - 0.6))}), listed({Value((W9_27154 / 2.0)), Value((top3_27170 + 0.3))}), listed({Value(W9_27154), Value((top3_27170 - 0.6))}), listed({Value(W9_27154), Value(H7_27169)})}))), ({ const Value t47986[] = {col_27149}; call(mat5_27144, undefined, t47986, uint32_t(1)); })}; invoke(t47984, NM(562), SITE(30301), t47985, uint32_t(2)); }); });
(void)({ const Value t47987 = P15_27142; ({ const Value t47988[] = {Value(0.0), Value(0.0), Value(W9_27154), Value(0.6), ({ const Value t47989[] = {col2_27150}; call(mat5_27144, undefined, t47989, uint32_t(1)); }), Value(false)}; invoke(t47987, NM(476), SITE(30302), t47988, uint32_t(6)); }); });
(void)f3000(0.7, (W9_27154 * 0.42), MISSING, MISSING, P15_27142, K2_27141, r4_27143, lit8_27148, all6_27152);
(void)f3001((W9_27154 * 0.62), P15_27142, mat5_27144, col_27149);
(void)({ const Value t47990 = P15_27142; ({ const Value t47991[] = {Value((W9_27154 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t47992[] = {K2_27141, ({ const Value t47993[] = {Value(11.0)}; call(r4_27143, undefined, t47993, uint32_t(1)); })}; call(G.pane6_2824, undefined, t47992, uint32_t(2)); })}; invoke(t47990, NM(476), SITE(30303), t47991, uint32_t(5)); }); });
(void)f2999((H7_27169 + 0.35), 0.8, col_27149, P15_27142, word5_27151, W9_27154, K2_27141, lit8_27148);
if (less(({ const Value t47994[] = {Value(8.0)}; call(r4_27143, undefined, t47994, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t47995 = P15_27142; ({ const Value t47996[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27154), Value(3.0)}), listed({Value((W9_27154 + 0.3)), Value(2.55)})}), ({ const Value t47997[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27144, undefined, t47997, uint32_t(1)); })}; invoke(t47995, NM(562), SITE(30304), t47996, uint32_t(2)); }); });
(void)({ const Value t47998 = P15_27142; ({ const Value t47999[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27154 * 0.5)), Value(0.0)}), listed({Value((W9_27154 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27154), Value(0.0)}), listed({Value(W9_27154), Value(2.6)})})}), ({ const Value t48000[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27144, undefined, t48000, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27142, NM(302), SITE(30305))))))}; invoke(t47998, NM(210), SITE(30306), t47999, uint32_t(3)); }); });
}
}
if (less(lit8_27148, Value(0.25), 1)) {
(void)({ const Value t48001[] = {K2_27141, ({ const Value t48002 = P15_27142; ({ const Value t48003[] = {Value((W9_27154 * 0.35))}; invoke(t48002, NM(477), SITE(30307), t48003, uint32_t(1)); }); }), ({ const Value t48004 = P15_27142; ({ const Value t48005[] = {Value(2.3)}; invoke(t48004, NM(560), SITE(30308), t48005, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27142, NM(302), SITE(30309))))), G.WARM13_3086, Value((0.3 * num(lit8_27148)))}; call(G.glow2_2826, undefined, t48001, uint32_t(6)); });
}
}
} else {
if (less(k_27147, Value(0.8), 0)) {
{
(void)({ const Value t48006[] = {K2_27141, P15_27142, mat5_27144, Value(((num(id_27145) * 7.0) + 3.0)), made(SHAPE(521), {Value(W9_27154), Value(2.8), col_27149, ({ const Value t48007[] = {K2_27141}; call(G.lampOn2_3115, undefined, t48007, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7647, undefined, t48006, uint32_t(5)); });
if (less(({ const Value t48008[] = {Value(8.0)}; call(r4_27143, undefined, t48008, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48009 = P15_27142; ({ const Value t48010[] = {Value((W9_27154 * 0.2)), Value(3.1), Value((W9_27154 * 0.6)), Value(0.7), ({ const Value t48011[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27144, undefined, t48011, uint32_t(1)); })}; invoke(t48009, NM(476), SITE(30310), t48010, uint32_t(5)); }); });
(void)({ const Value t48012 = P15_27142; ({ const Value t48013[] = {word5_27151, Value((W9_27154 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27154 * 0.56) / num(lengthOf(word5_27151, SITE(30311)))) * 1.7))), ({ const Value t48014 = K2_27141; ({ const Value t48015[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48014, NM(555), SITE(30312), t48015, uint32_t(2)); }); })}; invoke(t48012, NM(39), SITE(30313), t48013, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27172 = 6.2; Value wall6_27173 = ({ const Value t48016[] = {col_27149}; call(mat5_27144, undefined, t48016, uint32_t(1)); });
(void)({ const Value t48017 = P15_27142; ({ const Value t48018[] = {Value(0.0), Value(0.0), Value(W9_27154), Value(H7_27172), wall6_27173}; invoke(t48017, NM(476), SITE(30314), t48018, uint32_t(5)); }); });
(void)({ const Value t48019 = P15_27142; ({ const Value t48020[] = {Value((-0.3)), Value(3.0), Value((W9_27154 + 0.6)), Value(0.3), ({ const Value t48021[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27144, undefined, t48021, uint32_t(1)); })}; invoke(t48019, NM(476), SITE(30315), t48020, uint32_t(5)); }); });
(void)({ const Value t48022 = P15_27142; ({ const Value t48023[] = {Value((-0.2)), Value(H7_27172), Value((W9_27154 + 0.4)), Value(0.4), ({ const Value t48024[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27144, undefined, t48024, uint32_t(1)); })}; invoke(t48022, NM(476), SITE(30316), t48023, uint32_t(5)); }); });
{ double e_27174 = 0.0;
for (; (e_27174 < 3.0); (e_27174 = (e_27174 + 1.0))) {
(void)({ const Value t48026 = P15_27142; ({ const Value t48027[] = {Value((W9_27154 * (0.12 + (0.29 * e_27174)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48028[] = {K2_27141, ({ const Value t48029[] = {Value((12.0 + e_27174))}; call(r4_27143, undefined, t48029, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48028, uint32_t(2)); })}; invoke(t48026, NM(476), SITE(30317), t48027, uint32_t(5)); }); });
} }
if (all6_27152) {
{
(void)({ const Value t48030 = P15_27142; ({ const Value t48031[] = {({ Arr* t48032 = array(2); t48032->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27154 + 0.2)), Value(4.2)})})); spread(t48032, ({ const Value t48033 = global(NM(122), SITE(30318)); ({ const Value t48034[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3003, "", 2, {Value(W9_27154)}, 2))}; invoke(t48033, NM(123), SITE(30319), t48034, uint32_t(2)); }); })); Value{t48032}; }), ({ const Value t48035[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27144, undefined, t48035, uint32_t(1)); }), Value(1.0)}; invoke(t48030, NM(210), SITE(30320), t48031, uint32_t(3)); }); });
(void)({ const Value t48036 = P15_27142; ({ const Value t48037[] = {listed({listed({listed({Value((W9_27154 * 0.2)), Value((H7_27172 + 0.4))}), listed({Value((W9_27154 * 0.2)), Value((H7_27172 + 1.6))})}), listed({listed({Value((W9_27154 * 0.7)), Value((H7_27172 + 0.4))}), listed({Value((W9_27154 * 0.7)), Value((H7_27172 + 1.3))})})}), get(K2_27141, NM(190), SITE(30321)), Value(0.8)}; invoke(t48036, NM(210), SITE(30322), t48037, uint32_t(3)); }); });
}
}
(void)f3000(0.6, (W9_27154 * 0.5), MISSING, MISSING, P15_27142, K2_27141, r4_27143, lit8_27148, all6_27152);
(void)f3001((W9_27154 * 0.7), P15_27142, mat5_27144, col_27149);
(void)f2999(2.5, 0.5, col_27149, P15_27142, word5_27151, W9_27154, K2_27141, lit8_27148);
(void)f2973(K2_27141, ({ Obj* t48038 = object(5); copyInto(t48038, P15_27142); t48038->put(NM(477), Value(function(w3004, "X", 1, {P15_27142}, 2))); t48038->put(NM(560), Value(function(w3005, "Y", 1, {P15_27142, Value(H7_27172)}, 2))); t48038->put(NM(476), get(P15_27142, NM(476), SITE(30323))); t48038->put(NM(562), get(P15_27142, NM(562), SITE(30324))); Value{t48038}; }), mat5_27144, (W9_27154 * 0.8), 0.0);
}
}
}
}
return W9_27154;
}
// function 99855
Value w3037(const Call& c) { (void)c;   const Value area6_27466 = c.fn->held_()[0]; const Value P15_27462 = c.fn->held_()[1]; const double m3_27459 = num(c.fn->held_()[2]);  Value l_27471 = c[0]; Value f3_27472 = c[1]; Value t48660 = c[2]; if (t48660.undef()) t48660 = Value(true); Value s2_27473 = t48660; 
Value a2_27474 = Value(1000000000.0); Value b_27475 = Value((-1000000000.0)); Value c2_27476 = Value(1000000000.0); Value d_27477 = Value((-1000000000.0));
if (truthy(s2_27473)) {
for (Walk t48661(l_27471); t48661.next();) { Value p_27478 = t48661.now();
{
if (({ Value t48662 = element(p_27478, 0.0); less(t48662, a2_27474, 0); })) {
(void)(a2_27474 = element(p_27478, 0.0));
}
if (({ Value t48663 = element(p_27478, 0.0); less(t48663, b_27475, 1); })) {
(void)(b_27475 = element(p_27478, 0.0));
}
if (({ Value t48664 = element(p_27478, 1.0); less(t48664, c2_27476, 0); })) {
(void)(c2_27476 = element(p_27478, 1.0));
}
if (({ Value t48665 = element(p_27478, 1.0); less(t48665, d_27477, 1); })) {
(void)(d_27477 = element(p_27478, 1.0));
}
}
}
}
(void)({ const Value t48666 = area6_27466; ({ const Value t48667[] = {P15_27462, l_27471, f3_27472, ({ const Value t48671 = s2_27473; !truthy(t48671) ? t48671 : Value(((({ double t48670 = ({ Value t48668 = b_27475; (num(t48668) - num(a2_27474)); }); Jmax(t48670, ({ Value t48669 = d_27477; (num(t48669) - num(c2_27476)); })); }) * m3_27459) > 8.0)); })}; invoke(t48666, NM(516), SITE(30739), t48667, uint32_t(4)); }); });
return undefined;
}
// tar 101488
Value f3132(Value K2_28186) { Globals& G = *now_; 
const Value t50092 = K2_28186; needObject(t50092); Value c2_28187 = get(t50092, NM(186), SITE(31597)); Value L5_28188 = get(t50092, NM(207), SITE(31598)); Value css12_28189 = get(t50092, NM(555), SITE(31599)); Value mixc18_28190 = get(t50092, NM(556), SITE(31600)); Value world_28191 = get(t50092, NM(500), SITE(31601)); Value PX_28192 = get(t50092, NM(592), SITE(31602)); Value PY_28193 = get(t50092, NM(593), SITE(31603)); Value X0_28194 = get(t50092, NM(498), SITE(31604)); Value X1_28195 = get(t50092, NM(499), SITE(31605)); Value FARS2_28196 = get(t50092, NM(1593), SITE(31606)); Value f3_28197 = get(t50092, NM(116), SITE(31607)); Value dz_28198 = get(t50092, NM(587), SITE(31608)); Value here3_28199 = get(t50092, NM(501), SITE(31609)); Value sd_28200 = get(world_28191, NM(492), SITE(31610));
if (truthy(get(here3_28199, NM(720), SITE(31611)))) {
return undefined;
}
Value b0_28202 = f3133(get(K2_28186, NM(103), SITE(31612)), world_28191);
if (less(b0_28202, Value(0.05), 0)) {
return undefined;
}
Value fast_28203 = ({ const Value t50093[] = {Value((num(get(K2_28186, NM(645), SITE(31613))) / 1.3))}; call(G.clamp4_264, undefined, t50093, uint32_t(1)); }); double calm2_28204 = (1.0 - (0.8 * num(fast_28203))); double sm_28205 = (num(get(K2_28186, NM(645), SITE(31614))) * 0.45); Value wet7_28207 = get(here3_28199, NM(754), SITE(31615));
if (less(b0_28202, Value(0.25), 1)) {
for (Walk t50094(listed({listed({add(FARS2_28196, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50094.next();) { const Value t50095 = listOf(t50094.now()); Value z_28211 = element(t50095, 0.0); Value dir_28212 = element(t50095, 1.0); Value w_28213 = element(t50095, 2.0);
{
if (less(FARS2_28196, Value(40.0), 1)) {
break;
}
Value a2_28214 = Value(array()); double n0_28215 = std::floor((num(X0_28194) / 1.1)); double n12_28216 = std::ceil((num(X1_28195) / 1.1));
(void)({ const Value t50096 = c2_28187; invoke(t50096, NM(119), SITE(31616), nullptr, uint32_t(0)); });
{ double i_28217 = n0_28215;
for (; (i_28217 <= n12_28216); (i_28217 = (i_28217 + 1.0))) {
{
double X_28218 = (i_28217 * 1.1); double q2_28219 = (Jmax(0.0, ({ double t50101 = (num(w_28213) * num(f3133(Value(X_28218), world_28191))); (t50101 * ({ double t50100 = ((1.1 * num(({ const Value t50098[] = {sd_28200, Value(1320.0), Value(((X_28218 / 6.0) + (num(dir_28212) * 40.0)))}; call(G.noise_269, undefined, t50098, uint32_t(3)); }))) + 0.5); (t50100 + ((0.7 * num(({ const Value t50099[] = {sd_28200, Value(1321.0), Value((X_28218 / 1.7))}; call(G.noise_269, undefined, t50099, uint32_t(3)); }))) * calm2_28204)); })); })) * 1.7); double zz_28220 = (num(z_28211) - (num(dir_28212) * q2_28219));
(void)({ const Value t50102 = c2_28187; const Value t50103 = element(t50102, ((i_28217 > n0_28215) ? TX(257) : TX(258))); ({ const Value t50104[] = {({ const Value t50105[] = {Value(X_28218), Value(zz_28220)}; call(PX_28192, undefined, t50105, uint32_t(2)); }), ({ const Value t50106[] = {f3135(Value(X_28218), world_28191), Value(zz_28220)}; call(PY_28193, undefined, t50106, uint32_t(2)); })}; call(t50103, t50102, t50104, uint32_t(2)); }); });
(void)({ const Value t50107 = a2_28214; ({ const Value t50108[] = {Value(X_28218)}; invoke(t50107, NM(2), SITE(31617), t50108, uint32_t(1)); }); });
}
} }
for (Walk t50109(({ const Value t50110 = a2_28214; invoke(t50110, NM(59), SITE(31618), nullptr, uint32_t(0)); })); t50109.next();) { Value X_28221 = t50109.now();
(void)({ const Value t50111 = c2_28187; ({ const Value t50112[] = {({ const Value t50113[] = {X_28221, add(z_28211, Value((num(dir_28212) * 0.5)))}; call(PX_28192, undefined, t50113, uint32_t(2)); }), ({ const Value t50114[] = {f3135(X_28221, world_28191), add(z_28211, Value((num(dir_28212) * 0.5)))}; call(PY_28193, undefined, t50114, uint32_t(2)); })}; invoke(t50111, NM(276), SITE(31619), t50112, uint32_t(2)); }); });
}
(void)({ const Value t50115 = c2_28187; invoke(t50115, NM(277), SITE(31620), nullptr, uint32_t(0)); });
(void)({ const Value t50123 = ({ const Value t50116[] = {({ const Value t50117[] = {({ const Value t50118 = K2_28186; ({ const Value t50119[] = {({ const Value t50120 = L5_28188; ({ const Value t50121[] = {({ const Value t50122[] = {G.RUST3_3217, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28207)))}; call(mixc18_28190, undefined, t50122, uint32_t(3)); })}; invoke(t50120, NM(193), SITE(31621), t50121, uint32_t(1)); }); })}; invoke(t50118, NM(584), SITE(31622), t50119, uint32_t(1)); }); }), get(K2_28186, NM(640), SITE(31623)), Value(0.25)}; call(mixc18_28190, undefined, t50117, uint32_t(3)); })}; call(css12_28189, undefined, t50116, uint32_t(1)); }); set(c2_28187, NM(27), t50123, SITE(31624)); t50123; });
(void)({ const Value t50124 = c2_28187; invoke(t50124, NM(204), SITE(31625), nullptr, uint32_t(0)); });
if ((calm2_28204 > 0.4)) {
{
(void)({ const Value t50126 = ({ const Value t50125[] = {G.BLACK12_3166, Value((0.3 * calm2_28204))}; call(css12_28189, undefined, t50125, uint32_t(2)); }); set(c2_28187, NM(289), t50126, SITE(31626)); t50126; });
(void)({ const double t50127 = 0.7; set(c2_28187, NM(290), Value(t50127), SITE(31627)); t50127; });
(void)({ const Value t50128 = c2_28187; invoke(t50128, NM(291), SITE(31628), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28202, Value(0.5), 1) && (calm2_28204 > 0.35)) && less(FARS2_28196, Value(40.0), 0))) {
{
(void)({ const Value t50129 = c2_28187; invoke(t50129, NM(119), SITE(31629), nullptr, uint32_t(0)); });
{ double i_28222 = std::floor((num(X0_28194) / 1.3));
for (; ({ double t50131 = i_28222; (t50131 < (num(X1_28195) / 1.3)); }); (i_28222 = (i_28222 + 1.0))) {
{
if (({ Value t50133 = ({ const Value t50132[] = {sd_28200, Value(1350.0), Value(i_28222)}; call(G.hash_268, undefined, t50132, uint32_t(3)); }); less(t50133, Value((num(f3133(Value((i_28222 * 1.3)), world_28191)) * 0.5)), 1); })) {
continue;
}
double X_28223 = (num(({ double t50135 = i_28222; add(Value(t50135), ({ const Value t50134[] = {sd_28200, Value(1351.0), Value(i_28222)}; call(G.hash_268, undefined, t50134, uint32_t(3)); })); })) * 1.3); double z_28224 = ({ double t50137 = (num(FARS2_28196) - 0.1); (t50137 - (0.7 * num(({ const Value t50136[] = {sd_28200, Value(1352.0), Value(i_28222)}; call(G.hash_268, undefined, t50136, uint32_t(3)); })))); }); double m3_28225 = (num(f3_28197) / num(add(Value(z_28224), dz_28198))); Value x_28226 = ({ const Value t50138[] = {Value(X_28223), Value(z_28224)}; call(PX_28192, undefined, t50138, uint32_t(2)); }); Value y_28227 = ({ const Value t50139[] = {f3135(Value(X_28223), world_28191), Value(z_28224)}; call(PY_28193, undefined, t50139, uint32_t(2)); }); double t_28228 = ((0.12 + (0.4 * num(({ const Value t50140[] = {sd_28200, Value(1353.0), Value(i_28222)}; call(G.hash_268, undefined, t50140, uint32_t(3)); })))) * m3_28225);
{ double e_28229 = (-2.0);
for (; (e_28229 < 3.0); (e_28229 = (e_28229 + 1.0))) {
{
(void)({ const Value t50142 = c2_28187; ({ const Value t50143[] = {x_28226, y_28227}; invoke(t50142, NM(326), SITE(31630), t50143, uint32_t(2)); }); });
(void)({ const Value t50144 = c2_28187; ({ const Value t50145[] = {add(x_28226, Value((e_28229 * 1.2))), Value((num(y_28227) - (t_28228 * 0.7))), ({ Value t50147 = add(x_28226, Value((e_28229 * 2.4))); add(t50147, Value((std::sin(({ double t50146 = (num(get(K2_28186, NM(502), SITE(31631))) * 1.4); (t50146 + i_28222); })) * 0.5))); }), Value((num(y_28227) - (t_28228 * (1.0 - (0.1 * std::fabs(e_28229))))))}; invoke(t50144, NM(327), SITE(31632), t50145, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50152 = ({ const Value t50148[] = {({ const Value t50149[] = {({ const Value t50150 = L5_28188; ({ const Value t50151[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50150, NM(193), SITE(31633), t50151, uint32_t(1)); }); }), get(L5_28188, NM(104), SITE(31634)), Value(0.1)}; call(mixc18_28190, undefined, t50149, uint32_t(3)); }), Value((0.9 * calm2_28204))}; call(css12_28189, undefined, t50148, uint32_t(2)); }); set(c2_28187, NM(289), t50152, SITE(31635)); t50152; });
(void)({ const double t50153 = 1.0; set(c2_28187, NM(290), Value(t50153), SITE(31636)); t50153; });
(void)({ const Value t50154 = c2_28187; invoke(t50154, NM(291), SITE(31637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3132(const Call& c) { (void)c;  return Value(f3132(c[0])); }
// function 111296
Value w3308(const Call& c) { (void)c;   const double a2_29838 = num(c.fn->held_()[0]); const double w_29839 = num(c.fn->held_()[1]);  Value __29874 = c[0]; Value e_29875 = c[1]; 
return listed({listed({Value((a2_29838 + ((num(e_29875) * w_29839) / 4.0))), Value(0.5)}), listed({Value((a2_29838 + ((num(e_29875) * w_29839) / 4.0))), Value(3.1)})});
}
// function 114952
Value w3368(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30450 = c.fn->held_()[0]; const Value X_30448 = c.fn->held_()[1]; const Value back6_30453 = c.fn->held_()[2];  Value g_30471 = c[0]; 
double q2_30472 = (num(t_30450) - num(get(g_30471, NM(174), SITE(34301))));
return Value(((({ double t55140 = (num(get(g_30471, NM(8), SITE(34302))) * q2_30472); (t55140 - (((G.G9_3577 / 2.0) * q2_30472) * q2_30472)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55141 = get(g_30471, NM(477), SITE(34303)); add(t55141, Value((num(get(g_30471, NM(7), SITE(34304))) * q2_30472))); })) - num(X_30448)))), back6_30453, 0)));
}
// tree 116621
Value w3406(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30691 = c.fn->held_()[0]; const double X_30693 = num(c.fn->held_()[1]); const double z_30694 = num(c.fn->held_()[2]);  Value x_30724 = c[0]; Value dz_30725 = c[1]; Value w_30726 = c[2]; Value h4_30727 = c[3]; Value sd_30728 = c[4]; 
return ({ const Value t55717 = U2_30691; ({ const Value t55718[] = {TX(691), add(Value(X_30693), x_30724), add(Value(z_30694), dz_30725), w_30726, h4_30727, sd_30728, get(G.TOWER2_3641, NM(574), SITE(34746))}; invoke(t55717, NM(1143), SITE(34747), t55718, uint32_t(7)); }); });
}
// hanging 116788
Value f3421(Value K2_30837, Value Q6_30838, double z_30839, Value o_30840) { Globals& G = *now_; 
const Value t55949 = listOf(({ const Value t55948[] = {K2_30837, Value(z_30839), Value(40.0)}; call(G.span3_3681, undefined, t55948, uint32_t(3)); })); Value x02_30841 = element(t55949, 0.0); Value x12_30842 = element(t55949, 1.0); double m3_30843 = ({ Value t55950 = get(K2_30837, NM(116), SITE(34914)); (num(t55950) / num(add(Value(z_30839), get(K2_30837, NM(587), SITE(34915))))); }); Value see3_30844 = add(({ const Value t55951[] = {K2_30837, Value(z_30839)}; call(G.up2_3694, undefined, t55951, uint32_t(2)); }), Value(5.0));
{ Box* i_30845 = box(Value(std::floor((num(x02_30841) / num(get(o_30840, NM(1726), SITE(34916)))))));
for (bool t55952 = false;; t55952 = true) { if (t55952) { i_30845 = box(i_30845->v); (i_30845->v = Value((num(i_30845->v) + 1.0)));
 } if (!({ Value t55953 = i_30845->v; less(t55953, Value(std::ceil((num(x12_30842) / num(get(o_30840, NM(1726), SITE(34917)))))), 2); })) break;
{

if (({ Value t55955 = f3422(0.0, Q6_30838, z_30839, i_30845); less(t55955, ({ const Value t55954 = get(o_30840, NM(87), SITE(34918)); !t55954.none() ? t55954 : Value(0.4); }), 1); })) {
continue;
}
double X_30847 = ({ Value t55957 = ({ Value t55956 = add(i_30845->v, Value(0.5)); add(t55956, Value((0.3 * (num(f3422(1.0, Q6_30838, z_30839, i_30845)) - 0.5)))); }); (num(t55957) * num(get(o_30840, NM(1726), SITE(34919)))); }); Value R6_30848 = ({ const Value t55958 = Q6_30838; ({ const Value t55959[] = {Value(X_30847), Value(z_30839)}; invoke(t55958, NM(565), SITE(34920), t55959, uint32_t(2)); }); }); Value D11_30849 = ({ double t55962 = double(i32((num(f3422(2.0, Q6_30838, z_30839, i_30845)) * 5.0)) | i32(0.0)); f3412(Q6_30838, Value((z_30839 + 1.0)), t55962, ({ Obj* t55960 = object(2); copyInto(t55960, o_30840); t55960->put(NM(83), ({ const Value t55961 = get(o_30840, NM(83), SITE(34921)); truthy(t55961) ? t55961 : TX(2299); })); Value{t55960}; })); });
if ((((less(R6_30848, ({ Value t55964 = get(D11_30849, NM(140), SITE(34922)); add(t55964, ({ const Value t55963 = get(o_30840, NM(735), SITE(34923)); !t55963.none() ? t55963 : Value(34.0); })); }), 0) || less(Value(((num(R6_30848) - num(get(D11_30849, NM(140), SITE(34924)))) - 8.0)), see3_30844, 1)) || less(Value(X_30847), add(({ const Value t55965 = Q6_30838; ({ const Value t55966[] = {Value(z_30839)}; invoke(t55965, NM(60), SITE(34925), t55966, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_30847 > (num(({ const Value t55967 = Q6_30838; ({ const Value t55968[] = {Value(z_30839)}; invoke(t55967, NM(129), SITE(34926), t55968, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t55969[] = {K2_30837, glue({get(D11_30849, NM(83), SITE(34927)), TX(254), get(D11_30849, NM(4), SITE(34928)), TX(254), get(D11_30849, NM(140), SITE(34929)), TX(254), get(D11_30849, NM(1723), SITE(34930))}), Value((num(get(D11_30849, NM(4), SITE(34931))) * 1.5)), Value(((-num(get(D11_30849, NM(140), SITE(34932)))) - 24.0)), Value(9.0), ({ const Value t55970 = K2_30837; ({ const Value t55971[] = {Value(X_30847), Value(z_30839)}; invoke(t55970, NM(592), SITE(34933), t55971, uint32_t(2)); }); }), ({ const Value t55972 = K2_30837; ({ const Value t55973[] = {add(add(add(({ const Value t55974 = Q6_30838; ({ const Value t55975[] = {Value(X_30847)}; invoke(t55974, NM(640), SITE(34934), t55975, uint32_t(1)); }); }), R6_30848), Value(5.0)), Value((z_30839 * 0.015))), Value(z_30839)}; invoke(t55972, NM(593), SITE(34935), t55973, uint32_t(2)); }); }), Value(m3_30843), Value(function(w3423, "", 1, {D11_30849}, 2))}; call(G.lay2_7765, undefined, t55969, uint32_t(9)); });
}
} }
return undefined;
}
// function 117460
Value w3508(const Call& c) { (void)c;   const Value K2_31291 = c.fn->held_()[0]; const Value Q6_31292 = c.fn->held_()[1];   
return f3519(K2_31291, Q6_31292, 48.0, 1.0, 4.2, 74.0);
}
// section 119311
Value f3648(Value K2_32424, Value P15_32425, double a2_32426, double b_32427, double seal_32428) { Globals& G = *now_; if (missing(seal_32428)) seal_32428 = 0.0; 
if (((b_32427 - a2_32426) < 0.02)) {
return undefined;
}
(void)({ const Value t59619 = P15_32425; ({ const Value t59620[] = {Value((-G.T2_3776)), Value(a2_32426), Value((2.0 * G.T2_3776)), Value((b_32427 - a2_32426)), ({ const Value t59621[] = {K2_32424, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3757, undefined, t59621, uint32_t(3)); }), Value(true)}; invoke(t59619, NM(476), SITE(37169), t59620, uint32_t(6)); }); });
if (less(get(P15_32425, NM(302), SITE(37170)), Value(9.0), 1)) {
{
Value l_32429 = Value(array());
{ double y_32430 = (std::ceil((a2_32426 / 0.3)) * 0.3);
for (; (y_32430 < (b_32427 - 0.05)); (void)(y_32430 = (y_32430 + 0.3))) {
(void)({ const Value t59623 = l_32429; ({ const Value t59624[] = {listed({listed({Value(((-G.T2_3776) + 0.05)), Value(y_32430)}), listed({Value(0.0), Value(Jmin(b_32427, (y_32430 + 0.14)))}), listed({Value((G.T2_3776 - 0.05)), Value(y_32430)})})}; invoke(t59623, NM(2), SITE(37171), t59624, uint32_t(1)); }); });
} }
(void)({ const Value t59625 = P15_32425; ({ const Value t59626[] = {l_32429, ({ const Value t59627[] = {K2_32424, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59627, uint32_t(3)); }), Value(0.8)}; invoke(t59625, NM(210), SITE(37172), t59626, uint32_t(3)); }); });
}
}
if (truthy(seal_32428)) {
(void)({ const Value t59628 = P15_32425; ({ const Value t59629[] = {Value((-G.T2_3776)), Value(((seal_32428 > 0.0) ? (b_32427 - 0.12) : a2_32426)), Value((2.0 * G.T2_3776)), Value(0.12), ({ const Value t59630[] = {K2_32424, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59630, uint32_t(3)); }), Value(false)}; invoke(t59628, NM(476), SITE(37173), t59629, uint32_t(6)); }); });
}
return undefined;
}
// h4 122457
Value f3773(double e_33355, Value R6_33323, Value land2_33317, Value n3_33304, Value K2_33303, Value i0_33306) { 
return ({ Value t61690 = get(R6_33323, NM(140), SITE(38404)); element(t61690, ({ const Value t61688 = land2_33317; ({ const Value t61689[] = {n3_33304, get(K2_33303, NM(116), SITE(38405)), add(i0_33306, Value(e_33355))}; invoke(t61688, NM(1494), SITE(38406), t61689, uint32_t(3)); }); })); });
}
// planned 122761
Value f3792(Value K2_33486, Value key7_33487) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3963, NM(1195), SITE(38510)), K2_33486)) {
{
(void)(G.PLAN_3963 = Value(object()));
Value near15_33488 = f3793(K2_33486, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1991), null, undefined);
(void)(G.PLAN_3963 = made(SHAPE(608), {K2_33486, get(near15_33488, NM(143), SITE(38511)), get(({ Value t61830 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t61831 = get(near15_33488, NM(1568), SITE(38512)); f3793(K2_33486, t61830, TX(2391), t61831, element(get(near15_33488, NM(143), SITE(38513)), 900.0)); }), NM(143), SITE(38514))}));
}
}
return element(G.PLAN_3963, key7_33487);
}
// function 122811
Value w3803(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33563 = c.fn->held_()[0]; const Value mixc18_33564 = c.fn->held_()[1]; const Value tone3_33565 = c.fn->held_()[2]; const Value z_33553 = c.fn->held_()[3]; const Value L5_33562 = c.fn->held_()[4]; const double dim15_33571 = num(c.fn->held_()[5]); const Value shone_33574 = c.fn->held_()[6]; const double sun_33573 = num(c.fn->held_()[7]);  Value d_33585 = c[0]; 
return ({ const Value t62091 = G.BODY3_3974; ({ const Value t62092[] = {Value(function(w3804, "", 2, {css12_33563, mixc18_33564, tone3_33565, z_33553, L5_33562, Value(dim15_33571), shone_33574, d_33585, Value(sun_33573)}, 2))}; invoke(t62091, NM(16), SITE(38703), t62092, uint32_t(1)); }); });
}
// function 123181
Value w3839(const Call& c) { (void)c;     Value v_33863 = c[0]; 
return Value((num(v_33863) * 0.8));
}
// parking 123385
Value f3862(Value K2_33978, Value P15_33979, double a2_33980, double w_33981, double s2_33982, Value X_33983) { Globals& G = *now_; 
Value f3_33984 = ({ const Value t63125[] = {K2_33978}; call(G.near6_3171, undefined, t63125, uint32_t(1)); });
(void)({ const Value t63126 = P15_33979; ({ const Value t63127[] = {Value(a2_33980), Value(0.0), Value(w_33981), Value(0.06), ({ const Value t63128[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_33984, undefined, t63128, uint32_t(1)); }), Value(false)}; invoke(t63126, NM(476), SITE(39122), t63127, uint32_t(6)); }); });
(void)({ const Value t63129 = P15_33979; ({ const Value t63130[] = {listed({listed({listed({Value(a2_33980), Value(0.0)}), listed({Value(a2_33980), Value(1.6)}), listed({Value((a2_33980 + w_33981)), Value(1.6)}), listed({Value((a2_33980 + w_33981)), Value(0.0)})}), listed({listed({Value(a2_33980), Value(0.8)}), listed({Value((a2_33980 + w_33981)), Value(0.8)})})}), ({ const Value t63131[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_33984, undefined, t63131, uint32_t(1)); }), Value(1.0)}; invoke(t63129, NM(210), SITE(39123), t63130, uint32_t(3)); }); });
double n3_33985 = Jmax(1.0, double(i32((w_33981 / 4.6)) | i32(0.0)));
{ double e_33986 = 0.0;
for (; (e_33986 < n3_33985); (e_33986 = (e_33986 + 1.0))) {
if (less(({ const Value t63133[] = {Value(s2_33982), Value(e_33986), Value(5.0)}; call(G.hash_268, undefined, t63133, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63134 = K2_33978; ({ const Value t63135[] = {made(SHAPE(562), {({ Value t63137 = listed({TX(2437), TX(2438), TX(137), TX(139), TX(2440)}); element(t63137, double(i32((num(({ const Value t63136[] = {Value(s2_33982), Value(e_33986)}; call(G.hash_268, undefined, t63136, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_33982 + e_33986)), ({ Value t63138 = add(X_33983, Value(a2_33980)); add(t63138, Value((((e_33986 + 0.5) * w_33981) / n3_33985))); }), Value((less(({ const Value t63139[] = {Value(s2_33982), Value(e_33986), Value(2.0)}; call(G.hash_268, undefined, t63139, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63141 = get(get(get(get(K2_33978, NM(500), SITE(39124)), NM(104), SITE(39125)), NM(827), SITE(39126)), NM(193), SITE(39127)); element(t63141, double(i32((num(({ const Value t63140[] = {Value(s2_33982), Value(e_33986), Value(3.0)}; call(G.hash_268, undefined, t63140, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3957 - 0.3)), Value(function(w3863, "", 1, {K2_33978}, 2))}; invoke(t63134, NM(1596), SITE(39128), t63135, uint32_t(3)); }); });
}
} }
(void)({ const Value t63142 = P15_33979; ({ const Value t63143[] = {listed({listed({listed({Value((a2_33980 + 0.6)), Value(0.0)}), listed({Value((a2_33980 + 0.6)), Value(5.4)})})}), ({ const Value t63144[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33984, undefined, t63144, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_33979, NM(302), SITE(39129))))))}; invoke(t63142, NM(210), SITE(39130), t63143, uint32_t(3)); }); });
(void)({ const Value t63145[] = {K2_33978, P15_33979, Value((a2_33980 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t63145, uint32_t(9)); });
(void)({ const Value t63146[] = {K2_33978, P15_33979, Value((a2_33980 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2441), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(613), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3910, undefined, t63146, uint32_t(9)); });
(void)f3824(K2_33978, P15_33979, Value(((a2_33980 + w_33981) - 1.6)), Value(s2_33982), MISSING);
return undefined;
}
// function 124186
Value w3940(const Call& c) { (void)c;   const double a2_34506 = num(c.fn->held_()[0]); const double w_34507 = num(c.fn->held_()[1]);  Value __34524 = c[0]; Value e_34525 = c[1]; 
return listed({listed({Value(((a2_34506 + 0.3) + ((num(e_34525) * (w_34507 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34506 + 0.3) + ((num(e_34525) * (w_34507 - 0.6)) / 8.0))), Value(2.6)})});
}
// lampfall 125874
Value f4000(Value K2_35061) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66111 = get(K2_35061, NM(646), SITE(40583)); element(t66111, get(K2_35061, NM(647), SITE(40584))); }), NM(1244), SITE(40585))) && !truthy(get(({ Value t66112 = get(K2_35061, NM(646), SITE(40586)); element(t66112, get(K2_35061, NM(649), SITE(40587))); }), NM(1244), SITE(40588))))) {
return undefined;
}
Value n3_35062 = ({ const Value t66113[] = {K2_35061}; call(G.eve3_3904, undefined, t66113, uint32_t(1)); });
if (less(n3_35062, Value(0.04), 0)) {
return undefined;
}
const Value t66114 = K2_35061; needObject(t66114); Value c2_35063 = get(t66114, NM(186), SITE(40589)); Value f3_35064 = get(t66114, NM(116), SITE(40590)); Value dz_35065 = get(t66114, NM(587), SITE(40591)); Value PX_35066 = get(t66114, NM(592), SITE(40592)); Value PY_35067 = get(t66114, NM(593), SITE(40593)); Value world_35068 = get(t66114, NM(500), SITE(40594)); Value sm_35069 = ({ const Value t66115[] = {get(K2_35061, NM(645), SITE(40595)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66115, uint32_t(3)); });
(void)({ const Value t66116 = c2_35063; invoke(t66116, NM(35), SITE(40596), nullptr, uint32_t(0)); });
(void)({ const Value t66117 = TX(742); set(c2_35063, NM(517), t66117, SITE(40597)); t66117; });
for (Walk t66118(({ double t66119 = (num(get(K2_35061, NM(498), SITE(40598))) - 30.0); f930(world_35068, Value(t66119), add(get(K2_35061, NM(499), SITE(40599)), Value(30.0)), undefined); })); t66118.next();) { Value e_35070 = t66118.now();
{
Value q2_35071 = ({ const Value t66120 = world_35068; ({ const Value t66121[] = {get(e_35070, NM(103), SITE(40600))}; invoke(t66120, NM(497), SITE(40601), t66121, uint32_t(1)); }); }); Value edge7_35072 = (less(get(e_35070, NM(271), SITE(40602)), Value(0.0), 0) ? ({ const Value t66122[] = {q2_35071}; call(G.farOf_299, undefined, t66122, uint32_t(1)); }) : ({ const Value t66123[] = {q2_35071}; call(G.nearOf_298, undefined, t66123, uint32_t(1)); })); Value z_35073 = add(edge7_35072, Value(({ Value t66125 = get(e_35070, NM(271), SITE(40603)); (num(t66125) * (({ Value t66124 = get(G.MAST_1801, NM(270), SITE(40604)); (num(t66124) - num(get(G.MAST_1801, NM(442), SITE(40605)))); }) + 1.4)); }))); double m3_35074 = (num(f3_35064) / num(add(z_35073, dz_35065))); Value H7_35075 = ({ const Value t66126 = world_35068; ({ const Value t66127[] = {get(e_35070, NM(103), SITE(40606))}; invoke(t66126, NM(42), SITE(40607), t66127, uint32_t(1)); }); }); Value x_35076 = ({ const Value t66128[] = {get(e_35070, NM(103), SITE(40608)), z_35073}; call(PX_35066, undefined, t66128, uint32_t(2)); }); Value y_35077 = ({ const Value t66129[] = {H7_35075, z_35073}; call(PY_35067, undefined, t66129, uint32_t(2)); }); double R6_35078 = (10.0 * m3_35074); Value col_35079 = (truthy(get(e_35070, NM(613), SITE(40609))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const Value t66130 = c2_35063; invoke(t66130, NM(35), SITE(40610), nullptr, uint32_t(0)); });
(void)({ const Value t66131 = c2_35063; invoke(t66131, NM(119), SITE(40611), nullptr, uint32_t(0)); });
double a2_35081 = (std::floor(((num(get(e_35070, NM(103), SITE(40612))) - 20.0) / 10.0)) * 10.0);
{ double X_35087 = a2_35081;
for (; (X_35087 <= (a2_35081 + 50.0)); (void)(X_35087 = (X_35087 + 10.0))) {
(void)({ const Value t66133 = c2_35063; ({ const Value t66134[] = {({ const Value t66135[] = {Value(X_35087), ({ const Value t66136[] = {q2_35071}; call(G.farOf_299, undefined, t66136, uint32_t(1)); })}; call(PX_35066, undefined, t66135, uint32_t(2)); }), ({ const Value t66137[] = {({ const Value t66138 = world_35068; ({ const Value t66139[] = {Value(X_35087)}; invoke(t66138, NM(42), SITE(40613), t66139, uint32_t(1)); }); }), ({ const Value t66140[] = {q2_35071}; call(G.farOf_299, undefined, t66140, uint32_t(1)); })}; call(PY_35067, undefined, t66137, uint32_t(2)); })}; invoke(t66133, NM(276), SITE(40614), t66134, uint32_t(2)); }); });
} }
{ double X_35088 = (a2_35081 + 50.0);
for (; (X_35088 >= a2_35081); (void)(X_35088 = (X_35088 - 10.0))) {
(void)({ const Value t66142 = c2_35063; ({ const Value t66143[] = {({ const Value t66144[] = {Value(X_35088), ({ const Value t66145[] = {q2_35071}; call(G.nearOf_298, undefined, t66145, uint32_t(1)); })}; call(PX_35066, undefined, t66144, uint32_t(2)); }), ({ const Value t66146[] = {({ const Value t66147 = world_35068; ({ const Value t66148[] = {Value(X_35088)}; invoke(t66147, NM(42), SITE(40615), t66148, uint32_t(1)); }); }), ({ const Value t66149[] = {q2_35071}; call(G.nearOf_298, undefined, t66149, uint32_t(1)); })}; call(PY_35067, undefined, t66146, uint32_t(2)); })}; invoke(t66142, NM(276), SITE(40616), t66143, uint32_t(2)); }); });
} }
(void)({ const Value t66150 = c2_35063; invoke(t66150, NM(277), SITE(40617), nullptr, uint32_t(0)); });
(void)({ const Value t66151 = c2_35063; invoke(t66151, NM(121), SITE(40618), nullptr, uint32_t(0)); });
(void)({ double t66152 = (1.0 + (0.25 * num(sm_35069))); f4001(x_35076, y_35077, t66152, 0.42, (less(get(e_35070, NM(271), SITE(40619)), Value(0.0), 0) ? 0.34 : 0.2), c2_35063, K2_35061, R6_35078, col_35079, n3_35062); });
(void)({ const Value t66153 = c2_35063; invoke(t66153, NM(40), SITE(40620), nullptr, uint32_t(0)); });
if (less(get(e_35070, NM(271), SITE(40621)), Value(0.0), 0)) {
{
Value zw_35089 = add(edge7_35072, get(G.WALL_1802, NM(442), SITE(40622))); double mw_35090 = (num(f3_35064) / num(add(zw_35089, dz_35065))); Value up6_35091 = (truthy(({ const Value t66154[] = {world_35068, get(e_35070, NM(103), SITE(40625))}; call(G.noiseAt_1811, undefined, t66154, uint32_t(2)); })) ? get(G.WALL_1802, NM(1415), SITE(40623)) : get(G.WALL_1802, NM(227), SITE(40624)));
(void)({ const Value t66155 = c2_35063; invoke(t66155, NM(35), SITE(40626), nullptr, uint32_t(0)); });
(void)({ const Value t66156 = c2_35063; invoke(t66156, NM(119), SITE(40627), nullptr, uint32_t(0)); });
(void)({ const Value t66157 = c2_35063; ({ const Value t66158[] = {Value((num(({ const Value t66159[] = {get(e_35070, NM(103), SITE(40628)), zw_35089}; call(PX_35066, undefined, t66159, uint32_t(2)); })) - (12.0 * mw_35090))), ({ const Value t66160[] = {add(H7_35075, up6_35091), zw_35089}; call(PY_35067, undefined, t66160, uint32_t(2)); }), Value((24.0 * mw_35090)), Value((num(up6_35091) * mw_35090))}; invoke(t66157, NM(120), SITE(40629), t66158, uint32_t(4)); }); });
(void)({ const Value t66161 = c2_35063; invoke(t66161, NM(121), SITE(40630), nullptr, uint32_t(0)); });
(void)({ Value t66164 = ({ const Value t66162[] = {get(e_35070, NM(103), SITE(40631)), zw_35089}; call(PX_35066, undefined, t66162, uint32_t(2)); }); Value t66165 = ({ const Value t66163[] = {add(add(H7_35075, up6_35091), Value(1.0)), zw_35089}; call(PY_35067, undefined, t66163, uint32_t(2)); }); f4001(t66164, t66165, (0.9 + (0.2 * num(sm_35069))), 0.5, 0.5, c2_35063, K2_35061, R6_35078, col_35079, n3_35062); });
(void)({ const Value t66166 = c2_35063; invoke(t66166, NM(40), SITE(40632), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66167 = c2_35063; invoke(t66167, NM(40), SITE(40633), nullptr, uint32_t(0)); });
return undefined;
}
// run9 125941
Value f4007(Value X_35122, double z_35123, double h4_35124, double w_35125, Value q2_35126, double a2_35127, Value PX_35110, double len3_35118, Value K2_35106, Value PY_35111, Value c2_35107, Value css12_35109, Value f3_35113, Value dz_35114, Value world_35112) { 
Value x02_35128 = ({ const Value t66258[] = {Value((num(X_35122) - len3_35118)), Value(z_35123)}; call(PX_35110, undefined, t66258, uint32_t(2)); }); Value x12_35129 = ({ const Value t66259[] = {add(X_35122, Value(len3_35118)), Value(z_35123)}; call(PX_35110, undefined, t66259, uint32_t(2)); });
if ((less(x12_35129, get(get(K2_35106, NM(476), SITE(40694)), NM(7), SITE(40695)), 0) || less(x02_35128, get(K2_35106, NM(595), SITE(40696)), 1))) {
return undefined;
}
Value y02_35130 = ({ const Value t66260[] = {add(f4006(Value((num(X_35122) - len3_35118)), world_35112), Value(h4_35124)), Value(z_35123)}; call(PY_35111, undefined, t66260, uint32_t(2)); }); Value y12_35131 = ({ const Value t66261[] = {add(f4006(add(X_35122, Value(len3_35118)), world_35112), Value(h4_35124)), Value(z_35123)}; call(PY_35111, undefined, t66261, uint32_t(2)); }); Value g_35132 = ({ const Value t66262 = c2_35107; ({ const Value t66263[] = {x02_35128, Value(0.0), x12_35129, Value(0.0)}; invoke(t66262, NM(301), SITE(40697), t66263, uint32_t(4)); }); });
(void)({ const Value t66264 = g_35132; ({ const Value t66265[] = {Value(0.0), ({ const Value t66266[] = {q2_35126, Value(0.0)}; call(css12_35109, undefined, t66266, uint32_t(2)); })}; invoke(t66264, NM(45), SITE(40698), t66265, uint32_t(2)); }); });
(void)({ const Value t66267 = g_35132; ({ const Value t66268[] = {Value(0.5), ({ const Value t66269[] = {q2_35126, Value(a2_35127)}; call(css12_35109, undefined, t66269, uint32_t(2)); })}; invoke(t66267, NM(45), SITE(40699), t66268, uint32_t(2)); }); });
(void)({ const Value t66270 = g_35132; ({ const Value t66271[] = {Value(1.0), ({ const Value t66272[] = {q2_35126, Value(0.0)}; call(css12_35109, undefined, t66272, uint32_t(2)); })}; invoke(t66270, NM(45), SITE(40700), t66271, uint32_t(2)); }); });
(void)({ const Value t66273 = c2_35107; invoke(t66273, NM(119), SITE(40701), nullptr, uint32_t(0)); });
(void)({ const Value t66274 = c2_35107; ({ const Value t66275[] = {x02_35128, y02_35130}; invoke(t66274, NM(326), SITE(40702), t66275, uint32_t(2)); }); });
(void)({ const Value t66276 = c2_35107; ({ const Value t66277[] = {x12_35129, y12_35131}; invoke(t66276, NM(276), SITE(40703), t66277, uint32_t(2)); }); });
(void)({ const Value t66278 = g_35132; set(c2_35107, NM(289), t66278, SITE(40704)); t66278; });
(void)({ const double t66280 = ({ double t66279 = (w_35125 * num(f3_35113)); (t66279 / num(add(Value(z_35123), dz_35114))); }); set(c2_35107, NM(290), Value(t66280), SITE(40705)); t66280; });
(void)({ const Value t66281 = c2_35107; invoke(t66281, NM(291), SITE(40706), nullptr, uint32_t(0)); });
return undefined;
}
// r4 127111
Value f4014(double n3_35207, double id_35202) { Globals& G = *now_; 
return ({ const Value t66539[] = {Value(id_35202), Value(n3_35207), Value(91.0)}; call(G.hash_268, undefined, t66539, uint32_t(3)); });
}
// h4 129034
Value f4028(double q3_35336, Value sd_35327, bool asia2_35325, Box* i_35328, double k_35326, Value n3_35319) { Globals& G = *now_; 
return ({ const Value t66690[] = {sd_35327, Value(((asia2_35325 ? 1400.0 : 3400.0) + q3_35336)), add(i_35328->v, Value(k_35326)), n3_35319}; call(G.hash_268, undefined, t66690, uint32_t(4)); });
}
// rows5 129044
Value f4029(Value sc_35337, Value X_35338, Value z_35339, Value n3_35340, Value side8_35341) { Globals& G = *now_; 
Value w_35342 = get(sc_35337, NM(4), SITE(40903)); Value id_35343 = get(get(w_35342, NM(104), SITE(40904)), NM(80), SITE(40905)); Value sd_35344 = get(w_35342, NM(492), SITE(40906)); double o_35345 = (less(side8_35341, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35346 = element(G.Z4_4160, n3_35340);
if (((!equal(id_35343, TX(560)) && !equal(id_35343, TX(509))) || less(Q6_35346, Value(3600.0), 1))) {
return null;
}
if (equal(id_35343, TX(560))) {
{
if ((less(Q6_35346, Value(900.0), 1) || less(Q6_35346, Value(68.0), 0))) {
return null;
}
Value a2_35350 = ({ const Value t66691 = w_35342; ({ const Value t66692[] = {X_35338, Value(function(w4030, "", 1, {}, 2))}; invoke(t66691, NM(267), SITE(40907), t66692, uint32_t(2)); }); });
if ((less(a2_35350, Value(0.5), 0) || less(({ const Value t66693[] = {({ Value t66696 = ({ const Value t66694[] = {sd_35344, add(Value(3500.0), n3_35340), Value(({ Value t66695 = add(X_35338, Value(o_35345)); (num(t66695) / (90.0 + (num(Q6_35346) * 0.5))); }))}; call(G.noise_269, undefined, t66694, uint32_t(3)); }); add(t66696, Value((num(a2_35350) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66693, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35351 = get(sc_35337, NM(614), SITE(40908)); double f3_35352 = ({ Value t66699 = ({ const Value t66697[] = {d_35351, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66697, uint32_t(3)); }); (num(t66699) * (1.0 - num(({ const Value t66698[] = {d_35351, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66698, uint32_t(3)); })))); });
return made(SHAPE(650), {f1150(({ const Value t66700[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35352))}; call(G.mixc6_4162, undefined, t66700, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35346) / 90.0))), add(Value(10.0), n3_35340)});
}
}
if (less(({ const Value t66701 = w_35342; ({ const Value t66702[] = {X_35338, Value(function(w4031, "", 1, {}, 2))}; invoke(t66701, NM(267), SITE(40909), t66702, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35347 = less(({ const Value t66703 = w_35342; ({ const Value t66704[] = {X_35338, Value(function(w4032, "", 1, {}, 2))}; invoke(t66703, NM(267), SITE(40910), t66704, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66705[] = {sd_35344, Value(1950.0), Value(({ double t66707 = ({ Value t66706 = add(X_35338, Value(o_35345)); (num(t66706) / num(add(Value(700.0), Q6_35346))); }); (t66707 + (num(n3_35340) * 1.7)); }))}; call(G.noise_269, undefined, t66705, uint32_t(3)); }), Value((tea2_35347 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35348 = (tea2_35347 ? TX(1289) : element(f3072(get(sc_35337, NM(614), SITE(40911)), Value(1.0)), 0.0)); Value c2_35349 = (equal(k_35348, TX(1289)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35348, TX(496)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35348, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35348, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35348, TX(2180)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35346, Value(150.0), 0) && !tea2_35347) ? made(SHAPE(651), {c2_35349, Value(1.0), Value(1.0), add(Value(30.0), n3_35340)}) : made(SHAPE(652), {c2_35349, Value(1.0), Value((num(element(G.RISE3_4169, Q6_35346)) * (tea2_35347 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35340)}));
}
// away3 129485
bool f4103(double X_35894, Value gone2_35892, double G22_35873) { 
return (std::fabs((X_35894 - num(gone2_35892))) < (G22_35873 * 1.2));
}
// function 129798
Value w4160(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36159 = c[0]; 
return ({ const Value t68036[] = {sc_36082, get(e_36159, NM(1195), SITE(41901))}; call(G.R__4209, undefined, t68036, uint32_t(2)); });
}
// fan2 129833
Value f4177(Value q2_36212, double kind3_36213, Value c2_36214, Value s2_36215, Value sh4_36216, Value o_36195, Value L5_36192) { 
{ double i_36217 = 1.0;
for (; ({ double t68089 = (i_36217 + 1.0); less(Value(t68089), lengthOf(q2_36212, SITE(41994)), 0); }); (i_36217 = (i_36217 + 1.0))) {
for (Walk t68090(listed({element(q2_36212, 0.0), element(q2_36212, i_36217), element(q2_36212, (i_36217 + 1.0))})); t68090.next();) { Value e_36218 = t68090.now();
{
Value w_36219 = ({ const Value t68091 = o_36195; ({ const Value t68092[] = {e_36218}; invoke(t68091, NM(997), SITE(41995), t68092, uint32_t(1)); }); });
(void)({ const Value t68093 = L5_36192; ({ const Value t68094[] = {get(e_36218, NM(124), SITE(41996)), ({ const Value t68095[] = {e_36218}; call(c2_36214, undefined, t68095, uint32_t(1)); }), Value(kind3_36213), element(w_36219, 0.0), element(w_36219, 1.0), (truthy(s2_36215) ? ({ const Value t68096[] = {e_36218}; call(s2_36215, undefined, t68096, uint32_t(1)); }) : null), (truthy(s2_36215) ? ({ const Value t68097[] = {e_36218}; call(sh4_36216, undefined, t68097, uint32_t(1)); }) : Value(0.0))}; invoke(t68093, NM(716), SITE(41997), t68094, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// wall6 130628
Value f4317(double oa_37325, Value ha_37326, double ob_37327, Value hb_37328, Value c2_37329, Value at19_37300, Value side8_37323, Value L5_37299, Value A3_37318, Value B14_37319) { 

if (less(side8_37323, Value(0.0), 0)) {
(void)({ const Value t69903 = L5_37299; ({ const Value t69904[] = {f4318(A3_37318, oa_37325, ha_37326, at19_37300, side8_37323), f4318(B14_37319, oa_37325, ha_37326, at19_37300, side8_37323), f4318(B14_37319, ob_37327, hb_37328, at19_37300, side8_37323), f4318(A3_37318, ob_37327, hb_37328, at19_37300, side8_37323), c2_37329, Value(3.0)}; invoke(t69903, NM(1749), SITE(43228), t69904, uint32_t(6)); }); });
} else {
(void)({ const Value t69905 = L5_37299; ({ const Value t69906[] = {f4318(B14_37319, oa_37325, ha_37326, at19_37300, side8_37323), f4318(A3_37318, oa_37325, ha_37326, at19_37300, side8_37323), f4318(A3_37318, ob_37327, hb_37328, at19_37300, side8_37323), f4318(B14_37319, ob_37327, hb_37328, at19_37300, side8_37323), c2_37329, Value(3.0)}; invoke(t69905, NM(1749), SITE(43229), t69906, uint32_t(6)); }); });
}
return undefined;
}
// at19 130933
Value f4320(Value p_37355, Value d_37356, Value a2_37347, Value m3_37349, Value S44_37346) { if (missing(d_37356)) d_37356 = Value(0.0); 
return ({ const Value t69972[] = {add(m3_37349, element(p_37355, 0.0)), element(p_37355, 1.0), add(({ const Value t69973 = S44_37346; ({ const Value t69974[] = {element(p_37355, 1.0)}; invoke(t69973, NM(140), SITE(43277), t69974, uint32_t(1)); }); }), d_37356)}; call(a2_37347, undefined, t69972, uint32_t(3)); });
}
// function 131996
Value w4392(const Call& c) { Globals& G = *now_; (void)c;     Value q2_37928 = c[0]; 
return ({ const Value t71258[] = {q2_37928}; call(G.niche_1019, undefined, t71258, uint32_t(1)); });
}
// function 134673
Value w4477(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38486 = c.fn->held_()[0]; const Value X_38618 = c.fn->held_()[1];  Value k_38621 = c[0]; 
return ({ Value t71925 = element(lime_38486, k_38621); add(t71925, Value(({ double t71924 = ((140.0 - num(element(lime_38486, k_38621))) * 0.5); (t71924 * num(({ const Value t71923[] = {Value((num(X_38618) / 90.0))}; call(G.clamp4_264, undefined, t71923, uint32_t(1)); }))); }))); });
}
// ground4 135211
Value f4540(Value sc_39121, Value L5_39122, Value i_39123, Value at19_39124, Value out10_39125) { Globals& G = *now_; 
Value T6_39126 = ({ const Value t72538[] = {sc_39121, L5_39122, at19_39124, out10_39125}; call(G.tools_4454, undefined, t72538, uint32_t(4)); }); const Value t72539 = T6_39126; needObject(t72539); Value a2_39127 = get(t72539, NM(60), SITE(44464)); Value flat12_39128 = get(t72539, NM(212), SITE(44465)); Value box11_39129 = get(t72539, NM(476), SITE(44466)); Value S03_39130 = get(out10_39125, NM(103), SITE(44467)); Value S110_39131 = ({ Value t72540 = get(out10_39125, NM(103), SITE(44468)); add(t72540, get(out10_39125, NM(85), SITE(44469))); }); bool fuel2_39132 = equal(get(i_39123, NM(83), SITE(44470)), TX(54)); bool seen4_39135 = less(get(sc_39121, NM(613), SITE(44471)), Value(0.3), 0);
Value C7_39138 = get(({ const Value t72541 = sc_39121; ({ const Value t72542[] = {get(i_39123, NM(103), SITE(44472)), Value(36.0), ({ const Value t72543 = sc_39121; ({ const Value t72544[] = {get(i_39123, NM(103), SITE(44473)), Value(36.0)}; invoke(t72543, NM(595), SITE(44474), t72544, uint32_t(2)); }); }), Value(1.0)}; invoke(t72541, NM(1787), SITE(44475), t72542, uint32_t(4)); }); }), NM(186), SITE(44476));
Value was_39139 = null;
{ double s2_39156 = Jmax(num(S03_39130), ({ Value t72546 = get(i_39123, NM(103), SITE(44477)); (num(t72546) - num(get(G.STOP_1480, NM(123), SITE(44478)))); })); double e_39157 = Jmin(num(S110_39131), num(({ Value t72547 = get(i_39123, NM(103), SITE(44479)); add(t72547, get(G.STOP_1480, NM(123), SITE(44480))); })));
for (; (s2_39156 <= e_39157); (void)(s2_39156 = ((s2_39156 < e_39157) ? Jmin((s2_39156 + 5.0), e_39157) : (e_39157 + 1.0)))) {
{
Value v_39158 = f4544(s2_39156, i_39123, sc_39121, out10_39125); bool on14_39159 = (({ Value t72548 = element(v_39158, 1.0); (num(t72548) - num(element(v_39158, 0.0))); }) > 0.5);
if (truthy(({ const Value t72550 = was_39139; !truthy(t72550) ? t72550 : ({ const bool t72549 = on14_39159; t72549 ? Value(t72549) : get(was_39139, NM(220), SITE(44481)); }); }))) {
{
const Value t72551 = listOf(get(was_39139, NM(296), SITE(44482))); Value x02_39160 = element(t72551, 0.0); Value y02_39161 = element(t72551, 1.0); const Value t72552 = listOf(v_39158); Value x12_39162 = element(t72552, 0.0); Value y12_39163 = element(t72552, 1.0); Value g_39164 = ({ const Value t72553 = sc_39121; ({ const Value t72554[] = {listed({Value((num(element(C7_39138, 0.0)) * 0.95)), Value((num(element(C7_39138, 1.0)) * 0.95)), Value((num(element(C7_39138, 2.0)) * 0.95))})}; invoke(t72553, NM(584), SITE(44483), t72554, uint32_t(1)); }); }); double h4_39165 = 0.13;
(void)({ const Value t72555 = L5_39122; ({ const Value t72556[] = {({ const Value t72557[] = {get(was_39139, NM(103), SITE(44484)), x02_39160, Value(h4_39165)}; call(a2_39127, undefined, t72557, uint32_t(3)); }), ({ const Value t72558[] = {get(was_39139, NM(103), SITE(44485)), y02_39161, Value(h4_39165)}; call(a2_39127, undefined, t72558, uint32_t(3)); }), ({ const Value t72559[] = {Value(s2_39156), y12_39163, Value(h4_39165)}; call(a2_39127, undefined, t72559, uint32_t(3)); }), ({ const Value t72560[] = {Value(s2_39156), x12_39162, Value(h4_39165)}; call(a2_39127, undefined, t72560, uint32_t(3)); }), g_39164, Value(0.0), listed({Value((({ Value t72561 = get(was_39139, NM(103), SITE(44486)); (num(t72561) - num(get(i_39123, NM(103), SITE(44487)))); }) + 500.0)), add(Value(30.0), x02_39160)}), listed({Value((({ Value t72562 = get(was_39139, NM(103), SITE(44488)); (num(t72562) - num(get(i_39123, NM(103), SITE(44489)))); }) + 500.0)), add(Value(30.0), y02_39161)}), listed({Value((({ double t72563 = s2_39156; (t72563 - num(get(i_39123, NM(103), SITE(44490)))); }) + 500.0)), add(Value(30.0), y12_39163)}), listed({Value((({ double t72564 = s2_39156; (t72564 - num(get(i_39123, NM(103), SITE(44491)))); }) + 500.0)), add(Value(30.0), x12_39162)})}; invoke(t72555, NM(1749), SITE(44492), t72556, uint32_t(10)); }); });
for (Walk t72565(listed({listed({x02_39160, x12_39162, Value(1.0)}), listed({y02_39161, y12_39163, Value((-1.0))})})); t72565.next();) { const Value t72566 = listOf(t72565.now()); Value p_39166 = element(t72566, 0.0); Value q2_39167 = element(t72566, 1.0); Value e2_39168 = element(t72566, 2.0);
{
(void)({ const Value t72567 = L5_39122; ({ const Value t72568[] = {({ const Value t72569[] = {get(was_39139, NM(103), SITE(44493)), p_39166, Value(0.0)}; call(a2_39127, undefined, t72569, uint32_t(3)); }), ({ const Value t72570[] = {Value(s2_39156), q2_39167, Value(0.0)}; call(a2_39127, undefined, t72570, uint32_t(3)); }), ({ const Value t72571[] = {Value(s2_39156), q2_39167, Value((h4_39165 + 0.01))}; call(a2_39127, undefined, t72571, uint32_t(3)); }), ({ const Value t72572[] = {get(was_39139, NM(103), SITE(44494)), p_39166, Value((h4_39165 + 0.01))}; call(a2_39127, undefined, t72572, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4440, 0.0)) * 0.8)), Value((num(element(G.KERB5_4440, 1.0)) * 0.8)), Value((num(element(G.KERB5_4440, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72567, NM(1749), SITE(44495), t72568, uint32_t(6)); }); });
(void)({ const Value t72573 = L5_39122; ({ const Value t72574[] = {({ const Value t72575[] = {get(was_39139, NM(103), SITE(44496)), p_39166, Value((h4_39165 + 0.012))}; call(a2_39127, undefined, t72575, uint32_t(3)); }), ({ const Value t72576[] = {get(was_39139, NM(103), SITE(44497)), add(p_39166, Value((num(e2_39168) * 0.16))), Value((h4_39165 + 0.012))}; call(a2_39127, undefined, t72576, uint32_t(3)); }), ({ const Value t72577[] = {Value(s2_39156), add(q2_39167, Value((num(e2_39168) * 0.16))), Value((h4_39165 + 0.012))}; call(a2_39127, undefined, t72577, uint32_t(3)); }), ({ const Value t72578[] = {Value(s2_39156), q2_39167, Value((h4_39165 + 0.012))}; call(a2_39127, undefined, t72578, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72573, NM(1749), SITE(44498), t72574, uint32_t(6)); }); });
}
}
}
}
(void)(was_39139 = made(SHAPE(694), {Value(s2_39156), v_39158, Value(on14_39159)}));
}
} }
(void)({ double t72581 = (({ Value t72579 = get(i_39123, NM(103), SITE(44499)); (num(t72579) - num(get(G.STOP_1480, NM(123), SITE(44500)))); }) - 28.0); Value t72582 = add(({ Value t72580 = get(i_39123, NM(103), SITE(44501)); add(t72580, get(G.STOP_1480, NM(123), SITE(44502))); }), Value(28.0)); f4543(t72581, t72582, Value(function(w4545, "", 1, {i_39123, Value(fuel2_39132), sc_39121, out10_39125}, 2)), 0.08, undefined, seen4_39135, S03_39130, S110_39131, flat12_39128); });
if (seen4_39135) {
for (Walk t72583(listed({Value((-1.0)), Value(1.0)})); t72583.next();) { Value e_39172 = t72583.now();
{ double q2_39173 = 104.0;
for (; ({ double t72585 = q2_39173; less(Value(t72585), add(get(G.STOP_1480, NM(123), SITE(44503)), Value(20.0)), 0); }); (void)(q2_39173 = (q2_39173 + 6.0))) {
{
Value s2_39174 = ({ Value t72586 = get(i_39123, NM(103), SITE(44504)); add(t72586, Value((num(e_39172) * q2_39173))); });
if (((f4542(s2_39174, S03_39130, S110_39131) && ({ double t72589 = (({ Value t72588 = ({ const Value t72587[] = {Value(q2_39173)}; call(G.slip_1485, undefined, t72587, uint32_t(1)); }); (num(t72588) * num(get(G.YARD_2000, NM(794), SITE(44505)))); }) - 1.75); less(Value(t72589), add(f4541(s2_39174, sc_39121, out10_39125), Value(1.0)), 0); })) && ({ double t72593 = ({ Value t72592 = ({ const Value t72590[] = {i_39123, s2_39174}; call(G.tar4_4450, undefined, t72590, uint32_t(2)); }); Jmin(num(t72592), num(({ const Value t72591[] = {i_39123, add(s2_39174, Value(3.0))}; call(G.tar4_4450, undefined, t72591, uint32_t(2)); }))); }); less(Value(t72593), add(f4541(s2_39174, sc_39121, out10_39125), Value(0.25)), 1); }))) {
(void)({ const Value t72594[] = {s2_39174, add(s2_39174, Value(3.0)), Value((num(f4541(s2_39174, sc_39121, out10_39125)) - 0.1)), add(f4541(s2_39174, sc_39121, out10_39125), Value(0.22)), G.WHITE29_4439}; call(flat12_39128, undefined, t72594, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39135) {
for (Walk t72595((fuel2_39132 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72595.next();) { Value o_39175 = t72595.now();
{ double q2_39176 = (-58.0);
for (; (q2_39176 < 58.0); (void)(q2_39176 = (q2_39176 + 4.5))) {
{
Value s2_39177 = ({ Value t72597 = get(i_39123, NM(103), SITE(44506)); add(t72597, Value(q2_39176)); });
if (f4542(s2_39177, S03_39130, S110_39131)) {
(void)({ const Value t72598[] = {s2_39177, add(s2_39177, Value(2.4)), Value((num(({ const Value t72599[] = {Value(q2_39176), o_39175}; call(G.lat_2008, undefined, t72599, uint32_t(2)); })) - 0.06)), add(({ const Value t72600[] = {Value(q2_39176), o_39175}; call(G.lat_2008, undefined, t72600, uint32_t(2)); }), Value(0.06)), G.WHITE29_4439, Value(0.03), Value(3.0), Value((num(({ const Value t72601[] = {Value((q2_39176 + 2.4)), o_39175}; call(G.lat_2008, undefined, t72601, uint32_t(2)); })) - 0.06)), add(({ const Value t72602[] = {Value((q2_39176 + 2.4)), o_39175}; call(G.lat_2008, undefined, t72602, uint32_t(2)); }), Value(0.06))}; call(flat12_39128, undefined, t72598, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39135) {
for (Walk t72603((fuel2_39132 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72603.next();) { Value o_39178 = t72603.now();
for (Walk t72604(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72604.next();) { Value q2_39179 = t72604.now();
{
Value s2_39180 = add(get(i_39123, NM(103), SITE(44507)), q2_39179); Value z_39181 = ({ const Value t72605[] = {q2_39179, o_39178}; call(G.lat_2008, undefined, t72605, uint32_t(2)); });
if (!f4542(s2_39180, S03_39130, S110_39131)) {
continue;
}
(void)({ const Value t72606[] = {Value((num(s2_39180) - 1.9)), add(s2_39180, Value(0.4)), Value((num(z_39181) - 0.1)), add(z_39181, Value(0.1)), G.WHITE29_4439}; call(flat12_39128, undefined, t72606, uint32_t(5)); });
(void)({ const Value t72607 = L5_39122; ({ const Value t72608[] = {({ const Value t72609[] = {add(s2_39180, Value(0.4)), Value((num(z_39181) - 0.48)), Value(0.03)}; call(a2_39127, undefined, t72609, uint32_t(3)); }), ({ const Value t72610[] = {add(s2_39180, Value(0.4)), add(z_39181, Value(0.48)), Value(0.03)}; call(a2_39127, undefined, t72610, uint32_t(3)); }), ({ const Value t72611[] = {add(s2_39180, Value(2.0)), ({ const Value t72612[] = {add(q2_39179, Value(2.0)), o_39178}; call(G.lat_2008, undefined, t72612, uint32_t(2)); }), Value(0.03)}; call(a2_39127, undefined, t72611, uint32_t(3)); }), ({ const Value t72613[] = {add(s2_39180, Value(2.0)), ({ const Value t72614[] = {add(q2_39179, Value(2.0)), o_39178}; call(G.lat_2008, undefined, t72614, uint32_t(2)); }), Value(0.03)}; call(a2_39127, undefined, t72613, uint32_t(3)); }), G.WHITE29_4439, Value(3.0)}; invoke(t72607, NM(1749), SITE(44508), t72608, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39132) {
{
if (seen4_39135) {
{
for (Walk t72615(G.BAYS_4446); t72615.next();) { const Value t72616 = listOf(t72615.now()); Value b0_39182 = element(t72616, 0.0); Value b1_39183 = element(t72616, 1.0);
{ Value q2_39184 = b0_39182;
for (; ({ Value t72619 = q2_39184; less(t72619, add(b1_39183, Value(0.1)), 2); }); (void)(q2_39184 = ({ Value t72617 = q2_39184; add(t72617, Value(G.BAY3_4443)); }))) {
if (f4542(({ Value t72620 = get(i_39123, NM(103), SITE(44509)); add(t72620, q2_39184); }), S03_39130, S110_39131)) {
{
Value s2_39185 = ({ Value t72621 = get(i_39123, NM(103), SITE(44510)); add(t72621, q2_39184); }); double e_39186 = ({ double t72624 = (num(({ const Value t72622[] = {i_39123, Value((num(s2_39185) - 0.1))}; call(G.tar4_4450, undefined, t72622, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72624), (num(({ const Value t72623[] = {i_39123, add(s2_39185, Value(0.1))}; call(G.tar4_4450, undefined, t72623, uint32_t(2)); })) - 0.12)); });
if ((e_39186 > 20.0)) {
(void)({ const Value t72625[] = {Value((num(s2_39185) - 0.05)), add(s2_39185, Value(0.05)), Value(19.1), Value(e_39186), G.WHITE29_4439}; call(flat12_39128, undefined, t72625, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39187 = (-70.0);
for (; (q2_39187 < 70.0); (void)(q2_39187 = (q2_39187 + 5.0))) {
if (f4542(({ Value t72627 = get(i_39123, NM(103), SITE(44511)); add(t72627, Value(q2_39187)); }), S03_39130, S110_39131)) {
{
Value t_39188 = listed({({ const Value t72628[] = {i_39123, ({ Value t72629 = get(i_39123, NM(103), SITE(44512)); add(t72629, Value(q2_39187)); })}; call(G.tar4_4450, undefined, t72628, uint32_t(2)); }), ({ const Value t72630[] = {i_39123, add(({ Value t72631 = get(i_39123, NM(103), SITE(44513)); add(t72631, Value(q2_39187)); }), Value(5.0))}; call(G.tar4_4450, undefined, t72630, uint32_t(2)); })});
if (less(({ const Value t72632 = global(NM(14), SITE(44514)); ({ Arr* t72633 = array(1); spread(t72633, t_39188); const Value t72633r = invoke(t72632, NM(134), SITE(44515), t72633->a, uint32_t(t72633->n)); keep(t72633); t72633r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72634[] = {({ Value t72635 = get(i_39123, NM(103), SITE(44516)); add(t72635, Value(q2_39187)); }), add(({ Value t72636 = get(i_39123, NM(103), SITE(44517)); add(t72636, Value(q2_39187)); }), Value(5.0)), element(t_39188, 0.0), add(element(t_39188, 0.0), Value(1.9)), G.WALK3_4441, Value(0.14), Value(5.0), element(t_39188, 1.0), add(element(t_39188, 1.0), Value(1.9))}; call(flat12_39128, undefined, t72634, uint32_t(9)); });
(void)({ const Value t72637 = L5_39122; ({ const Value t72638[] = {({ const Value t72639[] = {({ Value t72640 = get(i_39123, NM(103), SITE(44518)); add(t72640, Value(q2_39187)); }), element(t_39188, 0.0), Value(0.0)}; call(a2_39127, undefined, t72639, uint32_t(3)); }), ({ const Value t72641[] = {add(({ Value t72642 = get(i_39123, NM(103), SITE(44519)); add(t72642, Value(q2_39187)); }), Value(5.0)), element(t_39188, 1.0), Value(0.0)}; call(a2_39127, undefined, t72641, uint32_t(3)); }), ({ const Value t72643[] = {add(({ Value t72644 = get(i_39123, NM(103), SITE(44520)); add(t72644, Value(q2_39187)); }), Value(5.0)), element(t_39188, 1.0), Value(0.14)}; call(a2_39127, undefined, t72643, uint32_t(3)); }), ({ const Value t72645[] = {({ Value t72646 = get(i_39123, NM(103), SITE(44521)); add(t72646, Value(q2_39187)); }), element(t_39188, 0.0), Value(0.14)}; call(a2_39127, undefined, t72645, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72637, NM(1749), SITE(44522), t72638, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72647(({ const Value t72649[] = {i_39123}; call(G.yardLamps_2012, undefined, t72649, uint32_t(1)); })); t72647.next();) { const Value t72648 = t72647.now(); needObject(t72648); Value q2_39189 = get(t72648, NM(806), SITE(44523)); Value z_39190 = get(t72648, NM(493), SITE(44524));
{
Value s2_39191 = add(get(i_39123, NM(103), SITE(44525)), q2_39189); double o_39192 = (30.0 - num(z_39190));
if (!f4542(s2_39191, S03_39130, S110_39131)) {
continue;
}
Value p_39193 = ({ const Value t72650 = sc_39121; ({ const Value t72651[] = {s2_39191, out10_39125}; invoke(t72650, NM(178), SITE(44526), t72651, uint32_t(2)); }); });
(void)({ const Value t72652 = sc_39121; ({ const Value t72653[] = {L5_39122, p_39193, at19_39124, Value(o_39192), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4442, Value((-0.1))}; invoke(t72652, NM(1097), SITE(44527), t72653, uint32_t(9)); }); });
(void)({ const Value t72654 = sc_39121; ({ const Value t72655[] = {L5_39122, p_39193, at19_39124, Value((o_39192 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4442, Value(7.5)}; invoke(t72654, NM(1097), SITE(44528), t72655, uint32_t(9)); }); });
(void)({ const Value t72656 = sc_39121; ({ const Value t72657[] = {L5_39122, p_39193, at19_39124, Value((o_39192 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72656, NM(1097), SITE(44529), t72657, uint32_t(9)); }); });
(void)({ const Value t72658 = get(out10_39125, NM(197), SITE(44530)); ({ const Value t72659[] = {made(SHAPE(695), {({ const Value t72660[] = {s2_39191, Value((o_39192 - 1.7)), Value(7.36)}; call(a2_39127, undefined, t72660, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72661[] = {q2_39189}; call(G.abs9_4444, undefined, t72661, uint32_t(1)); })), ({ const Value t72662[] = {s2_39191, Value((o_39192 - 3.0)), Value(0.05)}; call(a2_39127, undefined, t72662, uint32_t(3)); })})}; invoke(t72658, NM(2), SITE(44531), t72659, uint32_t(1)); }); });
}
}
return undefined;
}
// function 137458
Value w4597(const Call& c) { (void)c;     Value q2_39576 = c[0]; 
return get(q2_39576, NM(129), SITE(45510));
}
// function 137612
Value w4618(const Call& c) { (void)c;     Value q2_39644 = c[0]; 
return element(q2_39644, 0.0);
}
// function 139222
Value w4807(const Call& c) { (void)c;   const Value c2_40746 = c.fn->held_()[0]; const Value V5_40747 = c.fn->held_()[1]; const Value q2_40760 = c.fn->held_()[2];  Value v_40777 = c[0]; Value i_40778 = c[1]; 
return ({ const Value t75641 = c2_40746; const Value t75642 = element(t75641, (truthy(i_40778) ? TX(257) : TX(258))); ({ const Value t75643[] = {({ Value t75644 = element(v_40777, 0.0); f4806(t75644, element(v_40777, 2.0), V5_40747, q2_40760); }), Value(({ Value t75645 = element(v_40777, 1.0); f4805(t75645, element(v_40777, 2.0), V5_40747); }))}; call(t75642, t75641, t75643, uint32_t(2)); }); });
}
// function 139941
Value w4878(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41234 = c.fn->held_()[0]; const double o0_41227 = num(c.fn->held_()[1]); const Value A3_41221 = c.fn->held_()[2]; const Value m3_41223 = c.fn->held_()[3]; const Value e_41226 = c.fn->held_()[4];  const Value t76561 = listOf(c[0]); Value u_41235 = element(t76561, 0.0); Value v_41236 = element(t76561, 1.0); 
return ({ double t76565 = ({ double t76562 = (num(get(G.TOWER3_4398, NM(477), SITE(47584))) - 0.09); (t76562 - (0.02 * num(i_41234))); }); double t76566 = ({ double t76563 = (o0_41227 - num(get(G.TOWER3_4398, NM(664), SITE(47585)))); (t76563 + (num(u_41235) * num(get(G.TOWER3_4398, NM(61), SITE(47586))))); }); f4876(Value(t76565), t76566, ({ Value t76564 = get(G.TOWER3_4398, NM(8), SITE(47587)); add(t76564, Value((num(v_41236) * num(get(G.TOWER3_4398, NM(61), SITE(47588)))))); }), A3_41221, m3_41223, e_41226); });
}
// leaf4 140585
Value f4968(double i2_41848, Value sc_41781, Value l_41800, double z_41796, Value side8_41794, Value sd_41787) { 
return ({ const Value t77442 = ({ const Value t77438 = sc_41781; ({ const Value t77439[] = {({ const Value t77440 = sc_41781; ({ const Value t77441[] = {get(element(l_41800, i2_41848), NM(103), SITE(48167)), Value(z_41796), side8_41794}; invoke(t77440, NM(1534), SITE(48168), t77441, uint32_t(3)); }); }), Value(0.5)}; invoke(t77438, NM(584), SITE(48169), t77439, uint32_t(2)); }); }); ({ const Value t77443[] = {Value(function(w4969, "", 1, {sd_41787, l_41800, Value(i2_41848), Value(z_41796)}, 2))}; invoke(t77442, NM(16), SITE(48170), t77443, uint32_t(1)); }); });
}
// function 140626
Value w4987(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_41930 = c.fn->held_()[0];  Value v_41944 = c[0]; Value e_41945 = c[1]; 
return ({ const Value t77586[] = {v_41944, element(far8_41930, e_41945), Value(0.7)}; call(G.mix3_265, undefined, t77586, uint32_t(3)); });
}
// full 143812
Value f5016(Value p_42112) { 
double q2_42113 = (({ double t77894 = ({ double t77892 = ({ Value t77890 = element(p_42112, 0.0); (num(t77890) * num(element(p_42112, 0.0))); }); (t77892 + ({ Value t77891 = element(p_42112, 1.0); (num(t77891) * num(element(p_42112, 1.0))); })); }); (t77894 + ({ Value t77893 = element(p_42112, 2.0); (num(t77893) * num(element(p_42112, 2.0))); })); }) + 1.0);
return ({ Arr* t77895 = array(3); spread(t77895, p_42112); t77895->push(Value(q2_42113)); t77895->push(Value(std::sqrt(q2_42113))); Value{t77895}; });
}
// function 144327
Value w5098(const Call& c) { (void)c;   const Value Ol_42438 = c.fn->held_()[0]; Box* z0_42566 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42584 = c[0]; Value i_42585 = c[1]; 
return ({ const Value t79202 = Ol_42438; ({ const Value t79203[] = {add(z0_42566->v, i_42585)}; invoke(t79202, NM(285), SITE(49195), t79203, uint32_t(1)); }); });
}
// plan 144506
Value w5143(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42415 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1];  Value z_42815 = c[0]; 
return ({ const Value t79417[] = {get(E2_42415, NM(142), SITE(49288)), Value((num(z_42815) / num(len3_42430)))}; call(G.line6_4752, undefined, t79417, uint32_t(2)); });
}
// function 144574
Value w5159(const Call& c) { (void)c;   const Value skin4_42699 = c.fn->held_()[0];  Value p_42874 = c[0]; 
return Value(({ Value t79518 = get(skin4_42699, NM(13), SITE(49352)); (num(t79518) - num(element(p_42874, 1.0))); }));
}
// U2 144653
Value f5181(Value p_42974, Value r4_42962, double tw_42434, double kE_42436, double S44_42424, double sideY_42433, double th2_42435, double TT_42426) { 
return ({ Value t79580 = (truthy(r4_42962) ? Value((-num(element(p_42974, 0.0)))) : element(p_42974, 0.0)); f5106(t79580, element(p_42974, 1.0), r4_42962, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// dim15 150711
Value f5341(Value c2_44096, Value k_44097) { 
return ({ const Value t81219 = c2_44096; ({ const Value t81220[] = {Value(function(w5342, "", 1, {k_44097}, 2))}; invoke(t81219, NM(16), SITE(50505), t81220, uint32_t(1)); }); });
}
// on14 150711
Value f5343(Value r4_44099, double deg_44100, Value B14_44075) { 
double a2_44101 = ((deg_44100 * M_PI) / 180.0);
return listed({({ Value t81221 = get(B14_44075, NM(61), SITE(50506)); add(t81221, Value((num(r4_44099) * std::sin(a2_44101)))); }), ({ Value t81222 = get(B14_44075, NM(81), SITE(50507)); add(t81222, Value((num(r4_44099) * std::cos(a2_44101)))); })});
}
// function 154341
Value w5369(const Call& c) { (void)c;   const Value x_44359 = c.fn->held_()[0]; const Value P15_44374 = c.fn->held_()[1];  Value p_44395 = c[0]; Value n3_44396 = c[1]; 
return ({ const Value t81720 = x_44359; const Value t81721 = element(t81720, (truthy(n3_44396) ? TX(257) : TX(258))); ({ Arr* t81722 = array(1); spread(t81722, ({ Arr* t81723 = array(1); spread(t81723, p_44395); const Value t81723r = call(P15_44374, undefined, t81723->a, uint32_t(t81723->n)); keep(t81723); t81723r; })); const Value t81722r = call(t81721, t81720, t81722->a, uint32_t(t81722->n)); keep(t81722); t81722r; }); });
}
// function 155569
Value w5393(const Call& c) { (void)c;     Value g_44520 = c[0]; 
return lengthOf(get(g_44520, NM(1508), SITE(50985)), SITE(50986));
}
// lasts 156485
Value f5433(Value m3_44781, Value o_44782) { Globals& G = *now_; 
if (truthy(get(m3_44781, NM(2034), SITE(51260)))) {
{
{ double i_44783 = 0.0;
for (; (i_44783 < 3.0); (i_44783 = (i_44783 + 1.0))) {
if ((equal(({ Value t82448 = get(m3_44781, NM(2034), SITE(51261)); element(t82448, i_44783); }), o_44782) && ({ double t82451 = ({ Value t82450 = G.T4_5196; (num(t82450) - num(({ Value t82449 = get(m3_44781, NM(2035), SITE(51262)); element(t82449, i_44783); }))); }); (t82451 < G.ONCE2_5190); }))) {
(void)({ Value t82453 = get(m3_44781, NM(2035), SITE(51263)); double t82454 = i_44783; ({ const Value t82452 = G.T4_5196; put(t82453, Value(t82454), t82452); t82452; }); });
}
} }
}
}
return undefined;
}
// absorb 159732
double f5447(double f3_44923, Value T6_44924, Value hum2_44925) { if (missing(T6_44924)) T6_44924 = Value(15.0); if (missing(hum2_44925)) hum2_44925 = Value(65.0); 
Value K2_44926 = add(T6_44924, Value(273.15)); double r4_44927 = (num(K2_44926) / 293.15); double sat_44928 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_44926)), 1.261)) + 4.6151)); double h4_44929 = (num(hum2_44925) * sat_44928); double fO_44930 = (24.0 + (((40400.0 * h4_44929) * (0.02 + h4_44929)) / (0.391 + h4_44929))); double fN_44931 = (Jpow(r4_44927, (-0.5)) * (9.0 + ((280.0 * h4_44929) * std::exp(((-4.17) * (Jpow(r4_44927, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_44923) * f3_44923) * ((1.84e-11 * std::sqrt(r4_44927)) + (Jpow(r4_44927, (-2.5)) * ({ double t82684 = ((0.01275 * std::exp(((-2239.1) / num(K2_44926)))) / (fO_44930 + ((f3_44923 * f3_44923) / fO_44930))); (t82684 + ((0.1068 * std::exp(((-3352.0) / num(K2_44926)))) / (fN_44931 + ((f3_44923 * f3_44923) / fN_44931)))); }))));
}
// function 161730
Value w5456(const Call& c) { (void)c;   const Value k_44967 = c.fn->held_()[0];  Value q2_44968 = c[0]; 
return Value(equal(q2_44968, k_44967));
}
// trace4 164885
Value f5505(Value c2_45238, double n3_45239) { if (missing(n3_45239)) n3_45239 = 72.0; 
double d_45240 = (num(get(c2_45238, NM(85), SITE(51987))) / n3_45239); Value P15_45241 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45242 = 0.0; double X_45243 = 0.0; double Y_45244 = 0.0;
{ double i_45250 = 0.0;
for (; (i_45250 < n3_45239); (i_45250 = (i_45250 + 1.0))) {
{
{ double k_45251 = 0.0;
for (; (k_45251 < 4.0); (k_45251 = (k_45251 + 1.0))) {
{
(void)(a2_45242 = ({ double t83270 = a2_45242; (t83270 + ((num(get(({ const Value t83266 = c2_45238; ({ const Value t83267[] = {({ Value t83269 = get(c2_45238, NM(103), SITE(51988)); add(t83269, Value((({ double t83268 = i_45250; (t83268 + ((k_45251 + 0.5) / 4.0)); }) * d_45240))); })}; invoke(t83266, NM(81), SITE(51989), t83267, uint32_t(1)); }); }), NM(747), SITE(51990))) * d_45240) / 4.0)); }));
(void)(X_45243 = ({ double t83271 = X_45243; (t83271 + ((std::sin(a2_45242) * d_45240) / 4.0)); }));
(void)(Y_45244 = ({ double t83272 = Y_45244; (t83272 - ((std::cos(a2_45242) * d_45240) / 4.0)); }));
}
} }
(void)({ const Value t83273 = P15_45241; ({ const Value t83274[] = {listed({Value(X_45243), Value(Y_45244)})}; invoke(t83273, NM(2), SITE(51991), t83274, uint32_t(1)); }); });
}
} }
Value best2_45245 = null;
{ double k_45252 = 0.0;
for (; (k_45252 < 12.0); (k_45252 = (k_45252 + 1.0))) {
{
double u_45253 = ((k_45252 * M_PI) / 12.0); double cs2_45254 = std::cos(u_45253); double sn_45255 = std::sin(u_45253); Value Q6_45256 = ({ const Value t83276 = P15_45241; ({ const Value t83277[] = {Value(function(w5506, "", 1, {Value(cs2_45254), Value(sn_45255)}, 2))}; invoke(t83276, NM(16), SITE(51992), t83277, uint32_t(1)); }); }); Value xs_45257 = ({ const Value t83278 = Q6_45256; ({ const Value t83279[] = {Value(function(w5507, "", 1, {}, 2))}; invoke(t83278, NM(16), SITE(51993), t83279, uint32_t(1)); }); }); Value ys_45258 = ({ const Value t83280 = Q6_45256; ({ const Value t83281[] = {Value(function(w5508, "", 1, {}, 2))}; invoke(t83280, NM(16), SITE(51994), t83281, uint32_t(1)); }); }); double w_45259 = ({ Value t83286 = ({ const Value t83282 = global(NM(14), SITE(51995)); ({ Arr* t83283 = array(1); spread(t83283, xs_45257); const Value t83283r = invoke(t83282, NM(130), SITE(51996), t83283->a, uint32_t(t83283->n)); keep(t83283); t83283r; }); }); (num(t83286) - num(({ const Value t83284 = global(NM(14), SITE(51997)); ({ Arr* t83285 = array(1); spread(t83285, xs_45257); const Value t83285r = invoke(t83284, NM(134), SITE(51998), t83285->a, uint32_t(t83285->n)); keep(t83285); t83285r; }); }))); }); double h4_45260 = ({ Value t83291 = ({ const Value t83287 = global(NM(14), SITE(51999)); ({ Arr* t83288 = array(1); spread(t83288, ys_45258); const Value t83288r = invoke(t83287, NM(130), SITE(52000), t83288->a, uint32_t(t83288->n)); keep(t83288); t83288r; }); }); (num(t83291) - num(({ const Value t83289 = global(NM(14), SITE(52001)); ({ Arr* t83290 = array(1); spread(t83290, ys_45258); const Value t83290r = invoke(t83289, NM(134), SITE(52002), t83290->a, uint32_t(t83290->n)); keep(t83290); t83290r; }); }))); }); double f3_45261 = Jmin((92.0 / Jmax(w_45259, 1.0)), (40.0 / Jmax(h4_45260, 1.0)));
if ((!truthy(best2_45245) || less(Value(f3_45261), get(best2_45245, NM(116), SITE(52003)), 1))) {
(void)(best2_45245 = made(SHAPE(821), {Value(f3_45261), Q6_45256, ({ const Value t83292 = global(NM(14), SITE(52004)); ({ Arr* t83293 = array(1); spread(t83293, xs_45257); const Value t83293r = invoke(t83292, NM(134), SITE(52005), t83293->a, uint32_t(t83293->n)); keep(t83293); t83293r; }); }), ({ const Value t83294 = global(NM(14), SITE(52006)); ({ Arr* t83295 = array(1); spread(t83295, ys_45258); const Value t83295r = invoke(t83294, NM(134), SITE(52007), t83295->a, uint32_t(t83295->n)); keep(t83295); t83295r; }); }), Value(w_45259), Value(h4_45260)}));
}
}
} }
Value b_45246 = best2_45245; double flip4_45247 = (({ Value t83296 = element(element(get(b_45246, NM(1253), SITE(52008)), 0.0), 0.0); less(t83296, element(element(get(b_45246, NM(1253), SITE(52009)), n3_45239), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45248 = ({ const Value t83297 = get(b_45246, NM(1253), SITE(52010)); ({ const Value t83298[] = {Value(function(w5509, "", 1, {Value(flip4_45247), b_45246}, 2))}; invoke(t83297, NM(16), SITE(52011), t83298, uint32_t(1)); }); }); Value H7_45249 = ({ const Value t83299 = global(NM(122), SITE(52012)); ({ const Value t83300[] = {({ const Value t83301 = get(c2_45238, NM(500), SITE(52013)); ({ const Value t83302[] = {get(c2_45238, NM(103), SITE(52014)), ({ Value t83303 = get(c2_45238, NM(103), SITE(52015)); add(t83303, get(c2_45238, NM(85), SITE(52016))); }), Value(48.0)}; invoke(t83301, NM(683), SITE(52017), t83302, uint32_t(3)); }); })}; invoke(t83299, NM(123), SITE(52018), t83300, uint32_t(1)); }); });
return made(SHAPE(822), {pts3_45248, H7_45249});
}
// function 170922
Value w5573(const Call& c) { (void)c;   const Value s2_45608 = c.fn->held_()[0];  Value k_45627 = c[0]; 
return Value((!truthy(element(f5593(s2_45608), k_45627)) && f5594(s2_45608, k_45627)));
}
// put7 170509
Value f5588(Value s2_45674, Value k_45675, Value x_45676) { 
(void)({ Value t84165 = ({ const Value t84163 = s2_45674; Value t84162 = get(t84163, NM(364), SITE(52914)); if (!truthy(t84162)) { t84162 = Value(object()); set(t84163, NM(364), t84162, SITE(52915)); } t84162; }); ({ const Value t84164 = ({ Arr* t84160 = array(2); spread(t84160, ({ const Value t84161 = element(get(s2_45674, NM(364), SITE(52913)), k_45675); truthy(t84161) ? t84161 : Value(array()); })); t84160->push(x_45676); Value{t84160}; }); put(t84165, k_45675, t84164); t84164; }); });
return undefined;
}
// function 170639
Value w5621(const Call& c) { (void)c;   const Value eid_45749 = c.fn->held_()[0];  Value x_45753 = c[0]; 
return Value(({ Value t84369 = get(x_45753, NM(80), SITE(53096)); equal(t84369, Value(num(eid_45749))); }));
}
// function 172065
Value w5679(const Call& c) { (void)c;   const Value l_45918 = c.fn->held_()[0];  Value k2_45931 = c[0]; 
return element(element(l_45918, k2_45931), 1.0);
}
// function 174392
Value w5868(const Call& c) { (void)c;     Value l_46606 = c[0]; 
return Value((equal(get(l_46606, NM(550), SITE(55290)), Value(2.0)) && !truthy(get(l_46606, NM(127), SITE(55291)))));
}
// drawThem 174562
Value f5892(Value s2_46670, Value e_46671, Value vsYou_46672) { Globals& G = *now_; if (missing(vsYou_46672)) vsYou_46672 = Value(true); 
Value id_46673 = (truthy(vsYou_46672) ? get(e_46671, NM(2332), SITE(55566)) : get(e_46671, NM(2332), SITE(55567)));
if (truthy(get(e_46671, NM(2034), SITE(55568)))) {
{
double b_46677 = ({ Value t87057 = ({ Value t87055 = get(({ Value t87054 = G.T5_5721; element(t87054, get(e_46671, NM(2034), SITE(55569))); }), NM(2021), SITE(55570)); element(t87055, get(e_46671, NM(1450), SITE(55571))); }); (num(t87057) * num(({ const Value t87056[] = {s2_46670, e_46671, get(e_46671, NM(2034), SITE(55572)), get(e_46671, NM(1450), SITE(55573))}; call(G.flatK_5811, undefined, t87056, uint32_t(4)); }))); });
return made(SHAPE(949), {get(e_46671, NM(2034), SITE(55574)), ({ const Value t87058[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87059[] = {s2_46670}; call(G.bell4_5709, undefined, t87059, uint32_t(1)); }))))))}; call(G.r3_5703, undefined, t87058, uint32_t(1)); }), ({ const Value t87060[] = {Value((b_46677 * (1.01 + (0.012 * num(({ const Value t87061[] = {s2_46670}; call(G.bell4_5709, undefined, t87061, uint32_t(1)); }))))))}; call(G.r3_5703, undefined, t87060, uint32_t(1)); }), null});
}
}
Value f3_46674 = ({ const Value t87062[] = {e_46671, id_46673}; call(G.fieldOf_5930, undefined, t87062, uint32_t(2)); }); Value p_46675 = ({ const Value t87063[] = {s2_46670, id_46673}; call(G.person5_5824, undefined, t87063, uint32_t(2)); }); Value r4_46676 = ({ const Value t87064[] = {s2_46670, id_46673, get(e_46671, NM(1450), SITE(55575)), made(SHAPE(950), {({ const Value t87065 = get(e_46671, NM(2289), SITE(55576)); !truthy(t87065) ? t87065 : Value(!truthy(get(e_46671, NM(211), SITE(55577)))); }), vsYou_46672, Value((truthy(f3_46674) ? ({ double t87076 = ({ double t87070 = ({ Value t87068 = ({ Value t87067 = get(({ Value t87066 = G.T5_5721; element(t87066, get(f3_46674, NM(495), SITE(55578))); }), NM(2021), SITE(55579)); element(t87067, get(e_46671, NM(1450), SITE(55580))); }); (num(t87068) * num(get(f3_46674, NM(152), SITE(55581)))); }); (t87070 * num(({ const Value t87069[] = {s2_46670, e_46671, get(f3_46674, NM(495), SITE(55582)), get(e_46671, NM(1450), SITE(55583))}; call(G.flatK_5811, undefined, t87069, uint32_t(4)); }))); }); (t87076 / ({ double t87075 = ({ Value t87073 = ({ Value t87072 = get(({ Value t87071 = G.T5_5721; element(t87071, get(p_46675, NM(495), SITE(55584))); }), NM(2021), SITE(55585)); element(t87072, get(e_46671, NM(1450), SITE(55586))); }); (num(t87073) * num(get(p_46675, NM(442), SITE(55587)))); }); (t87075 * num(({ const Value t87074[] = {s2_46670, e_46671, get(p_46675, NM(495), SITE(55588)), get(e_46671, NM(1450), SITE(55589))}; call(G.flatK_5811, undefined, t87074, uint32_t(4)); }))); })); }) : (truthy(get(e_46671, NM(127), SITE(55595))) ? (1.0 + ({ Value t87080 = ({ const Value t87077 = get(get(e_46671, NM(127), SITE(55590)), NM(655), SITE(55591)); truthy(t87077) ? t87077 : Value(0.0); }); (num(t87080) / num(({ Value t87079 = get(({ Value t87078 = G.T5_5721; element(t87078, get(p_46675, NM(495), SITE(55592))); }), NM(2021), SITE(55593)); element(t87079, get(e_46671, NM(1450), SITE(55594))); }))); })) : 1.0)))})}; call(G.theirRun_8245, undefined, t87064, uint32_t(4)); });
if (equal(get(e_46671, NM(83), SITE(55596)), TX(3579))) {
{
(void)({ const Value t87083 = ({ const Value t87081[] = {(less(get(r4_46676, NM(1591), SITE(55600)), Value(0.0), 0) ? get(r4_46676, NM(1591), SITE(55597)) : Value(({ Value t87082 = get(r4_46676, NM(1591), SITE(55598)); (num(t87082) * num(get(e_46671, NM(1558), SITE(55599)))); })))}; call(G.r3_5703, undefined, t87081, uint32_t(1)); }); set(r4_46676, NM(1591), t87083, SITE(55601)); t87083; });
}
}
if (((equal(get(e_46671, NM(83), SITE(55602)), TX(981)) && ({ Value t87085 = get(get(s2_46670, NM(2142), SITE(55603)), NM(2343), SITE(55604)); equal(t87085, ({ const Value t87084[] = {s2_46670}; call(G.stamp2_5819, undefined, t87084, uint32_t(1)); })); })) && equal(id_46673, TX(3641)))) {
(void)({ const bool t87086 = true; set(e_46671, NM(985), Value(t87086), SITE(55605)); t87086; });
}
return ({ Obj* t87087 = object(2); copyInto(t87087, r4_46676); t87087->put(NM(495), (truthy(f3_46674) ? get(f3_46674, NM(495), SITE(55606)) : get(p_46675, NM(495), SITE(55607)))); Value{t87087}; });
}
// function 174584
Value w5897(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46693 = c[0]; Value x_46694 = c[1]; 
return Value((num(m3_46693) / ({ Value t87160 = ((equal(get(({ Value t87157 = G.FAULTS_5738; element(t87157, get(x_46694, NM(116), SITE(55686))); }), NM(1945), SITE(55687)), TX(3026)) || equal(get(({ Value t87158 = G.FAULTS_5738; element(t87158, get(x_46694, NM(116), SITE(55688))); }), NM(1945), SITE(55689)), TX(3027))) ? get(({ Value t87156 = G.FAULTS_5738; element(t87156, get(x_46694, NM(116), SITE(55684))); }), NM(746), SITE(55685)) : Value(1.0)); Jpow(num(t87160), (3.0 * num(({ const Value t87159 = get(x_46694, NM(127), SITE(55690)); !t87159.none() ? t87159 : Value(1.0); })))); })));
}
// wearRun 174758
Value f5907(Value s2_46735, Value e_46736, Value car3_46737, Value res_46738, Value start3_46739, Value notes_46740) { Globals& G = *now_; 
Value c2_46741 = ({ const Value t87406 = ({ Value t87405 = G.CARS6_5716; element(t87405, get(car3_46737, NM(495), SITE(56004))); }); truthy(t87406) ? t87406 : made(SHAPE(967), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46742 = ({ double t87415 = ({ double t87414 = ({ double t87412 = Jpow(({ Value t87410 = ({ Value t87408 = get(({ Value t87407 = G.T5_5721; element(t87407, get(car3_46737, NM(495), SITE(56005))); }), NM(2021), SITE(56006)); element(t87408, get(e_46736, NM(1450), SITE(56007))); }); (num(t87410) / num(element(get(({ Value t87409 = G.T5_5721; element(t87409, get(car3_46737, NM(495), SITE(56008))); }), NM(2021), SITE(56009)), 2.0))); }), 0.7); (t87412 * num(({ Value t87411 = G.LEVELWEAR_5756; element(t87411, get(s2_46735, NM(702), SITE(56010))); }))); }); (t87414 * num(({ const Value t87413[] = {car3_46737}; call(G.spare3_5841, undefined, t87413, uint32_t(1)); }))); }); (t87415 * (truthy(get(e_46736, NM(2059), SITE(56011))) ? 0.8 : 1.0)); }); Value ty_46743 = ({ Value t87416 = G.TYRES2_5735; element(t87416, get(get(car3_46737, NM(1844), SITE(56012)), NM(83), SITE(56013))); }); Value out10_46745 = made(SHAPE(968), {Value(false), TX(2)}); double newEng_46746 = (less(get(car3_46737, NM(1620), SITE(56014)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46747 = f5908(TX(1563), get(res_46738, NM(2000), SITE(56015)), start3_46739); double dB_46748 = f5908(TX(3004), get(res_46738, NM(2007), SITE(56016)), start3_46739); double dT_46749 = f5908(TX(3301), get(res_46738, NM(1844), SITE(56017)), start3_46739);
(void)({ const double t87426 = Jmax(0.0, ({ double t87425 = (num(get(car3_46737, NM(2000), SITE(56018))) - dE_46747); (t87425 - ({ double t87424 = (({ double t87422 = ({ double t87420 = ({ double t87418 = (num(get(c2_46741, NM(504), SITE(56019))) * k_46742); (t87418 * num(({ const Value t87417[] = {car3_46737, TX(3026)}; call(G.wearOf_5788, undefined, t87417, uint32_t(2)); }))); }); (t87420 * num(({ const Value t87419[] = {car3_46737}; call(G.mixWear_5801, undefined, t87419, uint32_t(1)); }))); }); (t87422 * num(({ const Value t87421 = get(car3_46737, NM(2137), SITE(56020)); truthy(t87421) ? t87421 : Value(1.0); }))); }) * newEng_46746); (t87424 * (truthy(({ const Value t87423 = get(e_46736, NM(1437), SITE(56021)); !truthy(t87423) ? t87423 : Value(!truthy(get(e_46736, NM(2341), SITE(56022)))); })) ? 1.5 : 1.0)); })); })); set(car3_46737, NM(2000), Value(t87426), SITE(56023)); t87426; });
(void)({ const double t87430 = Jmax(0.0, ({ double t87429 = (num(get(car3_46737, NM(2007), SITE(56024))) - dB_46748); (t87429 - ({ double t87428 = ((0.38 * k_46742) * num(get(ty_46743, NM(2365), SITE(56025)))); (t87428 * num(({ const Value t87427[] = {car3_46737, TX(178)}; call(G.wearOf_5788, undefined, t87427, uint32_t(2)); }))); })); })); set(car3_46737, NM(2007), Value(t87430), SITE(56026)); t87430; });
(void)({ const double t87432 = Jmax(0.0, ({ Value t87431 = get(car3_46737, NM(2136), SITE(56027)); (num(t87431) - ((0.85 * k_46742) * num(get(ty_46743, NM(2365), SITE(56028))))); })); set(car3_46737, NM(2136), Value(t87432), SITE(56029)); t87432; });
if (truthy(get(c2_46741, NM(2135), SITE(56030)))) {
(void)({ const double t87433 = Jmax(0.0, (num(get(car3_46737, NM(2138), SITE(56031))) - (0.35 * k_46742))); set(car3_46737, NM(2138), Value(t87433), SITE(56032)); t87433; });
}
if (truthy(get(res_46738, NM(2138), SITE(56033)))) {
(void)({ const double t87434 = 0.0; set(car3_46737, NM(2138), Value(t87434), SITE(56034)); t87434; });
}
(void)({ Value t87437 = get(car3_46737, NM(1844), SITE(56039)); ({ const double t87436 = (truthy(get(res_46738, NM(2244), SITE(56038))) ? 0.0 : Jmax(0.0, ({ Value t87435 = get(get(car3_46737, NM(1844), SITE(56035)), NM(12), SITE(56036)); (num(t87435) - Jmax((dT_46749 * 0.5), (100.0 / num(get(ty_46743, NM(1083), SITE(56037)))))); }))); set(t87437, NM(12), Value(t87436), SITE(56040)); t87436; }); });
if (less(get(res_46738, NM(2288), SITE(56041)), Value(0.0), 1)) {
{
(void)({ const double t87441 = Jmax(0.0, num(({ const Value t87438[] = {Value(({ Value t87440 = ({ const Value t87439 = get(car3_46737, NM(908), SITE(56042)); truthy(t87439) ? t87439 : Value(0.0); }); (num(t87440) - (num(get(res_46738, NM(2288), SITE(56043))) / 0.3)); }))}; call(G.r2_5702, undefined, t87438, uint32_t(1)); }))); set(car3_46737, NM(908), Value(t87441), SITE(56044)); t87441; });
(void)({ const bool t87442 = true; set(e_46736, NM(2366), Value(t87442), SITE(56045)); t87442; });
}
}
if (less(get(car3_46737, NM(1620), SITE(56046)), Value(800.0), 0)) {
(void)({ const bool t87443 = true; set(car3_46737, NM(2367), Value(t87443), SITE(56047)); t87443; });
}
if (((dE_46747 > 4.0) && !truthy(get(car3_46737, NM(2145), SITE(56048))))) {
{
(void)({ const Value t87444 = notes_46740; ({ const Value t87445[] = {TX(3660)}; invoke(t87444, NM(2), SITE(56049), t87445, uint32_t(1)); }); });
}
}
if (((dB_46748 > 4.0) && !truthy(get(car3_46737, NM(2145), SITE(56050))))) {
(void)({ const Value t87446 = notes_46740; ({ const Value t87447[] = {TX(3661)}; invoke(t87446, NM(2), SITE(56051), t87447, uint32_t(1)); }); });
}
if (truthy(({ const bool t87449 = (less(get(car3_46737, NM(2000), SITE(56052)), Value(0.0), 1) && less(get(car3_46737, NM(2000), SITE(56053)), Value(22.0), 0)); !t87449 ? Value(t87449) : ({ const Value t87448[] = {s2_46735, Value(((22.0 - num(get(car3_46737, NM(2000), SITE(56054)))) / 130.0))}; call(G.hit_5712, undefined, t87448, uint32_t(2)); }); }))) {
(void)({ const double t87450 = 0.0; set(car3_46737, NM(2000), Value(t87450), SITE(56055)); t87450; });
}
if (truthy(get(car3_46737, NM(2145), SITE(56056)))) {
{
Value t_46752 = ({ const Value t87451 = G.W8_5971; ({ const Value t87452[] = {s2_46735, car3_46737, TX(52)}; invoke(t87451, NM(2123), SITE(56057), t87452, uint32_t(3)); }); });
(void)({ const Value t87456 = glue({TX(3639), ({ const Value t87455 = get(({ Value t87453 = G.DOOMED_131; element(t87453, get(car3_46737, NM(2145), SITE(56058))); }), NM(1945), SITE(56059)); truthy(t87455) ? t87455 : get(({ Value t87454 = G.DOOMED_131; element(t87454, get(car3_46737, NM(2145), SITE(56060))); }), NM(225), SITE(56061)); }), TX(3662)}); set(out10_46745, NM(2359), t87456, SITE(56062)); t87456; });
(void)({ const bool t87457 = true; set(out10_46745, NM(1115), Value(t87457), SITE(56063)); t87457; });
(void)({ const Value t87458 = notes_46740; ({ const Value t87459[] = {t_46752}; invoke(t87458, NM(2), SITE(56064), t87459, uint32_t(1)); }); });
return out10_46745;
}
}
{
Value t_46753 = ({ const Value t87460 = G.W8_5971; ({ const Value t87461[] = {s2_46735, car3_46737}; invoke(t87460, NM(446), SITE(56065), t87461, uint32_t(2)); }); });
if (truthy(t_46753)) {
(void)({ const Value t87462 = notes_46740; ({ const Value t87463[] = {t_46753}; invoke(t87462, NM(2), SITE(56066), t87463, uint32_t(1)); }); });
}
}
for (Walk t87464(listed({listed({TX(1563), TX(1563), listed({TX(3663), TX(3664), TX(3665)})}), listed({TX(3004), TX(3004), listed({TX(3666), TX(3667)})}), listed({TX(3005), TX(3005), listed({TX(3668), TX(3669)})})})); t87464.next();) { const Value t87465 = listOf(t87464.now()); Value f3_46754 = element(t87465, 0.0); Value name_46755 = element(t87465, 1.0); Value what_46756 = element(t87465, 2.0);
if ((less(element(car3_46737, f3_46754), Value(0.0), 2) && !truthy(get(out10_46745, NM(2359), SITE(56067))))) {
{
(void)({ const Value t87466 = glue({TX(3639), name_46755, TX(3662)}); set(out10_46745, NM(2359), t87466, SITE(56068)); t87466; });
(void)({ const bool t87467 = true; set(out10_46745, NM(1115), Value(t87467), SITE(56069)); t87467; });
(void)({ const Value t87468 = notes_46740; ({ const Value t87469[] = {({ const Value t87470[] = {s2_46735, add(TX(3670), f3_46754), what_46756}; call(G.say3_5714, undefined, t87470, uint32_t(3)); })}; invoke(t87468, NM(2), SITE(56070), t87469, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46737, NM(2000), SITE(56071)), Value(0.0), 1) && less(get(car3_46737, NM(2000), SITE(56072)), Value(15.0), 0)) && !truthy(get(car3_46737, NM(1521), SITE(56073))))) {
{
(void)({ const bool t87471 = true; set(car3_46737, NM(1521), Value(t87471), SITE(56074)); t87471; });
(void)({ const Value t87472 = notes_46740; ({ const Value t87473[] = {TX(3671)}; invoke(t87472, NM(2), SITE(56075), t87473, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87475 = ({ const bool t87474 = less(get(car3_46737, NM(2138), SITE(56076)), Value(0.0), 2); !t87474 ? Value(t87474) : get(c2_46741, NM(2135), SITE(56077)); }); !truthy(t87475) ? t87475 : Value(!truthy(get(car3_46737, NM(2368), SITE(56078)))); }))) {
{
(void)({ const bool t87476 = true; set(car3_46737, NM(2368), Value(t87476), SITE(56079)); t87476; });
(void)({ const Value t87477 = notes_46740; ({ const Value t87478[] = {TX(3672)}; invoke(t87477, NM(2), SITE(56080), t87478, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87479 = get(c2_46741, NM(2135), SITE(56081)); !truthy(t87479) ? t87479 : Value(less(get(car3_46737, NM(2138), SITE(56082)), Value(0.0), 1)); }))) {
(void)({ const bool t87480 = false; set(car3_46737, NM(2368), Value(t87480), SITE(56083)); t87480; });
}
if (less(get(car3_46737, NM(2000), SITE(56084)), Value(30.0), 1)) {
(void)({ const bool t87481 = false; set(car3_46737, NM(1521), Value(t87481), SITE(56085)); t87481; });
}
if (less(get(res_46738, NM(2194), SITE(56086)), Value(0.0), 1)) {
{
(void)({ const bool t87482 = true; set(out10_46745, NM(1115), Value(t87482), SITE(56087)); t87482; });
Value l_46757 = Value(array());
(void)f5910(s2_46735, e_46736, car3_46737, num(get(res_46738, NM(2194), SITE(56088))), l_46757, out10_46745);
if (truthy(get(out10_46745, NM(2358), SITE(56089)))) {
(void)({ const double t87483 = 0.0; set(notes_46740, NM(82), Value(t87483), SITE(56090)); t87483; });
}
(void)({ const Value t87484 = l_46757; ({ const Value t87485[] = {glue({TX(3673), Value(Jround(num(get(res_46738, NM(2194), SITE(56091))))), TX(3674)})}; invoke(t87484, NM(1181), SITE(56092), t87485, uint32_t(1)); }); });
(void)({ const Value t87488 = made(SHAPE(969), {Value(Jround(num(get(res_46738, NM(2194), SITE(56093))))), Value(!!truthy(get(out10_46745, NM(2359), SITE(56094)))), ({ const Value t87486 = l_46757; ({ const Value t87487[] = {TX(67)}; invoke(t87486, NM(17), SITE(56095), t87487, uint32_t(1)); }); })}); set(e_46736, NM(2194), t87488, SITE(56096)); t87488; });
(void)({ const Value t87489 = notes_46740; ({ Arr* t87490 = array(1); spread(t87490, l_46757); const Value t87490r = invoke(t87489, NM(1181), SITE(56097), t87490->a, uint32_t(t87490->n)); keep(t87490); t87490r; }); });
}
}
return out10_46745;
}
// function 175101
Value w5932(const Call& c) { (void)c;     Value x_46869 = c[0]; 
return ({ const Value t88020 = regex(TX(3813), ""); ({ const Value t88021[] = {x_46869}; invoke(t88020, NM(72), SITE(56652), t88021, uint32_t(1)); }); });
}
// car3 175306
Value f5956(Value c2_46928) { Globals& G = *now_; 
if ((!truthy(c2_46928) || !truthy(({ Value t88318 = G.CARS6_5716; element(t88318, get(c2_46928, NM(495), SITE(56923))); })))) {
return undefined;
}
Value w_46929 = ({ const Value t88319[] = {Value((1.0 - (num(({ Value t88321 = ({ Value t88320 = get(c2_46928, NM(2000), SITE(56924)); add(t88320, get(c2_46928, NM(2007), SITE(56925))); }); add(t88321, get(c2_46928, NM(6), SITE(56926))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp40_5701, undefined, t88319, uint32_t(3)); });
(void)({ const Value t88323 = c2_46928; Value t88322 = get(t88323, NM(2148), SITE(56927)); if (t88322.none()) { t88322 = Value((Jround((({ double t88328 = ({ Value t88326 = ({ const Value t88325 = ({ Value t88324 = G.ODO_5790; element(t88324, get(c2_46928, NM(495), SITE(56929))); }); truthy(t88325) ? t88325 : Value(0.0); }); (num(t88326) * (0.65 + (0.7 * num(w_46929)))); }); (t88328 * (0.9 + (0.02 * ({ const double t88327 = Jmod((num(get(c2_46928, NM(80), SITE(56930))) * 7.0), 10.0); truthy(t88327) ? t88327 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88323, NM(2148), t88322, SITE(56928)); } t88322; });
(void)({ const Value t88330 = c2_46928; Value t88329 = get(t88330, NM(1305), SITE(56931)); if (t88329.none()) { t88329 = get(c2_46928, NM(2148), SITE(56933)); set(t88330, NM(1305), t88329, SITE(56932)); } t88329; });
(void)({ const Value t88332 = c2_46928; Value t88331 = get(t88332, NM(2185), SITE(56934)); if (t88331.none()) { t88331 = Value(Jround(Jmin(45.0, (num(({ const Value t88333 = get(c2_46928, NM(293), SITE(56936)); truthy(t88333) ? t88333 : Value(0.0); })) * 0.5)))); set(t88332, NM(2185), t88331, SITE(56935)); } t88331; });
return undefined;
}
Value w5956(const Call& c) { (void)c;  return Value(f5956(c[0])); }
// function 175350
Value w5980(const Call& c) { (void)c;     Value r4_46980 = c[0]; 
return Value((equal(get(get(r4_46980, NM(806), SITE(57116)), NM(83), SITE(57117)), TX(3553)) && !truthy(get(r4_46980, NM(442), SITE(57118)))));
}
// function 176310
Value w6017(const Call& c) { (void)c;     Value p2_47136 = c[0]; 
return ({ const Value t88957 = p2_47136; ({ const Value t88958[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4086), Value(0.0)}; invoke(t88957, NM(61), SITE(57412), t88958, uint32_t(6)); }); });
}
// function 176454
Value w6035(const Call& c) { (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p4_47225 = c[0]; 
return ({ const Value t89122 = p4_47225; ({ const Value t89123[] = {Value((truthy(get(s2_47181, NM(2397), SITE(57519))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6036, "", 1, {s2_47181}, 2)), Value((truthy(get(s2_47181, NM(2397), SITE(57520))) ? M_PI : 0.0))}; invoke(t89122, NM(664), SITE(57521), t89123, uint32_t(4)); }); });
}
// function 176507
Value w6056(const Call& c) { (void)c;     Value p2_47252 = c[0]; 
(void)({ const Value t89191 = p2_47252; ({ const Value t89192[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89191, NM(239), SITE(57558), t89192, uint32_t(3)); }); });
(void)({ const Value t89193 = p2_47252; ({ const Value t89194[] = {Value(0.32), Value(0.0), Value(function(w6057, "", 1, {}, 2))}; invoke(t89193, NM(664), SITE(57559), t89194, uint32_t(3)); }); });
return undefined;
}
// plan5 177011
Value f6084(Value i_47356, Value V5_47357, Value stage2_47358) { Globals& G = *now_; 
Value A3_47359 = element(G.ART2_708, i_47356); double left_47360 = ({ double t89421 = (-num(get(V5_47357, NM(331), SITE(57721)))); (t89421 / num(get(V5_47357, NM(152), SITE(57722)))); }); Value n3_47362 = get(A3_47359, NM(166), SITE(57723)); Value W9_47363 = Value(array()); double cx_47365 = ({ double t89423 = ({ Value t89422 = element(get(stage2_47358, NM(254), SITE(57724)), 0.0); (num(t89422) - num(get(V5_47357, NM(331), SITE(57725)))); }); (t89423 / num(get(V5_47357, NM(152), SITE(57726)))); }); Value S44_47366 = made(SHAPE(1000), {TX(2355)});
(void)f6086(TX(4208), Value(cx_47365), 0.0, TX(2604), ({ Obj* t89424 = object(2); t89424->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89424, S44_47366); Value{t89424}; }), W9_47363);
(void)f6086(TX(1089), Value((cx_47365 + 0.05)), 1.6, TX(4208), ({ Obj* t89425 = object(2); t89425->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89425, S44_47366); Value{t89425}; }), W9_47363);
(void)f6086(TX(4209), Value((cx_47365 + 0.385)), 1.6, TX(4208), ({ Obj* t89426 = object(2); t89426->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89426, S44_47366); Value{t89426}; }), W9_47363);
(void)f6086(TX(4090), Value((cx_47365 + 0.69)), 1.6, TX(4208), ({ Obj* t89427 = object(2); t89427->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89427, S44_47366); Value{t89427}; }), W9_47363);
(void)f6086(TX(500), Value((cx_47365 + 1.1)), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.98), Value(1.2)})}), W9_47363);
double wl_47367 = ({ double t89429 = ({ Value t89428 = element(get(stage2_47358, NM(621), SITE(57727)), 0.0); (num(t89428) - num(get(V5_47357, NM(331), SITE(57728)))); }); (t89429 / num(get(V5_47357, NM(152), SITE(57729)))); }); double wr_47368 = ({ double t89432 = ({ Value t89431 = ({ Value t89430 = element(get(stage2_47358, NM(621), SITE(57730)), 0.0); add(t89430, element(get(stage2_47358, NM(621), SITE(57731)), 2.0)); }); (num(t89431) - num(get(V5_47357, NM(331), SITE(57732)))); }); (t89432 / num(get(V5_47357, NM(152), SITE(57733)))); }); double wx_47369 = (cx_47365 + 1.12); double room9_47370 = Jmax(0.42, Jmin(1.5, ((wl_47367 - 0.12) - wx_47369)));
(void)f6086(TX(4094), Value(wx_47369), 1.92, TX(1531), made(SHAPE(286), {listed({Value(room9_47370), Value(0.92)})}), W9_47363);
(void)f6086(TX(4210), Value(wx_47369), 1.87, TX(1531), made(SHAPE(286), {listed({Value(room9_47370), Value(0.05)})}), W9_47363);
(void)f6086(TX(1366), Value(((wx_47369 + (room9_47370 * 0.5)) - 0.18)), 1.92, TX(4210), made(SHAPE(286), {listed({Value(0.36), Value(0.32)})}), W9_47363);
(void)({ double t89439 = ({ double t89435 = ({ double t89434 = ({ Value t89433 = get(V5_47357, NM(481), SITE(57734)); (num(t89433) - num(element(get(stage2_47358, NM(621), SITE(57735)), 1.0))); }); (t89434 - num(element(get(stage2_47358, NM(621), SITE(57736)), 3.0))); }); (t89435 / num(get(V5_47357, NM(152), SITE(57737)))); }); f6086(TX(396), Value(wl_47367), t89439, TX(1531), ({ Obj* t89436 = object(2); t89436->put(NM(111), listed({Value(({ Value t89437 = element(get(stage2_47358, NM(621), SITE(57738)), 2.0); (num(t89437) / num(get(V5_47357, NM(152), SITE(57739)))); })), Value(({ Value t89438 = element(get(stage2_47358, NM(621), SITE(57740)), 3.0); (num(t89438) / num(get(V5_47357, NM(152), SITE(57741)))); }))})); copyInto(t89436, S44_47366); Value{t89436}; }), W9_47363); });
(void)({ double t89440 = Jmax((wr_47368 + 0.1), num(add(n3_47362, Value(0.28)))); f6086(TX(4211), Value(t89440), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.42)})}), W9_47363); });
(void)({ double t89441 = (Jmax((wr_47368 + 0.1), num(add(n3_47362, Value(0.28)))) + 0.1); f6086(TX(4212), Value(t89441), 1.86, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.32)})}), W9_47363); });
(void)({ Value t89442 = add(n3_47362, Value(0.3)); f6086(TX(4213), t89442, 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.34), Value(0.8)})}), W9_47363); });
(void)({ Value t89444 = add(n3_47362, Value(0.7)); f6086(TX(1242), t89444, 0.0, TX(2604), ({ Obj* t89443 = object(3); t89443->put(NM(111), listed({Value(0.62), Value(1.13)})); t89443->put(NM(1494), Value(1.0)); copyInto(t89443, S44_47366); Value{t89443}; }), W9_47363); });
(void)({ Value t89446 = add(n3_47362, Value(1.52)); f6086(TX(1679), t89446, 1.64, TX(1531), ({ Obj* t89445 = object(2); t89445->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89445, S44_47366); Value{t89445}; }), W9_47363); });
(void)({ Value t89448 = add(n3_47362, Value(1.62)); f6086(TX(4214), t89448, 0.0, TX(2604), ({ Obj* t89447 = object(3); t89447->put(NM(111), listed({Value(0.64), Value(1.4)})); t89447->put(NM(1494), Value(1.0)); copyInto(t89447, S44_47366); Value{t89447}; }), W9_47363); });
(void)({ Value t89449 = add(n3_47362, Value(1.98)); f6086(TX(4215), t89449, 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47363); });
(void)({ Value t89451 = add(n3_47362, Value(2.86)); f6086(TX(4108), t89451, 0.7, TX(1531), ({ Obj* t89450 = object(1); copyInto(t89450, S44_47366); Value{t89450}; }), W9_47363); });
(void)f6086(TX(597), Value((cx_47365 + 1.2)), 1.0, TX(305), made(SHAPE(286), {listed({Value(0.0), Value(0.0)})}), W9_47363);
return made(SHAPE(1001), {({ const Value t89452 = W9_47363; ({ const Value t89453[] = {Value(function(w6087, "", 1, {}, 2))}; invoke(t89452, NM(70), SITE(57742), t89453, uint32_t(1)); }); }), ({ const Value t89454 = global(NM(50), SITE(57743)); ({ const Value t89455[] = {({ const Value t89456 = W9_47363; ({ const Value t89457[] = {Value(function(w6088, "", 1, {}, 2))}; invoke(t89456, NM(16), SITE(57744), t89457, uint32_t(1)); }); })}; invoke(t89454, NM(1380), SITE(57745), t89455, uint32_t(1)); }); }), Value((num(get(A3_47359, NM(394), SITE(57746))) - 0.3)), add(n3_47362, Value(0.3)), Value((num(({ Value t89458 = get(A3_47359, NM(394), SITE(57747)); add(t89458, get(A3_47359, NM(166), SITE(57748))); })) / 2.0)), Value(left_47360), Value((left_47360 + ({ Value t89459 = get(V5_47357, NM(4), SITE(57749)); (num(t89459) / num(get(V5_47357, NM(152), SITE(57750)))); }))), add(n3_47362, Value(2.64)), Value(cx_47365)});
}
Value w6084(const Call& c) { (void)c;  return Value(f6084(c[0], c[1], c[2])); }
// function 177444
Value w6133(const Call& c) { (void)c;   const Value x_47545 = c.fn->held_()[0]; const Value y_47543 = c.fn->held_()[1]; const bool old3_47542 = truthy(c.fn->held_()[2]); const Value i1_47528 = c.fn->held_()[3]; const Value i2_47529 = c.fn->held_()[4];  Value p_47549 = c[0]; 
(void)({ const Value t89769 = p_47549; ({ const Value t89770[] = {x_47545, Value(0.0), Value(function(w6134, "", 1, {y_47543}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89769, NM(664), SITE(57940), t89770, uint32_t(6)); }); });
(void)({ const Value t89771 = p_47549; ({ const Value t89772[] = {x_47545, y_47543, Value(function(w6135, "", 1, {Value(old3_47542), i1_47528, i2_47529}, 2))}; invoke(t89771, NM(664), SITE(57941), t89772, uint32_t(3)); }); });
return undefined;
}
// function 178895
Value w6260(const Call& c) { (void)c;   const double L5_47871 = num(c.fn->held_()[0]); const Value R6_47865 = c.fn->held_()[1]; const Value dim15_47868 = c.fn->held_()[2]; const bool sn_47872 = truthy(c.fn->held_()[3]);  Value p2_47984 = c[0]; 
{ double a2_47985 = 0.0;
for (; (a2_47985 < L5_47871); (void)(a2_47985 = (a2_47985 + 0.05))) {
if (less(call(R6_47865, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91070 = p2_47984; ({ const Value t91071[] = {listed({listed({Value(a2_47985), Value((-0.01))}), listed({Value(({ double t91072 = a2_47985; (t91072 + (0.02 * (num(call(R6_47865, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_47865, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91073[] = {(sn_47872 ? TX(4412) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_47868, undefined, t91073, uint32_t(1)); }), Value(0.008)}; invoke(t91070, NM(117), SITE(58591), t91071, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179350
Value w6266(const Call& c) { (void)c;   const Value w_48022 = c.fn->held_()[0]; const Value k_48019 = c.fn->held_()[1]; const double top3_48028 = num(c.fn->held_()[2]); const Value X_48020 = c.fn->held_()[3]; const Value P15_48016 = c.fn->held_()[4];  Value p2_48042 = c[0]; 
double L5_48043 = (num(w_48022) / num(k_48019)); double up6_48044 = (top3_48028 / num(k_48019));
{ double y_48045 = 0.2;
for (; (y_48045 < up6_48044); (void)(y_48045 = (y_48045 + 0.16))) {
(void)({ const Value t91266 = p2_48042; ({ const Value t91267[] = {listed({listed({Value(0.0), Value(y_48045)}), listed({Value(L5_48043), Value(y_48045)})}), TX(4516), Value(0.012)}; invoke(t91266, NM(117), SITE(58721), t91267, uint32_t(3)); }); });
} }
{ double a2_48046 = (Jmod((num(({ const Value t91269[] = {get(P15_48016, NM(186), SITE(58722))}; call(X_48020, undefined, t91269, uint32_t(1)); })) / num(k_48019)), 1.2) - 1.2);
for (; (a2_48046 < L5_48043); (void)(a2_48046 = (a2_48046 + 1.2))) {
{
(void)({ const Value t91270 = p2_48042; ({ const Value t91271[] = {Value(a2_48046), Value(0.1), Value(0.07), Value(up6_48044), TX(4517), Value(0.0)}; invoke(t91270, NM(61), SITE(58723), t91271, uint32_t(6)); }); });
(void)({ const Value t91272 = p2_48042; ({ const Value t91273[] = {listed({listed({Value((a2_48046 + 0.07)), Value((0.1 + (up6_48044 * 0.55)))}), listed({Value((a2_48046 + 0.6)), Value(0.1)})}), TX(4517), Value(0.05)}; invoke(t91272, NM(117), SITE(58724), t91273, uint32_t(3)); }); });
}
} }
{ double n3_48047 = 0.0;
for (; (n3_48047 < 5.0); (n3_48047 = (n3_48047 + 1.0))) {
(void)({ const Value t91275 = p2_48042; ({ const Value t91276[] = {Value(Jmod(((n3_48047 * 1.73) + 0.4), L5_48043)), Value((up6_48044 * (0.35 + (0.13 * Jmod(n3_48047, 4.0))))), Value(0.05), Value(0.012), TX(4518), Value(0.0)}; invoke(t91275, NM(61), SITE(58725), t91276, uint32_t(6)); }); });
} }
return undefined;
}
// function 179461
Value w6278(const Call& c) { (void)c;     Value p2_48072 = c[0]; 
(void)({ const Value t91357 = p2_48072; ({ const Value t91358[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4543)}; invoke(t91357, NM(61), SITE(58767), t91358, uint32_t(5)); }); });
(void)({ const Value t91359 = p2_48072; ({ const Value t91360[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4544)}; invoke(t91359, NM(61), SITE(58768), t91360, uint32_t(5)); }); });
return undefined;
}
// function 179836
Value w6325(const Call& c) { (void)c;     Value p2_48159 = c[0]; 
(void)({ const Value t91648 = listed({listed({Value(0.5), TX(4626)}), listed({Value(0.62), TX(4627)}), listed({Value(0.71), TX(4628)}), listed({Value(0.7), TX(4629)})}); ({ const Value t91649[] = {Value(function(w6326, "", 1, {p2_48159}, 2))}; invoke(t91648, NM(21), SITE(58935), t91649, uint32_t(1)); }); });
(void)({ const Value t91650 = p2_48159; ({ const Value t91651[] = {TX(4630), Value(0.0), Value(0.84), Value(0.045), TX(4549), TX(13)}; invoke(t91650, NM(174), SITE(58936), t91651, uint32_t(6)); }); });
return undefined;
}
// at 180648
Value w6366(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48279 = c.fn->held_()[0]; const Value r4_48278 = c.fn->held_()[1]; const Value y_48280 = c.fn->held_()[2]; const Value X_48276 = c.fn->held_()[3]; const double y02_48277 = num(c.fn->held_()[4]);  Value t_48282 = c[0]; 
Value u_48283 = ({ const Value t92021[] = {t_48282, Value(2.8), Value(4.0)}; call(G.S37_6191, undefined, t92021, uint32_t(3)); }); Value M7_48284 = listed({({ const Value t92022 = z_48279; ({ const Value t92023[] = {t_48282}; invoke(t92022, NM(81), SITE(59098), t92023, uint32_t(1)); }); }), ({ const Value t92024 = r4_48278; ({ const Value t92025[] = {t_48282}; invoke(t92024, NM(81), SITE(59099), t92025, uint32_t(1)); }); }), ({ const Value t92026 = y_48280; ({ const Value t92027[] = {t_48282}; invoke(t92026, NM(81), SITE(59100), t92027, uint32_t(1)); }); })});
if (truthy(({ const Value t92028[] = {t_48282, Value(2.7), Value(4.0)}; call(G.on7_6192, undefined, t92028, uint32_t(3)); }))) {
(void)({ Value t92031 = element(M7_48284, 1.0); Value t92032 = ({ const Value t92029[] = {add(X_48276, Value(0.7)), add(X_48276, Value(0.98)), u_48283}; call(G.mix24_6186, undefined, t92029, uint32_t(3)); }); Value t92033 = ({ const Value t92030[] = {Value(1.1), Value(0.95), u_48283}; call(G.mix24_6186, undefined, t92030, uint32_t(3)); }); f6104(t92031, t92032, t92033, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92034[] = {t_48282, Value(4.0), Value(13.1)}; call(G.on7_6192, undefined, t92034, uint32_t(3)); }))) {
(void)({ Value t92035 = element(M7_48284, 1.0); Value t92036 = add(X_48276, Value(1.0)); f6104(t92035, t92036, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48282, Value(13.2), 1)) {
(void)({ const Value t92037 = TX(1442); set(element(M7_48284, 2.0), NM(361), t92037, SITE(59101)); t92037; });
}
return made(SHAPE(1042), {Value(1.0), M7_48284, listed({Value(function(w6367, "", 1, {X_48276, Value(y02_48277)}, 2))}), listed({Value(function(w6369, "", 1, {t_48282, X_48276, u_48283}, 2))})});
}
// fx 180854
Value w6412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48416 = c.fn->held_()[0]; const bool v_48407 = truthy(c.fn->held_()[1]); const Value G22_48406 = c.fn->held_()[2]; const Value d_48404 = c.fn->held_()[3]; const double dx_48417 = num(c.fn->held_()[4]); const double dead2_48409 = num(c.fn->held_()[5]);  Value x__48422 = c[0]; Value V5_48423 = c[1]; 
if ((less(t_48416, Value(4.5), 0) || !v_48407)) {
(void)({ const Value t92290[] = {x__48422, V5_48423, G22_48406, get(d_48404, NM(495), SITE(59282)), t_48416, Value(dx_48417), (v_48407 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48407 ? (0.7 * (1.0 - num(({ const Value t92291[] = {t_48416, Value(2.5), Value(4.5)}; call(G.S37_6191, undefined, t92291, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6223, undefined, t92290, uint32_t(8)); });
}
if (truthy(({ const bool t92293 = !v_48407; !t92293 ? Value(t92293) : ({ const Value t92292[] = {t_48416, Value((dead2_48409 + 0.5)), Value(4.0)}; call(G.on7_6192, undefined, t92292, uint32_t(3)); }); }))) {
(void)({ const Value t92294[] = {x__48422, ({ const Value t92295 = V5_48423; ({ const Value t92296[] = {Value(((num(get(G22_48406, NM(166), SITE(59283))) - 0.3) + dx_48417))}; invoke(t92295, NM(477), SITE(59284), t92296, uint32_t(1)); }); }), Value(({ Value t92297 = get(V5_48423, NM(8), SITE(59285)); (num(t92297) - (0.05 * num(get(V5_48423, NM(152), SITE(59286))))); })), get(V5_48423, NM(152), SITE(59287)), t_48416, Value(14.0), Value(0.8)}; call(G.sparks2_6011, undefined, t92294, uint32_t(7)); });
}
return undefined;
}
// function 184293
Value w6695(const Call& c) { (void)c;   const Value G22_49509 = c.fn->held_()[0]; const Value d_49507 = c.fn->held_()[1]; const Value t_49526 = c.fn->held_()[2];  Value p2_49536 = c[0]; 
return f6664(p2_49536, G22_49509, get(d_49507, NM(302), SITE(60614)), t_49526);
}
// function 184304
Value w6699(const Call& c) { (void)c;   const Value l2_49545 = c.fn->held_()[0];  Value q2_49546 = c[0]; 
return Value(({ Value t94326 = get(q2_49546, NM(80), SITE(60647)); equal(t94326, get(l2_49545, NM(80), SITE(60648))); }));
}
// function 184386
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49607 = num(c.fn->held_()[0]);  Value p2_49636 = c[0]; 
return ({ const Value t94426[] = {p2_49636, Value(h4_49607)}; call(G.lid5_6364, undefined, t94426, uint32_t(2)); });
}
// starters 191479
Value f6791(Value me_49920, Value track3_49921, Value e_49922, Value level2_49923, Value prices_49924) { Globals& G = *now_; 
double n3_49925 = (truthy(get(e_49922, NM(2234), SITE(61211))) ? 1.0 : 3.0); Value time_49926 = ({ const Value t95071[] = {me_49920, track3_49921}; call(G.timeFor_6642, undefined, t95071, uint32_t(2)); }); Value who3_49927 = ({ Obj* t95072 = object(2); copyInto(t95072, me_49920); t95072->put(NM(502), time_49926); Value{t95072}; }); Value P15_49928 = ({ const Value t95073 = element(prices_49924, get(me_49920, NM(495), SITE(61212))); truthy(t95073) ? t95073 : Value(1.0); }); Value all6_49929 = ({ const Value t95078 = ({ const Value t95076 = ({ const Value t95074 = global(NM(50), SITE(61213)); ({ const Value t95075[] = {prices_49924}; invoke(t95074, NM(112), SITE(61214), t95075, uint32_t(1)); }); }); ({ const Value t95077[] = {global(NM(305), SITE(61215))}; invoke(t95076, NM(16), SITE(61216), t95077, uint32_t(1)); }); }); ({ const Value t95079[] = {Value(function(w6792, "", 1, {prices_49924}, 2))}; invoke(t95078, NM(70), SITE(61217), t95079, uint32_t(1)); }); }); Value out10_49931 = Value(array());
Box* m3_49932 = box(Value(0.0));
Value r4_49933 = Value(function(w6795, "r4", 0, {e_49922, Value(reinterpret_cast<uint64_t>(m3_49932), 0)}, 2));
Value q2_49934 = ({ const Value t95081 = get(e_49922, NM(1913), SITE(61218)); !truthy(t95081) ? t95081 : ({ Value t95080 = G.RIVALS_5769; element(t95080, get(e_49922, NM(1913), SITE(61219))); }); });
if (truthy(q2_49934)) {
{
Value l_49939 = element(f5442(who3_49927, track3_49921, listed({get(q2_49934, NM(495), SITE(61220))}), 1.0, level2_49923, r4_49933), 0.0);
if (truthy(({ const Value t95083 = l_49939; !truthy(t95083) ? t95083 : Value(({ Value t95082 = get(l_49939, NM(495), SITE(61221)); equal(t95082, get(q2_49934, NM(495), SITE(61222))); })); }))) {
(void)({ const Value t95084 = out10_49931; ({ const Value t95085[] = {({ Obj* t95086 = object(3); copyInto(t95086, l_49939); t95086->put(NM(80), get(e_49922, NM(1913), SITE(61223))); t95086->put(NM(425), ({ Obj* t95087 = object(3); t95087->put(NM(91), get(q2_49934, NM(126), SITE(61224))); copyInto(t95087, ({ Value t95088 = G.MANNER_6641; element(t95088, get(e_49922, NM(1913), SITE(61225))); })); t95087->put(NM(49), get(({ Value t95089 = G.MEET_5683; element(t95089, get(e_49922, NM(1913), SITE(61226))); }), NM(1291), SITE(61227))); Value{t95087}; })); Value{t95086}; })}; invoke(t95084, NM(2), SITE(61228), t95085, uint32_t(1)); }); });
}
}
}

for (Walk t95090(listed({Value(2.5), Value(8.0)})); t95090.next();) { Value k_49941 = t95090.now();
if (less(lengthOf(out10_49931, SITE(61229)), Value(n3_49925), 0)) {
{
(void)(m3_49932->v = Value((100.0 * num(k_49941))));
(void)({ const Value t95091 = out10_49931; ({ Arr* t95092 = array(1); spread(t95092, ({ const Value t95096 = ({ Value t95095 = ({ const Value t95093 = f6793(k_49941, all6_49929, prices_49924, P15_49928); ({ const Value t95094[] = {Value(function(w6797, "", 1, {out10_49931}, 2))}; invoke(t95093, NM(70), SITE(61230), t95094, uint32_t(1)); }); }); f5442(who3_49927, track3_49921, t95095, (n3_49925 - num(lengthOf(out10_49931, SITE(61231)))), level2_49923, r4_49933); }); ({ const Value t95097[] = {Value(function(w6799, "", 1, {out10_49931}, 2))}; invoke(t95096, NM(70), SITE(61232), t95097, uint32_t(1)); }); })); const Value t95092r = invoke(t95091, NM(2), SITE(61233), t95092->a, uint32_t(t95092->n)); keep(t95092); t95092r; }); });
}
}
}
while (less(lengthOf(out10_49931, SITE(61234)), Value(n3_49925), 0)) {
{
Value o_49946 = element(f5442(who3_49927, track3_49921, Value(array()), 1.0, level2_49923, r4_49933), 0.0);
if (!truthy(({ const Value t95098 = out10_49931; ({ const Value t95099[] = {Value(function(w6801, "", 1, {o_49946}, 2))}; invoke(t95098, NM(73), SITE(61235), t95099, uint32_t(1)); }); }))) {
(void)({ const Value t95100 = out10_49931; ({ const Value t95101[] = {o_49946}; invoke(t95100, NM(2), SITE(61236), t95101, uint32_t(1)); }); });
}
}
}
return out10_49931;
}
// function 195858
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value b_50146 = c[0]; 
return ({ const bool t96085 = !equal(b_50146, G.body2_6733); !t96085 ? Value(t96085) : ({ const Value t96082 = get(b_50146, NM(18), SITE(62310)); ({ const Value t96083[] = {TX(2612), Value(({ Value t96084 = get(get(b_50146, NM(105), SITE(62311)), NM(2577), SITE(62312)); equal(t96084, get(G.S43_6759, NM(2577), SITE(62313))); }))}; invoke(t96082, NM(19), SITE(62314), t96083, uint32_t(2)); }); }); });
}
// chief 24
Value w6933(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// constructor 550
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50521 = c[0]; 
(void)({ const Value t98066 = ({ const Value t98065[] = {el2_50521}; construct(G.Surface_53, t98065, uint32_t(1)); }); set(self, NM(103), t98066, SITE(64494)); t98066; });
(void)({ const Value t98067 = Value(object()); set(self, NM(2691), t98067, SITE(64495)); t98067; });
(void)({ const Value t98068 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98068, SITE(64496)); t98068; });
return self;
}
// nitrous 724
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value t_50601 = c[0]; 
return listed({TX(5267), Value(toStr(Value(std::ceil((num(({ const Value t98231[] = {Value((num(({ const Value t98232 = get(t_50601, NM(908), SITE(64675)); !t98232.none() ? t98232 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98231, uint32_t(1)); })) * 100.0))))), TX(5111), (less(get(t_50601, NM(908), SITE(64678)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64676)) : get(G.C_30, NM(32), SITE(64677))), TX(2917)});
}
// function 959
Value w7066(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50765 = c.fn->held_()[0]; const Value all6_50766 = c.fn->held_()[1];  Value k_50773 = c[0]; 
bool na_50774 = (equal(k_50773, TX(2680)) && equal(get(car3_50765, NM(2058), SITE(64969)), TX(1326))); Value c2_50775 = element(all6_50766, (equal(k_50773, TX(2680)) ? (na_50774 ? TX(1663) : TX(5225)) : k_50773));
if (!truthy(c2_50775)) {
return null;
}
Value o_50776 = ({ Arr* t98646 = array(1); spread(t98646, c2_50775); Value{t98646}; });
(void)({ const Value t98647 = (na_50774 ? TX(5398) : element(G.SIDE_116, k_50773)); put(o_50776, Value(1.0), t98647); t98647; });
return o_50776;
}
// set 1370
Value w7125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51082 = c[0]; Value stock_51083 = c[1]; Value tuned_51084 = c[2]; 
(void)({ const Value t99293 = car3_51082; set(self, NM(1137), t99293, SITE(65591)); t99293; });
(void)({ const Value t99294 = stock_51083; set(self, NM(2703), t99294, SITE(65592)); t99294; });
(void)({ const Value t99295 = tuned_51084; set(self, NM(2086), t99295, SITE(65593)); t99295; });
Value k_51085 = Value(function(w7126, "k", 1, {}, 2)); Value all6_51086 = ({ const Value t99296 = listed({stock_51083, tuned_51084}); ({ const Value t99297[] = {global(NM(332), SITE(65594))}; invoke(t99296, NM(70), SITE(65595), t99297, uint32_t(1)); }); });
(void)({ const Value t99300 = ({ const Value t99298 = all6_51086; ({ const Value t99299[] = {k_51085}; invoke(t99298, NM(16), SITE(65596), t99299, uint32_t(1)); }); }); set(self, NM(2002), t99300, SITE(65597)); t99300; });
(void)({ const Value t99308 = listed({Value((num(({ const Value t99301 = global(NM(14), SITE(65598)); ({ Arr* t99302 = array(1); spread(t99302, ({ const Value t99303 = get(self, NM(2002), SITE(65599)); invoke(t99303, NM(212), SITE(65600), nullptr, uint32_t(0)); })); const Value t99302r = invoke(t99301, NM(130), SITE(65601), t99302->a, uint32_t(t99302->n)); keep(t99302); t99302r; }); })) * 1.15)), Value((num(({ const Value t99304 = global(NM(14), SITE(65602)); ({ Arr* t99305 = array(1); spread(t99305, ({ const Value t99306 = all6_51086; ({ const Value t99307[] = {Value(function(w7128, "", 1, {}, 2))}; invoke(t99306, NM(206), SITE(65603), t99307, uint32_t(1)); }); })); const Value t99305r = invoke(t99304, NM(130), SITE(65604), t99305->a, uint32_t(t99305->n)); keep(t99305); t99305r; }); })) * 1.15))}); set(self, NM(13), t99308, SITE(65605)); t99308; });
(void)({ const Value t99311 = ({ const Value t99309 = global(NM(14), SITE(65606)); ({ Arr* t99310 = array(2); t99310->push(Value((num(get(car3_51082, NM(2005), SITE(65607))) * 1.06))); spread(t99310, (truthy(tuned_51084) ? get(tuned_51084, NM(0), SITE(65608)) : listed({Value(0.0)}))); const Value t99310r = invoke(t99309, NM(130), SITE(65609), t99310->a, uint32_t(t99310->n)); keep(t99310); t99310r; }); }); set(self, NM(2704), t99311, SITE(65610)); t99311; });
(void)({ const bool t99312 = true; set(get(self, NM(103), SITE(65611)), NM(2568), Value(t99312), SITE(65612)); t99312; });
return undefined;
}
// function 1374
Value w7127(const Call& c) { (void)c;   const Value d_51087 = c.fn->held_()[0];  Value n3_51088 = c[0]; Value i_51089 = c[1]; 
return Value((((num(n3_51088) * num(element(get(d_51087, NM(0), SITE(65615)), i_51089))) * M_PI) / 30000.0));
}
// function 2550
Value w7235(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1]; const Value p_51777 = c.fn->held_()[2]; const Value N8_51782 = c.fn->held_()[3]; const Value l_51783 = c.fn->held_()[4]; const Value q2_51785 = c.fn->held_()[5]; const Value m3_51784 = c.fn->held_()[6];  const Value t101008 = listOf(c[0]); Value f3_51792 = element(t101008, 0.0); Value s2_51793 = element(t101008, 1.0); 
Value w_51794 = ({ const Value t101009[] = {add(s2_51793, Value((76.0 * num(({ const Value t101010[] = {f3_51792, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101010, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101009, uint32_t(1)); });
(void)({ const Value t101011 = p_51777; ({ const Value t101012[] = {N8_51782, Value(2.4), add(l_51783, Value(((std::cos(num(w_51794)) * num(q2_51785)) * 0.7))), add(m3_51784, Value(((std::sin(num(w_51794)) * num(q2_51785)) * 0.7))), add(l_51783, Value((std::cos(num(w_51794)) * (num(q2_51785) - 3.0)))), add(m3_51784, Value((std::sin(num(w_51794)) * (num(q2_51785) - 3.0))))}; invoke(t101011, NM(49), SITE(66663), t101012, uint32_t(6)); }); });
return undefined;
}
// snail 4398
Value w7353(const Call& c) { (void)c;     Value p_52577 = c[0]; Value x_52578 = c[1]; Value y_52579 = c[2]; Value h4_52580 = c[3]; Value c2_52581 = c[4]; Value w_52582 = c[5]; 
double q2_52583 = (num(h4_52580) / 2.0);
(void)({ const Value t102880 = p_52577; ({ const Value t102881[] = {Value((num(x_52578) - (q2_52583 * 0.2))), add(y_52579, Value((q2_52583 * 0.15))), Value((q2_52583 * 0.72)), w_52582, c2_52581}; invoke(t102880, NM(48), SITE(67744), t102881, uint32_t(5)); }); });
(void)({ const Value t102882 = p_52577; ({ const Value t102883[] = {Value((num(x_52578) - (q2_52583 * 0.2))), add(y_52579, Value((q2_52583 * 0.15))), Value((q2_52583 * 0.22)), c2_52581}; invoke(t102882, NM(349), SITE(67745), t102883, uint32_t(4)); }); });
(void)({ const Value t102884 = p_52577; ({ const Value t102885[] = {c2_52581, w_52582, Value((num(x_52578) - (q2_52583 * 0.2))), Value((num(y_52579) - (q2_52583 * 0.57))), add(x_52578, Value(q2_52583)), Value((num(y_52579) - (q2_52583 * 0.57))), add(x_52578, Value(q2_52583)), add(y_52579, Value((q2_52583 * 0.05))), add(x_52578, Value((q2_52583 * 0.5))), add(y_52579, Value((q2_52583 * 0.05)))}; invoke(t102884, NM(49), SITE(67746), t102885, uint32_t(10)); }); });
return undefined;
}
// function 4702
Value w7383(const Call& c) { (void)c;   const Value g_52805 = c.fn->held_()[0];  Value s2_52806 = c[0]; 
return ({ const Value t103247 = g_52805; ({ Arr* t103248 = array(1); spread(t103248, s2_52806); const Value t103248r = invoke(t103247, NM(45), SITE(68001), t103248->a, uint32_t(t103248->n)); keep(t103248); t103248r; }); });
}
// hand 4761
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52861 = c[0]; Value py2_52862 = c[1]; Value a2_52863 = c[2]; Value kind3_52864 = c[3]; Value L5_52865 = c[4]; Value w_52866 = c[5]; Value c2_52867 = c[6]; Value t103310 = c[7]; if (t103310.undef()) t103310 = Value(0.0); Value tail4_52868 = t103310; Value t103311 = c[8]; if (t103311.undef()) t103311 = Value(object()); Value o_52869 = t103311; 
Value x_52870 = get(self, NM(7), SITE(68039)); Value T6_52871 = tail4_52868; double h4_52872 = (num(w_52866) / 2.0);
(void)({ const Value t103312 = x_52870; invoke(t103312, NM(35), SITE(68040), nullptr, uint32_t(0)); });
(void)({ const Value t103313 = x_52870; ({ const Value t103314[] = {px3_52861, py2_52862}; invoke(t103313, NM(187), SITE(68041), t103314, uint32_t(2)); }); });
if ((!equal(kind3_52864, TX(4931)) && !truthy(get(o_52869, NM(212), SITE(68042))))) {
{
(void)({ const Value t103315 = x_52870; invoke(t103315, NM(35), SITE(68043), nullptr, uint32_t(0)); });
(void)({ const Value t103316 = x_52870; ({ const Value t103317[] = {Value(1.2), Value(2.2)}; invoke(t103316, NM(187), SITE(68044), t103317, uint32_t(2)); }); });
(void)({ const Value t103318 = x_52870; ({ const Value t103319[] = {a2_52863}; invoke(t103318, NM(279), SITE(68045), t103319, uint32_t(1)); }); });
(void)f7394(x_52870, kind3_52864, T6_52871, h4_52872, L5_52865, w_52866, o_52869);
(void)({ const Value t103320 = TX(4419); set(x_52870, NM(27), t103320, SITE(68046)); t103320; });
(void)({ const Value t103321 = x_52870; invoke(t103321, NM(204), SITE(68047), nullptr, uint32_t(0)); });
(void)({ const Value t103322 = x_52870; invoke(t103322, NM(40), SITE(68048), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103323 = x_52870; ({ const Value t103324[] = {a2_52863}; invoke(t103323, NM(279), SITE(68049), t103324, uint32_t(1)); }); });
if (truthy(get(o_52869, NM(524), SITE(68050)))) {
{
(void)({ const Value t103325 = x_52870; invoke(t103325, NM(35), SITE(68051), nullptr, uint32_t(0)); });
(void)({ const double t103326 = 0.22; set(x_52870, NM(30), Value(t103326), SITE(68052)); t103326; });
(void)({ const double t103327 = (num(w_52866) * 1.2); set(x_52870, NM(290), Value(t103327), SITE(68053)); t103327; });
(void)({ const Value t103328 = TX(225); set(x_52870, NM(303), t103328, SITE(68054)); t103328; });
(void)({ const Value t103329 = get(o_52869, NM(524), SITE(68055)); set(x_52870, NM(289), t103329, SITE(68056)); t103329; });
(void)f7394(x_52870, kind3_52864, T6_52871, h4_52872, L5_52865, w_52866, o_52869);
(void)({ const Value t103330 = x_52870; invoke(t103330, NM(291), SITE(68057), nullptr, uint32_t(0)); });
(void)({ const Value t103331 = x_52870; invoke(t103331, NM(40), SITE(68058), nullptr, uint32_t(0)); });
}
}
(void)f7394(x_52870, kind3_52864, T6_52871, h4_52872, L5_52865, w_52866, o_52869);
(void)({ const Value t103332 = c2_52867; set(x_52870, NM(27), t103332, SITE(68059)); t103332; });
(void)({ const Value t103333 = x_52870; invoke(t103333, NM(204), SITE(68060), nullptr, uint32_t(0)); });
(void)({ const Value t103334 = x_52870; invoke(t103334, NM(40), SITE(68061), nullptr, uint32_t(0)); });
return undefined;
}
// cell 6236
Value w7530(const Call& c) { (void)c; Value self = c.self;    Value p_53575 = c[0]; Value f3_53576 = c[1]; Value c2_53577 = c[2]; 
Value x_53578 = ({ const Value t105555 = self; ({ const Value t105556[] = {f3_53576}; invoke(t105555, NM(477), SITE(69476), t105556, uint32_t(1)); }); }); Value y_53579 = ({ const Value t105557 = self; ({ const Value t105558[] = {f3_53576}; invoke(t105557, NM(560), SITE(69477), t105558, uint32_t(1)); }); });
(void)({ const Value t105559 = p_53575; ({ const Value t105560[] = {listed({Value(((num(x_53578) - 2.6) + 4.0)), Value((num(y_53579) - 22.0)), add(add(x_53578, Value(2.4)), Value(4.0)), Value((num(y_53579) - 24.5)), Value((num(add(x_53578, Value(2.4))) - 4.0)), y_53579, Value(((num(x_53578) - 2.6) - 4.0)), add(y_53579, Value(2.5))})}; invoke(t105559, NM(314), SITE(69478), t105560, uint32_t(1)); }); });
(void)({ const Value t105561 = c2_53577; set(get(p_53575, NM(7), SITE(69479)), NM(27), t105561, SITE(69480)); t105561; });
(void)({ const Value t105562 = get(p_53575, NM(7), SITE(69481)); invoke(t105562, NM(204), SITE(69482), nullptr, uint32_t(0)); });
return undefined;
}
// live 6432
Value w7552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53664 = c[0]; Value S44_53665 = c[1]; Value D11_53666 = c[2]; Value v_53667 = c[3]; 
(void)({ const Value t105842[] = {Value(46.0), Value(function(w7553, "", 2, {v_53667, S44_53665, p_53664, self}, 2))}; call(G.rowOf_175, undefined, t105842, uint32_t(2)); });
(void)({ const Value t105843 = p_53664; ({ const Value t105844[] = {get(v_53667, NM(1110), SITE(69660)), Value(24.0), Value(64.0), Value(30.0), TX(6565), TX(6564), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t105843, NM(2738), SITE(69661), t105844, uint32_t(7)); }); });
(void)({ const Value t105845 = p_53664; ({ const Value t105846[] = {get(v_53667, NM(2739), SITE(69662)), Value(75.0), Value(73.0), Value(8.6), TX(6561), made(SHAPE(1299), {Value(24.0)})}; invoke(t105845, NM(39), SITE(69663), t105846, uint32_t(6)); }); });
(void)({ const Value t105847 = p_53664; ({ const Value t105848[] = {get(v_53667, NM(38), SITE(69664)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t105849 = v_53667; ({ const Value t105850[] = {TX(6565), TX(6566)}; invoke(t105849, NM(190), SITE(69665), t105850, uint32_t(2)); }); }), TX(6564), made(SHAPE(1299), {Value(32.0)})}; invoke(t105847, NM(2738), SITE(69666), t105848, uint32_t(7)); }); });
Value f3_53668 = (truthy(get(v_53667, NM(220), SITE(69668))) ? ({ const Value t105851[] = {get(v_53667, NM(174), SITE(69667)), D11_53666}; call(G.fuel_157, undefined, t105851, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t105852[] = {Value(6.0), Value(function(w7554, "", 2, {p_53664, f3_53668, v_53667}, 2))}; call(G.rowOf_175, undefined, t105852, uint32_t(2)); });
return undefined;
}
// X 6585
Value w7574(const Call& c) { (void)c;     Value f3_53748 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53748))));
}
// function 7038
Value w7623(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_53982 = c.fn->held_()[0]; const Value f3_53984 = c.fn->held_()[1];  Value q2_53985 = c[0]; Value i_53986 = c[1]; 
(void)({ const Value t106688 = (truthy(get(q2_53985, NM(61), SITE(70304))) ? listed({Value(({ double t106680 = ({ Value t106679 = get(q2_53985, NM(302), SITE(70287)); (num(t106679) - num(get(q2_53985, NM(7), SITE(70288)))); }); (t106680 / num(get(q2_53985, NM(152), SITE(70289)))); })), Value(({ double t106682 = ({ Value t106681 = get(q2_53985, NM(186), SITE(70290)); (num(t106681) - num(get(q2_53985, NM(8), SITE(70291)))); }); (t106682 / num(get(q2_53985, NM(152), SITE(70292)))); })), Value(({ Value t106683 = get(q2_53985, NM(61), SITE(70293)); (num(t106683) / num(get(q2_53985, NM(152), SITE(70294)))); }))}) : (truthy(get(self, NM(15), SITE(70303))) ? listed({get(get(self, NM(846), SITE(70295)), NM(7), SITE(70296)), get(get(self, NM(846), SITE(70297)), NM(8), SITE(70298)), Value(({ double t106687 = (num(get(get(self, NM(846), SITE(70299)), NM(61), SITE(70300))) * 1.17); (t106687 * num(({ const Value t106686 = ({ Value t106685 = G.CLEAN_180; element(t106685, ({ const Value t106684[] = {get(get(self, NM(1137), SITE(70301)), NM(495), SITE(70302))}; call(G.bodyOf_127, undefined, t106684, uint32_t(1)); })); }); truthy(t106686) ? t106686 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t106688, SITE(70305)); t106688; });
(void)({ const Value t106689 = x_53982; invoke(t106689, NM(35), SITE(70306), nullptr, uint32_t(0)); });
if (truthy(get(q2_53985, NM(61), SITE(70307)))) {
{
(void)({ const Value t106690 = x_53982; invoke(t106690, NM(119), SITE(70308), nullptr, uint32_t(0)); });
(void)({ const Value t106691 = x_53982; ({ const Value t106692[] = {get(q2_53985, NM(302), SITE(70309)), get(q2_53985, NM(186), SITE(70310)), get(q2_53985, NM(61), SITE(70311)), Value(0.0), Value(G.TAU2_135)}; invoke(t106691, NM(275), SITE(70312), t106692, uint32_t(5)); }); });
(void)({ const Value t106693 = x_53982; invoke(t106693, NM(121), SITE(70313), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106694 = x_53982; ({ const Value t106695[] = {get(q2_53985, NM(7), SITE(70314)), get(q2_53985, NM(8), SITE(70315))}; invoke(t106694, NM(187), SITE(70316), t106695, uint32_t(2)); }); });
(void)({ const Value t106696 = x_53982; ({ const Value t106697[] = {get(q2_53985, NM(152), SITE(70317)), get(q2_53985, NM(152), SITE(70318))}; invoke(t106696, NM(188), SITE(70319), t106697, uint32_t(2)); }); });
(void)({ const Value t106698[] = {get(q2_53985, NM(152), SITE(70320)), i_53986}; call(f3_53984, undefined, t106698, uint32_t(2)); });
(void)({ const Value t106699 = x_53982; invoke(t106699, NM(40), SITE(70321), nullptr, uint32_t(0)); });
return undefined;
}
// M 7518
Value w7673(const Call& c) { (void)c;     Value x_54244 = c[0]; Value y_54245 = c[1]; Value r4_54246 = c[2]; Value o_54247 = c[3]; 
return ({ Obj* t107347 = object(5); t107347->put(NM(152), TX(5460)); t107347->put(NM(7), x_54244); t107347->put(NM(8), y_54245); t107347->put(NM(61), r4_54246); copyInto(t107347, o_54247); Value{t107347}; });
}
// num 7545
Value w7678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54275 = c[0]; Value x_54276 = c[1]; Value y_54277 = c[2]; Value h4_54278 = c[3]; Value c2_54279 = c[4]; Value t107372 = c[5]; if (t107372.undef()) t107372 = G.DIN2_199; Value st6_54280 = t107372; 
return Value((({ double t107375 = (num(h4_54278) * num(get(self, NM(2774), SITE(71050)))); (t107375 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107373 = self; ({ const Value t107374[] = {s2_54275, x_54276, y_54277, h4_54278, c2_54279, st6_54280}; invoke(t107373, NM(2731), SITE(71049), t107374, uint32_t(6)); }); }); (1.0); })));
}
// a2 7867
Value f7708(double f3_54415) { Globals& G = *now_; 
return ({ const Value t107616[] = {({ const Value t107617[] = {Value((-140.0)), Value(140.0), ({ const Value t107618[] = {Value(f3_54415)}; call(G.clamp3_188, undefined, t107618, uint32_t(1)); })}; call(G.mix2_189, undefined, t107617, uint32_t(3)); })}; call(G.rad_190, undefined, t107616, uint32_t(1)); });
}
// function 8010
Value w7722(const Call& c) { (void)c;     Value c2_54456 = c[0]; 
return Value((!truthy(get(c2_54456, NM(150), SITE(71324))) && (equal(get(c2_54456, NM(152), SITE(71325)), TX(5461)) || equal(get(c2_54456, NM(152), SITE(71326)), TX(54)))));
}
// function 8018
Value w7730(const Call& c) { (void)c;     Value c2_54468 = c[0]; 
Value a2_54469 = (truthy(get(c2_54468, NM(476), SITE(71362))) ? Value((num(element(get(c2_54468, NM(476), SITE(71358)), 0.0)) / 2.0)) : (truthy(get(c2_54468, NM(4), SITE(71361))) ? Value((num(get(c2_54468, NM(4), SITE(71359))) / 2.0)) : ({ const Value t107731 = get(c2_54468, NM(61), SITE(71360)); truthy(t107731) ? t107731 : Value(0.0); }))); Value b_54470 = (truthy(get(c2_54468, NM(476), SITE(71375))) ? Value((num(element(get(c2_54468, NM(476), SITE(71363)), 1.0)) / 2.0)) : (truthy(get(c2_54468, NM(4), SITE(71374))) ? Value((num(get(c2_54468, NM(140), SITE(71364))) / 2.0)) : (truthy(({ const Value t107738 = ({ const Value t107733 = get(c2_54468, NM(294), SITE(71366)); !truthy(t107733) ? t107733 : get(c2_54468, NM(60), SITE(71367)); }); !truthy(t107738) ? t107738 : Value(less(({ const Value t107734 = global(NM(14), SITE(71368)); ({ Arr* t107735 = array(1); spread(t107735, ({ const Value t107736 = get(c2_54468, NM(60), SITE(71369)); ({ const Value t107737[] = {get(global(NM(14), SITE(71370)), NM(1799), SITE(71371))}; invoke(t107736, NM(16), SITE(71372), t107737, uint32_t(1)); }); })); const Value t107735r = invoke(t107734, NM(130), SITE(71373), t107735->a, uint32_t(t107735->n)); keep(t107735); t107735r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t107732 = get(c2_54468, NM(61), SITE(71365)); truthy(t107732) ? t107732 : Value(0.0); }))));
return listed({Value((num(get(c2_54468, NM(7), SITE(71376))) - num(a2_54469))), add(get(c2_54468, NM(7), SITE(71377)), a2_54469), Value((num(get(c2_54468, NM(8), SITE(71378))) - num(b_54470))), ({ Value t107740 = get(c2_54468, NM(8), SITE(71379)); add(t107740, (truthy(get(c2_54468, NM(4), SITE(71383))) ? Value((num(get(c2_54468, NM(140), SITE(71380))) / 2.0)) : (truthy(get(c2_54468, NM(476), SITE(71382))) ? b_54470 : ({ const Value t107739 = get(c2_54468, NM(61), SITE(71381)); truthy(t107739) ? t107739 : Value(0.0); })))); })});
}
// under 8030
Value w7733(const Call& c) { Globals& G = *now_; (void)c;     Value i_54476 = c[0]; Value x_54477 = c[1]; Value r4_54478 = c[2]; Value tilt2_54479 = c[3]; 
double y_54480 = INFINITY;
for (Walk t107749(({ const Value t107751[] = {i_54476}; call(G.large_227, undefined, t107751, uint32_t(1)); })); t107749.next();) { const Value t107750 = listOf(t107749.now()); Value a2_54481 = element(t107750, 0.0); Value b_54482 = element(t107750, 1.0); Value q2_54483 = element(t107750, 2.0); Value a0_54484 = element(t107750, 3.0); Value a1_54485 = element(t107750, 4.0);
{ double j_54486 = 0.0;
for (; (j_54486 <= 16.0); (j_54486 = (j_54486 + 1.0))) {
{
Value g_54487 = ({ const Value t107753[] = {({ const Value t107754[] = {a0_54484, a1_54485, Value((j_54486 / 16.0))}; call(G.mix2_189, undefined, t107754, uint32_t(3)); })}; call(G.rad_190, undefined, t107753, uint32_t(1)); }); double X_54488 = (num(add(a2_54481, Value(((std::cos(num(g_54487)) * num(q2_54483)) * 0.8)))) - num(x_54477)); double Y_54489 = ((num(b_54482) - ((std::sin(num(g_54487)) * num(q2_54483)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54488)), r4_54478, 0)) {
(void)(y_54480 = ({ double t107755 = y_54480; Jmin(t107755, (Y_54489 - (num(tilt2_54479) * std::sqrt(((num(r4_54478) * num(r4_54478)) - (X_54488 * X_54488)))))); }));
}
}
} }
}
return Value(y_54480);
}
// step 9769
Value w7908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55189 = c[0]; Value dt_55190 = c[1]; Value t109536 = c[2]; if (t109536.undef()) t109536 = Value(object()); Value o_55191 = t109536; 
if ((less(dt_55190, Value(0.004), 1) && less(dt_55190, Value(0.2), 0))) {
(void)({ const Value t109541 = ({ Value t109540 = ({ const Value t109537 = get(self, NM(1164), SITE(72965)); truthy(t109537) ? t109537 : Value((1.0 / 60.0)); }); add(t109540, Value((({ Value t109539 = dt_55190; (num(t109539) - num(({ const Value t109538 = get(self, NM(1164), SITE(72966)); truthy(t109538) ? t109538 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1164), t109541, SITE(72967)); t109541; });
}
(void)({ const Value t109542 = t_55189; set(self, NM(174), t109542, SITE(72968)); t109542; });
(void)(dt_55190 = ({ const Value t109543[] = {dt_55190, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109543, uint32_t(3)); }));
Value vel_55192 = ({ const Value t109545 = get(t_55189, NM(1519), SITE(72969)); !t109545.none() ? t109545 : Value((num(({ const Value t109544 = get(t_55189, NM(1991), SITE(72970)); truthy(t109544) ? t109544 : Value(0.0); })) / 3.6)); }); Value want_55193 = ({ const Value t109547 = ({ Value t109546 = G.HOW_330; element(t109546, get(G.set_325, NM(2857), SITE(72971))); }); !t109547.none() ? t109547 : Value(1.0); }); double q2_55194 = (equal(get(self, NM(2582), SITE(72974)), null) ? 0.0 : ({ Value t109548 = get(t_55189, NM(174), SITE(72972)); (num(t109548) - num(get(self, NM(2582), SITE(72973)))); })); bool fresh5_55195 = (((equal(get(self, NM(2582), SITE(72975)), null) || (q2_55194 < 0.0)) || (q2_55194 > 2.5)) || (std::fabs((num(vel_55192) - num(get(self, NM(429), SITE(72976))))) > ((60.0 * Jmax(q2_55194, 0.02)) + 4.0)));
(void)({ const Value t109549 = get(t_55189, NM(174), SITE(72977)); set(self, NM(2582), t109549, SITE(72978)); t109549; });
if ((equal(get(self, NM(152), SITE(72979)), null) || fresh5_55195)) {
(void)({ const Value t109550 = want_55193; set(self, NM(152), t109550, SITE(72980)); t109550; });
} else {
{
(void)({ const Value t109551 = self; const Value t109553 = get(t109551, NM(152), SITE(72981)); const Value t109554 = add(t109553, Value(({ double t109555 = (num(want_55193) - num(get(self, NM(152), SITE(72982)))); (t109555 * (1.0 - std::exp(((-num(dt_55190)) * 3.0)))); }))); set(t109551, NM(152), t109554, SITE(72983)); t109554; });
if ((std::fabs((num(get(self, NM(152), SITE(72984))) - num(want_55193))) < 0.004)) {
(void)({ const Value t109556 = want_55193; set(self, NM(152), t109556, SITE(72985)); t109556; });
}
}
}
Value k_55196 = get(self, NM(152), SITE(72986));
if (!truthy(k_55196)) {
{
(void)({ const Value t109557 = vel_55192; set(self, NM(429), t109557, SITE(72987)); t109557; });
Value l_55226 = get(self, NM(2582), SITE(72988));
(void)({ const Value t109558 = self; invoke(t109558, NM(2858), SITE(72989), nullptr, uint32_t(0)); });
(void)({ const Value t109559 = l_55226; set(self, NM(2582), t109559, SITE(72990)); t109559; });
(void)({ const Value t109560 = vel_55192; set(self, NM(296), t109560, SITE(72991)); t109560; });
return self;
}
}
(void)({ const bool t109561 = true; set(self, NM(220), Value(t109561), SITE(72992)); t109561; });
Value a2_55197 = (fresh5_55195 ? Value(0.0) : ((q2_55194 > 0.0001) ? ({ const Value t109562[] = {Value(({ double t109563 = ((num(vel_55192) - num(get(self, NM(429), SITE(72993)))) / q2_55194); (t109563 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109562, uint32_t(3)); }) : ({ const Value t109564 = get(self, NM(60), SITE(72994)); truthy(t109564) ? t109564 : Value(0.0); }))); double v_55198 = std::fabs(num(vel_55192)); double dir_55199 = (less(vel_55192, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109565 = vel_55192; set(self, NM(429), t109565, SITE(72995)); t109565; });
(void)({ const Value t109566 = a2_55197; set(self, NM(60), t109566, SITE(72996)); t109566; });
(void)({ const Value t109567 = vel_55192; set(self, NM(296), t109567, SITE(72997)); t109567; });
const Value t109568 = self; needObject(t109568); Value P15_55200 = get(t109568, NM(876), SITE(72998)); Value B14_55201 = get(t109568, NM(365), SITE(72999)); Value L5_55202 = get(t109568, NM(207), SITE(73000)); Value N8_55203 = get(t109568, NM(529), SITE(73001)); Value S44_55204 = get(t109568, NM(846), SITE(73002));
double wheel6_55205 = (num(({ const Value t109569 = get(t_55189, NM(2773), SITE(73003)); truthy(t109569) ? t109569 : Value(0.0); })) / 3.6); Value turn8_55206 = ({ const Value t109570[] = {Value((((wheel6_55205 - v_55198) - 0.8) / (3.0 + (v_55198 * 0.25))))}; call(G.clamp4_264, undefined, t109570, uint32_t(1)); });
(void)({ const Value t109571 = self; const Value t109573 = get(t109571, NM(412), SITE(73004)); const Value t109574 = add(t109573, Value(({ double t109575 = (num(turn8_55206) - num(get(self, NM(412), SITE(73005)))); (t109575 * (1.0 - std::exp(((-num(dt_55190)) * 7.0)))); }))); set(t109571, NM(412), t109574, SITE(73006)); t109574; });
bool wrecked2_55207 = (equal(get(t_55189, NM(1912), SITE(73007)), Value(5.0)) && less(get(t_55189, NM(1911), SITE(73008)), Value(0.0), 1));
double nos_55208 = (less(({ const Value t109576 = get(t_55189, NM(2288), SITE(73009)); truthy(t109576) ? t109576 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55209 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55197))))); double way4_55210 = (wrecked2_55207 ? 0.0 : ({ Value t109578 = ({ const Value t109577[] = {a2_55197}; call(G.place_335, undefined, t109577, uint32_t(1)); }); (num(t109578) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73010)))))); }));
if (fresh5_55195) {
{
(void)({ const double t109584 = ({ const double t109583 = ({ const double t109582 = ({ const double t109581 = ({ const double t109580 = ({ const double t109579 = 0.0; set(S44_55204, NM(296), Value(t109579), SITE(73011)); t109579; }); set(N8_55203, NM(296), Value(t109580), SITE(73012)); t109580; }); set(L5_55202, NM(296), Value(t109581), SITE(73013)); t109581; }); set(B14_55201, NM(296), Value(t109582), SITE(73014)); t109582; }); set(P15_55200, NM(296), Value(t109583), SITE(73015)); t109583; }); set(P15_55200, NM(7), Value(t109584), SITE(73016)); t109584; });
(void)({ const double t109586 = ({ const double t109585 = nos_55208; set(S44_55204, NM(7), Value(t109585), SITE(73017)); t109585; }); set(N8_55203, NM(7), Value(t109586), SITE(73018)); t109586; });
(void)({ const Value t109587 = turn8_55206; set(self, NM(412), t109587, SITE(73019)); t109587; });
(void)({ const double t109588 = 9.0; set(self, NM(1236), Value(t109588), SITE(73020)); t109588; });
(void)({ const Value t109589 = get(o_55191, NM(590), SITE(73021)); set(self, NM(590), t109589, SITE(73022)); t109589; });
(void)({ const double t109590 = 0.0; set(get(self, NM(117), SITE(73023)), NM(82), Value(t109590), SITE(73024)); t109590; });
}
}
(void)({ const Value t109591[] = {P15_55200, Value(way4_55210), Value(w_55209), dt_55190}; call(G.spring_334, undefined, t109591, uint32_t(4)); });
(void)({ const Value t109592[] = {N8_55203, Value(nos_55208), Value(7.0), dt_55190}; call(G.spring_334, undefined, t109592, uint32_t(4)); });
(void)({ const Value t109593[] = {S44_55204, Value(nos_55208), Value(1.3), dt_55190}; call(G.spring_334, undefined, t109593, uint32_t(4)); });
(void)({ const Value t109596 = ({ const Value t109594[] = {Value(({ Value t109595 = get(N8_55203, NM(7), SITE(73025)); (num(t109595) - num(get(S44_55204, NM(7), SITE(73026)))); }))}; call(G.clamp4_264, undefined, t109594, uint32_t(1)); }); set(self, NM(2), t109596, SITE(73027)); t109596; });
Value fast_55211 = ({ const Value t109597[] = {Value(v_55198), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t109597, uint32_t(3)); }); double ahead3_55212 = (equal(get(o_55191, NM(1134), SITE(73028)), Value(false)) ? 0.0 : 1.0); double to2_55213 = ({ double t109599 = (3.6 * num(fast_55211)); (t109599 - (1.6 * (1.0 - num(({ const Value t109598[] = {Value(v_55198), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t109598, uint32_t(3)); }))))); }); double lead_55214 = ((((-0.06) * num(fast_55211)) * dir_55199) * ahead3_55212);
if (fresh5_55195) {
{
(void)({ const double t109600 = to2_55213; set(B14_55201, NM(7), Value(t109600), SITE(73029)); t109600; });
(void)({ const double t109601 = lead_55214; set(L5_55202, NM(7), Value(t109601), SITE(73030)); t109601; });
}
}
(void)({ const Value t109602[] = {B14_55201, Value(to2_55213), Value(1.6), dt_55190}; call(G.spring_334, undefined, t109602, uint32_t(4)); });
(void)({ const Value t109603[] = {L5_55202, Value(lead_55214), Value(1.1), dt_55190}; call(G.spring_334, undefined, t109603, uint32_t(4)); });
(void)({ const double t109605 = (num(({ Value t109604 = get(B14_55201, NM(7), SITE(73031)); add(t109604, Value((2.2 * num(get(N8_55203, NM(7), SITE(73032)))))); })) * num(k_55196)); set(self, NM(158), Value(t109605), SITE(73033)); t109605; });
(void)({ const double t109606 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73034))))); set(self, NM(57), Value(t109606), SITE(73035)); t109606; });
Value at19_55215 = ({ const Value t109607 = get(o_55191, NM(81), SITE(73036)); !t109607.none() ? t109607 : Value(0.34); }); double low9_55216 = ({ double t109609 = G.LOW_331; Jmax(t109609, Jmin(num(at19_55215), num(add(({ const Value t109608 = get(o_55191, NM(148), SITE(73037)); truthy(t109608) ? t109608 : Value(0.0); }), Value(0.02))))); }); double high4_55217 = Jmax(num(at19_55215), ({ double t109611 = G.HIGH_332; Jmin(t109611, (1.0 - num(({ const Value t109610 = get(o_55191, NM(149), SITE(73038)); truthy(t109610) ? t109610 : Value(0.0); })))); }));
Value x_55218 = add(at19_55215, Value((num(({ Value t109613 = ({ Value t109612 = get(P15_55200, NM(7), SITE(73039)); add(t109612, get(L5_55202, NM(7), SITE(73040))); }); add(t109613, Value((0.035 * num(get(self, NM(2), SITE(73041)))))); })) * num(k_55196))));
double soft9_55219 = 0.05;
if (less(x_55218, Value((low9_55216 + soft9_55219)), 0)) {
(void)(x_55218 = Value((low9_55216 + (soft9_55219 * std::exp((((num(x_55218) - low9_55216) - soft9_55219) / soft9_55219))))));
}
if (less(x_55218, Value((high4_55217 - soft9_55219)), 1)) {
(void)(x_55218 = Value((high4_55217 - (soft9_55219 * std::exp((((high4_55217 - soft9_55219) - num(x_55218)) / soft9_55219))))));
}
double near15_55220 = ((less(at19_55215, Value((low9_55216 + soft9_55219)), 0) || less(at19_55215, Value((high4_55217 - soft9_55219)), 1)) ? 0.0 : (num(x_55218) - num(at19_55215)));
(void)({ const Value t109618 = (fresh5_55195 ? Value(near15_55220) : ({ Value t109617 = get(self, NM(124), SITE(73042)); add(t109617, ({ const Value t109614[] = {Value((near15_55220 - num(get(self, NM(124), SITE(73043))))), Value(({ double t109615 = (-G.MOST2_333); (t109615 * num(dt_55190)); })), Value(({ double t109616 = G.MOST2_333; (t109616 * num(dt_55190)); }))}; call(G.clamp4_264, undefined, t109614, uint32_t(3)); })); })); set(self, NM(124), t109618, SITE(73044)); t109618; });
(void)({ const Value t109619 = self; const Value t109621 = get(t109619, NM(2860), SITE(73045)); const Value t109622 = add(t109621, Value(({ Value t109623 = dt_55190; (num(t109623) * (8.0 + (5.0 * num(fast_55211)))); }))); set(t109619, NM(2860), t109622, SITE(73046)); t109622; });
Value rough_55221 = ({ const Value t109624 = get(o_55191, NM(92), SITE(73047)); !t109624.none() ? t109624 : Value(0.2); }); Value sh4_55222 = (truthy(({ const Value t109625[] = {TX(1564)}; call(G.lively_327, undefined, t109625, uint32_t(1)); })) ? k_55196 : Value(0.0)); double amp_55223 = ({ double t109637 = ({ double t109632 = ({ double t109628 = ({ double t109627 = (1.5 * num(sh4_55222)); (t109627 * num(({ const Value t109626[] = {Value(v_55198), Value((46.0 - (14.0 * num(rough_55221)))), Value(86.0)}; call(G.ease_267, undefined, t109626, uint32_t(3)); }))); }); (t109628 * (0.55 + (0.75 * num(rough_55221)))); }); (t109632 + ({ double t109631 = ({ double t109629 = (0.5 * num(sh4_55222)); (t109629 * num(get(N8_55203, NM(7), SITE(73048)))); }); (t109631 * num(({ const Value t109630[] = {Value(v_55198), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t109630, uint32_t(3)); }))); })); }); (t109637 + ({ double t109636 = ({ double t109634 = (1.7 * num(sh4_55222)); (t109634 * num(({ const Value t109633 = get(o_55191, NM(640), SITE(73049)); truthy(t109633) ? t109633 : Value(0.0); }))); }); (t109636 * num(({ const Value t109635[] = {Value(v_55198), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t109635, uint32_t(3)); }))); })); });
if (({ Value t109638 = get(o_55191, NM(590), SITE(73050)); !equal(t109638, get(self, NM(590), SITE(73051))); })) {
{
(void)({ const Value t109639 = get(o_55191, NM(590), SITE(73052)); set(self, NM(590), t109639, SITE(73053)); t109639; });
if ((v_55198 > 12.0)) {
(void)({ const Value t109640 = self; ({ const Value t109641[] = {Value(1.1)}; invoke(t109640, NM(1070), SITE(73054), t109641, uint32_t(1)); }); });
}
}
}
(void)({ const Value t109642 = self; const Value t109644 = get(t109642, NM(1236), SITE(73055)); const Value t109645 = add(t109644, dt_55190); set(t109642, NM(1236), t109645, SITE(73056)); t109645; });
double kn_55224 = (truthy(({ const Value t109649 = sh4_55222; !truthy(t109649) ? t109649 : Value(less(get(self, NM(1236), SITE(73060)), Value(0.3), 0)); })) ? ({ double t109648 = ({ double t109647 = (num(get(self, NM(2859), SITE(73057))) * num(sh4_55222)); (t109647 * std::sin(({ double t109646 = (G.TAU5_316 * 7.0); (t109646 * num(get(self, NM(1236), SITE(73058)))); }))); }); (t109648 * std::exp(((-num(get(self, NM(1236), SITE(73059)))) / 0.055))); }) : 0.0);
(void)({ const Value t109652 = ({ const Value t109650[] = {Value((((amp_55223 * num(({ const Value t109651[] = {Value(3.0), Value(1.0), get(self, NM(2860), SITE(73061))}; call(G.noise_269, undefined, t109651, uint32_t(3)); }))) * 1.25) + kn_55224)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t109650, uint32_t(3)); }); set(self, NM(558), t109652, SITE(73062)); t109652; });
(void)({ const double t109654 = (((amp_55223 * 0.5) * num(({ const Value t109653[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2860), SITE(73063))) * 0.9))}; call(G.noise_269, undefined, t109653, uint32_t(3)); }))) - (kn_55224 * 0.4)); set(self, NM(557), Value(t109654), SITE(73064)); t109654; });
double bl_55225 = (truthy(({ const Value t109655[] = {TX(6826)}; call(G.lively_327, undefined, t109655, uint32_t(1)); })) ? Jmin(1.3, num(k_55196)) : 0.0);
(void)({ const double t109660 = (bl_55225 * ({ Value t109659 = ({ const Value t109656[] = {Value(v_55198), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t109656, uint32_t(3)); }); Jmax(num(t109659), ({ double t109658 = (0.85 * num(get(N8_55203, NM(7), SITE(73065)))); (t109658 * num(({ const Value t109657[] = {Value(v_55198), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t109657, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t109660), SITE(73066)); t109660; });
(void)({ const double t109662 = (truthy(bl_55225) ? ({ double t109661 = (0.07 * num(k_55196)); (t109661 * (1.0 + (0.7 * num(get(N8_55203, NM(7), SITE(73067)))))); }) : 0.0); set(self, NM(1579), Value(t109662), SITE(73068)); t109662; });
(void)({ const Value t109665 = ({ const Value t109663 = self; ({ const Value t109664[] = {Value(Jmax(v_55198, wheel6_55205)), get(o_55191, NM(61), SITE(73069))}; invoke(t109663, NM(1580), SITE(73070), t109664, uint32_t(2)); }); }); set(self, NM(448), t109665, SITE(73071)); t109665; });
(void)({ const Value t109668 = ({ const Value t109666 = self; ({ const Value t109667[] = {Value(v_55198), get(o_55191, NM(61), SITE(73072))}; invoke(t109666, NM(1580), SITE(73073), t109667, uint32_t(2)); }); }); set(self, NM(723), t109668, SITE(73074)); t109668; });
{ Value i_55227 = lengthOf(get(self, NM(117), SITE(73075)), SITE(73076));
for (; truthy(({ const double t109670 = num(i_55227); i_55227 = Value((t109670 - 1.0)); t109670; })); ) {
{
Value l_55228 = ({ Value t109671 = get(self, NM(117), SITE(73077)); element(t109671, i_55227); });
(void)({ const Value t109672 = l_55228; const Value t109674 = get(t109672, NM(174), SITE(73078)); const Value t109675 = add(t109674, dt_55190); set(t109672, NM(174), t109675, SITE(73079)); t109675; });
(void)({ const Value t109676 = l_55228; const Value t109678 = get(t109676, NM(2862), SITE(73080)); const double t109679 = (num(t109678) * std::exp(((-num(dt_55190)) * 1.5))); set(t109676, NM(2862), Value(t109679), SITE(73081)); t109679; });
(void)({ const Value t109680 = l_55228; const Value t109682 = get(t109680, NM(850), SITE(73082)); const Value t109683 = add(t109682, Value(({ double t109684 = ((-1.6) - num(get(l_55228, NM(850), SITE(73083)))); (t109684 * (1.0 - std::exp(((-num(dt_55190)) * 1.8)))); }))); set(t109680, NM(850), t109683, SITE(73084)); t109683; });
(void)({ const Value t109685 = l_55228; const Value t109687 = get(t109685, NM(477), SITE(73085)); const Value t109688 = add(t109687, Value(({ Value t109689 = get(l_55228, NM(2862), SITE(73086)); (num(t109689) * num(dt_55190)); }))); set(t109685, NM(477), t109688, SITE(73087)); t109688; });
(void)({ const Value t109690 = l_55228; const Value t109692 = get(t109690, NM(542), SITE(73088)); const Value t109693 = add(t109692, Value(({ double t109697 = ({ Value t109694 = get(l_55228, NM(850), SITE(73089)); (num(t109694) * num(dt_55190)); }); (t109697 + ({ double t109696 = (std::sin(num(({ double t109695 = (num(get(l_55228, NM(174), SITE(73090))) * 9.0); add(Value(t109695), get(l_55228, NM(60), SITE(73091))); }))) * 0.6); (t109696 * num(dt_55190)); })); }))); set(t109690, NM(542), t109693, SITE(73092)); t109693; });
(void)({ const Value t109698 = l_55228; const Value t109700 = get(t109698, NM(60), SITE(73093)); const Value t109701 = add(t109700, Value(({ Value t109702 = get(l_55228, NM(4), SITE(73094)); (num(t109702) * num(dt_55190)); }))); set(t109698, NM(60), t109701, SITE(73095)); t109701; });
if ((({ Value t109703 = get(l_55228, NM(174), SITE(73096)); less(t109703, get(l_55228, NM(101), SITE(73097)), 1); }) || (less(get(l_55228, NM(542), SITE(73098)), Value(0.02), 0) && less(get(l_55228, NM(174), SITE(73099)), Value(0.3), 1)))) {
(void)({ const Value t109704 = get(self, NM(117), SITE(73100)); ({ const Value t109705[] = {i_55227, Value(1.0)}; invoke(t109704, NM(526), SITE(73101), t109705, uint32_t(2)); }); });
}
}
} }
return self;
}
// fields 9995
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55349 = c[0]; 
Value q2_55350 = ({ const Value t109887[] = {Value(std::fabs(num(get(K2_55349, NM(296), SITE(73272))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t109887, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73273))) || less(q2_55350, Value(0.02), 0))) {
return undefined;
}
const Value t109888 = K2_55349; needObject(t109888); Value c2_55351 = get(t109888, NM(186), SITE(73274)); Value f3_55352 = get(t109888, NM(116), SITE(73275)); Value dz_55353 = get(t109888, NM(587), SITE(73276)); Value PX_55354 = get(t109888, NM(592), SITE(73277)); Value PY_55355 = get(t109888, NM(593), SITE(73278)); Value world_55356 = get(t109888, NM(500), SITE(73279)); Value s2_55357 = get(t109888, NM(103), SITE(73280)); Value L5_55358 = get(t109888, NM(207), SITE(73281)); Value css12_55359 = get(t109888, NM(555), SITE(73282)); Value mixc18_55360 = get(t109888, NM(556), SITE(73283)); Value right2_55361 = get(t109888, NM(595), SITE(73284)); Value box11_55362 = get(t109888, NM(476), SITE(73285)); Value here3_55363 = get(t109888, NM(501), SITE(73286)); Value R6_55364 = ({ Value t109889 = get(K2_55349, NM(646), SITE(73287)); element(t109889, get(here3_55363, NM(650), SITE(73288))); });
if (truthy(({ const Value t109891 = get(R6_55364, NM(487), SITE(73289)); truthy(t109891) ? t109891 : ({ const Value t109890 = get(K2_55349, NM(1592), SITE(73290)); !truthy(t109890) ? t109890 : Value(less(get(L5_55358, NM(576), SITE(73291)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55365 = ({ const Value t109892 = K2_55349; ({ const Value t109893[] = {({ const Value t109894 = L5_55358; ({ const Value t109895[] = {({ const Value t109896 = K2_55349; ({ const Value t109897[] = {({ const Value t109900 = ({ const Value t109898 = K2_55349; ({ const Value t109899[] = {get(R6_55364, NM(1529), SITE(73292))}; invoke(t109898, NM(219), SITE(73293), t109899, uint32_t(1)); }); }); truthy(t109900) ? t109900 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t109896, NM(628), SITE(73294), t109897, uint32_t(1)); }); })}; invoke(t109894, NM(193), SITE(73295), t109895, uint32_t(1)); }); })}; invoke(t109892, NM(584), SITE(73296), t109893, uint32_t(1)); }); }); double sm_55366 = (std::fabs(num(get(K2_55349, NM(296), SITE(73297)))) * 0.034); Value z0_55367 = add(get(K2_55349, NM(1593), SITE(73298)), Value(2.2)); Value cx_55368 = ({ const Value t109901[] = {s2_55357, Value(1000000000.0)}; call(PX_55354, undefined, t109901, uint32_t(2)); });
for (Walk t109902(listed({Value(0.0), Value(1.0)})); t109902.next();) { Value two11_55369 = t109902.now();
{
(void)({ const Value t109903 = c2_55351; invoke(t109903, NM(119), SITE(73299), nullptr, uint32_t(0)); });
{ Value e_55370 = two11_55369;
for (; less(e_55370, Value(8.0), 0); (void)(e_55370 = add(e_55370, Value(2.0)))) {
{
Value z_55371 = ({ Value t109906 = add(z0_55367, Value((num(e_55370) * 1.9))); add(t109906, Value((({ Value t109905 = e_55370; (num(t109905) * num(e_55370)); }) * 0.12))); }); double gap3_55372 = (5.3 + (num(e_55370) * 0.9)); double k_55373 = (num(add(z_55371, dz_55353)) / num(f3_55352)); double a2_55374 = (num(s2_55357) - ((num(cx_55368) - num(get(box11_55362, NM(7), SITE(73300)))) * k_55373)); Value b_55375 = add(s2_55357, Value(((num(right2_55361) - num(cx_55368)) * k_55373)));
{ double i_55376 = (std::floor(((a2_55374 - sm_55366) / gap3_55372)) - 1.0);
for (; ({ double t109908 = (i_55376 * gap3_55372); less(Value(t109908), add(b_55375, Value(sm_55366)), 0); }); (i_55376 = (i_55376 + 1.0))) {
{
Value r4_55377 = ({ const Value t109909[] = {get(world_55356, NM(492), SITE(73301)), add(Value(1580.0), e_55370), Value(i_55376)}; call(G.hash_268, undefined, t109909, uint32_t(3)); });
if (less(r4_55377, Value(0.66), 1)) {
continue;
}
double X_55378 = (({ double t109910 = i_55376; (t109910 + (num(r4_55377) / 0.66)); }) * gap3_55372); double l_55379 = (0.3 + (sm_55366 * (0.5 + (0.8 * num(({ const Value t109911[] = {get(world_55356, NM(492), SITE(73302)), add(Value(1590.0), e_55370), Value(i_55376)}; call(G.hash_268, undefined, t109911, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55376, 5.0)) && !truthy(({ const Value t109912 = self; ({ const Value t109913[] = {K2_55349, Value(X_55378)}; invoke(t109912, NM(137), SITE(73303), t109913, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t109914 = c2_55351; ({ const Value t109915[] = {({ const Value t109916[] = {Value((X_55378 - l_55379)), z_55371}; call(PX_55354, undefined, t109916, uint32_t(2)); }), ({ const Value t109917[] = {({ const Value t109918 = world_55356; ({ const Value t109919[] = {Value((X_55378 - l_55379))}; invoke(t109918, NM(42), SITE(73304), t109919, uint32_t(1)); }); }), z_55371}; call(PY_55355, undefined, t109917, uint32_t(2)); })}; invoke(t109914, NM(326), SITE(73305), t109915, uint32_t(2)); }); });
(void)({ const Value t109920 = c2_55351; ({ const Value t109921[] = {({ const Value t109922[] = {Value((X_55378 + l_55379)), z_55371}; call(PX_55354, undefined, t109922, uint32_t(2)); }), ({ const Value t109923[] = {({ const Value t109924 = world_55356; ({ const Value t109925[] = {Value((X_55378 + l_55379))}; invoke(t109924, NM(42), SITE(73306), t109925, uint32_t(1)); }); }), z_55371}; call(PY_55355, undefined, t109923, uint32_t(2)); })}; invoke(t109920, NM(276), SITE(73307), t109921, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109930 = ({ const Value t109926[] = {(truthy(two11_55369) ? ({ const Value t109927[] = {leaf4_55365, G.WHITE_319, Value((0.16 * num(get(L5_55358, NM(576), SITE(73308)))))}; call(mixc18_55360, undefined, t109927, uint32_t(3)); }) : ({ const Value t109928[] = {leaf4_55365, G.BLACK_318, Value(0.45)}; call(mixc18_55360, undefined, t109928, uint32_t(3)); })), Value(({ double t109929 = ((truthy(two11_55369) ? 0.34 : 0.5) * num(q2_55350)); (t109929 * (0.35 + (0.65 * num(get(L5_55358, NM(576), SITE(73309)))))); }))}; call(css12_55359, undefined, t109926, uint32_t(2)); }); set(c2_55351, NM(289), t109930, SITE(73310)); t109930; });
(void)({ const double t109931 = 1.2; set(c2_55351, NM(290), Value(t109931), SITE(73311)); t109931; });
(void)({ const Value t109932 = c2_55351; invoke(t109932, NM(291), SITE(73312), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over 11729
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56190 = c[0]; 
(void)({ const Value t111465 = P15_56190; ({ const Value t111466[] = {({ const Value t111467[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111467, uint32_t(5)); }), TX(119)}; invoke(t111465, NM(129), SITE(74003), t111466, uint32_t(2)); }); });
return undefined;
}
// lamps 14127
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56604 = c[0]; 
(void)({ Value t113954 = ({ const Value t113953[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t113953, uint32_t(4)); }); f97(P16_56604, t113954, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113955 = P16_56604; ({ const Value t113956[] = {TX(143), ({ const Value t113957[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t113957, uint32_t(4)); })}; invoke(t113955, NM(133), SITE(74724), t113956, uint32_t(2)); }); });
return undefined;
}
// first 15626
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56909 = c[0]; 
(void)({ const Value t115738 = P15_56909; ({ const Value t115739[] = {TX(7220), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t115738, NM(116), SITE(75364), t115739, uint32_t(3)); }); });
(void)({ const Value t115740 = P15_56909; ({ const Value t115741[] = {TX(7221), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t115740, NM(116), SITE(75365), t115741, uint32_t(3)); }); });
(void)({ const Value t115742 = P15_56909; ({ const Value t115743[] = {({ const Value t115744[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115744, uint32_t(5)); }), TX(165)}; invoke(t115742, NM(129), SITE(75366), t115743, uint32_t(2)); }); });
(void)({ const Value t115745 = P15_56909; ({ const Value t115746[] = {({ const Value t115747[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115747, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115745, NM(135), SITE(75367), t115746, uint32_t(4)); }); });
return undefined;
}
// function 16262
Value w8451(const Call& c) { (void)c;     Value v_57039 = c[0]; 
return Value((std::fabs(num(get(v_57039, NM(7), SITE(75550)))) > 0.01));
}
// front 16348
Value w8460(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57076 = c[0]; 
Value B14_57077 = ({ const Value t116523[] = {G.S0_583, TX(7286)}; call(G.hull_578, undefined, t116523, uint32_t(2)); });
(void)({ const Value t116524 = P15_57076; ({ const Value t116525[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116524, NM(150), SITE(75602), t116525, uint32_t(3)); }); });
(void)({ const Value t116526 = P15_57076; ({ const Value t116527[] = {({ const Value t116528[] = {TX(7287)}; call(G.m_577, undefined, t116528, uint32_t(1)); }), TX(70)}; invoke(t116526, NM(116), SITE(75603), t116527, uint32_t(2)); }); });
(void)({ const Value t116529 = P15_57076; ({ const Value t116530[] = {B14_57077}; invoke(t116529, NM(116), SITE(75604), t116530, uint32_t(1)); }); });
(void)({ const Value t116531[] = {P15_57076, B14_57077, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116531, uint32_t(6)); });
(void)({ const Value t116532 = P15_57076; ({ const Value t116533[] = {({ const Value t116534[] = {TX(7288)}; call(G.m_577, undefined, t116534, uint32_t(1)); }), TX(70)}; invoke(t116532, NM(116), SITE(75605), t116533, uint32_t(2)); }); });
(void)({ const Value t116535 = P15_57076; ({ const Value t116536[] = {({ const Value t116537[] = {TX(7289)}; call(G.m_577, undefined, t116537, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116535, NM(127), SITE(75606), t116536, uint32_t(4)); }); });
(void)({ const Value t116538 = P15_57076; ({ const Value t116539[] = {({ const Value t116540[] = {TX(7290)}; call(G.s_576, undefined, t116540, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116538, NM(128), SITE(75607), t116539, uint32_t(4)); }); });
(void)({ const Value t116541 = P15_57076; ({ const Value t116542[] = {({ const Value t116543[] = {TX(7291)}; call(G.s_576, undefined, t116543, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116541, NM(135), SITE(75608), t116542, uint32_t(4)); }); });
(void)({ const Value t116544 = P15_57076; ({ const Value t116545[] = {({ const Value t116546[] = {TX(7292)}; call(G.s_576, undefined, t116546, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116544, NM(128), SITE(75609), t116545, uint32_t(4)); }); });
Value K2_57078 = ({ const Value t116547[] = {TX(7293)}; call(G.m_577, undefined, t116547, uint32_t(1)); });
(void)({ const Value t116548 = P15_57076; ({ const Value t116549[] = {K2_57078, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116548, NM(127), SITE(75610), t116549, uint32_t(4)); }); });
(void)({ const Value t116550 = P15_57076; ({ const Value t116551[] = {({ const Value t116552[] = {TX(7294)}; call(G.s_576, undefined, t116552, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116550, NM(128), SITE(75611), t116551, uint32_t(4)); }); });
Value T6_57079 = ({ const Value t116553[] = {TX(7295)}; call(G.m_577, undefined, t116553, uint32_t(1)); });
(void)({ const Value t116554 = P15_57076; ({ const Value t116555[] = {T6_57079}; invoke(t116554, NM(116), SITE(75612), t116555, uint32_t(1)); }); });
(void)({ const Value t116556 = P15_57076; ({ const Value t116557[] = {T6_57079, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116556, NM(127), SITE(75613), t116557, uint32_t(4)); }); });
(void)({ const Value t116558 = P15_57076; ({ const Value t116559[] = {({ const Value t116560[] = {TX(7296)}; call(G.s_576, undefined, t116560, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116558, NM(128), SITE(75614), t116559, uint32_t(4)); }); });
(void)({ const Value t116561 = P15_57076; ({ const Value t116562[] = {({ const Value t116563[] = {TX(7297)}; call(G.m_577, undefined, t116563, uint32_t(1)); }), TX(70)}; invoke(t116561, NM(116), SITE(75615), t116562, uint32_t(2)); }); });
(void)({ const Value t116564 = P15_57076; ({ const Value t116565[] = {({ const Value t116566[] = {TX(7298)}; call(G.m_577, undefined, t116566, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116564, NM(116), SITE(75616), t116565, uint32_t(3)); }); });
Value G22_57080 = ({ const Value t116567[] = {TX(7299)}; call(G.m_577, undefined, t116567, uint32_t(1)); });
(void)({ const Value t116568 = P15_57076; ({ const Value t116569[] = {G22_57080, TX(70)}; invoke(t116568, NM(116), SITE(75617), t116569, uint32_t(2)); }); });
(void)({ const Value t116570 = P15_57076; ({ const Value t116571[] = {G22_57080, Value(0.5), TX(123), Value(0.8)}; invoke(t116570, NM(117), SITE(75618), t116571, uint32_t(4)); }); });
(void)({ const Value t116572 = P15_57076; ({ const Value t116573[] = {({ const Value t116574[] = {TX(7300)}; call(G.m_577, undefined, t116574, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116572, NM(116), SITE(75619), t116573, uint32_t(2)); }); });
for (Walk t116575(listed({Value(12.2), Value(24.4), Value(36.6)})); t116575.next();) { Value x_57082 = t116575.now();
(void)({ const Value t116576 = P15_57076; ({ const Value t116577[] = {({ const Value t116578[] = {glue({Value((num(x_57082) - 0.7)), TX(1), Value((60.2 + (num(x_57082) * 0.03))), TX(7301), add(x_57082, Value(0.7)), TX(1), Value((60.2 + (num(x_57082) * 0.03))), TX(7301), add(x_57082, Value(0.7)), TX(1), Value((75.0 + (num(x_57082) * 0.03))), TX(7301), Value((num(x_57082) - 0.7)), TX(1), Value((75.0 + (num(x_57082) * 0.03))), TX(7302)})}; call(G.s_576, undefined, t116578, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116576, NM(129), SITE(75620), t116577, uint32_t(2)); }); });
}
(void)({ const Value t116579 = P15_57076; ({ const Value t116580[] = {TX(7303), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t116579, NM(117), SITE(75621), t116580, uint32_t(4)); }); });
(void)({ const Value t116581 = P15_57076; ({ const Value t116582[] = {({ const Value t116583[] = {TX(7304)}; call(G.s_576, undefined, t116583, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t116581, NM(117), SITE(75622), t116582, uint32_t(4)); }); });
for (Walk t116584(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t116584.next();) { Value x_57083 = t116584.now();
for (Walk t116585(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t116585.next();) { Value y_57084 = t116585.now();
(void)({ const Value t116586 = P15_57076; ({ const Value t116587[] = {glue({TX(89), Value((num(x_57083) - 4.0)), TX(1), add(y_57084, Value((num(x_57083) * 0.03))), TX(69), add(x_57083, Value(4.0)), TX(1), add(y_57084, Value((num(x_57083) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t116586, NM(128), SITE(75623), t116587, uint32_t(4)); }); });
}
}
(void)({ const Value t116588 = P15_57076; ({ const Value t116589[] = {TX(143), TX(7305), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116588, NM(133), SITE(75624), t116589, uint32_t(3)); }); });
(void)({ const Value t116590 = P15_57076; ({ const Value t116591[] = {TX(143), TX(7306), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116590, NM(133), SITE(75625), t116591, uint32_t(3)); }); });
{ double x_57085 = 49.2;
for (; (x_57085 < 56.0); (void)(x_57085 = (x_57085 + 1.4))) {
(void)({ const Value t116593 = P15_57076; ({ const Value t116594[] = {glue({TX(89), Value(x_57085), TX(7307), Value(x_57085), TX(7308), Value(x_57085), TX(7309), Value(x_57085), TX(7310)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t116593, NM(128), SITE(75626), t116594, uint32_t(4)); }); });
} }
(void)({ const Value t116595 = P15_57076; ({ const Value t116596[] = {({ const Value t116597[] = {TX(7311)}; call(G.s_576, undefined, t116597, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t116595, NM(129), SITE(75627), t116596, uint32_t(2)); }); });
(void)({ const Value t116598 = P15_57076; ({ const Value t116599[] = {({ const Value t116600[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t116600, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t116598, NM(129), SITE(75628), t116599, uint32_t(2)); }); });
(void)({ const Value t116601 = P15_57076; ({ const Value t116602[] = {TX(117), ({ const Value t116603[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t116603, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t116601, NM(133), SITE(75629), t116602, uint32_t(3)); }); });
(void)({ const Value t116604 = P15_57076; ({ const Value t116605[] = {({ const Value t116606[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t116606, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t116604, NM(128), SITE(75630), t116605, uint32_t(4)); }); });
(void)({ const Value t116607 = P15_57076; ({ const Value t116608[] = {TX(7016), TX(7312)}; invoke(t116607, NM(133), SITE(75631), t116608, uint32_t(2)); }); });
(void)({ const Value t116609 = P15_57076; ({ const Value t116610[] = {({ const Value t116611[] = {TX(7313)}; call(G.s_576, undefined, t116611, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116609, NM(128), SITE(75632), t116610, uint32_t(4)); }); });
(void)({ const Value t116612 = P15_57076; ({ const Value t116613[] = {({ const Value t116614[] = {TX(7314)}; call(G.s_576, undefined, t116614, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116612, NM(135), SITE(75633), t116613, uint32_t(4)); }); });
(void)({ const Value t116615 = P15_57076; ({ const Value t116616[] = {({ const Value t116617[] = {TX(7315)}; call(G.s_576, undefined, t116617, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t116615, NM(135), SITE(75634), t116616, uint32_t(4)); }); });
(void)({ const Value t116618 = P15_57076; ({ const Value t116619[] = {TX(143), ({ const Value t116620[] = {TX(7316)}; call(G.s_576, undefined, t116620, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t116618, NM(133), SITE(75635), t116619, uint32_t(3)); }); });
(void)({ const Value t116621 = P15_57076; ({ const Value t116622[] = {({ const Value t116623[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116623, uint32_t(4)); }), TX(70)}; invoke(t116621, NM(129), SITE(75636), t116622, uint32_t(2)); }); });
(void)({ const Value t116624 = P15_57076; ({ const Value t116625[] = {({ const Value t116626[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116626, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t116624, NM(128), SITE(75637), t116625, uint32_t(4)); }); });
(void)({ const Value t116627 = P15_57076; ({ const Value t116628[] = {TX(117), ({ const Value t116629[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t116629, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t116627, NM(133), SITE(75638), t116628, uint32_t(3)); }); });
(void)({ const Value t116630 = P15_57076; ({ const Value t116631[] = {({ const Value t116632[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t116632, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t116630, NM(128), SITE(75639), t116631, uint32_t(4)); }); });
(void)({ const Value t116633 = P15_57076; ({ const Value t116634[] = {TX(7317), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t116633, NM(128), SITE(75640), t116634, uint32_t(4)); }); });
Value L5_57081 = ({ const Value t116635[] = {TX(7318)}; call(G.m_577, undefined, t116635, uint32_t(1)); });
(void)({ const Value t116636 = P15_57076; ({ const Value t116637[] = {L5_57081, TX(70)}; invoke(t116636, NM(116), SITE(75641), t116637, uint32_t(2)); }); });
(void)({ const Value t116638 = P15_57076; ({ const Value t116639[] = {L5_57081, Value(0.5), TX(123), Value(0.8)}; invoke(t116638, NM(117), SITE(75642), t116639, uint32_t(4)); }); });
for (Walk t116640(listed({Value(31.8), Value(35.4), Value(39.0)})); t116640.next();) { Value y_57086 = t116640.now();
(void)({ const Value t116641 = P15_57076; ({ const Value t116642[] = {({ const Value t116643[] = {glue({Value(((-55.0) + ((num(y_57086) - 31.0) * 0.3))), TX(1), add(y_57086, Value(1.0)), TX(160), y_57086, TX(67), Value((55.0 - ((num(y_57086) - 31.0) * 0.3))), TX(1), add(y_57086, Value(1.0))})}; call(G.s_576, undefined, t116643, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t116641, NM(117), SITE(75643), t116642, uint32_t(4)); }); });
}
{ double x_57087 = 0.0;
for (; (x_57087 < 55.0); (void)(x_57087 = (x_57087 + 9.3))) {
(void)({ const Value t116645 = P15_57076; ({ const Value t116646[] = {glue({TX(89), Value(x_57087), TX(7319), Value(x_57087), TX(7320)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t116645, NM(128), SITE(75644), t116646, uint32_t(4)); }); });
} }
(void)({ const Value t116647 = P15_57076; ({ const Value t116648[] = {({ const Value t116649[] = {TX(7321)}; call(G.m_577, undefined, t116649, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t116647, NM(127), SITE(75645), t116648, uint32_t(4)); }); });
(void)({ const Value t116650 = P15_57076; ({ const Value t116651[] = {({ const Value t116652[] = {TX(7322)}; call(G.s_576, undefined, t116652, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t116650, NM(117), SITE(75646), t116651, uint32_t(4)); }); });
(void)({ const Value t116653 = P15_57076; ({ const Value t116654[] = {({ const Value t116655[] = {TX(7323)}; call(G.m_577, undefined, t116655, uint32_t(1)); }), TX(119)}; invoke(t116653, NM(116), SITE(75647), t116654, uint32_t(2)); }); });
return undefined;
}
// curve 25408
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58080 = c[0]; Value shut3_58081 = c[1]; 
Value n3_58082 = lengthOf(a2_58080, SITE(77670));

Value d_58086 = glue({TX(89), ({ const Value t121809[] = {element(element(a2_58080, 0.0), 0.0)}; call(G.R_733, undefined, t121809, uint32_t(1)); }), TX(1), ({ const Value t121810[] = {element(element(a2_58080, 0.0), 1.0)}; call(G.R_733, undefined, t121810, uint32_t(1)); })});
{ double i_58095 = 0.0;
for (; ({ double t121812 = i_58095; less(Value(t121812), (truthy(shut3_58081) ? n3_58082 : Value((num(n3_58082) - 1.0))), 0); }); (i_58095 = (i_58095 + 1.0))) {
{
Value p_58096 = f8694(Value(i_58095), shut3_58081, a2_58080, n3_58082); Value q2_58097 = f8694(Value((i_58095 + 1.0)), shut3_58081, a2_58080, n3_58082); double l_58098 = (f8695(p_58096, q2_58097) / 3.0); Value s2_58099 = f8696(Value(i_58095), shut3_58081, n3_58082, a2_58080); Value t_58100 = f8696(({ const double t121813 = Jmod((i_58095 + 1.0), num(n3_58082)); truthy(t121813) ? Value(t121813) : (truthy(shut3_58081) ? Value(0.0) : n3_58082); }), shut3_58081, n3_58082, a2_58080);
Value c2_58101 = (truthy(s2_58099) ? listed({({ Value t121814 = element(p_58096, 0.0); add(t121814, Value((num(element(s2_58099, 0.0)) * l_58098))); }), ({ Value t121815 = element(p_58096, 1.0); add(t121815, Value((num(element(s2_58099, 1.0)) * l_58098))); })}) : listed({({ Value t121817 = element(p_58096, 0.0); add(t121817, Value((({ Value t121816 = element(q2_58097, 0.0); (num(t121816) - num(element(p_58096, 0.0))); }) / 3.0))); }), ({ Value t121819 = element(p_58096, 1.0); add(t121819, Value((({ Value t121818 = element(q2_58097, 1.0); (num(t121818) - num(element(p_58096, 1.0))); }) / 3.0))); })})); Value e_58102 = (truthy(t_58100) ? listed({Value(({ Value t121820 = element(q2_58097, 0.0); (num(t121820) - (num(element(t_58100, 0.0)) * l_58098)); })), Value(({ Value t121821 = element(q2_58097, 1.0); (num(t121821) - (num(element(t_58100, 1.0)) * l_58098)); }))}) : listed({Value(({ Value t121823 = element(q2_58097, 0.0); (num(t121823) - (({ Value t121822 = element(q2_58097, 0.0); (num(t121822) - num(element(p_58096, 0.0))); }) / 3.0)); })), Value(({ Value t121825 = element(q2_58097, 1.0); (num(t121825) - (({ Value t121824 = element(q2_58097, 1.0); (num(t121824) - num(element(p_58096, 1.0))); }) / 3.0)); }))}));
(void)(d_58086 = ({ Value t121835 = d_58086; add(t121835, (truthy(({ const Value t121834 = element(p_58096, 2.0); !truthy(t121834) ? t121834 : element(q2_58097, 2.0); })) ? glue({TX(69), ({ const Value t121826[] = {element(q2_58097, 0.0)}; call(G.R_733, undefined, t121826, uint32_t(1)); }), TX(1), ({ const Value t121827[] = {element(q2_58097, 1.0)}; call(G.R_733, undefined, t121827, uint32_t(1)); })}) : glue({TX(124), ({ const Value t121828[] = {element(c2_58101, 0.0)}; call(G.R_733, undefined, t121828, uint32_t(1)); }), TX(1), ({ const Value t121829[] = {element(c2_58101, 1.0)}; call(G.R_733, undefined, t121829, uint32_t(1)); }), TX(67), ({ const Value t121830[] = {element(e_58102, 0.0)}; call(G.R_733, undefined, t121830, uint32_t(1)); }), TX(1), ({ const Value t121831[] = {element(e_58102, 1.0)}; call(G.R_733, undefined, t121831, uint32_t(1)); }), TX(67), ({ const Value t121832[] = {element(q2_58097, 0.0)}; call(G.R_733, undefined, t121832, uint32_t(1)); }), TX(1), ({ const Value t121833[] = {element(q2_58097, 1.0)}; call(G.R_733, undefined, t121833, uint32_t(1)); })}))); }));
}
} }
return ({ Value t121836 = d_58086; add(t121836, (truthy(shut3_58081) ? TX(91) : TX(2))); });
}
// front 26515
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58383 = c[0]; 
(void)({ const Value t124119 = P15_58383; ({ const Value t124120[] = {({ const Value t124121[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124121, uint32_t(4)); }), TX(70)}; invoke(t124119, NM(116), SITE(78414), t124120, uint32_t(2)); }); });
(void)({ const Value t124122 = P15_58383; ({ const Value t124123[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124122, NM(150), SITE(78415), t124123, uint32_t(3)); }); });
(void)({ const Value t124124 = P15_58383; ({ const Value t124125[] = {({ const Value t124126[] = {TX(8603)}; call(G.half_737, undefined, t124126, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124124, NM(127), SITE(78416), t124125, uint32_t(4)); }); });
(void)({ const Value t124127[] = {P15_58383, ({ const Value t124128[] = {G.E59f_768}; call(G.half_737, undefined, t124128, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124127, uint32_t(6)); });
(void)({ const Value t124129[] = {P15_58383, ({ const Value t124130[] = {TX(8604)}; call(G.half_737, undefined, t124130, uint32_t(1)); }), ({ const Value t124131[] = {TX(8605)}; call(G.half_737, undefined, t124131, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124129, uint32_t(5)); });
(void)({ const Value t124132 = P15_58383; ({ const Value t124133[] = {({ const Value t124134[] = {TX(8606)}; call(G.run2_740, undefined, t124134, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124132, NM(117), SITE(78417), t124133, uint32_t(4)); }); });
(void)({ const Value t124135 = P15_58383; ({ const Value t124136[] = {({ const Value t124137[] = {TX(8607)}; call(G.run2_740, undefined, t124137, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124135, NM(117), SITE(78418), t124136, uint32_t(4)); }); });
(void)({ const Value t124138 = P15_58383; ({ const Value t124139[] = {({ const Value t124140[] = {TX(8608)}; call(G.half_737, undefined, t124140, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124138, NM(127), SITE(78419), t124139, uint32_t(4)); }); });
(void)({ const Value t124141 = P15_58383; ({ const Value t124142[] = {({ const Value t124143[] = {TX(8609)}; call(G.run2_740, undefined, t124143, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124141, NM(128), SITE(78420), t124142, uint32_t(4)); }); });
(void)({ const Value t124144 = P15_58383; ({ const Value t124145[] = {({ const Value t124146[] = {TX(8610)}; call(G.run2_740, undefined, t124146, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124144, NM(128), SITE(78421), t124145, uint32_t(4)); }); });
(void)({ const Value t124147 = P15_58383; ({ const Value t124148[] = {({ const Value t124149[] = {TX(8611)}; call(G.shut_739, undefined, t124149, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124147, NM(135), SITE(78422), t124148, uint32_t(4)); }); });
(void)({ const Value t124150 = P15_58383; ({ const Value t124151[] = {({ const Value t124152[] = {TX(8612)}; call(G.arch_738, undefined, t124152, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124150, NM(117), SITE(78423), t124151, uint32_t(4)); }); });
(void)({ const Value t124153 = P15_58383; ({ const Value t124154[] = {({ const Value t124155[] = {TX(8613)}; call(G.half_737, undefined, t124155, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124153, NM(116), SITE(78424), t124154, uint32_t(3)); }); });
Value o_58384 = TX(8614);
(void)({ const Value t124156 = P15_58383; ({ const Value t124157[] = {({ const Value t124158[] = {o_58384}; call(G.shut_739, undefined, t124158, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124156, NM(129), SITE(78425), t124157, uint32_t(3)); }); });
(void)({ const Value t124159 = P15_58383; ({ const Value t124160[] = {TX(7016), ({ const Value t124161[] = {TX(8615)}; call(G.shut_739, undefined, t124161, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124159, NM(133), SITE(78426), t124160, uint32_t(3)); }); });
(void)({ const Value t124162 = P15_58383; ({ const Value t124163[] = {TX(117), ({ const Value t124164[] = {TX(8616)}; call(G.shut_739, undefined, t124164, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124162, NM(133), SITE(78427), t124163, uint32_t(3)); }); });
(void)({ const Value t124165 = P15_58383; ({ const Value t124166[] = {({ const Value t124167[] = {TX(8616)}; call(G.shut_739, undefined, t124167, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124165, NM(135), SITE(78428), t124166, uint32_t(4)); }); });
(void)({ const Value t124168 = P15_58383; ({ const Value t124169[] = {TX(143), ({ const Value t124170[] = {TX(8617)}; call(G.shut_739, undefined, t124170, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124168, NM(133), SITE(78429), t124169, uint32_t(3)); }); });
for (Walk t124171(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124171.next();) { Value x_58385 = t124171.now();
(void)({ const Value t124172 = P15_58383; ({ const Value t124173[] = {glue({TX(89), x_58385, TX(8618)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124172, NM(128), SITE(78430), t124173, uint32_t(4)); }); });
}
(void)({ const Value t124174 = P15_58383; ({ const Value t124175[] = {({ const Value t124176[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124176, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124174, NM(128), SITE(78431), t124175, uint32_t(4)); }); });
for (Walk t124177(listed({Value(36.0), Value(39.6)})); t124177.next();) { Value x_58386 = t124177.now();
(void)({ const Value t124178 = P15_58383; ({ const Value t124179[] = {glue({TX(89), x_58386, TX(8619), Value((less(x_58386, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124178, NM(128), SITE(78432), t124179, uint32_t(4)); }); });
}
(void)({ const Value t124180 = P15_58383; ({ const Value t124181[] = {({ const Value t124182[] = {TX(8620)}; call(G.half_737, undefined, t124182, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124180, NM(127), SITE(78433), t124181, uint32_t(4)); }); });
(void)({ const Value t124183 = P15_58383; ({ const Value t124184[] = {({ const Value t124185[] = {TX(8621)}; call(G.arch_738, undefined, t124185, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124183, NM(117), SITE(78434), t124184, uint32_t(4)); }); });
for (Walk t124186(listed({Value(53.6), Value(50.4), Value(47.0)})); t124186.next();) { Value y_58387 = t124186.now();
(void)({ const Value t124187 = P15_58383; ({ const Value t124188[] = {({ const Value t124189[] = {glue({TX(8481), y_58387, TX(8622), y_58387, TX(8598), Value((num(y_58387) - 1.0))})}; call(G.arch_738, undefined, t124189, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124187, NM(117), SITE(78435), t124188, uint32_t(4)); }); });
}
(void)({ const Value t124190 = P15_58383; ({ const Value t124191[] = {({ const Value t124192[] = {TX(8623)}; call(G.half_737, undefined, t124192, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124190, NM(127), SITE(78436), t124191, uint32_t(4)); }); });
(void)({ const Value t124193 = P15_58383; ({ const Value t124194[] = {({ const Value t124195[] = {TX(8623)}; call(G.half_737, undefined, t124195, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124193, NM(117), SITE(78437), t124194, uint32_t(4)); }); });
(void)({ const Value t124196 = P15_58383; ({ const Value t124197[] = {TX(8624), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124196, NM(117), SITE(78438), t124197, uint32_t(4)); }); });
(void)({ const Value t124198 = P15_58383; ({ const Value t124199[] = {({ const Value t124200[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124200, uint32_t(3)); }), TX(281)}; invoke(t124198, NM(129), SITE(78439), t124199, uint32_t(2)); }); });
(void)({ const Value t124201 = P15_58383; ({ const Value t124202[] = {({ const Value t124203[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124203, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t124201, NM(135), SITE(78440), t124202, uint32_t(4)); }); });
(void)({ const Value t124204 = P15_58383; ({ const Value t124205[] = {({ const Value t124206[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124206, uint32_t(3)); }), TX(70)}; invoke(t124204, NM(129), SITE(78441), t124205, uint32_t(2)); }); });
(void)({ const Value t124207 = P15_58383; ({ const Value t124208[] = {({ const Value t124209[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124209, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124207, NM(129), SITE(78442), t124208, uint32_t(2)); }); });
(void)({ const Value t124210 = P15_58383; ({ const Value t124211[] = {({ const Value t124212[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124212, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124210, NM(135), SITE(78443), t124211, uint32_t(4)); }); });
(void)({ const Value t124213 = P15_58383; ({ const Value t124214[] = {TX(8625), Value(0.25), TX(119), Value(0.5)}; invoke(t124213, NM(128), SITE(78444), t124214, uint32_t(4)); }); });
(void)({ const Value t124215 = P15_58383; ({ const Value t124216[] = {({ const Value t124217[] = {TX(8626)}; call(G.shut_739, undefined, t124217, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124215, NM(135), SITE(78445), t124216, uint32_t(4)); }); });
(void)({ const Value t124218 = P15_58383; ({ const Value t124219[] = {({ const Value t124220[] = {TX(8626)}; call(G.shut_739, undefined, t124220, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124218, NM(128), SITE(78446), t124219, uint32_t(4)); }); });
(void)({ const Value t124221 = P15_58383; ({ const Value t124222[] = {({ const Value t124223[] = {TX(8627)}; call(G.half_737, undefined, t124223, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124221, NM(127), SITE(78447), t124222, uint32_t(4)); }); });
(void)({ const Value t124224 = P15_58383; ({ const Value t124225[] = {({ const Value t124226[] = {TX(8628)}; call(G.arch_738, undefined, t124226, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124224, NM(117), SITE(78448), t124225, uint32_t(4)); }); });
(void)({ const Value t124227 = P15_58383; ({ const Value t124228[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124227, NM(136), SITE(78449), t124228, uint32_t(4)); }); });
(void)({ const Value t124229 = P15_58383; ({ const Value t124230[] = {({ const Value t124231[] = {TX(8629)}; call(G.run2_740, undefined, t124231, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124229, NM(128), SITE(78450), t124230, uint32_t(4)); }); });
return undefined;
}
// function 27550
Value w8812(const Call& c) { (void)c;   const Value b_58644 = c.fn->held_()[0]; const Value y_58645 = c.fn->held_()[1]; const Value r4_58647 = c.fn->held_()[2]; const double Z7_58649 = num(c.fn->held_()[3]);  Value __58650 = c[0]; Value n3_58651 = c[1]; 
return listed({add(b_58644, Value(0.4)), add(y_58645, Value(((std::sin(((num(n3_58651) / 6.0) * M_PI)) * num(r4_58647)) * 0.94))), Value((Z7_58649 + ((std::cos(((num(n3_58651) / 6.0) * M_PI)) * num(r4_58647)) * 0.94)))});
}
// draw 32231
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59807 = c[0]; 
(void)({ const Value t133252 = P15_59807; ({ const Value t133253[] = {({ const Value t133254[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133254, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133252, NM(117), SITE(81911), t133253, uint32_t(4)); }); });
(void)({ const Value t133255 = P15_59807; ({ const Value t133256[] = {({ const Value t133257[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133257, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133255, NM(117), SITE(81912), t133256, uint32_t(4)); }); });
(void)({ const Value t133258 = P15_59807; ({ const Value t133259[] = {({ const Value t133260[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133260, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133258, NM(117), SITE(81913), t133259, uint32_t(4)); }); });
(void)({ const Value t133261 = P15_59807; ({ const Value t133262[] = {({ const Value t133263[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133263, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133261, NM(117), SITE(81914), t133262, uint32_t(4)); }); });
{ double i_59808 = 0.0;
for (; (i_59808 < 48.0); (i_59808 = (i_59808 + 1.0))) {
{
double a2_59809 = (i_59808 * 0.131); double r4_59810 = (18.9 + (Jmod(i_59808, 3.0) * 0.4));
(void)({ const Value t133265 = P15_59807; ({ const Value t133266[] = {glue({TX(89), ({ const Value t133267 = Value((r4_59810 * std::cos(a2_59809))); ({ const Value t133268[] = {Value(2.0)}; invoke(t133267, NM(437), SITE(81915), t133268, uint32_t(1)); }); }), TX(1), ({ const Value t133269 = Value((r4_59810 * std::sin(a2_59809))); ({ const Value t133270[] = {Value(2.0)}; invoke(t133269, NM(437), SITE(81916), t133270, uint32_t(1)); }); }), TX(69), ({ const Value t133271 = Value((r4_59810 * std::cos((a2_59809 + 0.1)))); ({ const Value t133272[] = {Value(2.0)}; invoke(t133271, NM(437), SITE(81917), t133272, uint32_t(1)); }); }), TX(1), ({ const Value t133273 = Value((r4_59810 * std::sin((a2_59809 + 0.1)))); ({ const Value t133274[] = {Value(2.0)}; invoke(t133273, NM(437), SITE(81918), t133274, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133265, NM(117), SITE(81919), t133266, uint32_t(4)); }); });
}
} }
for (Walk t133275(listed({Value(3.0), Value(177.0), Value(270.0)})); t133275.next();) { Value a2_59811 = t133275.now();
{
double c2_59812 = std::cos(((num(a2_59811) * M_PI) / 180.0)); double s2_59813 = std::sin(((num(a2_59811) * M_PI) / 180.0)); Value S44_59815 = glue({TX(89), f9022(Value(4.0), 3.4, c2_59812, s2_59813), TX(69), f9022(Value(12.0), 2.0, c2_59812, s2_59813), TX(69), f9022(Value(16.4), 1.7, c2_59812, s2_59813), TX(69), f9022(Value(18.3), 3.0, c2_59812, s2_59813), TX(69), f9022(Value(18.3), (-3.0), c2_59812, s2_59813), TX(69), f9022(Value(16.4), (-1.7), c2_59812, s2_59813), TX(69), f9022(Value(12.0), (-2.0), c2_59812, s2_59813), TX(69), f9022(Value(4.0), (-3.4), c2_59812, s2_59813), TX(91)});
(void)({ const Value t133276 = P15_59807; ({ const Value t133277[] = {S44_59815, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133276, NM(116), SITE(81920), t133277, uint32_t(2)); }); });
(void)({ const Value t133278 = P15_59807; ({ const Value t133279[] = {S44_59815, Value(0.3), TX(123), Value(0.6)}; invoke(t133278, NM(117), SITE(81921), t133279, uint32_t(4)); }); });
(void)({ const Value t133280 = P15_59807; ({ const Value t133281[] = {glue({TX(89), f9022(Value(6.0), 2.7, c2_59812, s2_59813), TX(69), f9022(Value(12.0), 1.65, c2_59812, s2_59813), TX(69), f9022(Value(16.4), 1.35, c2_59812, s2_59813)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133280, NM(117), SITE(81922), t133281, uint32_t(4)); }); });
for (Walk t133282(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133282.next();) { const Value t133283 = listOf(t133282.now()); Value r4_59818 = element(t133283, 0.0); Value q2_59819 = element(t133283, 1.0);
{
const Value t133288 = listOf(({ const Value t133286 = ({ const Value t133284 = f9022(r4_59818, 0.0, c2_59812, s2_59813); ({ const Value t133285[] = {TX(1)}; invoke(t133284, NM(20), SITE(81923), t133285, uint32_t(1)); }); }); ({ const Value t133287[] = {global(NM(305), SITE(81924))}; invoke(t133286, NM(16), SITE(81925), t133287, uint32_t(1)); }); })); Value x_59820 = element(t133288, 0.0); Value y_59821 = element(t133288, 1.0);
(void)({ const Value t133289 = P15_59807; ({ const Value t133290[] = {({ const Value t133291[] = {x_59820, y_59821, q2_59819}; call(G.ell_805, undefined, t133291, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133289, NM(116), SITE(81926), t133290, uint32_t(2)); }); });
(void)({ const Value t133292 = P15_59807; ({ const Value t133293[] = {({ const Value t133294[] = {x_59820, y_59821, q2_59819}; call(G.ell_805, undefined, t133294, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133292, NM(117), SITE(81927), t133293, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133295 = P15_59807; ({ const Value t133296[] = {({ const Value t133297[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133297, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133295, NM(116), SITE(81928), t133296, uint32_t(2)); }); });
(void)({ const Value t133298 = P15_59807; ({ const Value t133299[] = {({ const Value t133300[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133300, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133298, NM(127), SITE(81929), t133299, uint32_t(4)); }); });
(void)({ const Value t133301 = P15_59807; ({ const Value t133302[] = {({ const Value t133303[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133303, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133301, NM(117), SITE(81930), t133302, uint32_t(4)); }); });
(void)({ const Value t133304 = P15_59807; ({ const Value t133305[] = {({ const Value t133306[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133306, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133304, NM(116), SITE(81931), t133305, uint32_t(2)); }); });
(void)({ const Value t133307 = P15_59807; ({ const Value t133308[] = {({ const Value t133309[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133309, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133307, NM(116), SITE(81932), t133308, uint32_t(2)); }); });
{ double i_59822 = (-2.0);
for (; (i_59822 < 2.0); (i_59822 = (i_59822 + 1.0))) {
{ double k_59823 = (-2.0);
for (; (k_59823 < 2.0); (k_59823 = (k_59823 + 1.0))) {
if (truthy(Jmod(({ double t133312 = i_59822; (t133312 + k_59823); }), 2.0))) {
(void)({ const Value t133313 = P15_59807; ({ const Value t133314[] = {glue({TX(89), Value(i_59822), TX(1), Value(k_59823), TX(10363)}), TX(92), Value(0.9)}; invoke(t133313, NM(116), SITE(81933), t133314, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133315 = P15_59807; ({ const Value t133316[] = {({ const Value t133317[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133317, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133315, NM(117), SITE(81934), t133316, uint32_t(4)); }); });
return undefined;
}
// function 33615
Value w9068(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60145 = c.fn->held_()[0];   
Value c2_60148 = ({ const Value t135782[] = {TX(10846)}; call(G.shut_739, undefined, t135782, uint32_t(1)); });
(void)({ const Value t135783 = P15_60145; ({ const Value t135784[] = {c2_60148}; invoke(t135783, NM(129), SITE(82868), t135784, uint32_t(1)); }); });
(void)({ const Value t135785 = P15_60145; ({ const Value t135786[] = {c2_60148, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135785, NM(135), SITE(82869), t135786, uint32_t(4)); }); });
return undefined;
}
// draw 35493
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60860 = c[0]; Value L5_60861 = c[1]; Value X_60862 = c[2]; 
const Value t139247 = listOf(({ const Value t139246[] = {P15_60860, L5_60861, X_60862, made(SHAPE(1477), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139246, uint32_t(4)); })); Value x_60863 = element(t139247, 0.0); Value y_60864 = element(t139247, 1.0);
(void)({ const Value t139248[] = {P15_60860, ({ const Value t139249[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_60864) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139249, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139248, uint32_t(4)); });
(void)({ const Value t139250 = P15_60860; ({ const Value t139251[] = {glue({TX(122), ({ const Value t139252[] = {Value((num(L5_60861) * 0.13))}; call(G.N3_922, undefined, t139252, uint32_t(1)); }), TX(11330), ({ const Value t139253[] = {Value((num(L5_60861) * 0.13))}; call(G.N3_922, undefined, t139253, uint32_t(1)); }), TX(10502), ({ const Value t139254[] = {Value((num(y_60864) - 4.0))}; call(G.N3_922, undefined, t139254, uint32_t(1)); }), TX(127), ({ const Value t139255[] = {Value((num(y_60864) - 4.0))}; call(G.N3_922, undefined, t139255, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139250, NM(128), SITE(83944), t139251, uint32_t(4)); }); });
Value q2_60865 = ({ const Value t139256[] = {Value((num(L5_60861) - 40.0))}; call(X_60862, undefined, t139256, uint32_t(1)); });
(void)({ const Value t139257[] = {P15_60860, Value((num(q2_60865) * 0.52)), Value((num(q2_60865) * 0.9)), Value((num(L5_60861) - 76.0)), Value((num(L5_60861) - 44.0))}; call(G.lid3_933, undefined, t139257, uint32_t(5)); });
(void)({ x_60863; undefined; });
return undefined;
}
// ground 35718
Value w9231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61079 = c[0]; Value t139634 = c[1]; if (t139634.undef()) t139634 = Value(1.0); Value a2_61080 = t139634; 
Value e_61081 = Value(array()); Value down5_61082 = ({ const Value t139635[] = {get(self, NM(993), SITE(84059))}; call(G.list2_948, undefined, t139635, uint32_t(1)); });
{ Value u_61084 = get(self, NM(2886), SITE(84060));
for (; less(u_61084, Value(100.0), 0); (void)(u_61084 = add(u_61084, Value(4.0)))) {
(void)({ const Value t139637 = e_61081; ({ const Value t139638[] = {listed({u_61084, ({ const Value t139639 = self; ({ const Value t139640[] = {u_61084}; invoke(t139639, NM(13), SITE(84061), t139640, uint32_t(1)); }); }), Value(({ Value t139641 = u_61084; equal(t139641, get(self, NM(2886), SITE(84062))); }))})}; invoke(t139637, NM(2), SITE(84063), t139638, uint32_t(1)); }); });
} }
Value d_61083 = ({ const Value t139642[] = {({ const Value t139651 = ({ Arr* t139643 = array(5); spread(t139643, e_61081); t139643->push(listed({Value(100.0), ({ const Value t139644 = self; ({ const Value t139645[] = {Value(100.0)}; invoke(t139644, NM(13), SITE(84064), t139645, uint32_t(1)); }); }), Value(true)})); t139643->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t139643->push(listed({element(({ const Value t139646 = down5_61082; ({ const Value t139647[] = {Value((-1.0))}; invoke(t139646, NM(81), SITE(84065), t139647, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t139643, ({ const Value t139650 = ({ const Value t139648 = down5_61082; ({ const Value t139649[] = {Value(1.0)}; invoke(t139648, NM(74), SITE(84066), t139649, uint32_t(1)); }); }); invoke(t139650, NM(59), SITE(84067), nullptr, uint32_t(0)); })); Value{t139643}; }); ({ const Value t139652[] = {Value(function(w9232, "", 1, {self}, 2))}; invoke(t139651, NM(16), SITE(84068), t139652, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t139642, uint32_t(2)); });
(void)({ const Value t139653 = d_61083; set(self, NM(192), t139653, SITE(84069)); t139653; });
(void)({ const Value t139654 = get(self, NM(876), SITE(84070)); ({ const Value t139655[] = {d_61083, col_61079, a2_61080}; invoke(t139654, NM(116), SITE(84071), t139655, uint32_t(3)); }); });
return d_61083;
}
// sh4 35756
Value w9243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61139 = c[0]; Value b_61140 = c[1]; 
return ({ const Value t139777[] = {({ Arr* t139778 = array(2); spread(t139778, ({ const Value t139779 = a2_61139; ({ const Value t139780[] = {Value(function(w9244, "", 2, {a2_61139, self}, 2))}; invoke(t139779, NM(16), SITE(84135), t139780, uint32_t(1)); }); })); spread(t139778, ({ const Value t139783 = ({ const Value t139782 = ({ Arr* t139781 = array(1); spread(t139781, b_61140); Value{t139781}; }); invoke(t139782, NM(59), SITE(84136), nullptr, uint32_t(0)); }); ({ const Value t139784[] = {Value(function(w9245, "", 2, {b_61140, self}, 2))}; invoke(t139783, NM(16), SITE(84137), t139784, uint32_t(1)); }); })); Value{t139778}; }), Value(true)}; call(G.curve2_949, undefined, t139777, uint32_t(2)); });
}
// door 35910
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61238 = c[0]; 
(void)({ const Value t140001 = D11_61238; ({ const Value t140002[] = {TX(11340), Value(0.4), TX(70), Value(0.7)}; invoke(t140001, NM(117), SITE(84280), t140002, uint32_t(4)); }); });
(void)({ const Value t140003 = D11_61238; ({ const Value t140004[] = {({ const Value t140005 = D11_61238; ({ const Value t140006[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140005, NM(476), SITE(84281), t140006, uint32_t(5)); }); }), TX(70)}; invoke(t140003, NM(116), SITE(84282), t140004, uint32_t(2)); }); });
(void)({ const Value t140007 = D11_61238; ({ const Value t140008[] = {({ const Value t140009 = D11_61238; ({ const Value t140010[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140009, NM(476), SITE(84283), t140010, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140007, NM(48), SITE(84284), t140008, uint32_t(4)); }); });
(void)({ const Value t140011 = D11_61238; ({ const Value t140012[] = {({ const Value t140013 = D11_61238; ({ const Value t140014[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140013, NM(476), SITE(84285), t140014, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140011, NM(116), SITE(84286), t140012, uint32_t(4)); }); });
(void)({ const Value t140015 = D11_61238; ({ const Value t140016[] = {({ const Value t140017 = D11_61238; ({ const Value t140018[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140017, NM(476), SITE(84287), t140018, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140015, NM(116), SITE(84288), t140016, uint32_t(4)); }); });
(void)({ const Value t140019 = D11_61238; ({ const Value t140020[] = {TX(11341), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140019, NM(117), SITE(84289), t140020, uint32_t(5)); }); });
(void)({ const Value t140021 = D11_61238; ({ const Value t140022[] = {TX(11342), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140021, NM(117), SITE(84290), t140022, uint32_t(5)); }); });
(void)({ const Value t140023 = D11_61238; ({ const Value t140024[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140023, NM(48), SITE(84291), t140024, uint32_t(4)); }); });
(void)({ const Value t140025[] = {D11_61238, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140025, uint32_t(4)); });
return undefined;
}
// crank2 36101
Value w9270(const Call& c) { (void)c;     Value D11_61256 = c[0]; Value b_61257 = c[1]; Value h4_61258 = c[2]; Value t140227 = c[3]; if (t140227.undef()) t140227 = Value(4.0); Value x_61259 = t140227; Value t140228 = c[4]; if (t140228.undef()) t140228 = Value(8.6); Value y_61260 = t140228; 
double l_61261 = Jhypot(num(x_61259), num(y_61260)); Value e_61262 = listed({add(b_61257, Value((num(x_61259) * (1.0 + (0.6 / l_61261))))), add(h4_61258, Value((num(y_61260) * (1.0 + (0.6 / l_61261)))))});
(void)({ const Value t140229 = D11_61256; ({ const Value t140230[] = {({ const Value t140231 = D11_61256; ({ const Value t140232[] = {b_61257, h4_61258, Value(2.4)}; invoke(t140231, NM(15), SITE(84389), t140232, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140229, NM(116), SITE(84390), t140230, uint32_t(4)); }); });
(void)({ const Value t140233 = D11_61256; ({ const Value t140234[] = {({ const Value t140235 = D11_61256; ({ const Value t140236[] = {b_61257, h4_61258, Value(2.4)}; invoke(t140235, NM(15), SITE(84391), t140236, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140233, NM(48), SITE(84392), t140234, uint32_t(5)); }); });
(void)({ const Value t140237 = D11_61256; ({ const Value t140238[] = {listed({listed({b_61257, h4_61258}), listed({add(b_61257, x_61259), add(h4_61258, y_61260)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140237, NM(117), SITE(84393), t140238, uint32_t(5)); }); });
(void)({ const Value t140239 = D11_61256; ({ const Value t140240[] = {listed({listed({Value((num(b_61257) - 0.3)), h4_61258}), listed({Value((num(add(b_61257, x_61259)) - 0.3)), add(h4_61258, y_61260)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140239, NM(117), SITE(84394), t140240, uint32_t(5)); }); });
(void)({ const Value t140241 = D11_61256; ({ const Value t140242[] = {({ const Value t140243 = D11_61256; ({ Arr* t140244 = array(2); spread(t140244, e_61262); t140244->push(Value(2.0)); const Value t140244r = invoke(t140243, NM(15), SITE(84395), t140244->a, uint32_t(t140244->n)); keep(t140244); t140244r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140241, NM(116), SITE(84396), t140242, uint32_t(4)); }); });
(void)({ const Value t140245 = D11_61256; ({ const Value t140246[] = {({ const Value t140247 = D11_61256; ({ Arr* t140248 = array(2); spread(t140248, e_61262); t140248->push(Value(2.0)); const Value t140248r = invoke(t140247, NM(15), SITE(84397), t140248->a, uint32_t(t140248->n)); keep(t140248); t140248r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140245, NM(48), SITE(84398), t140246, uint32_t(5)); }); });
return undefined;
}
// also 36360
Value w9283(const Call& c) { (void)c;     Value P15_61303 = c[0]; Value near15_61304 = c[1]; Value far8_61305 = c[2]; 
Value r4_61306 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140516 = P15_61303; ({ const Value t140517[] = {({ const Value t140518 = far8_61305; ({ const Value t140519[] = {({ const Value t140522 = ({ const Value t140520 = far8_61305; ({ const Value t140521[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140520, NM(15), SITE(84522), t140521, uint32_t(3)); }); }); ({ const Value t140523[] = {Value(function(w9284, "", 2, {r4_61306}, 2))}; invoke(t140522, NM(16), SITE(84523), t140523, uint32_t(1)); }); })}; invoke(t140518, NM(124), SITE(84524), t140519, uint32_t(1)); }); }), TX(152)}; invoke(t140516, NM(116), SITE(84525), t140517, uint32_t(2)); }); });
(void)({ const Value t140524 = P15_61303; ({ const Value t140525[] = {({ const Value t140526 = far8_61305; ({ const Value t140527[] = {({ const Value t140530 = ({ const Value t140528 = far8_61305; ({ const Value t140529[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140528, NM(15), SITE(84526), t140529, uint32_t(3)); }); }); ({ const Value t140531[] = {Value(function(w9285, "", 2, {r4_61306}, 2))}; invoke(t140530, NM(16), SITE(84527), t140531, uint32_t(1)); }); })}; invoke(t140526, NM(124), SITE(84528), t140527, uint32_t(1)); }); }), TX(70)}; invoke(t140524, NM(116), SITE(84529), t140525, uint32_t(2)); }); });
for (Walk t140532(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140532.next();) { Value y_61311 = t140532.now();
(void)({ const Value t140533 = P15_61303; ({ const Value t140534[] = {({ const Value t140535 = far8_61305; ({ const Value t140536[] = {listed({listed({Value(({ Value t140537 = element(r4_61306, 0.0); (num(t140537) - std::sqrt((9.6 - (num(y_61311) * num(y_61311))))); })), add(element(r4_61306, 1.0), y_61311)}), listed({({ Value t140538 = element(r4_61306, 0.0); add(t140538, Value(std::sqrt((9.6 - (num(y_61311) * num(y_61311)))))); }), add(element(r4_61306, 1.0), y_61311)})}), Value(false)}; invoke(t140535, NM(124), SITE(84530), t140536, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140533, NM(117), SITE(84531), t140534, uint32_t(4)); }); });
}
return undefined;
}
// ma 37615
Value w9377(const Call& c) { (void)c;     Value p_61622 = c[0]; 
return ({ const Value t141959 = Value((num(p_61622) * 7.56)); ({ const Value t141960[] = {Value(2.0)}; invoke(t141959, NM(437), SITE(85234), t141960, uint32_t(1)); }); });
}
// lookOf 37812
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value w_61669 = c[0]; Value X_61670 = c[1]; 
Value M7_61671 = ({ const Value t142015 = w_61669; Value t142014 = get(t142015, NM(783), SITE(85267)); if (!truthy(t142014)) { t142014 = construct(global(NM(679), SITE(85269)), nullptr, uint32_t(0)); set(t142015, NM(783), t142014, SITE(85268)); } t142014; }); Value q2_61672 = ({ const Value t142016 = w_61669; ({ const Value t142017[] = {X_61670}; invoke(t142016, NM(480), SITE(85270), t142017, uint32_t(1)); }); }); Value key7_61673 = get(q2_61672, NM(486), SITE(85271));
Value e_61674 = ({ const Value t142018 = M7_61671; ({ const Value t142019[] = {key7_61673}; invoke(t142018, NM(75), SITE(85272), t142019, uint32_t(1)); }); });
if (!truthy(e_61674)) {
{
Value a2_61675 = get(({ const Value t142020 = w_61669; ({ const Value t142021[] = {Value((num(get(q2_61672, NM(486), SITE(85273))) - 5.0))}; invoke(t142020, NM(480), SITE(85274), t142021, uint32_t(1)); }); }), NM(329), SITE(85275)); Value b_61676 = get(({ const Value t142022 = w_61669; ({ const Value t142023[] = {add(get(q2_61672, NM(101), SITE(85276)), Value(5.0))}; invoke(t142022, NM(480), SITE(85277), t142023, uint32_t(1)); }); }), NM(329), SITE(85278));
(void)({ const Value t142024 = M7_61671; ({ const Value t142025[] = {key7_61673, (e_61674 = made(SHAPE(1508), {get(get(q2_61672, NM(329), SITE(85279)), NM(256), SITE(85280)), ({ Value t142026 = get(q2_61672, NM(486), SITE(85281)); add(t142026, Value((truthy(get(a2_61675, NM(256), SITE(85282))) ? 0.0 : G.OPEN_1024))); }), Value(({ Value t142027 = get(q2_61672, NM(101), SITE(85283)); (num(t142027) - (truthy(get(b_61676, NM(256), SITE(85284))) ? 0.0 : G.OPEN_1024)); })), get(q2_61672, NM(486), SITE(85285)), get(q2_61672, NM(101), SITE(85286)), Value((num(({ Value t142028 = get(q2_61672, NM(486), SITE(85287)); add(t142028, get(q2_61672, NM(101), SITE(85288))); })) / 2.0)), get(q2_61672, NM(329), SITE(85289)), get(get(q2_61672, NM(329), SITE(85290)), NM(1244), SITE(85291)), Value(!!truthy(get(a2_61675, NM(256), SITE(85292)))), Value(!!truthy(get(b_61676, NM(256), SITE(85293))))}))}; invoke(t142024, NM(76), SITE(85294), t142025, uint32_t(2)); }); });
if (less(get(M7_61671, NM(111), SITE(85295)), Value(60.0), 1)) {
(void)({ const Value t142029 = M7_61671; ({ const Value t142030[] = {get(({ const Value t142032 = ({ const Value t142031 = M7_61671; invoke(t142031, NM(112), SITE(85296), nullptr, uint32_t(0)); }); invoke(t142032, NM(113), SITE(85297), nullptr, uint32_t(0)); }), NM(114), SITE(85298))}; invoke(t142029, NM(115), SITE(85299), t142030, uint32_t(1)); }); });
}
}
}
return ((less(X_61670, get(e_61674, NM(60), SITE(85300)), 1) && less(X_61670, get(e_61674, NM(129), SITE(85301)), 0)) ? e_61674 : null);
}
// make3 38970
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value r4_62167 = c[0]; Value g_62168 = c[1]; Value b_62169 = c[2]; Value n3_62170 = c[3]; 
Value cv_62171 = ({ const Value t142829 = global(NM(5), SITE(85925)); ({ const Value t142830[] = {TX(19)}; invoke(t142829, NM(41), SITE(85926), t142830, uint32_t(1)); }); });
(void)({ const double t142832 = ({ const double t142831 = G.S10_1108; set(cv_62171, NM(42), Value(t142831), SITE(85927)); t142831; }); set(cv_62171, NM(29), Value(t142832), SITE(85928)); t142832; });
Value c2_62172 = ({ const Value t142833 = cv_62171; ({ const Value t142834[] = {TX(20)}; invoke(t142833, NM(43), SITE(85929), t142834, uint32_t(1)); }); });
if (!truthy(({ Value t142836; t142836 = ({ const Value t142837 = c2_62172; if (t142837.none()) goto L142835; get(t142837, NM(44), SITE(85930)); }); L142835: t142836; }))) {
return null;
}
double turn8_62173 = (num(n3_62170) * 2.1); double q2_62174 = (1.0 + (0.12 * (num(n3_62170) - 1.0)));
for (Walk t142838(({ const Value t142841 = G.LOBES_1109; invoke(t142841, NM(71), SITE(85931), nullptr, uint32_t(0)); })); t142838.next();) { const Value t142839 = listOf(t142838.now()); Value i_62175 = element(t142839, 0.0); const Value t142840 = listOf(element(t142839, 1.0)); Value x_62176 = element(t142840, 0.0); Value y_62177 = element(t142840, 1.0); Value w_62178 = element(t142840, 2.0);
{
double X_62179 = ({ double t142844 = (G.S10_1108 / 2.0); (t142844 + ((({ double t142843 = ({ double t142842 = (num(x_62176) * std::cos(turn8_62173)); (t142842 - (num(y_62177) * std::sin(turn8_62173))); }); (t142843 * G.S10_1108); }) / 2.0) * q2_62174)); }); double Y_62180 = ({ double t142847 = (G.S10_1108 / 2.0); (t142847 + (({ double t142846 = ({ double t142845 = (num(x_62176) * std::sin(turn8_62173)); (t142845 + (num(y_62177) * std::cos(turn8_62173))); }); (t142846 * G.S10_1108); }) / 2.0)); }); double R6_62181 = ({ double t142849 = ((num(w_62178) * G.S10_1108) / 2.0); (t142849 * (1.0 + (0.1 * (Jmod(({ double t142848 = (num(i_62175) * 7.0); (t142848 + (num(n3_62170) * 3.0)); }), 3.0) - 1.0)))); }); Value t_62182 = ({ const Value t142850 = c2_62172; ({ const Value t142851[] = {Value(X_62179), Value(Y_62180), Value(0.0), Value(X_62179), Value(Y_62180), Value(R6_62181)}; invoke(t142850, NM(44), SITE(85932), t142851, uint32_t(6)); }); });
(void)({ const Value t142852 = t_62182; ({ const Value t142853[] = {Value(0.0), glue({TX(218), r4_62167, TX(1), g_62168, TX(1), b_62169, TX(11596)})}; invoke(t142852, NM(45), SITE(85933), t142853, uint32_t(2)); }); });
(void)({ const Value t142854 = t_62182; ({ const Value t142855[] = {Value(0.55), glue({TX(218), r4_62167, TX(1), g_62168, TX(1), b_62169, TX(219)})}; invoke(t142854, NM(45), SITE(85934), t142855, uint32_t(2)); }); });
(void)({ const Value t142856 = t_62182; ({ const Value t142857[] = {Value(1.0), glue({TX(218), r4_62167, TX(1), g_62168, TX(1), b_62169, TX(469)})}; invoke(t142856, NM(45), SITE(85935), t142857, uint32_t(2)); }); });
(void)({ const Value t142858 = t_62182; set(c2_62172, NM(27), t142858, SITE(85936)); t142858; });
(void)({ const Value t142859 = c2_62172; ({ const Value t142860[] = {Value(0.0), Value(0.0), Value(G.S10_1108), Value(G.S10_1108)}; invoke(t142859, NM(46), SITE(85937), t142860, uint32_t(4)); }); });
}
}
return cv_62171;
}
// winter 40222
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62447 = c[0]; 
return ({ const Value t143270[] = {Value(std::cos(({ double t143271 = ((num(doy_62447) - 28.0) / 365.0); (t143271 * G.TAU10_1178); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t143270, uint32_t(3)); });
}
// dykewalk 41076
Value w9631(const Call& c) { (void)c;     Value K2_62841 = c[0]; Value q2_62842 = c[1]; Value T6_62843 = c[2]; 
if ((less(get(get(K2_62841, NM(207), SITE(86956)), NM(630), SITE(86957)), Value((-4.0)), 1) && less(get(get(K2_62841, NM(501), SITE(86958)), NM(489), SITE(86959)), Value(0.4), 0))) {
(void)({ const Value t144246 = K2_62841; ({ const Value t144247[] = {q2_62842, Value(90.0), Value(1.3), ({ const Value t144248 = K2_62841; ({ const Value t144249[] = {get(q2_62842, NM(495), SITE(86960))}; invoke(t144248, NM(631), SITE(86961), t144249, uint32_t(1)); }); }), (less(({ const Value t144250 = T6_62843; ({ const Value t144251[] = {Value(2.0)}; invoke(t144250, NM(61), SITE(86962), t144251, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t144254 = T6_62843; ({ const Value t144255[] = {Value(3.0)}; invoke(t144254, NM(61), SITE(86965), t144255, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t144252 = K2_62841; ({ const Value t144253[] = {add(get(q2_62842, NM(495), SITE(86963)), Value(5.0))}; invoke(t144252, NM(631), SITE(86964), t144253, uint32_t(1)); }); }) : null)}; invoke(t144246, NM(1598), SITE(86966), t144247, uint32_t(6)); }); });
}
return undefined;
}
// word 42288
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63497 = c[0]; Value B14_63498 = c[1]; Value T6_63499 = c[2]; Value t_63500 = c[3]; Value x_63501 = c[4]; Value y_63502 = c[5]; Value h4_63503 = c[6]; Value c2_63504 = c[7]; Value t145942 = c[8]; if (t145942.undef()) t145942 = G.WARM6_1327; Value lit8_63505 = t145942; 
return ({ const Value t145943 = B14_63498; ({ const Value t145944[] = {t_63500, x_63501, y_63502, h4_63503, ({ const Value t145945 = K2_63497; ({ const Value t145946[] = {(less(get(get(K2_63497, NM(207), SITE(88020)), NM(65), SITE(88021)), Value(0.01), 1) ? ({ const Value t145947 = K2_63497; ({ const Value t145948[] = {({ const Value t145949 = T6_63499; ({ const Value t145950[] = {c2_63504}; invoke(t145949, NM(876), SITE(88015), t145950, uint32_t(1)); }); }), lit8_63505, Value((0.85 * num(get(get(K2_63497, NM(207), SITE(88016)), NM(65), SITE(88017)))))}; invoke(t145947, NM(556), SITE(88018), t145948, uint32_t(3)); }); }) : ({ const Value t145951 = T6_63499; ({ const Value t145952[] = {c2_63504}; invoke(t145951, NM(876), SITE(88019), t145952, uint32_t(1)); }); })), Value(0.97)}; invoke(t145945, NM(555), SITE(88022), t145946, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t145943, NM(39), SITE(88023), t145944, uint32_t(7)); }); });
}
// function 42291
Value w9782(const Call& c) { (void)c;     Value v_63520 = c[0]; 
return Value((num(v_63520) * 0.66));
}
// shop 42470
Value w9805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63642 = c[0]; Value i_63643 = c[1]; Value B14_63644 = c[2]; Value T6_63645 = c[3]; 
Value P15_63646 = get(T6_63645, NM(876), SITE(88266)); const Value t146398 = K2_63642; needObject(t146398); Value L5_63647 = get(t146398, NM(207), SITE(88267)); Value north_63649 = ({ const Value t146399 = G.NORTH2_1336; ({ const Value t146400[] = {get(i_63643, NM(650), SITE(88268))}; invoke(t146399, NM(84), SITE(88269), t146400, uint32_t(1)); }); }); Value foot8_63650 = ({ const Value t146401[] = {(truthy(north_63649) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63646, undefined, t146401, uint32_t(1)); }); Value wall6_63651 = ({ const Value t146402[] = {(truthy(north_63649) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63646, undefined, t146402, uint32_t(1)); }); Value tile2_63652 = ({ const Value t146403[] = {(truthy(north_63649) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63646, undefined, t146403, uint32_t(1)); }); Value dark5_63653 = ({ const Value t146404[] = {(truthy(north_63649) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63646, undefined, t146404, uint32_t(1)); });
(void)({ const Value t146405 = B14_63644; ({ const Value t146406[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63651}; invoke(t146405, NM(120), SITE(88270), t146406, uint32_t(5)); }); });
(void)({ const Value t146407 = B14_63644; ({ const Value t146408[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63650, Value(false)}; invoke(t146407, NM(120), SITE(88271), t146408, uint32_t(6)); }); });
for (Walk t146409(listed({Value((-9.0)), Value(13.1)})); t146409.next();) { Value x_63655 = t146409.now();
(void)({ const Value t146410 = B14_63644; ({ const Value t146411[] = {x_63655, Value(0.0), Value(0.9), Value(4.1), foot8_63650, Value(false)}; invoke(t146410, NM(120), SITE(88272), t146411, uint32_t(6)); }); });
}
{ double e_63656 = 0.0;
for (; (e_63656 < 18.0); (e_63656 = (e_63656 + 1.0))) {
(void)({ const Value t146413 = B14_63644; ({ const Value t146414[] = {Value(({ double t146415 = ((-8.7) + (e_63656 * 1.28)); (t146415 + (0.3 * Jmod(e_63656, 3.0))); })), Value((truthy(double(i32(e_63656) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63656, 4.0)))), Value(0.28), ({ const Value t146416[] = {(truthy(north_63649) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63656, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63646, undefined, t146416, uint32_t(1)); }), Value(false)}; invoke(t146413, NM(120), SITE(88273), t146414, uint32_t(6)); }); });
} }
if (less(get(B14_63644, NM(302), SITE(88274)), Value(6.0), 1)) {
(void)({ const Value t146417 = B14_63644; ({ const Value t146418[] = {({ Arr* t146419 = array(3); t146419->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146419, ({ const Value t146420 = global(NM(122), SITE(88275)); ({ const Value t146421[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9807, "", 2, {}, 2))}; invoke(t146420, NM(123), SITE(88276), t146421, uint32_t(2)); }); })); spread(t146419, ({ const Value t146422 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146423[] = {Value(function(w9808, "", 1, {}, 2))}; invoke(t146422, NM(206), SITE(88277), t146423, uint32_t(1)); }); })); Value{t146419}; }), Value(0.6), Value(0.55)}; invoke(t146417, NM(210), SITE(88278), t146418, uint32_t(3)); }); });
}
(void)({ const Value t146424 = B14_63644; ({ const Value t146425[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63652}; invoke(t146424, NM(581), SITE(88279), t146425, uint32_t(2)); }); });
if (less(get(B14_63644, NM(302), SITE(88280)), Value(6.0), 1)) {
(void)({ const Value t146426 = B14_63644; ({ const Value t146427[] = {({ const Value t146428 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146429[] = {Value(function(w9810, "", 1, {}, 2))}; invoke(t146428, NM(16), SITE(88281), t146429, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146426, NM(210), SITE(88282), t146427, uint32_t(3)); }); });
}
(void)({ const Value t146430 = B14_63644; ({ const Value t146431[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146432[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63646, undefined, t146432, uint32_t(1)); })}; invoke(t146430, NM(120), SITE(88283), t146431, uint32_t(5)); }); });
(void)({ const Value t146433 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146434[] = {Value(function(w9811, "", 2, {B14_63644, dark5_63653, wall6_63651, K2_63642, P15_63646, L5_63647}, 2))}; invoke(t146433, NM(21), SITE(88284), t146434, uint32_t(1)); }); });
(void)({ const Value t146435 = T6_63645; ({ const Value t146436[] = {B14_63644}; invoke(t146435, NM(673), SITE(88285), t146436, uint32_t(1)); }); });
if (truthy(north_63649)) {
{
(void)({ const Value t146437 = B14_63644; ({ const Value t146438[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63653}; invoke(t146437, NM(120), SITE(88286), t146438, uint32_t(5)); }); });
(void)({ const Value t146439 = B14_63644; ({ const Value t146440[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146441[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63646, undefined, t146441, uint32_t(1)); })}; invoke(t146439, NM(120), SITE(88287), t146440, uint32_t(5)); }); });
}
}
(void)({ const Value t146442[] = {K2_63642, B14_63644, T6_63645, TX(550), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1329, undefined, t146442, uint32_t(8)); });
return undefined;
}
// function 43186
Value w9879(const Call& c) { (void)c;   const Value c2_63998 = c.fn->held_()[0];  Value p_64014 = c[0]; Value e_64015 = c[1]; 
return ({ const Value t147342 = c2_63998; const Value t147343 = element(t147342, (truthy(e_64015) ? TX(257) : TX(258))); ({ const Value t147344[] = {Value(({ Value t147345 = element(p_64014, 0.0); (num(t147345) - (num(element(p_64014, 2.0)) / 2.0)); })), element(p_64014, 1.0)}; call(t147343, t147342, t147344, uint32_t(2)); }); });
}
// function 44505
Value w9947(const Call& c) { (void)c;   const Value name_64549 = c.fn->held_()[0];  Value q2_64551 = c[0]; 
return ({ const Value t149168 = element(q2_64551, 0.0); ({ const Value t149169[] = {({ const Value t149170 = name_64549; truthy(t149170) ? t149170 : TX(2); })}; invoke(t149168, NM(72), SITE(90287), t149169, uint32_t(1)); }); });
}
// stacks 46162
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65519 = c[0]; Value r4_65520 = c[1]; Value s2_65521 = c[2]; 
{ double e_65524 = 0.0;
for (; (e_65524 < 7.0); (e_65524 = (e_65524 + 1.0))) {
{
double a3_65525 = ((-46.0) + (e_65524 * 13.0)); double n3_65526 = (1.0 + double(i32((num(({ const Value t151937[] = {s2_65521, Value(e_65524)}; call(G.hash_268, undefined, t151937, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65527 = 0.0;
for (; (u_65527 < n3_65526); (u_65527 = (u_65527 + 1.0))) {
(void)({ const Value t151939 = P15_65519; ({ const Value t151940[] = {Value(a3_65525), Value(((u_65527 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t151942 = G.BOXES_1396; element(t151942, double(i32((num(({ const Value t151941[] = {s2_65521, Value(e_65524), Value((u_65527 + 1.0))}; call(G.hash_268, undefined, t151941, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t151939, NM(476), SITE(91923), t151940, uint32_t(5)); }); });
} }
}
} }
Value q2_65522 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65523 = ((-20.0) + (40.0 * num(({ const Value t151943[] = {Value(2.0)}; call(r4_65520, undefined, t151943, uint32_t(1)); }))));
(void)({ const Value t151944 = P15_65519; ({ const Value t151945[] = {listed({listed({listed({Value(a2_65523), Value(0.0)}), listed({Value(a2_65523), Value(21.0)})}), listed({listed({Value((a2_65523 + 27.0)), Value(0.0)}), listed({Value((a2_65523 + 27.0)), Value(21.0)})})}), q2_65522, Value(Jmax(1.2, (1.4 * num(get(P15_65519, NM(302), SITE(91924))))))}; invoke(t151944, NM(210), SITE(91925), t151945, uint32_t(3)); }); });
(void)({ Value t151947; t151947 = ({ const Value t151948 = P15_65519; const Value t151949 = get(t151948, NM(563), SITE(91926)); if (t151949.none()) goto L151946; ({ const Value t151950[] = {Value((a2_65523 - 3.0)), Value(22.0), Value((a2_65523 + 30.0)), Value(22.0), Value(2.4), q2_65522}; call(t151949, t151948, t151950, uint32_t(6)); }); }); L151946: t151947; });
(void)({ const Value t151951 = P15_65519; ({ const Value t151952[] = {Value((a2_65523 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t151951, NM(476), SITE(91927), t151952, uint32_t(5)); }); });
(void)({ const Value t151953 = P15_65519; ({ const Value t151954[] = {Value((a2_65523 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t151953, NM(133), SITE(91928), t151954, uint32_t(4)); }); });
return undefined;
}
// has 46268
Value w10086(const Call& c) { (void)c;     Value R6_65622 = c[0]; 
return get(R6_65622, NM(2924), SITE(92075));
}
// far8 51582
double f10420(Value o_66963) { Globals& G = *now_; 
return (truthy(get(o_66963, NM(822), SITE(94357))) ? G.WAIL_1673 : G.RANGE_1672);
}
// rnd 51665
Value w10436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155385 = get(self, NM(790), SITE(94442)); invoke(t155385, NM(1383), SITE(94443), nullptr, uint32_t(0)); });
}
// function 51852
Value w10454(const Call& c) { (void)c;   const Value s2_67111 = c.fn->held_()[0]; const Value x_67121 = c.fn->held_()[1];  Value o_67127 = c[0]; 
return Value(((!truthy(get(o_67127, NM(780), SITE(94805))) && less(get(o_67127, NM(103), SITE(94806)), s2_67111, 1)) && ({ Value t155692 = get(o_67127, NM(103), SITE(94807)); less(t155692, add(x_67121, Value(120.0)), 0); })));
}
// stop 52226
Value w10483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67249 = c[0]; Value ds_67250 = c[1]; Value v_67251 = c[2]; 
Value T6_67252 = get(self, NM(790), SITE(95156));
if (((!truthy(get(T6_67252, NM(732), SITE(95157))) || !truthy(ds_67250)) || less(get(T6_67252, NM(224), SITE(95158)), Value(6.0), 1))) {
return ds_67250;
}
Value room9_67253 = Value(std::fabs(num(ds_67250))); Value who3_67254 = null; Value what_67255 = TX(2);
if (less(ds_67250, Value(0.0), 0)) {
{
Value me_67257 = ({ const Value t156022[] = {T6_67252}; call(G.mine2_1689, undefined, t156022, uint32_t(1)); }); double h4_67258 = ((num(get(T6_67252, NM(85), SITE(95159))) / 2.0) + 0.03); double y02_67259 = ({ Value t156023 = get(me_67257, NM(8), SITE(95160)); (num(t156023) - (std::tan(num(get(me_67257, NM(60), SITE(95161)))) * h4_67258)); });
for (Walk t156024(get(T6_67252, NM(117), SITE(95162))); t156024.next();) { Value o_67260 = t156024.now();
{
if (!({ double t156026 = std::fabs((num(get(o_67260, NM(103), SITE(95163))) - num(s2_67249))); (t156026 < (({ double t156025 = (num(get(o_67260, NM(85), SITE(95164))) / 2.0); (t156025 + (num(get(T6_67252, NM(85), SITE(95165))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t156027(f896(T6_67252, o_67260, G.B_1695)); t156027.next();) { Value b_67261 = t156027.now();
{
double g_67262 = ({ double t156029 = ({ double t156028 = (num(s2_67249) - h4_67258); (t156028 - num(get(b_67261, NM(103), SITE(95166)))); }); (t156029 - num(get(b_67261, NM(140), SITE(95167)))); });
if ((((less(get(b_67261, NM(103), SITE(95168)), s2_67249, 1) || less(Value(g_67262), room9_67253, 1)) || (g_67262 < (-1.2))) || !(({ Value t156033 = ({ Value t156030 = get(me_67257, NM(4), SITE(95169)); add(t156030, get(b_67261, NM(4), SITE(95170))); }); (num(t156033) - std::fabs((num(({ Value t156032 = get(b_67261, NM(8), SITE(95171)); add(t156032, Value(({ double t156031 = std::tan(num(get(b_67261, NM(60), SITE(95172)))); (t156031 * num(get(b_67261, NM(140), SITE(95173)))); }))); })) - y02_67259))); }) > 0.05))) {
continue;
}
(void)(room9_67253 = Value(Jmax(0.0, g_67262)));
(void)(who3_67254 = o_67260);
}
}
}
}
if (truthy(who3_67254)) {
(void)({ const Value t156034 = get(T6_67252, NM(502), SITE(95174)); set(self, NM(1499), t156034, SITE(95175)); t156034; });
}
}
} else {
if (less(v_67251, Value(3.0), 0)) {
{
Value E2_67263 = ({ const Value t156035 = get(T6_67252, NM(1512), SITE(95176)); ({ const Value t156036[] = {s2_67249, add(ds_67250, Value(1.0))}; invoke(t156035, NM(101), SITE(95177), t156036, uint32_t(2)); }); });
if (truthy(({ const Value t156038 = E2_67263; !truthy(t156038) ? t156038 : Value(({ Value t156037 = get(E2_67263, NM(550), SITE(95178)); less(t156037, room9_67253, 0); })); }))) {
{
(void)(room9_67253 = get(E2_67263, NM(550), SITE(95179)));
(void)(what_67255 = get(E2_67263, NM(478), SITE(95180)));
}
}
}
}
}
if ((!truthy(who3_67254) && !truthy(what_67255))) {
return ds_67250;
}
double k_67256 = (std::fabs(num(v_67251)) * 3.6);
if (((k_67256 > 0.7) && !((({ Value t156040 = get(T6_67252, NM(502), SITE(95181)); (num(t156040) - num(({ const Value t156039 = get(self, NM(1286), SITE(95182)); !t156039.none() ? t156039 : Value((-9.0)); }))); }) < 0.8) && ({ Value t156041 = get(T6_67252, NM(502), SITE(95183)); less(t156041, get(self, NM(1286), SITE(95184)), 3); })))) {
{
(void)({ const Value t156042 = made(SHAPE(1640), {Value(k_67256), what_67255, who3_67254}); set(self, NM(1070), t156042, SITE(95185)); t156042; });
if (truthy(who3_67254)) {
{
(void)({ Value t156044 = who3_67254; ({ const Value t156043 = get(T6_67252, NM(502), SITE(95186)); set(t156044, NM(1070), t156043, SITE(95187)); t156043; }); });
({ const Value t156045 = self; const Value t156047 = get(t156045, NM(1972), SITE(95188)); const double t156048 = (num(t156047) + 1.0); set(t156045, NM(1972), Value(t156048), SITE(95189)); t156048; });
}
}
}
}
if ((k_67256 > 0.7)) {
(void)({ const Value t156049 = get(T6_67252, NM(502), SITE(95190)); set(self, NM(1286), t156049, SITE(95191)); t156049; });
}
return Value((Jsign(num(ds_67250)) * num(room9_67253)));
}
// claim 52642
Value w10525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67525 = c[0]; Value t_67526 = c[1]; Value me_67527 = c[2]; Value W9_67528 = c[3]; 
Value l_67529 = ({ const Value t156577 = self; ({ const Value t156578[] = {o_67525, t_67526, me_67527, W9_67528}; invoke(t156577, NM(100), SITE(95693), t156578, uint32_t(4)); }); }); Value E2_67530 = ({ const Value t156579 = self; ({ const Value t156580[] = {o_67525, W9_67528}; invoke(t156579, NM(1420), SITE(95694), t156580, uint32_t(2)); }); }); Value wrong_67531 = ({ const Value t156581 = l_67529; ({ const Value t156582[] = {Value(function(w10526, "", 1, {o_67525, E2_67530, self}, 2))}; invoke(t156581, NM(70), SITE(95695), t156582, uint32_t(1)); }); });
for (Walk t156583(wrong_67531); t156583.next();) { Value e_67533 = t156583.now();
{
Value rest5_67534 = ({ const Value t156584 = l_67529; ({ const Value t156585[] = {Value(function(w10527, "", 1, {e_67533}, 2))}; invoke(t156584, NM(70), SITE(95696), t156585, uint32_t(1)); }); }); Value r4_67535 = ({ const Value t156586 = self; ({ const Value t156587[] = {o_67525, t_67526, me_67527, W9_67528, rest5_67534}; invoke(t156586, NM(208), SITE(95697), t156587, uint32_t(5)); }); });
if (truthy(({ const Value t156589 = ({ const bool t156588 = !truthy(r4_67535); t156588 ? Value(t156588) : get(r4_67535, NM(3017), SITE(95698)); }); truthy(t156589) ? t156589 : Value(less(get(r4_67535, NM(1069), SITE(95699)), Value(0.0), 1)); }))) {
continue;
}
Value q2_67536 = get(e_67533, NM(806), SITE(95700)); Value h4_67537 = ({ const Value t156590[] = {o_67525}; call(G.halfOf_1700, undefined, t156590, uint32_t(1)); }); Value L5_67538 = ({ const Value t156591 = self; ({ const Value t156592[] = {q2_67536, W9_67528, o_67525}; invoke(t156591, NM(1186), SITE(95701), t156592, uint32_t(3)); }); }); Value u_67539 = ({ Value t156594; t156594 = ({ const Value t156595 = self; const Value t156596 = get(t156595, NM(2665), SITE(95702)); if (t156596.none()) goto L156593; ({ const Value t156597[] = {q2_67536}; call(t156596, t156595, t156597, uint32_t(1)); }); }); L156593: t156594; });
if (truthy(u_67539)) {
(void)({ const Value t156598 = L5_67538; ({ const Value t156599[] = {u_67539}; invoke(t156598, NM(2), SITE(95703), t156599, uint32_t(1)); }); });
}
Value m3_67540 = Value(function(w10528, "m3", 1, {r4_67535, o_67525, h4_67537, self}, 2)); Value way4_67542 = ({ const Value t156600 = self; ({ const Value t156601[] = {q2_67536, Value(function(w10530, "", 0, {q2_67536, e_67533, m3_67540, W9_67528, h4_67537, L5_67538, o_67525, self}, 2))}; invoke(t156600, NM(660), SITE(95704), t156601, uint32_t(2)); }); });
if (truthy(({ const Value t156602 = way4_67542; !truthy(t156602) ? t156602 : Value(!less(get(way4_67542, NM(1069), SITE(95705)), Value(0.0), 1)); }))) {
return ({ Obj* t156603 = object(4); copyInto(t156603, r4_67535); t156603->put(NM(453), q2_67536); t156603->put(NM(428), get(way4_67542, NM(493), SITE(95706))); t156603->put(NM(474), way4_67542); Value{t156603}; });
}
}
}
return null;
}
// waits 53246
Value w10574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67839 = c[0]; Value t_67840 = c[1]; 
return ({ const bool t157400 = (less(t_67840, ({ const Value t157395 = self; ({ const Value t157396[] = {o_67839}; invoke(t157395, NM(1764), SITE(96494), t157396, uint32_t(1)); }); }), 1) && less(t_67840, Value(13.0), 0)); !t157400 ? Value(t157400) : ({ const Value t157398 = o_67839; Value t157397 = get(t157398, NM(3036), SITE(96495)); if (t157397.none()) { t157397 = Value(less(({ const Value t157399 = get(self, NM(790), SITE(96497)); invoke(t157399, NM(1383), SITE(96498), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t157398, NM(3036), t157397, SITE(96496)); } t157397; }); });
}
// step 53904
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68151 = c[0]; Value dt_68152 = c[1]; Value A3_68153 = c[2]; Value gap3_68154 = c[3]; Value want_68155 = c[4]; Value N8_68156 = c[5]; 
Value T6_68157 = get(self, NM(790), SITE(97614)); Value v_68158 = get(T6_68157, NM(296), SITE(97615));
Value small11_68159 = ({ const Value t158441 = ({ const bool t158435 = less(N8_68156, Value(2.0), 0); t158435 ? Value(t158435) : ({ const Value t158434 = get(o_68151, NM(225), SITE(97616)); !truthy(t158434) ? t158434 : Value(less(get(o_68151, NM(1286), SITE(97617)), Value(1.0), 0)); }); }); truthy(t158441) ? t158441 : Value(less(({ double t158440 = ({ Value t158438 = ({ const Value t158436 = self; ({ const Value t158437[] = {o_68151}; invoke(t158436, NM(1320), SITE(97618), t158437, uint32_t(1)); }); }); (num(t158438) * G.LANE4_1723); }); add(Value(t158440), ({ const Value t158439[] = {o_68151}; call(G.halfOf_1700, undefined, t158439, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t158447 = get(o_68151, NM(2985), SITE(97619)); !truthy(t158447) ? t158447 : ({ const Value t158446 = ({ const bool t158444 = ((!truthy(small11_68159) || ({ Value t158442 = get(self, NM(12), SITE(97620)); less(t158442, Value((G.GONE_1727 + 1.0)), 2); })) || ({ Value t158443 = get(o_68151, NM(2986), SITE(97621)); !equal(t158443, ({ 0.0; undefined; })); })); t158444 ? Value(t158444) : get(o_68151, NM(1135), SITE(97622)); }); truthy(t158446) ? t158446 : Value(({ Value t158445 = get(o_68151, NM(2690), SITE(97623)); !equal(t158445, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t158448 = self; ({ const Value t158449[] = {o_68151}; invoke(t158448, NM(1122), SITE(97624), t158449, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t158460 = ({ const Value t158459 = ({ const Value t158458 = ({ const Value t158457 = ({ const Value t158455 = ({ const Value t158454 = ({ const Value t158452 = ({ const bool t158451 = ((!truthy(small11_68159) || less(get(o_68151, NM(370), SITE(97625)), Value(0.0), 0)) || ({ Value t158450 = get(self, NM(12), SITE(97626)); less(t158450, Value((G.GONE_1727 + 1.0)), 2); })); t158451 ? Value(t158451) : get(o_68151, NM(822), SITE(97627)); }); truthy(t158452) ? t158452 : get(o_68151, NM(2956), SITE(97628)); }); truthy(t158454) ? t158454 : Value(({ Value t158453 = get(o_68151, NM(2986), SITE(97629)); !equal(t158453, ({ 0.0; undefined; })); })); }); truthy(t158455) ? t158455 : get(o_68151, NM(1135), SITE(97630)); }); truthy(t158457) ? t158457 : Value(({ Value t158456 = get(o_68151, NM(2690), SITE(97631)); !equal(t158456, ({ 0.0; undefined; })); })); }); truthy(t158458) ? t158458 : Value(less(get(o_68151, NM(3061), SITE(97632)), Value(0.0), 1)); }); truthy(t158459) ? t158459 : get(o_68151, NM(776), SITE(97633)); }); truthy(t158460) ? t158460 : get(o_68151, NM(15), SITE(97634)); }))) {
return undefined;
}
Value need3_68160 = ({ const Value t158461 = self; ({ const Value t158462[] = {o_68151}; invoke(t158461, NM(1320), SITE(97635), t158462, uint32_t(1)); }); }); Value L22_68161 = ({ Value t158463 = get(o_68151, NM(85), SITE(97636)); add(t158463, get(T6_68157, NM(85), SITE(97637))); });
if (equal(get(o_68151, NM(2985), SITE(97638)), Value(2.0))) {
{
if (less(gap3_68154, Value((((-num(L22_68161)) - 3.0) - (0.2 * Jmax(0.0, num(v_68158))))), 0)) {
{
({ const Value t158464 = get(self, NM(1972), SITE(97639)); const Value t158466 = get(t158464, NM(1625), SITE(97640)); const double t158467 = (num(t158466) + 1.0); set(t158464, NM(1625), Value(t158467), SITE(97641)); t158467; });
(void)({ const Value t158468 = self; ({ const Value t158469[] = {o_68151}; invoke(t158468, NM(1122), SITE(97642), t158469, uint32_t(1)); }); });
(void)({ const double t158470 = 0.0; set(o_68151, NM(2516), Value(t158470), SITE(97643)); t158470; });
return undefined;
}
}
if (((({ Value t158471 = get(o_68151, NM(103), SITE(97644)); less(t158471, get(T6_68157, NM(103), SITE(97645)), 0); }) && less(v_68158, Value(0.5), 1)) && ((less(v_68158, Value((num(want_68155) - 1.0)), 1) || (less(gap3_68154, Value(((-num(L22_68161)) * 0.7)), 1) && ({ Value t158475 = ({ const Value t158472 = self; ({ const Value t158473[] = {o_68151}; invoke(t158472, NM(166), SITE(97646), t158473, uint32_t(1)); }); }); less(t158475, Value((1.0 + (({ Value t158474 = get(o_68151, NM(296), SITE(97647)); (num(t158474) * num(get(o_68151, NM(296), SITE(97648)))); }) / 6.0))), 0); }))) || ((less(v_68158, add(get(o_68151, NM(296), SITE(97649)), Value(1.0)), 1) && less(get(T6_68157, NM(1154), SITE(97650)), Value(0.4), 1)) && less(gap3_68154, Value(((-num(L22_68161)) / 2.0)), 1))))) {
{
(void)({ const double t158476 = 3.0; set(o_68151, NM(2985), Value(t158476), SITE(97651)); t158476; });
({ const Value t158477 = get(self, NM(1972), SITE(97652)); const Value t158479 = get(t158477, NM(1257), SITE(97653)); const double t158480 = (num(t158479) + 1.0); set(t158477, NM(1257), Value(t158480), SITE(97654)); t158480; });
}
} else {
{
if (({ Value t158481 = add(need3_68160, Value(0.04)); less(t158481, get(o_68151, NM(1136), SITE(97655)), 1); })) {
(void)({ const double t158482 = Jmin(1.0, num(add(need3_68160, Value(0.06)))); set(o_68151, NM(1136), Value(t158482), SITE(97656)); t158482; });
}
if ((((less(gap3_68154, Value(1.0), 1) && !truthy(({ const Value t158483 = self; ({ const Value t158484[] = {o_68151}; invoke(t158483, NM(159), SITE(97657), t158484, uint32_t(1)); }); }))) && ({ double t158485 = (Jpow((num(get(o_68151, NM(296), SITE(97658))) - num(v_68158)), 2.0) / 8.0); (t158485 < (num(gap3_68154) - 0.5)); })) && (({ const Value t158486 = o_68151; const Value t158488 = get(t158486, NM(3062), SITE(97659)); const double t158489 = (num(t158488) - num(dt_68152)); set(t158486, NM(3062), Value(t158489), SITE(97660)); t158489; }) < 0.0))) {
{
(void)({ const double t158490 = 0.25; set(o_68151, NM(3062), Value(t158490), SITE(97661)); t158490; });
if (!truthy(({ const Value t158491 = self; ({ const Value t158492[] = {o_68151, gap3_68154, need3_68160, want_68155, Value(true)}; invoke(t158491, NM(1306), SITE(97662), t158492, uint32_t(5)); }); }))) {
{
(void)({ const Value t158493 = self; ({ const Value t158494[] = {o_68151}; invoke(t158493, NM(1122), SITE(97663), t158494, uint32_t(1)); }); });
(void)({ const double t158495 = 1.0; set(o_68151, NM(2985), Value(t158495), SITE(97664)); t158495; });
return undefined;
}
}
}
}
(void)({ const Value t158496 = self; ({ const Value t158497[] = {o_68151, gap3_68154, need3_68160}; invoke(t158496, NM(761), SITE(97665), t158497, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68151, NM(2985), SITE(97666)), Value(3.0))) {
{
if ((less(gap3_68154, Value(1.2), 1) || ({ Value t158498 = get(o_68151, NM(103), SITE(97667)); less(t158498, get(T6_68157, NM(103), SITE(97668)), 1); }))) {
{
(void)({ const Value t158499 = self; ({ const Value t158500[] = {o_68151}; invoke(t158499, NM(1122), SITE(97669), t158500, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t158501 = self; ({ const Value t158502[] = {o_68151, gap3_68154, need3_68160}; invoke(t158501, NM(761), SITE(97670), t158502, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t158506 = ({ const bool t158505 = less(need3_68160, add(get(o_68151, NM(81), SITE(97671)), Value(0.02)), 0); t158505 ? Value(t158505) : ({ const Value t158503 = self; ({ const Value t158504[] = {o_68151}; invoke(t158503, NM(159), SITE(97672), t158504, uint32_t(1)); }); }); }); truthy(t158506) ? t158506 : Value(less(gap3_68154, Value((((-num(get(o_68151, NM(85), SITE(97673)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68151, NM(2985), SITE(97674)))) {
(void)({ const Value t158507 = self; ({ const Value t158508[] = {o_68151}; invoke(t158507, NM(1122), SITE(97675), t158508, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68153, NM(425), SITE(97676)), T6_68157) && !truthy(({ const Value t158511 = ({ const Value t158509 = get(T6_68157, NM(1154), SITE(97677)); !truthy(t158509) ? t158509 : Value(less(gap3_68154, Value((40.0 + (num(get(o_68151, NM(296), SITE(97678))) * 4.0))), 0)); }); !truthy(t158511) ? t158511 : Value((equal(get(A3_68153, NM(425), SITE(97679)), null) || (equal(get(get(A3_68153, NM(425), SITE(97680)), NM(2985), SITE(97681)), Value(2.0)) && ({ Value t158510 = get(get(A3_68153, NM(425), SITE(97682)), NM(103), SITE(97683)); less(t158510, get(o_68151, NM(103), SITE(97684)), 1); })))); }))) || less(want_68155, add(v_68158, Value(1.6)), 0)) || less(gap3_68154, Value((25.0 + (num(get(o_68151, NM(296), SITE(97685))) * 7.0))), 1)) || (std::fabs(num(v_68158)) > 23.0))) {
{
if (truthy(get(o_68151, NM(2985), SITE(97686)))) {
(void)({ const Value t158512 = self; ({ const Value t158513[] = {o_68151}; invoke(t158512, NM(1122), SITE(97687), t158513, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1850), SITE(97688)), Value(2.0), 1) && ({ Value t158515 = ({ const Value t158514 = get(o_68151, NM(3063), SITE(97689)); truthy(t158514) ? t158514 : Value(0.0); }); less(t158515, Value((G.BACK_1728 - 2.5)), 1); }))) {
(void)({ const double t158516 = (G.BACK_1728 - 2.5); set(o_68151, NM(3063), Value(t158516), SITE(97690)); t158516; });
}
if (!truthy(get(o_68151, NM(2985), SITE(97691)))) {
{
(void)({ const double t158517 = 1.0; set(o_68151, NM(2985), Value(t158517), SITE(97692)); t158517; });
(void)({ const double t158518 = 0.0; set(o_68151, NM(3057), Value(t158518), SITE(97693)); t158518; });
({ const Value t158519 = get(self, NM(1972), SITE(97694)); const Value t158521 = get(t158519, NM(1713), SITE(97695)); const double t158522 = (num(t158521) + 1.0); set(t158519, NM(1713), Value(t158522), SITE(97696)); t158522; });
(void)({ const double t158524 = (less(v_68158, Value((num(want_68155) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t158523 = T6_68157; invoke(t158523, NM(1383), SITE(97697), nullptr, uint32_t(0)); })))) : 0.0); set(o_68151, NM(3062), Value(t158524), SITE(97698)); t158524; });
}
}
(void)({ const Value t158525 = o_68151; const Value t158527 = get(t158525, NM(3057), SITE(97699)); const Value t158528 = add(t158527, dt_68152); set(t158525, NM(3057), t158528, SITE(97700)); t158528; });
if ((({ const Value t158529 = o_68151; const Value t158531 = get(t158529, NM(3062), SITE(97701)); const double t158532 = (num(t158531) - num(dt_68152)); set(t158529, NM(3062), Value(t158532), SITE(97702)); t158532; }) > 0.0)) {
return undefined;
}
(void)({ const double t158533 = 0.2; set(o_68151, NM(3062), Value(t158533), SITE(97703)); t158533; });
if (truthy(({ const Value t158534 = self; ({ const Value t158535[] = {o_68151, gap3_68154, need3_68160, want_68155}; invoke(t158534, NM(1306), SITE(97704), t158535, uint32_t(4)); }); }))) {
{
(void)({ const double t158536 = 2.0; set(o_68151, NM(2985), Value(t158536), SITE(97705)); t158536; });
(void)({ const Value t158537 = self; ({ const Value t158538[] = {o_68151, gap3_68154, need3_68160}; invoke(t158537, NM(761), SITE(97706), t158538, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68151, NM(1283), SITE(97707)), Value(4.0)) && (std::fabs(num(v_68158)) < 3.0))) {
(void)({ const Value t158539 = self; ({ const Value t158540[] = {o_68151}; invoke(t158539, NM(774), SITE(97708), t158540, uint32_t(1)); }); });
}
}
return undefined;
}
// at5 54116
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value l_68223 = c[0]; Value h4_68224 = c[1]; 
double i_68225 = Jmod(std::floor(num(h4_68224)), 24.0); double f3_68226 = (num(h4_68224) - std::floor(num(h4_68224)));
return ({ const Value t158690[] = {element(l_68223, i_68225), element(l_68223, Jmod((i_68225 + 1.0), 24.0)), Value(f3_68226)}; call(G.mix3_265, undefined, t158690, uint32_t(3)); });
}
// fits 54363
Value w10663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68323 = c[0]; 
for (Walk t159040(get(self, NM(117), SITE(98207))); t159040.next();) { Value q2_68324 = t159040.now();
if ((((({ Value t159041 = get(q2_68324, NM(370), SITE(98208)); equal(t159041, get(o_68323, NM(370), SITE(98209))); }) && !truthy(get(q2_68324, NM(780), SITE(98210)))) && ((std::fabs(({ Value t159042 = get(q2_68324, NM(81), SITE(98211)); (num(t159042) - num(get(o_68323, NM(81), SITE(98212)))); })) < 0.7) || (std::fabs(({ Value t159044 = ({ const Value t159043 = get(q2_68324, NM(428), SITE(98213)); !t159043.none() ? t159043 : get(q2_68324, NM(81), SITE(98214)); }); (num(t159044) - num(get(o_68323, NM(81), SITE(98215)))); })) < 0.3))) && !truthy(({ const Value t159046 = get(q2_68324, NM(510), SITE(98216)); !truthy(t159046) ? t159046 : Value(({ Value t159045 = get(q2_68324, NM(510), SITE(98217)); equal(t159045, get(o_68323, NM(510), SITE(98218))); })); })))) {
{
double d_68325 = ({ double t159048 = ({ Value t159047 = get(q2_68324, NM(103), SITE(98219)); (num(t159047) - num(get(o_68323, NM(103), SITE(98220)))); }); (t159048 * num(get(o_68323, NM(370), SITE(98221)))); }); double g_68326 = (std::fabs(d_68325) - (num(({ Value t159049 = get(q2_68324, NM(85), SITE(98222)); add(t159049, get(o_68323, NM(85), SITE(98223))); })) / 2.0)); double dv3_68327 = ((d_68325 > 0.0) ? ({ Value t159050 = get(o_68323, NM(296), SITE(98224)); (num(t159050) - num(get(q2_68324, NM(296), SITE(98225)))); }) : ({ Value t159051 = get(q2_68324, NM(296), SITE(98226)); (num(t159051) - num(get(o_68323, NM(296), SITE(98227)))); }));
if ((g_68326 < ((9.0 + (0.5 * ({ Value t159052 = get(o_68323, NM(296), SITE(98228)); Jmin(num(t159052), num(get(q2_68324, NM(296), SITE(98229)))); }))) + ((dv3_68327 > 0.0) ? ((dv3_68327 * dv3_68327) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// whiteAt 55987
Value w10736(const Call& c) { Globals& G = *now_; (void)c;     Value w_68839 = c[0]; Value X_68840 = c[1]; 
return Value(less(({ const Value t160851[] = {get(w_68839, NM(492), SITE(100543)), Value(4831.0), Value(std::floor((num(X_68840) / 1400.0)))}; call(G.hash_268, undefined, t160851, uint32_t(3)); }), Value(0.5), 0));
}
// function 56141
Value w10774(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68922 = c.fn->held_()[0];  Value X_68949 = c[0]; 
return Value(({ Value t161080 = ({ const Value t161077[] = {({ const Value t161078 = w_68922; ({ const Value t161079[] = {X_68949}; invoke(t161078, NM(497), SITE(100697), t161079, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161077, uint32_t(1)); }); (num(t161080) - G.OURS_289); }));
}
// area6 56171
Value f10783(Value p_69002, Value f3_69003, Value o_69004, Value out10_68972) { Globals& G = *now_; if (missing(o_69004)) o_69004 = Value(object()); 
Value a2_69005 = Value(1000000000000.0); Value b_69006 = Value((-1000000000000.0));
for (Walk t161233(p_69002); t161233.next();) { Value q2_69007 = t161233.now();
{
(void)(a2_69005 = ({ const Value t161234[] = {a2_69005, element(q2_69007, 0.0)}; call(G.min2_1822, undefined, t161234, uint32_t(2)); }));
(void)(b_69006 = ({ const Value t161235[] = {b_69006, element(q2_69007, 0.0)}; call(G.max2_1823, undefined, t161235, uint32_t(2)); }));
}
}
(void)({ const Value t161236 = out10_68972; ({ const Value t161237[] = {({ Obj* t161238 = object(8); t161238->put(NM(174), TX(1956)); t161238->put(NM(124), p_69002); t161238->put(NM(116), (equal(Value(kindOf(f3_69003)), TX(1960)) ? listed({f3_69003, f3_69003, f3_69003}) : f3_69003)); t161238->put(NM(60), a2_69005); t161238->put(NM(129), b_69006); t161238->put(NM(68), Value(0.0)); t161238->put(NM(433), Value(0.0)); copyInto(t161238, o_69004); Value{t161238}; })}; invoke(t161236, NM(2), SITE(100792), t161237, uint32_t(1)); }); });
return undefined;
}
Value w10783(const Call& c) { (void)c; const Value out10_68972 = c.fn->held_()[0]; return Value(f10783(c[0], c[1], c[2], out10_68972)); }
// bite 56410
Value w10824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69260 = c[0]; Value l_69261 = c[1]; Value d_69262 = c[2]; Value side8_69263 = c[3]; Value near15_69264 = c[4]; Value far8_69265 = c[5]; Value j_69266 = c[6]; Value u_69267 = c[7]; Value put7_69268 = c[8]; 
if (truthy(({ const bool t161617 = less(side8_69263, Value(0.0), 1); !t161617 ? Value(t161617) : ({ const Value t161615 = get(({ const Value t161613 = self; ({ const Value t161614[] = {Value(((num(j_69266) * G.CELL6_1813) + 1.0))}; invoke(t161613, NM(1477), SITE(100873), t161614, uint32_t(1)); }); }), NM(1150), SITE(100874)); ({ const Value t161616[] = {Value(function(w10825, "", 1, {X_69260, l_69261}, 2))}; invoke(t161615, NM(73), SITE(100875), t161616, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_69269 = ({ const Value t161618[] = {Value(5.0), ({ const Value t161619[] = {Value((num(l_69261) / 0.5))}; call(G.round7_1821, undefined, t161619, uint32_t(1)); })}; call(G.max2_1823, undefined, t161618, uint32_t(2)); }); Value out10_69270 = Value(array()); Value back6_69271 = Value(array()); Value id_69272 = ({ const Value t161620[] = {Value((num(u_69267) * 9999.0))}; call(G.floor_1820, undefined, t161620, uint32_t(1)); });
{ double i_69274 = 0.0;
for (; less(Value(i_69274), n3_69269, 2); (i_69274 = (i_69274 + 1.0))) {
{
Value s2_69275 = add(X_69260, Value(((num(l_69261) * i_69274) / num(n3_69269)))); Value e_69276 = (less(side8_69263, Value(0.0), 1) ? Value((num(({ const Value t161622[] = {s2_69275}; call(near15_69264, undefined, t161622, uint32_t(1)); })) - 0.02)) : add(({ const Value t161623[] = {s2_69275}; call(far8_69265, undefined, t161623, uint32_t(1)); }), Value(0.02))); double k_69277 = ({ double t161630 = (Jpow(num(({ const Value t161624[] = {Value(((M_PI * i_69274) / num(n3_69269)))}; call(G.sin2_1825, undefined, t161624, uint32_t(1)); })), 0.6) * num(d_69262)); (t161630 * ({ double t161629 = (0.5 + (0.35 * num(({ const Value t161625 = self; ({ const Value t161626[] = {Value(206.0), add(id_69272, j_69266), Value(i_69274)}; invoke(t161625, NM(140), SITE(100876), t161626, uint32_t(3)); }); })))); (t161629 + (0.6 * num(({ const Value t161627 = self; ({ const Value t161628[] = {Value(206.0), add(id_69272, j_69266), Value(double(i32(i_69274) >> (u32(2.0) & 31)))}; invoke(t161627, NM(140), SITE(100877), t161628, uint32_t(3)); }); })))); })); });
(void)({ const Value t161631 = out10_69270; ({ const Value t161632[] = {listed({s2_69275, e_69276})}; invoke(t161631, NM(2), SITE(100878), t161632, uint32_t(1)); }); });
if (truthy(({ const double t161633 = i_69274; !truthy(t161633) ? Value(t161633) : Value(less(Value(i_69274), n3_69269, 0)); }))) {
(void)({ const Value t161634 = back6_69271; ({ const Value t161635[] = {listed({s2_69275, add(e_69276, Value((num(side8_69263) * k_69277)))})}; invoke(t161634, NM(1181), SITE(100879), t161635, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161636[] = {({ Arr* t161637 = array(2); spread(t161637, out10_69270); spread(t161637, back6_69271); Value{t161637}; })}; call(put7_69268, undefined, t161636, uint32_t(1)); });
return undefined;
}
// gaps 56470
Value w10838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69339 = c[0]; Value k_69340 = c[1]; 
return ({ const Value t161768 = self; ({ const Value t161769[] = {get(self, NM(876), SITE(100916)), add(Value((num(j_69339) * 16.0)), k_69340), Value(function(w10839, "", 0, {j_69339, k_69340, self}, 2)), Value(700.0)}; invoke(t161768, NM(400), SITE(100917), t161769, uint32_t(4)); }); });
}
// catch 56711
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value t_69522 = c[0]; 
return made(SHAPE(1724), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t162077[] = {Value((num(t_69522) * 3.0))}; call(G.sin3_1842, undefined, t162077, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// ride 56740
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value t_69544 = c[0]; 
return made(SHAPE(1731), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t162121[] = {Value((num(t_69544) * 5.0))}; call(G.cos2_1843, undefined, t162121, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t162122[] = {Value((num(t_69544) * 5.0))}; call(G.sin3_1842, undefined, t162122, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t162123[] = {Value((num(t_69544) * 5.0))}; call(G.cos2_1843, undefined, t162123, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t162124[] = {Value((num(t_69544) * 5.0))}; call(G.sin3_1842, undefined, t162124, uint32_t(1)); })))))})})});
}
// jump 56741
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value t_69545 = c[0]; 
Value u_69546 = ({ const Value t162125[] = {({ const Value t162126[] = {Value((num(t_69545) * 5.0))}; call(G.sin3_1842, undefined, t162126, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162125, uint32_t(1)); });
return made(SHAPE(1732), {Value((0.22 * num(u_69546))), Value((0.9 - (0.08 * (1.0 - num(u_69546))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_69546))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_69546))))})});
}
// STRIDE 57862
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value name_69641 = c[0]; Value run9_69642 = c[1]; Value t162294 = c[2]; if (t162294.undef()) t162294 = Value(1.0); Value k_69643 = t162294; 
Value q2_69644 = element(G.KIN2_1895, name_69641);
if (!truthy(q2_69644)) {
return Value((truthy(element(G.GO_1900, name_69641)) ? (num(({ const Value t162295 = G.GO_1900; const Value t162296 = element(t162295, name_69641); ({ const Value t162297[] = {run9_69642}; call(t162296, t162295, t162297, uint32_t(1)); }); })) * num(k_69643)) : 0.0));
}
Value d_69645 = element(({ Value t162298 = G.GAITS_1897; element(t162298, (truthy(run9_69642) ? (truthy(get(q2_69644, NM(995), SITE(101054))) ? TX(909) : TX(910)) : TX(501))); }), 1.0);
return Value((({ double t162300 = ((2.0 * num(({ const Value t162299[] = {q2_69644, run9_69642, d_69645}; call(G.reach__1899, undefined, t162299, uint32_t(3)); }))) / num(d_69645)); (t162300 * num(get(q2_69644, NM(103), SITE(101055)))); }) * num(k_69643)));
}
// at19 62394
Value f11216(double u_70574, double w_70575, Value x_70563, double s2_70567, double l_70569, double f3_70568, Value h4_70564, double up6_70570, double d_70571) { 
return listed({add(add(x_70563, Value(0.28)), Value((((s2_70567 * l_70569) * u_70574) * (1.0 - ((0.18 * u_70574) * f3_70568))))), Value(((num(add(h4_70564, Value((up6_70570 * u_70574)))) - ((d_70571 * u_70574) * u_70574)) - w_70575))});
}
// function 67775
static Sleeper g11367(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71092 = c[0]; 
Value a2_71093 = ({ const Value t166615 = S44_71092; ({ const Value t166616[] = {TX(1363), TX(78)}; invoke(t166615, NM(1129), SITE(104213), t166616, uint32_t(2)); }); });
(void)({ const Value t166617 = TX(1077); set(a2_71093, NM(84), t166617, SITE(104214)); t166617; });
{ double i_71094 = 0.0;
for (; (i_71094 < 7.0); (i_71094 = (i_71094 + 1.0))) {
{
(void)(co_await Each{({ const Value t166619 = a2_71093; ({ const Value t166620[] = {({ Value t166623 = get(S44_71092, NM(7), SITE(104215)); add(t166623, ({ const Value t166621 = S44_71092; ({ const Value t166622[] = {Value((-3.0)), Value(3.0)}; invoke(t166621, NM(126), SITE(104216), t166622, uint32_t(2)); }); })); }), get(S44_71092, NM(493), SITE(104217)), made(SHAPE(270), {Value(0.7)})}; invoke(t166619, NM(1127), SITE(104218), t166620, uint32_t(3)); }); })});
if (truthy(({ const Value t166624 = S44_71092; ({ const Value t166625[] = {Value(0.5)}; invoke(t166624, NM(124), SITE(104219), t166625, uint32_t(1)); }); }))) {
(void)({ const Value t166626 = S44_71092; ({ const Value t166627[] = {TX(617), Value((-26.0)), a2_71093}; invoke(t166626, NM(1113), SITE(104220), t166627, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166628 = a2_71093; ({ const Value t166629[] = {TX(617), ({ const Value t166630 = S44_71092; ({ const Value t166631[] = {Value(3.0), Value(7.0)}; invoke(t166630, NM(126), SITE(104221), t166631, uint32_t(2)); }); })}; invoke(t166628, NM(1131), SITE(104222), t166629, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t166632 = a2_71093; ({ const Value t166633[] = {TX(1129), Value(3.0)}; invoke(t166632, NM(1131), SITE(104223), t166633, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166634 = a2_71093; invoke(t166634, NM(715), SITE(104224), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 69792
Value w11499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71524 = c[0]; Value t169109 = c[1]; if (t169109.undef()) t169109 = ({ const Value t169110 = self; ({ const Value t169111[] = {TX(13), TX(9), TX(78)}; invoke(t169110, NM(1128), SITE(106050), t169111, uint32_t(3)); }); }); Value from4_71525 = t169109; Value t169112 = c[2]; if (t169112.undef()) t169112 = get(self, NM(493), SITE(106051)); Value z_71526 = t169112; 
const Value t169113 = listOf(get(self, NM(603), SITE(106052))); Value a2_71527 = element(t169113, 0.0); Value b_71528 = element(t169113, 1.0); Value P15_71529 = get(self, NM(1136), SITE(106053));
if ((equal(from4_71525, TX(78)) && ({ Value t169114 = get(P15_71529, NM(1073), SITE(106054)); equal(t169114, ({ 0.0; undefined; })); }))) {
(void)(from4_71525 = ({ const Value t169115 = self; ({ const Value t169116[] = {TX(13), TX(9)}; invoke(t169115, NM(1128), SITE(106055), t169116, uint32_t(2)); }); }));
}
if (equal(from4_71525, TX(78))) {
{
(void)({ const Value t169117 = self; ({ const Value t169118[] = {TX(1589), Value((-20.0)), made(SHAPE(287), {get(P15_71529, NM(1073), SITE(106056)), get(G.Z2_2196, NM(621), SITE(106057))}), Value(0.6)}; invoke(t169117, NM(1113), SITE(106058), t169118, uint32_t(4)); }); });
Value R6_71532 = get(get(self, NM(1083), SITE(106059)), NM(673), SITE(106060));
if (truthy(R6_71532)) {
{
Value m4_71533 = ({ const Value t169119 = self; ({ const Value t169120[] = {o_71524, ({ Value t169123 = get(P15_71529, NM(1073), SITE(106061)); add(t169123, ({ const Value t169121 = self; ({ const Value t169122[] = {Value((-0.5)), Value(0.5)}; invoke(t169121, NM(126), SITE(106062), t169122, uint32_t(2)); }); })); }), get(G.IN_2056, NM(149), SITE(106063))}; invoke(t169119, NM(716), SITE(106064), t169120, uint32_t(3)); }); });
(void)({ const bool t169124 = true; set(m4_71533, NM(664), Value(t169124), SITE(106065)); t169124; });
return m4_71533;
}
}
return ({ const Value t169125 = self; ({ const Value t169126[] = {o_71524, get(P15_71529, NM(1073), SITE(106066)), get(G.Z2_2196, NM(621), SITE(106067))}; invoke(t169125, NM(716), SITE(106068), t169126, uint32_t(3)); }); });
}
}
Box* X_71530 = box((equal(from4_71525, TX(13)) ? ({ const Value t169127[] = {Value((-75.0)), Value((num(a2_71527) - 2.0))}; call(G.max9_2189, undefined, t169127, uint32_t(2)); }) : ({ const Value t169128[] = {Value(75.0), add(b_71528, Value(2.0))}; call(G.min9_2188, undefined, t169128, uint32_t(2)); })));
{ double n3_71534 = 0.0;
for (; truthy(({ const bool t169132 = (n3_71534 < 9.0); !t169132 ? Value(t169132) : ({ const Value t169130 = get(get(get(self, NM(1083), SITE(106069)), NM(1516), SITE(106070)), NM(117), SITE(106071)); ({ const Value t169131[] = {Value(function(w11500, "", 1, {Value(reinterpret_cast<uint64_t>(X_71530), 0), P15_71529, z_71526}, 2))}; invoke(t169130, NM(73), SITE(106072), t169131, uint32_t(1)); }); }); })); (n3_71534 = (n3_71534 + 1.0))) {
(void)(X_71530->v = ({ Value t169133 = X_71530->v; add(t169133, Value((equal(from4_71525, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71531 = ({ const Value t169134 = self; ({ const Value t169135[] = {o_71524, X_71530->v, z_71526}; invoke(t169134, NM(716), SITE(106073), t169135, uint32_t(3)); }); });
(void)({ const double t169136 = (equal(from4_71525, TX(13)) ? 1.0 : (-1.0)); set(m3_71531, NM(370), Value(t169136), SITE(106074)); t169136; });
(void)({ const Value t169137 = from4_71525; set(m3_71531, NM(123), t169137, SITE(106075)); t169137; });
return m3_71531;
}
// stories 70174
Value w11554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t169700 = lengthOf(({ const Value t169696 = get(self, NM(3145), SITE(106633)); ({ const Value t169697[] = {Value(function(w11555, "", 1, {}, 2))}; invoke(t169696, NM(70), SITE(106634), t169697, uint32_t(1)); }); }), SITE(106635)); add(t169700, lengthOf(({ const Value t169698 = get(get(self, NM(1516), SITE(106636)), NM(117), SITE(106637)); ({ const Value t169699[] = {Value(function(w11556, "", 1, {}, 2))}; invoke(t169698, NM(70), SITE(106638), t169699, uint32_t(1)); }); }), SITE(106639))); });
}
// net 71423
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72591 = c[0]; Value x12_72592 = c[1]; Value y02_72593 = c[2]; Value y12_72594 = c[3]; Value g_72595 = c[4]; Value sd_72596 = c[5]; 
Value t_72597 = TX(2);
{ double j_72598 = 0.0; Value y_72599 = y02_72593;
for (; less(y_72599, y12_72594, 0); (void)(y_72599 = ({ Value t171676 = y_72599; add(t171676, Value((num(g_72595) * 0.86))); })), (j_72598 = (j_72598 + 1.0))) {
{ double i_72600 = 0.0; Value x_72601 = add(x02_72591, Value(((double(i32(j_72598) & i32(1.0)) * num(g_72595)) / 2.0)));
for (; less(x_72601, x12_72592, 0); (void)(x_72601 = add(x_72601, g_72595)), (i_72600 = (i_72600 + 1.0))) {
{
Value p_72602 = TX(2);
{ double e_72603 = 0.0;
for (; (e_72603 < 6.0); (e_72603 = (e_72603 + 1.0))) {
{
double a2_72604 = ((({ double t171680 = e_72603; (t171680 * G.TAU22_2222); }) / 6.0) + 0.5); double r4_72605 = (num(g_72595) * (0.41 + (0.12 * num(({ const Value t171681[] = {sd_72596, Value(i_72600), Value(j_72598), Value(e_72603)}; call(G.hash_268, undefined, t171681, uint32_t(4)); })))));
(void)(p_72602 = ({ Value t171691 = p_72602; add(t171691, ({ Value t171690 = add(({ Value t171687 = (truthy(e_72603) ? TX(473) : TX(89)); add(t171687, ({ const Value t171685 = ({ Value t171684 = add(x_72601, Value((std::cos(a2_72604) * r4_72605))); add(t171684, Value(({ double t171683 = (num(g_72595) * 0.12); (t171683 * (num(({ const Value t171682[] = {sd_72596, Value(i_72600), Value(j_72598)}; call(G.hash_268, undefined, t171682, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t171686[] = {Value(3.0)}; invoke(t171685, NM(437), SITE(108062), t171686, uint32_t(1)); }); })); }), TX(67)); add(t171690, ({ const Value t171688 = add(y_72599, Value((std::sin(a2_72604) * r4_72605))); ({ const Value t171689[] = {Value(3.0)}; invoke(t171688, NM(437), SITE(108063), t171689, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_72597 = ({ Value t171692 = t_72597; add(t171692, add(p_72602, TX(4006))); }));
}
} }
} }
return t_72597;
}
// can 72581
Value w11789(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2442;
}
// nlc 73314
Value w11898(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73425 = c[0]; Value ph_73426 = c[1]; 
Value s0_73427 = ({ const Value t172906[] = {s2_73425, Value(7.0)}; call(G.hash_268, undefined, t172906, uint32_t(2)); }); Value s1_73428 = ({ const Value t172907[] = {s2_73425, Value(8.0)}; call(G.hash_268, undefined, t172907, uint32_t(2)); });
return Value(function(w11899, "", 3, {s0_73427, s1_73428, ph_73426}, 2));
}
// then 74877
Value w11954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73692 = c[0]; Value t_73693 = c[1]; 
Value u_73694 = get(self, NM(125), SITE(109380)); Value k_73695 = get(self, NM(1308), SITE(109381));
(void)({ const double t173747 = 1.0; set(self, NM(125), Value(t173747), SITE(109382)); t173747; });
(void)({ const double t173748 = (truthy(get(self, NM(1567), SITE(109383))) ? 1.0 : 0.0); set(self, NM(1308), Value(t173748), SITE(109384)); t173748; });
Value o_73696 = ({ const Value t173749 = get(self, NM(500), SITE(109385)); ({ const Value t173750[] = {s2_73692, t_73693}; invoke(t173749, NM(81), SITE(109386), t173750, uint32_t(2)); }); });
(void)({ const Value t173751 = u_73694; set(self, NM(125), t173751, SITE(109387)); t173751; });
(void)({ const Value t173752 = k_73695; set(self, NM(1308), t173752, SITE(109388)); t173752; });
return o_73696;
}
// floor 75097
Value w11975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73768 = c[0]; 
double G22_73769 = 1000.0; double u_73770 = (num(s2_73768) / G22_73769); double i_73771 = std::floor(u_73770); Value low9_73772 = Value(function(w11976, "low9", 1, {Value(G22_73769), self}, 2));
return ({ const Value t174090[] = {({ const Value t174091[] = {Value(i_73771)}; call(low9_73772, undefined, t174091, uint32_t(1)); }), ({ const Value t174092[] = {Value((i_73771 + 1.0))}; call(low9_73772, undefined, t174092, uint32_t(1)); }), ({ const Value t174093[] = {Value((u_73770 - i_73771)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174093, uint32_t(3)); })}; call(G.mix3_265, undefined, t174090, uint32_t(3)); });
}
// function 76037
Value w12049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74137 = c.fn->held_()[0]; const double blow3_74148 = num(c.fn->held_()[1]); const Value wh_74151 = c.fn->held_()[2]; const Value q2_74141 = c.fn->held_()[3]; const Value L5_74139 = c.fn->held_()[4]; const Value h4_74144 = c.fn->held_()[5]; const Value time_74140 = c.fn->held_()[6]; const Value P15_74142 = c.fn->held_()[7]; const Value K2_74133 = c.fn->held_()[8]; const Value st6_74145 = c.fn->held_()[9];   
(void)({ const Value t175435 = c2_74137; invoke(t175435, NM(119), SITE(110791), nullptr, uint32_t(0)); });
(void)({ const Value t175436 = c2_74137; ({ const Value t175437[] = {Value((-3.0)), Value(0.0)}; invoke(t175436, NM(326), SITE(110792), t175437, uint32_t(2)); }); });
(void)({ const Value t175438 = c2_74137; ({ const Value t175439[] = {Value((-3.0)), Value(1.95)}; invoke(t175438, NM(276), SITE(110793), t175439, uint32_t(2)); }); });
(void)({ const Value t175440 = c2_74137; ({ const Value t175441[] = {Value(3.0), Value(0.0)}; invoke(t175440, NM(326), SITE(110794), t175441, uint32_t(2)); }); });
(void)({ const Value t175442 = c2_74137; ({ const Value t175443[] = {Value(3.0), Value(1.95)}; invoke(t175442, NM(276), SITE(110795), t175443, uint32_t(2)); }); });
(void)({ const Value t175444 = c2_74137; ({ const Value t175445[] = {Value((-3.0)), Value(1.9)}; invoke(t175444, NM(326), SITE(110796), t175445, uint32_t(2)); }); });
(void)({ const Value t175446 = c2_74137; ({ const Value t175447[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74148)))), Value(3.0), Value(1.9)}; invoke(t175446, NM(327), SITE(110797), t175447, uint32_t(4)); }); });
(void)({ const Value t175448 = c2_74137; invoke(t175448, NM(291), SITE(110798), nullptr, uint32_t(0)); });
double hung3_74166 = ({ double t175452 = ({ double t175451 = (1.0 - num(wh_74151)); (t175451 * (1.0 - ({ Value t175450 = ({ const Value t175449[] = {get(q2_74141, NM(489), SITE(110799)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t175449, uint32_t(3)); }); (num(t175450) * f12047(0.1, 0.25, undefined, st6_74145)); }))); }); (t175452 * f12047(0.6, 0.9, get(L5_74139, NM(65), SITE(110800)), st6_74145)); });
if ((hung3_74166 < 0.02)) {
return undefined;
}
double n3_74167 = 5.0; double last4_74168 = double(i32((num(({ const Value t175453[] = {Value(3.0)}; call(h4_74144, undefined, t175453, uint32_t(1)); })) * n3_74167)) | i32(0.0));
{ double j_74169 = 0.0;
for (; (j_74169 < n3_74167); (j_74169 = (j_74169 + 1.0))) {
{
Value k_74170 = ((j_74169 == last4_74168) ? Value(3.0) : ({ Value t175457 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t175457, Jmod(({ double t175456 = j_74169; (t175456 + double(i32((num(({ const Value t175455[] = {Value(9.0)}; call(h4_74144, undefined, t175455, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74171 = ((j_74169 == last4_74168) ? 1.4 : (0.3 + (0.5 * num(({ const Value t175458[] = {Value((20.0 + j_74169))}; call(h4_74144, undefined, t175458, uint32_t(1)); })))));
double a__74172 = (hung3_74166 * f12047((gone2_74171 - 0.05), gone2_74171, undefined, st6_74145));
if ((a__74172 < 0.02)) {
continue;
}
double X_74173 = ((-2.2) + (j_74169 * 1.1));
(void)({ const Value t175459 = c2_74137; invoke(t175459, NM(35), SITE(110801), nullptr, uint32_t(0)); });
(void)({ const double t175460 = a__74172; set(c2_74137, NM(30), Value(t175460), SITE(110802)); t175460; });
(void)({ const Value t175461 = c2_74137; ({ const Value t175462[] = {Value(X_74173), Value((1.76 + (0.02 * Jpow((j_74169 - 2.0), 2.0))))}; invoke(t175461, NM(187), SITE(110803), t175462, uint32_t(2)); }); });
double a2_74174 = ({ double t175465 = (blow3_74148 * (1.25 + (0.2 * std::sin(({ double t175463 = (num(time_74140) * 5.0); (t175463 + j_74169); }))))); (t175465 + (0.06 * std::sin(({ double t175464 = (num(time_74140) * 1.3); (t175464 + j_74169); })))); });
(void)({ const Value t175466 = c2_74137; ({ const Value t175467[] = {({ const Value t175468[] = {Value(a2_74174), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t175468, uint32_t(3)); })}; invoke(t175466, NM(279), SITE(110804), t175467, uint32_t(1)); }); });
(void)({ const Value t175469 = c2_74137; ({ const Value t175470[] = {Value((equal(k_74170, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t175469, NM(188), SITE(110805), t175470, uint32_t(2)); }); });
(void)({ const Value t175471 = self; ({ const Value t175472[] = {c2_74137, P15_74142, k_74170, Value((std::sin(num(({ Value t175475 = (truthy(get(K2_74133, NM(639), SITE(110807))) ? ({ const Value t175473 = K2_74133; ({ const Value t175474[] = {TX(12057), Value((3.0 + (8.0 * std::fabs(blow3_74148))))}; invoke(t175473, NM(639), SITE(110806), t175474, uint32_t(2)); }); }) : Value((num(time_74140) * 5.0))); add(t175475, Value((j_74169 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74148))))), Value((std::sin(({ double t175476 = (num(time_74140) * 4.4); (t175476 + j_74169); })) * std::fabs(blow3_74148)))}; invoke(t175471, NM(3212), SITE(110808), t175472, uint32_t(5)); }); });
(void)({ const Value t175477 = c2_74137; invoke(t175477, NM(40), SITE(110809), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// snowman 76168
Value w12057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74180 = c[0]; Value P15_74181 = c[1]; Value r4_74182 = c[2]; Value thumb_74183 = c[3]; 
Value w_74184 = get(c2_74180, NM(290), SITE(110883));
(void)({ const Value t175610 = ({ const Value t175609[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74181, undefined, t175609, uint32_t(1)); }); set(c2_74180, NM(27), t175610, SITE(110884)); t175610; });
for (Walk t175611(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t175611.next();) { const Value t175612 = listOf(t175611.now()); Value y_74185 = element(t175612, 0.0); Value R6_74186 = element(t175612, 1.0);
{
(void)({ const Value t175613 = c2_74180; invoke(t175613, NM(119), SITE(110885), nullptr, uint32_t(0)); });
(void)({ const Value t175614 = c2_74180; ({ const Value t175615[] = {Value(0.0), y_74185, R6_74186, Value(0.0), Value(G.TAU27_2380)}; invoke(t175614, NM(275), SITE(110886), t175615, uint32_t(5)); }); });
(void)({ const Value t175616 = c2_74180; invoke(t175616, NM(204), SITE(110887), nullptr, uint32_t(0)); });
(void)({ const double t175617 = (num(w_74184) * 0.7); set(c2_74180, NM(290), Value(t175617), SITE(110888)); t175617; });
(void)({ const Value t175618 = c2_74180; invoke(t175618, NM(291), SITE(110889), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175620 = ({ const Value t175619[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74181, undefined, t175619, uint32_t(1)); }); set(c2_74180, NM(27), t175620, SITE(110890)); t175620; });
(void)({ const Value t175621 = c2_74180; invoke(t175621, NM(119), SITE(110891), nullptr, uint32_t(0)); });
(void)({ const Value t175622 = c2_74180; ({ const Value t175623[] = {Value(0.2), Value(1.74)}; invoke(t175622, NM(326), SITE(110892), t175623, uint32_t(2)); }); });
(void)({ const Value t175624 = c2_74180; ({ const Value t175625[] = {Value(0.52), Value(1.68)}; invoke(t175624, NM(276), SITE(110893), t175625, uint32_t(2)); }); });
(void)({ const Value t175626 = c2_74180; ({ const Value t175627[] = {Value(0.21), Value(1.64)}; invoke(t175626, NM(276), SITE(110894), t175627, uint32_t(2)); }); });
(void)({ const Value t175628 = c2_74180; invoke(t175628, NM(204), SITE(110895), nullptr, uint32_t(0)); });
(void)({ const Value t175630 = ({ const Value t175629[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74181, undefined, t175629, uint32_t(1)); }); set(c2_74180, NM(27), t175630, SITE(110896)); t175630; });
(void)({ const Value t175631 = c2_74180; invoke(t175631, NM(119), SITE(110897), nullptr, uint32_t(0)); });
(void)({ const Value t175632 = c2_74180; ({ const Value t175633[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175632, NM(275), SITE(110898), t175633, uint32_t(5)); }); });
for (Walk t175634(listed({Value(1.05), Value(1.25)})); t175634.next();) { Value y_74187 = t175634.now();
{
(void)({ const Value t175635 = c2_74180; ({ const Value t175636[] = {Value(0.34), y_74187}; invoke(t175635, NM(326), SITE(110899), t175636, uint32_t(2)); }); });
(void)({ const Value t175637 = c2_74180; ({ const Value t175638[] = {Value(0.32), y_74187, Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175637, NM(275), SITE(110900), t175638, uint32_t(5)); }); });
}
}
(void)({ const Value t175639 = c2_74180; invoke(t175639, NM(204), SITE(110901), nullptr, uint32_t(0)); });
if (less(r4_74182, Value(0.6), 0)) {
{
(void)({ const Value t175640 = c2_74180; ({ const Value t175641[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t175640, NM(46), SITE(110902), t175641, uint32_t(4)); }); });
(void)({ const Value t175642 = c2_74180; ({ const Value t175643[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t175642, NM(46), SITE(110903), t175643, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t175645 = ({ const Value t175644[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74181, undefined, t175644, uint32_t(1)); }); set(c2_74180, NM(27), t175645, SITE(110904)); t175645; });
(void)({ const Value t175646 = c2_74180; invoke(t175646, NM(119), SITE(110905), nullptr, uint32_t(0)); });
(void)({ const Value t175647 = c2_74180; ({ const Value t175648[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t175647, NM(275), SITE(110906), t175648, uint32_t(5)); }); });
(void)({ const Value t175649 = c2_74180; invoke(t175649, NM(204), SITE(110907), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175651 = ({ const Value t175650[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74181, undefined, t175650, uint32_t(1)); }); set(c2_74180, NM(289), t175651, SITE(110908)); t175651; });
(void)({ const double t175652 = Jmax(0.05, num(w_74184)); set(c2_74180, NM(290), Value(t175652), SITE(110909)); t175652; });
(void)({ const Value t175653 = c2_74180; invoke(t175653, NM(119), SITE(110910), nullptr, uint32_t(0)); });
(void)({ const Value t175654 = c2_74180; ({ const Value t175655[] = {Value((-0.3)), Value(1.3)}; invoke(t175654, NM(326), SITE(110911), t175655, uint32_t(2)); }); });
(void)({ const Value t175656 = c2_74180; ({ const Value t175657[] = {Value((-0.75)), Value(1.05)}; invoke(t175656, NM(276), SITE(110912), t175657, uint32_t(2)); }); });
if (truthy(thumb_74183)) {
{
(void)({ const Value t175658 = c2_74180; ({ const Value t175659[] = {Value(0.3), Value(1.28)}; invoke(t175658, NM(326), SITE(110913), t175659, uint32_t(2)); }); });
(void)({ const Value t175660 = c2_74180; ({ const Value t175661[] = {Value(0.8), Value(1.36)}; invoke(t175660, NM(276), SITE(110914), t175661, uint32_t(2)); }); });
(void)({ const Value t175662 = c2_74180; ({ const Value t175663[] = {Value(0.84), Value(1.58)}; invoke(t175662, NM(276), SITE(110915), t175663, uint32_t(2)); }); });
(void)({ const Value t175664 = c2_74180; ({ const Value t175665[] = {Value(0.8), Value(1.36)}; invoke(t175664, NM(326), SITE(110916), t175665, uint32_t(2)); }); });
(void)({ const Value t175666 = c2_74180; ({ const Value t175667[] = {Value(0.96), Value(1.36)}; invoke(t175666, NM(276), SITE(110917), t175667, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175668 = c2_74180; ({ const Value t175669[] = {Value(0.3), Value(1.28)}; invoke(t175668, NM(326), SITE(110918), t175669, uint32_t(2)); }); });
(void)({ const Value t175670 = c2_74180; ({ const Value t175671[] = {Value(0.72), Value(1.5)}; invoke(t175670, NM(276), SITE(110919), t175671, uint32_t(2)); }); });
}
}
(void)({ const Value t175672 = c2_74180; invoke(t175672, NM(291), SITE(110920), nullptr, uint32_t(0)); });
return undefined;
}
// e 77620
Value w12170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75346 = c[0]; Value b_75347 = c[1]; Value r4_75348 = c[2]; Value q2_75349 = c[3]; Value f3_75350 = c[4]; Value t177832 = c[5]; if (t177832.undef()) t177832 = Value(1.0); Value s2_75351 = t177832; Value lw_75352 = c[6]; 
Value x_75353 = get(self, NM(7), SITE(112792));
(void)({ const Value t177833 = x_75353; invoke(t177833, NM(119), SITE(112793), nullptr, uint32_t(0)); });
(void)({ const Value t177834 = x_75353; ({ const Value t177835[] = {a2_75346, b_75347, r4_75348, q2_75349, Value(0.0), Value(0.0), Value(G.TAU29_2397)}; invoke(t177834, NM(324), SITE(112794), t177835, uint32_t(7)); }); });
if (truthy(f3_75350)) {
{
(void)({ const Value t177836 = f3_75350; set(x_75353, NM(27), t177836, SITE(112795)); t177836; });
(void)({ const Value t177837 = x_75353; invoke(t177837, NM(204), SITE(112796), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177838 = self; ({ const Value t177839[] = {s2_75351, lw_75352}; invoke(t177838, NM(190), SITE(112797), t177839, uint32_t(2)); }); });
return undefined;
}
// hubclock 78204
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value p_75598 = c[0]; Value d_75599 = c[1]; Value t178564 = c[2]; if (t178564.undef()) t178564 = Value(object()); Value s2_75600 = t178564; 
(void)({ const Value t178565 = p_75598; ({ const Value t178566[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t178567 = p_75598; ({ const Value t178568[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12177)}), listed({Value(0.5), TX(1900)}), listed({Value(1.0), TX(1888)})}; invoke(t178567, NM(127), SITE(113200), t178568, uint32_t(7)); }); })}; invoke(t178565, NM(171), SITE(113201), t178566, uint32_t(4)); }); });
(void)({ const Value t178569 = p_75598; ({ const Value t178570[] = {Value(0.0), Value(0.0), Value(0.14), TX(2643)}; invoke(t178569, NM(171), SITE(113202), t178570, uint32_t(4)); }); });
double h4_75601 = ({ double t178573 = Jmod(num(({ const Value t178571 = d_75599; invoke(t178571, NM(1381), SITE(113203), nullptr, uint32_t(0)); })), 12.0); (t178573 + (num(({ const Value t178572 = d_75599; invoke(t178572, NM(1382), SITE(113204), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_75602 = ({ const Value t178574 = d_75599; invoke(t178574, NM(1382), SITE(113205), nullptr, uint32_t(0)); });
{ double n3_75608 = 0.0;
for (; (n3_75608 < 12.0); (n3_75608 = (n3_75608 + 1.0))) {
(void)({ const Value t178576 = p_75598; ({ const Value t178577[] = {listed({listed({Value((std::sin((({ double t178578 = n3_75608; (t178578 * G.TAU29_2397); }) / 12.0)) * 0.115)), Value((std::cos((({ double t178579 = n3_75608; (t178579 * G.TAU29_2397); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t178580 = n3_75608; (t178580 * G.TAU29_2397); }) / 12.0)) * 0.13)), Value((std::cos((({ double t178581 = n3_75608; (t178581 * G.TAU29_2397); }) / 12.0)) * 0.13))})}), G.INK4_2401, Value(0.008)}; invoke(t178576, NM(117), SITE(113206), t178577, uint32_t(3)); }); });
} }
(void)f12234((h4_75601 / 12.0), 0.07, 0.014, undefined, p_75598);
(void)f12234((num(m3_75602) / 60.0), 0.105, 0.01, undefined, p_75598);
(void)({ double t178582 = (num(get(s2_75600, NM(141), SITE(113207))) / 60.0); f12234(t178582, 0.11, 0.005, G.RED8_2412, p_75598); });
return undefined;
}
// function 78308
Value w12251(const Call& c) { (void)c;     Value p2_75656 = c[0]; 
(void)({ const Value t178744 = p2_75656; ({ const Value t178745[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2783)}; invoke(t178744, NM(61), SITE(113306), t178745, uint32_t(5)); }); });
return undefined;
}
// spud 78368
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value p_75681 = c[0]; Value t178813 = c[1]; if (t178813.undef()) t178813 = Value(0.05); Value r4_75682 = t178813; Value done2_75683 = c[2]; 
(void)({ const Value t178814 = p_75681; ({ const Value t178815[] = {Value(0.0), Value(0.0), Value((num(r4_75682) * 1.25)), r4_75682, (truthy(done2_75683) ? TX(12232) : G.SPUD_2475), G.INK5_2470, Value(0.004)}; invoke(t178814, NM(549), SITE(113338), t178815, uint32_t(7)); }); });
for (Walk t178816(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t178816.next();) { const Value t178817 = listOf(t178816.now()); Value a2_75684 = element(t178817, 0.0); Value b_75685 = element(t178817, 1.0);
(void)({ const Value t178818 = p_75681; ({ const Value t178819[] = {Value((num(a2_75684) * num(r4_75682))), Value((num(b_75685) * num(r4_75682))), Value((num(r4_75682) * 0.1)), (truthy(done2_75683) ? TX(6649) : TX(12233)), Value(0.0)}; invoke(t178818, NM(171), SITE(113339), t178819, uint32_t(5)); }); });
}
return undefined;
}
// pole 78849
Value w12325(const Call& c) { (void)c;     Value x02_75856 = c[0]; Value y02_75857 = c[1]; Value x12_75858 = c[2]; Value y12_75859 = c[3]; Value a2_75860 = c[4]; Value b_75861 = c[5]; 
return listed({listed({Value((num(x02_75856) - num(a2_75860))), y02_75857}), listed({Value((num(x12_75858) - num(b_75861))), y12_75859}), listed({add(x12_75858, b_75861), y12_75859}), listed({add(x02_75856, a2_75860), y02_75857})});
}
// put7 79401
Value w12355(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_75971 = c.fn->held_()[0]; const Value dir_75977 = c.fn->held_()[1]; const Value rnd5_75980 = c.fn->held_()[2]; const Value ds_75974 = c.fn->held_()[3]; const Value col_75976 = c.fn->held_()[4];  Value o_75988 = c[0]; 
if (({ Value t179339 = lengthOf(get(self, NM(117), SITE(113583)), SITE(113584)); less(t179339, Value((G.MOST8_2527 + 190.0)), 0); })) {
(void)({ const Value t179340 = get(self, NM(117), SITE(113585)); ({ const Value t179341[] = {({ Obj* t179342 = object(10); t179342->put(NM(477), Value((num(X_75971) - ((num(dir_75977) * num(call(rnd5_75980, undefined, nullptr, uint32_t(0)))) * num(ds_75974))))); t179342->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))); t179342->put(NM(174), Value(0.0)); t179342->put(NM(203), Value(false)); t179342->put(NM(83), TX(2766)); t179342->put(NM(178), col_75976); t179342->put(NM(127), call(rnd5_75980, undefined, nullptr, uint32_t(0))); t179342->put(NM(126), Value(Jmod(({ const Value t179343 = self; const double t179345 = num(get(t179343, NM(126), SITE(113586))); const double t179346 = (t179345 + 1.0); set(t179343, NM(126), Value(t179346), SITE(113587)); t179345; }), 3.0))); t179342->put(NM(103), Value(1.0)); copyInto(t179342, o_75988); Value{t179342}; })}; invoke(t179340, NM(2), SITE(113588), t179341, uint32_t(1)); }); });
}
return undefined;
}
// firm 81353
Value w12454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76577 = c[0]; Value z_76578 = c[1]; Value t180557 = c[2]; if (t180557.undef()) t180557 = Value(0.0); Value side8_76579 = t180557; 
Value id_76580 = add(add(Value((num(add(Value((Jround((num(X_76577) * 2.0)) * 1024.0)), z_76578)) * 3.0)), side8_76579), Value(1.0)); Value was_76581 = ({ const Value t180558 = get(self, NM(3248), SITE(114396)); ({ const Value t180559[] = {id_76580}; invoke(t180558, NM(75), SITE(114397), t180559, uint32_t(1)); }); });
if (!equal(was_76581, ({ 0.0; undefined; }))) {
return was_76581;
}
bool ok2_76582 = true;
if (less(get(get(self, NM(3248), SITE(114398)), NM(111), SITE(114399)), Value(3000.0), 1)) {
(void)({ const Value t180560 = get(self, NM(3248), SITE(114400)); invoke(t180560, NM(530), SITE(114401), nullptr, uint32_t(0)); });
}
if (less(side8_76579, Value(0.0), 2)) {
{
(void)({ const Value t180561 = self; ({ const Value t180562[] = {X_76577, Value(1000000000.0), Value(0.0)}; invoke(t180561, NM(622), SITE(114402), t180562, uint32_t(3)); }); });
for (Walk t180563(get(self, NM(530), SITE(114403))); t180563.next();) { Value i_76583 = t180563.now();
if (((equal(get(i_76583, NM(478), SITE(114404)), TX(12325)) && less(z_76578, add(get(i_76583, NM(493), SITE(114405)), Value(30.0)), 0)) && (std::fabs((num(X_76577) - num(get(i_76583, NM(103), SITE(114406))))) < 78.0))) {
(void)(ok2_76582 = false);
}
}
}
}
for (Walk t180564(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t180564.next();) { const Value t180565 = listOf(t180564.now()); Value a2_76584 = element(t180565, 0.0); Value b_76585 = element(t180565, 1.0);
if (truthy(({ const bool t180571 = (ok2_76582 && less(add(z_76578, b_76585), Value(30.0), 1)); !t180571 ? Value(t180571) : ({ const bool t180570 = less(({ const Value t180566 = self; ({ const Value t180567[] = {add(X_76577, a2_76584), add(z_76578, b_76585), side8_76579}; invoke(t180566, NM(599), SITE(114407), t180567, uint32_t(3)); }); }), Value(0.6), 1); t180570 ? Value(t180570) : ({ const Value t180568 = get(self, NM(615), SITE(114408)); ({ const Value t180569[] = {add(X_76577, a2_76584), add(z_76578, b_76585)}; invoke(t180568, NM(754), SITE(114409), t180569, uint32_t(2)); }); }); }); }))) {
(void)(ok2_76582 = false);
}
}
(void)({ const Value t180572 = get(self, NM(3248), SITE(114410)); ({ const Value t180573[] = {id_76580, Value(ok2_76582)}; invoke(t180572, NM(76), SITE(114411), t180573, uint32_t(2)); }); });
return Value(ok2_76582);
}
// function 81392
Value w12460(const Call& c) { (void)c;     Value i_76613 = c[0]; 
return Value((((!equal(get(i_76613, NM(478), SITE(114455)), TX(1983)) && !equal(get(i_76613, NM(478), SITE(114456)), TX(1986))) && !equal(get(i_76613, NM(478), SITE(114457)), TX(1995))) && !equal(get(i_76613, NM(478), SITE(114458)), TX(1987))));
}
// scale 81556
Value w12474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_76724 = c[0]; 
if (!equal(f3_76724, get(self, NM(116), SITE(114657)))) {
{
(void)({ const Value t180888 = f3_76724; set(self, NM(116), t180888, SITE(114658)); t180888; });
for (Walk t180889(get(self, NM(855), SITE(114659))); t180889.next();) { Value r4_76725 = t180889.now();
(void)({ const Value t180890 = get(r4_76725, NM(495), SITE(114660)); ({ const Value t180891[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180890, NM(204), SITE(114661), t180891, uint32_t(1)); }); });
}
}
}
return undefined;
}
// villa 86909
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77104 = c[0]; Value i_77105 = c[1]; Value T6_77106 = c[2]; 
Value A3_77107 = ({ const Value t181558[] = {K2_77104, i_77105, T6_77106, Value(20.0)}; call(G.across_2699, undefined, t181558, uint32_t(4)); });
if (!truthy(A3_77107)) {
return undefined;
}
Value P15_77108 = ({ const Value t181559[] = {K2_77104, ({ Obj* t181560 = object(2); copyInto(t181560, get(A3_77107, NM(790), SITE(115003))); t181560->put(NM(302), Value((num(get(get(A3_77107, NM(790), SITE(115004)), NM(302), SITE(115005))) * 1.15))); Value{t181560}; }), made(SHAPE(272), {Value((less(({ const Value t181561 = T6_77106; ({ const Value t181562[] = {Value(1.0)}; invoke(t181561, NM(61), SITE(115006), t181562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181559, uint32_t(3)); }); Value q2_77109 = ({ Value t181565 = G.SKIN4_2694; element(t181565, double(i32((num(({ const Value t181563 = T6_77106; ({ const Value t181564[] = {Value(2.0)}; invoke(t181563, NM(61), SITE(115007), t181564, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77110 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t181566 = P15_77108; ({ const Value t181567[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2696}; invoke(t181566, NM(476), SITE(115008), t181567, uint32_t(5)); }); });
(void)({ const Value t181568 = P15_77108; ({ const Value t181569[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t181568, NM(476), SITE(115009), t181569, uint32_t(5)); }); });
(void)({ const Value t181570 = P15_77108; ({ const Value t181571[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77110, Value(Jmax(1.0, (0.8 * num(get(P15_77108, NM(302), SITE(115010))))))}; invoke(t181570, NM(210), SITE(115011), t181571, uint32_t(3)); }); });
(void)({ const Value t181572 = P15_77108; ({ const Value t181573[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77109}; invoke(t181572, NM(476), SITE(115012), t181573, uint32_t(5)); }); });
(void)({ const Value t181574 = P15_77108; ({ const Value t181575[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77105, NM(492), SITE(115013))}; invoke(t181574, NM(569), SITE(115014), t181575, uint32_t(9)); }); });
(void)({ const Value t181576 = P15_77108; ({ const Value t181577[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77105, NM(492), SITE(115015)), Value(3.0))}; invoke(t181576, NM(569), SITE(115016), t181577, uint32_t(9)); }); });
(void)({ const Value t181578 = P15_77108; ({ const Value t181579[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77105, NM(492), SITE(115017)), Value(4.0))}; invoke(t181578, NM(569), SITE(115018), t181579, uint32_t(9)); }); });
(void)({ const Value t181580 = P15_77108; ({ const Value t181581[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t181582 = P15_77108; ({ const Value t181583[] = {G.TERRA_2695}; invoke(t181582, NM(565), SITE(115019), t181583, uint32_t(1)); }); })}; invoke(t181580, NM(562), SITE(115020), t181581, uint32_t(2)); }); });
(void)({ const Value t181584 = P15_77108; ({ const Value t181585[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77109}; invoke(t181584, NM(476), SITE(115021), t181585, uint32_t(5)); }); });
(void)({ const Value t181586 = P15_77108; ({ const Value t181587[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t181588 = P15_77108; ({ const Value t181589[] = {G.TERRA_2695}; invoke(t181588, NM(565), SITE(115022), t181589, uint32_t(1)); }); })}; invoke(t181586, NM(562), SITE(115023), t181587, uint32_t(2)); }); });
{ double e_77111 = 0.0;
for (; (e_77111 < 5.0); (e_77111 = (e_77111 + 1.0))) {
(void)({ const Value t181591 = P15_77108; ({ const Value t181592[] = {listed({listed({Value(((-7.0) + (e_77111 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77111 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77111 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77111 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77111 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t181591, NM(562), SITE(115024), t181592, uint32_t(3)); }); });
} }
(void)({ const Value t181593 = P15_77108; ({ const Value t181594[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77110, Value(1.0)}; invoke(t181593, NM(210), SITE(115025), t181594, uint32_t(3)); }); });
for (Walk t181595(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t181595.next();) { const Value t181596 = listOf(t181595.now()); Value a2_77112 = element(t181596, 0.0); Value h4_77113 = element(t181596, 1.0);
(void)({ const Value t181597[] = {P15_77108, a2_77112, Value(7.0), h4_77113, Value(double(i32(num(a2_77112)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181597, uint32_t(5)); });
}
for (Walk t181598(listed({Value((-25.0)), Value(24.0)})); t181598.next();) { Value a2_77114 = t181598.now();
(void)({ const Value t181599[] = {P15_77108, a2_77114, Value(8.0), Value(9.0), Value(double(i32(num(a2_77114)) & i32(7.0)))}; call(G.palm2_2703, undefined, t181599, uint32_t(5)); });
}
(void)({ const Value t181600 = P15_77108; ({ const Value t181601[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t181600, NM(574), SITE(115026), t181601, uint32_t(5)); }); });
(void)({ const Value t181602 = P15_77108; ({ const Value t181603[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t181602, NM(574), SITE(115027), t181603, uint32_t(5)); }); });
(void)({ const Value t181604 = P15_77108; ({ const Value t181605[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t181604, NM(567), SITE(115028), t181605, uint32_t(3)); }); });
{ double e_77115 = 0.0;
for (; (e_77115 < 8.0); (e_77115 = (e_77115 + 1.0))) {
(void)({ const Value t181607 = P15_77108; ({ const Value t181608[] = {Value(((-42.0) + (e_77115 * 12.0))), Value(6.0), Value(1.5), G.WARM4_1157, Value(0.9)}; invoke(t181607, NM(133), SITE(115029), t181608, uint32_t(5)); }); });
} }
(void)({ const Value t181609[] = {K2_77104, P15_77108, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1168, undefined, t181609, uint32_t(6)); });
return undefined;
}
// ropeOf 87673
Value w12604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77597 = c[0]; Value i_77598 = c[1]; 
double dir_77599 = (truthy(double(i32(num(get(i_77598, NM(492), SITE(115899)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_77600 = Value(function(w12605, "X", 1, {i_77598, Value(dir_77599)}, 2)); Value l_77601 = ({ Arr* t182971 = array(3); t182971->push(listed({Value(4.0), add(({ const Value t182972 = get(K2_77597, NM(500), SITE(115900)); ({ const Value t182973[] = {f12605(Value(4.0), i_77598, dir_77599)}; invoke(t182972, NM(42), SITE(115901), t182973, uint32_t(1)); }); }), Value(15.5))})); spread(t182971, ({ const Value t182974 = G.TOWERS_2727; ({ const Value t182975[] = {Value(function(w12606, "", 1, {K2_77597, X_77600, i_77598, Value(dir_77599)}, 2))}; invoke(t182974, NM(16), SITE(115902), t182975, uint32_t(1)); }); })); t182971->push(listed({Value(940.0), add(({ const Value t182976 = get(K2_77597, NM(104), SITE(115903)); ({ const Value t182977[] = {f12605(Value(940.0), i_77598, dir_77599), Value(940.0)}; invoke(t182976, NM(81), SITE(115904), t182977, uint32_t(2)); }); }), Value(9.0))})); Value{t182971}; });
return made(SHAPE(1892), {X_77600, Value(dir_77599), l_77601, Value(function(w12607, "y", 1, {l_77601}, 0))});
}
// open2 88004
Value w12638(const Call& c) { (void)c;     Value e_77767 = c[0]; 
return Value((less(get(e_77767, NM(613), SITE(116230)), Value(0.25), 0) && less(get(e_77767, NM(65), SITE(116231)), Value(0.6), 0)));
}
// crag 88031
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77780 = c[0]; Value X_77781 = c[1]; Value z_77782 = c[2]; 
return ({ const Value t183539[] = {({ Value t183542 = ({ const Value t183540[] = {sd_77780, Value((1660.0 + double(i32((num(z_77782) / 700.0)) | i32(0.0)))), Value((num(X_77781) / ((num(z_77782) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t183540, uint32_t(3)); }); add(t183542, Value((0.12 * num(({ const Value t183541[] = {sd_77780, Value(1661.0), Value((num(X_77781) / ((num(z_77782) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t183541, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t183539, uint32_t(3)); });
}
// function 88784
Value w12737(const Call& c) { (void)c;     Value __78146 = c[0]; Value e_78147 = c[1]; 
return listed({add(Value((-4.0)), e_78147), Value((2.1 - (0.3 * std::sin(((num(e_78147) / 8.0) * M_PI)))))});
}
// function 90537
Value w12884(const Call& c) { (void)c;     Value a2_78887 = c[0]; 
return listed({listed({a2_78887, Value(0.0)}), listed({a2_78887, Value(2.6)})});
}
// straight2 90832
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79052 = c[0]; Value q2_79053 = c[1]; Value T6_79054 = c[2]; 
return ({ const Value t186609[] = {K2_79052, get(T6_79054, NM(7), SITE(118081)), get(T6_79054, NM(8), SITE(118082)), get(T6_79054, NM(302), SITE(118083)), get(T6_79054, NM(190), SITE(118084))}; call(G.pen4_2825, undefined, t186609, uint32_t(5)); });
}
// rider4 90835
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79057 = c[0]; Value X_79058 = c[1]; Value z_79059 = c[2]; Value dir_79060 = c[3]; Value seed2_79061 = c[4]; Value walk6_79062 = c[5]; 
double m3_79063 = ({ Value t186614 = get(K2_79057, NM(116), SITE(118086)); (num(t186614) / num(add(z_79059, get(K2_79057, NM(587), SITE(118087))))); }); Value x_79064 = ({ const Value t186615 = K2_79057; ({ const Value t186616[] = {X_79058, z_79059}; invoke(t186615, NM(592), SITE(118088), t186616, uint32_t(2)); }); }); Value y_79065 = ({ const Value t186617 = K2_79057; ({ const Value t186618[] = {({ const Value t186619 = get(K2_79057, NM(104), SITE(118089)); ({ const Value t186620[] = {X_79058, z_79059}; invoke(t186619, NM(81), SITE(118090), t186620, uint32_t(2)); }); }), z_79059}; invoke(t186617, NM(593), SITE(118091), t186618, uint32_t(2)); }); }); Value P15_79066 = ({ const Value t186621[] = {K2_79057, x_79064, y_79065, Value(m3_79063), ({ const Value t186622 = K2_79057; ({ const Value t186623[] = {get(K2_79057, NM(49), SITE(118092)), Value(0.85)}; invoke(t186622, NM(555), SITE(118093), t186623, uint32_t(2)); }); }), dir_79060}; call(G.pen4_2825, undefined, t186621, uint32_t(6)); }); Value o_79067 = ({ const Value t186624 = K2_79057; ({ const Value t186625[] = {seed2_79061}; invoke(t186624, NM(631), SITE(118094), t186625, uint32_t(1)); }); }); double bob_79069 = (equal(walk6_79062, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79062) * 2.0)))); const Value t186626 = K2_79057; needObject(t186626); Value c2_79070 = get(t186626, NM(186), SITE(118095));
(void)({ const Value t186627 = K2_79057; ({ const Value t186628[] = {TX(2138), X_79058, z_79059, made(SHAPE(539), {dir_79060, walk6_79062, Value(((equal(walk6_79062, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79057, NM(502), SITE(118096))) * 0.13)), seed2_79061))) > 0.3)) ? 1.0 : 0.0)), ({ Value t186629 = listed({TX(12531), TX(897), TX(12532), TX(12533)}); element(t186629, Jmod(num(seed2_79061), 4.0)); }), TX(12534), add(Value((num(get(K2_79057, NM(502), SITE(118097))) * 1.4)), seed2_79061)})}; invoke(t186627, NM(1152), SITE(118098), t186628, uint32_t(4)); }); });
(void)({ const Value t186630 = TX(225); set(c2_79070, NM(325), t186630, SITE(118099)); t186630; });
Value leg3_79071 = listed({listed({Value(0.02), Value((1.66 + bob_79069))}), listed({Value(0.26), Value((1.22 + bob_79069))}), listed({Value(0.14), Value((0.82 + bob_79069))}), listed({Value(0.3), Value((0.8 + bob_79069))})}); double w_79072 = Jmax(1.3, (0.15 * m3_79063));
(void)({ const Value t186631 = P15_79066; ({ const Value t186632[] = {listed({leg3_79071}), ({ const Value t186633 = K2_79057; ({ const Value t186634[] = {get(K2_79057, NM(49), SITE(118100)), Value(0.8)}; invoke(t186633, NM(555), SITE(118101), t186634, uint32_t(2)); }); }), Value((w_79072 + 1.4))}; invoke(t186631, NM(210), SITE(118102), t186632, uint32_t(3)); }); });
(void)({ const Value t186635 = P15_79066; ({ const Value t186636[] = {listed({leg3_79071}), f12913(get(o_79067, NM(258), SITE(118103)), K2_79057, z_79059), Value(w_79072)}; invoke(t186635, NM(210), SITE(118104), t186636, uint32_t(3)); }); });
(void)({ const Value t186637 = P15_79066; ({ const Value t186638[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79069))}), listed({Value(0.03), Value((2.2 + bob_79069))})})}), f12913(get(o_79067, NM(460), SITE(118105)), K2_79057, z_79059), Value(Jmax(2.0, (0.26 * m3_79063)))}; invoke(t186637, NM(210), SITE(118106), t186638, uint32_t(3)); }); });
(void)({ const Value t186639 = P15_79066; ({ const Value t186640[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79069))}), listed({Value(0.2), Value((1.86 + bob_79069))}), listed({Value(0.46), Value((1.84 + bob_79069))})})}), f12913(get(o_79067, NM(460), SITE(118107)), K2_79057, z_79059), Value(Jmax(1.1, (0.1 * m3_79063)))}; invoke(t186639, NM(210), SITE(118108), t186640, uint32_t(3)); }); });
(void)({ const Value t186641 = P15_79066; ({ const Value t186642[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79069))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t186643 = K2_79057; ({ const Value t186644[] = {get(K2_79057, NM(49), SITE(118109)), Value(0.6)}; invoke(t186643, NM(555), SITE(118110), t186644, uint32_t(2)); }); }), Value(0.7)}; invoke(t186641, NM(210), SITE(118111), t186642, uint32_t(3)); }); });
(void)({ const Value t186645 = P15_79066; ({ const Value t186646[] = {Value(0.05), Value((2.4 + bob_79069)), Value(0.125), f12913(get(o_79067, NM(284), SITE(118112)), K2_79057, z_79059)}; invoke(t186645, NM(349), SITE(118113), t186646, uint32_t(4)); }); });
(void)({ const Value t186647 = P15_79066; ({ const Value t186648[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79069))}), listed({Value((-0.08)), Value((2.47 + bob_79069))}), listed({Value((-0.06)), Value((2.66 + bob_79069))}), listed({Value(0.14), Value((2.66 + bob_79069))}), listed({Value(0.17), Value((2.47 + bob_79069))}), listed({Value(0.32), Value((2.45 + bob_79069))}), listed({Value(0.3), Value((2.42 + bob_79069))}), listed({Value((-0.18)), Value((2.42 + bob_79069))})}), f12913(({ Value t186649 = G.HATS2_2865; element(t186649, Jmod(num(seed2_79061), 4.0)); }), K2_79057, z_79059), Value((m3_79063 > 6.0))}; invoke(t186647, NM(562), SITE(118114), t186648, uint32_t(3)); }); });
(void)({ const Value t186650 = TX(241); set(c2_79070, NM(325), t186650, SITE(118115)); t186650; });
return undefined;
}
// function 92022
Value w13032(const Call& c) { (void)c;   const Value q2_79648 = c.fn->held_()[0];  Value o_79651 = c[0]; 
return Value(((std::fabs(({ Value t187927 = get(o_79651, NM(103), SITE(118894)); (num(t187927) - num(get(q2_79648, NM(103), SITE(118895)))); })) < 170.0) || ({ Value t187928 = get(o_79651, NM(478), SITE(118896)); equal(t187928, get(q2_79648, NM(478), SITE(118897))); })));
}
// function 92366
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value e_79725 = c[0]; 
return ({ const Value t188054 = ({ const Value t188053[] = {e_79725}; call(G.dry_2939, undefined, t188053, uint32_t(1)); }); !truthy(t188054) ? t188054 : Value(less(get(get(e_79725, NM(501), SITE(119022)), NM(490), SITE(119023)), Value(17.0), 1)); });
}
// fighter 93441
Value w13120(const Call& c) { (void)c;     Value P15_79935 = c[0]; Value a2_79936 = c[1]; Value b_79937 = c[2]; Value t188341 = c[3]; if (t188341.undef()) t188341 = Value(1.0); Value k_79938 = t188341; Value t188342 = c[4]; if (t188342.undef()) t188342 = Value(0.0); Value up6_79939 = t188342; 
Value R6_79940 = Value(function(w13121, "R6", 2, {a2_79936, up6_79939, k_79938, b_79937}, 2)); Value q2_79941 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t188343 = P15_79935; ({ const Value t188344[] = {({ const Value t188345 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t188346[] = {Value(function(w13122, "", 1, {R6_79940}, 2))}; invoke(t188345, NM(16), SITE(119174), t188346, uint32_t(1)); }); }), q2_79941}; invoke(t188343, NM(562), SITE(119175), t188344, uint32_t(2)); }); });
(void)({ const Value t188347 = P15_79935; ({ const Value t188348[] = {({ const Value t188349 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t188350[] = {Value(function(w13123, "", 1, {R6_79940}, 2))}; invoke(t188349, NM(16), SITE(119176), t188350, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t188347, NM(562), SITE(119177), t188348, uint32_t(2)); }); });
(void)({ const Value t188351 = P15_79935; ({ const Value t188352[] = {({ const Value t188353 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t188354[] = {Value(function(w13124, "", 1, {R6_79940}, 2))}; invoke(t188353, NM(16), SITE(119178), t188354, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t188351, NM(562), SITE(119179), t188352, uint32_t(2)); }); });
(void)({ const Value t188355 = P15_79935; ({ const Value t188356[] = {({ const Value t188357 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t188358[] = {Value(function(w13125, "", 1, {R6_79940}, 2))}; invoke(t188357, NM(16), SITE(119180), t188358, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t188355, NM(562), SITE(119181), t188356, uint32_t(3)); }); });
if (!truthy(up6_79939)) {
for (Walk t188359(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t188359.next();) { const Value t188360 = listOf(t188359.now()); Value x_79948 = element(t188360, 0.0); Value r4_79949 = element(t188360, 1.0);
{
(void)({ const Value t188361 = P15_79935; ({ const Value t188362[] = {listed({listed({({ const Value t188363[] = {x_79948, Value(1.4)}; call(R6_79940, undefined, t188363, uint32_t(2)); }), ({ const Value t188364[] = {x_79948, r4_79949}; call(R6_79940, undefined, t188364, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_79935, NM(302), SITE(119182)))) * num(k_79938))))}; invoke(t188361, NM(210), SITE(119183), t188362, uint32_t(3)); }); });
(void)({ const Value t188365 = P15_79935; ({ Arr* t188366 = array(4); spread(t188366, ({ const Value t188367[] = {x_79948, r4_79949}; call(R6_79940, undefined, t188367, uint32_t(2)); })); t188366->push(Value((num(r4_79949) * num(k_79938)))); t188366->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t188366->push(Value(false)); const Value t188366r = invoke(t188365, NM(349), SITE(119184), t188366->a, uint32_t(t188366->n)); keep(t188366); t188366r; }); });
}
}
}
return undefined;
}
// arc2 96426
Value f13440(double u_81841, double W9_81827, double vx_81829, double vy_81830) { Globals& G = *now_; 
return ({ const Value t193550[] = {Value(16.0), Value(function(w13441, "", 1, {Value(W9_81827), Value(u_81841), Value(vx_81829), Value(vy_81830)}, 2))}; call(G.ring2_3029, undefined, t193550, uint32_t(2)); });
}
// h4 96679
Value f13460(double q2_82008, Value i_81984, Box* e_82004, Value z_81990) { Globals& G = *now_; 
return ({ const Value t193914[] = {get(i_81984, NM(492), SITE(122567)), e_82004->v, add(add(Value(q2_82008), z_81990), Value(40.0))}; call(G.hash_268, undefined, t193914, uint32_t(3)); });
}
// rafts 96730
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82026 = c[0]; Value q2_82027 = c[1]; Value T6_82028 = c[2]; 
Value R6_82029 = ({ const Value t193971 = get(({ Value t193969 = get(K2_82026, NM(646), SITE(122612)); element(t193969, get(K2_82026, NM(647), SITE(122613))); }), NM(701), SITE(122614)); truthy(t193971) ? t193971 : get(({ Value t193970 = get(K2_82026, NM(646), SITE(122615)); element(t193970, get(K2_82026, NM(649), SITE(122616))); }), NM(701), SITE(122617)); });
if (!truthy(R6_82029)) {
return undefined;
}
{ double b_82030 = 0.0;
for (; (b_82030 < 2.0); (b_82030 = (b_82030 + 1.0))) {
{
Value x_82031 = ({ double t193977 = ({ double t193973 = (num(get(q2_82027, NM(103), SITE(122618))) - 60.0); (t193973 + (b_82030 * 13.0)); }); add(Value(t193977), ({ const Value t193974[] = {K2_82026, Value(460.0), Value(2.2), ({ const Value t193975 = T6_82028; ({ const Value t193976[] = {Value(1.0)}; invoke(t193975, NM(61), SITE(122619), t193976, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1163, undefined, t193974, uint32_t(5)); })); }); Value z_82032 = ({ Value t193978 = get(q2_82027, NM(493), SITE(122620)); add(t193978, Value((b_82030 * 5.0))); }); double m3_82033 = ({ Value t193979 = get(K2_82026, NM(116), SITE(122621)); (num(t193979) / num(add(z_82032, get(K2_82026, NM(587), SITE(122622))))); }); Value X_82034 = ({ const Value t193980 = K2_82026; ({ const Value t193981[] = {x_82031, z_82032}; invoke(t193980, NM(592), SITE(122623), t193981, uint32_t(2)); }); });
if (((({ Value t193984 = ({ const Value t193982 = get(K2_82026, NM(104), SITE(122624)); ({ const Value t193983[] = {x_82031, z_82032}; invoke(t193982, NM(81), SITE(122625), t193983, uint32_t(2)); }); }); less(t193984, Value((num(get(R6_82029, NM(702), SITE(122626))) - 0.5)), 1); }) || less(X_82034, Value((num(get(get(K2_82026, NM(476), SITE(122627)), NM(7), SITE(122628))) - 90.0)), 0)) || less(X_82034, add(get(K2_82026, NM(595), SITE(122629)), Value(90.0)), 1))) {
continue;
}
double w_82035 = ({ double t193985 = (num(get(K2_82026, NM(502), SITE(122630))) * 1.5); (t193985 + (b_82030 * 2.0)); }); Value P15_82036 = ({ const Value t193986 = global(NM(50), SITE(122631)); ({ const Value t193987[] = {f477(K2_82026, ({ Obj* t193988 = object(4); copyInto(t193988, T6_82028); t193988->put(NM(7), X_82034); t193988->put(NM(8), ({ const Value t193989 = K2_82026; ({ const Value t193990[] = {add(get(R6_82029, NM(702), SITE(122632)), Value((0.14 * std::sin(w_82035)))), z_82032}; invoke(t193989, NM(593), SITE(122633), t193990, uint32_t(2)); }); })); t193988->put(NM(302), Value(m3_82033)); Value{t193988}; }), undefined), made(SHAPE(507), {K2_82026})}; invoke(t193986, NM(55), SITE(122634), t193987, uint32_t(2)); }); }); Value c2_82037 = ({ const Value t193993 = ({ Value t193992 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t193992, double(i32(Jmod(num(({ Value t193991 = get(q2_82027, NM(495), SITE(122635)); add(t193991, Value(b_82030)); })), 3.0)) & i32(3.0))); }); truthy(t193993) ? t193993 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t193994 = P15_82036; ({ const Value t193995[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82037}; invoke(t193994, NM(562), SITE(122636), t193995, uint32_t(2)); }); });
(void)({ const Value t193996 = P15_82036; ({ const Value t193997[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t193996, NM(210), SITE(122637), t193997, uint32_t(3)); }); });
for (Walk t193998(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t193998.next();) { const Value t193999 = listOf(t193998.now()); Value a2_82038 = element(t193999, 0.0); Value o_82039 = element(t193999, 1.0);
{
(void)({ const Value t194000 = P15_82036; ({ const Value t194001[] = {Value((num(a2_82038) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82039) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194000, NM(476), SITE(122638), t194001, uint32_t(6)); }); });
(void)({ const Value t194002 = P15_82036; ({ const Value t194003[] = {a2_82038, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194002, NM(349), SITE(122639), t194003, uint32_t(5)); }); });
(void)({ const Value t194004 = P15_82036; ({ const Value t194005[] = {Value((num(a2_82038) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82039) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194004, NM(476), SITE(122640), t194005, uint32_t(6)); }); });
}
}
(void)({ const Value t194006 = P15_82036; ({ const Value t194007[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194008 = K2_82026; ({ const Value t194009[] = {({ const Value t194010 = K2_82026; ({ const Value t194011[] = {get(get(K2_82026, NM(207), SITE(122641)), NM(104), SITE(122642)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_82026, NM(207), SITE(122643)), NM(576), SITE(122644)))))}; invoke(t194010, NM(556), SITE(122645), t194011, uint32_t(3)); }); }), Value(0.5)}; invoke(t194008, NM(555), SITE(122646), t194009, uint32_t(2)); }); }), Value(1.0)}; invoke(t194006, NM(210), SITE(122647), t194007, uint32_t(3)); }); });
}
} }
return undefined;
}
// umbrella 97633
Value w13528(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194348[] = {Value(7.0), G.umbrella4_3061}; call(G.set6_3053, undefined, t194348, uint32_t(2)); });
}
// function 97633
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82367 = c[0]; 
return ({ const Value t194358[] = {add(s2_82367, Value(60.0)), made(SHAPE(2015), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3062, undefined, t194358, uint32_t(2)); });
}
// shade6 97958
Value w13577(const Call& c) { (void)c;     Value K2_82492 = c[0]; Value P15_82493 = c[1]; Value x_82494 = c[2]; Value w_82495 = c[3]; Value h4_82496 = c[4]; Value cloth4_82497 = c[5]; 
(void)({ const Value t194542 = P15_82493; ({ const Value t194543[] = {listed({listed({listed({Value((num(x_82494) - (num(w_82495) / 2.0))), Value(0.0)}), listed({Value((num(x_82494) - (num(w_82495) / 2.0))), h4_82496})}), listed({listed({add(x_82494, Value((num(w_82495) / 2.0))), Value(0.0)}), listed({add(x_82494, Value((num(w_82495) / 2.0))), add(h4_82496, Value(0.12))})})}), ({ const Value t194544 = K2_82492; ({ const Value t194545[] = {({ const Value t194546 = K2_82492; ({ const Value t194547[] = {({ const Value t194548 = get(K2_82492, NM(207), SITE(122823)); ({ const Value t194549[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t194548, NM(193), SITE(122824), t194549, uint32_t(1)); }); }), get(get(K2_82492, NM(207), SITE(122825)), NM(104), SITE(122826)), Value(0.15)}; invoke(t194546, NM(556), SITE(122827), t194547, uint32_t(3)); }); })}; invoke(t194544, NM(555), SITE(122828), t194545, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82493, NM(302), SITE(122829))))))}; invoke(t194542, NM(210), SITE(122830), t194543, uint32_t(3)); }); });
(void)({ const Value t194550 = P15_82493; ({ const Value t194551[] = {listed({listed({Value(((num(x_82494) - (num(w_82495) / 2.0)) - 0.3)), Value((num(h4_82496) - 0.16))}), listed({Value(((num(x_82494) - (num(w_82495) / 2.0)) - 0.1)), add(h4_82496, Value(0.14))}), listed({add(add(x_82494, Value((num(w_82495) / 2.0))), Value(0.2)), add(h4_82496, Value(0.3))}), listed({add(add(x_82494, Value((num(w_82495) / 2.0))), Value(0.4)), Value((num(h4_82496) - 0.02))})}), cloth4_82497}; invoke(t194550, NM(562), SITE(122831), t194551, uint32_t(2)); }); });
return undefined;
}
// baboons 98015
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82560 = c[0]; Value q2_82561 = c[1]; Value T6_82562 = c[2]; 
Value n3_82563 = ({ const Value t194629[] = {T6_82562, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194629, uint32_t(4)); }); Value P15_82564 = ({ const Value t194630[] = {K2_82560, q2_82561, T6_82562}; call(G.straight3_3097, undefined, t194630, uint32_t(3)); });
if (less(({ const Value t194631 = T6_82562; ({ const Value t194632[] = {Value(6.0)}; invoke(t194631, NM(61), SITE(122878), t194632, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194633 = P15_82564; ({ const Value t194634[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t194635 = T6_82562; ({ const Value t194636[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t194635, NM(204), SITE(122879), t194636, uint32_t(1)); }); })}; invoke(t194633, NM(562), SITE(122880), t194634, uint32_t(2)); }); });
}
{ Box* j_82565 = box(Value(0.0));
for (bool t194637 = false;; t194637 = true) { if (t194637) { j_82565 = box(j_82565->v); (j_82565->v = Value((num(j_82565->v) + 1.0)));
 } if (!less(j_82565->v, n3_82563, 0)) break;
{
bool sit2_82567 = less(f13598(1.0, T6_82562, j_82565), Value(0.6), 0); Value X_82568 = ({ Value t194640 = ({ Value t194639 = get(q2_82561, NM(103), SITE(122881)); add(t194639, Value((({ Value t194638 = j_82565->v; (num(t194638) - (num(n3_82563) / 2.0)); }) * 1.7))); }); add(t194640, f13598(2.0, T6_82562, j_82565)); }); Value z_82569 = ({ Value t194641 = get(q2_82561, NM(493), SITE(122882)); add(t194641, Value((1.6 * (num(f13598(3.0, T6_82562, j_82565)) - 0.4)))); });
if (sit2_82567) {
(void)({ const Value t194642 = K2_82560; ({ const Value t194643[] = {TX(1603), X_82568, z_82569, made(SHAPE(2029), {Value((less(f13598(4.0, T6_82562, j_82565), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13598(5.0, T6_82562, j_82565), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t194644 = (num(get(K2_82560, NM(502), SITE(122883))) * 0.8); (t194644 + (num(j_82565->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t194642, NM(1152), SITE(122884), t194643, uint32_t(4)); }); });
} else {
{
double u_82571 = Jmod(num(({ double t194645 = (num(get(K2_82560, NM(502), SITE(122885))) / 24.0); add(Value(t194645), f13598(4.0, T6_82562, j_82565)); })), 2.0); double go4_82572 = (((u_82571 < 1.0) ? u_82571 : (2.0 - u_82571)) * 16.0);
(void)({ const Value t194646 = K2_82560; ({ const Value t194647[] = {TX(1602), Value((num(add(X_82568, Value(go4_82572))) - 8.0)), z_82569, made(SHAPE(2030), {Value(((u_82571 < 1.0) ? 1.0 : (-1.0))), Value(go4_82572), Value((less(f13598(5.0, T6_82562, j_82565), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t194646, NM(1152), SITE(122886), t194647, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// photo 98423
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82886 = c[0]; Value q2_82887 = c[1]; Value T6_82888 = c[2]; 
(void)({ const Value t195614[] = {K2_82886, q2_82887, made(SHAPE(2043), {({ Value t195617 = listed({TX(186), TX(2169), TX(1504), TX(139)}); element(t195617, double(i32((num(({ const Value t195615 = T6_82888; ({ const Value t195616[] = {Value(1.0)}; invoke(t195615, NM(61), SITE(123494), t195616, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_82887, NM(103), SITE(123495))) - 5.0)), Value(5.0), ({ Value t195620 = listed({TX(7209), TX(2170), TX(13058)}); element(t195620, double(i32((num(({ const Value t195618 = T6_82888; ({ const Value t195619[] = {Value(2.0)}; invoke(t195618, NM(61), SITE(123496), t195619, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195614, uint32_t(3)); });
{ double j_82889 = 0.0;
for (; ({ double t195624 = j_82889; (t195624 < (2.0 + double(i32((num(({ const Value t195622 = T6_82888; ({ const Value t195623[] = {Value(3.0)}; invoke(t195622, NM(61), SITE(123497), t195623, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_82889 = (j_82889 + 1.0))) {
(void)({ const Value t195625 = K2_82886; ({ const Value t195626[] = {({ Value t195627 = get(q2_82887, NM(103), SITE(123498)); add(t195627, Value((j_82889 * 1.4))); }), ({ Value t195628 = get(q2_82887, NM(493), SITE(123499)); add(t195628, Value((0.3 * j_82889))); }), ({ Obj* t195629 = object(6); copyInto(t195629, ({ const Value t195630 = K2_82886; ({ const Value t195631[] = {({ Value t195632 = get(q2_82887, NM(495), SITE(123500)); add(t195632, Value(j_82889)); })}; invoke(t195630, NM(631), SITE(123501), t195631, uint32_t(1)); }); })); t195629->put(NM(297), Value((less(({ const Value t195633 = T6_82888; ({ const Value t195634[] = {Value((6.0 + j_82889))}; invoke(t195633, NM(61), SITE(123502), t195634, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t195629->put(NM(469), TX(2172)); t195629->put(NM(361), ((j_82889 == 1.0) ? TX(1413) : TX(500))); t195629->put(NM(84), (truthy(j_82889) ? ({ 0.0; undefined; }) : TX(1075))); t195629->put(NM(370), Value((truthy(j_82889) ? (-1.0) : 1.0))); Value{t195629}; })}; invoke(t195625, NM(505), SITE(123503), t195626, uint32_t(3)); }); });
} }
return undefined;
}
// hand7 100013
Value f13812(double x_83657, double y_83658, double k_83659, Value q2_83660, Value P15_83654, Value S44_83653, Value mat5_83655) { 
(void)({ const Value t197934 = P15_83654; ({ const Value t197935[] = {listed({listed({listed({Value(x_83657), Value((y_83658 + (0.55 * k_83659)))}), listed({Value(x_83657), Value((y_83658 + (0.8 * k_83659)))})})}), get(S44_83653, NM(190), SITE(125048)), Value(1.4)}; invoke(t197934, NM(210), SITE(125049), t197935, uint32_t(3)); }); });
{ double e_83661 = 0.0;
for (; (e_83661 < 3.0); (e_83661 = (e_83661 + 1.0))) {
(void)({ const Value t197937 = P15_83654; ({ const Value t197938[] = {listed({listed({Value(((x_83657 - (0.3 * k_83659)) + (e_83661 * 0.02))), Value(((y_83658 + (0.42 * k_83659)) - ((e_83661 * 0.22) * k_83659)))}), listed({Value((x_83657 - (0.24 * k_83659))), Value(((y_83658 + (0.2 * k_83659)) - ((e_83661 * 0.22) * k_83659)))}), listed({Value(x_83657), Value(((y_83658 + (0.1 * k_83659)) - ((e_83661 * 0.22) * k_83659)))}), listed({Value((x_83657 + (0.24 * k_83659))), Value(((y_83658 + (0.2 * k_83659)) - ((e_83661 * 0.22) * k_83659)))}), listed({Value((x_83657 + (0.3 * k_83659))), Value(((y_83658 + (0.42 * k_83659)) - ((e_83661 * 0.22) * k_83659)))}), listed({Value(x_83657), Value(((y_83658 + (0.56 * k_83659)) - ((e_83661 * 0.22) * k_83659)))})}), ({ const Value t197939[] = {q2_83660}; call(mat5_83655, undefined, t197939, uint32_t(1)); }), Value((e_83661 < 2.0))}; invoke(t197937, NM(562), SITE(125050), t197938, uint32_t(3)); }); });
} }
return undefined;
}
// cloth 100046
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83672 = c[0]; 
const Value t197983 = S44_83672; needObject(t197983); Value P15_83673 = get(t197983, NM(876), SITE(125073));
(void)({ const Value t197984 = P15_83673; ({ const Value t197985[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_83672, NM(53), SITE(125074)), get(S44_83672, NM(407), SITE(125075))}; invoke(t197984, NM(210), SITE(125076), t197985, uint32_t(3)); }); });
(void)({ const Value t197986 = S44_83672; ({ const Value t197987[] = {Value(function(w13818, "", 0, {S44_83672}, 2))}; invoke(t197986, NM(233), SITE(125077), t197987, uint32_t(1)); }); });
(void)({ const Value t197988[] = {S44_83672, Value(2.6)}; call(G.seller_3152, undefined, t197988, uint32_t(2)); });
(void)({ const Value t197989[] = {S44_83672, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3153, undefined, t197989, uint32_t(2)); });
(void)({ const Value t197990 = S44_83672; ({ const Value t197991[] = {Value(0.0), Value(2.3)}; invoke(t197990, NM(1664), SITE(125078), t197991, uint32_t(2)); }); });
return undefined;
}
// function 100107
Value w13827(const Call& c) { (void)c;   const double x_83707 = num(c.fn->held_()[0]);  Value __83708 = c[0]; Value k_83709 = c[1]; 
return listed({listed({Value(((x_83707 - 0.46) + (num(k_83709) * 0.23))), Value(0.0)}), listed({Value(((x_83707 - 0.3) + (num(k_83709) * 0.15))), Value(0.66)})});
}
// function 101566
Value w13960(const Call& c) { (void)c;   const Value G22_84252 = c.fn->held_()[0];  Value g_84257 = c[0]; 
return Value(!equal(g_84257, get(G22_84252, NM(52), SITE(125757))));
}
// express 102001
Value w13990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84566 = c[0]; Value i_84567 = c[1]; Value T6_84568 = c[2]; 
const Value t200222 = T6_84568; needObject(t200222); Value r4_84569 = get(t200222, NM(61), SITE(126358)); const Value t200223 = f422(i_84567, get(K2_84566, NM(502), SITE(126359))); needObject(t200223); Value X0_84570 = get(t200223, NM(7), SITE(126360)); Value dir_84571 = get(t200223, NM(370), SITE(126361)); Value n3_84572 = get(t200223, NM(126), SITE(126362)); Value span7_84573 = get(t200223, NM(527), SITE(126363)); Value z_84574 = get(i_84567, NM(493), SITE(126364)); double m3_84575 = ({ Value t200224 = get(K2_84566, NM(116), SITE(126365)); (num(t200224) / num(add(z_84574, get(K2_84566, NM(587), SITE(126366))))); }); double L1_84576 = 20.0; const Value t200225 = K2_84566; needObject(t200225); Value c2_84577 = get(t200225, NM(186), SITE(126367)); Value css12_84578 = get(t200225, NM(555), SITE(126368)); Value L5_84579 = get(t200225, NM(207), SITE(126369)); Value blue2_84580 = ({ const Value t200226 = T6_84568; ({ const Value t200227[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t200226, NM(559), SITE(126370), t200227, uint32_t(1)); }); }); Value red_84581 = ({ const Value t200228 = T6_84568; ({ const Value t200229[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t200228, NM(559), SITE(126371), t200229, uint32_t(1)); }); }); Value pale2_84582 = ({ const Value t200230 = T6_84568; ({ const Value t200231[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t200230, NM(559), SITE(126372), t200231, uint32_t(1)); }); }); Value dark5_84583 = ({ const Value t200232 = T6_84568; ({ const Value t200233[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t200232, NM(559), SITE(126373), t200233, uint32_t(1)); }); });
(void)({ const double t200234 = 0.8; set(c2_84577, NM(290), Value(t200234), SITE(126374)); t200234; });
{ double j_84584 = 0.0;
for (; less(Value(j_84584), n3_84572, 0); (j_84584 = (j_84584 + 1.0))) {
{
double wx_84585 = (num(X0_84570) - ((num(dir_84571) * j_84584) * (L1_84576 + 0.8))); Value x_84586 = ({ const Value t200236 = K2_84566; ({ const Value t200237[] = {Value(wx_84585), z_84574}; invoke(t200236, NM(592), SITE(126375), t200237, uint32_t(2)); }); }); double W9_84587 = (L1_84576 * m3_84575);
if (((less(x_84586, Value((num(get(get(K2_84566, NM(476), SITE(126376)), NM(7), SITE(126377))) - W9_84587)), 0) || less(x_84586, add(get(K2_84566, NM(595), SITE(126378)), Value(W9_84587)), 1)) || ({ double t200238 = std::fabs((wx_84585 - num(get(i_84567, NM(103), SITE(126379))))); (t200238 > ((num(span7_84573) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t200239 = get(K2_84566, NM(500), SITE(126380)); ({ const Value t200240[] = {Value(wx_84585), Value(function(w13991, "", 1, {}, 2))}; invoke(t200239, NM(267), SITE(126381), t200240, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t200242 = (1.0 - num(({ const Value t200241[] = {Value(std::fabs((wx_84585 - num(get(i_84567, NM(103), SITE(126382)))))), Value(((num(span7_84573) / 2.0) - 440.0)), Value(((num(span7_84573) / 2.0) - 40.0))}; call(G.ease_267, undefined, t200241, uint32_t(3)); }))); set(c2_84577, NM(30), Value(t200242), SITE(126383)); t200242; });
Value P15_84588 = ({ const Value t200243[] = {K2_84566, x_84586, Value((num(({ const Value t200244 = K2_84566; ({ const Value t200245[] = {({ const Value t200246 = get(K2_84566, NM(104), SITE(126384)); ({ const Value t200247[] = {Value(wx_84585), z_84574}; invoke(t200246, NM(81), SITE(126385), t200247, uint32_t(2)); }); }), z_84574}; invoke(t200244, NM(593), SITE(126386), t200245, uint32_t(2)); }); })) - (0.8 * m3_84575))), Value(m3_84575), get(T6_84568, NM(49), SITE(126387)), dir_84571}; call(G.pen5_3174, undefined, t200243, uint32_t(6)); }); double h4_84589 = (L1_84576 / 2.0);
(void)({ const Value t200248 = P15_84588; ({ const Value t200249[] = {Value(((-h4_84589) + 0.4)), Value(0.3), Value((L1_84576 - 0.8)), Value(0.7), dark5_84583, Value(false)}; invoke(t200248, NM(476), SITE(126388), t200249, uint32_t(6)); }); });
if (!truthy(j_84584)) {
{
(void)({ const Value t200250 = P15_84588; ({ const Value t200251[] = {listed({listed({Value((-h4_84589)), Value(1.0)}), listed({Value((-h4_84589)), Value(3.9)}), listed({Value((h4_84589 - 2.6)), Value(3.9)}), listed({Value((h4_84589 - 0.9)), Value(3.0)}), listed({Value(h4_84589), Value(2.4)}), listed({Value(h4_84589), Value(1.0)})}), red_84581}; invoke(t200250, NM(562), SITE(126389), t200251, uint32_t(2)); }); });
(void)({ const Value t200252 = P15_84588; ({ const Value t200253[] = {Value((-h4_84589)), Value(1.5), Value(L1_84576), Value(0.5), ({ const Value t200254 = T6_84568; ({ const Value t200255[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t200254, NM(559), SITE(126390), t200255, uint32_t(1)); }); }), Value(false)}; invoke(t200252, NM(476), SITE(126391), t200253, uint32_t(6)); }); });
(void)({ const Value t200256 = P15_84588; ({ const Value t200257[] = {Value((h4_84589 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t200258[] = {G.BLACK12_3166, Value(0.7)}; call(css12_84578, undefined, t200258, uint32_t(2)); }), Value(false)}; invoke(t200256, NM(476), SITE(126392), t200257, uint32_t(6)); }); });
(void)({ const Value t200260 = ({ const Value t200259[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_84579, NM(65), SITE(126393))))))}; call(css12_84578, undefined, t200259, uint32_t(2)); }); set(c2_84577, NM(27), t200260, SITE(126394)); t200260; });
(void)({ const Value t200261 = c2_84577; ({ const Value t200262[] = {Value((num(({ const Value t200263 = P15_84588; ({ const Value t200264[] = {Value((h4_84589 - 0.2))}; invoke(t200263, NM(477), SITE(126395), t200264, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t200265 = P15_84588; ({ const Value t200266[] = {Value(2.0)}; invoke(t200265, NM(560), SITE(126396), t200266, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t200261, NM(46), SITE(126397), t200262, uint32_t(4)); }); });
if (less(get(L5_84579, NM(65), SITE(126398)), Value(0.01), 1)) {
(void)({ const Value t200267[] = {K2_84566, ({ const Value t200268 = P15_84588; ({ const Value t200269[] = {Value(h4_84589)}; invoke(t200268, NM(477), SITE(126399), t200269, uint32_t(1)); }); }), ({ const Value t200270 = P15_84588; ({ const Value t200271[] = {Value(2.0)}; invoke(t200270, NM(560), SITE(126400), t200271, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_84579, NM(65), SITE(126401)))))}; call(G.glow3_3175, undefined, t200267, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t200272 = P15_84588; ({ const Value t200273[] = {Value((-h4_84589)), Value(1.0), Value(L1_84576), Value(2.7), blue2_84580}; invoke(t200272, NM(476), SITE(126402), t200273, uint32_t(5)); }); });
(void)({ const Value t200274 = P15_84588; ({ const Value t200275[] = {Value((-h4_84589)), Value(2.05), Value(L1_84576), Value(1.0), pale2_84582, Value(false)}; invoke(t200274, NM(476), SITE(126403), t200275, uint32_t(6)); }); });
(void)({ const Value t200276 = P15_84588; ({ const Value t200277[] = {Value((-h4_84589)), Value(1.2), Value(L1_84576), Value(0.22), red_84581, Value(false)}; invoke(t200276, NM(476), SITE(126404), t200277, uint32_t(6)); }); });
(void)({ const Value t200278 = P15_84588; ({ const Value t200279[] = {listed({listed({Value((-h4_84589)), Value(3.7)}), listed({Value(((-h4_84589) + 0.6)), Value(4.1)}), listed({Value((h4_84589 - 0.6)), Value(4.1)}), listed({Value(h4_84589), Value(3.7)})}), dark5_84583}; invoke(t200278, NM(562), SITE(126405), t200279, uint32_t(2)); }); });
Value win3_84590 = ({ const Value t200280[] = {({ const Value t200281 = K2_84566; ({ const Value t200282[] = {({ const Value t200283 = K2_84566; ({ const Value t200284[] = {({ const Value t200285 = L5_84579; ({ const Value t200286[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t200285, NM(193), SITE(126406), t200286, uint32_t(1)); }); }), get(L5_84579, NM(104), SITE(126407)), Value(0.3)}; invoke(t200283, NM(556), SITE(126408), t200284, uint32_t(3)); }); }), G.WARM15_3165, Value((0.9 * num(get(L5_84579, NM(65), SITE(126409)))))}; invoke(t200281, NM(556), SITE(126410), t200282, uint32_t(3)); }); })}; call(css12_84578, undefined, t200280, uint32_t(1)); });
{ double e_84592 = 0.0;
for (; (e_84592 < 8.0); (e_84592 = (e_84592 + 1.0))) {
(void)({ const Value t200288 = P15_84588; ({ const Value t200289[] = {Value((((-h4_84589) + 1.4) + (e_84592 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_84590, Value(false)}; invoke(t200288, NM(476), SITE(126411), t200289, uint32_t(6)); }); });
} }
if ((m3_84575 > 2.6)) {
{
{ double e_84593 = 0.0;
for (; (e_84593 < 8.0); (e_84593 = (e_84593 + 1.0))) {
if (less(({ const Value t200291[] = {Value(({ double t200292 = (40.0 + e_84593); (t200292 + (j_84584 * 8.0)); }))}; call(r4_84569, undefined, t200291, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t200293 = P15_84588; ({ const Value t200294[] = {Value((((-h4_84589) + 2.1) + (e_84593 * 2.24))), Value(2.4), Value(0.2), ({ const Value t200295 = T6_84568; ({ const Value t200296[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t200295, NM(559), SITE(126412), t200296, uint32_t(1)); }); }), Value(false)}; invoke(t200293, NM(349), SITE(126413), t200294, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t200297 = 1.0; set(c2_84577, NM(30), Value(t200297), SITE(126414)); t200297; });
return undefined;
}
// greattemple 104312
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85698 = c[0]; Value i_85699 = c[1]; Value T6_85700 = c[2]; 
const Value t203557 = T6_85700; needObject(t203557); Value r4_85701 = get(t203557, NM(61), SITE(128508)); Value P15_85702 = ({ const Value t203558[] = {K2_85698, T6_85700}; call(G.P0_3254, undefined, t203558, uint32_t(2)); }); const Value t203559 = K2_85698; needObject(t203559); Value L5_85703 = get(t203559, NM(207), SITE(128509)); Value w_85704 = ({ const Value t203560 = T6_85700; ({ const Value t203561[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t203560, NM(559), SITE(128510), t203561, uint32_t(1)); }); }); Value g_85705 = ({ const Value t203562 = T6_85700; ({ const Value t203563[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203562, NM(559), SITE(128511), t203563, uint32_t(1)); }); }); Value dk_85706 = ({ const Value t203564[] = {K2_85698, Value(0.5)}; call(G.shade7_3255, undefined, t203564, uint32_t(2)); }); double H7_85707 = (44.0 + (10.0 * num(({ const Value t203565[] = {Value(1.0)}; call(r4_85701, undefined, t203565, uint32_t(1)); })))); double u_85708 = (H7_85707 / 52.0);
(void)({ const Value t203566 = P15_85702; ({ const Value t203567[] = {Value(((-46.0) * u_85708)), Value(0.0), Value((92.0 * u_85708)), Value(3.0), ({ const Value t203568 = T6_85700; ({ const Value t203569[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203568, NM(559), SITE(128512), t203569, uint32_t(1)); }); })}; invoke(t203566, NM(476), SITE(128513), t203567, uint32_t(5)); }); });
{ double e_85710 = 0.0;
for (; (e_85710 < 12.0); (e_85710 = (e_85710 + 1.0))) {
(void)({ const Value t203571 = P15_85702; ({ const Value t203572[] = {Value((((-45.0) + (e_85710 * 8.2)) * u_85708)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t203573 = T6_85700; ({ const Value t203574[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203573, NM(559), SITE(128514), t203574, uint32_t(1)); }); }), Value(false)}; invoke(t203571, NM(476), SITE(128515), t203572, uint32_t(6)); }); });
} }
Value st6_85709 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t203575(st6_85709); t203575.next();) { const Value t203576 = listOf(t203575.now()); Value a2_85711 = element(t203576, 0.0); Value y_85712 = element(t203576, 1.0); Value h4_85713 = element(t203576, 2.0);
{
(void)({ const Value t203577 = P15_85702; ({ const Value t203578[] = {Value(((-num(a2_85711)) * u_85708)), Value((num(y_85712) * u_85708)), Value(((2.0 * num(a2_85711)) * u_85708)), Value((num(h4_85713) * u_85708)), w_85704}; invoke(t203577, NM(476), SITE(128516), t203578, uint32_t(5)); }); });
(void)({ const Value t203579 = P15_85702; ({ const Value t203580[] = {listed({listed({listed({Value(((-num(a2_85711)) * u_85708)), Value((num(add(y_85712, h4_85713)) * u_85708))}), listed({Value((num(a2_85711) * u_85708)), Value((num(add(y_85712, h4_85713)) * u_85708))})})}), g_85705, Value(Jmax(1.0, (0.3 * num(get(T6_85700, NM(302), SITE(128517))))))}; invoke(t203579, NM(210), SITE(128518), t203580, uint32_t(3)); }); });
for (Walk t203581(listed({Value((-1.0)), Value(1.0)})); t203581.next();) { Value d_85714 = t203581.now();
(void)({ const Value t203582 = P15_85702; ({ const Value t203583[] = {listed({listed({Value(((num(d_85714) * num(a2_85711)) * u_85708)), Value((num(add(y_85712, h4_85713)) * u_85708))}), listed({Value(((num(d_85714) * (num(a2_85711) - 1.1)) * u_85708)), Value((num(add(add(y_85712, h4_85713), Value(3.4))) * u_85708))}), listed({Value(((num(d_85714) * (num(a2_85711) - 2.2)) * u_85708)), Value((num(add(y_85712, h4_85713)) * u_85708))})}), w_85704}; invoke(t203582, NM(562), SITE(128519), t203583, uint32_t(2)); }); });
}
}
}
for (Walk t203584(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t203584.next();) { Value a2_85715 = t203584.now();
{
(void)({ const Value t203585 = P15_85702; ({ const Value t203586[] = {listed({listed({Value(((num(a2_85715) - 5.0) * u_85708)), Value(0.0)}), listed({Value(((num(a2_85715) - 5.0) * u_85708)), Value((8.0 * u_85708))}), listed({Value((num(a2_85715) * u_85708)), Value(((truthy(a2_85715) ? 13.0 : 16.0) * u_85708))}), listed({Value((num(add(a2_85715, Value(5.0))) * u_85708)), Value((8.0 * u_85708))}), listed({Value((num(add(a2_85715, Value(5.0))) * u_85708)), Value(0.0)})}), w_85704}; invoke(t203585, NM(562), SITE(128520), t203586, uint32_t(2)); }); });
(void)({ const Value t203587 = P15_85702; ({ const Value t203588[] = {listed({listed({Value(((num(a2_85715) - 1.8) * u_85708)), Value(0.0)}), listed({Value(((num(a2_85715) - 1.8) * u_85708)), Value((4.4 * u_85708))}), listed({Value(((num(a2_85715) - 1.6) * u_85708)), Value((6.6 * u_85708)), Value((num(a2_85715) * u_85708)), Value((6.8 * u_85708))}), listed({Value((num(add(a2_85715, Value(1.6))) * u_85708)), Value((6.6 * u_85708)), Value((num(add(a2_85715, Value(1.8))) * u_85708)), Value((4.4 * u_85708))}), listed({Value((num(add(a2_85715, Value(1.8))) * u_85708)), Value(0.0)})}), dk_85706}; invoke(t203587, NM(747), SITE(128521), t203588, uint32_t(2)); }); });
}
}
(void)({ const Value t203589 = P15_85702; ({ const Value t203590[] = {listed({listed({Value(((-9.0) * u_85708)), Value((25.6 * u_85708))}), listed({Value(((-9.0) * u_85708)), Value((36.0 * u_85708)), Value(((-3.0) * u_85708)), Value((42.0 * u_85708))}), listed({Value(((-0.7) * u_85708)), Value((47.0 * u_85708))}), listed({Value(0.0), Value(H7_85707)}), listed({Value((0.7 * u_85708)), Value((47.0 * u_85708))}), listed({Value((3.0 * u_85708)), Value((42.0 * u_85708))}), listed({Value((9.0 * u_85708)), Value((36.0 * u_85708)), Value((9.0 * u_85708)), Value((25.6 * u_85708))})}), g_85705}; invoke(t203589, NM(747), SITE(128522), t203590, uint32_t(2)); }); });
(void)({ const Value t203591 = P15_85702; ({ const Value t203592[] = {({ const Value t203593 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t203594[] = {Value(function(w14132, "", 1, {Value(u_85708)}, 2))}; invoke(t203593, NM(16), SITE(128523), t203594, uint32_t(1)); }); }), ({ const Value t203595[] = {K2_85698, Value(0.22)}; call(G.shade7_3255, undefined, t203595, uint32_t(2)); }), Value(0.8)}; invoke(t203591, NM(210), SITE(128524), t203592, uint32_t(3)); }); });
if (less(get(L5_85703, NM(65), SITE(128525)), Value(0.01), 1)) {
{
(void)({ const Value t203596[] = {K2_85698, ({ const Value t203597 = P15_85702; ({ const Value t203598[] = {Value(0.0)}; invoke(t203597, NM(477), SITE(128526), t203598, uint32_t(1)); }); }), ({ const Value t203599 = P15_85702; ({ const Value t203600[] = {Value((24.0 * u_85708))}; invoke(t203599, NM(560), SITE(128527), t203600, uint32_t(1)); }); }), Value(((46.0 * u_85708) * num(get(T6_85700, NM(302), SITE(128528))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_85703, NM(65), SITE(128529)))))}; call(G.glow3_3175, undefined, t203596, uint32_t(6)); });
(void)({ Value t203604 = get(K2_85698, NM(186), SITE(128532)); ({ const Value t203603 = ({ const Value t203601 = K2_85698; ({ const Value t203602[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_85703, NM(65), SITE(128530)))))}; invoke(t203601, NM(555), SITE(128531), t203602, uint32_t(2)); }); }); set(t203604, NM(27), t203603, SITE(128533)); t203603; }); });
(void)({ const Value t203605 = get(K2_85698, NM(186), SITE(128534)); ({ const Value t203606[] = {({ const Value t203607 = P15_85702; ({ const Value t203608[] = {Value(((-30.0) * u_85708))}; invoke(t203607, NM(477), SITE(128535), t203608, uint32_t(1)); }); }), ({ const Value t203609 = P15_85702; ({ const Value t203610[] = {Value((12.0 * u_85708))}; invoke(t203609, NM(560), SITE(128536), t203610, uint32_t(1)); }); }), Value(((60.0 * u_85708) * num(get(T6_85700, NM(302), SITE(128537))))), Value(((12.0 * u_85708) * num(get(T6_85700, NM(302), SITE(128538)))))}; invoke(t203605, NM(46), SITE(128539), t203606, uint32_t(4)); }); });
}
}
if (less(get(L5_85703, NM(575), SITE(128540)), Value(0.2), 1)) {
{
double d_85718 = (num(({ const Value t203611[] = {K2_85698}; call(G.sunSide_1153, undefined, t203611, uint32_t(1)); })) * u_85708);
(void)({ const Value t203612 = P15_85702; ({ const Value t203613[] = {listed({listed({Value((7.6 * d_85718)), Value((27.0 * u_85708))}), listed({Value((7.4 * d_85718)), Value((35.0 * u_85708)), Value((2.6 * d_85718)), Value((41.0 * u_85708))}), listed({Value((4.4 * d_85718)), Value((34.0 * u_85708)), Value((4.4 * d_85718)), Value((27.0 * u_85708))})}), ({ const Value t203614 = K2_85698; ({ const Value t203615[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_85703, NM(575), SITE(128541)))))}; invoke(t203614, NM(555), SITE(128542), t203615, uint32_t(2)); }); }), Value(false)}; invoke(t203612, NM(747), SITE(128543), t203613, uint32_t(3)); }); });
}
}
return undefined;
}
// snowline 107662
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value d_87180 = c[0]; 
return Value(((less(d_87180, Value(150.0), 1) && less(d_87180, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t207460[] = {Value(std::fabs((num(d_87180) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t207460, uint32_t(3)); })))) : 9000.0));
}
// wave2 109885
double f14562(double q2_87889, Value time_87871) { 
return (0.35 * std::sin(((q2_87889 * 0.5) + (num(time_87871) * 5.0))));
}
// function 110515
Value w14614(const Call& c) { (void)c;     Value __88326 = c[0]; Value e_88327 = c[1]; 
return listed({Value(((-9.6) + (num(e_88327) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88327)) & i32(1.0)))))});
}
// beachcart 110680
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88429 = c[0]; Value q2_88430 = c[1]; Value T6_88431 = c[2]; 
Value P15_88432 = ({ const Value t210964[] = {K2_88429, T6_88431}; call(G.small6_3422, undefined, t210964, uint32_t(2)); }); Value f3_88433 = get(T6_88431, NM(204), SITE(132836)); const Value t210965 = T6_88431; needObject(t210965); Value r4_88434 = get(t210965, NM(61), SITE(132837));
(void)({ const Value t210966[] = {K2_88429, P15_88432, Value(0.2), Value(3.0), ({ const Value t210967[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88433, undefined, t210967, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t210966, uint32_t(6)); });
(void)({ const Value t210968 = P15_88432; ({ const Value t210969[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t210970[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88433, undefined, t210970, uint32_t(1)); })}; invoke(t210968, NM(476), SITE(132838), t210969, uint32_t(5)); }); });
(void)({ const Value t210971 = P15_88432; ({ const Value t210972[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t210973[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88433, undefined, t210973, uint32_t(1)); }), Value(false)}; invoke(t210971, NM(476), SITE(132839), t210972, uint32_t(6)); }); });
(void)({ const Value t210974 = P15_88432; ({ const Value t210975[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t210976[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88433, undefined, t210976, uint32_t(1)); })}; invoke(t210974, NM(349), SITE(132840), t210975, uint32_t(4)); }); });
(void)({ const Value t210977 = P15_88432; ({ const Value t210978[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t210979[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88433, undefined, t210979, uint32_t(1)); })}; invoke(t210977, NM(349), SITE(132841), t210978, uint32_t(4)); }); });
(void)({ const Value t210980 = P15_88432; ({ const Value t210981[] = {({ Value t210983 = listed({TX(13393), TX(13394), TX(13395)}); element(t210983, double(i32((num(({ const Value t210982[] = {Value(1.0)}; call(r4_88434, undefined, t210982, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t210984 = K2_88429; ({ const Value t210985[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t210984, NM(555), SITE(132842), t210985, uint32_t(1)); }); })}; invoke(t210980, NM(39), SITE(132843), t210981, uint32_t(5)); }); });
(void)({ const Value t210986 = K2_88429; ({ const Value t210987[] = {Value((num(get(q2_88430, NM(103), SITE(132844))) - 2.2)), get(q2_88430, NM(493), SITE(132845)), ({ Obj* t210988 = object(3); copyInto(t210988, ({ const Value t210989 = K2_88429; ({ const Value t210990[] = {get(q2_88430, NM(495), SITE(132846))}; invoke(t210989, NM(631), SITE(132847), t210990, uint32_t(1)); }); })); t210988->put(NM(297), Value(2.0)); t210988->put(NM(469), TX(13200)); Value{t210988}; })}; invoke(t210986, NM(505), SITE(132848), t210987, uint32_t(3)); }); });
(void)({ const Value t210991[] = {K2_88429, add(get(q2_88430, NM(103), SITE(132849)), Value(2.4)), get(q2_88430, NM(493), SITE(132850)), add(get(q2_88430, NM(495), SITE(132851)), Value(7.0)), made(SHAPE(1957), {Value(0.7), Value((-1.0))})}; call(G.swim_3428, undefined, t210991, uint32_t(5)); });
return undefined;
}
// roof 111398
Value w14696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88854 = c[0]; Value i_88855 = c[1]; Value B14_88856 = c[2]; Value T6_88857 = c[3]; Value box11_88858 = c[4]; 
Value P15_88859 = ({ const Value t212215[] = {K2_88854, ({ const Value t212216 = B14_88856; ({ const Value t212217[] = {Value(0.0)}; invoke(t212216, NM(477), SITE(133717), t212217, uint32_t(1)); }); }), ({ const Value t212218 = B14_88856; ({ const Value t212219[] = {Value(0.0)}; invoke(t212218, NM(560), SITE(133718), t212219, uint32_t(1)); }); }), get(B14_88856, NM(302), SITE(133719)), get(T6_88857, NM(190), SITE(133720))}; call(G.pen5_3174, undefined, t212215, uint32_t(5)); }); Value F6_88860 = ({ const Value t212220[] = {Value(22.0)}; call(box11_88858, undefined, t212220, uint32_t(1)); }); double y_88861 = 4.9; const Value t212221 = K2_88854; needObject(t212221); Value c2_88863 = get(t212221, NM(186), SITE(133721)); Value L5_88864 = get(t212221, NM(207), SITE(133722));
for (Walk t212222(listed({Value((-11.5)), Value(11.5)})); t212222.next();) { Value a2_88866 = t212222.now();
(void)({ const Value t212223 = P15_88859; ({ const Value t212224[] = {Value((num(a2_88866) - 0.3)), Value(0.0), Value(0.6), Value(y_88861), f14697(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_88854, T6_88857)}; invoke(t212223, NM(476), SITE(133723), t212224, uint32_t(5)); }); });
}
(void)({ const Value t212225 = c2_88863; invoke(t212225, NM(119), SITE(133724), nullptr, uint32_t(0)); });
(void)({ const Value t212226 = c2_88863; ({ const Value t212227[] = {({ const Value t212228 = B14_88856; ({ const Value t212229[] = {Value((-13.0))}; invoke(t212228, NM(477), SITE(133725), t212229, uint32_t(1)); }); }), ({ const Value t212230 = B14_88856; ({ const Value t212231[] = {Value(y_88861)}; invoke(t212230, NM(560), SITE(133726), t212231, uint32_t(1)); }); })}; invoke(t212226, NM(326), SITE(133727), t212227, uint32_t(2)); }); });
(void)({ const Value t212232 = c2_88863; ({ const Value t212233[] = {({ const Value t212234 = B14_88856; ({ const Value t212235[] = {Value(13.0)}; invoke(t212234, NM(477), SITE(133728), t212235, uint32_t(1)); }); }), ({ const Value t212236 = B14_88856; ({ const Value t212237[] = {Value(y_88861)}; invoke(t212236, NM(560), SITE(133729), t212237, uint32_t(1)); }); })}; invoke(t212232, NM(276), SITE(133730), t212233, uint32_t(2)); }); });
(void)({ const Value t212238 = c2_88863; ({ const Value t212239[] = {({ const Value t212240 = F6_88860; ({ const Value t212241[] = {Value(13.0)}; invoke(t212240, NM(477), SITE(133731), t212241, uint32_t(1)); }); }), ({ const Value t212242 = F6_88860; ({ const Value t212243[] = {Value(y_88861)}; invoke(t212242, NM(560), SITE(133732), t212243, uint32_t(1)); }); })}; invoke(t212238, NM(276), SITE(133733), t212239, uint32_t(2)); }); });
(void)({ const Value t212244 = c2_88863; ({ const Value t212245[] = {({ const Value t212246 = F6_88860; ({ const Value t212247[] = {Value((-13.0))}; invoke(t212246, NM(477), SITE(133734), t212247, uint32_t(1)); }); }), ({ const Value t212248 = F6_88860; ({ const Value t212249[] = {Value(y_88861)}; invoke(t212248, NM(560), SITE(133735), t212249, uint32_t(1)); }); })}; invoke(t212244, NM(276), SITE(133736), t212245, uint32_t(2)); }); });
(void)({ const Value t212250 = c2_88863; invoke(t212250, NM(277), SITE(133737), nullptr, uint32_t(0)); });
(void)({ const Value t212257 = ({ const Value t212251 = K2_88854; ({ const Value t212252[] = {({ const Value t212253 = K2_88854; ({ const Value t212254[] = {({ const Value t212255 = T6_88857; ({ const Value t212256[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t212255, NM(876), SITE(133738), t212256, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_88864, NM(65), SITE(133739)))))}; invoke(t212253, NM(556), SITE(133740), t212254, uint32_t(3)); }); })}; invoke(t212251, NM(555), SITE(133741), t212252, uint32_t(1)); }); }); set(c2_88863, NM(27), t212257, SITE(133742)); t212257; });
(void)({ const Value t212258 = c2_88863; invoke(t212258, NM(204), SITE(133743), nullptr, uint32_t(0)); });
(void)({ const Value t212259 = P15_88859; ({ const Value t212260[] = {Value((-13.6)), Value((y_88861 - 0.1)), Value(27.2), Value(1.4), f14697(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_88854, T6_88857)}; invoke(t212259, NM(476), SITE(133744), t212260, uint32_t(5)); }); });
(void)({ const Value t212261 = P15_88859; ({ const Value t212262[] = {Value((-13.6)), Value((y_88861 + 0.1)), Value(27.2), Value(0.28), ({ const Value t212263 = K2_88854; ({ const Value t212264[] = {({ const Value t212265 = T6_88857; ({ const Value t212266[] = {get(T6_88857, NM(1079), SITE(133745))}; invoke(t212265, NM(876), SITE(133746), t212266, uint32_t(1)); }); })}; invoke(t212263, NM(555), SITE(133747), t212264, uint32_t(1)); }); }), Value(false)}; invoke(t212261, NM(476), SITE(133748), t212262, uint32_t(6)); }); });
(void)({ const Value t212267 = P15_88859; ({ const Value t212268[] = {Value((-13.6)), Value((y_88861 + 0.5)), Value(27.2), Value(0.28), f14697(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_88854, T6_88857), Value(false)}; invoke(t212267, NM(476), SITE(133749), t212268, uint32_t(6)); }); });
(void)({ const Value t212269 = P15_88859; ({ const Value t212270[] = {TX(548), Value(0.0), Value((y_88861 + 0.16)), Value(0.9), ({ const Value t212271 = K2_88854; ({ const Value t212272[] = {({ const Value t212273 = K2_88854; ({ const Value t212274[] = {({ const Value t212275 = T6_88857; ({ const Value t212276[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t212275, NM(876), SITE(133750), t212276, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t212277[] = {get(L5_88864, NM(65), SITE(133751)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t212277, uint32_t(3)); })}; invoke(t212273, NM(556), SITE(133752), t212274, uint32_t(3)); }); })}; invoke(t212271, NM(555), SITE(133753), t212272, uint32_t(1)); }); })}; invoke(t212269, NM(39), SITE(133754), t212270, uint32_t(5)); }); });
(void)({ const Value t212278[] = {K2_88854, P15_88859, listed({listed({listed({Value((-13.6)), Value((y_88861 + 1.32))}), listed({Value(13.6), Value((y_88861 + 1.32))})})}), ({ Value t212280 = G.NEON3_3169; element(t212280, ({ Value t212279 = G.TUBES_3416; element(t212279, Jmod(num(get(i_88855, NM(492), SITE(133755))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3176, undefined, t212278, uint32_t(5)); });
if (less(get(L5_88864, NM(65), SITE(133756)), Value(0.01), 1)) {
{
(void)({ const Value t212284 = ({ const Value t212281 = K2_88854; ({ const Value t212282[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t212283[] = {get(L5_88864, NM(65), SITE(133757)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t212283, uint32_t(3)); }))))}; invoke(t212281, NM(555), SITE(133758), t212282, uint32_t(2)); }); }); set(c2_88863, NM(27), t212284, SITE(133759)); t212284; });
{ double e_88867 = (-10.0);
for (; (e_88867 <= 10.0); (void)(e_88867 = (e_88867 + 4.0))) {
(void)({ const Value t212286 = c2_88863; ({ const Value t212287[] = {({ const Value t212288 = B14_88856; ({ const Value t212289[] = {Value(e_88867)}; invoke(t212288, NM(477), SITE(133760), t212289, uint32_t(1)); }); }), ({ const Value t212290 = B14_88856; ({ const Value t212291[] = {Value((y_88861 - 0.16))}; invoke(t212290, NM(560), SITE(133761), t212291, uint32_t(1)); }); }), Value((1.8 * num(get(B14_88856, NM(302), SITE(133762))))), Value(1.7)}; invoke(t212286, NM(46), SITE(133763), t212287, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 111603
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value i_88961 = c[0]; 
return listed({get(i_88961, NM(103), SITE(133854)), ({ Value t212436 = G.SHORES2_3499; element(t212436, get(i_88961, NM(478), SITE(133855))); })});
}
// function 112877
Value w14800(const Call& c) { (void)c;     const Value t214193 = listOf(c[0]); Value x_89537 = element(t214193, 0.0); Value y_89538 = element(t214193, 1.0); 
return listed({x_89537, Value((num(y_89538) - 3.0))});
}
// function 114159
Value w14932(const Call& c) { (void)c;     Value e_90279 = c[0]; 
return Value(less(get(get(e_90279, NM(501), SITE(135937)), NM(489), SITE(135938)), Value(0.3), 0));
}
// green 115489
Value w15037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90580 = c[0]; Value y_90581 = c[1]; Value w_90582 = c[2]; Value h4_90583 = c[3]; Value sd_90584 = c[4]; Value t216783 = c[5]; if (t216783.undef()) t216783 = Value(1.0); Value dense_90585 = t216783; 
const Value t216784 = self; needObject(t216784); Value c2_90586 = get(t216784, NM(186), SITE(136300)); double n3_90587 = Jmax(2.0, Jround((((num(w_90582) / Jmax(num(h4_90583), 0.8)) * 1.5) * num(dense_90585))));
{ double e_90588 = 0.0;
for (; (e_90588 < 2.0); (e_90588 = (e_90588 + 1.0))) {
{
(void)({ const Value t216786 = c2_90586; invoke(t216786, NM(119), SITE(136301), nullptr, uint32_t(0)); });
{ double i_90589 = 0.0;
for (; (i_90589 < n3_90587); (i_90589 = (i_90589 + 1.0))) {
{
double r4_90590 = (num(h4_90583) * (0.42 + (0.3 * num(({ const Value t216788[] = {sd_90584, Value(i_90589), Value(e_90588)}; call(G.hash_268, undefined, t216788, uint32_t(3)); }))))); Value X_90591 = add(x_90580, Value(((({ double t216790 = (i_90589 + 0.2); (t216790 + (0.6 * num(({ const Value t216789[] = {sd_90584, Value(i_90589), Value((e_90588 + 3.0))}; call(G.hash_268, undefined, t216789, uint32_t(3)); })))); }) * num(w_90582)) / n3_90587))); Value Y_90592 = ({ Value t216794 = add(y_90581, Value((r4_90590 * 0.6))); add(t216794, Value(({ double t216793 = ({ double t216792 = (num(h4_90583) * 0.3); (t216792 * num(({ const Value t216791[] = {sd_90584, Value(i_90589), Value((e_90588 + 5.0))}; call(G.hash_268, undefined, t216791, uint32_t(3)); }))); }); (t216793 * (truthy(e_90588) ? 1.0 : 0.4)); }))); });
(void)({ const Value t216795 = c2_90586; ({ const Value t216796[] = {add(X_90591, Value(r4_90590)), Y_90592}; invoke(t216795, NM(326), SITE(136302), t216796, uint32_t(2)); }); });
(void)({ const Value t216797 = c2_90586; ({ const Value t216798[] = {X_90591, Y_90592, Value(r4_90590), Value(0.0), Value(G.TAU47_3620)}; invoke(t216797, NM(275), SITE(136303), t216798, uint32_t(5)); }); });
}
} }
(void)({ const Value t216802 = ({ const Value t216799 = self; ({ const Value t216800[] = {({ Value t216801 = G.LEAFS_3630; element(t216801, double(i32(num(add(sd_90584, Value(e_90588)))) & i32(3.0))); })}; invoke(t216799, NM(806), SITE(136304), t216800, uint32_t(1)); }); }); set(c2_90586, NM(27), t216802, SITE(136305)); t216802; });
(void)({ const Value t216803 = c2_90586; invoke(t216803, NM(204), SITE(136306), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 115599
Value w15047(const Call& c) { (void)c;     Value v_90619 = c[0]; Value i_90620 = c[1]; 
return (truthy(double(i32(num(i_90620)) & i32(1.0))) ? v_90619 : Value((-num(v_90619))));
}
// basalt 115823
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90790 = c[0]; Value w_90791 = c[1]; Value h4_90792 = c[2]; Value sd_90793 = c[3]; 
double x_90794 = ((-num(w_90791)) / 2.0); double i_90795 = 0.0;
while (({ double t217182 = x_90794; (t217182 < (num(w_90791) / 2.0)); })) {
{
double W9_90796 = (2.0 + (1.6 * num(({ const Value t217183[] = {sd_90793, Value(1.0), Value(i_90795)}; call(G.hash_268, undefined, t217183, uint32_t(3)); })))); double H7_90797 = ({ double t217186 = (num(h4_90792) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t217184[] = {sd_90793, Value(2.0), Value((x_90794 / 11.0))}; call(G.noise_269, undefined, t217184, uint32_t(3)); }))))))); (t217186 + (1.4 * num(({ const Value t217185[] = {sd_90793, Value(3.0), Value(i_90795)}; call(G.hash_268, undefined, t217185, uint32_t(3)); })))); }); Value q2_90798 = ({ const Value t217187[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t217188[] = {sd_90793, Value(4.0), Value(i_90795)}; call(G.hash_268, undefined, t217188, uint32_t(3)); })}; call(G.mixc4_3623, undefined, t217187, uint32_t(3)); });
(void)({ const Value t217189 = B14_90790; ({ const Value t217190[] = {Value(x_90794), Value((-1.0)), Value((W9_90796 * 0.62)), Value((H7_90797 + 1.0)), q2_90798, Value(0.0)}; invoke(t217189, NM(476), SITE(136460), t217190, uint32_t(6)); }); });
(void)({ const Value t217191 = B14_90790; ({ const Value t217192[] = {Value((x_90794 + (W9_90796 * 0.62))), Value((-1.0)), Value((W9_90796 * 0.38)), Value((H7_90797 + 0.6)), ({ const Value t217193[] = {q2_90798, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217193, uint32_t(3)); }), Value(0.0)}; invoke(t217191, NM(476), SITE(136461), t217192, uint32_t(6)); }); });
(void)({ const Value t217194 = B14_90790; ({ const Value t217195[] = {listed({listed({Value(x_90794), Value(H7_90797)}), listed({Value((x_90794 + (W9_90796 * 0.3))), Value((H7_90797 + 0.7))}), listed({Value((x_90794 + (W9_90796 * 0.8))), Value((H7_90797 + 0.6))}), listed({Value((x_90794 + W9_90796)), Value((H7_90797 - 0.3))}), listed({Value((x_90794 + (W9_90796 * 0.62))), Value((H7_90797 - 0.1))})}), ({ const Value t217196[] = {q2_90798, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217196, uint32_t(3)); }), Value(0.0)}; invoke(t217194, NM(562), SITE(136462), t217195, uint32_t(3)); }); });
(void)(x_90794 = (x_90794 + W9_90796));
(i_90795 = (i_90795 + 1.0));
}
}
return undefined;
}
// function 115887
Value w15085(const Call& c) { (void)c;     Value p_90855 = c[0]; 
return element(p_90855, 0.0);
}
// racks 118986
Value w15272(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91534 = c[0]; Value w_91535 = c[1]; Value h4_91536 = c[2]; Value sd_91537 = c[3]; 
(void)({ const Value t218820[] = {B14_91534, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218820, uint32_t(3)); });
(void)({ const Value t218821 = B14_91534; ({ const Value t218822[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218821, NM(476), SITE(137403), t218822, uint32_t(5)); }); });
(void)({ const Value t218823 = B14_91534; ({ const Value t218824[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218823, NM(476), SITE(137404), t218824, uint32_t(5)); }); });
(void)({ const Value t218825 = B14_91534; ({ const Value t218826[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t218825, NM(49), SITE(137405), t218826, uint32_t(3)); }); });
Value C7_91538 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91539 = 0.0;
for (; (i_91539 < 9.0); (i_91539 = (i_91539 + 1.0))) {
{
if (less(({ const Value t218828[] = {sd_91537, Value(7.0), Value(i_91539)}; call(G.hash_268, undefined, t218828, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91540 = ((-4.7) + (i_91539 * 1.16)); Value q2_91541 = element(C7_91538, Jmod(num(add(sd_91537, Value((i_91539 * 3.0)))), 7.0)); double k_91542 = (less(({ const Value t218829[] = {sd_91537, Value(9.0), Value(i_91539)}; call(G.hash_268, undefined, t218829, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t218830 = B14_91534; ({ const Value t218831[] = {listed({listed({Value(x_91540), Value(3.5)}), listed({Value(x_91540), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t218830, NM(49), SITE(137406), t218831, uint32_t(3)); }); });
(void)({ const Value t218832 = B14_91534; ({ const Value t218833[] = {listed({listed({Value((x_91540 - (0.3 * k_91542))), Value(3.3)}), listed({Value((x_91540 - (0.4 * k_91542))), Value((3.3 - (0.8 * k_91542)))}), listed({Value((x_91540 - (0.24 * k_91542))), Value((3.3 - (0.8 * k_91542)))}), listed({Value((x_91540 - (0.2 * k_91542))), Value((3.3 - (0.7 * k_91542)))}), listed({Value((x_91540 - (0.2 * k_91542))), Value((3.3 - (1.9 * k_91542)))}), listed({Value((x_91540 - 0.02)), Value((3.3 - (1.9 * k_91542)))}), listed({Value(x_91540), Value((3.3 - (1.1 * k_91542)))}), listed({Value((x_91540 + 0.02)), Value((3.3 - (1.9 * k_91542)))}), listed({Value((x_91540 + (0.2 * k_91542))), Value((3.3 - (1.9 * k_91542)))}), listed({Value((x_91540 + (0.2 * k_91542))), Value((3.3 - (0.7 * k_91542)))}), listed({Value((x_91540 + (0.24 * k_91542))), Value((3.3 - (0.8 * k_91542)))}), listed({Value((x_91540 + (0.4 * k_91542))), Value((3.3 - (0.8 * k_91542)))}), listed({Value((x_91540 + (0.3 * k_91542))), Value(3.3)})}), q2_91541, Value(0.3)}; invoke(t218832, NM(562), SITE(137407), t218833, uint32_t(3)); }); });
(void)({ const Value t218834 = B14_91534; ({ const Value t218835[] = {Value(x_91540), Value(1.3), Value(0.19), (truthy(get(B14_91534, NM(126), SITE(137408))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t218834, NM(349), SITE(137409), t218835, uint32_t(5)); }); });
(void)({ const Value t218836 = B14_91534; ({ const Value t218837[] = {Value((x_91540 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218836, NM(476), SITE(137410), t218837, uint32_t(5)); }); });
(void)({ const Value t218838 = B14_91534; ({ const Value t218839[] = {Value((x_91540 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218838, NM(476), SITE(137411), t218839, uint32_t(5)); }); });
}
} }
(void)({ const Value t218840 = B14_91534; ({ const Value t218841[] = {(less(sd_91537, Value(15.0), 1) ? TX(13627) : (less(sd_91537, Value(7.0), 1) ? TX(13628) : TX(13629))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218840, NM(39), SITE(137412), t218841, uint32_t(5)); }); });
(void)({ const Value t218842 = B14_91534; ({ const Value t218843[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91537, Value(0.8)}; invoke(t218842, NM(97), SITE(137413), t218843, uint32_t(6)); }); });
(void)({ const Value t218844[] = {B14_91534, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218844, uint32_t(2)); });
return undefined;
}
// pickOf2 119994
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value i_91876 = c[0]; Value l_91877 = c[1]; Value t219764 = c[2]; if (t219764.undef()) t219764 = Value(0.0); Value n3_91878 = t219764; 
return element(l_91877, std::floor(({ Value t219767 = ({ const Value t219765[] = {({ const Value t219766 = get(i_91876, NM(492), SITE(137965)); truthy(t219766) ? t219766 : Value(1.0); }), add(Value(8800.0), n3_91878)}; call(G.hash_268, undefined, t219765, uint32_t(2)); }); (num(t219767) * num(lengthOf(l_91877, SITE(137966)))); })));
}
// mat5 120271
Value f15357(Value q2_92053, Value K2_92046, Value T6_92049) { 
return ({ const Value t220379 = K2_92046; ({ const Value t220380[] = {({ const Value t220381 = T6_92049; ({ const Value t220382[] = {q2_92053}; invoke(t220381, NM(876), SITE(138278), t220382, uint32_t(1)); }); })}; invoke(t220379, NM(555), SITE(138279), t220380, uint32_t(1)); }); });
}
Value w15357(const Call& c) { (void)c; const Value K2_92046 = c.fn->held_()[0]; const Value T6_92049 = c.fn->held_()[1]; return Value(f15357(c[0], K2_92046, T6_92049)); }
// crown2 121984
Value w15514(const Call& c) { (void)c;     Value n3_92863 = c[0]; Value wide4_92864 = c[1]; Value low9_92865 = c[2]; Value high4_92866 = c[3]; Value rx_92867 = c[4]; Value ry_92868 = c[5]; Value t222111 = c[6]; if (t222111.undef()) t222111 = Value(0.0); Value lay5_92869 = t222111; 
return Value(function(w15515, "", 1, {low9_92865, n3_92863, wide4_92864, lay5_92869, high4_92866, rx_92867, ry_92868}, 2));
}
// grove 124898
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93522 = c[0]; Value i_93523 = c[1]; Value T6_93524 = c[2]; 
Value P15_93525 = ({ const Value t223223[] = {K2_93522, T6_93524}; call(G.at10_4012, undefined, t223223, uint32_t(2)); }); Value s2_93526 = get(i_93523, NM(492), SITE(139790));
(void)({ const Value t223224[] = {K2_93522, P15_93525, listed({listed({Value((-13.0)), Value(14.0), TX(2445)}), listed({Value((-7.0)), Value(20.0), TX(2387)}), listed({Value((-2.0)), Value(23.0), TX(2387)}), listed({Value(3.0), Value(21.0), TX(2387)}), listed({Value(8.0), Value(18.0), TX(2445)}), listed({Value(13.0), Value(15.0), TX(2387)}), listed({Value(17.0), Value(9.0), TX(2388)}), listed({Value((-18.0)), Value(9.0), TX(2388)})}), s2_93526}; call(G.trees_4017, undefined, t223224, uint32_t(4)); });
(void)f3924(K2_93522, P15_93525, 2.0, 6.0, made(SHAPE(2211), {s2_93526, Value(false)}));
(void)({ const Value t223225[] = {K2_93522, P15_93525, Value((-4.4)), Value(4.2), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223225, uint32_t(6)); });
(void)({ const Value t223226[] = {K2_93522, P15_93525, Value(7.0), Value(1.8)}; call(G.lantern_4006, undefined, t223226, uint32_t(4)); });
return undefined;
}
// low9 124916
double f15636(Value x_93539, Box* l_93531) { Globals& G = *now_; 
Value e_93540 = ({ const Value t223258[] = {Value(((num(x_93539) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t223258, uint32_t(3)); }); double n3_93541 = std::floor(num(e_93540));
return (({ double t223261 = ({ Value t223260 = ({ const Value t223259[] = {element(get(l_93531->v, NM(127), SITE(139821)), n3_93541), element(get(l_93531->v, NM(127), SITE(139822)), (n3_93541 + 1.0)), Value((num(e_93540) - n3_93541))}; call(G.mix3_265, undefined, t223259, uint32_t(3)); }); (num(t223260) - (num(get(l_93531->v, NM(152), SITE(139823))) * num(x_93539))); }); (t223261 - num(get(l_93531->v, NM(145), SITE(139824)))); }) - 1.0);
}
Value w15636(const Call& c) { (void)c; Box* l_93531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15636(c[0], l_93531)); }
// jizo 126125
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94314 = c[0]; Value q2_94315 = c[1]; Value T6_94316 = c[2]; 
Value P15_94317 = ({ const Value t225472[] = {K2_94314, T6_94316}; call(G.at11_4051, undefined, t225472, uint32_t(2)); }); Value f3_94318 = ({ const Value t225473[] = {K2_94314}; call(G.near6_3171, undefined, t225473, uint32_t(1)); }); double n3_94319 = (1.0 + double(i32((num(({ const Value t225474 = T6_94316; ({ const Value t225475[] = {Value(1.0)}; invoke(t225474, NM(61), SITE(140952), t225475, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94320 = ({ const Value t225476[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94318, undefined, t225476, uint32_t(1)); });
(void)({ const Value t225477 = T6_94316; ({ const Value t225478[] = {get(T6_94316, NM(7), SITE(140953)), get(T6_94316, NM(8), SITE(140954)), Value((n3_94319 * 0.4))}; invoke(t225477, NM(239), SITE(140955), t225478, uint32_t(3)); }); });
{ double e_94321 = 0.0;
for (; (e_94321 < n3_94319); (e_94321 = (e_94321 + 1.0))) {
{
double a2_94322 = ((e_94321 - ((n3_94319 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t225480 = P15_94317; ({ const Value t225481[] = {Value((a2_94322 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94320}; invoke(t225480, NM(476), SITE(140956), t225481, uint32_t(5)); }); });
(void)({ const Value t225482 = P15_94317; ({ const Value t225483[] = {listed({listed({Value((a2_94322 - 0.2)), Value(0.2)}), listed({Value((a2_94322 - 0.26)), Value(0.5), Value((a2_94322 - 0.15)), Value(0.72)}), listed({Value((a2_94322 + 0.15)), Value(0.72)}), listed({Value((a2_94322 + 0.26)), Value(0.5), Value((a2_94322 + 0.2)), Value(0.2)})}), st6_94320}; invoke(t225482, NM(747), SITE(140957), t225483, uint32_t(2)); }); });
(void)({ const Value t225484 = P15_94317; ({ const Value t225485[] = {Value(a2_94322), Value(0.86), Value(0.15), st6_94320}; invoke(t225484, NM(349), SITE(140958), t225485, uint32_t(4)); }); });
if (less(get(P15_94317, NM(302), SITE(140959)), Value(14.0), 1)) {
(void)({ const Value t225486 = P15_94317; ({ const Value t225487[] = {listed({listed({listed({Value((a2_94322 - 0.09)), Value(0.87)}), listed({Value((a2_94322 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94322 + 0.03)), Value(0.855)}), listed({Value((a2_94322 + 0.09)), Value(0.87)})})}), ({ const Value t225488[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94318, undefined, t225488, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94317, NM(302), SITE(140960))))))}; invoke(t225486, NM(210), SITE(140961), t225487, uint32_t(3)); }); });
}
(void)({ const Value t225489 = P15_94317; ({ const Value t225490[] = {listed({listed({Value((a2_94322 - 0.17)), Value(0.72)}), listed({Value((a2_94322 - 0.15)), Value(0.44)}), listed({Value((a2_94322 + 0.15)), Value(0.44)}), listed({Value((a2_94322 + 0.17)), Value(0.72)})}), ({ const Value t225491[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94318, undefined, t225491, uint32_t(1)); }), Value(false)}; invoke(t225489, NM(562), SITE(140962), t225490, uint32_t(3)); }); });
if (less(({ const Value t225492[] = {get(q2_94315, NM(495), SITE(140963)), Value(e_94321)}; call(G.hash_268, undefined, t225492, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t225493 = P15_94317; ({ const Value t225494[] = {listed({listed({Value((a2_94322 - 0.16)), Value(0.9)}), listed({Value((a2_94322 - 0.13)), Value(1.1), Value(a2_94322), Value(1.08)}), listed({Value((a2_94322 + 0.13)), Value(1.1), Value((a2_94322 + 0.16)), Value(0.9)})}), ({ const Value t225495[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94318, undefined, t225495, uint32_t(1)); }), null}; invoke(t225493, NM(747), SITE(140964), t225494, uint32_t(3)); }); });
}
}
} }
{
double v_94323 = ((n3_94319 * 0.36) + 0.34);
(void)({ const Value t225496 = P15_94317; ({ const Value t225497[] = {listed({listed({listed({Value(v_94323), Value(0.16)}), listed({Value((v_94323 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94323), Value(0.16)}), listed({Value((v_94323 + 0.07)), Value(0.36)})})}), ({ const Value t225498[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94318, undefined, t225498, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94317, NM(302), SITE(140965))))))}; invoke(t225496, NM(210), SITE(140966), t225497, uint32_t(3)); }); });
(void)({ const Value t225499 = P15_94317; ({ const Value t225500[] = {listed({listed({Value((v_94323 - 0.06)), Value(0.0)}), listed({Value((v_94323 - 0.05)), Value(0.18)}), listed({Value((v_94323 + 0.05)), Value(0.18)}), listed({Value((v_94323 + 0.06)), Value(0.0)})}), ({ const Value t225501[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94318, undefined, t225501, uint32_t(1)); })}; invoke(t225499, NM(562), SITE(140967), t225500, uint32_t(2)); }); });
(void)({ const Value t225502 = P15_94317; ({ const Value t225503[] = {Value((v_94323 - 0.05)), Value(0.34), Value(0.06), ({ const Value t225504[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94318, undefined, t225504, uint32_t(1)); }), Value(false)}; invoke(t225502, NM(349), SITE(140968), t225503, uint32_t(5)); }); });
(void)({ const Value t225505 = P15_94317; ({ const Value t225506[] = {Value((v_94323 + 0.07)), Value(0.38), Value(0.055), ({ const Value t225507[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94318, undefined, t225507, uint32_t(1)); }), Value(false)}; invoke(t225505, NM(349), SITE(140969), t225506, uint32_t(5)); }); });
}
if (less(({ const Value t225508 = T6_94316; ({ const Value t225509[] = {Value(2.0)}; invoke(t225508, NM(61), SITE(140970), t225509, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t225510 = P15_94317; ({ const Value t225511[] = {listed({listed({listed({Value((((-n3_94319) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94319) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94319 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94319 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t225512[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94318, undefined, t225512, uint32_t(1)); }), Value(1.6)}; invoke(t225510, NM(210), SITE(140971), t225511, uint32_t(3)); }); });
(void)({ const Value t225513 = P15_94317; ({ const Value t225514[] = {listed({listed({Value((((-n3_94319) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94319 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t225515[] = {element(G.TILE5_4000, 1.0)}; call(f3_94318, undefined, t225515, uint32_t(1)); })}; invoke(t225513, NM(562), SITE(140972), t225514, uint32_t(2)); }); });
}
}
return undefined;
}
// day16 127488
Value w15881(const Call& c) { (void)c;     Value e_95145 = c[0]; 
return Value(less(get(e_95145, NM(65), SITE(142327)), Value(0.6), 0));
}
// during 127494
Value w15887(const Call& c) { (void)c;     Value a2_95151 = c[0]; Value b_95152 = c[1]; Value t227868 = c[2]; if (t227868.undef()) t227868 = Value(function(w15888, "f3", 0, {}, 2)); Value f3_95153 = t227868; 
return Value(function(w15889, "", 1, {a2_95151, b_95152, f3_95153}, 2));
}
// softly2 127557
Value w15905(const Call& c) { (void)c;     Value z_95248 = c[0]; Value f3_95249 = c[1]; 
if (less(z_95248, Value(100.0), 0)) {
return ({ const Value t227958[] = {Value(0.0)}; call(f3_95249, undefined, t227958, uint32_t(1)); });
}
double r4_95250 = Jmin((num(z_95248) * 0.42), 520.0);
return Value((num(({ Value t227969 = ({ Value t227967 = ({ Value t227965 = ({ Value t227963 = ({ Value t227961 = ({ const Value t227959[] = {Value((-r4_95250))}; call(f3_95249, undefined, t227959, uint32_t(1)); }); add(t227961, ({ const Value t227960[] = {Value(((-r4_95250) * 0.6))}; call(f3_95249, undefined, t227960, uint32_t(1)); })); }); add(t227963, ({ const Value t227962[] = {Value(((-r4_95250) * 0.2))}; call(f3_95249, undefined, t227962, uint32_t(1)); })); }); add(t227965, ({ const Value t227964[] = {Value((r4_95250 * 0.2))}; call(f3_95249, undefined, t227964, uint32_t(1)); })); }); add(t227967, ({ const Value t227966[] = {Value((r4_95250 * 0.6))}; call(f3_95249, undefined, t227966, uint32_t(1)); })); }); add(t227969, ({ const Value t227968[] = {Value(r4_95250)}; call(f3_95249, undefined, t227968, uint32_t(1)); })); })) / 6.0));
}
// function 128640
Value w15979(const Call& c) { (void)c;   const Value k2_95565 = c.fn->held_()[0]; const Value ox2_95563 = c.fn->held_()[1]; const Value m4_95562 = c.fn->held_()[2]; const Value oy2_95564 = c.fn->held_()[3]; const Value k22_95566 = c.fn->held_()[4];  const Value t228605 = listOf(c[0]); Value x_95567 = element(t228605, 0.0); Value y_95568 = element(t228605, 1.0); Value dx_95569 = element(t228605, 2.0); Value dy_95570 = element(t228605, 3.0); Value r0_95571 = element(t228605, 4.0); Value r12_95572 = element(t228605, 5.0); Value col_95573 = element(t228605, 6.0); Value al_95574 = element(t228605, 7.0); 
return listed({Value((((num(x_95567) / num(k2_95565)) - num(ox2_95563)) / num(m4_95562))), Value(((num(oy2_95564) - (num(y_95568) / num(k22_95566))) / num(m4_95562))), Value(((num(dx_95569) / num(k2_95565)) / num(m4_95562))), Value((((-num(dy_95570)) / num(k22_95566)) / num(m4_95562))), Value(((num(r0_95571) / num(k2_95565)) / num(m4_95562))), Value(((num(r12_95572) / num(k2_95565)) / num(m4_95562))), col_95573, al_95574});
}
// warm12 129515
Value w16040(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95771 = c[0]; 
double k_95772 = (1.0 - num(({ const Value t228937[] = {Value(({ Value t228942 = ({ const Value t228938 = global(NM(14), SITE(143086)); ({ Arr* t228939 = array(1); spread(t228939, c2_95771); const Value t228939r = invoke(t228938, NM(130), SITE(143087), t228939->a, uint32_t(t228939->n)); keep(t228939); t228939r; }); }); (num(t228942) - num(({ const Value t228940 = global(NM(14), SITE(143088)); ({ Arr* t228941 = array(1); spread(t228941, c2_95771); const Value t228941r = invoke(t228940, NM(134), SITE(143089), t228941->a, uint32_t(t228941->n)); keep(t228941); t228941r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_267, undefined, t228937, uint32_t(3)); }))); double l_95773 = (num(({ Value t228944 = ({ Value t228943 = element(c2_95771, 0.0); add(t228943, element(c2_95771, 1.0)); }); add(t228944, element(c2_95771, 2.0)); })) / 3.0);
return ((k_95772 > 0.0) ? listed({({ const Value t228945[] = {element(c2_95771, 0.0), Value((l_95773 * 1.035)), Value(k_95772)}; call(G.mix3_265, undefined, t228945, uint32_t(3)); }), ({ const Value t228946[] = {element(c2_95771, 1.0), Value((l_95773 * 1.005)), Value(k_95772)}; call(G.mix3_265, undefined, t228946, uint32_t(3)); }), ({ const Value t228947[] = {element(c2_95771, 2.0), Value((l_95773 * 0.915)), Value(k_95772)}; call(G.mix3_265, undefined, t228947, uint32_t(3)); })}) : c2_95771);
}
// spread2 129555
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95799 = c[0]; Value p_95800 = c[1]; Value o_95801 = c[2]; Value step5_95802 = c[3]; Value f3_95803 = c[4]; 
if (truthy(get(p_95800, NM(1855), SITE(143141)))) {
{
Value a2_95805 = ({ const Value t228988 = get(sc_95799, NM(174), SITE(143142)); ({ const Value t228989[] = {Value((num(get(p_95800, NM(1856), SITE(143143))) - num(step5_95802))), o_95801, Value(0.0), Value(0.0)}; invoke(t228988, NM(1044), SITE(143144), t228989, uint32_t(4)); }); }); Value x_95806 = element(a2_95805, 0.0); Value z_95807 = element(a2_95805, 2.0); Value b2_95808 = ({ const Value t228990 = get(sc_95799, NM(174), SITE(143145)); ({ const Value t228991[] = {add(get(p_95800, NM(1856), SITE(143146)), step5_95802), o_95801, Value(0.0), Value(0.0)}; invoke(t228990, NM(1044), SITE(143147), t228991, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t228993 = ({ double t228992 = (num(element(b2_95808, 0.0)) - num(x_95806)); Jhypot(t228992, (num(element(b2_95808, 2.0)) - num(z_95807))); }); (t228993 / (2.0 * num(step5_95802))); })));
}
}
Value b_95804 = ({ const Value t228994[] = {p_95800, o_95801}; call(G.bow2_4151, undefined, t228994, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t228998 = ({ Value t228997 = ({ Value t228995 = element(f3_95803, 0.0); add(t228995, Value((num(element(f3_95803, 2.0)) * num(b_95804)))); }); Jhypot(num(t228997), num(({ Value t228996 = element(f3_95803, 1.0); add(t228996, Value((num(element(f3_95803, 3.0)) * num(b_95804)))); }))); }); (t228998 / (2.0 * num(step5_95802))); })));
}
// steep2 129867
Value w16056(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95830 = c[0]; Value X_95831 = c[1]; 
Value id_95832 = get(get(get(sc_95830, NM(4), SITE(143183)), NM(104), SITE(143184)), NM(80), SITE(143185)); Value kind3_95833 = get(({ const Value t229045 = get(sc_95830, NM(4), SITE(143186)); ({ const Value t229046[] = {X_95831}; invoke(t229045, NM(480), SITE(143187), t229046, uint32_t(1)); }); }), NM(199), SITE(143188)); Value q2_95834 = ({ const Value t229052 = ({ Value t229051 = G.LOOKS4_4217; element(t229051, ({ const Value t229050 = ({ Value t229048; t229048 = ({ const Value t229049 = element(G.TYPE_4218, id_95832); if (t229049.none()) goto L229047; element(t229049, kind3_95833); }); L229047: t229048; }); truthy(t229050) ? t229050 : (equal(id_95832, TX(560)) ? TX(615) : element(G.BASE_4219, id_95832)); })); }); truthy(t229052) ? t229052 : get(G.LOOKS4_4217, NM(627), SITE(143189)); });
return q2_95834;
}
// function 130864
Value w16112(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96199 = c.fn->held_()[0]; const double u_96200 = num(c.fn->held_()[1]);  Value v_96201 = c[0]; Value n3_96202 = c[1]; 
return ({ const Value t229557[] = {v_96201, element(q2_96199, n3_96202), Value(u_96200)}; call(G.mix3_265, undefined, t229557, uint32_t(3)); });
}
// function 131073
Value w16139(const Call& c) { (void)c;   const Value mid6_96351 = c.fn->held_()[0]; const Value i_96350 = c.fn->held_()[1]; const Value front7_96352 = c.fn->held_()[2];  Value q2_96354 = c[0]; 
return made(SHAPE(2246), {Value(({ double t229754 = (num(mid6_96351) - num(get(i_96350, NM(103), SITE(143512)))); (t229754 - num(get(q2_96354, NM(103), SITE(143513)))); })), Value((num(get(q2_96354, NM(171), SITE(143514))) - num(front7_96352))), get(q2_96354, NM(8), SITE(143515)), get(q2_96354, NM(4), SITE(143516)), get(q2_96354, NM(140), SITE(143517)), get(q2_96354, NM(186), SITE(143518)), get(q2_96354, NM(493), SITE(143519)), get(q2_96354, NM(568), SITE(143520))});
}
// stall 132820
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96954 = c[0]; Value d_96955 = c[1]; Value w_96956 = c[2]; Value c2_96957 = c[3]; Value t230605 = c[4]; if (t230605.undef()) t230605 = Value(object()); Value o_96958 = t230605; 
(void)({ const Value t230606 = self; ({ const Value t230607[] = {X_96954, d_96955}; invoke(t230606, NM(81), SITE(144052), t230607, uint32_t(2)); }); });
double y_96959 = 2.45; Value D11_96960 = add(d_96955, Value(2.2));
(void)({ const Value t230608 = self; ({ const Value t230609[] = {X_96954, add(X_96954, w_96956), Value(0.0), Value(2.2), D11_96960, ({ const Value t230610[] = {({ const Value t230611 = get(o_96958, NM(158), SITE(144053)); truthy(t230611) ? t230611 : get(G.C2_4379, NM(456), SITE(144054)); }), Value(0.55)}; call(G.dim10_4378, undefined, t230610, uint32_t(2)); })}; invoke(t230608, NM(621), SITE(144055), t230609, uint32_t(6)); }); });
(void)({ const Value t230612 = self; ({ const Value t230613[] = {X_96954, add(d_96955, Value(0.7)), D11_96960, Value(0.0), Value(2.3), ({ const Value t230614[] = {get(G.C2_4379, NM(456), SITE(144056)), Value(0.6)}; call(G.dim10_4378, undefined, t230614, uint32_t(2)); })}; invoke(t230612, NM(271), SITE(144057), t230613, uint32_t(6)); }); });
(void)({ const Value t230615 = self; ({ const Value t230616[] = {add(X_96954, w_96956), add(d_96955, Value(0.7)), D11_96960, Value(0.0), Value(2.3), ({ const Value t230617[] = {get(G.C2_4379, NM(456), SITE(144058)), Value(0.66)}; call(G.dim10_4378, undefined, t230617, uint32_t(2)); })}; invoke(t230615, NM(271), SITE(144059), t230616, uint32_t(6)); }); });
(void)({ const Value t230618 = self; ({ const Value t230619[] = {add(X_96954, Value((num(w_96956) * (0.3 + (0.4 * num(({ const Value t230620 = self; invoke(t230620, NM(61), SITE(144060), nullptr, uint32_t(0)); }))))))), add(d_96955, Value(1.35)), Value(0.4)}; invoke(t230618, NM(1778), SITE(144061), t230619, uint32_t(3)); }); });
(void)({ const Value t230621 = self; ({ const Value t230622[] = {X_96954, add(X_96954, w_96956), d_96955, add(d_96955, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t230623 = get(o_96958, NM(149), SITE(144062)); truthy(t230623) ? t230623 : get(G.C2_4379, NM(53), SITE(144063)); })}; invoke(t230621, NM(476), SITE(144064), t230622, uint32_t(7)); }); });
Value l_96961 = ({ const Value t230624 = get(o_96958, NM(1121), SITE(144065)); truthy(t230624) ? t230624 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_96962 = Jmax(3.0, Jround((num(w_96956) / 0.55)));
{ double i_96965 = 0.0;
for (; (i_96965 < m3_96962); (i_96965 = (i_96965 + 1.0))) {
(void)({ const Value t230626 = self; ({ const Value t230627[] = {add(X_96954, Value((((i_96965 + 0.12) * num(w_96956)) / m3_96962))), add(X_96954, Value((((i_96965 + 0.88) * num(w_96956)) / m3_96962))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t230628 = self; invoke(t230628, NM(61), SITE(144066), nullptr, uint32_t(0)); }))))), add(d_96955, Value(0.2)), ({ const Value t230629 = self; ({ const Value t230630[] = {l_96961}; invoke(t230629, NM(1128), SITE(144067), t230630, uint32_t(1)); }); })}; invoke(t230626, NM(621), SITE(144068), t230627, uint32_t(6)); }); });
} }
double k_96963 = Jmax(4.0, Jround((num(w_96956) / 0.5))); Value c22_96964 = ({ const Value t230632 = get(o_96958, NM(1801), SITE(144069)); truthy(t230632) ? t230632 : ({ const Value t230631[] = {get(G.C2_4379, NM(1618), SITE(144070)), Value(1.02)}; call(G.dim10_4378, undefined, t230631, uint32_t(2)); }); });
{ double i_96966 = 0.0;
for (; (i_96966 < k_96963); (i_96966 = (i_96966 + 1.0))) {
{
double a2_96967 = ({ double t230635 = (num(X_96954) - 0.15); (t230635 + (({ Value t230634 = add(w_96956, Value(0.3)); (num(t230634) * i_96966); }) / k_96963)); }); double b_96968 = ({ double t230637 = (num(X_96954) - 0.15); (t230637 + (({ Value t230636 = add(w_96956, Value(0.3)); (num(t230636) * (i_96966 + 1.0)); }) / k_96963)); });
(void)({ const Value t230638 = self; ({ const Value t230639[] = {Value(a2_96967), Value(b_96968), Value((num(d_96955) - 0.7)), D11_96960, Value((y_96959 - 0.35)), Value((y_96959 + 0.45)), (truthy(double(i32(i_96966) & i32(1.0))) ? c2_96957 : c22_96964)}; invoke(t230638, NM(700), SITE(144071), t230639, uint32_t(7)); }); });
(void)({ const Value t230640 = self; ({ const Value t230641[] = {Value(a2_96967), Value(b_96968), Value((y_96959 - 0.55)), Value((y_96959 - 0.34)), Value((num(d_96955) - 0.7)), ({ const Value t230642[] = {(truthy(double(i32(i_96966) & i32(1.0))) ? c2_96957 : c22_96964), Value(0.85)}; call(G.dim10_4378, undefined, t230642, uint32_t(2)); })}; invoke(t230640, NM(621), SITE(144072), t230641, uint32_t(6)); }); });
}
} }
(void)({ const Value t230643 = self; ({ const Value t230644[] = {add(X_96954, Value(0.3)), Value((num(add(X_96954, w_96956)) - 0.3)), Value(1.92), Value(1.98), add(d_96955, Value(0.3)), ({ const Value t230645 = get(o_96958, NM(189), SITE(144073)); truthy(t230645) ? t230645 : get(G.C2_4379, NM(133), SITE(144074)); }), Value(2.0)}; invoke(t230643, NM(621), SITE(144075), t230644, uint32_t(7)); }); });
(void)({ const Value t230646 = get(self, NM(197), SITE(144076)); ({ const Value t230647[] = {made(SHAPE(2251), {add(X_96954, Value((num(w_96956) / 2.0))), add(d_96955, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t230646, NM(2), SITE(144077), t230647, uint32_t(1)); }); });
return undefined;
}
// cones 133405
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97406 = c[0]; Value a2_97407 = c[1]; Value b_97408 = c[2]; 
{ double X_97409 = (std::ceil((num(a2_97407) / 8.0)) * 8.0);
for (; less(Value(X_97409), b_97408, 0); (void)(X_97409 = (X_97409 + 8.0))) {
{
(void)({ const Value t231542 = K2_97406; ({ const Value t231543[] = {Value((X_97409 - 0.2)), Value((X_97409 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t231542, NM(621), SITE(144482), t231543, uint32_t(6)); }); });
(void)({ const Value t231544 = K2_97406; ({ const Value t231545[] = {listed({listed({Value((X_97409 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97409 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97409 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97409 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231544, NM(169), SITE(144483), t231545, uint32_t(2)); }); });
(void)({ const Value t231546 = K2_97406; ({ const Value t231547[] = {Value((X_97409 - 0.09)), Value((X_97409 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4379, NM(613), SITE(144484))}; invoke(t231546, NM(621), SITE(144485), t231547, uint32_t(6)); }); });
(void)({ const Value t231548 = K2_97406; ({ const Value t231549[] = {listed({listed({Value((X_97409 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97409 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97409 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97409 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231548, NM(169), SITE(144486), t231549, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 135878
Value w16471(const Call& c) { (void)c;   const Value s2_98236 = c.fn->held_()[0];  Value q2_98240 = c[0]; 
return Value(((!truthy(get(q2_98240, NM(102), SITE(145760))) && less(s2_98236, get(q2_98240, NM(103), SITE(145761)), 1)) && less(s2_98236, get(q2_98240, NM(101), SITE(145762)), 0)));
}
// function 135992
Value w16494(const Call& c) { (void)c;     Value p_98369 = c[0]; Value q2_98370 = c[1]; 
return Value(({ Value t233935 = get(p_98369, NM(60), SITE(145925)); (num(t233935) - num(get(q2_98370, NM(60), SITE(145926)))); }));
}
// Q6 136316
Value f16567(Value A3_98783, Value B14_98784, Value col_98785, Value L5_98679, Value pt_98681, double h1_98776) { 
return ({ const Value t234595 = L5_98679; ({ const Value t234596[] = {({ const Value t234597[] = {element(A3_98783, 0.0), element(A3_98783, 1.0), element(A3_98783, 2.0)}; call(pt_98681, undefined, t234597, uint32_t(3)); }), ({ const Value t234598[] = {element(B14_98784, 0.0), element(B14_98784, 1.0), element(A3_98783, 2.0)}; call(pt_98681, undefined, t234598, uint32_t(3)); }), ({ const Value t234599[] = {element(B14_98784, 0.0), element(B14_98784, 1.0), Value(h1_98776)}; call(pt_98681, undefined, t234599, uint32_t(3)); }), ({ const Value t234600[] = {element(A3_98783, 0.0), element(A3_98783, 1.0), Value(h1_98776)}; call(pt_98681, undefined, t234600, uint32_t(3)); }), col_98785, Value(3.0)}; invoke(t234595, NM(1749), SITE(146183), t234596, uint32_t(6)); }); });
}
// function 136530
Value w16642(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0]; const Value e_99119 = c.fn->held_()[1];  Value f3_99121 = c[0]; 
return add(({ const Value t235017[] = {f3_99121}; call(o_99111, undefined, t235017, uint32_t(1)); }), e_99119);
}
// function 136743
Value w16690(const Call& c) { (void)c;     Value d_99353 = c[0]; 
return Value(!equal(get(d_99353, NM(575), SITE(146739)), Value(false)));
}
// canopy 138471
Value w16792(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4628;
}
// steam 138481
Value w16802(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8108;
}
// step 138635
Value w16813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_99799 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_99805 = c[0]; Value pos_99806 = c[1]; Value phase2_99807 = c[2]; 
if ((less(pos_99806, Value((num(get(self, NM(1305), SITE(147379))) - 3.0)), 0) || less(phase2_99807, get(self, NM(2860), SITE(147380)), 0))) {
(void)({ const Value t236025 = self; invoke(t236025, NM(1127), SITE(147381), nullptr, uint32_t(0)); });
}
(void)({ const Value t236026 = pos_99806; set(self, NM(1305), t236026, SITE(147382)); t236026; });
(void)({ const Value t236027 = phase2_99807; set(self, NM(2860), t236027, SITE(147383)); t236027; });
(void)({ const Value t236028 = self; const Value t236030 = get(t236028, NM(174), SITE(147384)); const Value t236031 = add(t236030, dt_99805); set(t236028, NM(174), t236031, SITE(147385)); t236031; });
Value what_99808 = ({ const Value t236033 = ({ const Value t236032[] = {pos_99806, phase2_99807}; call(G.call_4550, undefined, t236032, uint32_t(2)); }); set(self, NM(478), t236033, SITE(147386)); t236033; }); Value Q6_99810 = ({ const Value t236034 = _Helper_99799->v; ({ const Value t236035[] = {what_99808, get(self, NM(174), SITE(147387)), pos_99806}; invoke(t236034, NM(761), SITE(147388), t236035, uint32_t(3)); }); }); Value P15_99811 = ({ const Value t236037 = self; Value t236036 = get(t236037, NM(876), SITE(147389)); if (!truthy(t236036)) { t236036 = Q6_99810; set(t236037, NM(876), t236036, SITE(147390)); } t236036; });
(void)({ const Value t236038 = get(Q6_99810, NM(116), SITE(147391)); set(self, NM(116), t236038, SITE(147392)); t236038; });
(void)({ const Value t236044 = made(SHAPE(2299), {({ const Value t236039 = listed({Value(0.0), Value(1.0)}); ({ const Value t236040[] = {Value(function(w16815, "", 1, {P15_99811, Q6_99810, dt_99805}, 2))}; invoke(t236039, NM(16), SITE(147393), t236040, uint32_t(1)); }); }), ({ const Value t236041 = listed({Value(0.0), Value(1.0)}); ({ const Value t236042[] = {Value(function(w16816, "", 1, {P15_99811, Q6_99810, dt_99805}, 2))}; invoke(t236041, NM(16), SITE(147394), t236042, uint32_t(1)); }); }), ({ const Value t236043[] = {get(P15_99811, NM(550), SITE(147395)), get(Q6_99810, NM(550), SITE(147396)), Value(f16814(8.0, dt_99805))}; call(G.mix9_4541, undefined, t236043, uint32_t(3)); })}); set(self, NM(876), t236044, SITE(147397)); t236044; });
bool flee_99812 = less(pos_99806, Value((num(get(self, NM(103), SITE(147398))) - 1.9)), 1); double so_99813 = ((equal(what_99808, TX(2646)) || flee_99812) ? 2.75 : 1.5); double ss_99814 = Jmax(3.4, num(add(pos_99806, Value(2.9)))); Value mo_99815 = ({ const Value t236045[] = {Value((so_99813 - num(get(self, NM(171), SITE(147399))))), Value(((-1.5) * num(dt_99805))), Value(((flee_99812 ? 3.4 : 1.5) * num(dt_99805)))}; call(G.clamp12_4540, undefined, t236045, uint32_t(3)); }); Value ms_99816 = ({ const Value t236046[] = {Value((ss_99814 - num(get(self, NM(103), SITE(147400))))), Value(((-1.2) * num(dt_99805))), Value((1.8 * num(dt_99805)))}; call(G.clamp12_4540, undefined, t236046, uint32_t(3)); });
(void)({ const Value t236047 = self; const Value t236049 = get(t236047, NM(171), SITE(147401)); const Value t236050 = add(t236049, mo_99815); set(t236047, NM(171), t236050, SITE(147402)); t236050; });
(void)({ const Value t236051 = self; const Value t236053 = get(t236051, NM(103), SITE(147403)); const Value t236054 = add(t236053, ms_99816); set(t236051, NM(103), t236054, SITE(147404)); t236054; });
(void)({ const Value t236057 = (((std::fabs(num(mo_99815)) + std::fabs(num(ms_99816))) > (0.3 * num(dt_99805))) ? ({ Value t236056 = ({ const Value t236055 = get(self, NM(496), SITE(147405)); truthy(t236055) ? t236055 : Value(0.0); }); add(t236056, Value((num(dt_99805) * 8.5))); }) : Value(0.0)); set(self, NM(496), t236057, SITE(147406)); t236057; });
(void)({ const bool t236058 = (std::fabs(num(mo_99815)) > (0.3 * num(dt_99805))); set(self, NM(271), Value(t236058), SITE(147407)); t236058; });
return undefined;
}
// function 141477
Value w16991(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100707 = c.fn->held_()[0];  Value i_100708 = c[0]; 
return Value(({ double t238376 = std::fabs((num(s2_100707) - num(get(i_100708, NM(103), SITE(149205))))); less(Value(t238376), add(get(G.STOP_1480, NM(123), SITE(149206)), Value(40.0)), 0); }));
}
// function 141755
Value w17034(const Call& c) { (void)c;   const Value tun_100678 = c.fn->held_()[0]; const Value bri_100679 = c.fn->held_()[1]; const Value town2_100680 = c.fn->held_()[2]; const Value stops2_100681 = c.fn->held_()[3];  Value X2_100925 = c[0]; Value r4_100926 = c[1]; 
return Value((((!truthy(({ const Value t238581 = tun_100678; ({ const Value t238582[] = {Value(function(w17035, "", 1, {X2_100925, r4_100926}, 2))}; invoke(t238581, NM(73), SITE(149419), t238582, uint32_t(1)); }); })) && !truthy(({ const Value t238583 = bri_100679; ({ const Value t238584[] = {Value(function(w17036, "", 1, {X2_100925, r4_100926}, 2))}; invoke(t238583, NM(73), SITE(149420), t238584, uint32_t(1)); }); }))) && !truthy(({ const Value t238585 = town2_100680; ({ const Value t238586[] = {Value(function(w17037, "", 1, {X2_100925, r4_100926}, 2))}; invoke(t238585, NM(73), SITE(149421), t238586, uint32_t(1)); }); }))) && !truthy(({ const Value t238587 = stops2_100681; ({ const Value t238588[] = {Value(function(w17038, "", 1, {X2_100925, r4_100926}, 2))}; invoke(t238587, NM(73), SITE(149422), t238588, uint32_t(1)); }); }))));
}
// R03 141981
Value w17085(const Call& c) { (void)c;   const Value at19_101093 = c.fn->held_()[0];  Value p_101104 = c[0]; Value o_101105 = c[1]; Value h4_101106 = c[2]; 
return ({ const Value t239070[] = {p_101104, o_101105, add(get(p_101104, NM(542), SITE(149816)), h4_101106)}; call(at19_101093, undefined, t239070, uint32_t(3)); });
}
// function 142180
Value w17126(const Call& c) { (void)c;     Value v_101324 = c[0]; 
return Value((num(v_101324) * 0.94));
}
// P15 142186
Value f17127(Value X_101333, double k_101334, Value C7_101223, Value at19_101215, Value side8_101235, Value q2_101316) { 
Value p_101335 = ({ const Value t239323[] = {X_101333}; call(C7_101223, undefined, t239323, uint32_t(1)); });
return ({ const Value t239324[] = {p_101335, Value((num(side8_101235) * ({ double t239325 = (num(f17125(p_101335, side8_101235)) - 0.05); (t239325 + ((f17124(X_101333, q2_101316) + 0.05) * k_101334)); }))), add(get(p_101335, NM(542), SITE(150028)), Value(0.015))}; call(at19_101215, undefined, t239324, uint32_t(3)); });
}
// wall6 142916
Value f17220(Value a3_102040, Value b_102041, Value ha_102042, Value hb_102043, Value V5_102019, Value lean6_102014) { 
for (Walk t240794(listed({listed({a3_102040, Value(0.0)}), listed({b_102041, Value(0.0)}), listed({b_102041, hb_102043}), listed({a3_102040, Value(0.0)}), listed({b_102041, hb_102043}), listed({a3_102040, ha_102042})})); t240794.next();) { const Value t240795 = listOf(t240794.now()); Value q2_102044 = element(t240795, 0.0); Value y_102045 = element(t240795, 1.0);
(void)({ const Value t240796 = V5_102019; ({ Arr* t240797 = array(6); spread(t240797, q2_102044); t240797->push(Value((-1.0))); t240797->push(Value((-1.0))); t240797->push(Value(0.0)); t240797->push(y_102045); spread(t240797, lean6_102014); const Value t240797r = invoke(t240796, NM(2), SITE(151649), t240797->a, uint32_t(t240797->n)); keep(t240797); t240797r; }); });
}
return undefined;
}
// function 145025
Value w17337(const Call& c) { (void)c;   const double g_102605 = num(c.fn->held_()[0]);  Value t_102606 = c[0]; 
return Value((num(t_102606) / g_102605));
}
// function 145131
Value w17374(const Call& c) { (void)c;   const double k_102747 = num(c.fn->held_()[0]); const Value z_102746 = c.fn->held_()[1]; const Value d_102736 = c.fn->held_()[2]; const double C7_102737 = num(c.fn->held_()[3]); const double S44_102738 = num(c.fn->held_()[4]);  const Value t242397 = listOf(c[0]); Value a3_102748 = element(t242397, 0.0); Value b2_102749 = element(t242397, 1.0); 
return ({ double t242398 = (num(a3_102748) * k_102747); f17372(t242398, (less(b2_102749, Value(0.0), 0) ? b2_102749 : Value((num(b2_102749) * k_102747))), z_102746, d_102736, C7_102737, S44_102738); });
}
// skyJob 145511
Value w17418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102921 = c[0]; 
(void)({ const Value t242781 = made(SHAPE(2379), {get(q2_102921, NM(126), SITE(153503)), ({ const Value t242779 = get(self, NM(602), SITE(153504)); ({ const Value t242780[] = {q2_102921}; invoke(t242779, NM(3516), SITE(153505), t242780, uint32_t(1)); }); })}); set(self, NM(2132), t242781, SITE(153506)); t242781; });
return undefined;
}
// car 145618
Value w17432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_102939 = c[0]; Value spec2_102940 = c[1]; 
Value q2_102941 = ({ const Value t242882 = get(self, NM(1508), SITE(153622)); ({ const Value t242883[] = {key7_102939}; invoke(t242882, NM(75), SITE(153623), t242883, uint32_t(1)); }); });
if (!truthy(q2_102941)) {
{
(void)({ const Value t242884 = get(self, NM(1508), SITE(153624)); ({ const Value t242885[] = {key7_102939, (q2_102941 = made(SHAPE(2382), {null}))}; invoke(t242884, NM(76), SITE(153625), t242885, uint32_t(2)); }); });
Value m3_102942 = ({ Obj* t242886 = object(2); t242886->put(NM(221), key7_102939); copyInto(t242886, spec2_102940); Value{t242886}; });
if (truthy(get(self, NM(152), SITE(153626)))) {
(void)({ const Value t242887 = get(self, NM(152), SITE(153627)); ({ const Value t242888[] = {made(SHAPE(2383), {m3_102942})}; invoke(t242887, NM(2804), SITE(153628), t242888, uint32_t(1)); }); });
} else {
(void)({ const Value t242889 = get(self, NM(302), SITE(153629)); ({ const Value t242890[] = {m3_102942}; invoke(t242889, NM(1137), SITE(153630), t242890, uint32_t(1)); }); });
}
}
}
(void)({ Value t242893 = q2_102941; ({ const Value t242892 = ({ const Value t242891 = global(NM(218), SITE(153631)); invoke(t242891, NM(219), SITE(153632), nullptr, uint32_t(0)); }); set(t242893, NM(446), t242892, SITE(153633)); t242892; }); });
return get(q2_102941, NM(798), SITE(153634));
}
// clear 145647
Value w17437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t242919 = true; set(self, NM(1390), Value(t242919), SITE(153664)); t242919; });
for (Walk t242920(listed({get(self, NM(450), SITE(153665)), get(self, NM(62), SITE(153666)), get(self, NM(53), SITE(153667)), get(self, NM(57), SITE(153668))})); t242920.next();) { Value m3_102954 = t242920.now();
(void)({ const Value t242921 = m3_102954; invoke(t242921, NM(530), SITE(153669), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 145870
Value w17449(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103004 = c.fn->held_()[0]; const Value r4_103003 = c.fn->held_()[1];  Value k_103006 = c[0]; 
return Value(((!truthy(({ const Value t243152 = G.TASTE_4794; ({ const Value t243153[] = {k_103006}; invoke(t243152, NM(443), SITE(153864), t243153, uint32_t(1)); }); })) && !truthy(({ const Value t243156 = ({ const Value t243154 = get(l_103004, NM(735), SITE(153865)); ({ const Value t243155[] = {k_103006}; invoke(t243154, NM(443), SITE(153866), t243155, uint32_t(1)); }); }); !truthy(t243156) ? t243156 : Value((!equal(k_103006, TX(178)) || less(get(r4_103003, NM(476), SITE(153867)), Value(0.0), 1))); }))) && ({ Value t243158 = element(r4_103003, k_103006); !equal(t243158, (truthy(({ const bool t243157 = equal(k_103006, TX(178)); !t243157 ? Value(t243157) : get(r4_103003, NM(680), SITE(153871)); })) ? Value(Jmax(1.0, num(get(get(l_103004, NM(76), SITE(153868)), NM(476), SITE(153869))))) : element(get(l_103004, NM(76), SITE(153870)), k_103006))); })));
}
// function 146040
Value w17478(const Call& c) { (void)c;   const Value x_103124 = c.fn->held_()[0]; const Value PX_103128 = c.fn->held_()[1]; const double r4_103126 = num(c.fn->held_()[2]);  Value X__103130 = c[0]; Value z__103131 = c[1]; 
return add(x_103124, Value(((num(({ const Value t243454[] = {X__103130, z__103131}; call(PX_103128, undefined, t243454, uint32_t(2)); })) - num(x_103124)) * r4_103126)));
}
// function 146113
Value w17491(const Call& c) { (void)c;   const double len3_103205 = num(c.fn->held_()[0]);  Value v_103227 = c[0]; 
return Value((num(v_103227) / len3_103205));
}
// function 146113
Value w17492(const Call& c) { (void)c;   const Value f3_103198 = c.fn->held_()[0]; const Value r4_103199 = c.fn->held_()[1];  Value i_103228 = c[0]; 
return Value((num(({ Value t243584 = element(f3_103198, i_103228); add(t243584, element(r4_103199, i_103228)); })) / 2.0));
}
// function 146287
Value w17515(const Call& c) { (void)c;     Value a2_103327 = c[0]; Value b_103328 = c[1]; 
return Value(({ Value t243880 = get(b_103328, NM(60), SITE(154482)); (num(t243880) - num(get(a2_103327, NM(60), SITE(154483)))); }));
}
// round 146704
Value w17545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103596 = c[0]; 
double a2_103597 = (num(get(G.WC_2107, NM(60), SITE(154918))) - 0.3); Value b_103598 = add(get(G.WC_2107, NM(129), SITE(154919)), Value(0.3)); double F6_103599 = (num(get(G.WC_2107, NM(493), SITE(154920))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(154921)), NM(83), SITE(154922)), TX(55)) || less(({ const Value t244475[] = {get(q2_103596, NM(7), SITE(154923)), get(q2_103596, NM(2776), SITE(154924))}; call(G.max11_4827, undefined, t244475, uint32_t(2)); }), Value(a2_103597), 2)) || less(({ const Value t244476[] = {get(q2_103596, NM(7), SITE(154925)), get(q2_103596, NM(2776), SITE(154926))}; call(G.min11_4826, undefined, t244476, uint32_t(2)); }), b_103598, 3)) || less(({ const Value t244477[] = {get(q2_103596, NM(171), SITE(154927)), get(q2_103596, NM(428), SITE(154928))}; call(G.max11_4827, undefined, t244477, uint32_t(2)); }), Value(F6_103599), 2))) {
return listed({get(q2_103596, NM(2776), SITE(154929)), get(q2_103596, NM(428), SITE(154930))});
}
return (less(get(q2_103596, NM(171), SITE(154933)), Value((F6_103599 + 0.02)), 1) ? listed({get(q2_103596, NM(7), SITE(154931)), Value(F6_103599)}) : listed({get(q2_103596, NM(2776), SITE(154932)), Value(F6_103599)}));
}
// function 147622
Value w17583(const Call& c) { (void)c;   const Value o_103835 = c.fn->held_()[0];  Value p_103837 = c[0]; 
return listed({glue({TX(72), get(o_103835, NM(152), SITE(155451)), TX(115), get(p_103837, NM(126), SITE(155452)), get(p_103837, NM(186), SITE(155453)), (truthy(get(o_103835, NM(680), SITE(155454))) ? TX(246) : TX(2))}), made(SHAPE(2400), {get(o_103835, NM(152), SITE(155455)), Value(!!truthy(get(o_103835, NM(680), SITE(155456)))), ({ Obj* t245098 = object(1); copyInto(t245098, p_103837); Value{t245098}; })})});
}
// function 149717
Value w17780(const Call& c) { (void)c;      
return undefined;
}
// function 150106
Value w17823(const Call& c) { Globals& G = *now_; (void)c;     Value v_105267 = c[0]; 
return Value(Jround(num(({ const Value t249091[] = {v_105267, Value(0.0), Value(255.0)}; call(G.clamp16_4982, undefined, t249091, uint32_t(3)); }))));
}
// thick 153352
double f18033(Value i_106711, Value n3_106705) { 
return (0.022 + ({ double t253056 = (0.05 * Jmin(1.0, (num(i_106711) / 3.0))); (t253056 * Jmin(1.0, ((((num(n3_106705) - 1.0) - num(i_106711)) / 1.5) + 0.4))); }));
}
// clamp21 154445
Value w18105(const Call& c) { (void)c;     Value x_107309 = c[0]; Value t254546 = c[1]; if (t254546.undef()) t254546 = Value(0.0); Value a2_107310 = t254546; Value t254547 = c[2]; if (t254547.undef()) t254547 = Value(1.0); Value b_107311 = t254547; 
return (less(x_107309, a2_107310, 0) ? a2_107310 : (less(x_107309, b_107311, 1) ? b_107311 : x_107309));
}
// function 154695
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107444 = c[0]; Value k_107445 = c[1]; 
return Value(((num(n3_107444) * num(element(G.LAMPS_347, k_107445))) * 1.18));
}
// long 155545
Value w18197(const Call& c) { Globals& G = *now_; (void)c;     Value i_107820 = c[0]; 
return Value(({ const double t256361 = (num(({ Value t256359; t256359 = ({ const Value t256360 = element(G.BOOK_5117, i_107820); if (t256360.none()) goto L256358; get(t256360, NM(282), SITE(165504)); }); L256358: t256359; })) / 1000.0); truthy(t256361) ? t256361 : 0.0; }));
}
// function 155561
Value w18203(const Call& c) { (void)c;     Value c2_107826 = c[0]; 
return Value(equal(get(get(c2_107826, NM(1266), SITE(165513)), NM(3859), SITE(165514)), Value(5.0)));
}
// add 155622
Value w18231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_107857 = c[0]; 
double id_107858 = ({ const Value t256443 = G.D8_5143; const double t256445 = num(get(t256443, NM(113), SITE(165568))); const double t256446 = (t256445 + 1.0); set(t256443, NM(113), Value(t256446), SITE(165569)); t256445; }); Value from4_107859 = ({ const Value t256447[] = {get(G.D8_5143, NM(219), SITE(165570))}; call(G.pre_5139, undefined, t256447, uint32_t(1)); }); Value n3_107860 = ({ const Value t256452 = ({ const Value t256450 = ({ const Value t256449 = ({ const Value t256448 = name_107857; truthy(t256448) ? t256448 : TX(2); }); invoke(t256449, NM(328), SITE(165571), nullptr, uint32_t(0)); }); ({ const Value t256451[] = {Value(0.0), Value(18.0)}; invoke(t256450, NM(74), SITE(165572), t256451, uint32_t(2)); }); }); truthy(t256452) ? t256452 : glue({TX(14126), Value((id_107858 + 1.0))}); });
for (Walk t256453(G.TAKE_5142); t256453.next();) { Value k_107861 = t256453.now();
{
Value v_107862 = ({ const Value t256454 = global(NM(3860), SITE(165573)); ({ const Value t256455[] = {add(from4_107859, k_107861)}; invoke(t256454, NM(3861), SITE(165574), t256455, uint32_t(1)); }); });
if (!looseEqual(v_107862, null)) {
(void)({ const Value t256456 = global(NM(3860), SITE(165575)); ({ const Value t256457[] = {add(({ const Value t256458[] = {Value(id_107858)}; call(G.pre_5139, undefined, t256458, uint32_t(1)); }), k_107861), v_107862}; invoke(t256456, NM(3863), SITE(165576), t256457, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256459 = get(G.D8_5143, NM(100), SITE(165577)); ({ const Value t256460[] = {made(SHAPE(2520), {Value(id_107858), n3_107860, ({ const Value t256461 = global(NM(768), SITE(165578)); invoke(t256461, NM(219), SITE(165579), nullptr, uint32_t(0)); })})}; invoke(t256459, NM(2), SITE(165580), t256460, uint32_t(1)); }); });
(void)({ const double t256462 = id_107858; set(G.D8_5143, NM(219), Value(t256462), SITE(165581)); t256462; });
(void)({ const Value t256463 = self; invoke(t256463, NM(35), SITE(165582), nullptr, uint32_t(0)); });
return Value(id_107858);
}
// clean2 155679
Value w18239(const Call& c) { Globals& G = *now_; (void)c;     Value v_107874 = c[0]; 
return ({ const Value t256534 = ({ const Value t256532 = ({ const Value t256531 = ({ const Value t256529 = ({ const Value t256527 = Value(toStr(({ const Value t256526 = v_107874; !t256526.none() ? t256526 : TX(2); }))); ({ const Value t256528[] = {regex(TX(14130), "g"), TX(67)}; invoke(t256527, NM(1654), SITE(165640), t256528, uint32_t(2)); }); }); ({ const Value t256530[] = {regex(TX(244), "g"), TX(67)}; invoke(t256529, NM(1654), SITE(165641), t256530, uint32_t(2)); }); }); invoke(t256531, NM(328), SITE(165642), nullptr, uint32_t(0)); }); ({ const Value t256533[] = {Value(0.0), Value(G.LONG9_5147)}; invoke(t256532, NM(74), SITE(165643), t256533, uint32_t(2)); }); }); invoke(t256534, NM(328), SITE(165644), nullptr, uint32_t(0)); });
}
// function 156163
Value w18302(const Call& c) { (void)c;   const Value d_108042 = c.fn->held_()[0];  Value p_108044 = c[0]; 
return Value(less(p_108044, d_108042, 3));
}
// ready 156652
Value w18335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257249 = element(get(self, NM(1850), SITE(166373)), 0.0); !truthy(t257249) ? t257249 : element(get(self, NM(1850), SITE(166374)), 1.0); });
}
// hour 158192
Value w18464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_108749 = get(get(self, NM(60), SITE(168195)), NM(3843), SITE(168196)); Value k_108750 = ({ const Value t259102 = listed({get(get(t_108749, NM(76), SITE(168197)), NM(488), SITE(168198)), get(get(t_108749, NM(76), SITE(168199)), NM(693), SITE(168200)), get(get(get(self, NM(60), SITE(168201)), NM(3842), SITE(168202)), NM(80), SITE(168203))}); invoke(t259102, NM(17), SITE(168204), nullptr, uint32_t(0)); });
if (!equal(({ Value t259104; t259104 = ({ const Value t259105 = get(self, NM(602), SITE(168205)); if (t259105.none()) goto L259103; get(t259105, NM(152), SITE(168206)); }); L259103: t259104; }), k_108750)) {
{
(void)({ const Value t259106 = t_108749; invoke(t259106, NM(137), SITE(168207), nullptr, uint32_t(0)); });
Value h4_108751 = ({ const Value t259108 = get(t_108749, NM(488), SITE(168208)); !t259108.none() ? t259108 : ({ const Value t259107 = t_108749; invoke(t259107, NM(1139), SITE(168209), nullptr, uint32_t(0)); }); });
(void)({ const Value t259110 = made(SHAPE(2552), {k_108750, Value((Jround((Jmod((Jmod(num(h4_108751), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t259109 = get(get(t_108749, NM(76), SITE(168212)), NM(693), SITE(168213)); equal(t259109, Value(G.LIVE2_2338)); }) ? Value(0.0) : get(get(t_108749, NM(76), SITE(168210)), NM(693), SITE(168211)))}); set(self, NM(602), t259110, SITE(168214)); t259110; });
}
}
return get(self, NM(602), SITE(168215));
}
// again 158687
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259671 = self; invoke(t259671, NM(1390), SITE(168880), nullptr, uint32_t(0)); });
(void)({ const double t259672 = 0.0; set(self, NM(2365), Value(t259672), SITE(168881)); t259672; });
(void)({ const double t259673 = 0.0; set(self, NM(3982), Value(t259673), SITE(168882)); t259673; });
(void)({ const Value t259676 = ({ const Value t259674 = get(self, NM(142), SITE(168883)); ({ const Value t259675[] = {Value(function(w18507, "", 1, {}, 2))}; invoke(t259674, NM(70), SITE(168884), t259675, uint32_t(1)); }); }); set(self, NM(142), t259676, SITE(168885)); t259676; });
double one11_108895 = 0.0;
for (Walk t259677(({ Arr* t259678 = array(1); spread(t259678, get(self, NM(1474), SITE(168886))); Value{t259678}; })); t259677.next();) { Value v_108897 = t259677.now();
if ((({ Value t259679 = get(v_108897, NM(428), SITE(168887)); (num(t259679) - num(get(self, NM(174), SITE(168888)))); }) > 2.5)) {
(void)({ const Value t259680 = self; ({ const Value t259681[] = {v_108897, Value((truthy(({ const double t259682 = one11_108895; one11_108895 = (t259682 + 1.0); t259682; })) ? 0.9 : 2.5))}; invoke(t259680, NM(1122), SITE(168889), t259681, uint32_t(2)); }); });
}
}
return undefined;
}
// function 158939
Value w18527(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_108958 = c.fn->held_()[0];   
if (truthy(({ const Value t260109 = n3_108958; const double t260111 = num(get(t260109, NM(2247), SITE(169300))); const double t260112 = (t260111 + 1.0); set(t260109, NM(2247), Value(t260112), SITE(169301)); t260111; }))) {
return undefined;
}
(void)({ const Value t260113 = self; ({ const Value t260114[] = {Value(0.3)}; invoke(t260113, NM(3655), SITE(169302), t260114, uint32_t(1)); }); });
(void)({ const Value t260115 = self; ({ const Value t260116[] = {Value(0.35), Value(1.0), TX(14419), made(SHAPE(2563), {add(Value(0.5), ({ const Value t260117 = self; invoke(t260117, NM(1383), SITE(169303), nullptr, uint32_t(0)); }))})}; invoke(t260115, NM(3995), SITE(169304), t260116, uint32_t(4)); }); });
(void)({ const Value t260118 = self; ({ const Value t260119[] = {Value(0.75), Value(1.0), listed({TX(1236), TX(1672), TX(14405), TX(1236)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t260118, NM(3995), SITE(169305), t260119, uint32_t(4)); }); });
return undefined;
}
// function 159090
Value w18542(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109016 = c.fn->held_()[0];  Value t_109018 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(169447))) - num(t_109018))), s2_109016, 0));
}
// function 159099
Value w18546(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109023 = c.fn->held_()[0]; const Value has10_109029 = c.fn->held_()[1];  Value c3_109035 = c[0]; 
return Value(({ double t260347 = std::exp(({ double t260344 = ((-std::fabs((num(get(c3_109035, NM(111), SITE(169485))) - num(want_109023)))) * 1.5); (t260344 - (Jpow(({ Value t260343 = get(c3_109035, NM(110), SITE(169486)); (num(t260343) - (num(get(self, NM(110), SITE(169487))) * 0.9)); }), 2.0) * 3.0)); })); (t260347 * (truthy(({ const Value t260345 = has10_109029; ({ const Value t260346[] = {get(c3_109035, NM(80), SITE(169488))}; invoke(t260345, NM(84), SITE(169489), t260346, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 159480
Value w18605(const Call& c) { (void)c;     Value e_109208 = c[0]; 
return Value(({ double t260985 = (({ double t260984 = ({ Value t260981 = ({ const Value t260977 = e_109208; ({ const Value t260978[] = {TX(2054), TX(179), TX(14430), TX(492)}; invoke(t260977, NM(81), SITE(170137), t260978, uint32_t(4)); }); }); (num(t260981) * num(({ const Value t260979 = e_109208; ({ const Value t260980[] = {Value((-3.0)), Value(3.0)}; invoke(t260979, NM(651), SITE(170138), t260980, uint32_t(2)); }); }))); }); (t260984 * num(({ const Value t260982 = e_109208; ({ const Value t260983[] = {Value(94.0), Value(202.0)}; invoke(t260982, NM(678), SITE(170139), t260983, uint32_t(2)); }); }))); }) * 0.8); (t260985 * double(less(get(e_109208, NM(140), SITE(170140)), Value(1500.0), 0))); }));
}
// function 159555
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value e_109279 = c[0]; 
return Value(({ Value t261533 = ({ const Value t261530[] = {e_109279, TX(14447), TX(2100), TX(14450)}; call(G.at16_5322, undefined, t261530, uint32_t(4)); }); (num(t261533) * num(({ Value t261532 = ({ Value t261531 = get(e_109279, NM(607), SITE(170406)); add(t261531, Value((0.7 * num(get(e_109279, NM(426), SITE(170407)))))); }); add(t261532, Value((0.06 * num(get(e_109279, NM(576), SITE(170408)))))); }))); }));
}
// function 159601
Value w18718(const Call& c) { (void)c;     Value e_109321 = c[0]; 
return Value((({ double t261797 = ({ Value t261794 = ({ const Value t261790 = e_109321; ({ const Value t261791[] = {TX(3652)}; invoke(t261790, NM(81), SITE(170537), t261791, uint32_t(1)); }); }); (num(t261794) * num(({ const Value t261792 = e_109321; ({ const Value t261793[] = {Value((-3.0)), Value(2.0)}; invoke(t261792, NM(651), SITE(170538), t261793, uint32_t(2)); }); }))); }); (t261797 * num(({ const Value t261795 = e_109321; ({ const Value t261796[] = {Value(52.0), Value(196.0)}; invoke(t261795, NM(678), SITE(170539), t261796, uint32_t(2)); }); }))); }) * 0.9));
}
// i_ 159908
Value w18968(const Call& c) { (void)c;     Value z_109580 = c[0]; 
return (truthy(({ const Value t263426 = global(NM(305), SITE(171369)); ({ const Value t263427[] = {z_109580}; invoke(t263426, NM(1335), SITE(171370), t263427, uint32_t(1)); }); })) ? z_109580 : Value(600.0));
}
// function 160495
Value w19043(const Call& c) { (void)c;     const Value t264557 = listOf(c[0]); Value k_109874 = element(t264557, 0.0); Value L5_109875 = element(t264557, 1.0); Value w_109876 = element(t264557, 2.0); 
return listed({k_109874, add(L5_109875, Value((20.0 * std::log10(num(w_109876)))))});
}
// make6 161561
Value f19153(double sec7_110336, Value f3_110337, Value c2_110315) { 
double n3_110338 = double(i32((num(get(c2_110315, NM(4137), SITE(174006))) * sec7_110336)) | i32(0.0)); double h4_110339 = double(i32((num(get(c2_110315, NM(4137), SITE(174007))) * 0.4)) | i32(0.0)); Value b_110340 = ({ const Value t266210 = c2_110315; ({ const Value t266211[] = {Value(2.0), Value(n3_110338), get(c2_110315, NM(4137), SITE(174008))}; invoke(t266210, NM(4138), SITE(174009), t266211, uint32_t(3)); }); });
{ double ch2_110342 = 0.0;
for (; (ch2_110342 < 2.0); (ch2_110342 = (ch2_110342 + 1.0))) {
{
Value x_110343 = ({ const Value t266213 = b_110340; ({ const Value t266214[] = {Value(ch2_110342)}; invoke(t266213, NM(4139), SITE(174010), t266214, uint32_t(1)); }); });
(void)({ const Value t266215[] = {x_110343, Value(n3_110338)}; call(f3_110337, undefined, t266215, uint32_t(2)); });
{ double i_110344 = 0.0;
for (; (i_110344 < h4_110339); (i_110344 = (i_110344 + 1.0))) {
{
double w_110345 = (i_110344 / h4_110339);
(void)({ double t266219 = i_110344; ({ const double t266218 = ({ double t266217 = (num(element(x_110343, i_110344)) * std::sqrt(w_110345)); (t266217 + (num(element(x_110343, ((n3_110338 - h4_110339) + i_110344))) * std::sqrt((1.0 - w_110345)))); }); put(x_110343, Value(t266219), Value(t266218)); t266218; }); });
}
} }
}
} }
Value s2_110341 = ({ const Value t266220 = c2_110315; invoke(t266220, NM(4046), SITE(174011), nullptr, uint32_t(0)); });
(void)({ const Value t266221 = b_110340; set(s2_110341, NM(1781), t266221, SITE(174012)); t266221; });
(void)({ const bool t266222 = true; set(s2_110341, NM(1144), Value(t266222), SITE(174013)); t266222; });
(void)({ const double t266223 = (sec7_110336 - 0.4); set(s2_110341, NM(4056), Value(t266223), SITE(174014)); t266223; });
(void)({ const Value t266224 = s2_110341; invoke(t266224, NM(1139), SITE(174015), nullptr, uint32_t(0)); });
return s2_110341;
}
// play 161819
static Sleeper g19180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110426 = c[0]; 
(void)({ const Value t266514 = self; invoke(t266514, NM(1150), SITE(174320), nullptr, uint32_t(0)); });
Value c2_110427 = get(get(self, NM(140), SITE(174321)), NM(2204), SITE(174322)); Value n3_110428 = ({ const Value t266515 = made(SHAPE(2646), {q2_110426, c2_110427}); set(self, NM(219), t266515, SITE(174323)); t266515; });
if (!equal(get(self, NM(2204), SITE(174324)), c2_110427)) {
(void)({ const Value t266516 = self; ({ const Value t266517[] = {c2_110427}; invoke(t266516, NM(717), SITE(174325), t266517, uint32_t(1)); }); });
}
{ bool t266520 = false; Value t266519; try {
Value r4_110429 = (co_await Wait{({ const Value t266521[] = {({ const Value t266522[] = {add(TX(14533), get(q2_110426, NM(4147), SITE(174327))), TX(13943)}; construct(global(NM(3558), SITE(174328)), t266522, uint32_t(2)); })}; call(global(NM(1321), SITE(174326)), undefined, t266521, uint32_t(1)); })}); Value b_110430 = (co_await Wait{({ const Value t266523 = r4_110429; invoke(t266523, NM(4028), SITE(174329), nullptr, uint32_t(0)); })}); Value buf2_110431 = (co_await Wait{({ const Value t266524[] = {Value(function(w19181, "", 2, {c2_110427, b_110430}, 2))}; construct(global(NM(3238), SITE(174330)), t266524, uint32_t(1)); })});
if (truthy(get(n3_110428, NM(2359), SITE(174331)))) {
co_return undefined;
}
Value a2_110432 = ({ const Value t266525 = self; invoke(t266525, NM(756), SITE(174332), nullptr, uint32_t(0)); });
if ((!equal(get(a2_110432, NM(806), SITE(174333)), q2_110426) || ({ Value t266526 = get(a2_110432, NM(81), SITE(174334)); less(t266526, Value((num(get(buf2_110431, NM(4050), SITE(174335))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_110433 = equal(get(q2_110426, NM(22), SITE(174336)), TX(965)); double from4_110434 = ((line10_110433 && ({ Value t266527 = get(a2_110432, NM(81), SITE(174338)); less(t266527, Value(G.LATE5_5374), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_110432, NM(81), SITE(174337)))));
Value s2_110435 = ({ const Value t266528 = c2_110427; invoke(t266528, NM(4046), SITE(174339), nullptr, uint32_t(0)); }); Value g_110436 = ({ const Value t266529 = c2_110427; invoke(t266529, NM(4041), SITE(174340), nullptr, uint32_t(0)); }); Value t_110437 = ({ Value t266530 = add(get(c2_110427, NM(4023), SITE(174341)), Value(0.03)); add(t266530, Value(Jmax(0.0, (-num(get(a2_110432, NM(81), SITE(174342))))))); });
(void)({ const Value t266531 = buf2_110431; set(s2_110435, NM(1781), t266531, SITE(174343)); t266531; });
(void)({ const Value t266532 = get(g_110436, NM(870), SITE(174344)); ({ const Value t266533[] = {Value(0.0), t_110437}; invoke(t266532, NM(4048), SITE(174345), t266533, uint32_t(2)); }); });
(void)({ const Value t266534 = get(g_110436, NM(870), SITE(174346)); ({ const Value t266535[] = {({ const Value t266536[] = {get(q2_110426, NM(1114), SITE(174347))}; call(G.db3_5375, undefined, t266536, uint32_t(1)); }), add(t_110437, Value((truthy(from4_110434) ? 0.4 : 0.02)))}; invoke(t266534, NM(4049), SITE(174348), t266535, uint32_t(2)); }); });
(void)({ const Value t266537 = s2_110435; ({ const Value t266538[] = {g_110436}; invoke(t266537, NM(4033), SITE(174349), t266538, uint32_t(1)); }); });
(void)({ const Value t266539 = g_110436; ({ const Value t266540[] = {get(self, NM(664), SITE(174350))}; invoke(t266539, NM(4033), SITE(174351), t266540, uint32_t(1)); }); });
(void)({ const Value t266541 = s2_110435; ({ const Value t266542[] = {t_110437, Value(from4_110434)}; invoke(t266541, NM(1139), SITE(174352), t266542, uint32_t(2)); }); });
(void)({ const Value t266543 = s2_110435; set(n3_110428, NM(1061), t266543, SITE(174353)); t266543; });
}
 catch (Thrown& t266518) { t266520 = true; t266519 = t266518.v; } if (t266520) { 
if (equal(get(self, NM(219), SITE(174354)), n3_110428)) {
(void)({ const Value t266544 = null; set(self, NM(219), t266544, SITE(174355)); t266544; });
}
(void)({ const Value t266546 = add(({ const Value t266545 = self; invoke(t266545, NM(2211), SITE(174356), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1683), t266546, SITE(174357)); t266546; });
} }
co_return undefined;
}
Value w19180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162284
Value w19289(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_110738 = c.fn->held_()[0];  Value a2_110739 = c[0]; Value v_110740 = c[1]; 
return add(a2_110739, ({ const Value t267429 = ({ Value t267426; t267426 = lengthOf(({ const Value t267427 = element(v_110740, k2_110738); if (t267427.none()) goto L267425; ({ const Value t267428[] = {Value(function(w19290, "", 1, {self}, 2))}; invoke(t267427, NM(70), SITE(175023), t267428, uint32_t(1)); }); }), SITE(175024)); L267425: t267426; }); truthy(t267429) ? t267429 : Value(0.0); }));
}
// function 162310
Value w19298(const Call& c) { (void)c;     Value x_110764 = c[0]; 
return Value(!equal(x_110764, ({ 0.0; undefined; })));
}
// PX 163761
Value f19411(Value X_111374, Value z_111375, Value b_111334, Value at19_111339, Value own9_111351, double f3_111348, double dz_111349) { 
return ({ Value t269498 = ({ Value t269496 = get(b_111334, NM(7), SITE(176825)); add(t269496, Value((num(get(b_111334, NM(4), SITE(176826))) * num(at19_111339)))); }); add(t269498, Value(({ double t269497 = ((num(X_111374) - num(own9_111351)) * f3_111348); (t269497 / num(add(z_111375, Value(dz_111349)))); }))); });
}
Value w19411(const Call& c) { (void)c; const Value b_111334 = c.fn->held_()[0]; const Value at19_111339 = c.fn->held_()[1]; const Value own9_111351 = c.fn->held_()[2]; const double f3_111348 = num(c.fn->held_()[3]); const double dz_111349 = num(c.fn->held_()[4]); return Value(f19411(c[0], c[1], b_111334, at19_111339, own9_111351, f3_111348, dz_111349)); }
// part 163995
Value w19434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111549 = c[0]; Value finish2_111550 = c[1]; 
Value S44_111551 = get(get(self, NM(1195), SITE(177071)), NM(1902), SITE(177072)); Value key7_111552 = n3_111549;
Value M7_111553 = get(self, NM(1308), SITE(177073));
if (((!truthy(M7_111553) || !equal(get(M7_111553, NM(1902), SITE(177074)), S44_111551)) || !equal(get(M7_111553, NM(1852), SITE(177075)), finish2_111550))) {
{
(void)(M7_111553 = ({ const Value t269824 = construct(global(NM(679), SITE(177076)), nullptr, uint32_t(0)); set(self, NM(1308), t269824, SITE(177077)); t269824; }));
(void)({ const Value t269825 = S44_111551; set(M7_111553, NM(1902), t269825, SITE(177078)); t269825; });
(void)({ const Value t269826 = finish2_111550; set(M7_111553, NM(1852), t269826, SITE(177079)); t269826; });
}
}
Value q2_111554 = ({ const Value t269827 = M7_111553; ({ const Value t269828[] = {key7_111552}; invoke(t269827, NM(75), SITE(177080), t269828, uint32_t(1)); }); });
if (!truthy(q2_111554)) {
{
Value k_111555 = f4445(S44_111551, n3_111549, Value((-1.0)), finish2_111550, MISSING);
(void)({ const Value t269829 = get(k_111555, NM(116), SITE(177081)); ({ const Value t269830[] = {Value(function(w19435, "", 2, {}, 2))}; invoke(t269829, NM(21), SITE(177082), t269830, uint32_t(1)); }); });
Value l_111556 = ({ const Value t269831 = get(k_111555, NM(116), SITE(177083)); ({ const Value t269832[] = {Value(function(w19436, "", 2, {}, 2))}; invoke(t269831, NM(78), SITE(177084), t269832, uint32_t(1)); }); });
(void)(q2_111554 = made(SHAPE(2688), {({ const Value t269833 = l_111556; ({ const Value t269834[] = {Value(function(w19437, "", 1, {}, 2))}; invoke(t269833, NM(70), SITE(177085), t269834, uint32_t(1)); }); }), ({ const Value t269835 = l_111556; ({ const Value t269836[] = {Value(function(w19438, "", 1, {}, 2))}; invoke(t269835, NM(70), SITE(177086), t269836, uint32_t(1)); }); }), ({ const Value t269837 = get(k_111555, NM(505), SITE(177087)); ({ const Value t269838[] = {Value(function(w19439, "", 2, {}, 2))}; invoke(t269837, NM(78), SITE(177088), t269838, uint32_t(1)); }); }), get(k_111555, NM(197), SITE(177089)), get(k_111555, NM(1919), SITE(177090))}));
(void)({ const Value t269839 = M7_111553; ({ const Value t269840[] = {key7_111552, q2_111554}; invoke(t269839, NM(76), SITE(177091), t269840, uint32_t(2)); }); });
if (less(get(M7_111553, NM(111), SITE(177092)), Value(60.0), 1)) {
(void)({ const Value t269841 = M7_111553; ({ const Value t269842[] = {get(({ const Value t269844 = ({ const Value t269843 = M7_111553; invoke(t269843, NM(112), SITE(177093), nullptr, uint32_t(0)); }); invoke(t269844, NM(113), SITE(177094), nullptr, uint32_t(0)); }), NM(114), SITE(177095))}; invoke(t269841, NM(115), SITE(177096), t269842, uint32_t(1)); }); });
}
}
}
return q2_111554;
}
// X 164201
Value f19467(Value q2_111774, Value box11_111758, Value K2_111756, Value s2_111760, Value k_111761) { 
return ({ Value t270312 = ({ Value t270311 = get(box11_111758, NM(7), SITE(177489)); add(t270311, Value(({ Value t270310 = get(box11_111758, NM(4), SITE(177490)); (num(t270310) * num(get(K2_111756, NM(81), SITE(177491)))); }))); }); add(t270312, Value(((num(q2_111774) - num(s2_111760)) * num(k_111761)))); });
}
// bar2 164623
Value w19521(const Call& c) { Globals& G = *now_; (void)c;     Value x_112014 = c[0]; Value X_112015 = c[1]; Value y_112016 = c[2]; Value W9_112017 = c[3]; Value q2_112018 = c[4]; 
Value sh4_112019 = get(x_112014, NM(37), SITE(177747)); Value sb_112020 = get(x_112014, NM(25), SITE(177748));
(void)({ const Value t270657[] = {x_112014}; call(G.thin_5442, undefined, t270657, uint32_t(1)); });
(void)({ const Value t270658 = TX(5445); set(x_112014, NM(27), t270658, SITE(177749)); t270658; });
(void)({ const Value t270659 = x_112014; ({ const Value t270660[] = {X_112015, y_112016, W9_112017, Value(3.0)}; invoke(t270659, NM(46), SITE(177750), t270660, uint32_t(4)); }); });
(void)({ const Value t270661 = get(q2_112018, NM(372), SITE(177751)); set(x_112014, NM(27), t270661, SITE(177752)); t270661; });
(void)({ const Value t270662 = x_112014; ({ const Value t270663[] = {X_112015, y_112016, Value((num(W9_112017) * num(get(q2_112018, NM(146), SITE(177753))))), Value(3.0)}; invoke(t270662, NM(46), SITE(177754), t270663, uint32_t(4)); }); });
(void)({ const Value t270664 = sh4_112019; set(x_112014, NM(37), t270664, SITE(177755)); t270664; });
(void)({ const Value t270665 = sb_112020; set(x_112014, NM(25), t270665, SITE(177756)); t270665; });
return undefined;
}
// drift 165133
Value w19555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112138 = c[0]; Value v_112139 = c[1]; Value dt_112140 = c[2]; Value hold4_112141 = c[3]; Value s2_112142 = c[4]; Value goes2_112143 = c[5]; 
double way4_112144 = std::fabs(num(v_112139)); double dir_112145 = Jsign(num(v_112139));
if (((way4_112144 < 0.02) || less(dt_112140, Value(0.0), 2))) {
{
(void)({ const double t271043 = ({ const double t271042 = 0.0; set(self, NM(851), Value(t271042), SITE(178225)); t271042; }); set(self, NM(125), Value(t271043), SITE(178226)); t271043; });
if ((std::fabs(({ Value t271044 = get(self, NM(481), SITE(178227)); (num(t271044) - f19556(d_112138, goes2_112143)); })) < 0.001)) {
(void)({ const double t271045 = f19556(d_112138, goes2_112143); set(self, NM(481), Value(t271045), SITE(178228)); t271045; });
}
(void)({ const Value t271046 = get(self, NM(481), SITE(178229)); set(self, NM(442), t271046, SITE(178230)); t271046; });
return undefined;
}
}
{ double left_112151 = Jmin(num(dt_112140), 0.5);
for (; (left_112151 > 0.000001); (void)(left_112151 = (left_112151 - 0.01))) {
{
double h4_112152 = Jmin(0.01, left_112151); double x_112153 = (num(d_112138) - (num(v_112139) * left_112151)); double L5_112154 = (truthy(({ const Value t271048 = goes2_112143; !truthy(t271048) ? t271048 : Value(((x_112153 * Jsign(num(v_112139))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112153 * Jsign(num(v_112139))))) : 120.0); double need3_112155 = ((5.2 * std::fabs(({ double t271050 = f19556(Value((truthy(({ const Value t271049 = goes2_112143; !truthy(t271049) ? t271049 : Value(((x_112153 * num(v_112139)) < 0.0)); })) ? 0.0 : (x_112153 + (num(v_112139) * G.EYE6_5456)))), goes2_112143); (t271050 - num(get(self, NM(481), SITE(178231)))); }))) * Jpow((way4_112144 / L5_112154), 2.0)); double most2_112156 = Jmax(({ double t271051 = (9.81 * num(hold4_112141)); (t271051 * (1.0 - (0.4 * num(get(self, NM(1405), SITE(178232)))))); }), Jmin(30.0, need3_112155));
Value a2_112157 = ({ const Value t271052[] = {Value(({ double t271057 = (2.0 * ({ double t271055 = ({ double t271053 = f19557(x_112153, dir_112145, way4_112144, goes2_112143); (t271053 - num(get(self, NM(481), SITE(178233)))); }); (t271055 - ({ Value t271054 = get(self, NM(125), SITE(178234)); (num(t271054) * G.EYE6_5456); })); })); (t271057 / ({ double t271056 = G.EYE6_5456; (t271056 * G.EYE6_5456); })); })), Value((-most2_112156)), Value(most2_112156)}; call(G.clamp28_5457, undefined, t271052, uint32_t(3)); });
(void)({ const Value t271058 = self; const Value t271060 = get(t271058, NM(851), SITE(178235)); const Value t271061 = add(t271060, ({ const Value t271062[] = {Value((num(a2_112157) - num(get(self, NM(851), SITE(178236))))), Value(((-48.0) * h4_112152)), Value((48.0 * h4_112152))}; call(G.clamp28_5457, undefined, t271062, uint32_t(3)); })); set(t271058, NM(851), t271061, SITE(178237)); t271061; });
(void)({ const Value t271065 = ({ const Value t271063[] = {({ Value t271064 = get(self, NM(125), SITE(178238)); add(t271064, Value((num(get(self, NM(851), SITE(178239))) * h4_112152))); }), Value(((-0.38) * way4_112144)), Value((0.38 * way4_112144))}; call(G.clamp28_5457, undefined, t271063, uint32_t(3)); }); set(self, NM(125), t271065, SITE(178240)); t271065; });
(void)({ const Value t271066 = self; const Value t271068 = get(t271066, NM(481), SITE(178241)); const Value t271069 = add(t271068, Value((num(get(self, NM(125), SITE(178242))) * h4_112152))); set(t271066, NM(481), t271069, SITE(178243)); t271069; });
if (less(get(self, NM(481), SITE(178244)), Value((-0.9)), 0)) {
{
(void)({ const double t271070 = (-0.9); set(self, NM(481), Value(t271070), SITE(178245)); t271070; });
(void)({ const double t271071 = Jmax(0.0, num(get(self, NM(125), SITE(178246)))); set(self, NM(125), Value(t271071), SITE(178247)); t271071; });
}
}
if (truthy(({ const Value t271074 = ({ const Value t271072 = goes2_112143; !truthy(t271072) ? t271072 : Value((std::fabs(x_112153) < 40.0)); }); !truthy(t271074) ? t271074 : Value(({ Value t271073 = get(self, NM(481), SITE(178248)); less(t271073, add(get(G.STOP_1480, NM(442), SITE(178249)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t271075 = add(get(G.STOP_1480, NM(442), SITE(178250)), Value(0.3)); set(self, NM(481), t271075, SITE(178251)); t271075; });
(void)({ const double t271076 = Jmin(0.0, num(get(self, NM(125), SITE(178252)))); set(self, NM(125), Value(t271076), SITE(178253)); t271076; });
}
}
}
} }
if (((!truthy(goes2_112143) && (std::fabs(num(get(self, NM(481), SITE(178254)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(178255)))) < 0.02))) {
(void)({ const double t271079 = ({ const double t271078 = ({ const double t271077 = 0.0; set(self, NM(851), Value(t271077), SITE(178256)); t271077; }); set(self, NM(125), Value(t271078), SITE(178257)); t271078; }); set(self, NM(481), Value(t271079), SITE(178258)); t271079; });
}
(void)({ const Value t271080 = get(self, NM(481), SITE(178259)); set(self, NM(442), t271080, SITE(178260)); t271080; });
(void)({ const Value t271081 = self; ({ const Value t271082[] = {s2_112142, d_112138}; invoke(t271081, NM(452), SITE(178261), t271082, uint32_t(2)); }); });
return undefined;
}
// reach 167036
Value w19718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112824 = c[0]; Value q2_112825 = c[1]; 
Value T6_112826 = ({ const Value t273617 = get(self, NM(500), SITE(180792)); !truthy(t273617) ? t273617 : get(({ const Value t273616[] = {get(self, NM(500), SITE(180793))}; call(G.liveOf_2669, undefined, t273616, uint32_t(1)); }), NM(827), SITE(180794)); }); double ds_112827 = (num(v_112824) * num(q2_112825));
if (truthy(({ const Value t273619 = ({ const bool t273618 = !truthy(T6_112826); t273618 ? Value(t273618) : get(self, NM(143), SITE(180795)); }); truthy(t273619) ? t273619 : Value(!truthy(ds_112827)); }))) {
return Value(ds_112827);
}
Value S44_112828 = get(T6_112826, NM(1185), SITE(180796)); Value r4_112829 = ({ const Value t273620 = S44_112828; ({ const Value t273621[] = {get(self, NM(1911), SITE(180797)), Value(ds_112827), v_112824}; invoke(t273620, NM(1150), SITE(180798), t273621, uint32_t(3)); }); }); Value h4_112830 = get(S44_112828, NM(1070), SITE(180799));
if (truthy(h4_112830)) {
{
(void)({ const Value t273622 = null; set(S44_112828, NM(1070), t273622, SITE(180800)); t273622; });
(void)({ const Value t273623 = get(self, NM(3849), SITE(180801)); ({ const Value t273624[] = {TX(3008), made(SHAPE(1209), {Value(143.0), get(h4_112830, NM(296), SITE(180802))})}; invoke(t273623, NM(2527), SITE(180803), t273624, uint32_t(2)); }); });
(void)({ const Value t273625 = get(self, NM(1452), SITE(180804)); ({ const Value t273626[] = {Value((1.2 + Jmin(1.0, (num(get(h4_112830, NM(296), SITE(180805))) / 10.0))))}; invoke(t273625, NM(1070), SITE(180806), t273626, uint32_t(1)); }); });
if (truthy(get(self, NM(2185), SITE(180807)))) {
(void)({ const double t273627 = 0.5; set(get(self, NM(2185), SITE(180808)), NM(1851), Value(t273627), SITE(180809)); t273627; });
}
}
} else {
if (!equal(r4_112829, Value(ds_112827))) {
(void)({ const Value t273628 = get(self, NM(3849), SITE(180810)); ({ const Value t273629[] = {TX(3008), made(SHAPE(1209), {Value(143.0), Value(0.0)})}; invoke(t273628, NM(2527), SITE(180811), t273629, uint32_t(2)); }); });
}
}
return r4_112829;
}
// step 168253
Value w19827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t275642 = c[0]; if (t275642.undef()) t275642 = Value(1000000000.0); Value ms_113447 = t275642; 
Value end2_113448 = add(({ const Value t275643 = global(NM(218), SITE(183156)); invoke(t275643, NM(219), SITE(183157), nullptr, uint32_t(0)); }), ms_113447);
while (({ Value t275644 = get(self, NM(1494), SITE(183158)); less(t275644, get(self, NM(993), SITE(183159)), 0); })) {
{
Value y_113454 = get(self, NM(1494), SITE(183160));
{ double x_113455 = 0.0;
for (; ({ double t275646 = x_113455; less(Value(t275646), get(self, NM(497), SITE(183161)), 0); }); (x_113455 = (x_113455 + 1.0))) {
for (Walk t275647(get(self, NM(1945), SITE(183162))); t275647.next();) { Value c2_113456 = t275647.now();
{ double v_113457 = 0.0;
for (; ({ double t275649 = v_113457; less(Value(t275649), get(c2_113456, NM(296), SITE(183163)), 0); }); (v_113457 = (v_113457 + 1.0))) {
{ double h4_113458 = 0.0;
for (; ({ double t275651 = h4_113458; less(Value(t275651), get(c2_113456, NM(140), SITE(183164)), 0); }); (h4_113458 = (h4_113458 + 1.0))) {
(void)({ const Value t275652 = self; ({ const Value t275653[] = {c2_113456, Value((({ double t275658 = ({ double t275657 = ({ double t275655 = ({ double t275654 = (num(y_113454) * num(get(c2_113456, NM(296), SITE(183165)))); (t275654 + v_113457); }); (t275655 * num(get(c2_113456, NM(1203), SITE(183166)))); }); (t275657 + ({ double t275656 = x_113455; (t275656 * num(get(c2_113456, NM(140), SITE(183167)))); })); }); (t275658 + h4_113458); }) * 8.0))}; invoke(t275652, NM(4252), SITE(183168), t275653, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t275659 = self; const Value t275661 = get(t275659, NM(1494), SITE(183169)); const double t275662 = (num(t275661) + 1.0); set(t275659, NM(1494), Value(t275662), SITE(183170)); t275662; });
if (less(({ const Value t275663 = global(NM(218), SITE(183171)); invoke(t275663, NM(219), SITE(183172), nullptr, uint32_t(0)); }), end2_113448, 1)) {
return Value(false);
}
}
}
const Value t275664 = listOf(get(self, NM(1945), SITE(183173))); Value Y_113449 = element(t275664, 0.0); Value B14_113450 = element(t275664, 1.0); Value R6_113451 = element(t275664, 2.0); Value D11_113452 = get(self, NM(235), SITE(183174)); Value w_113453 = get(self, NM(4), SITE(183175));
while (({ Value t275665 = get(self, NM(49), SITE(183176)); less(t275665, get(self, NM(140), SITE(183177)), 0); })) {
{
Value y_113459 = get(self, NM(49), SITE(183178));
double i_113460 = ((num(y_113459) * num(w_113453)) * 4.0);
double a2_113461 = (num(y_113459) * num(get(Y_113449, NM(1203), SITE(183179))));
if (truthy(B14_113450)) {
{
(void)({ const Value t275666 = self; ({ const Value t275667[] = {B14_113450, y_113459, get(self, NM(1272), SITE(183180))}; invoke(t275666, NM(168), SITE(183181), t275667, uint32_t(3)); }); });
(void)({ const Value t275668 = self; ({ const Value t275669[] = {R6_113451, y_113459, get(self, NM(1761), SITE(183182))}; invoke(t275668, NM(168), SITE(183183), t275669, uint32_t(3)); }); });
}
}
{ double x_113462 = 0.0;
for (; less(Value(x_113462), w_113453, 0); (x_113462 = (x_113462 + 1.0)), (void)(i_113460 = (i_113460 + 4.0))) {
{
Value l_113463 = ({ Value t275671 = get(Y_113449, NM(185), SITE(183184)); element(t275671, (a2_113461 + x_113462)); }); double u_113464 = (truthy(B14_113450) ? ((num(({ Value t275672 = get(self, NM(1272), SITE(183185)); element(t275672, x_113462); })) / 16.0) - 128.0) : 0.0); double v_113465 = (truthy(B14_113450) ? ((num(({ Value t275673 = get(self, NM(1761), SITE(183186)); element(t275673, x_113462); })) / 16.0) - 128.0) : 0.0);
(void)({ double t275675 = i_113460; ({ const Value t275674 = add(l_113463, Value((1.402 * v_113465))); put(D11_113452, Value(t275675), t275674); t275674; }); });
(void)({ double t275677 = (i_113460 + 1.0); ({ const double t275676 = ((num(l_113463) - (0.344136 * u_113464)) - (0.714136 * v_113465)); put(D11_113452, Value(t275677), Value(t275676)); t275676; }); });
(void)({ double t275679 = (i_113460 + 2.0); ({ const Value t275678 = add(l_113463, Value((1.772 * u_113464))); put(D11_113452, Value(t275679), t275678); t275678; }); });
(void)({ const double t275680 = 255.0; put(D11_113452, Value((i_113460 + 3.0)), Value(t275680)); t275680; });
}
} }
({ const Value t275681 = self; const Value t275683 = get(t275681, NM(49), SITE(183187)); const double t275684 = (num(t275683) + 1.0); set(t275681, NM(49), Value(t275684), SITE(183188)); t275684; });
if ((!truthy(double(i32(num(y_113459)) & i32(15.0))) && less(({ const Value t275685 = global(NM(218), SITE(183189)); invoke(t275685, NM(219), SITE(183190), nullptr, uint32_t(0)); }), end2_113448, 1))) {
return Value(false);
}
}
}
for (Walk t275686(get(self, NM(1945), SITE(183191))); t275686.next();) { Value c2_113466 = t275686.now();
(void)({ const Value t275687 = null; set(c2_113466, NM(185), t275687, SITE(183192)); t275687; });
}
return Value(true);
}
// function 169009
Value w19919(const Call& c) { Globals& G = *now_; (void)c;     Value b_113786 = c[0]; 
return ({ const Value t276657 = get(b_113786, NM(3024), SITE(184056)); truthy(t276657) ? t276657 : Value(({ Value t276656 = get(b_113786, NM(114), SITE(184057)); less(t276656, Value(G.ON2_5593), 1); })); });
}
// lines 171079
Value w20055(const Call& c) { (void)c;     Value x_114305 = c[0]; 
return listed({listed({TX(2), TX(15002)}), listed({TX(3233), TX(15003), TX(15004)}), listed({TX(3233), TX(15005), TX(15004)}), listed({TX(248), TX(1139)}), listed({TX(2), TX(15006)}), listed({TX(2649), TX(15007), TX(15008)}), listed({TX(3233), TX(15009), TX(15010)}), listed({TX(2), TX(15011)})});
}
// none 171269
Value w20113(const Call& c) { (void)c;      
return TX(15236);
}
// ask 171333
Value w20130(const Call& c) { (void)c;      
return listed({TX(15334), listed({listed({TX(2651), TX(15335), TX(15336)}), listed({TX(2649), TX(15337), TX(15338)}), listed({TX(3491), TX(15339), TX(15340)}), listed({TX(3238), TX(15341), TX(15342)})})});
}
// tease 171434
Value w20167(const Call& c) { (void)c;      
return TX(15422);
}
// ask 171764
Value w20254(const Call& c) { (void)c;     Value x_114499 = c[0]; 
Value e_114500 = get(get(get(x_114499, NM(103), SITE(186137)), NM(2196), SITE(186138)), NM(101), SITE(186139));
return ((equal(e_114500, TX(3237)) || equal(e_114500, TX(3238))) ? listed({TX(2), listed({listed({TX(3230), TX(15813), TX(15814)}), listed({TX(2680), TX(15211), TX(15815)})})}) : listed({TX(15816), listed({listed({TX(2576), TX(3062), TX(15817)}), listed({TX(5029), TX(15818), TX(15819)})})}));
}
// function 173673
Value w20623(const Call& c) { (void)c;     Value x_115054 = c[0]; 
return get(x_115054, NM(2115), SITE(187010));
}
// function 174101
Value w20665(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115150 = c.fn->held_()[0];  Value c3_115184 = c[0]; 
return Value((!truthy(get(c3_115184, NM(2132), SITE(187461))) && ({ Value t280191 = get(c3_115184, NM(143), SITE(187462)); less(t280191, ({ const Value t280190[] = {s2_115150}; call(G.stamp2_5819, undefined, t280190, uint32_t(1)); }), 2); })));
}
// fits 174253
Value w20688(const Call& c) { Globals& G = *now_; (void)c;     Value i_115240 = c[0]; 
return Value(equal(get(element(G.CARS6_5716, i_115240), NM(83), SITE(187623)), TX(2743)));
}
// weekText 174271
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115261 = c[0]; 
return ({ const Value t280397 = ({ const Value t280396[] = {s2_115261}; call(G.weekSum_5904, undefined, t280396, uint32_t(1)); }); ({ const Value t280398[] = {Value(function(w20698, "", 1, {s2_115261}, 2))}; invoke(t280397, NM(16), SITE(187656), t280398, uint32_t(1)); }); });
}
// function 175537
Value w20845(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0]; const Value j_115563 = c.fn->held_()[1];  const Value t281686 = c[0]; needObject(t281686); Value h4_115569 = get(t281686, NM(140), SITE(188933)); Value q2_115570 = get(t281686, NM(806), SITE(188934)); 
return ({ const Value t281687[] = {get(element(G.HANDS_5750, h4_115569), NM(91), SITE(188935)), listed({TX(1076), get(c2_115544, NM(80), SITE(188936)), j_115563, h4_115569}), made(SHAPE(857), {get(q2_115570, NM(781), SITE(188937)), get(q2_115570, NM(2172), SITE(188938)), Value(1.0), get(q2_115570, NM(442), SITE(188939)), (equal(h4_115569, TX(3153)) ? glue({get(q2_115570, NM(2172), SITE(188940)), TX(3221), (less(get(q2_115570, NM(2172), SITE(188941)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3037), ({ const Value t281688[] = {get(q2_115570, NM(1125), SITE(188942))}; call(G.oneIn_5933, undefined, t281688, uint32_t(1)); }), TX(16571)}) : glue({get(element(G.HANDS_5750, h4_115569), NM(49), SITE(188943)), (less(get(q2_115570, NM(2176), SITE(188944)), Value(1.0), 1) ? TX(16572) : TX(2))}))})}; call(G.ch_5962, undefined, t281687, uint32_t(3)); });
}
// function 175607
Value w20897(const Call& c) { Globals& G = *now_; (void)c;     Value v_115660 = c[0]; 
return ({ const Value t281984[] = {v_115660, Value(3.0)}; call(G.sec5_5707, undefined, t281984, uint32_t(2)); });
}
// function 175612
Value w20903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115661 = c.fn->held_()[0];  Value v_115668 = c[0]; 
return ({ const Value t282030[] = {(less(v_115668, get(get(s2_115661, NM(2174), SITE(189320)), NM(12), SITE(189321)), 3) ? TX(16689) : glue({TX(16690), ({ const Value t282031[] = {v_115668}; call(G.money_5705, undefined, t282031, uint32_t(1)); })})), listed({TX(16691), v_115668}), made(SHAPE(2881), {v_115668, (less(v_115668, get(get(s2_115661, NM(2174), SITE(189322)), NM(12), SITE(189323)), 3) ? TX(16692) : TX(16693))})}; call(G.ch_5962, undefined, t282030, uint32_t(3)); });
}
// to 175782
Value w20955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_115770 = c[0]; 
Value n3_115771 = (truthy(({ const Value t282265 = ({ const Value t282264 = land2_115770; !truthy(t282264) ? t282264 : Value(less(lengthOf(G.LANDS8_5977, SITE(189605)), Value(1.0), 1)); }); !truthy(t282265) ? t282265 : Value(!equal(get(self, NM(104), SITE(189606)), land2_115770)); })) ? ({ const Value t282262 = G.LANDS8_5977; ({ const Value t282263[] = {Value(function(w20956, "", 1, {land2_115770}, 2))}; invoke(t282262, NM(711), SITE(189604), t282263, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_115771, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_115771);
}
// asks 175820
Value w20959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282329 = get(self, NM(3849), SITE(189690)); needObject(t282329); Value S44_115787 = get(t282329, NM(846), SITE(189691)); Value r4_115788 = get(S44_115787, NM(680), SITE(189692));
if (truthy(({ Value t282331; t282331 = ({ const Value t282332 = r4_115788; if (t282332.none()) goto L282330; get(t282332, NM(474), SITE(189693)); }); L282330: t282331; }))) {
return ((!truthy(get(r4_115788, NM(2235), SITE(189694))) && equal(({ Value t282334; t282334 = get(({ const Value t282336 = get(({ const Value t282335 = get(self, NM(3849), SITE(189695)); invoke(t282335, NM(3843), SITE(189696), nullptr, uint32_t(0)); }), NM(2528), SITE(189697)); if (t282336.none()) goto L282333; get(t282336, NM(219), SITE(189698)); }), NM(1912), SITE(189699)); L282333: t282334; }), TX(2896))) ? TX(16713) : TX(2));
}
if (truthy(({ const Value t282345 = ({ const Value t282344 = ({ const bool t282340 = !truthy(({ Value t282338; t282338 = ({ const Value t282339 = r4_115788; if (t282339.none()) goto L282337; get(t282339, NM(695), SITE(189700)); }); L282337: t282338; })); t282340 ? Value(t282340) : get(r4_115788, NM(2178), SITE(189701)); }); truthy(t282344) ? t282344 : Value(!truthy(({ Value t282342; t282342 = ({ const Value t282343 = get(r4_115788, NM(147), SITE(189702)); if (t282343.none()) goto L282341; get(t282343, NM(1620), SITE(189703)); }); L282341: t282342; }))); }); truthy(t282345) ? t282345 : get(r4_115788, NM(2309), SITE(189704)); }))) {
return TX(2);
}
Value km_115789 = ({ const Value t282346 = self; ({ const Value t282347[] = {r4_115788}; invoke(t282346, NM(57), SITE(189705), t282347, uint32_t(1)); }); }); double left_115790 = (num(get(get(r4_115788, NM(147), SITE(189706)), NM(1620), SITE(189707))) - num(km_115789));
if ((less(km_115789, Value(0.3), 2) || (left_115790 <= 0.0))) {
return TX(2);
}
Value l_115791 = (truthy(get(get(r4_115788, NM(147), SITE(189710)), NM(104), SITE(189711))) ? listed({TX(16714)}) : listed({glue({TX(16715), get(get(r4_115788, NM(147), SITE(189708)), NM(1075), SITE(189709)), TX(16716)})}));
if (less(km_115789, Value(2.0), 3)) {
(void)({ const Value t282348 = l_115791; ({ const Value t282349[] = {TX(16717)}; invoke(t282348, NM(2), SITE(189712), t282349, uint32_t(1)); }); });
}
return glue({TX(2943), ({ const Value t282350 = G.U_21; ({ const Value t282351[] = {TX(3061), Value(left_115790), Value(1.0)}; invoke(t282350, NM(103), SITE(189713), t282351, uint32_t(3)); }); }), TX(16718), ({ const Value t282352 = l_115791; ({ const Value t282353[] = {TX(67)}; invoke(t282352, NM(17), SITE(189714), t282353, uint32_t(1)); }); }), TX(16719)});
}
// function 176258
Value w21007(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115910 = c.fn->held_()[0]; const Value u_115911 = c.fn->held_()[1];  Value q2_115912 = c[0]; Value i_115913 = c[1]; 
return Value(double(i32(num(({ const Value t282735[] = {q2_115912, element(b_115910, i_115913), u_115911}; call(G.mix7_2399, undefined, t282735, uint32_t(3)); }))) | i32(0.0)));
}
// function 176602
Value w21015(const Call& c) { (void)c;   const Value c2_115922 = c.fn->held_()[0];  Value p_115923 = c[0]; 
return ({ const Value t282744 = p_115923; ({ const Value t282745[] = {Value(0.37), Value(0.28), Value(function(w21016, "", 1, {}, 2)), ({ Value t282747 = ({ const Value t282746 = get(get(c2_115922, NM(103), SITE(190250)), NM(1228), SITE(190251)); !t282746.none() ? t282746 : Value((-0.02)); }); add(t282747, Value((0.003 * std::sin((num(get(c2_115922, NM(174), SITE(190252))) * 2.2))))); })}; invoke(t282744, NM(664), SITE(190253), t282745, uint32_t(4)); }); });
}
// draw 176744
Value w21061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116005 = c[0]; Value V5_116006 = c[1]; Value t282930 = c[2]; if (t282930.undef()) t282930 = Value(object()); Value s2_116007 = t282930; 
if (truthy(get(s2_116007, NM(1800), SITE(190469)))) {
return ({ const Value t282931 = self; ({ const Value t282932[] = {x_116005, V5_116006, s2_116007}; invoke(t282931, NM(3838), SITE(190470), t282932, uint32_t(3)); }); });
}
Value sc_116008 = get(self, NM(1245), SITE(190471)); Value v_116009 = ({ Obj* t282933 = object(2); copyInto(t282933, V5_116006); t282933->put(NM(8), Value(({ Value t282936 = get(V5_116006, NM(8), SITE(190472)); (num(t282936) - ({ Value t282935 = ({ const Value t282934 = get(s2_116007, NM(145), SITE(190473)); truthy(t282934) ? t282934 : Value(0.0); }); (num(t282935) * num(get(V5_116006, NM(152), SITE(190474)))); })); }))); Value{t282933}; }); Value k_116010 = get(V5_116006, NM(152), SITE(190475)); Value i_116011 = get(self, NM(495), SITE(190476)); Value L5_116012 = get(sc_116008, NM(1067), SITE(190477));
(void)({ const Value t282937 = get(get(sc_116008, NM(3447), SITE(190478)), NM(166), SITE(190479)); set(sc_116008, NM(166), t282937, SITE(190480)); t282937; });
(void)({ const Value t282939 = ({ const Value t282938 = get(s2_116007, NM(557), SITE(190481)); truthy(t282938) ? t282938 : Value(0.0); }); set(sc_116008, NM(557), t282939, SITE(190482)); t282939; });
(void)({ const Value t282940 = null; set(sc_116008, NM(2254), t282940, SITE(190483)); t282940; });
(void)({ const Value t282942 = (truthy(get(s2_116007, NM(294), SITE(190485))) ? Value(0.0) : ({ const Value t282941 = get(s2_116007, NM(164), SITE(190484)); truthy(t282941) ? t282941 : Value(0.0); })); set(sc_116008, NM(164), t282942, SITE(190486)); t282942; });
(void)({ const Value t282944 = ({ const Value t282943 = get(s2_116007, NM(1073), SITE(190487)); truthy(t282943) ? t282943 : Value(0.0); }); set(sc_116008, NM(3746), t282944, SITE(190488)); t282944; });
(void)({ Value t282946 = get(sc_116008, NM(2039), SITE(190490)); ({ const bool t282945 = !!truthy(get(s2_116007, NM(362), SITE(190489))); set(t282946, NM(362), Value(t282945), SITE(190491)); t282945; }); });
(void)({ const bool t282947 = equal(get(s2_116007, NM(362), SITE(190492)), Value(2.0)); set(sc_116008, NM(281), Value(t282947), SITE(190493)); t282947; });
(void)({ Value t282950 = get(sc_116008, NM(2039), SITE(190495)); ({ const Value t282949 = ({ const Value t282948 = get(s2_116007, NM(380), SITE(190494)); truthy(t282948) ? t282948 : Value(0.0); }); set(t282950, NM(380), t282949, SITE(190496)); t282949; }); });
(void)({ Value t282953 = get(sc_116008, NM(2039), SITE(190498)); ({ const Value t282952 = ({ const Value t282951 = get(s2_116007, NM(3734), SITE(190497)); truthy(t282951) ? t282951 : Value(0.0); }); set(t282953, NM(3734), t282952, SITE(190499)); t282952; }); });
(void)({ Value t282956 = get(sc_116008, NM(2039), SITE(190501)); ({ const Value t282955 = ({ const Value t282954 = get(s2_116007, NM(735), SITE(190500)); truthy(t282954) ? t282954 : Value(0.0); }); set(t282956, NM(735), t282955, SITE(190502)); t282955; }); });
(void)({ Value t282959 = get(sc_116008, NM(2039), SITE(190504)); ({ const Value t282958 = ({ const Value t282957 = get(s2_116007, NM(2436), SITE(190503)); truthy(t282957) ? t282957 : Value(0.0); }); set(t282959, NM(2436), t282958, SITE(190505)); t282958; }); });
(void)({ Value t282962 = get(sc_116008, NM(2039), SITE(190507)); ({ const Value t282961 = ({ const Value t282960 = get(s2_116007, NM(374), SITE(190506)); truthy(t282960) ? t282960 : Value(0.0); }); set(t282962, NM(374), t282961, SITE(190508)); t282961; }); });
(void)({ const double t282963 = 1.0; set(sc_116008, NM(702), Value(t282963), SITE(190509)); t282963; });
(void)({ const bool t282964 = !!truthy(get(s2_116007, NM(294), SITE(190510))); set(sc_116008, NM(3806), Value(t282964), SITE(190511)); t282964; });
(void)({ const bool t282965 = !!truthy(get(s2_116007, NM(172), SITE(190512))); set(sc_116008, NM(172), Value(t282965), SITE(190513)); t282965; });
(void)({ const Value t282966 = sc_116008; ({ const Value t282967[] = {x_116005, v_116009, made(SHAPE(2919), {({ const Value t282968[] = {i_116011, get(self, NM(1223), SITE(190514))}; call(G.paintOf_378, undefined, t282968, uint32_t(2)); }), get(s2_116007, NM(442), SITE(190515)), get(s2_116007, NM(430), SITE(190516)), Value(!!truthy(get(s2_116007, NM(98), SITE(190517)))), ({ const Value t282969 = get(s2_116007, NM(448), SITE(190518)); truthy(t282969) ? t282969 : Value(0.0); }), ({ const Value t282971 = ({ const Value t282970 = get(s2_116007, NM(723), SITE(190519)); !t282970.none() ? t282970 : get(s2_116007, NM(374), SITE(190520)); }); !t282971.none() ? t282971 : Value(0.0); })})}; invoke(t282966, NM(1137), SITE(190521), t282967, uint32_t(3)); }); });
(void)({ Value t282975 = get(sc_116008, NM(2053), SITE(190524)); ({ const Value t282974 = ({ Value t282973 = get(sc_116008, NM(2053), SITE(190522)); ({ const Value t282972 = ({ 0.0; undefined; }); set(t282973, NM(430), t282972, SITE(190523)); t282972; }); }); set(t282975, NM(442), t282974, SITE(190525)); t282974; }); });
if (truthy(({ const Value t282976 = get(s2_116007, NM(294), SITE(190526)); !truthy(t282976) ? t282976 : L5_116012; }))) {
{
Value q2_116013 = (truthy(get(get(self, NM(127), SITE(190529)), NM(148), SITE(190530))) ? get(L5_116012, NM(408), SITE(190527)) : get(L5_116012, NM(164), SITE(190528)));
if (less(({ Value t282978; t282978 = ({ const Value t282979 = q2_116013; if (t282979.none()) goto L282977; lengthOf(t282979, SITE(190531)); }); L282977: t282978; }), Value(2.0), 1)) {
{
(void)({ const Value t282980 = x_116005; invoke(t282980, NM(35), SITE(190532), nullptr, uint32_t(0)); });
(void)({ const Value t282982 = ({ const Value t282981 = TX(225); set(x_116005, NM(325), t282981, SITE(190533)); t282981; }); set(x_116005, NM(303), t282982, SITE(190534)); t282982; });
(void)({ const Value t282983 = TX(404); set(x_116005, NM(289), t282983, SITE(190535)); t282983; });
(void)({ const double t282984 = Jmax(2.0, (0.06 * num(k_116010))); set(x_116005, NM(290), Value(t282984), SITE(190536)); t282984; });
(void)({ const Value t282985 = x_116005; invoke(t282985, NM(119), SITE(190537), nullptr, uint32_t(0)); });
(void)({ const Value t282986 = q2_116013; ({ const Value t282987[] = {Value(function(w21062, "", 2, {q2_116013, x_116005, v_116009, sc_116008, k_116010}, 2))}; invoke(t282986, NM(21), SITE(190538), t282987, uint32_t(1)); }); });
(void)({ const Value t282988 = x_116005; invoke(t282988, NM(291), SITE(190539), nullptr, uint32_t(0)); });
(void)({ const Value t282989 = x_116005; invoke(t282989, NM(40), SITE(190540), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t282990 = less(get(s2_116007, NM(524), SITE(190541)), Value(0.01), 1); t282990 ? Value(t282990) : get(s2_116007, NM(146), SITE(190542)); }))) {
(void)({ const Value t282991 = self; ({ const Value t282992[] = {x_116005, v_116009, k_116010, s2_116007}; invoke(t282991, NM(1188), SITE(190543), t282992, uint32_t(4)); }); });
}
if (truthy(get(s2_116007, NM(442), SITE(190544)))) {
{
Value p_116016 = ({ const Value t282993[] = {x_116005, k_116010}; construct(G.Pen2_2405, t282993, uint32_t(2)); });
for (Walk t282994(get(s2_116007, NM(442), SITE(190545))); t282994.next();) { Value n3_116017 = t282994.now();
{
Value w_116018 = element(get(element(G.ART2_708, i_116011), NM(236), SITE(190546)), n3_116017);
(void)({ const Value t282995 = p_116016; ({ const Value t282996[] = {({ const Value t282997 = v_116009; ({ const Value t282998[] = {({ Value t282999 = get(w_116018, NM(7), SITE(190547)); add(t282999, get(sc_116008, NM(321), SITE(190548))); })}; invoke(t282997, NM(477), SITE(190549), t282998, uint32_t(1)); }); }), Value(({ Value t283000 = get(v_116009, NM(8), SITE(190550)); (num(t283000) - (num(get(w_116018, NM(8), SITE(190551))) * num(k_116010))); })), Value(function(w21063, "", 1, {w_116018, i_116011, s2_116007, n3_116017, self}, 2))}; invoke(t282995, NM(81), SITE(190552), t282996, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 177247
Value w21119(const Call& c) { (void)c;   const Value k_116210 = c.fn->held_()[0]; const Value dB_116211 = c.fn->held_()[1]; const Value at19_116212 = c.fn->held_()[2];  Value t_116213 = c[0]; 
return listed({t_116213, k_116210, dB_116211, at19_116212});
}
// folds 177613
Value w21188(const Call& c) { (void)c;     Value p_116309 = c[0]; Value l_116310 = c[1]; Value t283713 = c[2]; if (t283713.undef()) t283713 = TX(16833); Value c2_116311 = t283713; 
for (Walk t283714(l_116310); t283714.next();) { Value q2_116312 = t283714.now();
(void)({ const Value t283715 = p_116309; ({ const Value t283716[] = {q2_116312, Value(0.0), c2_116311, Value(0.009)}; invoke(t283715, NM(550), SITE(191123), t283716, uint32_t(4)); }); });
}
return undefined;
}
// function 177910
Value w21202(const Call& c) { (void)c;     Value p2_116357 = c[0]; 
(void)({ const Value t283826 = p2_116357; ({ const Value t283827[] = {TX(16863), TX(4300), TX(16864), Value(0.014)}; invoke(t283826, NM(550), SITE(191184), t283827, uint32_t(4)); }); });
(void)({ const Value t283828 = p2_116357; ({ const Value t283829[] = {TX(16865), Value(0.0), TX(4300), Value(0.05)}; invoke(t283828, NM(550), SITE(191185), t283829, uint32_t(4)); }); });
(void)({ const Value t283830 = p2_116357; ({ const Value t283831[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16866), Value(1.0)}; invoke(t283830, NM(61), SITE(191186), t283831, uint32_t(6)); }); });
(void)({ const Value t283832 = p2_116357; ({ const Value t283833[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2643)}; invoke(t283832, NM(61), SITE(191187), t283833, uint32_t(5)); }); });
(void)({ const Value t283834 = p2_116357; ({ const Value t283835[] = {TX(16867), Value((-0.19)), Value(0.012), Value(0.024), TX(16868)}; invoke(t283834, NM(174), SITE(191188), t283835, uint32_t(5)); }); });
(void)({ const Value t283836 = p2_116357; ({ const Value t283837[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16869), Value(1.0), Value(0.01)}; invoke(t283836, NM(61), SITE(191189), t283837, uint32_t(7)); }); });
(void)({ const Value t283838 = p2_116357; ({ const Value t283839[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4296)}; invoke(t283838, NM(61), SITE(191190), t283839, uint32_t(5)); }); });
(void)({ const Value t283840 = p2_116357; ({ const Value t283841[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4309)}; invoke(t283840, NM(61), SITE(191191), t283841, uint32_t(5)); }); });
(void)({ const Value t283842 = p2_116357; ({ const Value t283843[] = {Value(0.13), Value(0.035), Value(0.012), TX(1864)}; invoke(t283842, NM(171), SITE(191192), t283843, uint32_t(4)); }); });
(void)({ const Value t283844 = p2_116357; ({ const Value t283845[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2643), TX(4376), Value(0.008)}; invoke(t283844, NM(61), SITE(191193), t283845, uint32_t(7)); }); });
(void)({ const Value t283846 = p2_116357; ({ const Value t283847[] = {TX(13567), Value(0.055), Value(0.158), Value(0.016), TX(4133)}; invoke(t283846, NM(174), SITE(191194), t283847, uint32_t(5)); }); });
return undefined;
}
// function 177965
Value w21208(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value near15_116376 = c.fn->held_()[1]; const Value R6_116381 = c.fn->held_()[2]; const double deck4_116379 = num(c.fn->held_()[3]);  Value p_116382 = c[0]; 
return ({ const Value t283911 = p_116382; ({ const Value t283912[] = {c2_116380, Value(0.0), Value(function(w21209, "", 1, {near15_116376, R6_116381, Value(deck4_116379)}, 2))}; invoke(t283911, NM(664), SITE(191230), t283912, uint32_t(3)); }); });
}
// LOW 178550
Value w21358(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6123);
}
// state3 179781
Value w21489(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116986 = c[0]; Value s2_116987 = c[1]; Value r4_116988 = c[2]; Value touch3_116989 = c[3]; Value n3_116990 = c[4]; 
Value H7_116991 = ({ const Value t285533 = get(get(shop2_116986, NM(806), SITE(192488)), NM(715), SITE(192489)); truthy(t285533) ? t285533 : G.NONE11_6153; });
if (truthy(({ Value t285535; t285535 = ({ const Value t285536 = get(shop2_116986, NM(142), SITE(192490)); if (t285536.none()) goto L285534; get(t285536, NM(143), SITE(192491)); }); L285534: t285535; }))) {
return ({ Obj* t285537 = object(2); copyInto(t285537, ({ const Value t285538[] = {shop2_116986, s2_116987}; call(G.state2_6136, undefined, t285538, uint32_t(2)); })); t285537->put(NM(4373), ({ const Value t285539[] = {({ Obj* t285540 = object(2); copyInto(t285540, s2_116987); t285540->put(NM(98), Value(1.0)); Value{t285540}; })}; call(G.key5_6130, undefined, t285539, uint32_t(1)); })); Value{t285537}; });
}
return made(SHAPE(2948), {Value((truthy(({ const bool t285543 = less(({ const Value t285541[] = {TX(4490)}; call(touch3_116989, undefined, t285541, uint32_t(1)); }), Value(8.0), 0); t285543 ? Value(t285543) : ({ const Value t285542 = get(s2_116987, NM(4380), SITE(192492)); !truthy(t285542) ? t285542 : Value((Jmod(std::floor((num(get(shop2_116986, NM(174), SITE(192493))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t285544[] = {TX(77)}; call(touch3_116989, undefined, t285544, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t285545[] = {TX(4090)}; call(n3_116990, undefined, t285545, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_116988, TX(17079))), (truthy(lengthOf(get(H7_116991, NM(2183), SITE(192498)), SITE(192499))) ? ({ const Value t285553 = ({ Value t285547; t285547 = ({ const Value t285548 = get(shop2_116986, NM(2414), SITE(192494)); const Value t285549 = get(t285548, NM(2130), SITE(192495)); if (t285549.none()) goto L285546; ({ const Value t285550[] = {({ const Value t285551 = get(H7_116991, NM(2183), SITE(192496)); ({ const Value t285552[] = {Value((-1.0))}; invoke(t285551, NM(81), SITE(192497), t285552, uint32_t(1)); }); })}; call(t285549, t285548, t285550, uint32_t(1)); }); }); L285546: t285547; }); !t285553.none() ? t285553 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t285558 = listed({Value(double(i32((num(get(H7_116991, NM(260), SITE(192500))) / 5.0)) | i32(0.0))), get(H7_116991, NM(2278), SITE(192501)), get(H7_116991, NM(1215), SITE(192502)), lengthOf(get(H7_116991, NM(2183), SITE(192503)), SITE(192504)), lengthOf(get(H7_116991, NM(1477), SITE(192505)), SITE(192506)), get(H7_116991, NM(1508), SITE(192507)), ({ const Value t285556 = ({ const Value t285554 = global(NM(50), SITE(192508)); ({ const Value t285555[] = {get(H7_116991, NM(38), SITE(192509))}; invoke(t285554, NM(112), SITE(192510), t285555, uint32_t(1)); }); }); ({ const Value t285557[] = {TX(2)}; invoke(t285556, NM(17), SITE(192511), t285557, uint32_t(1)); }); })}); ({ const Value t285559[] = {TX(2883)}; invoke(t285558, NM(17), SITE(192512), t285559, uint32_t(1)); }); }), Value(less(({ const Value t285560[] = {TX(1781)}; call(touch3_116989, undefined, t285560, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t285563 = double(i32(num(({ const Value t285561[] = {TX(1781)}; call(n3_116990, undefined, t285561, uint32_t(1)); }))) & i32(1.0)); !truthy(t285563) ? Value(t285563) : Value(less(({ const Value t285562[] = {TX(1781)}; call(touch3_116989, undefined, t285562, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t285564[] = {TX(1781)}; call(touch3_116989, undefined, t285564, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t285565[] = {TX(4094)}; call(touch3_116989, undefined, t285565, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_116988, TX(17080))), Value(equal(r4_116988, TX(17081))), Value(equal(r4_116988, TX(1474))), Value(equal(r4_116988, TX(2617))), Value(equal(r4_116988, TX(17082))), Value(equal(r4_116988, TX(17083))), Value(equal(r4_116988, TX(17084))), Value(equal(r4_116988, TX(63))), Value(equal(r4_116988, TX(17085)))});
}
// function 179965
Value w21516(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117057 = c[0]; 
const Value t285754 = c2_117057; needObject(t285754); Value P15_117058 = get(t285754, NM(876), SITE(192643)); Value G22_117059 = get(t285754, NM(703), SITE(192644)); Value x_117060 = add(get(P15_117058, NM(117), SITE(192645)), Value(0.16)); Value w_117061 = ({ const Value t285755[] = {TX(3153), get(P15_117058, NM(715), SITE(192646))}; construct(G.Way2_6032, t285755, uint32_t(2)); });
(void)({ const Value t285758 = ({ const Value t285756 = w_117061; ({ const Value t285757[] = {Value((num(x_117060) - 0.4)), Value(1.0)}; invoke(t285756, NM(1127), SITE(192647), t285757, uint32_t(2)); }); }); ({ const Value t285759[] = {Value(1.0)}; invoke(t285758, NM(169), SITE(192648), t285759, uint32_t(1)); }); });
Value t0_117062 = get(w_117061, NM(174), SITE(192649));
(void)({ const Value t285766 = ({ const Value t285764 = ({ const Value t285762 = ({ const Value t285760 = w_117061; ({ const Value t285761[] = {TX(1320), Value(9.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.04)})})}; invoke(t285760, NM(1131), SITE(192650), t285761, uint32_t(3)); }); }); ({ const Value t285763[] = {TX(1178), Value(2.0)}; invoke(t285762, NM(1131), SITE(192651), t285763, uint32_t(2)); }); }); ({ const Value t285765[] = {get(P15_117058, NM(715), SITE(192652)), Value(1.0)}; invoke(t285764, NM(1127), SITE(192653), t285765, uint32_t(2)); }); }); invoke(t285766, NM(101), SITE(192654), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117061, NM(174), SITE(192655)), Value(array()), Value(array()), Value(function(w21517, "at", 1, {w_117061, t0_117062, x_117060}, 2))});
}
// function 180314
Value w21577(const Call& c) { (void)c;   const Value shop2_117145 = c.fn->held_()[0]; const bool truck3_117157 = truthy(c.fn->held_()[1]);  Value p2_117197 = c[0]; 
if (equal(get(get(shop2_117145, NM(806), SITE(192918)), NM(2145), SITE(192919)), TX(2747))) {
{
(void)({ const Value t286238 = p2_117197; ({ const Value t286239[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286238, NM(239), SITE(192920), t286239, uint32_t(3)); }); });
(void)({ const Value t286240 = p2_117197; ({ const Value t286241[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(12114)}; invoke(t286240, NM(124), SITE(192921), t286241, uint32_t(2)); }); });
(void)({ const Value t286242 = p2_117197; ({ const Value t286243[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(12114)}; invoke(t286242, NM(124), SITE(192922), t286243, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_117145, NM(806), SITE(192923)), NM(2145), SITE(192924)), TX(4698))) {
{
(void)({ const Value t286244 = p2_117197; ({ const Value t286245[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286244, NM(239), SITE(192925), t286245, uint32_t(3)); }); });
for (Walk t286246(listed({Value((-0.3)), Value(0.3)})); t286246.next();) { Value a2_117198 = t286246.now();
(void)({ const Value t286247 = p2_117197; ({ const Value t286248[] = {a2_117198, Value(0.0), Value(function(w21578, "", 1, {}, 2))}; invoke(t286247, NM(664), SITE(192926), t286248, uint32_t(3)); }); });
}
}
} else {
if (truck3_117157) {
{
(void)({ const Value t286249 = p2_117197; ({ const Value t286250[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(12114)}; invoke(t286249, NM(61), SITE(192927), t286250, uint32_t(5)); }); });
for (Walk t286251(listed({Value((-0.7)), Value(0.55)})); t286251.next();) { Value a2_117200 = t286251.now();
(void)({ const Value t286252 = p2_117197; ({ const Value t286253[] = {a2_117200, Value((-0.02)), Value(0.16), Value(0.14), TX(17110)}; invoke(t286252, NM(61), SITE(192928), t286253, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t286254 = p2_117197; ({ const Value t286255[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286254, NM(239), SITE(192929), t286255, uint32_t(3)); }); });
for (Walk t286256(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t286256.next();) { Value a2_117201 = t286256.now();
(void)({ const Value t286257 = p2_117197; ({ const Value t286258[] = {a2_117201, Value(0.0), Value(0.1), Value(0.1), TX(12114)}; invoke(t286257, NM(61), SITE(192930), t286258, uint32_t(5)); }); });
}
(void)({ const Value t286259 = p2_117197; ({ const Value t286260[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(17151)}; invoke(t286259, NM(61), SITE(192931), t286260, uint32_t(5)); }); });
(void)({ const Value t286261 = p2_117197; ({ const Value t286262[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(17152)}; invoke(t286261, NM(61), SITE(192932), t286262, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// state 180338
Value w21581(const Call& c) { (void)c;     Value shop2_117208 = c[0]; Value s2_117209 = c[1]; 
return made(SHAPE(2961), {Value(1.0)});
}
// key 180376
Value w21591(const Call& c) { (void)c;      
return TX(17159);
}
// state 180377
Value w21592(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// fell 180596
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value d_117392 = c[0]; 
return made(SHAPE(2962), {glue({(equal(get(d_117392, NM(152), SITE(193208)), TX(4684)) ? TX(17198) : ({ const Value t286712 = get(({ Value t286711 = G.DOOMED_131; element(t286711, get(d_117392, NM(152), SITE(193205))); }), NM(466), SITE(193206)); ({ const Value t286713[] = {regex(TX(17199), ""), TX(394)}; invoke(t286712, NM(1654), SITE(193207), t286713, uint32_t(2)); }); })), TX(17200)}), (equal(get(d_117392, NM(2221), SITE(193212)), TX(3177)) ? listed({({ Obj* t286714 = object(6); copyInto(t286714, d_117392); t286714->put(NM(673), TX(2385)); t286714->put(NM(1136), TX(3334)); t286714->put(NM(488), ({ const Value t286715 = get(d_117392, NM(488), SITE(193209)); !t286715.none() ? t286715 : Value(14.0); })); t286714->put(NM(754), Value(0.0)); t286714->put(NM(1103), Value(function(w21641, "play", 1, {d_117392}, 2))); Value{t286714}; })}) : (equal(get(d_117392, NM(2221), SITE(193211)), TX(3061)) ? listed({({ Obj* t286716 = object(6); copyInto(t286716, d_117392); t286716->put(NM(673), TX(2385)); t286716->put(NM(1136), TX(17201)); t286716->put(NM(488), Value(15.0)); t286716->put(NM(754), Value(0.0)); t286716->put(NM(1103), Value(function(w21642, "play", 1, {d_117392}, 2))); Value{t286716}; })}) : listed({({ Obj* t286717 = object(5); copyInto(t286717, d_117392); t286717->put(NM(673), (equal(get(d_117392, NM(2221), SITE(193210)), TX(3009)) ? TX(3159) : TX(2385))); t286717->put(NM(1136), TX(3636)); t286717->put(NM(488), Value(15.0)); t286717->put(NM(1103), Value(function(w21643, "play", 1, {d_117392}, 2))); Value{t286717}; })})))});
}
// function 182206
Value w21758(const Call& c) { (void)c;     Value c2_117696 = c[0]; 
return get(get(c2_117696, NM(703), SITE(193582)), NM(1137), SITE(193583));
}
// function 182974
Value w21905(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118077 = c[0]; 
return add(v_118077, get(self, NM(1134), SITE(194454)));
}
// function 183246
Value w21928(const Call& c) { (void)c;     Value id_118159 = c[0]; Value n3_118160 = c[1]; 
return made(SHAPE(3008), {id_118159, Value((truthy(n3_118160) ? 38.0 : 8.5))});
}
// function 183933
Value w22067(const Call& c) { (void)c;   const Value id_118541 = c.fn->held_()[0];  Value c3_118557 = c[0]; 
return Value(({ Value t290081 = get(c3_118557, NM(80), SITE(196259)); equal(t290081, Value(num(id_118541))); }));
}
// function 184113
Value w22092(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118622 = c[0]; 
(void)({ const Value t290224 = p2_118622; ({ const Value t290225[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t290224, NM(239), SITE(196407), t290225, uint32_t(3)); }); });
(void)({ const Value t290226 = p2_118622; ({ const Value t290227[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4446)}; invoke(t290226, NM(124), SITE(196408), t290227, uint32_t(2)); }); });
(void)({ const Value t290228 = p2_118622; ({ const Value t290229[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(652), Value(0.012)}; invoke(t290228, NM(275), SITE(196409), t290229, uint32_t(7)); }); });
(void)({ const Value t290230 = p2_118622; ({ const Value t290231[] = {TX(17346), TX(17347), G.INK15_6334, Value(0.008)}; invoke(t290230, NM(550), SITE(196410), t290231, uint32_t(4)); }); });
return undefined;
}
// engine 184588
Value w22163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_118797 = c[0]; 
return ({ Value t290541; t290541 = ({ const Value t290542 = get(self, NM(4020), SITE(196659)); const Value t290543 = get(t290542, NM(2000), SITE(196660)); if (t290543.none()) goto L290540; ({ const Value t290544[] = {on14_118797}; call(t290543, t290542, t290544, uint32_t(1)); }); }); L290540: t290541; });
}
// tyre3 184805
Value f22209(double a2_118925, double r4_118926, double n3_118927, Value p_118920, Value cream_118923, Value red_118922, Value o_118921) { Globals& G = *now_; 
(void)({ const Value t290893 = p_118920; ({ const Value t290894[] = {Value(a2_118925), Value(r4_118926), Value(r4_118926), TX(6072)}; invoke(t290893, NM(171), SITE(196911), t290894, uint32_t(4)); }); });
(void)({ const Value t290895 = p_118920; ({ const Value t290896[] = {Value(a2_118925), Value(r4_118926), Value((r4_118926 * 0.62)), cream_118923}; invoke(t290895, NM(171), SITE(196912), t290896, uint32_t(4)); }); });
(void)({ const Value t290897 = p_118920; ({ const Value t290898[] = {Value(a2_118925), Value(r4_118926), Value((r4_118926 * 0.5)), TX(17416), Value(0.0)}; invoke(t290897, NM(171), SITE(196913), t290898, uint32_t(5)); }); });
(void)({ const Value t290899 = p_118920; ({ const Value t290900[] = {Value(a2_118925), Value(r4_118926), Value((r4_118926 * 0.2)), red_118922}; invoke(t290899, NM(171), SITE(196914), t290900, uint32_t(4)); }); });
if (!truthy(get(o_118921, NM(424), SITE(196915)))) {
{ double i_118928 = 0.0;
for (; (i_118928 < n3_118927); (i_118928 = (i_118928 + 1.0))) {
{
double e_118929 = ({ double t290902 = (i_118928 / n3_118927); (t290902 * num(G.TAU83_6386)); });
(void)({ const Value t290903 = p_118920; ({ const Value t290904[] = {listed({listed({Value((a2_118925 + ((std::cos(e_118929) * r4_118926) * 0.84))), Value((r4_118926 + ((std::sin(e_118929) * r4_118926) * 0.84)))}), listed({Value((a2_118925 + ((std::cos((e_118929 + 0.12)) * r4_118926) * 0.99))), Value((r4_118926 + ((std::sin((e_118929 + 0.12)) * r4_118926) * 0.99)))})}), TX(17417), Value((r4_118926 * 0.07))}; invoke(t290903, NM(117), SITE(196916), t290904, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 185194
Value w22252(const Call& c) { (void)c;   const Value p_119149 = c.fn->held_()[0];  Value a2_119169 = c[0]; 
(void)({ const Value t291452 = p_119149; ({ const Value t291453[] = {Value((num(a2_119169) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17508)}; invoke(t291452, NM(61), SITE(197175), t291453, uint32_t(5)); }); });
(void)({ const Value t291454 = p_119149; ({ const Value t291455[] = {listed({listed({a2_119169, Value(0.3)}), listed({a2_119169, Value(4.7)})}), TX(17509), Value(0.1)}; invoke(t291454, NM(570), SITE(197176), t291455, uint32_t(3)); }); });
(void)({ const Value t291456 = p_119149; ({ const Value t291457[] = {listed({listed({Value((num(a2_119169) - 0.62)), Value(4.74)}), listed({add(a2_119169, Value(0.62)), Value(4.74)})}), TX(17509), Value(0.07)}; invoke(t291456, NM(570), SITE(197177), t291457, uint32_t(3)); }); });
for (Walk t291458(listed({Value((-1.0)), Value(1.0)})); t291458.next();) { Value s2_119170 = t291458.now();
(void)({ const Value t291459 = p_119149; ({ const Value t291460[] = {listed({listed({add(a2_119169, Value((num(s2_119170) * 0.42))), Value(4.7)}), listed({add(a2_119169, Value((num(s2_119170) * 0.95))), Value(4.62)}), listed({add(a2_119169, Value((num(s2_119170) * 0.95))), Value(4.84)}), listed({add(a2_119169, Value((num(s2_119170) * 0.42))), Value(4.86)})}), TX(1882)}; invoke(t291459, NM(124), SITE(197178), t291460, uint32_t(2)); }); });
}
return undefined;
}
// line 186722
Value w22446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_119964 = c[0]; 
return Value(({ double t293644 = G.LINE4_6481; (t293644 - (0.018 * std::sin((num(u_119964) * M_PI)))); }));
}
// function 187670
Value w22573(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120521 = c.fn->held_()[0]; const Value h4_120522 = c.fn->held_()[1]; const Value c2_120523 = c.fn->held_()[2];  Value p2_120525 = c[0]; 
(void)({ const Value t295003 = p2_120525; ({ const Value t295004[] = {Value(0.0), Value(0.0), w_120521, h4_120522, c2_120523, G.INK21_6516, Value(0.004)}; invoke(t295003, NM(61), SITE(199717), t295004, uint32_t(7)); }); });
(void)({ const Value t295005[] = {(truthy(get(p2_120525, NM(664), SITE(199718))) ? p2_120525 : p2_120525), Value(0.03), Value((num(h4_120522) - 0.06)), Value((num(w_120521) - 0.07)), Value(4.0)}; call(G.lines6_6550, undefined, t295005, uint32_t(5)); });
(void)({ const Value t295006 = p2_120525; ({ const Value t295007[] = {Value((num(w_120521) / 2.0)), Value((num(h4_120522) - 0.015)), Value(0.012), TX(17408), Value(0.0)}; invoke(t295006, NM(171), SITE(199719), t295007, uint32_t(5)); }); });
return undefined;
}
// function 188929
Value w22755(const Call& c) { (void)c;   const double f3_121006 = num(c.fn->held_()[0]);  Value p2_121007 = c[0]; 
(void)({ const Value t296304 = p2_121007; ({ const Value t296305[] = {Value(((-0.012) * f3_121006)), Value(0.004), Value((0.014 * f3_121006)), Value(0.011), TX(18091), Value(0.0)}; invoke(t296304, NM(549), SITE(200318), t296305, uint32_t(6)); }); });
(void)({ const Value t296306 = p2_121007; ({ const Value t296307[] = {Value((0.012 * f3_121006)), Value(0.004), Value((0.014 * f3_121006)), Value(0.011), TX(18092), Value(0.0)}; invoke(t296306, NM(549), SITE(200319), t296307, uint32_t(6)); }); });
(void)({ const Value t296308 = p2_121007; ({ const Value t296309[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16864), Value(0.005)}; invoke(t296308, NM(117), SITE(200320), t296309, uint32_t(3)); }); });
return undefined;
}
// window_2 189089
Value w22785(const Call& c) { (void)c;     Value p_121158 = c[0]; Value a2_121159 = c[1]; Value b_121160 = c[2]; Value w_121161 = c[3]; Value h4_121162 = c[4]; Value top3_121163 = c[5]; Value bottom2_121164 = c[6]; 
(void)({ const Value t296555 = p_121158; ({ const Value t296556[] = {Value((num(a2_121159) - 0.07)), Value((num(b_121160) - 0.07)), add(w_121161, Value(0.14)), add(h4_121162, Value(0.14)), TX(1941)}; invoke(t296555, NM(61), SITE(200418), t296556, uint32_t(5)); }); });
(void)({ const Value t296557 = p_121158; ({ const Value t296558[] = {a2_121159, b_121160, w_121161, h4_121162, ({ const Value t296559 = p_121158; ({ const Value t296560[] = {Value(0.0), b_121160, Value(0.0), add(b_121160, h4_121162), listed({Value(0.0), bottom2_121164}), listed({Value(1.0), top3_121163})}; invoke(t296559, NM(127), SITE(200419), t296560, uint32_t(6)); }); })}; invoke(t296557, NM(61), SITE(200420), t296558, uint32_t(5)); }); });
(void)({ const Value t296561 = p_121158; ({ const Value t296562[] = {Value((num(add(a2_121159, Value((num(w_121161) / 2.0)))) - 0.025)), b_121160, Value(0.05), h4_121162, TX(1941), Value(0.0)}; invoke(t296561, NM(61), SITE(200421), t296562, uint32_t(6)); }); });
(void)({ const Value t296563 = p_121158; ({ const Value t296564[] = {a2_121159, add(b_121160, Value((num(h4_121162) * 0.55))), w_121161, Value(0.045), TX(1941), Value(0.0)}; invoke(t296563, NM(61), SITE(200422), t296564, uint32_t(6)); }); });
(void)({ const Value t296565 = p_121158; ({ const Value t296566[] = {Value((num(a2_121159) - 0.12)), Value((num(b_121160) - 0.12)), add(w_121161, Value(0.24)), Value(0.06), TX(18125)}; invoke(t296565, NM(61), SITE(200423), t296566, uint32_t(5)); }); });
return undefined;
}
// over 189795
Value w22908(const Call& c) { (void)c;     Value p_121463 = c[0]; 
return ({ const Value t297567 = p_121463; ({ const Value t297568[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297567, NM(524), SITE(200887), t297568, uint32_t(5)); }); });
}
// function 189857
Value w22919(const Call& c) { (void)c;     Value p2_121490 = c[0]; 
(void)({ const Value t297649 = p2_121490; ({ const Value t297650[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17822)}; invoke(t297649, NM(124), SITE(200913), t297650, uint32_t(2)); }); });
(void)({ const Value t297651 = p2_121490; ({ const Value t297652[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5696), Value(0.008)}; invoke(t297651, NM(117), SITE(200914), t297652, uint32_t(3)); }); });
(void)({ const Value t297653 = p2_121490; ({ const Value t297654[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5696), Value(0.008)}; invoke(t297653, NM(117), SITE(200915), t297654, uint32_t(3)); }); });
return undefined;
}
// linenight 189890
Value w22927(const Call& c) { (void)c;     Value q2_121504 = c[0]; 
return made(SHAPE(1192), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12050), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18345), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18346), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1965), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w22928, "back", 3, {q2_121504}, 2)), Value(function(w22929, "live", 3, {}, 2)), Value(function(w22930, "over", 3, {}, 2))});
}
// ninety4 190650
Value w23065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121935 = c[0]; 
return ({ const Value t298793[] = {Value(0.86), Value(0.0), Value(function(w23066, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12050), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23067, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298793, uint32_t(4)); });
}
// tick 190882
Value w23112(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122083 = c[0]; 
return ({ const Value t299160[] = {Value(0.56), Value(0.0), Value(function(w23113, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1139), Value((-6.0)), Value(0.5)})}), Value(function(w23115, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299160, uint32_t(4)); });
}
// twohold 190910
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122096 = c[0]; 
return ({ const Value t299196[] = {Value(2.1), Value(0.0), Value(function(w23119, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18347), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23121, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299196, uint32_t(4)); });
}
// function 190939
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p_122124 = c[0]; Value w_122125 = c[1]; Value h4_122126 = c[2]; 
(void)({ const Value t299244[] = {p_122124, w_122125, h4_122126, TX(5032), TX(18585)}; call(G.night10_6535, undefined, t299244, uint32_t(5)); });
(void)({ const Value t299245 = p_122124; ({ const Value t299246[] = {Value((-0.1)), Value((-0.1)), add(w_122125, Value(0.2)), Value((num(h4_122126) * 0.3)), TX(18363), Value(0.0)}; invoke(t299245, NM(61), SITE(201648), t299246, uint32_t(6)); }); });
return undefined;
}
// way 191582
Value w23243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122443 = c[0]; 
Value V5_122444 = get(self, NM(296), SITE(202530)); Value h4_122445 = get(self, NM(140), SITE(202531)); Value t_122446 = get(v_122443, NM(2223), SITE(202532)); Value me_122447 = (truthy(({ const Value t300217 = get(v_122443, NM(1137), SITE(202535)); !truthy(t300217) ? t300217 : t_122446; })) ? ({ const Value t300215 = self; ({ const Value t300216[] = {get(v_122443, NM(1137), SITE(202533))}; invoke(t300215, NM(1062), SITE(202534), t300216, uint32_t(1)); }); }) : null); Value time_122448 = (truthy(me_122447) ? ({ const Value t300218[] = {me_122447, get(({ const Value t300219 = self; ({ const Value t300220[] = {get(get(v_122443, NM(1830), SITE(202536)), NM(80), SITE(202537))}; invoke(t300219, NM(1830), SITE(202538), t300220, uint32_t(1)); }); }), NM(1556), SITE(202539))}; call(G.timeFor_6642, undefined, t300218, uint32_t(2)); }) : Value(0.0)); Value c2_122449 = get(element(get(v_122443, NM(2170), SITE(202540)), 0.0), NM(2167), SITE(202541)); Value enter2_122450 = element(c2_122449, 0.0); Value best2_122451 = get(v_122443, NM(2070), SITE(202542)); Value can5_122452 = ({ const Value t300221 = c2_122449; ({ const Value t300222[] = {Value(1.0)}; invoke(t300221, NM(74), SITE(202543), t300222, uint32_t(1)); }); });
Value body3_122453 = listed({({ const Value t300223 = self; ({ const Value t300224[] = {v_122443, TX(3296)}; invoke(t300223, NM(1961), SITE(202544), t300224, uint32_t(2)); }); }), glue({TX(18667), ({ const Value t300225[] = {get(v_122443, NM(39), SITE(202545))}; call(h4_122445, undefined, t300225, uint32_t(1)); }), TX(2803)}), glue({TX(18662), ({ const Value t300226 = self; ({ const Value t300227[] = {v_122443, time_122448}; invoke(t300226, NM(16), SITE(202546), t300227, uint32_t(2)); }); }), (truthy(t_122446) ? ({ const Value t300228 = self; ({ const Value t300229[] = {get(t_122446, NM(2232), SITE(202547)), get(v_122443, NM(2234), SITE(202548))}; invoke(t300228, NM(2257), SITE(202549), t300229, uint32_t(2)); }); }) : TX(2)), (truthy(t_122446) ? glue({TX(18668), (truthy(get(v_122443, NM(2234), SITE(202550))) ? TX(18669) : TX(18670)), TX(18671), ({ const Value t300230[] = {get(t_122446, NM(87), SITE(202551))}; call(G.___6645, undefined, t300230, uint32_t(1)); }), TX(18672), ({ const Value t300231[] = {Value(G.TOW2_5695)}; call(G.___6645, undefined, t300231, uint32_t(1)); }), TX(18673), (({ Value t300234 = get(get(V5_122444, NM(103), SITE(202552)), NM(2105), SITE(202553)); less(t300234, ({ Value t300233 = get(t_122446, NM(3), SITE(202554)); add(t300233, Value(G.KEEP9_5696)); }), 0); }) ? glue({TX(18674), ({ const Value t300232[] = {Value(G.KEEP9_5696)}; call(G.___6645, undefined, t300232, uint32_t(1)); }), TX(18675)}) : TX(2)), (truthy(get(v_122443, NM(227), SITE(202555))) ? TX(18676) : TX(2)), TX(2803)}) : TX(2)), TX(2848)}), (truthy(best2_122451) ? glue({TX(18677), ({ const Value t300235[] = {element(best2_122451, 0.0)}; call(G.clock6_6647, undefined, t300235, uint32_t(1)); }), TX(18678), ({ const Value t300236[] = {({ const Value t300237[] = {element(best2_122451, 1.0)}; call(G.ours2_5725, undefined, t300237, uint32_t(1)); })}; call(h4_122445, undefined, t300236, uint32_t(1)); }), TX(16739)}) : TX(2)), (truthy(get(v_122443, NM(1305), SITE(202559))) ? glue({TX(18679), ({ const Value t300240 = ({ const Value t300238 = get(v_122443, NM(1305), SITE(202556)); ({ const Value t300239[] = {Value(function(w23244, "", 1, {h4_122445}, 2))}; invoke(t300238, NM(16), SITE(202557), t300239, uint32_t(1)); }); }); ({ const Value t300241[] = {TX(16051)}; invoke(t300240, NM(17), SITE(202558), t300241, uint32_t(1)); }); }), TX(16739)}) : TX(2)), ({ const Value t300242 = self; ({ const Value t300243[] = {get(v_122443, NM(2201), SITE(202560))}; invoke(t300242, NM(2235), SITE(202561), t300243, uint32_t(1)); }); }), (truthy(get(v_122443, NM(1137), SITE(202573))) ? glue({TX(18680), get(get(v_122443, NM(1137), SITE(202562)), NM(80), SITE(202563)), TX(18681), ({ const Value t300244[] = {({ const Value t300245[] = {get(get(v_122443, NM(1137), SITE(202564)), NM(495), SITE(202565))}; call(G.ours2_5725, undefined, t300245, uint32_t(1)); })}; call(h4_122445, undefined, t300244, uint32_t(1)); }), TX(18682), get(v_122443, NM(495), SITE(202566)), TX(18683), get(v_122443, NM(1223), SITE(202567)), TX(18684), (truthy(get(enter2_122450, NM(442), SITE(202569))) ? ({ const Value t300246[] = {get(enter2_122450, NM(442), SITE(202568))}; call(h4_122445, undefined, t300246, uint32_t(1)); }) : TX(18685)), TX(66), ({ const Value t300247 = V5_122444; ({ const Value t300248[] = {({ const Value t300249[] = {get(V5_122444, NM(103), SITE(202570)), get(v_122443, NM(1137), SITE(202571))}; call(G.asLeft_5968, undefined, t300249, uint32_t(2)); })}; invoke(t300247, NM(4452), SITE(202572), t300248, uint32_t(1)); }); }), TX(5147)}) : TX(2)), glue({TX(18662), ({ const Value t300252 = ({ const Value t300250 = can5_122452; ({ const Value t300251[] = {Value(function(w23245, "", 1, {V5_122444}, 2))}; invoke(t300250, NM(16), SITE(202574), t300251, uint32_t(1)); }); }); ({ const Value t300253[] = {TX(2)}; invoke(t300252, NM(17), SITE(202575), t300253, uint32_t(1)); }); }), TX(2848)})});
return made(SHAPE(3220), {get(v_122443, NM(107), SITE(202576)), get(v_122443, NM(1635), SITE(202577)), get(v_122443, NM(158), SITE(202578)), ({ const Value t300254 = body3_122453; ({ const Value t300255[] = {TX(2)}; invoke(t300254, NM(17), SITE(202579), t300255, uint32_t(1)); }); }), ({ const Value t300256 = V5_122444; ({ const Value t300257[] = {enter2_122450, (truthy(get(enter2_122450, NM(442), SITE(202580))) ? TX(2) : TX(18686))}; invoke(t300256, NM(2175), SITE(202581), t300257, uint32_t(2)); }); })});
}
// who 191587
Value w23246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122456 = c[0]; Value k_122457 = c[1]; 
Value h4_122458 = get(self, NM(140), SITE(202583));
return glue({TX(18687), get(p_122456, NM(495), SITE(202584)), TX(18688), k_122457, TX(18689), ({ const Value t300263[] = {get(get(p_122456, NM(425), SITE(202585)), NM(91), SITE(202586))}; call(h4_122458, undefined, t300263, uint32_t(1)); }), TX(14810), ({ const Value t300264[] = {({ const Value t300265[] = {get(p_122456, NM(495), SITE(202587))}; call(G.carName_5722, undefined, t300265, uint32_t(1)); })}; call(h4_122458, undefined, t300264, uint32_t(1)); }), (truthy(get(p_122456, NM(742), SITE(202591))) ? glue({TX(2834), ({ const Value t300266[] = {({ const Value t300269 = ({ const Value t300267 = get(p_122456, NM(742), SITE(202588)); ({ const Value t300268[] = {TX(18690), TX(2)}; invoke(t300267, NM(1654), SITE(202589), t300268, uint32_t(2)); }); }); ({ const Value t300270[] = {TX(2876), TX(18691)}; invoke(t300269, NM(1654), SITE(202590), t300270, uint32_t(2)); }); })}; call(h4_122458, undefined, t300266, uint32_t(1)); })}) : TX(2)), TX(18692), ({ const Value t300271[] = {get(get(p_122456, NM(425), SITE(202592)), NM(49), SITE(202593))}; call(h4_122458, undefined, t300271, uint32_t(1)); }), TX(18693)});
}
// function 192222
Value w23361(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122867 = c.fn->held_()[0]; const Value coat3_122869 = c.fn->held_()[1]; const double a2_122870 = num(c.fn->held_()[2]);  Value p3_122872 = c[0]; 
return ({ const Value t301161[] = {p3_122872, made(SHAPE(1199), {i_122867, coat3_122869}), Value(0.0), Value(1.0), made(SHAPE(3237), {Value(true), Value((a2_122870 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6530, undefined, t301161, uint32_t(6)); });
}
// hint 192854
Value w23480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123097 = ({ Arr* t302145 = array(2); t302145->push(get(self, NM(103), SITE(204081))); spread(t302145, get(self, NM(81), SITE(204082))); const Value t302145r = call(G.hint_8301, undefined, t302145->a, uint32_t(t302145->n)); keep(t302145); t302145r; });
return (truthy(t_123097) ? glue({TX(18924), ({ const Value t302146[] = {t_123097}; call(G.h3_6718, undefined, t302146, uint32_t(1)); }), TX(2803)}) : TX(2));
}
// function 192954
Value w23529(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123203 = c[0]; 
return glue({TX(18979), Value((num(({ const Value t302571 = get(self, NM(100), SITE(204496)); ({ const Value t302572[] = {c2_123203}; invoke(t302571, NM(2), SITE(204497), t302572, uint32_t(1)); }); })) - 1.0)), TX(14225), (truthy(get(c2_123203, NM(442), SITE(204498))) ? TX(2956) : TX(2)), TX(5141), ({ const Value t302573[] = {get(c2_123203, NM(2168), SITE(204499))}; call(G.h3_6718, undefined, t302573, uint32_t(1)); }), (truthy(({ const Value t302575[] = {c2_123203}; call(G.sum4_6721, undefined, t302575, uint32_t(1)); })) ? glue({TX(2962), ({ const Value t302574[] = {c2_123203}; call(G.sum4_6721, undefined, t302574, uint32_t(1)); }), TX(2963)}) : TX(2)), TX(5147)});
}
// function 193055
Value w23584(const Call& c) { (void)c;     Value g_123334 = c[0]; 
return Value(equal(get(g_123334, NM(107), SITE(204853)), TX(16452)));
}
// handUp 194362
Value w23728(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6863) {
return undefined;
}
(void)(G.pulled_6863 = false);
(void)(G.handAt_6859 = ({ const Value t303945 = global(NM(218), SITE(205865)); invoke(t303945, NM(219), SITE(205866), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t303946 = G.latch_6865; !truthy(t303946) ? t303946 : call(G.keeps2_6870, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6872, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t303947[] = {Value(false)}; call(G.hand6_6862, undefined, t303947, uint32_t(1)); });
}
return undefined;
}
// burnable 194622
Value w23766(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6759, NM(1221), SITE(206075)), TX(52)) && equal(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6917, undefined, nullptr, uint32_t(0)))));
}
// bDown 194690
Value w23783(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6931 = Value(false)); (call(G.live2_6856, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6934, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6935, undefined, nullptr, uint32_t(0)) : call(G.downDown_6932, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6911, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t304240 = less(get(get(G.host4_6740, NM(219), SITE(206129)), NM(449), SITE(206130)), Value(0.0), 1); t304240 ? Value(t304240) : ({ const Value t304239[] = {Value(true)}; call(G.power_6912, undefined, t304239, uint32_t(1)); }); }); (({ const Value t304241[] = {Value(true)}; call(G.crank7_6920, undefined, t304241, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6825, undefined, nullptr, uint32_t(0))) ? f6846(Value(true)) : (truthy(({ const Value t304245 = ({ const bool t304244 = equal(get(G.S43_6759, NM(1221), SITE(206132)), TX(52)); !t304244 ? Value(t304244) : get(get(get(G.S43_6759, NM(1137), SITE(206133)), NM(1556), SITE(206134)), NM(2616), SITE(206135)); }); !truthy(t304245) ? t304245 : Value(less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t304242 = G.host4_6740; ({ const Value t304243[] = {TX(3364)}; invoke(t304242, NM(2527), SITE(206131), t304243, uint32_t(1)); }); }) : (truthy(call(G.auto2_6934, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6935, undefined, nullptr, uint32_t(0)) : call(G.downDown_6932, undefined, nullptr, uint32_t(0)))))));
}
// function 195347
Value w23957(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7040, NM(1158), SITE(206972)))) {
(void)call(G.untag_7044, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// sky 195420
Value w23973(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t305281(G.SKYPAGE_7053); t305281.next();) { Value k_123869 = t305281.now();
(void)({ const Value t305282 = G.tour_7077; ({ const Value t305283[] = {k_123869, element(G.TOUR_5539, k_123869)}; invoke(t305282, NM(716), SITE(207019), t305283, uint32_t(2)); }); });
}
(void)({ const Value t305284 = G.tour_7077; invoke(t305284, NM(137), SITE(207020), nullptr, uint32_t(0)); });
return undefined;
}
// raceBits 196121
Value w24093(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_123979 = get(G.evening2_6994, NM(760), SITE(207589)); Value g_123980 = get(G.evening2_6994, NM(1119), SITE(207590)); Value w_123981 = (truthy(two11_123979) ? ({ const Value t305922 = G.evening2_6994; invoke(t305922, NM(554), SITE(207591), nullptr, uint32_t(0)); }) : null); Value on14_123982 = ({ const Value t305927 = ({ const Value t305925 = g_123980; !truthy(t305925) ? t305925 : ({ const Value t305923 = G.COURSES_5280; ({ const Value t305924[] = {Value(function(w24094, "", 1, {w_123981}, 2))}; invoke(t305923, NM(208), SITE(207592), t305924, uint32_t(1)); }); }); }); truthy(t305927) ? t305927 : ({ const Value t305926[] = {get(G.pick6_7087, NM(104), SITE(207593))}; call(G.chosenIn_7091, undefined, t305926, uint32_t(1)); }); }); Value more8_123983 = ({ const Value t305928 = G.evening2_6994; invoke(t305928, NM(2167), SITE(207594), nullptr, uint32_t(0)); });
return glue({TX(14344), ({ const Value t305929[] = {TX(2), (truthy(g_123980) ? ({ const Value t305930[] = {TX(19730), TX(19351), f24095(get(({ const Value t305931 = G.LANDS2_4129; ({ const Value t305932[] = {Value(function(w24096, "", 1, {on14_123982}, 2))}; invoke(t305931, NM(208), SITE(207595), t305932, uint32_t(1)); }); }), NM(91), SITE(207596)))}; call(G.line9_7003, undefined, t305930, uint32_t(3)); }) : ({ const Value t305933[] = {TX(19731), TX(19351), ({ const Value t305936 = ({ const Value t305934 = G.LANDS2_4129; ({ const Value t305935[] = {Value(function(w24097, "", 2, {}, 2))}; invoke(t305934, NM(16), SITE(207597), t305935, uint32_t(1)); }); }); ({ const Value t305937[] = {Value(function(w24098, "", 1, {}, 2))}; invoke(t305936, NM(70), SITE(207598), t305937, uint32_t(1)); }); }), get(G.pick6_7087, NM(104), SITE(207599))}; call(G.ask_7005, undefined, t305933, uint32_t(4)); })), (truthy(lengthOf(more8_123983, SITE(207601))) ? ({ const Value t305938[] = {TX(18997), TX(19732), ({ Arr* t305939 = array(2); t305939->push(listed({TX(305), TX(14357)})); spread(t305939, more8_123983); Value{t305939}; }), ({ const Value t305940 = get(G.evening2_6994, NM(2525), SITE(207600)); truthy(t305940) ? t305940 : TX(305); })}; call(G.ask_7005, undefined, t305938, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_6994, NM(2525), SITE(207603))) ? ({ const Value t305941 = G.evening2_6994; invoke(t305941, NM(1558), SITE(207602), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_123980) ? ({ const Value t305942[] = {TX(19733), TX(3959), f24095(({ Value t305943 = listed({TX(14357), TX(19734), TX(2), TX(19735)}); element(t305943, get(w_123981, NM(2165), SITE(207604))); }))}; call(G.line9_7003, undefined, t305942, uint32_t(3)); }) : ({ const Value t305944[] = {TX(19700), TX(3959), ({ Arr* t305945 = array(3); spread(t305945, (truthy(two11_123979) ? listed({listed({Value(0.0), TX(14357)})}) : Value(array()))); t305945->push(listed({Value(1.0), TX(19734)})); t305945->push(listed({Value(3.0), TX(19735)})); Value{t305945}; }), (truthy(two11_123979) ? get(w_123981, NM(2165), SITE(207605)) : get(G.pick6_7087, NM(2165), SITE(207606)))}; call(G.ask_7005, undefined, t305944, uint32_t(4)); }))}; call(G.group7_7008, undefined, t305929, uint32_t(5)); }), (truthy(get(G.evening2_6994, NM(2525), SITE(207611))) ? ({ const Value t305946 = G.evening2_6994; invoke(t305946, NM(432), SITE(207607), nullptr, uint32_t(0)); }) : glue({TX(19736), get(on14_123982, NM(91), SITE(207608)), TX(14810), get(on14_123982, NM(2258), SITE(207609)), TX(19737), ({ const Value t305947 = G.U_21; ({ const Value t305948[] = {TX(5322), ({ const Value t305949[] = {on14_123982}; call(G.fuelTo_7098, undefined, t305949, uint32_t(1)); }), Value(0.0)}; invoke(t305947, NM(103), SITE(207610), t305948, uint32_t(3)); }); }), TX(19738)})), TX(14346), (truthy(g_123980) ? ({ const Value t305953 = ({ const Value t305951 = f5511(on14_123982, ({ const Value t305950[] = {on14_123982}; call(G.aboutOf_7094, undefined, t305950, uint32_t(1)); }), true); ({ const Value t305952[] = {regex(TX(19739), ""), TX(19740)}; invoke(t305951, NM(1654), SITE(207612), t305952, uint32_t(2)); }); }); ({ const Value t305954[] = {TX(5147), TX(2848)}; invoke(t305953, NM(1654), SITE(207613), t305954, uint32_t(2)); }); }) : ({ const Value t305958 = ({ const Value t305956 = ({ const Value t305955[] = {get(G.pick6_7087, NM(104), SITE(207614))}; call(G.coursesIn_7090, undefined, t305955, uint32_t(1)); }); ({ const Value t305957[] = {Value(function(w24099, "", 1, {on14_123982}, 2))}; invoke(t305956, NM(16), SITE(207615), t305957, uint32_t(1)); }); }); ({ const Value t305959[] = {TX(2)}; invoke(t305958, NM(17), SITE(207616), t305959, uint32_t(1)); }); })), TX(2848)});
}
// things20 196417
Value w24127(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306113 = ({ Arr* t306105 = array(2); spread(t306105, ({ const Value t306106 = call(G.room8_7118, undefined, nullptr, uint32_t(0)); ({ const Value t306107[] = {TX(19771)}; invoke(t306106, NM(2578), SITE(207744), t306107, uint32_t(1)); }); })); spread(t306105, (truthy(({ const Value t306112 = ({ const Value t306111 = ({ const Value t306110 = G.sheet9_6983; !truthy(t306110) ? t306110 : Value(!truthy(G.openK_6988)); }); !truthy(t306111) ? t306111 : Value(!truthy(G.hello_6980)); }); !truthy(t306112) ? t306112 : get(G.S43_6759, NM(2546), SITE(207747)); })) ? ({ const Value t306108 = global(NM(5), SITE(207745)); ({ const Value t306109[] = {TX(19772)}; invoke(t306108, NM(2578), SITE(207746), t306109, uint32_t(1)); }); }) : Value(array()))); Value{t306105}; }); ({ const Value t306114[] = {Value(function(w24128, "", 1, {}, 2))}; invoke(t306113, NM(70), SITE(207748), t306114, uint32_t(1)); }); });
}
// function 196573
Value w24173(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6909, undefined, nullptr, uint32_t(0));
}
// function 197597
Value w24233(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306698 = get(G.S43_6759, NM(1137), SITE(208224)); !truthy(t306698) ? t306698 : Value(!truthy(get(global(NM(5), SITE(208225)), NM(1158), SITE(208226)))); }))) {
(void)({ const Value t306699 = G.pad2_7148; ({ const Value t306700[] = {Value(0.008)}; invoke(t306699, NM(4514), SITE(208227), t306700, uint32_t(1)); }); });
}
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)w22, "leafwork.js:28 function"},
{(const void*)w493, "germanykit.js:21 gable"},
{(const void*)w545, "germanyview.js:108 function"},
{(const void*)f606, "alpsview.js:184 strip6"},
{(const void*)f670, "road.js:55 build9"}, {(const void*)w670, "road.js:55 build9"},
{(const void*)w728, "road.js:165 function"},
{(const void*)w849, "roadfine.js:62 function"},
{(const void*)w996, "figure.js:210 rag"},
{(const void*)f1163, "roadyard.js:36 hits"},
{(const void*)f1258, "roadstop.js:63 pumps"},
{(const void*)g1373, "stationlocal.js:76 function"}, {(const void*)w1373, "stationlocal.js:76 function"},
{(const void*)w1375, "stationlocal.js:81 function"},
{(const void*)g1526, "stationwild.js:12 function"}, {(const void*)w1526, "stationwild.js:12 function"},
{(const void*)g1563, "stationwild.js:30 function"}, {(const void*)w1563, "stationwild.js:30 function"},
{(const void*)g1669, "stationrest.js:10 trip2"}, {(const void*)w1669, "stationrest.js:10 trip2"},
{(const void*)w1710, "stationrest.js:59 function"},
{(const void*)w1711, "stationrest.js:59 function"},
{(const void*)g1757, "stationmoonrest.js:16 function"}, {(const void*)w1757, "stationmoonrest.js:16 function"},
{(const void*)w1936, "africabeasts.js:102 function"},
{(const void*)w1964, "cloudpaint.js:117 anvil"},
{(const void*)f2000, "clouds.js:278 h4"},
{(const void*)f2001, "clouds.js:288 halo"},
{(const void*)w2036, "shopthings.js:72 function"},
{(const void*)f2114, "roadpaint.js:16 far8"}, {(const void*)w2114, "roadpaint.js:16 far8"},
{(const void*)f2115, "roadpaint.js:16 col"},
{(const void*)w2144, "roadpaint.js:50 function"},
{(const void*)w2188, "roadpaint.js:80 function"},
{(const void*)f2227, "light.js:109 mean"},
{(const void*)f2257, "roadview.js:168 hornOn"},
{(const void*)f2436, "roadview.js:630 lives"}, {(const void*)w2436, "roadview.js:630 lives"},
{(const void*)f2547, "roadview.js:867 lampNear"},
{(const void*)f2589, "roadview.js:206 dry6"}, {(const void*)w2589, "roadview.js:206 dry6"},
{(const void*)f2653, "roadview.js:342 wetter"}, {(const void*)w2653, "roadview.js:342 wetter"},
{(const void*)w2755, "tow.js:9 function"},
{(const void*)f2775, "nevadaview.js:107 low_"},
{(const void*)f2866, "nevadaland.js:125 great"},
{(const void*)w2867, "nevadaland.js:125 r"},
{(const void*)w2872, "nevadaland.js:128 function"},
{(const void*)f2997, "africaview.js:86 shop"},
{(const void*)w3037, "stalls.js:27 function"},
{(const void*)f3132, "asiaview.js:201 tar"}, {(const void*)w3132, "asiaview.js:201 tar"},
{(const void*)w3308, "floridaview.js:333 function"},
{(const void*)w3368, "grains.js:13 function"},
{(const void*)w3406, "moontown.js:143 tree"},
{(const void*)f3421, "mooncity.js:38 hanging"},
{(const void*)w3508, "mooncity.js:129 function"},
{(const void*)f3648, "moonlockview.js:86 section"},
{(const void*)f3773, "japankit.js:170 h4"},
{(const void*)f3792, "japantokyo.js:44 planned"},
{(const void*)w3803, "japantokyo.js:58 function"},
{(const void*)w3839, "japantokyo.js:135 function"},
{(const void*)f3862, "japantokyo.js:167 parking"},
{(const void*)w3940, "japansights.js:20 function"},
{(const void*)f4000, "japanroad.js:25 lampfall"},
{(const void*)f4007, "japanroad.js:34 run9"},
{(const void*)f4014, "japancars.js:23 r4"},
{(const void*)f4028, "coarse.js:13 h4"},
{(const void*)f4029, "coarse.js:22 rows5"},
{(const void*)f4103, "bridges.js:54 away3"},
{(const void*)w4160, "earth.js:85 function"},
{(const void*)f4177, "earth.js:100 fan2"},
{(const void*)f4317, "shuto.js:9 wall6"},
{(const void*)f4320, "roofs.js:86 at19"},
{(const void*)w4392, "borewall.js:8 function"},
{(const void*)w4477, "sites.js:335 function"},
{(const void*)f4540, "stop.js:17 ground4"},
{(const void*)w4597, "form3.js:84 function"},
{(const void*)w4618, "form3.js:113 function"},
{(const void*)w4807, "storypeople.js:37 function"},
{(const void*)w4878, "meet.js:111 function"},
{(const void*)f4968, "cliffs.js:17 leaf4"},
{(const void*)w4987, "wetland.js:14 function"},
{(const void*)f5016, "skin.js:18 full"},
{(const void*)w5098, "solid.js:52 function"},
{(const void*)w5143, "solid.js:76 plan"},
{(const void*)w5159, "solid.js:81 function"},
{(const void*)f5181, "solid.js:92 U2"},
{(const void*)f5341, "fork.js:16 dim15"},
{(const void*)f5343, "fork.js:16 on14"},
{(const void*)w5369, "crash.js:132 function"},
{(const void*)w5393, "order.js:11 function"},
{(const void*)f5433, "body.js:43 lasts"},
{(const void*)f5447, "surround.js:10 absorb"},
{(const void*)w5456, "radio.js:24 function"},
{(const void*)f5505, "board.js:125 trace4"},
{(const void*)w5573, "builder.js:113 function"},
{(const void*)f5588, "builder.js:14 put7"},
{(const void*)w5621, "builder.js:45 function"},
{(const void*)w5679, "story.js:574 function"},
{(const void*)w5868, "career.js:701 function"},
{(const void*)f5892, "career.js:744 drawThem"},
{(const void*)w5897, "career.js:752 function"},
{(const void*)f5907, "career.js:787 wearRun"},
{(const void*)w5932, "career.js:863 function"},
{(const void*)f5956, "career.js:910 car3"}, {(const void*)w5956, "career.js:910 car3"},
{(const void*)w5980, "career.js:934 function"},
{(const void*)w6017, "shopyard.js:19 function"},
{(const void*)w6035, "shoprudy.js:31 function"},
{(const void*)w6056, "shoprudy.js:39 function"},
{(const void*)f6084, "shopmarta.js:9 plan5"}, {(const void*)w6084, "shopmarta.js:9 plan5"},
{(const void*)w6133, "shopunder.js:47 function"},
{(const void*)w6260, "shopdrive.js:53 function"},
{(const void*)w6266, "shophome.js:48 function"},
{(const void*)w6278, "shophome.js:54 function"},
{(const void*)w6325, "shophome.js:110 function"},
{(const void*)w6366, "shopshed.js:136 at"},
{(const void*)w6412, "shopshed.js:201 fx"},
{(const void*)w6695, "shopdeal.js:100 function"},
{(const void*)w6699, "shopdeal.js:112 function"},
{(const void*)w6726, "shopbig.js:34 function"},
{(const void*)f6791, "careerfield.js:11 starters"},
{(const void*)w6863, "main.js:530 function"},
{(const void*)w6933, "clocks.js:1 chief"},
{(const void*)w6994, "draw.js:121 constructor"},
{(const void*)w7019, "draw.js:192 nitrous"},
{(const void*)w7066, "draw.js:254 function"},
{(const void*)w7125, "draw.js:352 set"},
{(const void*)w7127, "draw.js:352 function"},
{(const void*)w7235, "dials2.js:221 function"},
{(const void*)w7353, "dials.js:32 snail"},
{(const void*)w7383, "dials.js:86 function"},
{(const void*)w7393, "dials.js:98 hand"},
{(const void*)w7530, "dials.js:381 cell"},
{(const void*)w7552, "dials.js:408 live"},
{(const void*)w7574, "dials.js:427 X"},
{(const void*)w7623, "dials.js:526 function"},
{(const void*)w7673, "clocks.js:27 M"},
{(const void*)w7678, "clocks.js:37 num"},
{(const void*)f7708, "clocks.js:155 a2"},
{(const void*)w7722, "clocks.js:215 function"},
{(const void*)w7730, "clocks.js:217 function"},
{(const void*)w7733, "clocks.js:221 under"},
{(const void*)w7908, "motion.js:48 step"},
{(const void*)w7922, "motion.js:107 fields"},
{(const void*)w8102, "traffic.js:93 over"},
{(const void*)w8279, "traffic.js:426 lamps"},
{(const void*)w8388, "traffic.js:615 first"},
{(const void*)w8451, "eight.js:13 function"},
{(const void*)w8460, "eight.js:58 front"},
{(const void*)w8693, "young.js:7 curve"},
{(const void*)w8751, "young.js:406 front"},
{(const void*)w8812, "bikes.js:97 function"},
{(const void*)w9021, "cars3.js:214 draw"},
{(const void*)w9068, "cars2.js:182 function"},
{(const void*)w9185, "hoods.js:95 draw"},
{(const void*)w9231, "room.js:39 ground"},
{(const void*)w9243, "room.js:52 sh4"},
{(const void*)w9261, "young.js:15 door"},
{(const void*)w9270, "street.js:3 crank2"},
{(const void*)w9283, "eight.js:8 also"},
{(const void*)w9377, "peoples.js:21 ma"},
{(const void*)w9394, "built.js:11 lookOf"},
{(const void*)w9514, "puff.js:3 make3"},
{(const void*)w9573, "waterface.js:5 winter"},
{(const void*)w9631, "germanyview.js:130 dykewalk"},
{(const void*)w9778, "germanystation.js:14 word"},
{(const void*)w9782, "germanystation.js:20 function"},
{(const void*)w9805, "germanystation.js:70 shop"},
{(const void*)w9879, "alpsview.js:80 function"},
{(const void*)w9947, "window.js:6 function"},
{(const void*)w10063, "germanyland.js:45 stacks"},
{(const void*)w10086, "germanyland.js:69 has"},
{(const void*)f10420, "roadfast.js:76 far8"},
{(const void*)w10436, "roadclose.js:11 rnd"},
{(const void*)w10454, "roadclose.js:55 function"},
{(const void*)w10483, "roadsolid.js:39 stop"},
{(const void*)w10525, "roadroom.js:67 claim"},
{(const void*)w10574, "roadhand.js:112 waits"},
{(const void*)w10619, "roadpast.js:41 step"},
{(const void*)w10635, "roadcount.js:19 at5"},
{(const void*)w10663, "traffic.js:53 fits"},
{(const void*)w10736, "roadlamps.js:14 whiteAt"},
{(const void*)w10774, "roadage.js:78 function"},
{(const void*)f10783, "roadage.js:88 area6"}, {(const void*)w10783, "roadage.js:88 area6"},
{(const void*)w10824, "roadage.js:148 bite"},
{(const void*)w10838, "roadage.js:166 gaps"},
{(const void*)w10950, "figure.js:103 catch"},
{(const void*)w10967, "figure.js:120 ride"},
{(const void*)w10968, "figure.js:121 jump"},
{(const void*)w11000, "fauna.js:110 STRIDE"},
{(const void*)f11216, "stationkinds.js:151 at19"},
{(const void*)g11367, "stationplays.js:78 function"}, {(const void*)w11367, "stationplays.js:78 function"},
{(const void*)w11499, "stationlife.js:88 enter"},
{(const void*)w11554, "stationlife.js:151 stories"},
{(const void*)w11724, "africabeasts.js:8 net"},
{(const void*)w11789, "shopthings.js:1 can"},
{(const void*)w11898, "cloudpaint.js:201 nlc"},
{(const void*)w11954, "weather.js:73 then"},
{(const void*)w11975, "weather.js:132 floor"},
{(const void*)w12049, "wild.js:88 function"},
{(const void*)w12057, "wild.js:98 snowman"},
{(const void*)w12170, "shopthings.js:30 e"},
{(const void*)w12233, "shopthings.js:120 hubclock"},
{(const void*)w12251, "shopthings.js:135 function"},
{(const void*)w12269, "shopwrecks.js:9 spud"},
{(const void*)w12325, "cropforms.js:5 pole"},
{(const void*)w12355, "roaddust.js:30 put7"},
{(const void*)w12454, "roadview.js:70 firm"},
{(const void*)w12460, "roadview.js:83 function"},
{(const void*)w12474, "roadview.js:126 scale"},
{(const void*)w12535, "alpssights.js:29 villa"},
{(const void*)w12604, "alpsvillage.js:18 ropeOf"},
{(const void*)w12638, "alpsvillage.js:83 open2"},
{(const void*)w12645, "alpsland.js:9 crag"},
{(const void*)w12737, "alpslittles.js:25 function"},
{(const void*)w12884, "nevadaview.js:209 function"},
{(const void*)w12910, "nevadaview.js:254 straight2"},
{(const void*)w12912, "nevadaview.js:257 rider4"},
{(const void*)w13032, "nevadaland.js:124 function"},
{(const void*)w13063, "nevadaregions.js:14 function"},
{(const void*)w13120, "nevadasights.js:22 fighter"},
{(const void*)f13440, "nevadacity.js:65 arc2"},
{(const void*)f13460, "nevadacity.js:110 h4"},
{(const void*)w13465, "nevadacity.js:121 rafts"},
{(const void*)w13528, "africaplants.js:35 umbrella"},
{(const void*)w13538, "africaplants.js:35 function"},
{(const void*)w13577, "africalittles.js:23 shade6"},
{(const void*)w13597, "africalittles.js:39 baboons"},
{(const void*)w13663, "africalittles.js:92 photo"},
{(const void*)f13812, "africamarket.js:12 hand7"},
{(const void*)w13817, "africamarket.js:17 cloth"},
{(const void*)w13827, "africamarket.js:23 function"},
{(const void*)w13960, "asiaview.js:220 function"},
{(const void*)w13990, "asiaview.js:302 express"},
{(const void*)w14131, "asiaplaces.js:191 greattemple"},
{(const void*)w14375, "africa.js:169 snowline"},
{(const void*)f14562, "floridaview.js:153 wave2"},
{(const void*)w14614, "floridaview.js:213 function"},
{(const void*)w14627, "floridaview.js:233 beachcart"},
{(const void*)w14696, "floridaview.js:353 roof"},
{(const void*)w14717, "floridaplaces.js:29 function"},
{(const void*)w14800, "floridaplaces.js:209 function"},
{(const void*)w14932, "florida.js:36 function"},
{(const void*)w15037, "moonstamp.js:29 green"},
{(const void*)w15047, "moonstamp.js:54 function"},
{(const void*)w15072, "moonstamp.js:80 basalt"},
{(const void*)w15085, "moontown.js:16 function"},
{(const void*)w15272, "moonlockview.js:27 racks"},
{(const void*)w15335, "moonstation.js:6 pickOf2"},
{(const void*)f15357, "moonstation.js:72 mat5"}, {(const void*)w15357, "moonstation.js:72 mat5"},
{(const void*)w15514, "japankit.js:93 crown2"},
{(const void*)w15633, "japanplaces.js:18 grove"},
{(const void*)f15636, "japanplaces.js:23 low9"}, {(const void*)w15636, "japanplaces.js:23 low9"},
{(const void*)w15748, "japanlittles.js:52 jizo"},
{(const void*)w15881, "japan.js:4 day16"},
{(const void*)w15887, "japan.js:5 during"},
{(const void*)w15905, "japan.js:30 softly2"},
{(const void*)w15979, "stamps.js:22 function"},
{(const void*)w16040, "earth.js:13 warm12"},
{(const void*)w16047, "earth.js:36 spread2"},
{(const void*)w16056, "earth.js:111 steep2"},
{(const void*)w16112, "roofs.js:68 function"},
{(const void*)w16139, "roofs.js:127 function"},
{(const void*)w16244, "sites.js:54 stall"},
{(const void*)w16301, "sites.js:135 cones"},
{(const void*)w16471, "moon.js:26 function"},
{(const void*)w16494, "moon.js:53 function"},
{(const void*)f16567, "moon.js:120 Q6"},
{(const void*)w16642, "moon.js:158 function"},
{(const void*)w16690, "moon.js:190 function"},
{(const void*)w16792, "meet.js:1 canopy"},
{(const void*)w16802, "meet.js:1 steam"},
{(const void*)w16813, "lineup.js:34 step"},
{(const void*)w16991, "scene.js:186 function"},
{(const void*)w17034, "scene.js:219 function"},
{(const void*)w17085, "scene.js:266 R03"},
{(const void*)w17126, "scene.js:300 function"},
{(const void*)f17127, "scene.js:300 P15"},
{(const void*)f17220, "scene.js:435 wall6"},
{(const void*)w17337, "out.js:6 function"},
{(const void*)w17374, "out.js:45 function"},
{(const void*)w17418, "maker.js:39 skyJob"},
{(const void*)w17432, "mirror.js:19 car"},
{(const void*)w17437, "mirror.js:23 clear"},
{(const void*)w17449, "rules.js:40 function"},
{(const void*)w17478, "herd.js:37 function"},
{(const void*)w17491, "moonview.js:18 function"},
{(const void*)w17492, "moonview.js:18 function"},
{(const void*)w17515, "moonview.js:72 function"},
{(const void*)w17545, "yard.js:22 round"},
{(const void*)w17583, "others.js:19 function"},
{(const void*)w17780, "cab.js:23 function"},
{(const void*)w17823, "glass.js:7 function"},
{(const void*)f18033, "scene.js:609 thick"},
{(const void*)w18105, "ride.js:6 clamp21"},
{(const void*)w18140, "ride.js:76 function"},
{(const void*)w18197, "carbook.js:16 long"},
{(const void*)w18203, "order.js:4 function"},
{(const void*)w18231, "profile.js:15 add"},
{(const void*)w18239, "names.js:4 clean2"},
{(const void*)w18302, "ground.js:37 function"},
{(const void*)w18335, "link.js:22 ready"},
{(const void*)w18464, "evening.js:51 hour"},
{(const void*)w18506, "crowd.js:99 again"},
{(const void*)w18527, "crowd.js:179 function"},
{(const void*)w18542, "crowd.js:227 function"},
{(const void*)w18546, "crowd.js:231 function"},
{(const void*)w18605, "surroundlife.js:15 function"},
{(const void*)w18676, "surroundlife.js:89 function"},
{(const void*)w18718, "surroundlife.js:133 function"},
{(const void*)w18968, "surround.js:173 i_"},
{(const void*)w19043, "surround.js:288 function"},
{(const void*)f19153, "station.js:225 make6"},
{(const void*)g19180, "radio.js:47 play"}, {(const void*)w19180, "radio.js:47 play"},
{(const void*)w19289, "announcer.js:117 function"},
{(const void*)w19298, "announcer.js:128 function"},
{(const void*)f19411, "venue.js:76 PX"}, {(const void*)w19411, "venue.js:76 PX"},
{(const void*)w19434, "venue.js:119 part"},
{(const void*)f19467, "venue.js:156 X"},
{(const void*)w19521, "board.js:63 bar2"},
{(const void*)w19555, "roaddock.js:55 drift"},
{(const void*)w19718, "tour.js:115 reach"},
{(const void*)w19827, "jpg.js:50 step"},
{(const void*)w19919, "pad.js:59 function"},
{(const void*)w20055, "story.js:75 lines"},
{(const void*)w20113, "story.js:180 none"},
{(const void*)w20130, "story.js:220 ask"},
{(const void*)w20167, "story.js:275 tease"},
{(const void*)w20254, "story.js:422 ask"},
{(const void*)w20623, "career.js:571 function"},
{(const void*)w20665, "career.js:620 function"},
{(const void*)w20688, "career.js:643 fits"},
{(const void*)w20697, "career.js:652 weekText"},
{(const void*)w20845, "career.js:1024 function"},
{(const void*)w20897, "career.js:1055 function"},
{(const void*)w20903, "career.js:1056 function"},
{(const void*)w20955, "careerrun.js:51 to"},
{(const void*)w20959, "careerrun.js:62 asks"},
{(const void*)w21007, "shopyard.js:4 function"},
{(const void*)w21015, "shoprudy.js:61 function"},
{(const void*)w21061, "shopcar.js:8 draw"},
{(const void*)w21119, "shopway.js:18 function"},
{(const void*)w21188, "shopollie.js:34 folds"},
{(const void*)w21202, "shopollie.js:79 function"},
{(const void*)w21208, "shopollie.js:84 function"},
{(const void*)w21358, "shopdrive.js:1 LOW"},
{(const void*)w21489, "shophome.js:103 state3"},
{(const void*)w21516, "shophome.js:135 function"},
{(const void*)w21577, "shopshed.js:54 function"},
{(const void*)w21581, "shopshed.js:55 state"},
{(const void*)w21591, "shopshed.js:66 key"},
{(const void*)w21592, "shopshed.js:66 state"},
{(const void*)w21640, "shopshed.js:114 fell"},
{(const void*)w21758, "shoplife.js:28 function"},
{(const void*)w21905, "shopsound.js:37 function"},
{(const void*)w21928, "shop.js:22 function"},
{(const void*)w22067, "shopview.js:44 function"},
{(const void*)w22092, "shopdeal.js:43 function"},
{(const void*)w22163, "shopfilm.js:26 engine"},
{(const void*)f22209, "firstplaces.js:22 tyre3"},
{(const void*)w22252, "firstplaces.js:113 function"},
{(const void*)w22446, "tin.js:84 line"},
{(const void*)w22573, "weekcard.js:94 function"},
{(const void*)w22755, "storynear.js:102 function"},
{(const void*)w22785, "storyart.js:43 window_2"},
{(const void*)w22908, "storyart.js:124 over"},
{(const void*)w22919, "storyart.js:131 function"},
{(const void*)w22927, "storyart.js:133 linenight"},
{(const void*)w23065, "storyart.js:201 ninety4"},
{(const void*)w23112, "storyart.js:217 tick"},
{(const void*)w23118, "storyart.js:219 twohold"},
{(const void*)w23127, "storyart.js:222 function"},
{(const void*)w23243, "roadpages.js:40 way"},
{(const void*)w23246, "roadpages.js:45 who"},
{(const void*)w23361, "roadcards.js:103 function"},
{(const void*)w23480, "careerview.js:161 hint"},
{(const void*)w23529, "careerview.js:211 function"},
{(const void*)w23584, "careerview.js:268 function"},
{(const void*)w23728, "main.js:274 handUp"},
{(const void*)w23766, "main.js:302 burnable"},
{(const void*)w23783, "main.js:311 bDown"},
{(const void*)w23957, "main.js:461 function"},
{(const void*)w23973, "main.js:474 sky"},
{(const void*)w24093, "main.js:563 raceBits"},
{(const void*)w24127, "main.js:609 things20"},
{(const void*)w24173, "main.js:638 function"},
{(const void*)w24233, "main.js:820 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
