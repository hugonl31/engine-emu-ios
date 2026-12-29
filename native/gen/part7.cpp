#include "game.hpp"
// apart 7451
Value f25(Value l_6628) { Globals& G = *now_; 
(void)({ const Value t232 = l_6628; ({ const Value t233[] = {Value(function(w26, "", 2, {}, 2))}; invoke(t232, NM(21), SITE(189), t233, uint32_t(1)); }); });
for (Walk t234(l_6628); t234.next();) { Value p_6631 = t234.now();
(void)({ const Value t235 = get(p_6631, NM(88), SITE(190)); set(p_6631, NM(89), t235, SITE(191)); t235; });
}
{ double k_6632 = 0.0;
for (; (k_6632 < 3.0); (k_6632 = (k_6632 + 1.0))) {
{ double i_6633 = 0.0;
for (; ({ double t238 = i_6633; less(Value(t238), lengthOf(l_6628, SITE(192)), 0); }); (i_6633 = (i_6633 + 1.0))) {
{ double j_6634 = (i_6633 + 1.0);
for (; (({ double t240 = j_6634; less(Value(t240), lengthOf(l_6628, SITE(193)), 0); }) && ({ double t242 = ({ Value t241 = get(element(l_6628, j_6634), NM(90), SITE(194)); (num(t241) - num(get(element(l_6628, i_6633), NM(90), SITE(195)))); }); (t242 < G.SOON_223); })); (j_6634 = (j_6634 + 1.0))) {
{
Value p_6635 = element(l_6628, i_6633); Value q2_6636 = element(l_6628, j_6634);
if ((({ Value t243 = get(p_6635, NM(91), SITE(196)); !equal(t243, get(q2_6636, NM(91), SITE(197))); }) || ({ double t244 = std::floor(num(get(p_6635, NM(92), SITE(198)))); (t244 == std::floor(num(get(q2_6636, NM(92), SITE(199))))); }))) {
continue;
}
double e_6637 = ({ Value t245 = get(q2_6636, NM(89), SITE(200)); (num(t245) - num(get(p_6635, NM(89), SITE(201)))); }); double g_6638 = ((std::fabs(e_6637) > 0.000001) ? Jsign(e_6637) : (({ Value t246 = get(p_6635, NM(92), SITE(202)); less(t246, get(q2_6636, NM(92), SITE(203)), 0); }) ? 1.0 : (-1.0))); double d_6639 = (({ Value t247 = get(q2_6636, NM(88), SITE(204)); (num(t247) - num(get(p_6635, NM(88), SITE(205)))); }) * g_6638); double need3_6640 = ({ double t251 = G.ROOM_222; (t251 * num(({ const Value t248[] = {Value(({ double t250 = G.SOON_223; (t250 - std::fabs(({ Value t249 = get(q2_6636, NM(90), SITE(206)); (num(t249) - num(get(p_6635, NM(90), SITE(207)))); }))); })), Value(0.0), Value((G.SOON_223 - 0.6))}; call(G.ease_28, undefined, t248, uint32_t(3)); }))); });
if ((d_6639 >= need3_6640)) {
continue;
}
double m3_6641 = ((need3_6640 - d_6639) * g_6638); double a2_6642 = (({ Value t253 = get(p_6635, NM(93), SITE(209)); equal(t253, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t252 = get(q2_6636, NM(93), SITE(208)); equal(t252, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t254 = p_6635; const Value t256 = get(t254, NM(88), SITE(210)); const double t257 = (num(t256) - (m3_6641 * a2_6642)); set(t254, NM(88), Value(t257), SITE(211)); t257; });
(void)({ const Value t258 = p_6635; const Value t260 = get(t258, NM(94), SITE(212)); const double t261 = (num(t260) - ((num(get(p_6635, NM(91), SITE(213))) * m3_6641) * a2_6642)); set(t258, NM(94), Value(t261), SITE(214)); t261; });
(void)({ const Value t262 = q2_6636; const Value t264 = get(t262, NM(88), SITE(215)); const Value t265 = add(t264, Value((m3_6641 * (1.0 - a2_6642)))); set(t262, NM(88), t265, SITE(216)); t265; });
(void)({ const Value t266 = q2_6636; const Value t268 = get(t266, NM(94), SITE(217)); const Value t269 = add(t268, Value(((num(get(q2_6636, NM(91), SITE(218))) * m3_6641) * (1.0 - a2_6642)))); set(t266, NM(94), t269, SITE(219)); t269; });
}
} }
} }
} }
return l_6628;
}
// stream 7669
Value f47(Value time_6790, double rate_6791, double j_6792, Value n3_6793, Value off3_6794) { Globals& G = *now_; if (missing(off3_6794)) off3_6794 = Value(0.0); 
double p_6795 = (num(time_6790) * rate_6791); double A3_6796 = Jmin((0.42 / num(n3_6793)), 0.15); double q2_6797 = ((j_6792 * 1.71) + (num(off3_6794) * 5.3));
return ({ const Value t440[] = {add(add(Value((p_6795 + (j_6792 / num(n3_6793)))), off3_6794), Value((A3_6796 * ((0.6 * std::sin(((p_6795 * 3.9) + (q2_6797 * 2.3)))) + (0.4 * std::sin((((p_6795 * 2.3) + (q2_6797 * 4.1)) + 1.0)))))))}; call(G.frac_233, undefined, t440, uint32_t(1)); });
}
// done 9036
Value f135() { Globals& G = *now_; 
if (!truthy(G.c_289)) {
return Value(0.0);
}
if (equal(get(G.c_289, NM(286), SITE(1054)), Value(true))) {
{
(void)(G.n_296 = ({ const Value t1572 = global(NM(290), SITE(1055)); ({ const Value t1573[] = {G.c_289}; invoke(t1572, NM(65), SITE(1056), t1573, uint32_t(1)); }); }));
(void)(G.c_289 = null);
return G.n_296;
}
}
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
for (Walk t1574(G.NAMES_288); t1574.next();) { Value k_7519 = t1574.now();
(void)eraseAt(G.c_289, k_7519);
}
(void)(G.c_289 = null);
return G.n_296;
}
// at14 9282
Value f139(Value o_7547, double a2_7548, Value view10_7541, Value box10_7538, double w_7543, Value f3_7540, Value K_7534, Value here3_7536) { Globals& G = *now_; 
double d_7549 = (num(get(o_7547, NM(301), SITE(1089))) - num(view10_7541));
(void)(d_7549 = ({ double t1610 = d_7549; (t1610 - ({ double t1609 = G.TAU8_331; (t1609 * Jround(({ double t1608 = d_7549; (t1608 / G.TAU8_331); }))); })); }));
return listed({({ Value t1615 = add(get(box10_7538, NM(0), SITE(1090)), Value((w_7543 / 2.0))); add(t1615, Value((num(f3_7540) * (truthy(({ Value t1613; t1613 = ({ const Value t1614 = get(K_7534, NM(103), SITE(1091)); if (t1614.none()) goto L1612; get(t1614, NM(40), SITE(1092)); }); L1612: t1613; })) ? d_7549 : std::tan(num(({ const Value t1611[] = {Value(d_7549), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t1611, uint32_t(3)); }))))))); }), Value(({ double t1617 = (a2_7548 * (1.0 - num(({ const Value t1616[] = {Value(std::fabs(d_7549)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t1616, uint32_t(3)); })))); (t1617 * (1.0 - (num(get(here3_7536, NM(171), SITE(1093))) * 0.9))); }))});
}
// H6 12870
Value f219(Value X_8309, Value world_8295) { 
return ({ const Value t3265 = world_8295; ({ const Value t3266[] = {X_8309}; invoke(t3265, NM(344), SITE(2143), t3266, uint32_t(1)); }); });
}
// function 17269
Value w316(const Call& c) { (void)c;     Value z_8996 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_8996, 0.0)))), element(z_8996, 2.0)});
}
// function 17824
Value w425(const Call& c) { Globals& G = *now_; (void)c;   const double id_9449 = num(c.fn->held_()[0]); const Value c2_9442 = c.fn->held_()[1]; const Value T4_9446 = c.fn->held_()[2]; const Value look7_9448 = c.fn->held_()[3];  Value p_9454 = c[0]; Value i_9455 = c[1]; 
if (less(({ const Value t5390[] = {Value(id_9449), Value(56.0), i_9455}; call(G.hash_29, undefined, t5390, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5392 = element(p_9454, 0.0); Value t5393 = element(p_9454, 1.0); Value t5394 = add(Value((id_9449 * 7.0)), i_9455); f423(c2_9442, T4_9446, t5392, t5393, t5394, look7_9448, made(SHAPE(69), {({ const Value t5391 = element(p_9454, 2.0); !t5391.none() ? t5391 : Value(2.0); })})); });
}
return undefined;
}
// ink 18162
Value f443(Value p_9583, Value f3_9584, double W8_9585, double A3_9586, Value c2_9557, Value al_9574, double w_9572) { if (missing(W8_9585)) W8_9585 = 1.0; if (missing(A3_9586)) A3_9586 = 1.0; 
if (!truthy(p_9583)) {
return undefined;
}
if (truthy(f3_9584)) {
{
(void)({ const Value t5773 = f3_9584; set(c2_9557, NM(49), t5773, SITE(3825)); t5773; });
(void)({ const Value t5774 = c2_9557; ({ const Value t5775[] = {p_9583}; invoke(t5774, NM(143), SITE(3826), t5775, uint32_t(1)); }); });
}
}
if (truthy(W8_9585)) {
{
(void)({ const double t5776 = (num(al_9574) * A3_9586); set(c2_9557, NM(163), Value(t5776), SITE(3827)); t5776; });
(void)({ const double t5777 = (w_9572 * W8_9585); set(c2_9557, NM(144), Value(t5777), SITE(3828)); t5777; });
(void)({ const Value t5778 = c2_9557; ({ const Value t5779[] = {p_9583}; invoke(t5778, NM(145), SITE(3829), t5779, uint32_t(1)); }); });
(void)({ const Value t5780 = al_9574; set(c2_9557, NM(163), t5780, SITE(3830)); t5780; });
}
}
return undefined;
}
// at14 22167
double f485(double u_10026, Value e_10001, Value f3_10002, Value Z6_10000) { 
return ({ double t6749 = (num(e_10001) * num(f3_10002)); (t6749 * ({ double t6748 = (1.0 / num(add(Z6_10000, Value(u_10026)))); (t6748 - (1.0 / num(Z6_10000))); })); });
}
// sticks 22998
Value w555(const Call& c) { (void)c;   const Value L2_10193 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
const Value t7481 = listOf(L2_10193); Value a2_10237 = element(t7481, 0.0); Value b_10238 = element(t7481, 1.0);
(void)({ Value t7483 = listed({listed({Value((num(x_10205) - 0.02)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.1)), Value(0.02)})}); f516(t7483, 0.024, ({ const Value t7482[] = {TX(368)}; call(tint4_10197, undefined, t7482, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7485 = listed({listed({Value((num(a2_10237) - 0.02)), add(b_10238, Value(0.06))}), listed({add(a2_10237, Value(0.08)), Value(0.02)})}); f516(t7485, 0.024, ({ const Value t7484[] = {TX(368)}; call(tint4_10197, undefined, t7484, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// drum 23159
Value w597(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1];   
return ({ const Value t7679[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t7680[] = {TX(74)}; call(tint4_10197, undefined, t7680, uint32_t(1)); })}; call(area5_10200, undefined, t7679, uint32_t(2)); });
}
// function 27190
Value w743(const Call& c) { (void)c;     Value v_11483 = c[0]; 
return Value((num(v_11483) * 0.8));
}
// function 27522
Value w787(const Call& c) { (void)c;   const Value look7_11702 = c.fn->held_()[0]; const Value own8_11703 = c.fn->held_()[1]; const Value K_11687 = c.fn->held_()[2]; const Value i_11688 = c.fn->held_()[3]; const Value B12_11717 = c.fn->held_()[4]; const Value T4_11705 = c.fn->held_()[5]; const Value box10_11701 = c.fn->held_()[6];   
return ({ const Value t12491 = ({ const Value t12490 = get(look7_11702, NM(217), SITE(7996)); truthy(t12490) ? t12490 : get(own8_11703, NM(217), SITE(7997)); }); ({ const Value t12492[] = {K_11687, i_11688, B12_11717, T4_11705, box10_11701}; call(t12491, undefined, t12492, uint32_t(5)); }); });
}
// warm14 28182
Value f813(Value a2_11864, Value css11_11829, Value n3_11840) { if (missing(a2_11864)) a2_11864 = Value(1.0); 
return ({ const Value t12837[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_11840))) * num(a2_11864)))}; call(css11_11829, undefined, t12837, uint32_t(2)); });
}
Value w813(const Call& c) { (void)c; const Value css11_11829 = c.fn->held_()[0]; const Value n3_11840 = c.fn->held_()[1]; return Value(f813(c[0], css11_11829, n3_11840)); }
// function 28846
static Sleeper g878(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12115 = c[0]; 
Value v_12116 = (co_await Each{({ const Value t13858 = S37_12115; ({ const Value t13859[] = {made(SHAPE(186), {TX(922), TX(936), Value((num(({ const Value t13860 = get(get(S37_12115, NM(909), SITE(8792)), NM(839), SITE(8793)); !t13860.none() ? t13860 : Value(0.0); })) - 5.0)), TX(937), TX(938)})}; invoke(t13858, NM(910), SITE(8794), t13859, uint32_t(1)); }); })});
if (!truthy(v_12116)) {
co_return undefined;
}
(void)({ const Value t13861 = S37_12115; ({ const Value t13862[] = {TX(939), Value((-14.0)), v_12116}; invoke(t13861, NM(882), SITE(8795), t13862, uint32_t(3)); }); });
Value l_12117 = ({ const Value t13863[] = {S37_12115, listed({TX(934), TX(711), TX(934), TX(876)}), ({ const Value t13864 = S37_12115; ({ const Value t13865[] = {Value(3.0), Value(4.0)}; invoke(t13864, NM(899), SITE(8796), t13865, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_968, undefined, t13863, uint32_t(5)); });
(void)(co_await Each{({ const Value t13866 = S37_12115; ({ Arr* t13867 = array(1); spread(t13867, ({ const Value t13868 = l_12117; ({ const Value t13869[] = {Value(function(w879, "", 2, {v_12116, S37_12115}, 2))}; invoke(t13868, NM(41), SITE(8797), t13869, uint32_t(1)); }); })); const Value t13867r = invoke(t13866, NM(240), SITE(8798), t13867->a, uint32_t(t13867->n)); keep(t13867); t13867r; }); })});
(void)({ const Value t13870 = l_12117; ({ const Value t13871[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t13870, NM(12), SITE(8799), t13871, uint32_t(1)); }); });
for (Walk t13872(l_12117); t13872.next();) { Value a2_12121 = t13872.now();
{
(void)(co_await Each{({ const Value t13873 = a2_12121; ({ const Value t13874[] = {({ const Value t13875 = S37_12115; ({ const Value t13876[] = {TX(940), TX(459), TX(50)}; invoke(t13875, NM(899), SITE(8800), t13876, uint32_t(3)); }); }), ({ const Value t13877 = S37_12115; ({ const Value t13878[] = {Value(2.0), Value(3.0)}; invoke(t13877, NM(97), SITE(8801), t13878, uint32_t(2)); }); })}; invoke(t13873, NM(902), SITE(8802), t13874, uint32_t(2)); }); })});
(void)({ const Value t13879 = S37_12115; ({ const Value t13880[] = {TX(941), Value((-24.0)), a2_12121}; invoke(t13879, NM(882), SITE(8803), t13880, uint32_t(3)); }); });
(void)({ const Value t13881 = TX(536); set(a2_12121, NM(10), t13881, SITE(8804)); t13881; });
(void)({ const Value t13884 = ({ const Value t13882 = S37_12115; ({ const Value t13883[] = {TX(340), TX(942), TX(943), TX(944)}; invoke(t13882, NM(899), SITE(8805), t13883, uint32_t(4)); }); }); set(a2_12121, NM(131), t13884, SITE(8806)); t13884; });
(void)({ const Value t13885 = S37_12115; ({ const Value t13886[] = {({ const Value t13887 = Value(function(w881, "", 0, {a2_12121, S37_12115}, 0)); call(t13887, undefined, nullptr, uint32_t(0)); })}; invoke(t13885, NM(291), SITE(8807), t13886, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13888 = S37_12115; ({ const Value t13889[] = {Value(function(w882, "", 0, {S37_12115}, 2)), Value(40.0)}; invoke(t13888, NM(915), SITE(8808), t13889, uint32_t(2)); }); })});
(void)({ const Value t13890 = v_12116; invoke(t13890, NM(912), SITE(8809), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13891 = S37_12115; ({ const Value t13892[] = {Value(1.0)}; invoke(t13891, NM(835), SITE(8810), t13892, uint32_t(1)); }); })});
(void)({ const Value t13893 = v_12116; invoke(t13893, NM(913), SITE(8811), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28889
static Sleeper g890(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12133 = c[0]; 
Value l_12134 = ({ const Value t13960[] = {S37_12133, Value(function(w891, "", 1, {}, 2)), Value(2.0)}; call(G.group_968, undefined, t13960, uint32_t(3)); });
(void)(co_await Each{({ const Value t13961 = S37_12133; ({ Arr* t13962 = array(1); spread(t13962, ({ const Value t13963 = l_12134; ({ const Value t13964[] = {Value(function(w892, "", 2, {S37_12133}, 2))}; invoke(t13963, NM(41), SITE(8857), t13964, uint32_t(1)); }); })); const Value t13962r = invoke(t13961, NM(240), SITE(8858), t13962->a, uint32_t(t13962->n)); keep(t13962); t13962r; }); })});
(void)(co_await Each{({ const Value t13965 = element(l_12134, 0.0); ({ const Value t13966[] = {TX(950), Value(5.0), made(SHAPE(98), {TX(950)})}; invoke(t13965, NM(902), SITE(8859), t13966, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13967 = element(l_12134, 1.0); ({ const Value t13968[] = {TX(459), Value(3.0)}; invoke(t13967, NM(902), SITE(8860), t13968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13969 = S37_12133; ({ Arr* t13970 = array(1); spread(t13970, ({ const Value t13971 = l_12134; ({ const Value t13972[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13971, NM(41), SITE(8861), t13972, uint32_t(1)); }); })); const Value t13970r = invoke(t13969, NM(240), SITE(8862), t13970->a, uint32_t(t13970->n)); keep(t13970); t13970r; }); })});
(void)(co_await Each{({ const Value t13973 = S37_12133; ({ Arr* t13974 = array(1); spread(t13974, ({ const Value t13975 = l_12134; ({ const Value t13976[] = {Value(function(w894, "", 1, {}, 2))}; invoke(t13975, NM(41), SITE(8863), t13976, uint32_t(1)); }); })); const Value t13974r = invoke(t13973, NM(240), SITE(8864), t13974->a, uint32_t(t13974->n)); keep(t13974); t13974r; }); })});
(void)(co_await Each{({ const Value t13977 = S37_12133; ({ Arr* t13978 = array(1); spread(t13978, ({ const Value t13979 = l_12134; ({ const Value t13980[] = {Value(function(w895, "", 1, {}, 2))}; invoke(t13979, NM(41), SITE(8865), t13980, uint32_t(1)); }); })); const Value t13978r = invoke(t13977, NM(240), SITE(8866), t13978->a, uint32_t(t13978->n)); keep(t13978); t13978r; }); })});
co_return undefined;
}
Value w890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29615
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12390 = c.fn->held_()[0]; const Value v_12387 = c.fn->held_()[1]; Box* i_12389 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12386 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15551 = a2_12390; ({ const Value t15552[] = {Value(({ double t15553 = (num(get(v_12387, NM(0), SITE(9962))) - 2.6); (t15553 + (num(i_12389->v) * 1.05)); })), Value((num(get(v_12387, NM(91), SITE(9963))) - 0.1))}; invoke(t15551, NM(898), SITE(9964), t15552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15554 = a2_12390; ({ const Value t15555[] = {({ const Value t15556 = S37_12386; ({ const Value t15557[] = {TX(720), TX(1044), TX(49), TX(48)}; invoke(t15556, NM(899), SITE(9965), t15557, uint32_t(4)); }); }), ({ const Value t15558 = S37_12386; ({ const Value t15559[] = {Value(6.0), Value(10.0)}; invoke(t15558, NM(97), SITE(9966), t15559, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15554, NM(902), SITE(9967), t15555, uint32_t(3)); }); })});
if ((Jmod(num(i_12389->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15560 = a2_12390; ({ const Value t15561[] = {({ const Value t15562 = S37_12386; ({ const Value t15563[] = {Value(6.0), Value(10.0)}; invoke(t15562, NM(97), SITE(9968), t15563, uint32_t(2)); }); })}; invoke(t15560, NM(337), SITE(9969), t15561, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15564[] = {S37_12386, a2_12390, ({ const Value t15565 = S37_12386; ({ const Value t15566[] = {Value(4.0), Value(9.0)}; invoke(t15565, NM(97), SITE(9970), t15566, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t15564, uint32_t(3)); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29665
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12040 = c.fn->held_()[0]; Value S37_12405 = c[0]; 
Value a2_12406 = ({ const Value t15627 = S37_12405; ({ const Value t15628[] = {({ const Value t15629 = S37_12405; ({ const Value t15630[] = {TX(669), ({ Obj* t15631 = object(2); copyInto(t15631, CREW_12040); t15631->put(NM(634), ({ 0.0; undefined; })); Value{t15631}; })}; invoke(t15629, NM(889), SITE(10018), t15630, uint32_t(2)); }); }), TX(677)}; invoke(t15627, NM(900), SITE(10019), t15628, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15632 = a2_12406; ({ const Value t15633[] = {get(S37_12405, NM(0), SITE(10020)), get(S37_12405, NM(88), SITE(10021)), made(SHAPE(185), {Value(true)})}; invoke(t15632, NM(898), SITE(10022), t15633, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15634 = a2_12406; ({ const Value t15635[] = {TX(898), Value(1.7)}; invoke(t15634, NM(902), SITE(10023), t15635, uint32_t(2)); }); })});
(void)({ const Value t15636 = S37_12405; ({ const Value t15637[] = {TX(697), Value((-24.0)), a2_12406, Value(0.6)}; invoke(t15636, NM(882), SITE(10024), t15637, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15638 = a2_12406; ({ const Value t15639[] = {TX(682), ({ const Value t15640 = S37_12405; ({ const Value t15641[] = {Value(5.0), Value(8.0)}; invoke(t15640, NM(97), SITE(10025), t15641, uint32_t(2)); }); }), made(SHAPE(98), {TX(771)})}; invoke(t15638, NM(902), SITE(10026), t15639, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15642 = a2_12406; ({ const Value t15643[] = {TX(459), Value(1.6)}; invoke(t15642, NM(902), SITE(10027), t15643, uint32_t(2)); }); })});
if (truthy(({ const Value t15644 = S37_12405; ({ const Value t15645[] = {Value(0.5)}; invoke(t15644, NM(584), SITE(10028), t15645, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15646 = a2_12406; ({ const Value t15647[] = {TX(909), Value(3.0), made(SHAPE(98), {TX(683)})}; invoke(t15646, NM(902), SITE(10029), t15647, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t15648 = a2_12406; ({ const Value t15649[] = {TX(898), Value(1.7)}; invoke(t15648, NM(902), SITE(10030), t15649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15650 = a2_12406; ({ const Value t15651[] = {TX(898), Value(1.7)}; invoke(t15650, NM(902), SITE(10031), t15651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15652 = a2_12406; ({ const Value t15653[] = {TX(677), made(SHAPE(185), {Value(true)})}; invoke(t15652, NM(904), SITE(10032), t15653, uint32_t(2)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29946
Value w1070(const Call& c) { (void)c;     Value b_12500 = c[0]; 
return ({ const Value t16335 = b_12500; ({ const Value t16336[] = {TX(721), Value(2.5)}; invoke(t16335, NM(902), SITE(10433), t16336, uint32_t(2)); }); });
}
// function 30252
Value w1101(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value i_12587 = c[0]; 
return ({ const Value t17015 = S37_12583; ({ const Value t17016[] = {TX(1125), null, made(SHAPE(179), {Value(({ double t17017 = (num(element(get(S37_12583, NM(296), SITE(10919)), 0.0)) - 1.0); (t17017 - (num(i_12587) * 0.8)); })), Value((num(get(S37_12583, NM(88), SITE(10920))) - 0.06)), Value((truthy(i_12587) ? 0.75 : 1.0))})}; invoke(t17015, NM(901), SITE(10921), t17016, uint32_t(3)); }); });
}
// function 30303
Value w1115(const Call& c) { (void)c;   const Value R3_12603 = c.fn->held_()[0];  Value a2_12615 = c[0]; Value i_12616 = c[1]; 
(void)({ const Value t17235 = (truthy(i_12616) ? Value((-num(get(get(R3_12603, NM(584), SITE(11064)), NM(64), SITE(11065))))) : get(get(R3_12603, NM(584), SITE(11066)), NM(64), SITE(11067))); set(a2_12615, NM(96), t17235, SITE(11068)); t17235; });
(void)({ const Value t17237 = ({ const Value t17236 = (truthy(i_12616) ? TX(459) : TX(1130)); set(a2_12615, NM(438), t17236, SITE(11069)); t17236; }); set(a2_12615, NM(95), t17237, SITE(11070)); t17237; });
return undefined;
}
// function 30707
Value w1145(const Call& c) { (void)c;   const Value S37_12687 = c.fn->held_()[0];  Value b_12693 = c[0]; Value i_12694 = c[1]; 
return ({ const Value t17994 = b_12693; ({ const Value t17995[] = {Value(({ double t17996 = (num(get(S37_12687, NM(0), SITE(11601))) - 2.0); (t17996 + (num(i_12694) * 0.9)); })), get(b_12693, NM(88), SITE(11602)), made(SHAPE(175), {Value(2.2)})}; invoke(t17994, NM(898), SITE(11603), t17995, uint32_t(3)); }); });
}
// function 31753
static Sleeper g1273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12996 = c.fn->held_()[0]; const Value k_12997 = c.fn->held_()[1]; const Value l_13000 = c.fn->held_()[2];  
{ double i_13003 = 0.0;
for (; (i_13003 < 4.0); (i_13003 = (i_13003 + 1.0))) {
{
(void)(co_await Each{({ const Value t20067 = S37_12996; ({ const Value t20068[] = {({ const Value t20069 = S37_12996; ({ const Value t20070[] = {Value(4.0), Value(8.0)}; invoke(t20069, NM(97), SITE(12973), t20070, uint32_t(2)); }); })}; invoke(t20067, NM(835), SITE(12974), t20068, uint32_t(1)); }); })});
(void)({ const Value t20071 = S37_12996; ({ const Value t20072[] = {k_12997, Value((-18.0)), ({ const Value t20073 = S37_12996; ({ const Value t20074[] = {l_13000}; invoke(t20073, NM(899), SITE(12975), t20074, uint32_t(1)); }); })}; invoke(t20071, NM(882), SITE(12976), t20072, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33886
static Sleeper g1399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13405 = c[0]; 
const Value t22495 = listOf(({ const Value t22494[] = {S37_13405, TX(708), Value(2.0)}; call(G.group4_997, undefined, t22494, uint32_t(3)); })); Value a2_13406 = element(t22495, 0.0); Value b_13407 = element(t22495, 1.0);
(void)(co_await Each{({ const Value t22496 = S37_13405; ({ const Value t22497[] = {({ const Value t22498 = a2_13406; ({ const Value t22499[] = {Value((num(get(S37_13405, NM(0), SITE(14527))) - 1.2)), get(S37_13405, NM(88), SITE(14528))}; invoke(t22498, NM(898), SITE(14529), t22499, uint32_t(2)); }); }), ({ const Value t22500 = b_13407; ({ const Value t22501[] = {add(get(S37_13405, NM(0), SITE(14530)), Value(1.2)), get(S37_13405, NM(88), SITE(14531))}; invoke(t22500, NM(898), SITE(14532), t22501, uint32_t(2)); }); })}; invoke(t22496, NM(240), SITE(14533), t22497, uint32_t(2)); }); })});
(void)({ const double t22502 = 1.0; set(a2_13406, NM(96), Value(t22502), SITE(14534)); t22502; });
(void)({ const double t22503 = (-1.0); set(b_13407, NM(96), Value(t22503), SITE(14535)); t22503; });
Value q2_13408 = ({ const Value t22504 = S37_13405; ({ const Value t22505[] = {TX(935), add(get(a2_13406, NM(0), SITE(14536)), Value(0.3)), get(S37_13405, NM(88), SITE(14537)), made(SHAPE(241), {Value(1.0)})}; invoke(t22504, NM(907), SITE(14538), t22505, uint32_t(4)); }); });
Value from3_13409 = a2_13406; Value to_13410 = b_13407;
{ double i_13411 = 0.0;
for (; ({ double t22509 = i_13411; less(Value(t22509), ({ const Value t22507 = S37_13405; ({ const Value t22508[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22507, NM(899), SITE(14539), t22508, uint32_t(3)); }); }), 0); }); (i_13411 = (i_13411 + 1.0))) {
{
(void)(co_await Each{({ const Value t22510 = from3_13409; ({ const Value t22511[] = {TX(925), Value(0.5)}; invoke(t22510, NM(902), SITE(14540), t22511, uint32_t(2)); }); })});
Value x02_13412 = get(q2_13408, NM(0), SITE(14541)); double x12_13413 = ({ Value t22512 = get(to_13410, NM(0), SITE(14542)); (num(t22512) - (0.3 * num(get(from3_13409, NM(96), SITE(14543))))); }); double T4_13414 = 5.4;
double t_13415 = 0.0;
(void)({ const Value t22513 = S37_13405; ({ const Value t22514[] = {({ const Value t22515 = to_13410; ({ const Value t22516[] = {TX(672), Value((T4_13414 - 0.5))}; invoke(t22515, NM(902), SITE(14544), t22516, uint32_t(2)); }); })}; invoke(t22513, NM(291), SITE(14545), t22514, uint32_t(1)); }); });
while ((t_13415 < 1.0)) {
{
(void)(t_13415 = Jmin(1.0, ({ double t22517 = t_13415; (t22517 + (num((co_await Rest{undefined})) / T4_13414)); })));
(void)({ const Value t22519 = add(x02_13412, Value(({ double t22518 = (x12_13413 - num(x02_13412)); (t22518 * t_13415); }))); set(q2_13408, NM(0), t22519, SITE(14546)); t22519; });
(void)({ const double t22521 = (1.0 + ({ double t22520 = ((((1.62 / 2.0) * T4_13414) * T4_13414) * t_13415); (t22520 * (1.0 - t_13415)); })); set(q2_13408, NM(616), Value(t22521), SITE(14547)); t22521; });
}
}
(void)(co_await Each{({ const Value t22522 = to_13410; ({ const Value t22523[] = {TX(1022), Value(0.6)}; invoke(t22522, NM(902), SITE(14548), t22523, uint32_t(2)); }); })});
(void)({ const Value t22524 = listed({to_13410, from3_13409}); const Value t22525 = listOf(t22524); from3_13409 = element(t22525, 0.0); to_13410 = element(t22525, 1.0); t22524; });
}
} }
(void)({ const bool t22526 = true; set(q2_13408, NM(908), Value(t22526), SITE(14549)); t22526; });
(void)(co_await Each{({ const Value t22527 = S37_13405; ({ const Value t22528[] = {({ const Value t22529 = a2_13406; ({ const Value t22530[] = {Value(1.0)}; invoke(t22529, NM(904), SITE(14550), t22530, uint32_t(1)); }); }), ({ const Value t22531 = b_13407; ({ const Value t22532[] = {Value(1.0)}; invoke(t22531, NM(904), SITE(14551), t22532, uint32_t(1)); }); })}; invoke(t22527, NM(240), SITE(14552), t22528, uint32_t(2)); }); })});
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 34171
bool f1433(Value px3_13578, Value pz_13579, double t_13580, Value near13_13555, Value a2_13541) { Globals& G = *now_; 
for (Walk t22927(near13_13555); t22927.next();) { Value n3_13581 = t22927.now();
{
if (truthy(element(n3_13581, 6.0))) {
{
double ex_13585 = ({ Value t22929 = ({ const Value t22928[] = {Value((num(px3_13578) - num(element(n3_13581, 0.0))))}; call(G.abs6_1003, undefined, t22928, uint32_t(1)); }); (num(t22929) - num(element(n3_13581, 2.0))); }); double ez_13586 = ({ Value t22931 = ({ const Value t22930[] = {Value((num(pz_13579) - num(element(n3_13581, 1.0))))}; call(G.abs6_1003, undefined, t22930, uint32_t(1)); }); (num(t22931) - num(element(n3_13581, 3.0))); });
if (((ex_13585 < 0.0) && (ez_13586 < 0.0))) {
{
if ((equal(element(n3_13581, 6.0), Value(2.0)) && ({ Value t22940 = ({ const Value t22932[] = {Value(ex_13585), Value(ez_13586)}; call(G.max7_1005, undefined, t22932, uint32_t(2)); }); less(t22940, Value((num(({ const Value t22933[] = {Value(({ Value t22936 = ({ const Value t22934[] = {Value(({ Value t22935 = get(a2_13541, NM(0), SITE(14842)); (num(t22935) - num(element(n3_13581, 0.0))); }))}; call(G.abs6_1003, undefined, t22934, uint32_t(1)); }); (num(t22936) - num(element(n3_13581, 2.0))); })), Value(({ Value t22939 = ({ const Value t22937[] = {Value(({ Value t22938 = get(a2_13541, NM(88), SITE(14843)); (num(t22938) - num(element(n3_13581, 1.0))); }))}; call(G.abs6_1003, undefined, t22937, uint32_t(1)); }); (num(t22939) - num(element(n3_13581, 3.0))); }))}; call(G.max7_1005, undefined, t22933, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13582 = ({ Value t22943 = element(n3_13581, 0.0); add(t22943, Value((truthy(element(n3_13581, 5.0)) ? ({ Value t22942 = element(element(n3_13581, 5.0), 0.0); (num(t22942) * num(({ const Value t22941[] = {Value(t_13580), Value(0.8)}; call(G.min7_1004, undefined, t22941, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13583 = ({ Value t22946 = element(n3_13581, 1.0); add(t22946, Value((truthy(element(n3_13581, 5.0)) ? ({ Value t22945 = element(element(n3_13581, 5.0), 1.0); (num(t22945) * num(({ const Value t22944[] = {Value(t_13580), Value(0.8)}; call(G.min7_1004, undefined, t22944, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13584 = ({ const Value t22947[] = {px3_13578, pz_13579, null, ox_13582, oz_13583, element(n3_13581, 2.0), element(n3_13581, 3.0)}; call(G.deep_1016, undefined, t22947, uint32_t(7)); });
if ((less(q2_13584, Value(1.0), 0) && !(less(element(n3_13581, 4.0), Value(1.0), 0) && less(q2_13584, Value((num(element(n3_13581, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 37293
Value w1476(const Call& c) { (void)c;     Value a2_13849 = c[0]; Value b_13850 = c[1]; 
return Value(({ Value t23786 = element(element(get(a2_13849, NM(154), SITE(15689)), 0.0), 0.0); (num(t23786) - num(element(element(get(b_13850, NM(154), SITE(15690)), 0.0), 0.0))); }));
}
// spline 41292
Value f1522(Value p_14329, Value q2_14330, Value ring5_14331) { Globals& G = *now_; 
double n3_14332 = (num(lengthOf(q2_14330, SITE(16147))) - 1.0); Value h4_14333 = Value(array());
{ double i_14334 = 0.0;
for (; (i_14334 < n3_14332); (i_14334 = (i_14334 + 1.0))) {
(void)({ const Value t24649 = h4_14333; ({ const Value t24650[] = {Value(({ const double t24654 = Jpow(({ double t24653 = ({ Value t24651 = get(element(q2_14330, (i_14334 + 1.0)), NM(0), SITE(16148)); (num(t24651) - num(get(element(q2_14330, i_14334), NM(0), SITE(16149)))); }); Jhypot(t24653, ({ Value t24652 = get(element(q2_14330, (i_14334 + 1.0)), NM(33), SITE(16150)); (num(t24652) - num(get(element(q2_14330, i_14334), NM(33), SITE(16151)))); })); }), 0.7); truthy(t24654) ? t24654 : 0.000001; }))}; invoke(t24649, NM(5), SITE(16152), t24650, uint32_t(1)); }); });
} }
if (truthy(ring5_14331)) {
{
double k_14335 = Jmin(3.0, n3_14332); Value a2_14336 = Value(array());
{ double i_14337 = (-k_14335);
for (; (i_14337 <= (n3_14332 + k_14335)); (i_14337 = (i_14337 + 1.0))) {
(void)({ const Value t24656 = a2_14336; ({ const Value t24657[] = {element(q2_14330, Jmod((i_14337 + (n3_14332 * 4.0)), n3_14332))}; invoke(t24656, NM(5), SITE(16153), t24657, uint32_t(1)); }); });
} }
(void)({ const Value t24658 = G.spline_5615; ({ const Value t24659[] = {p_14329, a2_14336, Value(k_14335), Value((n3_14332 + k_14335))}; invoke(t24658, NM(350), SITE(16154), t24659, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t24660 = G.spline_5615; ({ const Value t24661[] = {p_14329, q2_14330, Value(0.0), Value(n3_14332), h4_14333}; invoke(t24660, NM(350), SITE(16155), t24661, uint32_t(5)); }); });
return undefined;
}
Value w1522(const Call& c) { (void)c;  return Value(f1522(c[0], c[1], c[2])); }
// by2 41453
Value f1534(Value q2_14448, Value x_14449) { 
return ({ const Value t24849 = ({ const Value t24848 = q2_14448; !truthy(t24848) ? t24848 : Value(!truthy(get(q2_14448, NM(1006), SITE(16326)))); }); !truthy(t24849) ? t24849 : Value((std::fabs((num(get(q2_14448, NM(0), SITE(16327))) - num(x_14449))) < 5.0)); });
}
// body3 42310
Value f1614(Value o_14754, Value ctx_14749, Value lean5_14805, Value a2_14755, Value d_14756) { 
if (truthy(get(o_14754, NM(1098), SITE(17283)))) {
(void)({ const Value t26103 = ctx_14749; ({ const Value t26104[] = {Value(0.0), Value(((-num(get(o_14754, NM(1098), SITE(17284)))) * 100.0))}; invoke(t26103, NM(165), SITE(17285), t26104, uint32_t(2)); }); });
}
if (truthy(lean5_14805)) {
{
double c2_14931 = (truthy(get(a2_14755, NM(746), SITE(17287))) ? 0.0 : (num(get(d_14756, NM(1099), SITE(17286))) / 2.0)); double h4_14932 = (num(get(element(get(a2_14755, NM(557), SITE(17288)), 0.0), NM(108), SITE(17289))) * 100.0);
(void)({ const Value t26105 = ctx_14749; ({ const Value t26106[] = {Value(c2_14931), Value(h4_14932)}; invoke(t26105, NM(165), SITE(17290), t26106, uint32_t(2)); }); });
(void)({ const Value t26107 = ctx_14749; ({ const Value t26108[] = {lean5_14805}; invoke(t26107, NM(531), SITE(17291), t26108, uint32_t(1)); }); });
(void)({ const Value t26109 = ctx_14749; ({ const Value t26110[] = {Value((-c2_14931)), Value((-h4_14932))}; invoke(t26109, NM(165), SITE(17292), t26110, uint32_t(2)); }); });
}
}
return undefined;
}
// box10 43923
static Sleeper g1654(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15223 = num(c.fn->held_()[0]); const Value h4_15212 = c.fn->held_()[1]; const Value w_15211 = c.fn->held_()[2]; const Value S37_15225 = c.fn->held_()[3]; const Value Z6_15226 = c.fn->held_()[4]; Value rad2_15285 = c[0]; 
Value a2_15286 = ({ const Value t27142[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17904)), t27142, uint32_t(1)); }); Value q2_15287 = ({ const Value t27143[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17905)), t27143, uint32_t(1)); }); Value B12_15288 = ({ const Value t27144[] = {Value(n3_15223)}; construct(global(NM(490), SITE(17906)), t27144, uint32_t(1)); });
{ double j_15291 = 0.0;
for (; less(Value(j_15291), h4_15212, 0); (j_15291 = (j_15291 + 1.0))) {
{
Value s3_15292 = Value(0.0); double t2_15293 = 0.0;
double o_15294 = (j_15291 * num(w_15211));
{ double i_15295 = (-num(rad2_15285));
for (; less(Value(i_15295), w_15211, 0); (i_15295 = (i_15295 + 1.0))) {
{
if ((less(add(Value(i_15295), rad2_15285), w_15211, 0) && less(element(S37_15225, add(Value((o_15294 + i_15295)), rad2_15285)), Value(0.0), 1))) {
{
(void)(s3_15292 = ({ Value t27147 = s3_15292; add(t27147, element(Z6_15226, add(Value((o_15294 + i_15295)), rad2_15285))); }));
(t2_15293 = (t2_15293 + 1.0));
}
}
if (((((i_15295 - num(rad2_15285)) - 1.0) >= 0.0) && less(element(S37_15225, (((o_15294 + i_15295) - num(rad2_15285)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15292 = Value(({ Value t27148 = s3_15292; (num(t27148) - num(element(Z6_15226, (((o_15294 + i_15295) - num(rad2_15285)) - 1.0)))); })));
(t2_15293 = (t2_15293 - 1.0));
}
}
if ((i_15295 >= 0.0)) {
{
(void)({ double t27150 = (o_15294 + i_15295); ({ const Value t27149 = s3_15292; put(a2_15286, Value(t27150), t27149); t27149; }); });
(void)({ double t27152 = (o_15294 + i_15295); ({ const double t27151 = t2_15293; put(q2_15287, Value(t27152), Value(t27151)); t27151; }); });
}
}
}
} }
if ((Jmod(j_15291, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15211) * 0.5))});
}
}
} }
Value s2_15289 = ({ const Value t27153[] = {w_15211}; construct(global(NM(490), SITE(17907)), t27153, uint32_t(1)); }); Value t_15290 = ({ const Value t27154[] = {w_15211}; construct(global(NM(490), SITE(17908)), t27154, uint32_t(1)); });
{ double j_15296 = (-num(rad2_15285));
for (; less(Value(j_15296), h4_15212, 0); (j_15296 = (j_15296 + 1.0))) {
{
double add10_15297 = (num(add(Value(j_15296), rad2_15285)) * num(w_15211)); double off3_15298 = (((j_15296 - num(rad2_15285)) - 1.0) * num(w_15211)); double to_15299 = (j_15296 * num(w_15211));
if (less(add(Value(j_15296), rad2_15285), h4_15212, 0)) {
{ double i_15300 = 0.0;
for (; less(Value(i_15300), w_15211, 0); (i_15300 = (i_15300 + 1.0))) {
{
(void)({ const Value t27157 = s2_15289; const Value t27158 = Value(i_15300); const Value t27159 = element(t27157, t27158); const Value t27160 = add(t27159, element(a2_15286, (add10_15297 + i_15300))); put(t27157, t27158, t27160); t27160; });
(void)({ const Value t27161 = t_15290; const Value t27162 = Value(i_15300); const Value t27163 = element(t27161, t27162); const Value t27164 = add(t27163, element(q2_15287, (add10_15297 + i_15300))); put(t27161, t27162, t27164); t27164; });
}
} }
}
if ((((j_15296 - num(rad2_15285)) - 1.0) >= 0.0)) {
{ double i_15301 = 0.0;
for (; less(Value(i_15301), w_15211, 0); (i_15301 = (i_15301 + 1.0))) {
{
(void)({ const Value t27166 = s2_15289; const Value t27167 = Value(i_15301); const Value t27168 = element(t27166, t27167); const double t27169 = (num(t27168) - num(element(a2_15286, (off3_15298 + i_15301)))); put(t27166, t27167, Value(t27169)); t27169; });
(void)({ const Value t27170 = t_15290; const Value t27171 = Value(i_15301); const Value t27172 = element(t27170, t27171); const double t27173 = (num(t27172) - num(element(q2_15287, (off3_15298 + i_15301)))); put(t27170, t27171, Value(t27173)); t27173; });
}
} }
}
if ((j_15296 >= 0.0)) {
{ double i_15302 = 0.0;
for (; less(Value(i_15302), w_15211, 0); (i_15302 = (i_15302 + 1.0))) {
(void)({ double t27177 = (to_15299 + i_15302); ({ const double t27176 = (less(element(t_15290, i_15302), Value(0.5), 1) ? ({ Value t27175 = element(s2_15289, i_15302); (num(t27175) / num(element(t_15290, i_15302))); }) : 0.0); put(B12_15288, Value(t27177), Value(t27176)); t27176; }); });
} }
}
if ((Jmod(j_15296, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15211) * 0.4))});
}
}
} }
co_return B12_15288;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tailGlow 51241
Value f1916(Value K_17661, double x_17662, double y_17663, double m3_17664, Value a2_17665, Value wet6_17666) { if (missing(wet6_17666)) wet6_17666 = Value(0.0); 
const Value t31400 = K_17661; needObject(t31400); Value c2_17667 = get(t31400, NM(110), SITE(20183)); Value css11_17668 = get(t31400, NM(198), SITE(20184)); Value RED18_17669 = get(t31400, NM(1314), SITE(20185)); Value glare_17670 = get(t31400, NM(1313), SITE(20186)); double A3_17671 = (num(a2_17665) * (0.1 + (0.34 * num(glare_17670)))); double R3_17672 = ((2.6 + (2.2 * num(wet6_17666))) * m3_17664);
(void)({ const Value t31401 = c2_17667; invoke(t31401, NM(54), SITE(20187), nullptr, uint32_t(0)); });
(void)({ const Value t31402 = c2_17667; ({ const Value t31403[] = {Value((x_17662 - (0.35 * R3_17672))), Value((y_17663 + (0.05 * m3_17664)))}; invoke(t31402, NM(165), SITE(20188), t31403, uint32_t(2)); }); });
(void)({ const Value t31404 = c2_17667; ({ const Value t31405[] = {Value(1.0), Value(0.2)}; invoke(t31404, NM(137), SITE(20189), t31405, uint32_t(2)); }); });
Value g_17673 = ({ const Value t31406 = c2_17667; ({ const Value t31407[] = {Value((0.3 * R3_17672)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17672)}; invoke(t31406, NM(244), SITE(20190), t31407, uint32_t(6)); }); });
(void)({ const Value t31408 = g_17673; ({ const Value t31409[] = {Value(0.0), ({ const Value t31410[] = {RED18_17669, Value(A3_17671)}; call(css11_17668, undefined, t31410, uint32_t(2)); })}; invoke(t31408, NM(234), SITE(20191), t31409, uint32_t(2)); }); });
(void)({ const Value t31411 = g_17673; ({ const Value t31412[] = {Value(0.4), ({ const Value t31413[] = {RED18_17669, Value((A3_17671 * 0.38))}; call(css11_17668, undefined, t31413, uint32_t(2)); })}; invoke(t31411, NM(234), SITE(20192), t31412, uint32_t(2)); }); });
(void)({ const Value t31414 = g_17673; ({ const Value t31415[] = {Value(1.0), ({ const Value t31416[] = {RED18_17669, Value(0.0)}; call(css11_17668, undefined, t31416, uint32_t(2)); })}; invoke(t31414, NM(234), SITE(20193), t31415, uint32_t(2)); }); });
(void)({ const Value t31417 = g_17673; set(c2_17667, NM(49), t31417, SITE(20194)); t31417; });
(void)({ const Value t31418 = c2_17667; invoke(t31418, NM(141), SITE(20195), nullptr, uint32_t(0)); });
(void)({ const Value t31419 = c2_17667; ({ const Value t31420[] = {Value(0.0), Value(0.0), Value(R3_17672), Value(0.0), Value(7.0)}; invoke(t31419, NM(158), SITE(20196), t31420, uint32_t(5)); }); });
(void)({ const Value t31421 = c2_17667; invoke(t31421, NM(143), SITE(20197), nullptr, uint32_t(0)); });
(void)({ const Value t31422 = c2_17667; invoke(t31422, NM(61), SITE(20198), nullptr, uint32_t(0)); });
(void)({ Value t31423 = made(SHAPE(339), {c2_17667, css11_17668, Value((0.16 + (0.84 * num(get(K_17661, NM(980), SITE(20199))))))}); double t31424 = ((1.2 + (1.6 * num(get(K_17661, NM(980), SITE(20200))))) * m3_17664); f1913(t31423, Value(x_17662), (y_17663 - (0.7 * m3_17664)), t31424, RED18_17669, (num(a2_17665) * (0.35 + (0.6 * num(glare_17670))))); });
return undefined;
}
// rimmed 51263
Value f1918(Value K_17682, Value ink_17683, Value a2_17684) { Globals& G = *now_; 
const Value t31432 = K_17682; needObject(t31432); Value c2_17685 = get(t31432, NM(110), SITE(20214)); Value L2_17686 = get(t31432, NM(154), SITE(20215)); Value css11_17687 = get(t31432, NM(198), SITE(20216)); Value mixc14_17688 = get(t31432, NM(199), SITE(20217)); Value box10_17689 = get(t31432, NM(212), SITE(20218)); Value right_17690 = get(t31432, NM(272), SITE(20219));
if (less(get(L2_17686, NM(192), SITE(20220)), Value(0.02), 0)) {
return ({ const Value t31433[] = {ink_17683, a2_17684}; call(css11_17687, undefined, t31433, uint32_t(2)); });
}
Value g_17691 = ({ const Value t31434 = c2_17685; ({ const Value t31435[] = {get(box10_17689, NM(0), SITE(20221)), Value(0.0), right_17690, Value(0.0)}; invoke(t31434, NM(233), SITE(20222), t31435, uint32_t(4)); }); }); Value S37_17692 = get(L2_17686, NM(91), SITE(20223));
{ double i_17693 = 0.0;
for (; (i_17693 <= 2.0); (i_17693 = (i_17693 + 1.0))) {
(void)({ const Value t31437 = g_17691; ({ const Value t31438[] = {Value((i_17693 / 2.0)), ({ const Value t31439[] = {({ const Value t31440[] = {ink_17683, get(L2_17686, NM(215), SITE(20224)), Value(({ Value t31443 = get(L2_17686, NM(192), SITE(20225)); (num(t31443) * num(({ const Value t31441[] = {Value((0.35 + ({ double t31442 = (0.45 * num(S37_17692)); (t31442 * (i_17693 - 1.0)); })))}; call(G.clamp_25, undefined, t31441, uint32_t(1)); }))); }))}; call(mixc14_17688, undefined, t31440, uint32_t(3)); }), a2_17684}; call(css11_17687, undefined, t31439, uint32_t(2)); })}; invoke(t31437, NM(234), SITE(20226), t31438, uint32_t(2)); }); });
} }
return g_17691;
}
// inside5 51273
double f1919(Value w_17694, Value s2_17695) { Globals& G = *now_; 
double k_17696 = 0.0;
for (Walk t31444(({ const Value t31445 = w_17694; ({ const Value t31446[] = {Value((num(s2_17695) - 20.0)), add(s2_17695, Value(20.0)), TX(45)}; invoke(t31445, NM(73), SITE(20227), t31446, uint32_t(3)); }); })); t31444.next();) { Value t_17697 = t31444.now();
if (!truthy(get(t_17697, NM(1315), SITE(20228)))) {
(void)(k_17696 = ({ double t31450 = k_17696; Jmax(t31450, ({ Value t31449 = ({ const Value t31447[] = {Value((num(s2_17695) - num(get(t_17697, NM(64), SITE(20229))))), Value((-1.0)), Value(15.0)}; call(G.ease_28, undefined, t31447, uint32_t(3)); }); (num(t31449) * (1.0 - num(({ const Value t31448[] = {Value((num(s2_17695) - num(get(t_17697, NM(65), SITE(20230))))), Value((-15.0)), Value(1.0)}; call(G.ease_28, undefined, t31448, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_17694, NM(63), SITE(20231)), NM(1), SITE(20232)), TX(19)) && (k_17696 < 0.4))) {
for (Walk t31451(({ const Value t31452 = w_17694; ({ const Value t31453[] = {Value((num(s2_17695) - 20.0)), add(s2_17695, Value(20.0)), TX(46)}; invoke(t31452, NM(73), SITE(20233), t31453, uint32_t(3)); }); })); t31451.next();) { Value g_17698 = t31451.now();
(void)(k_17696 = ({ double t31457 = k_17696; Jmax(t31457, ({ double t31456 = (0.4 * num(({ const Value t31454[] = {Value((num(s2_17695) - num(get(g_17698, NM(64), SITE(20234))))), Value((-1.0)), Value(9.0)}; call(G.ease_28, undefined, t31454, uint32_t(3)); }))); (t31456 * (1.0 - num(({ const Value t31455[] = {Value((num(s2_17695) - num(get(g_17698, NM(65), SITE(20235))))), Value((-9.0)), Value(1.0)}; call(G.ease_28, undefined, t31455, uint32_t(3)); })))); })); }));
}
}
return k_17696;
}
// put5 53409
Value f1998(Value pick7_18580, Value col_18581, double al_18582, double from3_18583, Box* c2_17714, Value l_18551, Value name_18552, Box* WX_17772, Value line_2_18561, Value move__18560) { Globals& G = *now_; if (missing(from3_18583)) from3_18583 = 0.0; 
if ((al_18582 < 0.02)) {
return undefined;
}
bool any2_18584 = false;
(void)({ const Value t34392 = c2_17714->v; invoke(t34392, NM(141), SITE(22142), nullptr, uint32_t(0)); });
{ double i_18585 = 0.0;
for (; ({ double t34394 = i_18585; less(Value(t34394), lengthOf(l_18551, SITE(22143)), 0); }); (void)(i_18585 = (i_18585 + 5.0))) {
{
Value T5_18586 = element(l_18551, (i_18585 + 3.0));
if (less(T5_18586, Value((28.0 + from3_18583)), 0)) {
continue;
}
Value w2_18587 = ({ const Value t34395[] = {name_18552, element(l_18551, i_18585)}; call(G.workOf_272, undefined, t34395, uint32_t(2)); });
if (!truthy(w2_18587)) {
return undefined;
}
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34396 = WX_17772->v; ({ const Value t34397[] = {element(l_18551, (i_18585 + 1.0)), element(l_18551, (i_18585 + 4.0)), name_18552}; invoke(t34396, NM(417), SITE(22144), t34397, uint32_t(3)); }); }));
}
for (Walk t34398(({ const Value t34399[] = {w2_18587}; call(pick7_18580, undefined, t34399, uint32_t(1)); })); t34398.next();) { Value q2_18588 = t34398.now();
{
Value X_18589 = element(l_18551, (i_18585 + 1.0)); Value Y2_18590 = element(l_18551, (i_18585 + 2.0));
(void)(any2_18584 = true);
if (equal(get(c2_17714->v, NM(286), SITE(22145)), Value(true))) {
{
(void)({ const Value t34400 = c2_17714->v; ({ const Value t34401[] = {q2_18588, X_18589, Y2_18590, T5_18586, Value(1.0), G.BEND_1581}; invoke(t34400, NM(1325), SITE(22146), t34401, uint32_t(6)); }); });
continue;
}
}
{ double e_18591 = 0.0;
for (; ({ double t34403 = e_18591; less(Value(t34403), lengthOf(q2_18588, SITE(22147)), 0); }); (e_18591 = (e_18591 + 1.0))) {
{
Value y_18592 = element(element(q2_18588, e_18591), 1.0); Value x_18593 = add(X_18589, Value((num(({ Value t34404 = element(element(q2_18588, e_18591), 0.0); add(t34404, Value(((num(G.BEND_1581) * num(y_18592)) * num(y_18592)))); })) * num(T5_18586))));
if (truthy(e_18591)) { (void)({ const Value t34405 = line_2_18561; ({ const Value t34406[] = {c2_17714->v, x_18593, Value((num(Y2_18590) - (num(y_18592) * num(T5_18586))))}; invoke(t34405, NM(280), SITE(22148), t34406, uint32_t(3)); }); });
 } else { (void)({ const Value t34407 = move__18560; ({ const Value t34408[] = {c2_17714->v, x_18593, Value((num(Y2_18590) - (num(y_18592) * num(T5_18586))))}; invoke(t34407, NM(280), SITE(22149), t34408, uint32_t(3)); }); });
 }
}
} }
(void)(any2_18584 = true);
}
}
}
} }
if (any2_18584) {
{
(void)({ Value t34412 = c2_17714->v; ({ const Value t34411 = ({ const Value t34409[] = {col_18581, ({ const Value t34410[] = {Value(al_18582)}; call(G.clamp_25, undefined, t34410, uint32_t(1)); })}; call(G.css_1467, undefined, t34409, uint32_t(2)); }); set(t34412, NM(49), t34411, SITE(22150)); t34411; }); });
(void)({ const Value t34413[] = {Value(function(w1999, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t34413, uint32_t(1)); });
}
}
return undefined;
}
// function 53463
Value w2003(const Call& c) { (void)c;     Value w2_18615 = c[0]; 
return get(w2_18615, NM(189), SITE(22155));
}
// function 53466
Value w2005(const Call& c) { (void)c;   const double k2_18563 = num(c.fn->held_()[0]);  Value w2_18617 = c[0]; 
return element(get(w2_18617, NM(191), SITE(22157)), k2_18563);
}
// top2 54640
double f2064(double X_19124, Value world_17716, Box* white2_17765) { Globals& G = *now_; 
Value h5_19125 = ({ const Value t36001 = world_17716; ({ const Value t36002[] = {Value(X_19124)}; invoke(t36001, NM(344), SITE(23074), t36002, uint32_t(1)); }); }); double high4_19126 = ({ double t36007 = ({ Value t36006 = ({ const Value t36003[] = {h5_19125, Value(1500.0), Value(2150.0)}; call(G.ease_28, undefined, t36003, uint32_t(3)); }); (num(t36006) * num(({ const Value t36004[] = {({ const Value t36005[] = {get(world_17716, NM(86), SITE(23075)), Value(830.0), Value((X_19124 / 700.0))}; call(G.noise_30, undefined, t36005, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t36004, uint32_t(3)); }))); }); (t36007 * (less(white2_17765->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36012 = (({ double t36010 = (0.32 + (0.22 * num(({ const Value t36008[] = {get(world_17716, NM(86), SITE(23076)), Value(831.0), Value((X_19124 / 7.0))}; call(G.noise_30, undefined, t36008, uint32_t(3)); })))); (t36010 + (0.1 * num(({ const Value t36009[] = {get(world_17716, NM(86), SITE(23077)), Value(832.0), Value((X_19124 / 1.7))}; call(G.noise_30, undefined, t36009, uint32_t(3)); })))); }) * num(white2_17765->v)); (t36012 + (high4_19126 * (1.7 + (0.25 * num(({ const Value t36011[] = {get(world_17716, NM(86), SITE(23078)), Value(833.0), Value((X_19124 / 60.0))}; call(G.noise_30, undefined, t36011, uint32_t(3)); })))))); });
}
// zf 54687
Value f2072(Value X_19145, Value world_17716) { Globals& G = *now_; 
Value q2_19146 = ({ const Value t36085 = world_17716; ({ const Value t36086[] = {X_19145}; invoke(t36085, NM(98), SITE(23124), t36086, uint32_t(1)); }); });
return ({ Value t36089 = ({ const Value t36087[] = {q2_19146}; call(G.farOf_43, undefined, t36087, uint32_t(1)); }); add(t36089, ({ const Value t36088[] = {q2_19146, Value((-1.0))}; call(G.railOff_843, undefined, t36088, uint32_t(2)); })); });
}
Value w2072(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; return Value(f2072(c[0], world_17716)); }
// shadow3 55178
Value f2115(Value x_19417, double y_19418, double W8_19419, Value z_19420, Value dir_19421, Box* f3_17735, Box* dz_17727, Value world_17716, Box* L2_17771, Box* bore_17778, Box* SOFT7_17774, Box* onGround_17777, Box* s2_17737, Box* carX_17745, Box* PX_17750, Box* PY_17751, Box* c2_17714, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; if (missing(dir_19421)) dir_19421 = Value(1.0); 
double m3_19422 = (num(f3_17735->v) / num(add(z_19420, dz_17727->v))); double bareAir_19423 = (truthy(get(get(world_17716, NM(63), SITE(23565)), NM(827), SITE(23566))) ? 1.0 : 0.0); double sun_19424 = ({ double t36870 = ({ Value t36868 = get(L2_17771->v, NM(254), SITE(23567)); (num(t36868) * (1.0 - num(bore_17778->v))); }); (t36870 * (truthy(bareAir_19423) ? 0.8 : ({ double t36869 = (0.3 + (0.1 * num(get(L2_17771->v, NM(230), SITE(23568))))); (t36869 * (1.0 - (0.3 * num(get(L2_17771->v, NM(1307), SITE(23569)))))); }))); });
if ((sun_19424 > 0.01)) {
{
Value D__19425 = ({ const Value t36871 = f63(get(L2_17771->v, NM(1016), SITE(23570)), Value(6.0)); set(G.drawRoad_5690, NM(1434), t36871, SITE(23571)); t36871; }); double high4_19426 = (((W8_19419 / m3_19422) > 7.0) ? 3.4 : 1.3); double half5_19427 = (num(get(SOFT7_17774->v, NM(172), SITE(23572))) * 0.5); Value cells3_19428 = ({ const Value t36872[] = {Value(({ double t36875 = (truthy(get(get(world_17716, NM(63), SITE(23573)), NM(827), SITE(23574))) ? 1.0 : 4.0); Jmax(t36875, (num(({ Value t36874 = get(SOFT7_17774->v, NM(173), SITE(23575)); add(t36874, Value(({ double t36873 = (num(get(SOFT7_17774->v, NM(172), SITE(23576))) * high4_19426); (t36873 * Jhypot(1.0, num(get(D__19425, NM(168), SITE(23577))))); }))); })) * m3_19422)); }))}; call(G.rings_252, undefined, t36872, uint32_t(1)); });
for (Walk t36876(cells3_19428); t36876.next();) { Value e_19429 = t36876.now();
{
Value p_19430 = f69(({ const Value t36880 = ({ Value t36877 = add(s2_17737->v, Value(((num(x_19417) - num(carX_17745->v)) / m3_19422))); double t36878 = (7.0 - num(dz_17727->v)); double t36879 = (num(e_19429) * half5_19427); f73(D__19425, onGround_17777->v, t36877, z_19420, (W8_19419 / m3_19422), dir_19421, t36878, t36879, (num(e_19429) * num(get(SOFT7_17774->v, NM(173), SITE(23578))))); }); ({ const Value t36881[] = {Value(function(w2116, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t36880, NM(41), SITE(23579), t36881, uint32_t(1)); }); })); double dy_19431 = (num(({ const Value t36882 = p_19430; ({ const Value t36883[] = {Value(function(w2117, "", 2, {}, 2)), Value(y_19418)}; invoke(t36882, NM(478), SITE(23580), t36883, uint32_t(2)); }); })) - y_19418); Value A4_19432 = ({ const Value t36884[] = {Value(({ double t36888 = (sun_19424 * num(({ const Value t36885[] = {Value(0.6), Value(1.0), Value(({ Value t36887 = get(D__19425, NM(168), SITE(23581)); (num(t36887) / num(({ const Value t36886 = get(get(L2_17771->v, NM(1016), SITE(23582)), NM(11), SITE(23583)); truthy(t36886) ? t36886 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t36885, uint32_t(3)); }))); (t36888 * num(get(SOFT7_17774->v, NM(174), SITE(23584)))); })), lengthOf(cells3_19428, SITE(23585))}; call(G.each_253, undefined, t36884, uint32_t(2)); }); Value long3_19433 = ({ const Value t36889[] = {Value(dy_19431), Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t36889, uint32_t(3)); }); Value col_19434 = ({ const Value t36890[] = {G.BLACK7_1546, get(L2_17771->v, NM(63), SITE(23586)), Value((0.35 * num(long3_19433)))}; call(G.mixc_1468, undefined, t36890, uint32_t(3)); });
if (less(long3_19433, Value(0.0), 1)) {
{
Value g_19438 = ({ const Value t36891 = c2_17714->v; ({ const Value t36892[] = {Value(0.0), Value(y_19418), Value(0.0), Value((y_19418 + dy_19431))}; invoke(t36891, NM(233), SITE(23587), t36892, uint32_t(4)); }); });
(void)({ const Value t36893 = g_19438; ({ const Value t36894[] = {Value(0.0), ({ const Value t36895[] = {col_19434, A4_19432}; call(G.css_1467, undefined, t36895, uint32_t(2)); })}; invoke(t36893, NM(234), SITE(23588), t36894, uint32_t(2)); }); });
(void)({ const Value t36896 = g_19438; ({ const Value t36897[] = {Value(0.55), ({ const Value t36898[] = {col_19434, Value((num(A4_19432) * (1.0 - (0.35 * num(long3_19433)))))}; call(G.css_1467, undefined, t36898, uint32_t(2)); })}; invoke(t36896, NM(234), SITE(23589), t36897, uint32_t(2)); }); });
(void)({ const Value t36899 = g_19438; ({ const Value t36900[] = {Value(1.0), ({ const Value t36901[] = {col_19434, Value((num(A4_19432) * (1.0 - (0.8 * num(long3_19433)))))}; call(G.css_1467, undefined, t36901, uint32_t(2)); })}; invoke(t36899, NM(234), SITE(23590), t36900, uint32_t(2)); }); });
(void)({ const Value t36902 = g_19438; set(c2_17714->v, NM(49), t36902, SITE(23591)); t36902; });
}
} else {
(void)({ Value t36905 = c2_17714->v; ({ const Value t36904 = ({ const Value t36903[] = {G.BLACK7_1546, A4_19432}; call(G.css_1467, undefined, t36903, uint32_t(2)); }); set(t36905, NM(49), t36904, SITE(23592)); t36904; }); });
}
(void)({ const Value t36906 = c2_17714->v; invoke(t36906, NM(141), SITE(23593), nullptr, uint32_t(0)); });
(void)({ const Value t36907 = p_19430; ({ const Value t36908[] = {Value(function(w2118, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36907, NM(12), SITE(23594), t36908, uint32_t(1)); }); });
(void)({ const Value t36909 = c2_17714->v; invoke(t36909, NM(146), SITE(23595), nullptr, uint32_t(0)); });
(void)({ const Value t36910 = c2_17714->v; invoke(t36910, NM(143), SITE(23596), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36914 = c2_17714->v; ({ const Value t36913 = ({ const Value t36911[] = {G.BLACK7_1546, ({ const Value t36912[] = {Value((0.3 + (0.16 * num(get(L2_17771->v, NM(230), SITE(23597)))))), Value(6.0)}; call(G.each_253, undefined, t36912, uint32_t(2)); })}; call(G.css_1467, undefined, t36911, uint32_t(2)); }); set(t36914, NM(49), t36913, SITE(23598)); t36913; }); });
{ double e_19441 = 0.0;
for (; (e_19441 < 6.0); (e_19441 = (e_19441 + 1.0))) {
{
double k2_19442 = ({ double t36916 = ((e_19441 - 2.5) / 2.5); (t36916 * (1.0 - ((0.85 * bareAir_19423) * num(get(L2_17771->v, NM(254), SITE(23599)))))); });
(void)({ const Value t36917 = c2_17714->v; invoke(t36917, NM(141), SITE(23600), nullptr, uint32_t(0)); });
(void)({ const Value t36918 = c2_17714->v; ({ const Value t36919[] = {add(x_19417, Value((W8_19419 * 0.02))), Value((y_19418 + 1.0)), Value((W8_19419 * (0.49 + (0.055 * k2_19442)))), Value(((Jmax(1.6, (m3_19422 * 0.2)) * (1.0 + (0.75 * k2_19442))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t36918, NM(142), SITE(23601), t36919, uint32_t(7)); }); });
(void)({ const Value t36920 = c2_17714->v; invoke(t36920, NM(143), SITE(23602), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// verge5 55439
Value f2143(Value R02_19567, Value world_17716, Value V3_17850, Box* X02_17846, double dX_17845, double M7_17848, Value bridges_17855, Box* tunnels_17856, Box* near13_17854, Box* smear_17812, Box* RG_17728, Box* stop2_17858, Box* s2_17737, Value off3_17725, Box* bare6_17762, Box* frost_17801, Box* L2_17771, Box* dry6_17802, Box* now3_17793, Box* ground4_17804, Box* carX_17745, Value box10_17715, Box* dz_17727, Box* f3_17735, Box* right_17749, Box* bot_17748, Box* yh_17747, Box* PY_17751, Box* c2_17714, Box* PX_17750, Value N__17852, Value edge5_17924, Value back4_17925, Value P14_17849, Box* line8_17807, Box* eye3_17743, Box* time_17729, Box* here3_17742, Box* pale2_17806, Box* white2_17765, Box* autumn2_17761, Box* rock3_17805, Box* LEAFS2_17796, Box* stations_17857, Box* doy_17760, Box* snowy7_17800, Box* H0_17744, Box* tone3_17811, Box* airy2_17809, Value st4_17717, Value rested_17907, Box* X12_17847, Box* glare_17786, Box* land_17732, Box* sunEl_17754, Box* rests_17718, Box* SOFT7_17774, Box* herd_17917, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* v_17724, Box* stroll2_17914, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* vel_17723, Box* k_17734, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* gone__17730, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { Globals& G = *now_; 
Value q2_19569 = ({ const Value t37288[] = {Value(((num(smear_17812->v) - 0.35) / 1.1))}; call(G.clamp_25, undefined, t37288, uint32_t(1)); }); Value RR_19570 = element(RG_17728->v, R02_19567); bool town2_19571 = (!!truthy(get(RR_19570, NM(79), SITE(23841))) && !truthy(get(RR_19570, NM(424), SITE(23842)))); Value open__19572 = (truthy(({ const bool t37289 = town2_19571; !t37289 ? Value(t37289) : stop2_17858->v; })) ? add(get(G.STOP_553, NM(80), SITE(23843)), Value(40.0)) : Value(0.0)); bool dryland_19574 = !!truthy(get(RR_19570, NM(458), SITE(23844))); bool stony_19575 = ((!!truthy(get(RR_19570, NM(1405), SITE(23845))) || dryland_19574) || !!truthy(get(RR_19570, NM(1391), SITE(23846)))); double zA_19576 = ((num(f2198(s2_17737->v, world_17716)) - 0.9) - num(off3_17725)); double summer3_19577 = (1.0 - num(bare6_17762->v));
Value leaf4_19578 = f2170(({ const Value t37290 = L2_17771->v; ({ const Value t37291[] = {f2171(({ const Value t37292 = f2166(get(RR_19570, NM(1389), SITE(23847)), doy_17760); truthy(t37292) ? t37292 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17716, bare6_17762)}; invoke(t37290, NM(237), SITE(23848), t37291, uint32_t(1)); }); }), undefined, snowy7_17800, white2_17765); Value lo_19579 = ({ const Value t37293[] = {leaf4_19578, ground4_17804->v, Value(0.35)}; call(G.mixc_1468, undefined, t37293, uint32_t(3)); }); Value blade_19580 = Value(array());
if (town2_19571) {
{
if (truthy(open__19572)) {
{
Value zt_19607 = add(f2198(s2_17737->v, world_17716), Value(1.0)); double zl_19608 = (Jmax(3.0, ({ double t37294 = (4.6 * num(f3_17735->v)); (t37294 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); double y_19609 = (f2155(({ const Value t37295 = world_17716; ({ const Value t37296[] = {s2_17737->v}; invoke(t37295, NM(344), SITE(23849), t37296, uint32_t(1)); }); }), zt_19607, yh_17747, H0_17744, f3_17735, dz_17727) - 30.0);
(void)({ const Value t37297 = c2_17714->v; invoke(t37297, NM(54), SITE(23850), nullptr, uint32_t(0)); });
(void)({ const Value t37298 = c2_17714->v; invoke(t37298, NM(141), SITE(23851), nullptr, uint32_t(0)); });
if ((({ Value t37299 = f2154(Value((num(get(stop2_17858->v, NM(64), SITE(23852))) - num(open__19572))), zt_19607, carX_17745, s2_17737, f3_17735, dz_17727); less(t37299, get(box10_17715, NM(0), SITE(23853)), 1); }) || ({ Value t37300 = f2154(Value((num(get(stop2_17858->v, NM(64), SITE(23854))) - num(open__19572))), Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727); less(t37300, get(box10_17715, NM(0), SITE(23855)), 1); }))) {
(void)f2147(Value((num(get(stop2_17858->v, NM(64), SITE(23856))) - num(open__19572))), (-1.0), c2_17714, box10_17715, right_17749, y_19609, PX_17750, zt_19607, PY_17751, world_17716, zl_19608, bot_17748, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
if ((less(f2154(add(get(stop2_17858->v, NM(64), SITE(23857)), open__19572), zt_19607, carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 0) || less(f2154(add(get(stop2_17858->v, NM(64), SITE(23858)), open__19572), Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 0))) {
(void)f2147(add(get(stop2_17858->v, NM(64), SITE(23859)), open__19572), 1.0, c2_17714, box10_17715, right_17749, y_19609, PX_17750, zt_19607, PY_17751, world_17716, zl_19608, bot_17748, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
(void)({ const Value t37301 = c2_17714->v; invoke(t37301, NM(262), SITE(23860), nullptr, uint32_t(0)); });
}
}
Value E2_19597 = ({ const Value t37303 = G.drawRoad_5690; Value t37302 = get(t37303, NM(1443), SITE(23861)); if (!truthy(t37302)) { t37302 = ({ const Value t37304[] = {Value(400.0)}; construct(global(NM(490), SITE(23863)), t37304, uint32_t(1)); }); set(t37303, NM(1443), t37302, SITE(23862)); } t37302; }); Value E3_19598 = ({ const Value t37306 = G.drawRoad_5690; Value t37305 = get(t37306, NM(1444), SITE(23864)); if (!truthy(t37305)) { t37305 = ({ const Value t37307[] = {Value(400.0)}; construct(global(NM(490), SITE(23866)), t37307, uint32_t(1)); }); set(t37306, NM(1444), t37305, SITE(23865)); } t37305; }); double z2_19599 = (zA_19576 + 0.3); double zb_19600 = (Jmax(3.0, ({ double t37308 = (4.6 * num(f3_17735->v)); (t37308 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); Value own__19601 = f2166(({ const Value t37309 = get(RR_19570, NM(1397), SITE(23867)); !t37309.none() ? t37309 : get(get(world_17716, NM(63), SITE(23868)), NM(1397), SITE(23869)); }), doy_17760); Value floor__19602 = (truthy(({ const Value t37310 = global(NM(136), SITE(23870)); ({ const Value t37311[] = {own__19601}; invoke(t37310, NM(1445), SITE(23871), t37311, uint32_t(1)); }); })) ? own__19601 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_19603 = (({ Value t37316 = ({ const Value t37312 = global(NM(39), SITE(23872)); ({ Arr* t37313 = array(1); spread(t37313, floor__19602); const Value t37313r = invoke(t37312, NM(260), SITE(23873), t37313->a, uint32_t(t37313->n)); keep(t37313); t37313r; }); }); (num(t37316) - num(({ const Value t37314 = global(NM(39), SITE(23874)); ({ Arr* t37315 = array(1); spread(t37315, floor__19602); const Value t37315r = invoke(t37314, NM(259), SITE(23875), t37315->a, uint32_t(t37315->n)); keep(t37315); t37315r; }); }))); }) < 34.0);
{ double i_19613 = 0.0;
for (; (i_19613 <= M7_17848); (i_19613 = (i_19613 + 1.0))) {
{
(void)({ double t37319 = i_19613; ({ const double t37318 = (num(element(N__17852, i_19613)) - 0.6); put(E2_19597, Value(t37319), Value(t37318)); t37318; }); });
(void)({ double t37321 = i_19613; ({ const double t37320 = (num(element(N__17852, i_19613)) - 1.1); put(E3_19598, Value(t37321), Value(t37320)); t37320; }); });
}
} }
(void)({ const Value t37322 = c2_17714->v; invoke(t37322, NM(141), SITE(23876), nullptr, uint32_t(0)); });
(void)f2232(E2_19597, Value(0.12), M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(E3_19598, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t37323 = c2_17714->v; invoke(t37323, NM(146), SITE(23877), nullptr, uint32_t(0)); });
(void)({ Value t37328 = c2_17714->v; ({ const Value t37327 = ({ const Value t37324[] = {({ const Value t37325 = L2_17771->v; ({ const Value t37326[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t37325, NM(237), SITE(23878), t37326, uint32_t(1)); }); })}; call(G.css_1467, undefined, t37324, uint32_t(1)); }); set(t37328, NM(49), t37327, SITE(23879)); t37327; }); });
(void)({ const Value t37329 = c2_17714->v; invoke(t37329, NM(143), SITE(23880), nullptr, uint32_t(0)); });
(void)({ const Value t37330 = c2_17714->v; invoke(t37330, NM(141), SITE(23881), nullptr, uint32_t(0)); });
(void)f2232(E3_19598, Value(0.12), M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
{ double i_19614 = M7_17848;
for (; (i_19614 >= 0.0); (i_19614 = (i_19614 - 1.0))) {
(void)({ const Value t37332 = c2_17714->v; ({ const Value t37333[] = {f2154(add(X02_17846->v, Value((i_19614 * dX_17845))), Value(zb_19600), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(P14_17849, i_19614), Value(0.12)), Value(zb_19600), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37332, NM(147), SITE(23882), t37333, uint32_t(2)); }); });
} }
(void)({ const Value t37334 = c2_17714->v; invoke(t37334, NM(146), SITE(23883), nullptr, uint32_t(0)); });
(void)({ Value t37341 = c2_17714->v; ({ const Value t37340 = ({ const Value t37335[] = {f2170(({ const Value t37336 = L2_17771->v; ({ const Value t37337[] = {({ const Value t37338 = floor__19602; ({ const Value t37339[] = {Value(function(w2148, "", 1, {}, 2))}; invoke(t37338, NM(41), SITE(23884), t37339, uint32_t(1)); }); })}; invoke(t37336, NM(237), SITE(23885), t37337, uint32_t(1)); }); }), Value(0.6), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t37335, uint32_t(1)); }); set(t37341, NM(49), t37340, SITE(23886)); t37340; }); });
(void)({ const Value t37342 = c2_17714->v; invoke(t37342, NM(143), SITE(23887), nullptr, uint32_t(0)); });
const Value t37343 = listOf(f2146(z2_19599, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19604 = element(t37343, 0.0); Value b2_19605 = element(t37343, 1.0);
double j_19606 = (1.0 - num(({ const Value t37344[] = {Value(((num(smear_17812->v) - 0.3) / 0.3))}; call(G.clamp_25, undefined, t37344, uint32_t(1)); })));
if (slabs2_19603) {
{
(void)({ const Value t37345 = c2_17714->v; invoke(t37345, NM(141), SITE(23888), nullptr, uint32_t(0)); });
{ double e_19616 = 1.0;
for (; (e_19616 < 6.0); (e_19616 = (e_19616 + 1.0))) {
{
double zl_19617 = ((z2_19599 - 0.5) - (e_19616 * 1.5));
if ((zl_19617 < zb_19600)) {
break;
}
{ double i_19618 = 0.0;
for (; (i_19618 <= M7_17848); (i_19618 = (i_19618 + 1.0))) {
(void)({ const Value t37348 = c2_17714->v; const Value t37349 = element(t37348, (truthy(i_19618) ? TX(89) : TX(90))); ({ const Value t37350[] = {f2154(add(X02_17846->v, Value((i_19618 * dX_17845))), Value(zl_19617), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(P14_17849, i_19618), Value(0.12)), Value(zl_19617), yh_17747, H0_17744, f3_17735, dz_17727))}; call(t37349, t37348, t37350, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t37354 = c2_17714->v; ({ const Value t37353 = ({ const Value t37351[] = {({ const Value t37352[] = {line8_17807->v, G.BLACK7_1546, Value(0.4)}; call(G.mixc_1468, undefined, t37352, uint32_t(3)); }), Value(0.3)}; call(G.css_1467, undefined, t37351, uint32_t(2)); }); set(t37354, NM(140), t37353, SITE(23889)); t37353; }); });
(void)({ const double t37355 = 0.8; set(c2_17714->v, NM(144), Value(t37355), SITE(23890)); t37355; });
(void)({ const Value t37356 = c2_17714->v; invoke(t37356, NM(145), SITE(23891), nullptr, uint32_t(0)); });
}
}
if ((slabs2_19603 && (j_19606 > 0.05))) {
{
double to_19619 = Jmax(zb_19600, (z2_19599 - 8.0));
(void)({ const Value t37357 = c2_17714->v; invoke(t37357, NM(141), SITE(23892), nullptr, uint32_t(0)); });
{ double X_19620 = (std::floor((num(a3_19604) / 1.5)) * 1.5);
for (; less(Value(X_19620), b2_19605, 0); (void)(X_19620 = (X_19620 + 1.5))) {
{
(void)({ const Value t37359 = c2_17714->v; ({ const Value t37360[] = {f2154(Value(X_19620), Value((z2_19599 - 0.5)), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t37361 = world_17716; ({ const Value t37362[] = {Value(X_19620)}; invoke(t37361, NM(344), SITE(23893), t37362, uint32_t(1)); }); }), Value(0.12)), Value((z2_19599 - 0.5)), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37359, NM(148), SITE(23894), t37360, uint32_t(2)); }); });
(void)({ const Value t37363 = c2_17714->v; ({ const Value t37364[] = {f2154(Value(X_19620), Value(to_19619), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t37365 = world_17716; ({ const Value t37366[] = {Value(X_19620)}; invoke(t37365, NM(344), SITE(23895), t37366, uint32_t(1)); }); }), Value(0.12)), Value(to_19619), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37363, NM(147), SITE(23896), t37364, uint32_t(2)); }); });
}
} }
(void)({ Value t37370 = c2_17714->v; ({ const Value t37369 = ({ const Value t37367[] = {({ const Value t37368[] = {line8_17807->v, G.BLACK7_1546, Value(0.4)}; call(G.mixc_1468, undefined, t37368, uint32_t(3)); }), Value((0.45 * j_19606))}; call(G.css_1467, undefined, t37367, uint32_t(2)); }); set(t37370, NM(140), t37369, SITE(23897)); t37369; }); });
(void)({ const double t37371 = 0.8; set(c2_17714->v, NM(144), Value(t37371), SITE(23898)); t37371; });
(void)({ const Value t37372 = c2_17714->v; invoke(t37372, NM(145), SITE(23899), nullptr, uint32_t(0)); });
}
}
if (truthy(open__19572)) {
(void)({ const Value t37373 = c2_17714->v; invoke(t37373, NM(61), SITE(23900), nullptr, uint32_t(0)); });
}
}
}
if (town2_19571) {
(void)({ double t37376 = (num(f2198(s2_17737->v, world_17716)) - 0.1); double t37377 = ({ double t37375 = (7.0 - num(dz_17727->v)); Jmax(t37375, (({ double t37374 = (4.6 * num(f3_17735->v)); (t37374 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); }) - num(dz_17727->v))); }); Value t37378 = get(world_17716, NM(344), SITE(23901)); f1951(Value(t37376), Value(t37377), t37378, get(world_17716, NM(344), SITE(23902)), near13_17854, box10_17715, right_17749, c2_17714, tone3_17811, line8_17807, L2_17771, airy2_17809, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, frost_17801, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742); });
}
if (town2_19571) {
(void)f2141(rested_17907, X02_17846, X12_17847, near13_17854, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, world_17716, L2_17771, line8_17807, c2_17714, box10_17715, glare_17786, land_17732, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760, rests_17718, airy2_17809, tone3_17811, SOFT7_17774, herd_17917, time_17729, dust2_17918, veh_17959, turn4_17731, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, carX_17745, yh_17747, H0_17744, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, st4_17717, vel_17723, k_17734, bot_17748, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, thick_17788, win3_17791, hour_17787, dew_17814, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, ride4_17957, lives_17909, animal_17915, headlamp_17961, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}
double z0_19582 = zA_19576; double zMin_19583 = Jmax(8.5, (({ double t37379 = (num(eye3_17743->v) * num(f3_17735->v)); (t37379 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); }) - 1.0));
if (truthy(({ const bool t37380 = !town2_19571; t37380 ? Value(t37380) : open__19572; }))) {
{ double e_19622 = 0.0;
for (; (e_19622 < 12.0); (e_19622 = (e_19622 + 1.0))) {
{
double z2_19623 = f2149(e_19622, z0_19582); double m4_19624 = (num(f3_17735->v) / num(add(Value(z2_19623), dz_17727->v))); const Value t37382 = listOf(f2146(z2_19623, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19625 = element(t37382, 0.0); Value b2_19626 = element(t37382, 1.0);
if ((less(add(Value(z2_19623), dz_17727->v), Value(zMin_19583), 0) || (less(add(Value(z2_19623), dz_17727->v), Value(19.0), 0) && less(dz_17727->v, Value(0.0), 1)))) {
continue;
}
double gap3_19627 = ((dryland_19574 ? 2.2 : (stony_19575 ? 1.0 : 0.62)) * ((e_19622 > 4.0) ? 0.82 : 1.0)); double i0_19628 = std::floor((num(a3_19625) / gap3_19627)); double i1_19629 = std::ceil((num(b2_19626) / gap3_19627));
if ((less(q2_19569, Value(0.97), 0) && !truthy(get(RR_19570, NM(1391), SITE(23903))))) {
{
for (Walk t37383(listed({Value(0.0), Value(1.0)})); t37383.next();) { Value two6_19630 = t37383.now();
{
(void)({ const Value t37384 = c2_17714->v; invoke(t37384, NM(141), SITE(23904), nullptr, uint32_t(0)); });
{ double i_19631 = i0_19628;
for (; (i_19631 <= i1_19629); (i_19631 = (i_19631 + 1.0))) {
{
Value r_19632 = ({ const Value t37386[] = {get(world_17716, NM(86), SITE(23905)), Value((700.0 + e_19622)), Value(i_19631)}; call(G.hash_29, undefined, t37386, uint32_t(3)); }); double some2_19633 = (dryland_19574 ? 0.5 : (stony_19575 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t37387[] = {get(world_17716, NM(86), SITE(23906)), Value((704.0 + e_19622)), Value(i_19631)}; call(G.hash_29, undefined, t37387, uint32_t(3)); }), Value(0.5), 0))), two6_19630) || less(r_19632, Value(some2_19633), 1))) {
continue;
}
double X_19634 = (({ double t37388 = i_19631; (t37388 + (num(r_19632) / some2_19633)); }) * gap3_19627);
if (f2144(X_19634, z2_19623, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) {
continue;
}
double zi_19635 = ((e_19622 > 2.0) ? (z2_19623 * (1.0 - (0.11 * num(({ const Value t37389[] = {get(world_17716, NM(86), SITE(23907)), Value(703.0), Value(i_19631)}; call(G.hash_29, undefined, t37389, uint32_t(3)); }))))) : z2_19623); Value x_19636 = f2154(Value(X_19634), Value(zi_19635), carX_17745, s2_17737, f3_17735, dz_17727); double y_19637 = (f2155(({ const Value t37390 = world_17716; ({ const Value t37391[] = {Value(X_19634)}; invoke(t37390, NM(344), SITE(23908), t37391, uint32_t(1)); }); }), Value(zi_19635), yh_17747, H0_17744, f3_17735, dz_17727) + 1.5); double t_19638 = (((0.12 + (0.34 * Jpow(num(({ const Value t37392[] = {get(world_17716, NM(86), SITE(23909)), Value((706.0 + e_19622)), Value(i_19631)}; call(G.hash_29, undefined, t37392, uint32_t(3)); })), 1.6))) * m4_19624) * (dryland_19574 ? 1.2 : 1.0)); double sway_19639 = ({ double t37395 = ({ double t37394 = (std::sin(({ double t37393 = (num(time_17729->v) * 1.6); (t37393 + (i_19631 * 0.9)); })) * 0.7); (t37394 - (num(get(here3_17742->v, NM(245), SITE(23910))) * 0.12)); }); (t37395 - (num(q2_19569) * 10.0)); }); double nb_19640 = (3.0 + double(i32((i_19631 * 7.0)) & i32(3.0)));
{ double j_19641 = 0.0;
for (; (j_19641 < nb_19640); (j_19641 = (j_19641 + 1.0))) {
{
Value u_19642 = ({ const Value t37397[] = {Value(i_19631), Value(j_19641), Value(e_19622)}; call(G.hash_29, undefined, t37397, uint32_t(3)); }); Value X13_19643 = add(x_19636, Value(((((num(u_19642) - 0.5) * gap3_19627) * m4_19624) * 0.7))); double T5_19644 = (t_19638 * (0.55 + (0.6 * num(({ const Value t37398[] = {Value(i_19631), Value(j_19641), Value(9.0)}; call(G.hash_29, undefined, t37398, uint32_t(3)); })))));
(void)({ const Value t37399 = c2_17714->v; ({ const Value t37400[] = {X13_19643, Value(y_19637)}; invoke(t37399, NM(148), SITE(23911), t37400, uint32_t(2)); }); });
(void)({ const Value t37401 = c2_17714->v; ({ const Value t37402[] = {X13_19643, Value((y_19637 - (T5_19644 * 0.7))), ({ Value t37403 = add(X13_19643, Value(sway_19639)); add(t37403, Value(((num(u_19642) - 0.5) * 5.0))); }), Value((y_19637 - T5_19644))}; invoke(t37401, NM(329), SITE(23912), t37402, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t37408 = c2_17714->v; ({ const Value t37407 = ({ const Value t37404[] = {(truthy(two6_19630) ? leaf4_19578 : ({ const Value t37405[] = {leaf4_19578, (truthy(double(i32(e_19622) & i32(1.0))) ? G.BLACK7_1546 : pale2_17806->v), Value((truthy(double(i32(e_19622) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc_1468, undefined, t37405, uint32_t(3)); })), Value(({ double t37406 = (0.6 + (0.3 * num(get(L2_17771->v, NM(231), SITE(23913))))); (t37406 * (1.0 - num(q2_19569))); }))}; call(G.css_1467, undefined, t37404, uint32_t(2)); }); set(t37408, NM(140), t37407, SITE(23914)); t37407; }); });
(void)({ const double t37409 = 1.0; set(c2_17714->v, NM(144), Value(t37409), SITE(23915)); t37409; });
(void)({ const Value t37410 = c2_17714->v; invoke(t37410, NM(145), SITE(23916), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_19569, Value(0.03), 1)) {
{
(void)({ const Value t37411 = c2_17714->v; invoke(t37411, NM(141), SITE(23917), nullptr, uint32_t(0)); });
double g2_19645 = (gap3_19627 * 2.2);
{ double i_19646 = std::floor(((num(a3_19625) - num(smear_17812->v)) / g2_19645));
for (; ({ double t37413 = i_19646; (t37413 <= ((num(b2_19626) / g2_19645) + 1.0)); }); (i_19646 = (i_19646 + 1.0))) {
{
Value r_19647 = ({ const Value t37414[] = {get(world_17716, NM(86), SITE(23918)), Value((712.0 + e_19622)), Value(i_19646)}; call(G.hash_29, undefined, t37414, uint32_t(3)); });
if (less(r_19647, Value(0.8), 1)) {
continue;
}
double X_19648 = (({ double t37415 = i_19646; (t37415 + (num(r_19647) / 0.8)); }) * g2_19645);
if (f2144(X_19648, z2_19623, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) {
continue;
}
double y_19649 = ({ double t37419 = f2155(({ const Value t37416 = world_17716; ({ const Value t37417[] = {Value(X_19648)}; invoke(t37416, NM(344), SITE(23919), t37417, uint32_t(1)); }); }), Value(z2_19623), yh_17747, H0_17744, f3_17735, dz_17727); (t37419 - ((0.08 + (0.3 * num(({ const Value t37418[] = {get(world_17716, NM(86), SITE(23920)), Value((718.0 + e_19622)), Value(i_19646)}; call(G.hash_29, undefined, t37418, uint32_t(3)); })))) * m4_19624)); }); double W8_19650 = (num(smear_17812->v) * (0.5 + (0.72 * num(({ const Value t37420[] = {get(world_17716, NM(86), SITE(23921)), Value((719.0 + e_19622)), Value(i_19646)}; call(G.hash_29, undefined, t37420, uint32_t(3)); })))));
(void)({ const Value t37421 = c2_17714->v; ({ const Value t37422[] = {f2154(Value((X_19648 - W8_19650)), Value(z2_19623), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19649 - (({ Value t37427 = ({ const Value t37423 = world_17716; ({ const Value t37424[] = {Value((X_19648 - W8_19650))}; invoke(t37423, NM(344), SITE(23922), t37424, uint32_t(1)); }); }); (num(t37427) - num(({ const Value t37425 = world_17716; ({ const Value t37426[] = {Value(X_19648)}; invoke(t37425, NM(344), SITE(23923), t37426, uint32_t(1)); }); }))); }) * m4_19624)))}; invoke(t37421, NM(148), SITE(23924), t37422, uint32_t(2)); }); });
(void)({ const Value t37428 = c2_17714->v; ({ const Value t37429[] = {f2154(Value((X_19648 + W8_19650)), Value(z2_19623), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19649 - (({ Value t37434 = ({ const Value t37430 = world_17716; ({ const Value t37431[] = {Value((X_19648 + W8_19650))}; invoke(t37430, NM(344), SITE(23925), t37431, uint32_t(1)); }); }); (num(t37434) - num(({ const Value t37432 = world_17716; ({ const Value t37433[] = {Value(X_19648)}; invoke(t37432, NM(344), SITE(23926), t37433, uint32_t(1)); }); }))); }) * m4_19624)))}; invoke(t37428, NM(147), SITE(23927), t37429, uint32_t(2)); }); });
}
} }
(void)({ Value t37438 = c2_17714->v; ({ const Value t37437 = ({ const Value t37435[] = {(truthy(double(i32(e_19622) & i32(1.0))) ? leaf4_19578 : lo_19579), Value(({ double t37436 = (0.62 * num(q2_19569)); (t37436 * (0.4 + (0.6 * Jmax(num(get(L2_17771->v, NM(231), SITE(23928))), 0.35)))); }))}; call(G.css_1467, undefined, t37435, uint32_t(2)); }); set(t37438, NM(140), t37437, SITE(23929)); t37437; }); });
(void)({ const double t37439 = 1.5; set(c2_17714->v, NM(144), Value(t37439), SITE(23930)); t37439; });
(void)({ const Value t37440 = c2_17714->v; invoke(t37440, NM(145), SITE(23931), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t37448 = ({ const Value t37447 = ({ const Value t37446 = ({ const Value t37445 = ({ const Value t37444 = ({ const Value t37443 = ({ const Value t37442 = ({ const bool t37441 = !town2_19571; t37441 ? Value(t37441) : open__19572; }); !truthy(t37442) ? t37442 : Value(!dryland_19574); }); !truthy(t37443) ? t37443 : Value(!truthy(get(RR_19570, NM(1391), SITE(23932)))); }); !truthy(t37444) ? t37444 : Value(less(white2_17765->v, Value(0.15), 0)); }); !truthy(t37445) ? t37445 : Value((summer3_19577 > 0.3)); }); !truthy(t37446) ? t37446 : Value(less(autumn2_17761->v, Value(0.7), 0)); }); !truthy(t37447) ? t37447 : Value(less(q2_19569, Value(0.55), 0)); }); !truthy(t37448) ? t37448 : Value(less(get(L2_17771->v, NM(189), SITE(23933)), Value(0.99), 0)); }))) {
{
Value cols_19651 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_19652 = 0.0;
for (; (e_19652 < 9.0); (e_19652 = (e_19652 + 1.0))) {
{
double z2_19653 = ((e_19652 < 3.0) ? ((zA_19576 - 1.0) - (e_19652 * 2.0)) : (f2149((e_19652 + 2.0), z0_19582) - 0.3));
if (less(add(Value(z2_19653), dz_17727->v), Value(zMin_19583), 0)) {
break;
}
double m4_19654 = (num(f3_17735->v) / num(add(Value(z2_19653), dz_17727->v))); const Value t37450 = listOf(f2146(z2_19653, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19655 = element(t37450, 0.0); Value b2_19656 = element(t37450, 1.0);
{ double i_19657 = std::floor((num(a3_19655) / 1.3));
for (; ({ double t37452 = i_19657; (t37452 < (num(b2_19656) / 1.3)); }); (i_19657 = (i_19657 + 1.0))) {
{
Value r_19658 = ({ const Value t37453[] = {get(world_17716, NM(86), SITE(23934)), Value((724.0 + e_19652)), Value(i_19657)}; call(G.hash_29, undefined, t37453, uint32_t(3)); }); double X_19659 = (num(add(Value(i_19657), r_19658)) * 1.3);
if ((less(r_19658, Value(({ double t37456 = (0.1 + (0.4 * num(({ const Value t37454[] = {get(world_17716, NM(86), SITE(23935)), Value(727.0), Value((X_19659 / 60.0))}; call(G.noise_30, undefined, t37454, uint32_t(3)); })))); (t37456 * num(({ const Value t37455 = get(RR_19570, NM(1270), SITE(23936)); !t37455.none() ? t37455 : Value(1.0); }))); })), 1) || f2144(X_19659, z2_19653, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858))) {
continue;
}
(void)({ Value t37466 = c2_17714->v; ({ const Value t37465 = ({ const Value t37457[] = {({ const Value t37458 = L2_17771->v; ({ const Value t37459[] = {element(cols_19651, double(i32(num(({ double t37462 = ((num(({ const Value t37460[] = {get(world_17716, NM(86), SITE(23937)), Value(728.0), Value((X_19659 / 90.0))}; call(G.noise_30, undefined, t37460, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t37462), ({ const Value t37461[] = {get(world_17716, NM(86), SITE(23938)), Value(729.0), Value(i_19657)}; call(G.hash_29, undefined, t37461, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t37458, NM(237), SITE(23939), t37459, uint32_t(1)); }); }), Value(({ double t37464 = (0.9 * (1.0 - (num(q2_19569) / 0.55))); (t37464 * (1.0 - num(({ const Value t37463[] = {get(L2_17771->v, NM(189), SITE(23940)), Value(0.4), Value(0.99)}; call(G.ease_28, undefined, t37463, uint32_t(3)); })))); }))}; call(G.css_1467, undefined, t37457, uint32_t(2)); }); set(t37466, NM(49), t37465, SITE(23941)); t37465; }); });
Value x_19660 = f2154(Value(X_19659), Value(z2_19653), carX_17745, s2_17737, f3_17735, dz_17727); double y_19661 = f2155(({ const Value t37467 = world_17716; ({ const Value t37468[] = {Value(X_19659)}; invoke(t37467, NM(344), SITE(23942), t37468, uint32_t(1)); }); }), Value(z2_19653), yh_17747, H0_17744, f3_17735, dz_17727); double up6_19662 = ((0.22 + (((e_19652 < 3.0) ? 0.4 : 0.2) * num(r_19658))) * m4_19654);
if (((m4_19654 > 16.0) && less(q2_19569, Value(0.3), 0))) {
{
(void)({ const Value t37469 = c2_17714->v; invoke(t37469, NM(141), SITE(23943), nullptr, uint32_t(0)); });
(void)({ const Value t37470 = c2_17714->v; ({ const Value t37471[] = {add(x_19660, Value(((num(r_19658) - 0.3) * 5.0))), Value(y_19661)}; invoke(t37470, NM(148), SITE(23944), t37471, uint32_t(2)); }); });
(void)({ const Value t37472 = c2_17714->v; ({ const Value t37473[] = {x_19660, Value((y_19661 - (up6_19662 * 0.5))), x_19660, Value((y_19661 - up6_19662))}; invoke(t37472, NM(329), SITE(23945), t37473, uint32_t(4)); }); });
(void)({ Value t37476 = c2_17714->v; ({ const Value t37475 = ({ const Value t37474[] = {lo_19579, Value(0.8)}; call(G.css_1467, undefined, t37474, uint32_t(2)); }); set(t37476, NM(140), t37475, SITE(23946)); t37475; }); });
(void)({ const double t37477 = 1.0; set(c2_17714->v, NM(144), Value(t37477), SITE(23947)); t37477; });
(void)({ const Value t37478 = c2_17714->v; invoke(t37478, NM(145), SITE(23948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37479 = c2_17714->v; invoke(t37479, NM(141), SITE(23949), nullptr, uint32_t(0)); });
(void)({ const Value t37480 = c2_17714->v; ({ const Value t37481[] = {x_19660, Value((y_19661 - up6_19662)), Value(Jmax(1.3, (0.055 * m4_19654))), Value(0.0), Value(G.TAU32_1532)}; invoke(t37480, NM(158), SITE(23950), t37481, uint32_t(5)); }); });
(void)({ const Value t37482 = c2_17714->v; invoke(t37482, NM(143), SITE(23951), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t37484 = stony_19575; !t37484 ? Value(t37484) : ({ const bool t37483 = !town2_19571; t37483 ? Value(t37483) : open__19572; }); }))) {
{
Value tops2_19663 = Value(array());
(void)({ const Value t37485 = c2_17714->v; invoke(t37485, NM(141), SITE(23952), nullptr, uint32_t(0)); });
{ double e_19664 = 0.0;
for (; (e_19664 < 7.0); (e_19664 = (e_19664 + 1.0))) {
{
double z2_19665 = ((e_19664 < 3.0) ? ((zA_19576 - 0.6) - (e_19664 * 2.1)) : (f2149((e_19664 + 3.0), z0_19582) - 0.5));
if (less(add(Value(z2_19665), dz_17727->v), Value(zMin_19583), 0)) {
break;
}
double m4_19666 = (num(f3_17735->v) / num(add(Value(z2_19665), dz_17727->v))); const Value t37487 = listOf(f2146(z2_19665, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19667 = element(t37487, 0.0); Value b2_19668 = element(t37487, 1.0);
{ double i_19669 = std::floor((num(a3_19667) / 2.3));
for (; ({ double t37489 = i_19669; (t37489 < (num(b2_19668) / 2.3)); }); (i_19669 = (i_19669 + 1.0))) {
{
Value r_19670 = ({ const Value t37490[] = {get(world_17716, NM(86), SITE(23953)), Value((734.0 + e_19664)), Value(i_19669)}; call(G.hash_29, undefined, t37490, uint32_t(3)); }); double X_19671 = (num(add(Value(i_19669), r_19670)) * 2.3);
if ((less(r_19670, Value(0.45), 1) || f2144(X_19671, z2_19665, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858))) {
continue;
}
Value x_19672 = f2154(Value(X_19671), Value(z2_19665), carX_17745, s2_17737, f3_17735, dz_17727); double y_19673 = (f2155(({ const Value t37491 = world_17716; ({ const Value t37492[] = {Value(X_19671)}; invoke(t37491, NM(344), SITE(23954), t37492, uint32_t(1)); }); }), Value(z2_19665), yh_17747, H0_17744, f3_17735, dz_17727) + 1.0); double u_19674 = (((0.12 + (((0.8 * num(r_19670)) * num(r_19670)) * 2.0)) * m4_19666) * 0.6); double W8_19675 = (u_19674 + ((num(smear_17812->v) * m4_19666) * 0.25));
if ((u_19674 > 1.0)) {
(void)({ const Value t37493 = tops2_19663; ({ const Value t37494[] = {x_19672, Value(y_19673), Value(u_19674), Value(W8_19675)}; invoke(t37493, NM(5), SITE(23955), t37494, uint32_t(4)); }); });
}
(void)({ const Value t37495 = c2_17714->v; ({ const Value t37496[] = {Value((num(x_19672) - W8_19675)), Value(y_19673)}; invoke(t37495, NM(148), SITE(23956), t37496, uint32_t(2)); }); });
(void)({ const Value t37497 = c2_17714->v; ({ const Value t37498[] = {Value((num(x_19672) - (W8_19675 * 0.6))), Value((y_19673 - (u_19674 * 0.75)))}; invoke(t37497, NM(147), SITE(23957), t37498, uint32_t(2)); }); });
(void)({ const Value t37499 = c2_17714->v; ({ const Value t37500[] = {add(x_19672, Value((W8_19675 * 0.3))), Value((y_19673 - (u_19674 * 0.9)))}; invoke(t37499, NM(147), SITE(23958), t37500, uint32_t(2)); }); });
(void)({ const Value t37501 = c2_17714->v; ({ const Value t37502[] = {add(x_19672, Value(W8_19675)), Value((y_19673 - (u_19674 * 0.2)))}; invoke(t37501, NM(147), SITE(23959), t37502, uint32_t(2)); }); });
(void)({ const Value t37503 = c2_17714->v; ({ const Value t37504[] = {add(x_19672, Value((W8_19675 * 0.9))), Value(y_19673)}; invoke(t37503, NM(147), SITE(23960), t37504, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t37508 = c2_17714->v; ({ const Value t37507 = ({ const Value t37505[] = {({ const Value t37506[] = {rock3_17805->v, G.BLACK7_1546, Value(0.16)}; call(G.mixc_1468, undefined, t37506, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_19569))))}; call(G.css_1467, undefined, t37505, uint32_t(2)); }); set(t37508, NM(49), t37507, SITE(23961)); t37507; }); });
(void)({ const Value t37509 = c2_17714->v; invoke(t37509, NM(143), SITE(23962), nullptr, uint32_t(0)); });
(void)({ Value t37512 = c2_17714->v; ({ const Value t37511 = ({ const Value t37510[] = {line8_17807->v, Value((0.35 * (1.0 - num(q2_19569))))}; call(G.css_1467, undefined, t37510, uint32_t(2)); }); set(t37512, NM(140), t37511, SITE(23963)); t37511; }); });
(void)({ const double t37513 = 0.8; set(c2_17714->v, NM(144), Value(t37513), SITE(23964)); t37513; });
(void)({ const Value t37514 = c2_17714->v; invoke(t37514, NM(145), SITE(23965), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_19663, SITE(23966)))) {
{
(void)({ const Value t37515 = c2_17714->v; invoke(t37515, NM(141), SITE(23967), nullptr, uint32_t(0)); });
{ double i_19676 = 0.0;
for (; ({ double t37517 = i_19676; less(Value(t37517), lengthOf(tops2_19663, SITE(23968)), 0); }); (void)(i_19676 = (i_19676 + 4.0))) {
{
Value x_19677 = element(tops2_19663, i_19676); Value y_19678 = element(tops2_19663, (i_19676 + 1.0)); Value u_19679 = element(tops2_19663, (i_19676 + 2.0)); Value W8_19680 = element(tops2_19663, (i_19676 + 3.0));
(void)({ const Value t37518 = c2_17714->v; ({ const Value t37519[] = {Value((num(x_19677) - (num(W8_19680) * 0.6))), Value((num(y_19678) - (num(u_19679) * 0.75)))}; invoke(t37518, NM(148), SITE(23969), t37519, uint32_t(2)); }); });
(void)({ const Value t37520 = c2_17714->v; ({ const Value t37521[] = {add(x_19677, Value((num(W8_19680) * 0.3))), Value((num(y_19678) - (num(u_19679) * 0.9)))}; invoke(t37520, NM(147), SITE(23970), t37521, uint32_t(2)); }); });
(void)({ const Value t37522 = c2_17714->v; ({ const Value t37523[] = {add(x_19677, W8_19680), Value((num(y_19678) - (num(u_19679) * 0.2)))}; invoke(t37522, NM(147), SITE(23971), t37523, uint32_t(2)); }); });
(void)({ const Value t37524 = c2_17714->v; ({ const Value t37525[] = {add(x_19677, Value((num(W8_19680) * 0.25))), Value((num(y_19678) - (num(u_19679) * 0.52)))}; invoke(t37524, NM(147), SITE(23972), t37525, uint32_t(2)); }); });
(void)({ const Value t37526 = c2_17714->v; ({ const Value t37527[] = {Value((num(x_19677) - (num(W8_19680) * 0.55))), Value((num(y_19678) - (num(u_19679) * 0.5)))}; invoke(t37526, NM(147), SITE(23973), t37527, uint32_t(2)); }); });
(void)({ const Value t37528 = c2_17714->v; invoke(t37528, NM(146), SITE(23974), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t37532 = c2_17714->v; ({ const Value t37531 = ({ const Value t37529[] = {({ const Value t37530[] = {rock3_17805->v, pale2_17806->v, Value((0.13 + (0.15 * num(get(L2_17771->v, NM(231), SITE(23975))))))}; call(G.mixc_1468, undefined, t37530, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_19569))))}; call(G.css_1467, undefined, t37529, uint32_t(2)); }); set(t37532, NM(49), t37531, SITE(23976)); t37531; }); });
(void)({ const Value t37533 = c2_17714->v; invoke(t37533, NM(143), SITE(23977), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t37535 = ({ const Value t37534 = get(RR_19570, NM(183), SITE(23978)); !truthy(t37534) ? t37534 : Value(!town2_19571); }); !truthy(t37535) ? t37535 : Value(less(q2_19569, Value(0.97), 0)); }))) {
for (Walk t37536(get(RR_19570, NM(183), SITE(23979))); t37536.next();) { const Value t37537 = listOf(t37536.now()); Value name_19681 = element(t37537, 0.0); Value lo2_19682 = element(t37537, 1.0); Value hi_19683 = element(t37537, 2.0); Value share6_19684 = element(t37537, 3.0); Value col_19685 = element(t37537, 4.0);
{
Value G16_19686 = element(G.SHAPES2_1573, name_19681); Value C4_19687 = ({ const Value t37539 = ({ const Value t37538 = f2166(col_19685, doy_17760); truthy(t37538) ? t37538 : element(LEAFS2_17796->v, name_19681); }); truthy(t37539) ? t37539 : get(LEAFS2_17796->v, NM(867), SITE(23980)); });
{ double e_19688 = 3.0;
for (; (e_19688 < 12.0); (e_19688 = (e_19688 + 1.0))) {
{
double z2_19689 = (f2149(e_19688, z0_19582) - 0.7); double m4_19690 = (num(f3_17735->v) / num(add(Value(z2_19689), dz_17727->v))); const Value t37541 = listOf(f2146(z2_19689, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19691 = element(t37541, 0.0); Value b2_19692 = element(t37541, 1.0); double gap3_19693 = 3.1;
if (less(add(Value(z2_19689), dz_17727->v), Value(zMin_19583), 0)) {
break;
}
(void)({ const Value t37542 = c2_17714->v; invoke(t37542, NM(141), SITE(23981), nullptr, uint32_t(0)); });
{ double i_19694 = std::floor(((num(a3_19691) - (num(hi_19683) * 1.5)) / gap3_19693));
for (; ({ double t37544 = i_19694; (t37544 <= (num(add(b2_19692, Value((num(hi_19683) * 1.5)))) / gap3_19693)); }); (i_19694 = (i_19694 + 1.0))) {
{
Value r_19695 = ({ const Value t37545[] = {get(world_17716, NM(86), SITE(23982)), Value(({ double t37546 = (760.0 + e_19688); (t37546 + (num(lo2_19682) * 90.0)); })), Value(i_19694)}; call(G.hash_29, undefined, t37545, uint32_t(3)); });
if (less(r_19695, Value((num(share6_19684) * ((0.35 + (1.3 * num(({ const Value t37547[] = {get(world_17716, NM(86), SITE(23983)), Value(758.0), Value(({ double t37548 = (i_19694 / 9.0); (t37548 + (e_19688 * 3.3)); }))}; call(G.noise_30, undefined, t37547, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_19696 = (({ double t37549 = i_19694; (t37549 + (num(r_19695) / num(share6_19684))); }) * gap3_19693);
if (f2144(X_19696, z2_19689, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) {
continue;
}
double zi_19697 = (z2_19689 * (1.0 - (0.1 * num(({ const Value t37550[] = {get(world_17716, NM(86), SITE(23984)), Value(759.0), Value(i_19694)}; call(G.hash_29, undefined, t37550, uint32_t(3)); }))))); double T5_19698 = (num(({ const Value t37551[] = {lo2_19682, hi_19683, ({ const Value t37552[] = {get(world_17716, NM(86), SITE(23985)), Value((757.0 + e_19688)), Value(i_19694)}; call(G.hash_29, undefined, t37552, uint32_t(3)); })}; call(G.mix_26, undefined, t37551, uint32_t(3)); })) * m4_19690);
(void)({ const Value t37553[] = {c2_17714->v, ({ const Value t37557 = ({ const bool t37555 = (T5_19698 < 44.0); !t37555 ? Value(t37555) : get(element(G16_19686, double(i32(({ double t37554 = (i_19694 * 3.0); (t37554 + e_19688); })) & i32(3.0))), NM(528), SITE(23986)); }); truthy(t37557) ? t37557 : element(G16_19686, double(i32(({ double t37556 = (i_19694 * 3.0); (t37556 + e_19688); })) & i32(3.0))); }), f2154(Value(X_19696), Value(zi_19697), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t37558 = world_17716; ({ const Value t37559[] = {Value(X_19696)}; invoke(t37558, NM(344), SITE(23987), t37559, uint32_t(1)); }); }), Value(zi_19697), yh_17747, H0_17744, f3_17735, dz_17727) + 2.0)), Value(T5_19698), Value((1.15 + (((num(smear_17812->v) * m4_19690) * 0.3) / T5_19698)))}; call(G.poly_1582, undefined, t37553, uint32_t(6)); });
}
} }
(void)({ Value t37565 = c2_17714->v; ({ const Value t37564 = ({ const Value t37560[] = {({ const Value t37561[] = {f2170(({ const Value t37562 = L2_17771->v; ({ const Value t37563[] = {C4_19687}; invoke(t37562, NM(237), SITE(23988), t37563, uint32_t(1)); }); }), Value(0.8), snowy7_17800, white2_17765), get(L2_17771->v, NM(63), SITE(23989)), Value((0.3 * (1.0 - num(get(L2_17771->v, NM(231), SITE(23990))))))}; call(G.mixc_1468, undefined, t37561, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_19569))))}; call(G.css_1467, undefined, t37560, uint32_t(2)); }); set(t37565, NM(49), t37564, SITE(23991)); t37564; }); });
(void)({ const Value t37566 = c2_17714->v; invoke(t37566, NM(143), SITE(23992), nullptr, uint32_t(0)); });
if ((less(q2_19569, Value(0.5), 0) && !truthy(get(G16_19686, NM(248), SITE(23993))))) {
{
(void)({ Value t37569 = c2_17714->v; ({ const Value t37568 = ({ const Value t37567[] = {line8_17807->v, Value((0.3 * (1.0 - (2.0 * num(q2_19569)))))}; call(G.css_1467, undefined, t37567, uint32_t(2)); }); set(t37569, NM(140), t37568, SITE(23994)); t37568; }); });
(void)({ const double t37570 = 0.8; set(c2_17714->v, NM(144), Value(t37570), SITE(23995)); t37570; });
(void)({ const Value t37571 = c2_17714->v; invoke(t37571, NM(145), SITE(23996), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G15_19585 = 340.0; double z_19586 = Jmin((zA_19576 - 3.6), (21.6 - num(off3_17725))); double m3_19587 = (num(f3_17735->v) / num(add(Value(z_19586), dz_17727->v))); const Value t37572 = listOf(f2146(z_19586, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a2_19588 = element(t37572, 0.0); Value b_19589 = element(t37572, 1.0);
{ Box* j_19699 = box(Value(std::floor((num(a2_19588) / G15_19585))));
for (bool t37573 = false;; t37573 = true) { if (t37573) { j_19699 = box(j_19699->v); (j_19699->v = Value((num(j_19699->v) + 1.0)));
 } if (!({ Value t37574 = j_19699->v; less(t37574, Value(std::floor((num(b_19589) / G15_19585))), 2); })) break;
{
Value r_19700 = ({ const Value t37575[] = {get(world_17716, NM(86), SITE(23997)), Value(740.0), j_19699->v}; call(G.hash_29, undefined, t37575, uint32_t(3)); }); Value RF_19701 = element(RG_17728->v, get(({ const Value t37576 = world_17716; ({ const Value t37577[] = {Value((num(add(j_19699->v, Value(0.5))) * G15_19585)), Value(12.0)}; invoke(t37576, NM(6), SITE(23998), t37577, uint32_t(2)); }); }), NM(355), SITE(23999))); bool dryland2_19702 = !!truthy(get(RF_19701, NM(458), SITE(24000)));
if (truthy(({ const Value t37584 = ({ const Value t37581 = ({ const Value t37579 = ({ const Value t37578 = get(RF_19701, NM(79), SITE(24001)); !truthy(t37578) ? t37578 : Value(!truthy(get(RF_19701, NM(424), SITE(24002)))); }); truthy(t37579) ? t37579 : Value(town2_19571); }); truthy(t37581) ? t37581 : Value(less(r_19700, ({ const Value t37580 = get(RF_19701, NM(1446), SITE(24003)); !t37580.none() ? t37580 : Value((dryland2_19702 ? 0.55 : (less(get(RF_19701, NM(871), SITE(24004)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t37584) ? t37584 : ({ const Value t37582 = stations_17857->v; ({ const Value t37583[] = {Value(function(w2150, "", 1, {Value(reinterpret_cast<uint64_t>(j_19699), 0), Value(G15_19585)}, 2))}; invoke(t37582, NM(8), SITE(24005), t37583, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_19703 = (truthy(get(RF_19701, NM(1405), SITE(24006))) ? (less(r_19700, Value(0.3), 0) ? TX(1068) : TX(1835)) : ((dryland2_19702 || less(r_19700, Value(0.36), 0)) ? TX(1391) : TX(1835))); Value runs4_19705 = Value(array());
{
double A4_19708 = ((num(j_19699->v) * G15_19585) + 12.0); double B13_19709 = ({ double t37586 = (((num(j_19699->v) * G15_19585) + G15_19585) - 12.0); (t37586 - (90.0 * num(({ const Value t37585[] = {get(world_17716, NM(86), SITE(24007)), Value(741.0), j_19699->v}; call(G.hash_29, undefined, t37585, uint32_t(3)); })))); });
Value from3_19710 = null;
{ double X_19711 = A4_19708;
for (; (X_19711 < (B13_19709 + 12.0)); (void)(X_19711 = (X_19711 + 12.0))) {
{
bool ok2_19712 = ((((X_19711 + 12.0) <= B13_19709) && !f2144(X_19711, MISSING, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) && !f2144((X_19711 + 12.0), MISSING, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858));
if ((ok2_19712 && equal(from3_19710, null))) {
(void)(from3_19710 = Value(X_19711));
}
if ((!ok2_19712 && !equal(from3_19710, null))) {
{
double g_19713 = (equal(kind3_19703, TX(1068)) ? 0.0 : (equal(kind3_19703, TX(1391)) ? 3.2 : 2.4)); Value A5_19714 = (truthy(g_19713) ? Value((std::ceil((num(from3_19710) / g_19713)) * g_19713)) : from3_19710); double B14_19715 = (truthy(g_19713) ? (std::floor((X_19711 / g_19713)) * g_19713) : X_19711);
if ((less(Value(B14_19715), a2_19588, 1) && less(A5_19714, b_19589, 0))) {
(void)({ const Value t37588 = runs4_19705; ({ const Value t37589[] = {listed({Value(Jmax(num(A5_19714), num(a2_19588))), Value(Jmin(B14_19715, num(b_19589)))})}; invoke(t37588, NM(5), SITE(24008), t37589, uint32_t(1)); }); });
}
(void)(from3_19710 = null);
}
}
}
} }
}
for (Walk t37590(runs4_19705); t37590.next();) { const Value t37591 = listOf(t37590.now()); Value xa_19716 = element(t37591, 0.0); Value xb_19717 = element(t37591, 1.0);
{
if (((num(xb_19717) - num(xa_19716)) < 0.1)) {
continue;
}
double n3_19718 = Jmax(2.0, std::ceil(((num(xb_19717) - num(xa_19716)) / 3.0)));
if (equal(kind3_19703, TX(1068))) {
{
(void)({ const Value t37592 = c2_17714->v; invoke(t37592, NM(141), SITE(24009), nullptr, uint32_t(0)); });
{ double i_19726 = 0.0;
for (; (i_19726 <= n3_19718); (i_19726 = (i_19726 + 1.0))) {
{
Value X_19727 = add(xa_19716, Value((({ double t37594 = (num(xb_19717) - num(xa_19716)); (t37594 * i_19726); }) / n3_19718)));
(void)({ const Value t37595 = c2_17714->v; const Value t37596 = element(t37595, (truthy(i_19726) ? TX(89) : TX(90))); ({ const Value t37597[] = {f2154(X_19727, Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value(({ double t37599 = (f2151(X_19727, world_17716) + 0.72); (t37599 + (0.06 * num(({ const Value t37598[] = {get(world_17716, NM(86), SITE(24010)), Value(743.0), X_19727}; call(G.noise_30, undefined, t37598, uint32_t(3)); })))); })), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727))}; call(t37596, t37595, t37597, uint32_t(2)); }); });
}
} }
{ double i_19728 = n3_19718;
for (; (i_19728 >= 0.0); (i_19728 = (i_19728 - 1.0))) {
{
Value X_19729 = add(xa_19716, Value((({ double t37601 = (num(xb_19717) - num(xa_19716)); (t37601 * i_19728); }) / n3_19718)));
(void)({ const Value t37602 = c2_17714->v; ({ const Value t37603[] = {f2154(X_19729, Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(Value(f2151(X_19729, world_17716)), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727) + 2.0))}; invoke(t37602, NM(147), SITE(24011), t37603, uint32_t(2)); }); });
}
} }
(void)({ const Value t37604 = c2_17714->v; invoke(t37604, NM(146), SITE(24012), nullptr, uint32_t(0)); });
(void)({ Value t37608 = c2_17714->v; ({ const Value t37607 = ({ const Value t37605[] = {({ const Value t37606[] = {rock3_17805->v, G.BLACK7_1546, Value(0.1)}; call(G.mixc_1468, undefined, t37606, uint32_t(3)); })}; call(G.css_1467, undefined, t37605, uint32_t(1)); }); set(t37608, NM(49), t37607, SITE(24013)); t37607; }); });
(void)({ const Value t37609 = c2_17714->v; invoke(t37609, NM(143), SITE(24014), nullptr, uint32_t(0)); });
(void)({ Value t37612 = c2_17714->v; ({ const Value t37611 = ({ const Value t37610[] = {line8_17807->v, Value(0.7)}; call(G.css_1467, undefined, t37610, uint32_t(2)); }); set(t37612, NM(140), t37611, SITE(24015)); t37611; }); });
(void)({ const double t37613 = 1.0; set(c2_17714->v, NM(144), Value(t37613), SITE(24016)); t37613; });
(void)({ const Value t37614 = c2_17714->v; invoke(t37614, NM(145), SITE(24017), nullptr, uint32_t(0)); });
if (less(q2_19569, Value(0.8), 0)) {
{
(void)({ const Value t37615 = c2_17714->v; invoke(t37615, NM(141), SITE(24018), nullptr, uint32_t(0)); });
{ double i_19730 = std::floor((num(xa_19716) / 0.62));
for (; ({ double t37617 = i_19730; (t37617 < (num(xb_19717) / 0.62)); }); (i_19730 = (i_19730 + 1.0))) {
{
double X_19731 = (({ double t37619 = i_19730; (t37619 + (0.4 * num(({ const Value t37618[] = {get(world_17716, NM(86), SITE(24019)), Value(744.0), Value(i_19730)}; call(G.hash_29, undefined, t37618, uint32_t(3)); })))); }) * 0.62); double y_19732 = f2155(Value(f2151(Value(X_19731), world_17716)), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727); double u_19733 = (truthy(double(i32(i_19730) & i32(1.0))) ? 0.36 : 0.0);
(void)({ const Value t37620 = c2_17714->v; ({ const Value t37621[] = {f2154(Value(X_19731), Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19732 - (u_19733 * m3_19587)))}; invoke(t37620, NM(148), SITE(24020), t37621, uint32_t(2)); }); });
(void)({ const Value t37622 = c2_17714->v; ({ const Value t37623[] = {f2154(Value((X_19731 + 0.06)), Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19732 - ((u_19733 + 0.34) * m3_19587)))}; invoke(t37622, NM(147), SITE(24021), t37623, uint32_t(2)); }); });
}
} }
(void)({ Value t37627 = c2_17714->v; ({ const Value t37626 = ({ const Value t37624[] = {({ const Value t37625[] = {rock3_17805->v, G.BLACK7_1546, Value(0.6)}; call(G.mixc_1468, undefined, t37625, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_19569))))}; call(G.css_1467, undefined, t37624, uint32_t(2)); }); set(t37627, NM(140), t37626, SITE(24022)); t37626; }); });
(void)({ const Value t37628 = c2_17714->v; invoke(t37628, NM(145), SITE(24023), nullptr, uint32_t(0)); });
(void)f2152(Value(0.36), 0.8, ({ const Value t37629[] = {rock3_17805->v, G.BLACK7_1546, Value(0.6)}; call(G.mixc_1468, undefined, t37629, uint32_t(3)); }), 0.7, c2_17714, n3_19718, xa_19716, xb_19717, PX_17750, z_19586, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, world_17716, yh_17747, H0_17744);
}
}
}
} else {
{
Value wood4_19734 = ({ const Value t37630 = L2_17771->v; ({ const Value t37631[] = {(equal(kind3_19703, TX(1391)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t37630, NM(237), SITE(24024), t37631, uint32_t(1)); }); }); double gap3_19735 = (equal(kind3_19703, TX(1391)) ? 3.2 : 2.4); double W8_19736 = ((equal(kind3_19703, TX(1391)) ? 0.08 : 0.12) * m3_19587); double sm_19737 = ((num(smear_17812->v) * m3_19587) * 0.12);
if (equal(kind3_19703, TX(1391))) {
for (Walk t37632(listed({Value(0.35), Value(0.62), Value(0.88)})); t37632.next();) { Value u_19738 = t37632.now();
(void)f2152(u_19738, Jmax(0.8, (0.028 * m3_19587)), ({ const Value t37633 = L2_17771->v; ({ const Value t37634[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t37633, NM(237), SITE(24025), t37634, uint32_t(1)); }); }), 0.7, c2_17714, n3_19718, xa_19716, xb_19717, PX_17750, z_19586, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, world_17716, yh_17747, H0_17744);
}
} else {
for (Walk t37635(listed({Value(0.42), Value(0.8)})); t37635.next();) { Value u_19739 = t37635.now();
(void)f2152(u_19739, (0.11 * m3_19587), wood4_19734, 0.95, c2_17714, n3_19718, xa_19716, xb_19717, PX_17750, z_19586, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, world_17716, yh_17747, H0_17744);
}
}
(void)({ const Value t37636 = c2_17714->v; invoke(t37636, NM(141), SITE(24026), nullptr, uint32_t(0)); });
{ double X_19740 = (std::ceil(((num(xa_19716) / gap3_19735) - 0.001)) * gap3_19735);
for (; ({ double t37638 = X_19740; less(Value(t37638), add(xb_19717, Value(0.01)), 0); }); (void)(X_19740 = (X_19740 + gap3_19735))) {
{
Value x_19741 = f2154(Value(X_19740), Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727); double y_19742 = f2155(Value(f2151(Value(X_19740), world_17716)), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ const Value t37639 = c2_17714->v; ({ const Value t37640[] = {Value(((num(x_19741) - (W8_19736 / 2.0)) - (sm_19737 / 2.0))), Value((y_19742 - (0.98 * m3_19587))), Value((W8_19736 + sm_19737)), Value(((0.98 * m3_19587) + 2.0))}; invoke(t37639, NM(235), SITE(24027), t37640, uint32_t(4)); }); });
}
} }
(void)({ Value t37643 = c2_17714->v; ({ const Value t37642 = ({ const Value t37641[] = {wood4_19734, Value(Jmax(0.7, (W8_19736 / (W8_19736 + (sm_19737 * 0.8)))))}; call(G.css_1467, undefined, t37641, uint32_t(2)); }); set(t37643, NM(49), t37642, SITE(24028)); t37642; }); });
(void)({ const Value t37644 = c2_17714->v; invoke(t37644, NM(143), SITE(24029), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 55482
Value w2148(const Call& c) { (void)c;     Value v2_19615 = c[0]; 
return Value((num(v2_19615) * 0.97));
}
// toSun 51939
Value f2157(Value x_19750, Box* sunX_17756, Box* w_17719) { Globals& G = *now_; 
return ({ const Value t37697[] = {Value(({ double t37698 = (num(sunX_17756->v) - num(x_19750)); (t37698 / (num(w_17719->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t37697, uint32_t(3)); });
}
// keep4 52000
Value f2187(Value key7_19808, Value x_19809, Value y_19810, Value m3_19811, Value b_19812, Value paint4_19813, Value mk_19814, Value STILL_17820, Box* c2_17714, Value still__17821, Value box10_17715, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* right_17749, Value world_17716, Box* land_17732, Value st4_17717, Box* s2_17737, Box* v_17724, Box* vel_17723, Box* f3_17735, Box* k_17734, Box* dz_17727, Box* PX_17750, Box* PY_17751, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* L2_17771, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { 

return (truthy(STILL_17820) ? ({ const Value t37778 = STILL_17820; ({ const Value t37779[] = {c2_17714->v, key7_19808, x_19809, y_19810, m3_19811, b_19812, still__17821, Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), paint4_19813, mk_19814}, 2)), Value(function(w2190, "", 1, {mk_19814, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2)), Value(((num(y_19810) - num(get(box10_17715, NM(33), SITE(24102)))) / num(m3_19811)))}; invoke(t37778, NM(279), SITE(24103), t37779, uint32_t(10)); }); }) : f2188(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), paint4_19813, mk_19814));
}
Value w2187(const Call& c) { (void)c; const Value STILL_17820 = c.fn->held_()[0]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__17821 = c.fn->held_()[2]; const Value box10_17715 = c.fn->held_()[3]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17716 = c.fn->held_()[12]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17717 = c.fn->held_()[14]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2187(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_17820, c2_17714, still__17821, box10_17715, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// function 52475
Value w2209(const Call& c) { (void)c;   Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17715 = c.fn->held_()[2]; Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_19927 = c[0]; Value i_19928 = c[1]; Value l_19929 = c[2]; 
return Value(((equal(({ const Value t37966 = l_19929; ({ const Value t37967[] = {b_19927}; invoke(t37966, NM(334), SITE(24229), t37967, uint32_t(1)); }); }), i_19928) && ({ Value t37970 = ({ Value t37968 = get(b_19927, NM(64), SITE(24230)); add(t37968, get(b_19927, NM(321), SITE(24231))); }); less(t37970, Value((num(s2_17737->v) - (({ double t37969 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(24232)))) + 60.0); (t37969 * num(add(get(b_19927, NM(312), SITE(24233)), dz_17727->v))); }) / num(f3_17735->v)))), 1); })) && ({ double t37973 = ({ Value t37971 = get(b_19927, NM(64), SITE(24234)); (num(t37971) - num(get(b_19927, NM(321), SITE(24235)))); }); less(Value(t37973), add(s2_17737->v, Value((({ double t37972 = ((num(right_17749->v) - num(carX_17745->v)) + 60.0); (t37972 * num(add(get(b_19927, NM(312), SITE(24236)), dz_17727->v))); }) / num(f3_17735->v)))), 0); })));
}
// function 55752
Value w2264(const Call& c) { (void)c;   const double y_20171 = num(c.fn->held_()[0]); const double up6_20180 = num(c.fn->held_()[1]); const Value a2_20202 = c.fn->held_()[2];  Value b_20203 = c[0]; 
return add(Value((y_20171 + (up6_20180 * num(a2_20202)))), b_20203);
}
// r 57515
Value f2313(Value n3_20490, Value sd_20448, Box* g_20467, Box* e_20478) { Globals& G = *now_; 
return ({ const Value t38905[] = {sd_20448, add(Value(1745.0), n3_20490), ({ double t38906 = (num(g_20467->v) * 9.0); add(Value(t38906), e_20478->v); })}; call(G.hash_29, undefined, t38905, uint32_t(3)); });
}
Value w2313(const Call& c) { (void)c; const Value sd_20448 = c.fn->held_()[0]; Box* g_20467 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_20478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2313(c[0], sd_20448, g_20467, e_20478)); }
// low_ 59116
Value f2335(double b_20645, Value feet3_20639, Value Rw_20638, Value K_20620, Value n3_20621, Value z_20622) { 
Value v_20646 = ({ const Value t39262 = feet3_20639; ({ const Value t39263[] = {Value(b_20645)}; invoke(t39262, NM(159), SITE(25166), t39263, uint32_t(1)); }); });
if (({ Value t39264 = v_20646; equal(t39264, ({ 0.0; undefined; })); })) {
{
(void)(v_20646 = Value(1000000000.0));
{ double e_20647 = (-40.0);
for (; (e_20647 <= 40.0); (void)(e_20647 = (e_20647 + 5.0))) {
(void)(v_20646 = Value(({ Value t39269 = v_20646; Jmin(num(t39269), num(({ Value t39268 = get(Rw_20638, NM(167), SITE(25167)); element(t39268, ({ const Value t39266 = get(K_20620, NM(63), SITE(25168)); ({ const Value t39267[] = {n3_20621, get(K_20620, NM(166), SITE(25169)), Value(((b_20645 * 32.0) + e_20647))}; invoke(t39266, NM(1363), SITE(25170), t39267, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t39270 = feet3_20639; ({ const Value t39271[] = {Value(b_20645), (v_20646 = Value(({ Value t39275 = add(get(K_20620, NM(587), SITE(25171)), Value(3.0)); Jmax(num(t39275), ({ Value t39274 = get(K_20620, NM(266), SITE(25172)); Jmin(num(t39274), num(({ const Value t39272 = K_20620; ({ const Value t39273[] = {v_20646, z_20622}; invoke(t39272, NM(269), SITE(25173), t39273, uint32_t(2)); }); }))); })); })))}; invoke(t39270, NM(162), SITE(25174), t39271, uint32_t(2)); }); });
}
}
return v_20646;
}
// function 61067
Value w2416(const Call& c) { (void)c;   const Value W8_21230 = c.fn->held_()[0]; const Value H6_21231 = c.fn->held_()[1];  const Value t40425 = listOf(c[0]); Value u_21276 = element(t40425, 0.0); Value h4_21277 = element(t40425, 1.0); 
return listed({Value((num(W8_21230) * num(u_21276))), Value((num(H6_21231) * num(h4_21277)))});
}
// bottom 62066
Value f2468(Value K_21568, Value z_21569, Value i0_21570, Value N8_21571, Value x02_21572, Value dx_21573) { Globals& G = *now_; 
if ((!equal(z_21569, Value(15000.0)) || !(equal(get(({ Value t41107 = get(K_21568, NM(351), SITE(26240)); element(t41107, get(K_21568, NM(352), SITE(26241))); }), NM(1514), SITE(26242)), TX(1925)) || equal(get(({ Value t41108 = get(K_21568, NM(351), SITE(26243)); element(t41108, get(K_21568, NM(354), SITE(26244))); }), NM(1514), SITE(26245)), TX(1925))))) {
return undefined;
}
const Value t41109 = K_21568; needObject(t41109); Value c2_21574 = get(t41109, NM(110), SITE(26246)); Value css11_21575 = get(t41109, NM(198), SITE(26247)); Value L2_21576 = get(t41109, NM(154), SITE(26248)); Value on13_21577 = ({ const Value t41110[] = {K_21568, TX(1924)}; call(G.share2_1861, undefined, t41110, uint32_t(2)); }); Value al_21578 = ({ const Value t41111[] = {get(K_21568, NM(64), SITE(26249))}; call(on13_21577, undefined, t41111, uint32_t(1)); });
if (less(al_21578, Value(0.02), 0)) {
return undefined;
}
Value y02_21579 = ({ const Value t41112 = K_21568; ({ const Value t41113[] = {Value(1700.0), z_21569}; invoke(t41112, NM(269), SITE(26250), t41113, uint32_t(2)); }); }); Value y12_21580 = ({ const Value t41114 = K_21568; ({ const Value t41115[] = {Value(G.RIVER_1852), z_21569}; invoke(t41114, NM(269), SITE(26251), t41115, uint32_t(2)); }); }); Value g_21581 = ({ const Value t41116 = c2_21574; ({ const Value t41117[] = {Value(0.0), y02_21579, Value(0.0), y12_21580}; invoke(t41116, NM(233), SITE(26252), t41117, uint32_t(4)); }); });
(void)({ const Value t41118 = g_21581; ({ const Value t41119[] = {Value(0.0), ({ const Value t41120[] = {get(L2_21576, NM(246), SITE(26253)), Value(0.0)}; call(css11_21575, undefined, t41120, uint32_t(2)); })}; invoke(t41118, NM(234), SITE(26254), t41119, uint32_t(2)); }); });
(void)({ const Value t41121 = g_21581; ({ const Value t41122[] = {Value(1.0), ({ const Value t41123[] = {({ const Value t41124 = K_21568; ({ const Value t41125[] = {get(L2_21576, NM(246), SITE(26255)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L2_21576, NM(231), SITE(26256)))))}; invoke(t41124, NM(199), SITE(26257), t41125, uint32_t(3)); }); }), Value((0.34 * num(al_21578)))}; call(css11_21575, undefined, t41123, uint32_t(2)); })}; invoke(t41121, NM(234), SITE(26258), t41122, uint32_t(2)); }); });
(void)({ const Value t41126 = g_21581; set(c2_21574, NM(49), t41126, SITE(26259)); t41126; });
(void)({ const Value t41127 = c2_21574; ({ const Value t41128[] = {get(get(K_21568, NM(212), SITE(26260)), NM(0), SITE(26261)), y02_21579, Value(({ Value t41129 = get(K_21568, NM(272), SITE(26262)); (num(t41129) - num(get(get(K_21568, NM(212), SITE(26263)), NM(0), SITE(26264)))); })), Value((num(get(K_21568, NM(266), SITE(26265))) - num(y02_21579)))}; invoke(t41127, NM(243), SITE(26266), t41128, uint32_t(4)); }); });
double m3_21582 = ({ Value t41130 = get(K_21568, NM(166), SITE(26267)); (num(t41130) / num(add(z_21569, get(K_21568, NM(257), SITE(26268))))); }); Value sd_21583 = get(get(K_21568, NM(101), SITE(26269)), NM(86), SITE(26270)); double G15_21584 = 900.0;
(void)({ const Value t41131 = c2_21574; invoke(t41131, NM(141), SITE(26271), nullptr, uint32_t(0)); });
{ Box* j_21585 = box(Value((std::floor(((num(i0_21570) * num(dx_21573)) / G15_21584)) - 1.0)));
for (bool t41132 = false;; t41132 = true) { if (t41132) { j_21585 = box(j_21585->v); (j_21585->v = Value((num(j_21585->v) + 1.0)));
 } if (!({ Value t41133 = j_21585->v; less(t41133, Value((((num(add(i0_21570, N8_21571)) * num(dx_21573)) / G15_21584) + 1.0)), 2); })) break;
{

if (less(f2469(0.0, sd_21583, j_21585), Value(0.42), 1)) {
continue;
}
double X_21587 = (num(({ Value t41134 = j_21585->v; add(t41134, f2469(1.0, sd_21583, j_21585)); })) * G15_21584); Value x_21588 = ({ const Value t41135 = K_21568; ({ const Value t41136[] = {Value(X_21587), z_21569}; invoke(t41135, NM(268), SITE(26272), t41136, uint32_t(2)); }); }); double w_21589 = ((200.0 + (500.0 * num(f2469(2.0, sd_21583, j_21585)))) * m3_21582); Value y_21590 = ({ const Value t41137 = K_21568; ({ const Value t41138[] = {Value(({ double t41139 = (G.RIVER_1852 - 40.0); (t41139 + (90.0 * num(f2469(3.0, sd_21583, j_21585)))); })), z_21569}; invoke(t41137, NM(269), SITE(26273), t41138, uint32_t(2)); }); });
(void)({ const Value t41140 = c2_21574; ({ const Value t41141[] = {Value((num(x_21588) - (w_21589 / 2.0))), y_21590}; invoke(t41140, NM(148), SITE(26274), t41141, uint32_t(2)); }); });
(void)({ const Value t41142 = c2_21574; ({ const Value t41143[] = {x_21588, Value((num(y_21590) - 1.3)), add(x_21588, Value((w_21589 / 2.0))), add(y_21590, Value(0.4))}; invoke(t41142, NM(329), SITE(26275), t41143, uint32_t(4)); }); });
(void)({ const Value t41144 = c2_21574; ({ const Value t41145[] = {x_21588, add(y_21590, Value(1.0)), Value((num(x_21588) - (w_21589 / 2.0))), y_21590}; invoke(t41144, NM(329), SITE(26276), t41145, uint32_t(4)); }); });
}
} }
(void)({ const Value t41149 = ({ const Value t41146[] = {({ const Value t41147 = K_21568; ({ const Value t41148[] = {get(L2_21576, NM(246), SITE(26277)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L2_21576, NM(231), SITE(26278)))))}; invoke(t41147, NM(199), SITE(26279), t41148, uint32_t(3)); }); }), Value((0.6 * num(al_21578)))}; call(css11_21575, undefined, t41146, uint32_t(2)); }); set(c2_21574, NM(49), t41149, SITE(26280)); t41149; });
(void)({ const Value t41150 = c2_21574; invoke(t41150, NM(143), SITE(26281), nullptr, uint32_t(0)); });
return undefined;
}
// function 65790
Value w2486(const Call& c) { Globals& G = *now_; (void)c;   const Value X_21677 = c.fn->held_()[0]; const Value r_21675 = c.fn->held_()[1];  Value K3_21702 = c[0]; 
return ({ const Value t41484[] = {K3_21702, made(SHAPE(425), {X_21677}), Value(58.4), ({ Arr* t41485 = array(2); t41485->push(listed({Value((3.0 + (5.0 * num(({ const Value t41486[] = {Value(10.0)}; call(r_21675, undefined, t41486, uint32_t(1)); }))))), TX(1943), ({ Value t41488 = listed({TX(1944), TX(1945), TX(1946)}); element(t41488, double(i32((num(({ const Value t41487[] = {Value(11.0)}; call(r_21675, undefined, t41487, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t41485, (less(({ const Value t41492[] = {Value(12.0)}; call(r_21675, undefined, t41492, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t41489[] = {Value(13.0)}; call(r_21675, undefined, t41489, uint32_t(1)); }))))), TX(1274), ({ Value t41491 = listed({TX(1947), TX(1948), TX(1949)}); element(t41491, double(i32((num(({ const Value t41490[] = {Value(14.0)}; call(r_21675, undefined, t41490, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t41485}; })}; call(G.cars3_1925, undefined, t41484, uint32_t(4)); });
}
// hid 65947
Value f2503(Value X_21822, Value K_21801) { 
return ({ const Value t41745 = get(K_21801, NM(183), SITE(26684)); ({ const Value t41746[] = {Value(function(w2504, "", 1, {X_21822}, 2))}; invoke(t41745, NM(8), SITE(26685), t41746, uint32_t(1)); }); });
}
Value w2503(const Call& c) { (void)c; const Value K_21801 = c.fn->held_()[0]; return Value(f2503(c[0], K_21801)); }
// function 65949
Value w2508(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21809 = num(c.fn->held_()[0]); const double b_21810 = num(c.fn->held_()[1]);  Value u_21826 = c[0]; 
return ({ const Value t41753[] = {Value(a2_21809), Value(b_21810), u_21826}; call(G.mix_26, undefined, t41753, uint32_t(3)); });
}
// graze 66866
Value f2527(Value K_21965, Value q2_21966, Value T4_21967, Value kind3_21968, Value n3_21969, double wide4_21970, Value o_21971) { Globals& G = *now_; if (missing(o_21971)) o_21971 = Value(object()); 
double dir_21972 = (less(({ const Value t42057 = T4_21967; ({ const Value t42058[] = {Value(31.0)}; invoke(t42057, NM(108), SITE(26854), t42058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_21973 = box(Value(0.0));
for (bool t42059 = false;; t42059 = true) { if (t42059) { j_21973 = box(j_21973->v); (j_21973->v = Value((num(j_21973->v) + 1.0)));
 } if (!less(j_21973->v, n3_21969, 0)) break;
{
Value r_21974 = Value(function(w2528, "r", 1, {q2_21966, Value(reinterpret_cast<uint64_t>(j_21973), 0)}, 2)); Value k_21975 = (truthy(({ const Value t42061 = global(NM(136), SITE(26856)); ({ const Value t42062[] = {kind3_21968}; invoke(t42061, NM(1445), SITE(26857), t42062, uint32_t(1)); }); })) ? element(kind3_21968, ({ Value t42060 = j_21973->v; Jmod(num(t42060), num(lengthOf(kind3_21968, SITE(26855)))); })) : kind3_21968); Value X02_21976 = ({ Value t42064 = ({ Value t42063 = get(q2_21966, NM(64), SITE(26858)); add(t42063, Value((((num(add(j_21973->v, Value(0.5))) / num(n3_21969)) - 0.5) * wide4_21970))); }); add(t42064, Value(((((num(f2528(Value(1.0), q2_21966, j_21973)) - 0.5) * wide4_21970) / num(n3_21969)) * 0.7))); }); Value z_21977 = ({ Value t42066 = get(q2_21966, NM(88), SITE(26859)); add(t42066, Value(({ double t42065 = (num(f2528(Value(2.0), q2_21966, j_21973)) - 0.5); (t42065 * (less(get(q2_21966, NM(88), SITE(26861)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_21966, NM(88), SITE(26860))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_21978 = (13.0 + (12.0 * num(f2528(Value(3.0), q2_21966, j_21973)))); Value u_21979 = ({ double t42067 = (num(get(K_21965, NM(105), SITE(26862))) / P14_21978); add(Value(t42067), f2528(Value(4.0), q2_21966, j_21973)); }); double i_21980 = std::floor(num(u_21979)); double t_21981 = (num(u_21979) - i_21980); double W8_21982 = 0.34; Value st4_21983 = ({ const Value t42068 = get(o_21971, NM(376), SITE(26863)); !t42068.none() ? t42068 : Value(2.4); }); double dn_21984 = ((Jmod(i_21980, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_21985 = ({ double t42069 = (((Jmod(i_21980, 8.0) < 4.0) ? Jmod(i_21980, 8.0) : (8.0 - Jmod(i_21980, 8.0))) * num(st4_21983)); (t42069 - (2.0 * num(st4_21983))); }); Value go4_21986 = ({ const Value t42070[] = {Value(t_21981), Value(0.0), Value(W8_21982)}; call(G.ease_28, undefined, t42070, uint32_t(3)); }); Value X_21987 = add(X02_21976, Value((dir_21972 * (base9_21985 + ((dn_21984 * num(go4_21986)) * num(st4_21983)))))); bool on13_21988 = (t_21981 < W8_21982);
double d_21989 = ((dir_21972 * dn_21984) * ((less(f2528(Value(5.0), q2_21966, j_21973), Value(0.22), 0) && !truthy(get(o_21971, NM(1523), SITE(26864)))) ? (-1.0) : 1.0)); bool back4_21990 = !(d_21989 == (dir_21972 * dn_21984));
if (!truthy(({ const Value t42071[] = {K_21965, X_21987, z_21977}; call(G.sees_2001, undefined, t42071, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t42072 = K_21965; ({ const Value t42073[] = {k_21975, X_21987, z_21977, ({ Obj* t42074 = object(6); t42074->put(NM(96), Value(d_21989)); t42074->put(NM(93), (on13_21988 ? Value(((num(go4_21986) * num(st4_21983)) * (back4_21990 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t42074->put(NM(738), Value((on13_21988 ? 0.12 : (truthy(get(o_21971, NM(616), SITE(26865))) ? 0.0 : (less(f2528(Value((6.0 + Jmod(i_21980, 5.0))), q2_21966, j_21973), Value(0.72), 0) ? ({ Value t42077 = ({ const Value t42075[] = {Value(t_21981), Value(W8_21982), Value((W8_21982 + 0.14))}; call(G.ease_28, undefined, t42075, uint32_t(3)); }); (num(t42077) * num(({ const Value t42076[] = {Value(t_21981), Value(1.0), Value(0.9)}; call(G.ease_28, undefined, t42076, uint32_t(3)); }))); }) : 0.06))))); t42074->put(NM(731), Value(({ double t42078 = (num(get(K_21965, NM(105), SITE(26866))) * 1.3); (t42078 + (num(j_21973->v) * 2.0)); }))); t42074->put(NM(117), Value(({ Value t42082 = ({ const Value t42079 = get(o_21971, NM(117), SITE(26867)); truthy(t42079) ? t42079 : Value(1.0); }); (num(t42082) * (({ Value t42081 = f2528(Value(9.0), q2_21966, j_21973); less(t42081, ({ const Value t42080 = get(o_21971, NM(813), SITE(26868)); !t42080.none() ? t42080 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2528(Value(10.0), q2_21966, j_21973)))))); }))); copyInto(t42074, ({ const Value t42088 = ({ Value t42084; t42084 = ({ const Value t42085 = o_21971; const Value t42086 = get(t42085, NM(944), SITE(26869)); if (t42086.none()) goto L42083; ({ const Value t42087[] = {j_21973->v, r_21974}; call(t42086, t42085, t42087, uint32_t(2)); }); }); L42083: t42084; }); truthy(t42088) ? t42088 : Value(object()); })); Value{t42074}; })}; invoke(t42072, NM(926), SITE(26870), t42073, uint32_t(4)); }); });
}
} }
return undefined;
}
// plume 72122
Value f2696(Value K_23332) { Globals& G = *now_; 
const Value t44916 = K_23332; needObject(t44916); Value c2_23333 = get(t44916, NM(110), SITE(28599)); Value L2_23334 = get(t44916, NM(154), SITE(28600)); Value css11_23335 = get(t44916, NM(198), SITE(28601)); Value mixc14_23336 = get(t44916, NM(199), SITE(28602));
for (Walk t44917(({ const Value t44919[] = {get(get(K_23332, NM(101), SITE(28603)), NM(86), SITE(28604)), get(K_23332, NM(64), SITE(28605))}; call(G.cones_2158, undefined, t44919, uint32_t(2)); })); t44917.next();) { const Value t44918 = listOf(t44917.now()); Value cx_23337 = element(t44918, 0.0); Value H6_23338 = element(t44918, 1.0);
{
double on13_23339 = ({ Value t44924 = ({ const Value t44920 = get(K_23332, NM(101), SITE(28606)); ({ const Value t44921[] = {({ const Value t44922[] = {cx_23337, Value((num(get(K_23332, NM(64), SITE(28607))) - 9000.0)), add(get(K_23332, NM(64), SITE(28608)), Value(9000.0))}; call(G.clamp_25, undefined, t44922, uint32_t(3)); }), Value(function(w2697, "", 1, {}, 2))}; invoke(t44920, NM(274), SITE(28609), t44921, uint32_t(2)); }); }); (num(t44924) * num(({ const Value t44923[] = {Value(std::fabs((num(cx_23337) - num(get(K_23332, NM(64), SITE(28610)))))), Value(13000.0), Value(9000.0)}; call(G.ease_28, undefined, t44923, uint32_t(3)); }))); }); Value x_23340 = ({ const Value t44925 = K_23332; ({ const Value t44926[] = {cx_23337, Value(G.PEAK2_2157)}; invoke(t44925, NM(268), SITE(28611), t44926, uint32_t(2)); }); }); double m3_23341 = ({ Value t44928 = get(K_23332, NM(166), SITE(28612)); (num(t44928) / num(({ double t44927 = G.PEAK2_2157; add(Value(t44927), get(K_23332, NM(257), SITE(28613))); }))); });
if ((((on13_23339 < 0.02) || less(x_23340, Value((num(get(get(K_23332, NM(212), SITE(28614)), NM(0), SITE(28615))) - 90.0)), 0)) || less(x_23340, add(get(K_23332, NM(272), SITE(28616)), Value(90.0)), 1))) {
continue;
}
Value y_23342 = ({ const Value t44929 = K_23332; ({ const Value t44930[] = {({ Value t44933 = ({ const Value t44931 = get(K_23332, NM(63), SITE(28617)); ({ const Value t44932[] = {cx_23337, Value(G.PEAK2_2157)}; invoke(t44931, NM(6), SITE(28618), t44932, uint32_t(2)); }); }); add(t44933, Value((num(H6_23338) * 0.03))); }), Value(G.PEAK2_2157)}; invoke(t44929, NM(269), SITE(28619), t44930, uint32_t(2)); }); }); double T4_23343 = (num(get(K_23332, NM(105), SITE(28620))) * 0.011); double burst_23344 = Jmod(num(({ Value t44935 = get(K_23332, NM(105), SITE(28621)); add(t44935, Value((977.0 * num(({ const Value t44934[] = {get(get(K_23332, NM(101), SITE(28622)), NM(86), SITE(28623)), Value(2305.0)}; call(G.hash_29, undefined, t44934, uint32_t(2)); }))))); })), 260.0); double k_23345 = ((burst_23344 < 26.0) ? std::sin(((burst_23344 / 26.0) * M_PI)) : 0.0);
{ double i_23347 = 0.0;
for (; (i_23347 < 17.0); (i_23347 = (i_23347 + 1.0))) {
{
double u_23348 = Jmod(((i_23347 / 17.0) + T4_23343), 1.0); double w_23349 = (2.0 * num(({ const Value t44937[] = {get(get(K_23332, NM(101), SITE(28624)), NM(86), SITE(28625)), Value(2302.0), Value(((u_23348 * 3.0) + (i_23347 * 0.7)))}; call(G.noise_30, undefined, t44937, uint32_t(3)); }))); double X_23350 = (((90.0 * w_23349) + ((1500.0 * u_23348) * u_23348)) * m3_23341); double Y_23351 = ((90.0 + ((1150.0 * Jpow(u_23348, 0.8)) * (1.0 + (0.3 * k_23345)))) * m3_23341); double R3_23352 = (((120.0 + (430.0 * u_23348)) * m3_23341) * (1.0 + (0.25 * k_23345)));
(void)({ Value t44942 = add(x_23340, Value(X_23350)); double t44943 = (num(y_23342) - Y_23351); Value t44944 = ({ const Value t44938[] = {({ const Value t44939[] = {get(L2_23334, NM(246), SITE(28626)), G.WHITE13_2144, Value((0.5 * num(get(L2_23334, NM(231), SITE(28627)))))}; call(mixc14_23336, undefined, t44939, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_23345) * (1.0 - u_23348))))}; call(mixc14_23336, undefined, t44938, uint32_t(3)); }); double t44945 = ({ double t44941 = (((on13_23339 * 0.8) * (1.0 - u_23348)) * num(({ const Value t44940[] = {Value(u_23348), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t44940, uint32_t(3)); }))); (t44941 * ((0.5 + (0.5 * num(get(L2_23334, NM(231), SITE(28628))))) + (0.4 * k_23345))); }); f55(c2_23333, t44942, Value(t44943), R3_23352, t44944, Value(t44945), Value(i_23347)); });
}
} }
if (less(get(L2_23334, NM(189), SITE(28629)), Value(0.01), 1)) {
{
(void)({ const Value t44946[] = {K_23332, x_23340, Value((num(y_23342) - (90.0 * m3_23341))), Value(((520.0 + (500.0 * k_23345)) * m3_23341)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t44947 = (on13_23339 * num(get(L2_23334, NM(189), SITE(28630)))); (t44947 * ((0.55 + (0.12 * std::sin((num(get(K_23332, NM(105), SITE(28631))) * 0.9)))) + (0.3 * k_23345))); }))}; call(G.glow2_2079, undefined, t44946, uint32_t(6)); });
if ((k_23345 > 0.02)) {
{
(void)({ const Value t44948 = c2_23333; invoke(t44948, NM(141), SITE(28632), nullptr, uint32_t(0)); });
{ double i_23353 = 0.0;
for (; (i_23353 < 18.0); (i_23353 = (i_23353 + 1.0))) {
{
const Value t44951 = listOf(({ Value t44950 = get(K_23332, NM(105), SITE(28633)); f48(t44950, Value(0.16), Value(i_23353), Value(23.0)); })); Value u_23354 = element(t44951, 0.0); Value r_23355 = element(t44951, 1.0); double a2_23356 = ((num(({ const Value t44952[] = {Value(1.0)}; call(r_23355, undefined, t44952, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_23357 = add(x_23340, Value((((a2_23356 * 520.0) * num(u_23354)) * m3_23341))); double py2_23358 = (num(y_23342) - ({ double t44955 = (({ double t44953 = (900.0 * num(u_23354)); (t44953 - ((1050.0 * num(u_23354)) * num(u_23354))); }) * m3_23341); (t44955 * (0.6 + (0.6 * num(({ const Value t44954[] = {Value(2.0)}; call(r_23355, undefined, t44954, uint32_t(1)); }))))); }));
(void)({ const Value t44956 = c2_23333; ({ const Value t44957[] = {px3_23357, Value(py2_23358), Value(1.3), Value(1.3)}; invoke(t44956, NM(235), SITE(28634), t44957, uint32_t(4)); }); });
}
} }
(void)({ const Value t44959 = ({ const Value t44958[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_23339 * k_23345) * num(get(L2_23334, NM(189), SITE(28635)))))}; call(css11_23335, undefined, t44958, uint32_t(2)); }); set(c2_23333, NM(49), t44959, SITE(28636)); t44959; });
(void)({ const Value t44960 = c2_23333; invoke(t44960, NM(143), SITE(28637), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// conch 80093
Value f2849(Value K_24774, Value P14_24775, Value r_24776, Value mat5_24777, Value i_24778, Value G15_24779, Value X_24780) { Globals& G = *now_; 
const Value t47854 = K_24774; needObject(t47854); Value L2_24781 = get(t47854, NM(154), SITE(30277)); double a2_24782 = 1.0; double w_24783 = (7.0 + (2.6 * num(({ const Value t47855[] = {Value(1.0)}; call(r_24776, undefined, t47855, uint32_t(1)); })))); bool two6_24784 = less(({ const Value t47856[] = {Value(2.0)}; call(r_24776, undefined, t47856, uint32_t(1)); }), Value(0.6), 0); Value wall4_24785 = ({ const Value t47857[] = {({ Value t47859 = G.CONCH_2314; element(t47859, double(i32((num(({ const Value t47858[] = {Value(3.0)}; call(r_24776, undefined, t47858, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24777, undefined, t47857, uint32_t(1)); }); Value white2_24786 = ({ const Value t47860[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24777, undefined, t47860, uint32_t(1)); }); Value sh3_24787 = ({ const Value t47861[] = {({ Value t47863 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t47863, double(i32((num(({ const Value t47862[] = {Value(4.0)}; call(r_24776, undefined, t47862, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24777, undefined, t47861, uint32_t(1)); }); Value tin_24788 = ({ const Value t47864[] = {({ Value t47866 = G.TIN3_2313; element(t47866, double(i32((num(({ const Value t47865[] = {Value(5.0)}; call(r_24776, undefined, t47865, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_24777, undefined, t47864, uint32_t(1)); }); double top2_24789 = (two6_24784 ? 7.0 : 4.0); bool big3_24790 = less(get(P14_24775, NM(200), SITE(30278)), Value(4.0), 1);
(void)({ const Value t47867 = P14_24775; ({ const Value t47868[] = {({ const Value t47869 = listed({Value((a2_24782 + 0.4)), Value((a2_24782 + (w_24783 / 2.0))), Value(((a2_24782 + w_24783) - 0.4))}); ({ const Value t47870[] = {Value(function(w2850, "", 1, {}, 2))}; invoke(t47869, NM(41), SITE(30279), t47870, uint32_t(1)); }); }), ({ const Value t47871[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_24777, undefined, t47871, uint32_t(1)); }), Value(2.4)}; invoke(t47867, NM(213), SITE(30280), t47868, uint32_t(3)); }); });
(void)({ const Value t47872 = P14_24775; ({ const Value t47873[] = {Value(a2_24782), Value(0.8), Value(w_24783), Value((top2_24789 - 0.8)), wall4_24785}; invoke(t47872, NM(212), SITE(30281), t47873, uint32_t(5)); }); });
if (big3_24790) {
(void)({ const Value t47874 = P14_24775; ({ const Value t47875[] = {({ const Value t47876 = global(NM(136), SITE(30282)); ({ const Value t47877[] = {made(SHAPE(10), {Value(double(i32(((top2_24789 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2851, "", 2, {Value(a2_24782), Value(w_24783)}, 2))}; invoke(t47876, NM(80), SITE(30283), t47877, uint32_t(2)); }); }), ({ const Value t47878 = K_24774; ({ const Value t47879[] = {G.BLACK14_2306, Value(0.1)}; invoke(t47878, NM(198), SITE(30284), t47879, uint32_t(2)); }); }), Value(0.7)}; invoke(t47874, NM(213), SITE(30285), t47875, uint32_t(3)); }); });
}
if (less(({ const Value t47880[] = {Value(6.0)}; call(r_24776, undefined, t47880, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t47881 = P14_24775; ({ const Value t47882[] = {listed({listed({Value((a2_24782 - 0.6)), Value((top2_24789 - 0.1))}), listed({Value((a2_24782 + (w_24783 / 2.0))), Value((top2_24789 + 3.1))}), listed({Value(((a2_24782 + w_24783) + 0.6)), Value((top2_24789 - 0.1))})}), tin_24788}; invoke(t47881, NM(211), SITE(30286), t47882, uint32_t(2)); }); });
 } else { (void)({ const Value t47883 = P14_24775; ({ const Value t47884[] = {listed({listed({Value((a2_24782 - 0.6)), Value((top2_24789 - 0.1))}), listed({Value((a2_24782 + (w_24783 * 0.24))), Value((top2_24789 + 2.3))}), listed({Value((a2_24782 + (w_24783 * 0.76))), Value((top2_24789 + 2.3))}), listed({Value(((a2_24782 + w_24783) + 0.6)), Value((top2_24789 - 0.1))})}), tin_24788}; invoke(t47883, NM(211), SITE(30287), t47884, uint32_t(2)); }); });
 }
if (less(({ const Value t47885[] = {Value(6.0)}; call(r_24776, undefined, t47885, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47886 = P14_24775; ({ const Value t47887[] = {listed({listed({Value((a2_24782 + 0.5)), Value(top2_24789)}), listed({Value((a2_24782 + (w_24783 / 2.0))), Value((top2_24789 + 2.5))}), listed({Value(((a2_24782 + w_24783) - 0.5)), Value(top2_24789)})}), wall4_24785}; invoke(t47886, NM(211), SITE(30288), t47887, uint32_t(2)); }); });
(void)({ const Value t47888 = P14_24775; ({ const Value t47889[] = {Value((a2_24782 + (w_24783 / 2.0))), Value((top2_24789 + 1.0)), Value(0.4), ({ const Value t47890[] = {K_24774, ({ const Value t47891[] = {Value(7.0)}; call(r_24776, undefined, t47891, uint32_t(1)); })}; call(G.pane3_2077, undefined, t47890, uint32_t(2)); })}; invoke(t47888, NM(215), SITE(30289), t47889, uint32_t(4)); }); });
}
} else {
(void)({ const Value t47892 = P14_24775; ({ const Value t47893[] = {Value((a2_24782 + (w_24783 * 0.4))), Value((top2_24789 + 2.2)), Value((w_24783 * 0.2)), Value(0.8), white2_24786}; invoke(t47892, NM(212), SITE(30290), t47893, uint32_t(5)); }); });
}
{ double e_24795 = 0.0;
for (; (e_24795 < (two6_24784 ? 2.0 : 1.0)); (e_24795 = (e_24795 + 1.0))) {
{
double y_24796 = (0.8 + (e_24795 * 3.1));
for (Walk t47895(listed({Value(0.14), Value(0.66)})); t47895.next();) { Value u_24797 = t47895.now();
{
double x_24798 = (a2_24782 + (w_24783 * num(u_24797)));
(void)({ const Value t47896 = P14_24775; ({ const Value t47897[] = {Value(x_24798), Value((y_24796 + 0.7)), Value(1.2), Value(1.7), ({ const Value t47898[] = {K_24774, ({ const Value t47899[] = {i_24778, Value(e_24795), Value(double(i32((num(u_24797) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47899, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47898, uint32_t(2)); }), Value(big3_24790)}; invoke(t47896, NM(212), SITE(30291), t47897, uint32_t(6)); }); });
(void)({ const Value t47900 = P14_24775; ({ const Value t47901[] = {Value((x_24798 - 0.55)), Value((y_24796 + 0.7)), Value(0.45), Value(1.7), sh3_24787, Value(big3_24790)}; invoke(t47900, NM(212), SITE(30292), t47901, uint32_t(6)); }); });
(void)({ const Value t47902 = P14_24775; ({ const Value t47903[] = {Value((x_24798 + 1.3)), Value((y_24796 + 0.7)), Value(0.45), Value(1.7), sh3_24787, Value(big3_24790)}; invoke(t47902, NM(212), SITE(30293), t47903, uint32_t(6)); }); });
}
}
(void)({ const Value t47904 = P14_24775; ({ const Value t47905[] = {Value(((a2_24782 + (w_24783 / 2.0)) - 0.5)), Value((y_24796 + 0.1)), Value(1.0), Value(2.3), (truthy(e_24795) ? ({ const Value t47906[] = {K_24774, ({ const Value t47907[] = {Value(8.0)}; call(r_24776, undefined, t47907, uint32_t(1)); })}; call(G.pane3_2077, undefined, t47906, uint32_t(2)); }) : sh3_24787)}; invoke(t47904, NM(212), SITE(30294), t47905, uint32_t(5)); }); });
}
} }
Value posts3_24791 = ({ const Value t47908 = global(NM(136), SITE(30295)); ({ const Value t47909[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2852, "", 2, {Value(a2_24782), Value(w_24783)}, 2))}; invoke(t47908, NM(80), SITE(30296), t47909, uint32_t(2)); }); });
(void)({ const Value t47910 = P14_24775; ({ const Value t47911[] = {Value((a2_24782 - 0.8)), Value(0.6), Value((w_24783 + 1.6)), Value(0.26), white2_24786}; invoke(t47910, NM(212), SITE(30297), t47911, uint32_t(5)); }); });
{ double e_24801 = 0.0;
for (; (e_24801 < (two6_24784 ? 2.0 : 1.0)); (e_24801 = (e_24801 + 1.0))) {
{
double y_24802 = (0.8 + (e_24801 * 3.1));
(void)({ const Value t47913 = P14_24775; ({ const Value t47914[] = {({ const Value t47915 = posts3_24791; ({ const Value t47916[] = {Value(function(w2853, "", 1, {Value(y_24802)}, 2))}; invoke(t47915, NM(41), SITE(30298), t47916, uint32_t(1)); }); }), white2_24786, Value(Jmax(1.3, (0.16 * num(get(P14_24775, NM(200), SITE(30299))))))}; invoke(t47913, NM(213), SITE(30300), t47914, uint32_t(3)); }); });
(void)({ const Value t47917 = P14_24775; ({ const Value t47918[] = {({ Arr* t47919 = array(2); t47919->push(listed({listed({Value((a2_24782 - 0.5)), Value((y_24802 + 0.95))}), listed({Value(((a2_24782 + w_24783) + 0.5)), Value((y_24802 + 0.95))})})); spread(t47919, (big3_24790 ? ({ const Value t47920 = global(NM(136), SITE(30301)); ({ const Value t47921[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2854, "", 2, {Value(a2_24782), Value(w_24783), Value(y_24802)}, 2))}; invoke(t47920, NM(80), SITE(30302), t47921, uint32_t(2)); }); }) : Value(array()))); Value{t47919}; }), white2_24786, Value(0.9)}; invoke(t47917, NM(213), SITE(30303), t47918, uint32_t(3)); }); });
(void)({ const Value t47922 = P14_24775; ({ const Value t47923[] = {Value((a2_24782 - 0.8)), Value((y_24802 + 2.85)), Value((w_24783 + 1.6)), Value(0.26), white2_24786}; invoke(t47922, NM(212), SITE(30304), t47923, uint32_t(5)); }); });
if (big3_24790) {
(void)({ const Value t47924 = P14_24775; ({ const Value t47925[] = {({ const Value t47928 = ({ const Value t47926 = posts3_24791; ({ const Value t47927[] = {Value(0.0), Value(4.0)}; invoke(t47926, NM(197), SITE(30305), t47927, uint32_t(2)); }); }); ({ const Value t47929[] = {Value(function(w2855, "", 1, {Value(y_24802), Value(w_24783)}, 2))}; invoke(t47928, NM(452), SITE(30306), t47929, uint32_t(1)); }); }), white2_24786, Value(1.0)}; invoke(t47924, NM(213), SITE(30307), t47925, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t47930 = P14_24775; ({ const Value t47931[] = {listed({listed({Value(((a2_24782 + (w_24783 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_24782 + (w_24783 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_24782 + (w_24783 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_24782 + (w_24783 / 2.0)) + 1.0)), Value(0.0)})}), white2_24786}; invoke(t47930, NM(211), SITE(30308), t47931, uint32_t(2)); }); });
(void)({ const Value t47932[] = {K_24774, P14_24775, listed({listed({Value((a2_24782 + (w_24783 / 2.0))), Value(3.3)})}), G.WARM14_2305, ({ const Value t47933 = L2_24781; ({ const Value t47934[] = {({ const Value t47935[] = {Value(9.0)}; call(r_24776, undefined, t47935, uint32_t(1)); }), Value(0.4)}; invoke(t47933, NM(239), SITE(30309), t47934, uint32_t(2)); }); })}; call(G.lampRow_2128, undefined, t47932, uint32_t(5)); });
(void)({ const Value t47936 = P14_24775; ({ const Value t47937[] = {({ Arr* t47938 = array(3); t47938->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G15_24779) - 0.6)), Value(0.75)})})); t47938->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G15_24779) - 0.6)), Value(0.3)})})); spread(t47938, ({ const Value t47939 = global(NM(136), SITE(30310)); ({ const Value t47940[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w2856, "", 2, {G15_24779}, 2))}; invoke(t47939, NM(80), SITE(30311), t47940, uint32_t(2)); }); })); Value{t47938}; }), white2_24786, Value(1.1)}; invoke(t47936, NM(213), SITE(30312), t47937, uint32_t(3)); }); });
if (less(({ const Value t47941[] = {Value(10.0)}; call(r_24776, undefined, t47941, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_24809 = ((a2_24782 + w_24783) + 1.35); double h4_24810 = (0.85 + (0.35 * num(({ const Value t47942[] = {Value(30.0)}; call(r_24776, undefined, t47942, uint32_t(1)); }))));
(void)({ const Value t47943 = P14_24775; ({ const Value t47944[] = {({ const Value t47945[] = {Value(double(i32(num(i_24778)) & i32(255.0))), Value(x_24809), Value(h4_24810), Value(1.25), Value(h4_24810), Value(23.0), Value(0.2)}; call(G.blob2_2092, undefined, t47945, uint32_t(7)); }), ({ const Value t47946[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_24777, undefined, t47946, uint32_t(1)); }), Value(false)}; invoke(t47943, NM(211), SITE(30313), t47944, uint32_t(3)); }); });
(void)({ const Value t47947[] = {P14_24775, Value(double(i32((num(i_24778) * 5.0)) & i32(1023.0))), Value(x_24809), Value((h4_24810 + 0.1)), Value(0.95), Value((h4_24810 * 0.75)), ({ const Value t47948[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_24777, undefined, t47948, uint32_t(1)); }), ({ const Value t47949[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_24777, undefined, t47949, uint32_t(1)); })}; call(G.bloom_2091, undefined, t47947, uint32_t(8)); });
}
}
if (less(({ const Value t47950[] = {Value(11.0)}; call(r_24776, undefined, t47950, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t47954 = (7.0 + (4.0 * num(({ const Value t47951[] = {Value(12.0)}; call(r_24776, undefined, t47951, uint32_t(1)); })))); double t47955 = (num(i_24778) * 3.0); Value t47956 = ({ const Value t47952[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_24777, undefined, t47952, uint32_t(1)); }); f2823(K_24774, P14_24775, Value(((a2_24782 + w_24783) + 2.0)), Value(t47954), Value(t47955), t47956, (less(({ const Value t47953[] = {Value(13.0)}; call(r_24776, undefined, t47953, uint32_t(1)); }), Value(0.6), 0) ? TX(2032) : TX(2043))); });
}
if ((less(({ const Value t47957[] = {Value(14.0)}; call(r_24776, undefined, t47957, uint32_t(1)); }), Value(0.35), 0) && less(get(L2_24781, NM(189), SITE(30314)), Value(0.8), 0))) {
(void)({ const Value t47958 = K_24774; ({ const Value t47959[] = {add(add(X_24780, Value(a2_24782)), Value(2.0)), Value(58.6), ({ Obj* t47960 = object(2); copyInto(t47960, ({ const Value t47961 = K_24774; ({ const Value t47962[] = {i_24778}; invoke(t47961, NM(330), SITE(30315), t47962, uint32_t(1)); }); })); t47960->put(NM(95), TX(856)); Value{t47960}; })}; invoke(t47958, NM(107), SITE(30316), t47959, uint32_t(3)); }); });
}
return undefined;
}
Value w2849(const Call& c) { (void)c;  return Value(f2849(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// stream3 80507
Value f2862(Value K_24891) { Globals& G = *now_; 
const Value t48094 = K_24891; needObject(t48094); Value c2_24892 = get(t48094, NM(110), SITE(30396)); Value css11_24893 = get(t48094, NM(198), SITE(30397)); Value mixc14_24894 = get(t48094, NM(199), SITE(30398)); Value L2_24895 = get(t48094, NM(154), SITE(30399)); Value PX_24896 = get(t48094, NM(268), SITE(30400)); Value PY_24897 = get(t48094, NM(269), SITE(30401)); Value world_24898 = get(t48094, NM(101), SITE(30402)); Value box10_24899 = get(t48094, NM(212), SITE(30403)); Value right_24900 = get(t48094, NM(272), SITE(30404)); Value f3_24901 = get(t48094, NM(166), SITE(30405)); Value dz_24902 = get(t48094, NM(257), SITE(30406)); double st4_24903 = 8.0; double z1_24904 = 82.0; double z0_24905 = 57.0; double m3_24906 = (num(f3_24901) / num(add(Value(z1_24904), dz_24902))); double a2_24907 = (std::floor((({ Value t48097 = get(K_24891, NM(64), SITE(30407)); (num(t48097) - (({ Value t48096 = ({ const Value t48095[] = {get(K_24891, NM(64), SITE(30408)), Value(z1_24904)}; call(PX_24896, undefined, t48095, uint32_t(2)); }); (num(t48096) - num(get(box10_24899, NM(0), SITE(30409)))); }) / m3_24906)); }) / st4_24903)) - 2.0); double b_24908 = (std::ceil((num(({ Value t48099 = get(K_24891, NM(64), SITE(30410)); add(t48099, Value(((num(right_24900) - num(({ const Value t48098[] = {get(K_24891, NM(64), SITE(30411)), Value(z1_24904)}; call(PX_24896, undefined, t48098, uint32_t(2)); }))) / m3_24906))); })) / st4_24903)) + 2.0); Value sky2_24910 = (truthy(get(L2_24895, NM(295), SITE(30415))) ? ({ const Value t48100[] = {get(L2_24895, NM(246), SITE(30412)), get(L2_24895, NM(38), SITE(30413)), Value(0.3)}; call(mixc14_24894, undefined, t48100, uint32_t(3)); }) : get(L2_24895, NM(246), SITE(30414)));
Box* l_24911 = box(Value(array()));

{ double i_24918 = a2_24907;
for (; (i_24918 <= b_24908); (i_24918 = (i_24918 + 1.0))) {
{
double X_24919 = (i_24918 * st4_24903);
if (f2863(X_24919, K_24891)) {
(void)({ const Value t48102 = l_24911->v; ({ const Value t48103[] = {Value(X_24919)}; invoke(t48102, NM(5), SITE(30416), t48103, uint32_t(1)); }); });
} else {
(void)f2864(l_24911, c2_24892, PX_24896, z1_24904, PY_24897, K_24891, z0_24905, css11_24893, mixc14_24894, L2_24895, sky2_24910);
}
}
} }
(void)f2864(l_24911, c2_24892, PX_24896, z1_24904, PY_24897, K_24891, z0_24905, css11_24893, mixc14_24894, L2_24895, sky2_24910);
if (less(get(L2_24895, NM(189), SITE(30417)), Value(0.9), 1)) {
return undefined;
}
{ double e_24920 = 0.0;
for (; (e_24920 < 3.0); (e_24920 = (e_24920 + 1.0))) {
{
double z_24921 = (77.0 - (e_24920 * 7.0)); double m22_24922 = (num(f3_24901) / num(add(Value(z_24921), dz_24902)));
(void)({ const Value t48105 = c2_24892; invoke(t48105, NM(141), SITE(30418), nullptr, uint32_t(0)); });
{ double i_24923 = std::floor(((a2_24907 * st4_24903) / 11.0));
for (; (i_24923 <= ((b_24908 * st4_24903) / 11.0)); (i_24923 = (i_24923 + 1.0))) {
{
double X_24924 = (num(({ double t48108 = i_24923; add(Value(t48108), ({ const Value t48107[] = {get(world_24898, NM(86), SITE(30419)), Value((1690.0 + e_24920)), Value(i_24923)}; call(G.hash_29, undefined, t48107, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t48109[] = {get(world_24898, NM(86), SITE(30420)), Value((1693.0 + e_24920)), Value(i_24923)}; call(G.hash_29, undefined, t48109, uint32_t(3)); }), Value(0.55), 1) || !f2863(X_24924, K_24891))) {
continue;
}
Value x_24925 = ({ const Value t48110[] = {Value(X_24924), Value(z_24921)}; call(PX_24896, undefined, t48110, uint32_t(2)); }); Value y_24926 = ({ const Value t48111[] = {({ const Value t48112[] = {K_24891, Value(X_24924)}; call(G.levOf_2408, undefined, t48112, uint32_t(2)); }), Value(z_24921)}; call(PY_24897, undefined, t48111, uint32_t(2)); }); double w_24927 = ((2.0 + (3.4 * num(({ const Value t48113[] = {get(world_24898, NM(86), SITE(30421)), Value(1696.0), Value(i_24923), Value(e_24920)}; call(G.hash_29, undefined, t48113, uint32_t(4)); })))) * m22_24922);
(void)({ const Value t48114 = c2_24892; ({ const Value t48115[] = {add(x_24925, Value(w_24927)), y_24926}; invoke(t48114, NM(148), SITE(30422), t48115, uint32_t(2)); }); });
(void)({ const Value t48116 = c2_24892; ({ const Value t48117[] = {add(x_24925, Value((1.4 * std::sin(({ double t48118 = (num(get(K_24891, NM(105), SITE(30423))) * 0.4); (t48118 + i_24923); }))))), y_24926, Value(w_24927), Value(Jmax(0.8, (w_24927 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48116, NM(142), SITE(30424), t48117, uint32_t(7)); }); });
}
} }
(void)({ const Value t48123 = ({ const Value t48119[] = {({ const Value t48120[] = {({ const Value t48121 = L2_24895; ({ const Value t48122[] = {((e_24920 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t48121, NM(237), SITE(30425), t48122, uint32_t(1)); }); }), get(L2_24895, NM(63), SITE(30426)), Value(0.15)}; call(mixc14_24894, undefined, t48120, uint32_t(3)); }), Value(0.42)}; call(css11_24893, undefined, t48119, uint32_t(2)); }); set(c2_24892, NM(49), t48123, SITE(30427)); t48123; });
(void)({ const Value t48124 = c2_24892; invoke(t48124, NM(143), SITE(30428), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 80591
Value w2871(const Call& c) { (void)c;   const Value c2_24937 = c.fn->held_()[0];   
return ({ const Value t48282 = c2_24937; invoke(t48282, NM(143), SITE(30501), nullptr, uint32_t(0)); });
}
// function 80885
Value w2894(const Call& c) { (void)c;   const Value c2_25206 = c.fn->held_()[0]; const Value PX_25188 = c.fn->held_()[1]; const double z_25196 = num(c.fn->held_()[2]); const double h1_25213 = num(c.fn->held_()[3]); const double m3_25197 = num(c.fn->held_()[4]); const Value PY_25189 = c.fn->held_()[5]; const Value world_25195 = c.fn->held_()[6];  Value X_25216 = c[0]; Value e_25217 = c[1]; 
return ({ const Value t48931 = c2_25206; const Value t48932 = element(t48931, (truthy(e_25217) ? TX(89) : TX(90))); ({ const Value t48933[] = {({ const Value t48934[] = {X_25216, Value(z_25196)}; call(PX_25188, undefined, t48934, uint32_t(2)); }), Value((num(f2892(X_25216, PY_25189, world_25195, z_25196)) - (h1_25213 * m3_25197)))}; call(t48932, t48931, t48933, uint32_t(2)); }); });
}
// function 82648
Value w2905(const Call& c) { (void)c;     Value __25328 = c[0]; Value e_25329 = c[1]; 
return listed({listed({Value((6.0 + (num(e_25329) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_25329) * 4.0))), Value(5.1)})});
}
// P14 83965
Value f2928(Value i_25502, Value lo_25421, Value q2_25393, Value hi_25422, Box* S37_25394) { 
return (less(i_25502, Value(0.0), 0) ? lo_25421 : (less(i_25502, get(q2_25393, NM(1565), SITE(31306)), 3) ? hi_25422 : element(get(S37_25394->v, NM(584), SITE(31305)), i_25502)));
}
// who 85375
Value w2940(const Call& c) { (void)c;   const Value K_25573 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]); const Value Q_25574 = c.fn->held_()[3]; const Value i_25580 = c.fn->held_()[4];  Value k_25591 = c[0]; Value x_25592 = c[1]; Value t49860 = c[2]; if (t49860.undef()) t49860 = Value(object()); Value o_25593 = t49860; Value t49861 = c[3]; if (t49861.undef()) t49861 = Value(0.0); Value up6_25594 = t49861; Value t49862 = c[4]; if (t49862.undef()) t49862 = Value(0.0); Value dz_25595 = t49862; 
Value q2_25596 = ({ Obj* t49863 = object(3); copyInto(t49863, f2976(Value(f2937(k_25591, Q_25574, i_25580)))); copyInto(t49863, o_25593); t49863->put(NM(1), Value(Jmod(f2937(k_25591, Q_25574, i_25580), 97.0))); Value{t49863}; });
if ((({ Value t49864 = get(o_25593, NM(117), SITE(31397)); equal(t49864, ({ 0.0; undefined; })); }) && less(get(q2_25596, NM(117), SITE(31398)), Value(0.8), 0))) {
(void)({ const double t49865 = 0.94; set(q2_25596, NM(117), Value(t49865), SITE(31399)); t49865; });
}
(void)({ Value t49867 = add(Value(X_25577), x_25592); double t49868 = (num(add(Value(z_25578), dz_25595)) - 0.15); f2979(K_25573, t49867, Value(t49868), q2_25596, (num(add(add(({ const Value t49866 = get(o_25593, NM(616), SITE(31400)); truthy(t49866) ? t49866 : Value(0.0); }), up6_25594), Value(0.3))) - 0.3)); });
return undefined;
}
// towers 85521
Value f2954(Value K_25682, Value Q_25683, Value z_25684, Value o_25685) { Globals& G = *now_; 
const Value t50050 = listOf(({ const Value t50049[] = {K_25682, z_25684, Value(46.0)}; call(G.span3_2576, undefined, t50049, uint32_t(3)); })); Value x02_25686 = element(t50050, 0.0); Value x12_25687 = element(t50050, 1.0); Value a2_25688 = ({ const Value t50051 = Q_25683; ({ const Value t50052[] = {z_25684}; invoke(t50051, NM(75), SITE(31533), t50052, uint32_t(1)); }); }); Value b_25689 = ({ const Value t50053 = Q_25683; ({ const Value t50054[] = {z_25684}; invoke(t50053, NM(76), SITE(31534), t50054, uint32_t(1)); }); }); double i0_25690 = std::floor((Jmax(num(x02_25686), num(a2_25688)) / num(get(o_25685, NM(1581), SITE(31535))))); double i1_25691 = std::ceil((Jmin(num(x12_25687), num(b_25689)) / num(get(o_25685, NM(1581), SITE(31536)))));
{ Box* i_25692 = box(Value(i0_25690));
for (bool t50055 = false;; t50055 = true) { if (t50055) { i_25692 = box(i_25692->v); (i_25692->v = Value((num(i_25692->v) + 1.0)));
 } if (!less(i_25692->v, Value(i1_25691), 2)) break;
{

if (({ Value t50057 = f2955(0.0, Q_25683, z_25684, i_25692); less(t50057, ({ const Value t50056 = get(o_25685, NM(14), SITE(31537)); !t50056.none() ? t50056 : Value(0.85); }), 1); })) {
continue;
}
double X_25695 = ({ Value t50059 = ({ Value t50058 = add(i_25692->v, Value(0.5)); add(t50058, Value((0.3 * (num(f2955(1.0, Q_25683, z_25684, i_25692)) - 0.5)))); }); (num(t50059) * num(get(o_25685, NM(1581), SITE(31538)))); }); Value D9_25696 = ({ Obj* t50060 = object(1); copyInto(t50060, f2950(Q_25683, z_25684, (({ double t50061 = f2956(num(i_25692->v), Q_25683, z_25684, o_25685); (t50061 == f2956((num(i_25692->v) - 1.0), Q_25683, z_25684, o_25685)); }) ? (f2956(num(i_25692->v), Q_25683, z_25684, o_25685) + 1.0) : f2956(num(i_25692->v), Q_25683, z_25684, o_25685)), o_25685)); Value{t50060}; });
if ((({ double t50062 = (X_25695 - (num(get(D9_25696, NM(30), SITE(31539))) / 2.0)); less(Value(t50062), add(a2_25688, Value(3.0)), 0); }) || ({ double t50063 = (X_25695 + (num(get(D9_25696, NM(30), SITE(31540))) / 2.0)); (t50063 > (num(b_25689) - 3.0)); }))) {
continue;
}
Value most_25697 = ({ const Value t50064 = Q_25683; ({ const Value t50065[] = {Value(X_25695), z_25684}; invoke(t50064, NM(1577), SITE(31541), t50065, uint32_t(2)); }); });
if (less(get(D9_25696, NM(167), SITE(31542)), most_25697, 1)) {
{
if (less(most_25697, Value(7.0), 0)) {
continue;
}
(void)({ const double t50066 = Jmax(6.0, (std::floor((num(most_25697) / 12.0)) * 12.0)); set(D9_25696, NM(167), Value(t50066), SITE(31543)); t50066; });
}
}
(void)({ Value t50071 = ({ Value t50070 = ({ const Value t50067 = Q_25683; ({ const Value t50068[] = {Value(X_25695)}; invoke(t50067, NM(342), SITE(31544), t50068, uint32_t(1)); }); }); add(t50070, ({ const Value t50069 = get(o_25685, NM(626), SITE(31545)); truthy(t50069) ? t50069 : Value(0.0); })); }); f2952(K_25682, Q_25683, D9_25696, Value(X_25695), z_25684, t50071, ((equal(get(o_25685, NM(9), SITE(31546)), TX(2091)) && less(f2955(8.0, Q_25683, z_25684, i_25692), Value(0.5), 0)) ? made(SHAPE(460), {Value(true)}) : Value(object()))); });
if (({ Value t50072 = get(o_25685, NM(1080), SITE(31547)); !equal(t50072, ({ 0.0; undefined; })); })) {
(void)f2957(K_25682, Q_25683, D9_25696, X_25695, z_25684, o_25685);
}
if (truthy(({ const Value t50075 = ({ const Value t50074 = get(o_25685, NM(951), SITE(31548)); !truthy(t50074) ? t50074 : Value(({ Value t50073 = f2955(5.0, Q_25683, z_25684, i_25692); less(t50073, get(o_25685, NM(951), SITE(31549)), 0); })); }); !truthy(t50075) ? t50075 : Value(less(get(D9_25696, NM(167), SITE(31550)), Value(40.0), 1)); }))) {
(void)({ double t50081 = (X_25695 + (({ double t50076 = (num(f2955(6.0, Q_25683, z_25684, i_25692)) - 0.5); (t50076 * num(get(D9_25696, NM(30), SITE(31551)))); }) * 0.8)); Value t50082 = ({ const Value t50077 = Q_25683; ({ const Value t50078[] = {Value(X_25695)}; invoke(t50077, NM(342), SITE(31552), t50078, uint32_t(1)); }); }); double t50083 = ({ double t50080 = (num(get(D9_25696, NM(167), SITE(31553))) - 4.0); Jmin(t50080, num(({ const Value t50079[] = {K_25682, z_25684}; call(G.up2_2589, undefined, t50079, uint32_t(2)); }))); }); f2958(K_25682, t50081, z_25684, t50082, t50083, f2955(7.0, Q_25683, z_25684, i_25692)); });
}
}
} }
return undefined;
}
// r 85832
Value f2988(double i_25974, double sd_25963) { Globals& G = *now_; 
return ({ const Value t50717[] = {Value(sd_25963), Value(80.0), Value(i_25974)}; call(G.hash_29, undefined, t50717, uint32_t(3)); });
}
// at14 86014
Value f3003(Value z_26064, Value f__26065, Value row7_26009) { 
return ({ const Value t50952 = row7_26009; ({ const Value t50953[] = {listed({z_26064, f__26065})}; invoke(t50952, NM(5), SITE(32119), t50953, uint32_t(1)); }); });
}
Value w3003(const Call& c) { (void)c; const Value row7_26009 = c.fn->held_()[0]; return Value(f3003(c[0], c[1], row7_26009)); }
// locks 88078
Value f3187(Value K_27310) { Globals& G = *now_; 
Value out8_27311 = Value(array()); const Value t53786 = K_27310; needObject(t53786); Value X02_27312 = get(t53786, NM(99), SITE(33830)); Value X12_27313 = get(t53786, NM(100), SITE(33831));
for (Walk t53787(({ const Value t53788[] = {K_27310}; call(G.seen_2656, undefined, t53788, uint32_t(1)); })); t53787.next();) { Value q2_27314 = t53787.now();
{
Value S37_27315 = ({ const Value t53789[] = {get(K_27310, NM(101), SITE(33832)), q2_27314}; call(G.lockState_2492, undefined, t53789, uint32_t(2)); });
{ Box* k_27316 = box(Value(0.0));
for (bool t53790 = false;; t53790 = true) { if (t53790) { k_27316 = box(k_27316->v); (k_27316->v = Value((num(k_27316->v) + 1.0)));
 } if (!({ Value t53791 = k_27316->v; less(t53791, lengthOf(get(q2_27314, NM(1564), SITE(33833)), SITE(33834)), 0); })) break;
{
Value X_27317 = ({ Value t53792 = get(q2_27314, NM(1564), SITE(33835)); element(t53792, k_27316->v); });
if ((less(X_27317, Value((num(X02_27312) - 4.0)), 0) || less(X_27317, add(X12_27313, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t53793 = out8_27311; ({ const Value t53794[] = {listed({Value(99.0), Value(function(w3188, "", 0, {K_27310, q2_27314, X_27317}, 2))})}; invoke(t53793, NM(5), SITE(33836), t53794, uint32_t(1)); }); });
if (less(({ Value t53795 = get(S37_27315, NM(94), SITE(33837)); element(t53795, k_27316->v); }), Value(0.999), 0)) {
(void)({ const Value t53796 = out8_27311; ({ const Value t53797[] = {listed({Value((({ Value t53802 = ({ const Value t53798 = K_27310; ({ const Value t53799[] = {X_27317, Value(33.0)}; invoke(t53798, NM(268), SITE(33838), t53799, uint32_t(2)); }); }); less(t53802, ({ const Value t53800 = K_27310; ({ const Value t53801[] = {get(K_27310, NM(825), SITE(33839)), Value(33.0)}; invoke(t53800, NM(268), SITE(33840), t53801, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3189, "", 0, {K_27310, q2_27314, S37_27315, Value(reinterpret_cast<uint64_t>(k_27316), 0)}, 2))})}; invoke(t53796, NM(5), SITE(33841), t53797, uint32_t(1)); }); });
}
if (less(({ Value t53803 = get(S37_27315, NM(94), SITE(33842)); element(t53803, k_27316->v); }), Value(0.999), 0)) {
(void)({ const Value t53804 = out8_27311; ({ const Value t53805[] = {listed({add(G.Z0_2642, Value(0.1)), Value(function(w3190, "", 0, {K_27310, q2_27314, S37_27315, Value(reinterpret_cast<uint64_t>(k_27316), 0)}, 2))})}; invoke(t53804, NM(5), SITE(33843), t53805, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t53806 = out8_27311; ({ const Value t53807[] = {listed({Value(99.0), Value(function(w3191, "", 0, {K_27310, q2_27314}, 2))})}; invoke(t53806, NM(5), SITE(33844), t53807, uint32_t(1)); }); });
{ double i_27318 = 0.0;
for (; ({ double t53809 = i_27318; less(Value(t53809), get(q2_27314, NM(1565), SITE(33845)), 0); }); (i_27318 = (i_27318 + 1.0))) {
for (Walk t53810(f3201(q2_27314, i_27318)); t53810.next();) { Value w_27319 = t53810.now();
if ((({ Value t53811 = get(w_27319, NM(90), SITE(33846)); less(t53811, Value((num(X02_27312) - 2.0)), 1); }) && ({ Value t53812 = get(w_27319, NM(90), SITE(33847)); less(t53812, add(X12_27313, Value(2.0)), 0); }))) {
(void)({ const Value t53813 = out8_27311; ({ const Value t53814[] = {listed({get(w_27319, NM(88), SITE(33848)), Value(function(w3192, "", 0, {K_27310, w_27319}, 2))})}; invoke(t53813, NM(5), SITE(33849), t53814, uint32_t(1)); }); });
}
}
} }
}
}
return out8_27311;
}
// function 91851
Value w3362(const Call& c) { (void)c;     Value v_28665 = c[0]; 
return Value((num(v_28665) * 0.86));
}
// function 92142
Value w3404(const Call& c) { (void)c;   const Value c2_28840 = c.fn->held_()[0]; const Value PX_28845 = c.fn->held_()[1]; const Value za_28886 = c.fn->held_()[2]; const Value ha_28887 = c.fn->held_()[3]; const Value PY_28846 = c.fn->held_()[4]; const Value world_28844 = c.fn->held_()[5];  Value X_28891 = c[0]; Value i_28892 = c[1]; 
return ({ const Value t57436 = c2_28840; const Value t57437 = element(t57436, (truthy(i_28892) ? TX(89) : TX(90))); ({ const Value t57438[] = {({ const Value t57439[] = {X_28891, ({ const Value t57440[] = {X_28891}; call(za_28886, undefined, t57440, uint32_t(1)); })}; call(PX_28845, undefined, t57439, uint32_t(2)); }), ({ Value t57443 = ({ const Value t57441[] = {X_28891}; call(za_28886, undefined, t57441, uint32_t(1)); }); f3400(X_28891, t57443, ({ const Value t57442[] = {X_28891}; call(ha_28887, undefined, t57442, uint32_t(1)); }), PY_28846, world_28844); })}; call(t57437, t57436, t57438, uint32_t(2)); }); });
}
// shrine2 92685
Value f3457(Value K_29241, Value P14_29242, double x_29243, double w_29244, Value o_29245) { Globals& G = *now_; if (missing(o_29245)) o_29245 = Value(object()); 
Value f3_29246 = ({ const Value t58236[] = {K_29241}; call(G.near6_2075, undefined, t58236, uint32_t(1)); }); Value s2_29247 = ({ const Value t58237 = get(o_29245, NM(64), SITE(36343)); truthy(t58237) ? t58237 : Value(1.0); }); Value red_29248 = get(o_29245, NM(1079), SITE(36344)); Value wood4_29249 = ({ const Value t58238[] = {(truthy(red_29248) ? G.VERM_2786 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_29246, undefined, t58238, uint32_t(1)); }); Value top2_29250 = ({ const Value t58239[] = {({ const Value t58242 = get(o_29245, NM(217), SITE(36345)); truthy(t58242) ? t58242 : ({ Value t58241 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_2897, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t58241, ({ const Value t58240[] = {s2_29247, Value(3.0)}; call(G.mod2_2855, undefined, t58240, uint32_t(2)); })); }); })}; call(f3_29246, undefined, t58239, uint32_t(1)); }); double h4_29251 = (w_29244 * 0.3);
(void)({ const Value t58243 = P14_29242; ({ const Value t58244[] = {Value(((x_29243 - (w_29244 / 2.0)) - 0.6)), Value(0.0), Value((w_29244 + 1.2)), Value(0.8), ({ const Value t58245[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29246, undefined, t58245, uint32_t(1)); })}; invoke(t58243, NM(212), SITE(36346), t58244, uint32_t(5)); }); });
(void)({ const Value t58246 = P14_29242; ({ const Value t58247[] = {listed({listed({Value((x_29243 - (w_29244 * 0.18))), Value(0.0)}), listed({Value((x_29243 - (w_29244 * 0.16))), Value(0.8)}), listed({Value((x_29243 + (w_29244 * 0.16))), Value(0.8)}), listed({Value((x_29243 + (w_29244 * 0.18))), Value(0.0)})}), ({ const Value t58248[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_29246, undefined, t58248, uint32_t(1)); })}; invoke(t58246, NM(211), SITE(36347), t58247, uint32_t(2)); }); });
(void)({ const Value t58249[] = {K_29241, P14_29242, Value(x_29243), Value(w_29244), Value(0.8), Value(h4_29251), Value(5.0), red_29248, s2_29247}; call(G.bays_2902, undefined, t58249, uint32_t(9)); });
(void)({ const Value t58250[] = {K_29241, P14_29242, Value(x_29243), Value(w_29244), Value((h4_29251 + 0.8)), Value((w_29244 * 0.32)), top2_29250, made(SHAPE(543), {TX(146), Value((w_29244 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2810, undefined, t58250, uint32_t(8)); });
(void)({ const Value t58251[] = {K_29241, P14_29242, Value(x_29243), Value((w_29244 * 0.52)), Value(((h4_29251 + 0.8) + (w_29244 * 0.32))), wood4_29249, Value((w_29244 * 0.07))}; call(G.chigi_2811, undefined, t58251, uint32_t(7)); });
(void)({ const Value t58252 = P14_29242; ({ const Value t58253[] = {listed({listed({Value((x_29243 - (w_29244 * 0.24))), Value((h4_29251 + 1.0))}), listed({Value((x_29243 - (w_29244 * 0.02))), Value(((h4_29251 + 1.0) + (w_29244 * 0.12)))}), listed({Value(x_29243), Value(((h4_29251 + 1.1) + (w_29244 * 0.13)))}), listed({Value((x_29243 + (w_29244 * 0.02))), Value(((h4_29251 + 1.0) + (w_29244 * 0.12)))}), listed({Value((x_29243 + (w_29244 * 0.24))), Value((h4_29251 + 1.0))})}), top2_29250}; invoke(t58252, NM(211), SITE(36348), t58253, uint32_t(2)); }); });
(void)({ const Value t58254[] = {K_29241, P14_29242, Value((x_29243 - (w_29244 * 0.2))), Value((x_29243 + (w_29244 * 0.2))), Value((h4_29251 + 0.9)), Value(0.5)}; call(G.rope_2813, undefined, t58254, uint32_t(6)); });
(void)({ const Value t58255 = P14_29242; ({ const Value t58256[] = {Value((x_29243 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t58257[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_29246, undefined, t58257, uint32_t(1)); })}; invoke(t58255, NM(212), SITE(36349), t58256, uint32_t(5)); }); });
(void)({ const Value t58258 = P14_29242; ({ const Value t58259[] = {listed({listed({listed({Value(x_29243), Value((h4_29251 + 0.8))}), listed({Value((x_29243 + (0.04 * std::sin(num(get(K_29241, NM(105), SITE(36350))))))), Value(1.8)})})}), ({ const Value t58260[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_29246, undefined, t58260, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29242, NM(200), SITE(36351))))))}; invoke(t58258, NM(213), SITE(36352), t58259, uint32_t(3)); }); });
if (!equal(get(o_29245, NM(1584), SITE(36353)), Value(false))) {
{
(void)({ const Value t58261[] = {K_29241, P14_29242, Value((x_29243 - (w_29244 * 0.62))), Value(1.0)}; call(G.komainu_2901, undefined, t58261, uint32_t(4)); });
(void)({ const Value t58262[] = {K_29241, P14_29242, Value((x_29243 + (w_29244 * 0.62))), Value((-1.0))}; call(G.komainu_2901, undefined, t58262, uint32_t(4)); });
}
}
return undefined;
}
// function 93385
Value w3504(const Call& c) { (void)c;     Value __29686 = c[0]; Value k_29687 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_29687) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_29687) * 17.0) / 11.0))), Value(2.8)})});
}
// function 97139
Value w3569(const Call& c) { (void)c; Value self = c.self;  Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; const Value k_30152 = c.fn->held_()[2];   
(void)(M7_30045->v = null);
return ({ const Value t60724 = element(own8_30044, k_30152); ({ const Value t60725[] = {self, argumentsOf(c)}; invoke(t60724, NM(1641), SITE(37526), t60725, uint32_t(2)); }); });
}
// face4 100172
Value f3756(Value s0_31509, Value s1_31510, double y02_31511, double y12_31512, Value c3_31513, double f3_31514, Value L2_31453, Value a2_31457, Value F6_31493) { 
return ({ const Value t62814 = L2_31453; ({ const Value t62815[] = {({ const Value t62816[] = {s1_31510, Value((num(F6_31493) - f3_31514)), Value(y02_31511)}; call(a2_31457, undefined, t62816, uint32_t(3)); }), ({ const Value t62817[] = {s0_31509, Value((num(F6_31493) - f3_31514)), Value(y02_31511)}; call(a2_31457, undefined, t62817, uint32_t(3)); }), ({ const Value t62818[] = {s0_31509, Value((num(F6_31493) - f3_31514)), Value(y12_31512)}; call(a2_31457, undefined, t62818, uint32_t(3)); }), ({ const Value t62819[] = {s1_31510, Value((num(F6_31493) - f3_31514)), Value(y12_31512)}; call(a2_31457, undefined, t62819, uint32_t(3)); }), c3_31513, Value(3.0)}; invoke(t62814, NM(1605), SITE(38504), t62815, uint32_t(6)); }); });
}
// quad2 103750
Value f3989(double X02_32861, double X12_32862, Value o0_32863, Value o1_32864, double y02_32865, double y12_32866, Value q2_32867, Value d0_32868, Value d1_32869, Value H6_32837, Value mid6_32846, double ca_32844, double sa_32845) { if (missing(d1_32869)) d1_32869 = d0_32868; 
return ({ const Value t65220 = H6_32837; ({ const Value t65221[] = {f3986(X02_32861, o0_32863, y02_32865, d0_32868, mid6_32846, ca_32844, sa_32845), f3986(X02_32861, o1_32864, y02_32865, d0_32868, mid6_32846, ca_32844, sa_32845), f3986(X12_32862, o1_32864, y12_32866, d1_32869, mid6_32846, ca_32844, sa_32845), f3986(X12_32862, o0_32863, y12_32866, d1_32869, mid6_32846, ca_32844, sa_32845), q2_32867, Value(3.0)}; invoke(t65220, NM(1605), SITE(40508), t65221, uint32_t(6)); }); });
}
// deck2 104092
Value f4028(Value sc_33139, Value L2_33140, Value at14_33141, Value out8_33142, Value q2_33143) { Globals& G = *now_; 
Value w_33144 = get(sc_33139, NM(30), SITE(40832)); double S37_33145 = 34.0; double H6_33146 = 13.0; Value S03_33147 = get(out8_33142, NM(64), SITE(40833)); Value S110_33148 = add(S03_33147, get(out8_33142, NM(11), SITE(40834))); Value kept15_33149 = ({ const Value t65653 = sc_33139; Value t65652 = get(t65653, NM(1731), SITE(40835)); if (!truthy(t65652)) { t65652 = construct(global(NM(375), SITE(40837)), nullptr, uint32_t(0)); set(t65653, NM(1731), t65652, SITE(40836)); } t65652; });
Value runs4_33150 = ({ const Value t65654 = kept15_33149; ({ const Value t65655[] = {get(q2_33143, NM(75), SITE(40838))}; invoke(t65654, NM(159), SITE(40839), t65655, uint32_t(1)); }); });
if (!truthy(runs4_33150)) {
{
(void)(runs4_33150 = Value(array()));
Value list4_33151 = ({ const Value t65656 = w_33144; ({ const Value t65657[] = {Value((num(get(q2_33143, NM(75), SITE(40840))) - 200.0)), add(get(q2_33143, NM(76), SITE(40841)), Value(200.0))}; invoke(t65656, NM(73), SITE(40842), t65657, uint32_t(2)); }); }); Value K_33152 = made(SHAPE(607), {w_33144, Value(function(w4029, "clearOf", 2, {list4_33151}, 2))});
Value a2_33153 = null;
{ double X_33156 = (std::floor((num(get(q2_33143, NM(75), SITE(40843))) / S37_33145)) * S37_33145);
for (; ({ double t65659 = X_33156; less(Value(t65659), add(get(q2_33143, NM(76), SITE(40844)), Value(S37_33145)), 2); }); (void)(X_33156 = (X_33156 + S37_33145))) {
{
Value on13_33157 = ({ const Value t65660[] = {K_33152, Value((X_33156 + (S37_33145 / 2.0)))}; call(G.deckAt_2889, undefined, t65660, uint32_t(2)); });
if (truthy(({ const Value t65661 = on13_33157; !truthy(t65661) ? t65661 : Value(equal(a2_33153, null)); }))) {
(void)(a2_33153 = Value(X_33156));
}
if ((!truthy(on13_33157) && !equal(a2_33153, null))) {
{
if ((({ double t65662 = X_33156; (t65662 - num(a2_33153)); }) > 400.0)) {
(void)({ const Value t65663 = runs4_33150; ({ const Value t65664[] = {listed({a2_33153, Value(X_33156)})}; invoke(t65663, NM(5), SITE(40845), t65664, uint32_t(1)); }); });
}
(void)(a2_33153 = null);
}
}
}
} }
if (less(get(kept15_33149, NM(160), SITE(40846)), Value(20.0), 1)) {
(void)({ const Value t65665 = kept15_33149; invoke(t65665, NM(161), SITE(40847), nullptr, uint32_t(0)); });
}
(void)({ const Value t65666 = kept15_33149; ({ const Value t65667[] = {get(q2_33143, NM(75), SITE(40848)), runs4_33150}; invoke(t65666, NM(162), SITE(40849), t65667, uint32_t(2)); }); });
}
}
for (Walk t65668(runs4_33150); t65668.next();) { const Value t65669 = listOf(t65668.now()); Value a0_33158 = element(t65669, 0.0); Value b0_33159 = element(t65669, 1.0);
{
double x02_33160 = Jmax(num(a0_33158), num(S03_33147)); double x12_33161 = Jmin(num(b0_33159), num(S110_33148));
if (((x12_33161 - x02_33160) < 0.5)) {
continue;
}
Value hh_33162 = Value(function(w4030, "hh", 1, {Value(H6_33146), a0_33158, b0_33159}, 2)); Value near13_33163 = Value(function(w4031, "near13", 1, {hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); Value far6_33164 = Value(function(w4032, "far6", 1, {}, 2)); Value low9_33165 = Value(function(w4033, "low9", 1, {hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); Value P14_33166 = ({ const Value t65670[] = {sc_33139, out8_33142, Value(x02_33160), Value(x12_33161)}; call(G.cuts_3342, undefined, t65670, uint32_t(4)); });
{ double e_33171 = 0.0;
for (; ({ double t65672 = (e_33171 + 1.0); less(Value(t65672), lengthOf(P14_33166, SITE(40850)), 0); }); (e_33171 = (e_33171 + 1.0))) {
{
Value a2_33172 = element(P14_33166, e_33171); Value b_33173 = element(P14_33166, (e_33171 + 1.0)); Value up6_33175 = Value(function(w4035, "up6", 1, {hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2));
(void)f4034(near13_33163, low9_33165, up6_33175, near13_33163, G.CEMENT2_3336, L2_33140, at14_33141, a2_33172, b_33173);
(void)({ Value t65674 = Value(function(w4036, "", 1, {near13_33163, hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); f4034(near13_33163, up6_33175, up6_33175, t65674, ({ const Value t65673[] = {G.CEMENT2_3336, Value(1.08)}; call(G.sh_3339, undefined, t65673, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173); });
(void)({ Value t65676 = Value(function(w4037, "", 1, {near13_33163, hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); Value t65677 = Value(function(w4038, "", 1, {near13_33163, hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); f4034(t65676, hh_33162, up6_33175, t65677, ({ const Value t65675[] = {G.CEMENT2_3336, Value(0.7)}; call(G.sh_3339, undefined, t65675, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173); });
(void)f4034(near13_33163, hh_33162, hh_33162, far6_33164, listed({Value(96.0), Value(96.0), Value(98.0)}), L2_33140, at14_33141, a2_33172, b_33173);
(void)f4034(far6_33164, low9_33165, up6_33175, far6_33164, ({ const Value t65678[] = {G.CEMENT2_3336, Value(0.8)}; call(G.sh_3339, undefined, t65678, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173);
if (truthy(({ const double t65679 = f4033(get(a2_33172, NM(64), SITE(40851)), hh_33162, H6_33146, a0_33158, b0_33159); truthy(t65679) ? t65679 : f4033(get(b_33173, NM(64), SITE(40852)), hh_33162, H6_33146, a0_33158, b0_33159); }))) {
(void)f4034(near13_33163, low9_33165, low9_33165, far6_33164, ({ const Value t65680[] = {G.CEMENT2_3336, Value(0.46)}; call(G.sh_3339, undefined, t65680, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173);
}
}
} }
{ double X_33185 = ((std::ceil((x02_33160 / S37_33145)) * S37_33145) + 0.0);
for (; (X_33185 < x12_33161); (void)(X_33185 = (X_33185 + S37_33145))) {
{
double h4_33186 = f4030(Value((X_33185 + (S37_33145 / 2.0))), H6_33146, a0_33158, b0_33159); Value p_33187 = ({ const Value t65682 = sc_33139; ({ const Value t65683[] = {Value(({ double t65684 = (num(S110_33148) - 0.1); Jmin(t65684, (X_33185 + (S37_33145 / 2.0))); })), out8_33142}; invoke(t65682, NM(156), SITE(40853), t65683, uint32_t(2)); }); }); double o_33188 = (f4032(p_33187) + 1.0);
if ((h4_33186 > 5.4)) {
{
(void)({ const Value t65685 = sc_33139; ({ const Value t65686[] = {L2_33140, p_33187, at14_33141, Value(o_33188), Value(1.9), Value((h4_33186 - 1.6)), Value(1.9), G.CEMENT2_3336}; invoke(t65685, NM(861), SITE(40854), t65686, uint32_t(8)); }); });
(void)({ const Value t65687 = sc_33139; ({ const Value t65688[] = {L2_33140, p_33187, at14_33141, Value(((({ double t65689 = f4031(p_33187, hh_33162, H6_33146, a0_33158, b0_33159); (t65689 + f4032(p_33187)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3336, Value((h4_33186 - 2.7))}; invoke(t65687, NM(861), SITE(40855), t65688, uint32_t(9)); }); });
(void)({ const Value t65690 = sc_33139; ({ const Value t65691[] = {L2_33140, p_33187, at14_33141, Value(o_33188), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t65690, NM(861), SITE(40856), t65691, uint32_t(8)); }); });
}
}
Value n3_33189 = ({ const Value t65692 = sc_33139; ({ const Value t65693[] = {Value(X_33185), out8_33142}; invoke(t65692, NM(156), SITE(40857), t65693, uint32_t(2)); }); }); double y_33190 = f4030(Value(X_33185), H6_33146, a0_33158, b0_33159); double z_33191 = (f4031(n3_33189, hh_33162, H6_33146, a0_33158, b0_33159) - 0.15);
(void)({ const Value t65694 = sc_33139; ({ const Value t65695[] = {L2_33140, n3_33189, at14_33141, Value(z_33191), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3337, Value((y_33190 + 1.0))}; invoke(t65694, NM(861), SITE(40858), t65695, uint32_t(9)); }); });
(void)({ const Value t65696 = sc_33139; ({ const Value t65697[] = {L2_33140, n3_33189, at14_33141, Value((z_33191 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3337, Value((y_33190 + 8.3))}; invoke(t65696, NM(861), SITE(40859), t65697, uint32_t(9)); }); });
(void)({ const Value t65698 = get(out8_33142, NM(226), SITE(40860)); ({ const Value t65699[] = {made(SHAPE(570), {({ const Value t65700[] = {n3_33189, Value((z_33191 + 1.3)), add(add(get(n3_33189, NM(186), SITE(40861)), Value(y_33190)), Value(8.2))}; call(at14_33141, undefined, t65700, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t65698, NM(5), SITE(40862), t65699, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// X 104225
double f4053(double i2_33288, double s0_33251, Value l_33263, Value P14_33246) { 
return ({ Value t65861 = add(Value(s0_33251), get(element(l_33263, i2_33288), NM(64), SITE(40982))); (num(t65861) - num(get(element(P14_33246, 0.0), NM(64), SITE(40983)))); });
}
// function 106365
Value w4091(const Call& c) { (void)c;     Value q2_33486 = c[0]; 
return Value(less(q2_33486, Value(0.0), 3));
}
// P14 106384
Value f4101(Value y_33538, Value trim__33524, Value two6_33510, Value body__33523) { 
return (truthy(({ const Value t66280 = trim__33524; !truthy(t66280) ? t66280 : Value(less(y_33538, two6_33510, 1)); })) ? trim__33524 : body__33523);
}
// outline 106589
Value f4143(Value side7_33753, double high4_33754, Value c2_33755, double S37_33756, double kS_33757, double y02_33758, Value pipe6_33759) { Globals& G = *now_; 
double k_33760 = Jmin(2.0, (1400.0 / num(get(side7_33753, NM(11), SITE(41277))))); double W8_33761 = (std::ceil((num(get(side7_33753, NM(11), SITE(41278))) * k_33760)) + 8.0); double H6_33762 = (truthy(get(side7_33753, NM(74), SITE(41279))) ? (std::ceil(((high4_33754 + 60.0) * k_33760)) + 4.0) : (std::floor(((y02_33758 / kS_33757) * k_33760)) + 2.0)); Value d_33763 = ({ const Value t66385[] = {Value((W8_33761 * H6_33762))}; construct(global(NM(1118), SITE(41280)), t66385, uint32_t(1)); });
Value a4_33764 = undefined;
if (truthy(get(side7_33753, NM(74), SITE(41281)))) {
{
Value q2_33767 = ({ const Value t66386[] = {Value(W8_33761), Value(H6_33762)}; call(G.sheet5_3403, undefined, t66386, uint32_t(2)); });
(void)({ const Value t66387 = q2_33767; ({ const Value t66388[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_33762 - 2.0))}; invoke(t66387, NM(1020), SITE(41282), t66388, uint32_t(6)); }); });
(void)({ const Value t66389 = side7_33753; ({ const Value t66390[] = {q2_33767, Value(k_33760)}; invoke(t66389, NM(279), SITE(41283), t66390, uint32_t(2)); }); });
(void)(a4_33764 = get(({ const Value t66391 = q2_33767; ({ const Value t66392[] = {Value(0.0), Value(0.0), Value(W8_33761), Value(H6_33762)}; invoke(t66391, NM(1021), SITE(41284), t66392, uint32_t(4)); }); }), NM(607), SITE(41285)));
{ double i_33768 = 0.0;
for (; ({ double t66394 = i_33768; less(Value(t66394), lengthOf(d_33763, SITE(41286)), 0); }); (i_33768 = (i_33768 + 1.0))) {
(void)({ double t66397 = i_33768; ({ const Value t66396 = ({ Value t66395 = a4_33764; element(t66395, ((i_33768 * 4.0) + 3.0)); }); put(d_33763, Value(t66397), t66396); t66396; }); });
} }
}
} else {
{
(void)(a4_33764 = get(({ const Value t66398 = c2_33755; ({ const Value t66399[] = {Value(0.0), Value(0.0), Value(S37_33756), Value((std::ceil(y02_33758) + 1.0))}; invoke(t66398, NM(1021), SITE(41287), t66399, uint32_t(4)); }); }), NM(607), SITE(41288)));
Value xs_33769 = ({ const Value t66400 = global(NM(136), SITE(41289)); ({ const Value t66401[] = {made(SHAPE(10), {Value(W8_33761)}), Value(function(w4144, "", 2, {Value(k_33760), Value(kS_33757), Value(S37_33756)}, 2))}; invoke(t66400, NM(80), SITE(41290), t66401, uint32_t(2)); }); });
{ double y_33772 = 0.0;
for (; (y_33772 < H6_33762); (y_33772 = (y_33772 + 1.0))) {
{
double Y_33773 = (num(({ const Value t66403[] = {Value(std::floor((y02_33758 - ((((H6_33762 - 2.5) - y_33772) / k_33760) * kS_33757)))), Value(0.0), Value(std::ceil(y02_33758))}; call(G.clamp_25, undefined, t66403, uint32_t(3)); })) * S37_33756);
{ double x_33774 = 0.0;
for (; (x_33774 < W8_33761); (x_33774 = (x_33774 + 1.0))) {
(void)({ double t66408 = ({ double t66406 = (y_33772 * W8_33761); (t66406 + x_33774); }); ({ const Value t66407 = ({ Value t66405 = a4_33764; element(t66405, ((num(add(Value(Y_33773), element(xs_33769, x_33774))) * 4.0) + 3.0)); }); put(d_33763, Value(t66408), t66407); t66407; }); });
} }
}
} }
}
}
Value top2_33765 = Value(array()); Value low9_33766 = Value(array());
{ double x_33775 = 0.0;
for (; (x_33775 < W8_33761); (x_33775 = (x_33775 + 1.0))) {
{
Value runs4_33776 = Value(array());
double a2_33777 = (-1.0);
{ double y_33779 = 0.0;
for (; (y_33779 <= H6_33762); (y_33779 = (y_33779 + 1.0))) {
{
bool on13_33780 = ((y_33779 < H6_33762) && less(element(d_33763, ({ double t66411 = (y_33779 * W8_33761); (t66411 + x_33775); })), Value(150.0), 1));
if ((on13_33780 && (a2_33777 < 0.0))) {
(void)(a2_33777 = y_33779);
}
if ((!on13_33780 && (a2_33777 >= 0.0))) {
{
if ((({ double t66412 = y_33779; (t66412 - a2_33777); }) > 2.0)) {
(void)({ const Value t66413 = runs4_33776; ({ const Value t66414[] = {listed({Value(a2_33777), Value(y_33779)})}; invoke(t66413, NM(5), SITE(41291), t66414, uint32_t(1)); }); });
}
(void)(a2_33777 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs4_33776, SITE(41292)), Value(1.0), 1) && (f4145(({ const Value t66415 = runs4_33776; ({ const Value t66416[] = {Value((-1.0))}; invoke(t66415, NM(6), SITE(41293), t66416, uint32_t(1)); }); }), k_33760) < 9.0)) && (f4145(element(runs4_33776, 0.0), k_33760) > 3.0)) && less(Value((((H6_33762 - 2.0) - num(element(({ const Value t66417 = runs4_33776; ({ const Value t66418[] = {Value((-1.0))}; invoke(t66417, NM(6), SITE(41294), t66418, uint32_t(1)); }); }), 0.0))) / k_33760)), pipe6_33759, 0)) && (({ Value t66423 = element(({ const Value t66419 = runs4_33776; ({ const Value t66420[] = {Value((-1.0))}; invoke(t66419, NM(6), SITE(41295), t66420, uint32_t(1)); }); }), 0.0); (num(t66423) - num(element(({ const Value t66421 = runs4_33776; ({ const Value t66422[] = {Value((-2.0))}; invoke(t66421, NM(6), SITE(41296), t66422, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_33760)))) {
(void)({ const Value t66424 = runs4_33776; invoke(t66424, NM(188), SITE(41297), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs4_33776, SITE(41298)), Value(1.0), 1) && (f4145(element(runs4_33776, 1.0), k_33760) > 9.0)) && (({ Value t66425 = element(element(runs4_33776, 0.0), 1.0); (num(t66425) - num(element(element(runs4_33776, 0.0), 0.0))); }) < (15.0 * k_33760))) && (({ Value t66426 = element(element(runs4_33776, 1.0), 0.0); (num(t66426) - num(element(element(runs4_33776, 0.0), 1.0))); }) > (2.5 * k_33760)))) {
(void)({ const Value t66427 = runs4_33776; invoke(t66427, NM(208), SITE(41299), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs4_33776, SITE(41300)))) {
{
(void)({ const Value t66428 = top2_33765; ({ const Value t66429[] = {Value(0.0)}; invoke(t66428, NM(5), SITE(41301), t66429, uint32_t(1)); }); });
(void)({ const Value t66430 = low9_33766; ({ const Value t66431[] = {Value(0.0)}; invoke(t66430, NM(5), SITE(41302), t66431, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t66432 = top2_33765; ({ const Value t66433[] = {Value((((H6_33762 - 2.0) - num(element(element(runs4_33776, 0.0), 0.0))) / k_33760))}; invoke(t66432, NM(5), SITE(41303), t66433, uint32_t(1)); }); });
(void)({ const Value t66434 = low9_33766; ({ const Value t66435[] = {Value((((H6_33762 - 2.0) - num(element(({ const Value t66436 = runs4_33776; ({ const Value t66437[] = {Value((-1.0))}; invoke(t66436, NM(6), SITE(41304), t66437, uint32_t(1)); }); }), 1.0))) / k_33760))}; invoke(t66434, NM(5), SITE(41305), t66435, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(620), {Value(function(w4146, "at", 1, {Value(k_33760), Value(W8_33761), top2_33765, low9_33766}, 2)), Value(function(w4147, "fine", 1, {Value(k_33760), Value(W8_33761), Value(H6_33762), top2_33765, d_33763}, 2)), Value(function(w4150, "inside", 3, {Value(H6_33762), Value(k_33760), Value(W8_33761), d_33763}, 2))});
}
// f3 107002
Value w4218(const Call& c) { (void)c;   const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34192 = c[0]; 
return ({ Value t67455 = element(p_34192, 2.0); f4185(t67455, element(p_34192, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
// function 110943
Value w4353(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34870 = c.fn->held_()[0];   
{ double i_34872 = (-3.0);
for (; (i_34872 < 6.0); (i_34872 = (i_34872 + 1.0))) {
(void)({ const Value t68589 = P14_34870; ({ const Value t68590[] = {({ const Value t68591[] = {listed({Value((-22.0)), Value((88.0 + (i_34872 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_34872 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_34872 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_34872 * 15.0)))})}; call(G.pp_3412, undefined, t68591, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t68589, NM(166), SITE(42314), t68590, uint32_t(2)); }); });
} }
return undefined;
}
// function 124646
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35014 = c.fn->held_()[0]; const Value K_35017 = c.fn->held_()[1]; const Value more7_35019 = c.fn->held_()[2]; const Value names6_35018 = c.fn->held_()[3]; const Value two6_35021 = c.fn->held_()[4]; const Value body3_35020 = c.fn->held_()[5]; const Value gl_35013 = c.fn->held_()[6]; const Value out8_35015 = c.fn->held_()[7];  Value p_35034 = c[0]; Value n3_35035 = c[1]; 
Value side7_35036 = f4127(made(SHAPE(644), {get(q2_35014, NM(9), SITE(42498)), get(q2_35014, NM(530), SITE(42499)), get(q2_35014, NM(1069), SITE(42500)), get(q2_35014, NM(1737), SITE(42501)), (less(lengthOf(get(K_35017, NM(511), SITE(42502)), SITE(42503)), Value(1.0), 1) ? n3_35035 : ({ 0.0; undefined; })), more7_35019})); double h4_35037 = (num(get(p_35034, NM(407), SITE(42504))) * 100.0); Value E2_35038 = ({ const Value t68961 = ({ Value t68960 = G.KINDS7_3439; element(t68960, element(names6_35018, n3_35035)); }); truthy(t68961) ? t68961 : f4151(((h4_35037 > 220.0) ? 245.0 : 180.0), h4_35037, ((h4_35037 > 220.0) ? 200.0 : 95.0), Value((h4_35037 > 220.0))); });
(void)({ const Value t68966 = ({ const bool t68965 = !!truthy(get(side7_35036, NM(248), SITE(42505))); !t68965 ? Value(t68965) : ({ const Value t68962 = regex(TX(2512), ""); ({ const Value t68963[] = {({ const Value t68964 = element(names6_35018, n3_35035); truthy(t68964) ? t68964 : TX(26); })}; invoke(t68962, NM(196), SITE(42506), t68963, uint32_t(1)); }); }); }); set(side7_35036, NM(248), t68966, SITE(42507)); t68966; });
(void)({ Value t68969 = (truthy(({ const Value t68967 = n3_35035; !truthy(t68967) ? t68967 : two6_35021; })) ? two6_35021 : body3_35020); Value t68970 = (truthy(n3_35035) ? null : two6_35021); f4379(side7_35036, E2_35038, t68969, t68970, more7_35019, (num(({ Value t68968 = get(p_35034, NM(512), SITE(42508)); add(t68968, get(p_35034, NM(513), SITE(42509))); })) / 2.0), n3_35035, gl_35013, q2_35014, out8_35015); });
return undefined;
}
// roof3 130313
Value f4420(Value P14_35214, Value i_35215, double room7_35216, Value side7_35217) { 
double e_35218 = 47.4; double s2_35219 = (equal(side7_35217, TX(32)) ? 1.0 : (-1.0)); double y_35220 = (e_35218 + 2.6);
if ((room7_35216 < (e_35218 - 1.0))) {
return undefined;
}

(void)({ const Value t69170 = P14_35214; ({ const Value t69171[] = {glue({TX(2518), Value((e_35218 - 0.5)), TX(2519), Value((e_35218 + 0.4)), TX(2520), Value((e_35218 + 0.6)), TX(2521), Value((e_35218 + 0.6)), TX(2522), Value((e_35218 + 0.6)), TX(2523), Value((e_35218 + 0.4)), TX(2524), Value((e_35218 - 0.5)), TX(2427)}), Value((e_35218 - 1.0)), Value((e_35218 + 34.0)), listed({listed({Value(0.0), TX(2434)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t69170, NM(201), SITE(42618), t69171, uint32_t(4)); }); });
for (Walk t69172(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t69172.next();) { const Value t69173 = listOf(t69172.now()); Value a2_35224 = element(t69173, 0.0); Value b_35225 = element(t69173, 1.0);
{
Value v_35226 = f4421(a2_35224, b_35225, s2_35219, y_35220);
(void)({ const Value t69174 = P14_35214; ({ const Value t69175[] = {v_35226, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t69174, NM(166), SITE(42619), t69175, uint32_t(2)); }); });
(void)({ const Value t69176 = P14_35214; ({ const Value t69177[] = {v_35226, Value(y_35220), Value((y_35220 + 14.0)), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.16), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.34)})})}; invoke(t69176, NM(201), SITE(42620), t69177, uint32_t(4)); }); });
(void)({ const Value t69178 = P14_35214; ({ const Value t69179[] = {v_35226, Value(0.5), TX(1414), Value(0.75)}; invoke(t69178, NM(168), SITE(42621), t69179, uint32_t(4)); }); });
(void)({ const Value t69180 = P14_35214; ({ const Value t69181[] = {glue({TX(1625), Value(((num(a2_35224) - 3.0) * s2_35219)), TX(25), Value((y_35220 + 1.5)), TX(2426), Value((num(add(b_35225, Value(3.0))) * s2_35219)), TX(25), Value((y_35220 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t69180, NM(168), SITE(42622), t69181, uint32_t(4)); }); });
(void)({ const Value t69182 = P14_35214; ({ const Value t69183[] = {glue({TX(1625), Value(((num(a2_35224) - 6.0) * s2_35219)), TX(25), Value((y_35220 + 13.4)), TX(2426), Value((num(add(b_35225, Value(6.0))) * s2_35219)), TX(25), Value((y_35220 + 13.4))}), Value(0.9), TX(1414), Value(0.6)}; invoke(t69182, NM(168), SITE(42623), t69183, uint32_t(4)); }); });
}
}
return undefined;
}
// person4 131719
Value f4440(Value c2_35427, Value X_35428, Value ground4_35429, Value k_35430, Value a2_35431) { Globals& G = *now_; 
Value s2_35432 = get(a2_35431, NM(64), SITE(42803)); Value L2_35433 = get(a2_35431, NM(70), SITE(42804));
(void)(G.Fx_4029 = X_35428);
(void)(G.Fy_4030 = (num(ground4_35429) - (num(get(a2_35431, NM(33), SITE(42805))) * num(k_35430))));
(void)(G.Fk_4031 = k_35430);
(void)(G.Fc_4032 = std::cos(num(get(a2_35431, NM(625), SITE(42806)))));
(void)(G.Fs_4033 = std::sin(num(get(a2_35431, NM(625), SITE(42807)))));
double near13_35434 = ((G.Fc_4032 >= 0.0) ? 1.0 : 0.0); bool back4_35435 = (G.Fs_4033 < (-0.5)); bool thin2_35436 = less(k_35430, Value(14.0), 0); Value lean5_35437 = element(s2_35432, 1.0); double shx_35438 = (std::sin(num(lean5_35437)) * G.TR2_4001); Value shy_35439 = ({ Value t69537 = element(s2_35432, 0.0); add(t69537, Value((std::cos(num(lean5_35437)) * G.TR2_4001))); }); Value nod_35440 = ({ double t69538 = (num(lean5_35437) * 0.6); add(Value(t69538), element(s2_35432, 2.0)); }); double hx7_35441 = ((shx_35438 + (std::sin(num(lean5_35437)) * 0.1)) + (std::sin(num(nod_35440)) * 0.15)); Value hy2_35442 = add(add(shy_35439, Value(0.07)), Value((std::cos(num(nod_35440)) * 0.15))); Value far6_35443 = ((std::fabs(G.Fc_4032) < 0.5) ? get(L2_35433, NM(204), SITE(42808)) : TX(2533));
(void)({ const Value t69539 = c2_35427; invoke(t69539, NM(54), SITE(42809), nullptr, uint32_t(0)); });
(void)({ const Value t69541 = ({ const Value t69540 = TX(72); set(c2_35427, NM(138), t69540, SITE(42810)); t69540; }); set(c2_35427, NM(139), t69541, SITE(42811)); t69541; });
if (({ Value t69542 = get(a2_35431, NM(583), SITE(42812)); !equal(t69542, ({ 0.0; undefined; })); })) {
(void)({ const Value t69543 = c2_35427; const Value t69545 = get(t69543, NM(163), SITE(42813)); const double t69546 = (num(t69545) * num(get(a2_35431, NM(583), SITE(42814)))); set(t69543, NM(163), Value(t69546), SITE(42815)); t69546; });
}
(void)f4438(c2_35427, a2_35431, (1.0 - near13_35434), shx_35438, shy_35439, far6_35443);
if (back4_35435) {
(void)f4438(c2_35427, a2_35431, near13_35434, shx_35438, shy_35439, get(L2_35433, NM(204), SITE(42816)));
}
if (truthy(({ const Value t69547 = get(a2_35431, NM(10), SITE(42817)); !truthy(t69547) ? t69547 : Value((back4_35435 || ((equal(get(a2_35431, NM(10), SITE(42818)), TX(2534)) || equal(get(a2_35431, NM(10), SITE(42819)), TX(1395))) && (near13_35434 == 1.0)))); }))) {
(void)f4445(c2_35427, a2_35431, k_35430);
}
(void)f4439(c2_35427, a2_35431, (1.0 - near13_35434), far6_35443);
(void)f4439(c2_35427, a2_35431, near13_35434, get(L2_35433, NM(204), SITE(42820)));
(void)({ double t69554 = (0.17 + (0.12 * std::fabs(G.Fs_4033))); Value t69555 = ({ const Value t69548[] = {Value(0.0), Value(0.0)}; call(G.fx_4034, undefined, t69548, uint32_t(2)); }); Value t69556 = ({ const Value t69549[] = {add(element(s2_35432, 0.0), Value(0.02))}; call(G.fy_4035, undefined, t69549, uint32_t(1)); }); Value t69557 = ({ const Value t69550[] = {Value((shx_35438 * 0.5)), Value(0.0)}; call(G.fx_4034, undefined, t69550, uint32_t(2)); }); Value t69558 = ({ const Value t69551[] = {Value((num(add(element(s2_35432, 0.0), shy_35439)) / 2.0))}; call(G.fy_4035, undefined, t69551, uint32_t(1)); }); Value t69559 = ({ const Value t69552[] = {Value(shx_35438), Value(0.0)}; call(G.fx_4034, undefined, t69552, uint32_t(2)); }); Value t69560 = ({ const Value t69553[] = {Value((num(shy_35439) - 0.08))}; call(G.fy_4035, undefined, t69553, uint32_t(1)); }); Value t69561 = get(L2_35433, NM(204), SITE(42821)); f4437(c2_35427, t69554, t69555, t69556, t69557, t69558, t69559, t69560, t69561, get(L2_35433, NM(143), SITE(42822))); });
if ((equal(get(a2_35431, NM(149), SITE(42823)), TX(2535)) && !thin2_35436)) {
{
(void)({ const Value t69562 = get(L2_35433, NM(125), SITE(42824)); set(c2_35427, NM(140), t69562, SITE(42825)); t69562; });
(void)({ const double t69563 = Jmax(1.0, (0.045 * num(k_35430))); set(c2_35427, NM(144), Value(t69563), SITE(42826)); t69563; });
(void)({ const Value t69564 = c2_35427; invoke(t69564, NM(141), SITE(42827), nullptr, uint32_t(0)); });
(void)({ const Value t69565 = c2_35427; ({ const Value t69566[] = {({ const Value t69567[] = {Value(((shx_35438 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4034, undefined, t69567, uint32_t(2)); }), ({ const Value t69568[] = {add(element(s2_35432, 0.0), Value(0.27))}; call(G.fy_4035, undefined, t69568, uint32_t(1)); })}; invoke(t69565, NM(148), SITE(42828), t69566, uint32_t(2)); }); });
(void)({ const Value t69569 = c2_35427; ({ const Value t69570[] = {({ const Value t69571[] = {Value(((shx_35438 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4034, undefined, t69571, uint32_t(2)); }), ({ const Value t69572[] = {add(element(s2_35432, 0.0), Value(0.27))}; call(G.fy_4035, undefined, t69572, uint32_t(1)); })}; invoke(t69569, NM(147), SITE(42829), t69570, uint32_t(2)); }); });
(void)({ const Value t69573 = c2_35427; invoke(t69573, NM(145), SITE(42830), nullptr, uint32_t(0)); });
}
}
Value HX_35444 = ({ const Value t69574[] = {Value(hx7_35441), Value(0.0)}; call(G.fx_4034, undefined, t69574, uint32_t(2)); }); Value HY_35445 = ({ const Value t69575[] = {hy2_35442}; call(G.fy_4035, undefined, t69575, uint32_t(1)); }); double R3_35446 = ({ double t69576 = (less(k_35430, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t69576, ((truthy(get(a2_35431, NM(1027), SITE(42831))) ? 0.148 : 0.112) * num(k_35430))); });
(void)({ const double t69577 = (less(k_35430, Value(11.0), 0) ? 0.7 : (thin2_35436 ? 1.0 : 1.2)); set(c2_35427, NM(144), Value(t69577), SITE(42832)); t69577; });
(void)({ const Value t69578 = get(L2_35433, NM(204), SITE(42833)); set(c2_35427, NM(140), t69578, SITE(42834)); t69578; });
(void)({ const Value t69580 = (truthy(({ const Value t69579 = get(a2_35431, NM(1027), SITE(42837)); !truthy(t69579) ? t69579 : get(L2_35433, NM(1771), SITE(42838)); })) ? get(L2_35433, NM(125), SITE(42835)) : get(L2_35433, NM(115), SITE(42836))); set(c2_35427, NM(49), t69580, SITE(42839)); t69580; });
(void)({ const Value t69581 = c2_35427; invoke(t69581, NM(141), SITE(42840), nullptr, uint32_t(0)); });
(void)({ const Value t69582 = c2_35427; ({ const Value t69583[] = {HX_35444, HY_35445, Value(R3_35446), Value(0.0), Value(G.TAU61_3977)}; invoke(t69582, NM(158), SITE(42841), t69583, uint32_t(5)); }); });
(void)({ const Value t69584 = c2_35427; invoke(t69584, NM(143), SITE(42842), nullptr, uint32_t(0)); });
(void)({ const Value t69585 = c2_35427; invoke(t69585, NM(145), SITE(42843), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_35431, NM(1027), SITE(42844))) && !thin2_35436)) {
{
double d_35447 = ((G.Fc_4032 < 0.0) ? M_PI : 0.0); double open10_35448 = (back4_35435 ? 0.0 : ((std::fabs(G.Fc_4032) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t69586 = get(L2_35433, NM(114), SITE(42845)); set(c2_35427, NM(49), t69586, SITE(42846)); t69586; });
(void)({ const Value t69587 = c2_35427; invoke(t69587, NM(141), SITE(42847), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4032) > 0.5) && !back4_35435)) {
(void)({ const Value t69588 = c2_35427; ({ const Value t69589[] = {HX_35444, HY_35445, Value(R3_35446), Value((truthy(d_35447) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_35447) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t69588, NM(158), SITE(42848), t69589, uint32_t(5)); }); });
} else {
(void)({ const Value t69590 = c2_35427; ({ const Value t69591[] = {HX_35444, HY_35445, Value(R3_35446), Value((back4_35435 ? 0.0 : (M_PI + (0.25 * open10_35448)))), Value((back4_35435 ? G.TAU61_3977 : ((-0.25) * open10_35448)))}; invoke(t69590, NM(158), SITE(42849), t69591, uint32_t(5)); }); });
}
(void)({ const Value t69592 = c2_35427; invoke(t69592, NM(146), SITE(42850), nullptr, uint32_t(0)); });
(void)({ const Value t69593 = c2_35427; invoke(t69593, NM(143), SITE(42851), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t69595 = ({ const Value t69594 = get(a2_35431, NM(1027), SITE(42852)); !truthy(t69594) ? t69594 : Value(!thin2_35436); }); !truthy(t69595) ? t69595 : Value(!back4_35435); }))) {
{
(void)({ const Value t69596 = (truthy(get(L2_35433, NM(1771), SITE(42854))) ? TX(2536) : get(L2_35433, NM(125), SITE(42853))); set(c2_35427, NM(49), t69596, SITE(42855)); t69596; });
(void)({ const Value t69597 = get(L2_35433, NM(204), SITE(42856)); set(c2_35427, NM(140), t69597, SITE(42857)); t69597; });
(void)({ const double t69598 = 0.9; set(c2_35427, NM(144), Value(t69598), SITE(42858)); t69598; });
(void)({ const Value t69599 = c2_35427; invoke(t69599, NM(54), SITE(42859), nullptr, uint32_t(0)); });
(void)({ const Value t69600 = c2_35427; ({ const Value t69601[] = {HX_35444, HY_35445}; invoke(t69600, NM(165), SITE(42860), t69601, uint32_t(2)); }); });
double d_35449 = ((G.Fc_4032 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t69602 = c2_35427; ({ const Value t69603[] = {Value(({ double t69604 = (num(nod_35440) * d_35449); (t69604 * std::fabs(G.Fc_4032)); }))}; invoke(t69602, NM(531), SITE(42861), t69603, uint32_t(1)); }); });
(void)({ const Value t69605 = c2_35427; invoke(t69605, NM(141), SITE(42862), nullptr, uint32_t(0)); });
if (!truthy(get(L2_35433, NM(1771), SITE(42863)))) {
{
(void)({ const Value t69606 = c2_35427; ({ const Value t69607[] = {Value(0.0), Value(0.0), Value((R3_35446 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t69606, NM(158), SITE(42864), t69607, uint32_t(5)); }); });
(void)({ const Value t69608 = c2_35427; invoke(t69608, NM(143), SITE(42865), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4032) > 0.5)) {
{
(void)({ const Value t69609 = c2_35427; ({ const Value t69610[] = {Value(((d_35449 * R3_35446) * 0.28)), Value(((-R3_35446) * 0.36))}; invoke(t69609, NM(148), SITE(42866), t69610, uint32_t(2)); }); });
(void)({ const Value t69611 = c2_35427; ({ const Value t69612[] = {Value(((d_35449 * R3_35446) * 0.92)), Value(((-R3_35446) * 0.3))}; invoke(t69611, NM(147), SITE(42867), t69612, uint32_t(2)); }); });
(void)({ const Value t69613 = c2_35427; ({ const Value t69614[] = {Value(((d_35449 * R3_35446) * 0.96)), Value((R3_35446 * 0.2))}; invoke(t69613, NM(147), SITE(42868), t69614, uint32_t(2)); }); });
(void)({ const Value t69615 = c2_35427; ({ const Value t69616[] = {Value(((d_35449 * R3_35446) * 0.34)), Value((R3_35446 * 0.24))}; invoke(t69615, NM(147), SITE(42869), t69616, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69617 = c2_35427; ({ const Value t69618[] = {Value((((-R3_35446) * 0.62) + ((G.Fc_4032 * R3_35446) * 0.3))), Value(((-R3_35446) * 0.36)), Value((R3_35446 * 1.24)), Value((R3_35446 * 0.56))}; invoke(t69617, NM(235), SITE(42870), t69618, uint32_t(4)); }); });
}
(void)({ const Value t69619 = c2_35427; invoke(t69619, NM(146), SITE(42871), nullptr, uint32_t(0)); });
(void)({ const Value t69620 = c2_35427; invoke(t69620, NM(143), SITE(42872), nullptr, uint32_t(0)); });
(void)({ const Value t69621 = c2_35427; invoke(t69621, NM(145), SITE(42873), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t69622 = c2_35427; invoke(t69622, NM(61), SITE(42874), nullptr, uint32_t(0)); });
}
}
if (!back4_35435) {
{
(void)f4438(c2_35427, a2_35431, near13_35434, shx_35438, shy_35439, get(L2_35433, NM(204), SITE(42875)));
if ((std::fabs(G.Fc_4032) < 0.5)) {
(void)f4438(c2_35427, a2_35431, (1.0 - near13_35434), shx_35438, shy_35439, get(L2_35433, NM(204), SITE(42876)));
}
if (truthy(({ const Value t69623 = get(a2_35431, NM(10), SITE(42877)); !truthy(t69623) ? t69623 : Value(!((equal(get(a2_35431, NM(10), SITE(42878)), TX(2534)) || equal(get(a2_35431, NM(10), SITE(42879)), TX(1395))) && (near13_35434 == 1.0))); }))) {
(void)f4445(c2_35427, a2_35431, k_35430);
}
}
}
(void)({ const Value t69624 = c2_35427; invoke(t69624, NM(61), SITE(42880), nullptr, uint32_t(0)); });
return undefined;
}
Value w4440(const Call& c) { (void)c;  return Value(f4440(c[0], c[1], c[2], c[3], c[4])); }
// function 139124
Value w4506(const Call& c) { (void)c;   const Value said_35789 = c.fn->held_()[0];  Value b_35815 = c[0]; Value i_35816 = c[1]; 
return ({ Arr* t70350 = array(2); spread(t70350, b_35815); t70350->push(made(SHAPE(655), {element(said_35789, i_35816), Value(true)})); Value{t70350}; });
}
// function 143507
Value w4612(const Call& c) { (void)c;     Value x_36258 = c[0]; 
return Value(!equal(x_36258, TX(2594)));
}
// function 145690
Value w4755(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36734 = c[0]; 
return ({ const Value t72822 = get(get(G.GROUPS2_4372, NM(1919), SITE(45555)), NM(1375), SITE(45556)); ({ const Value t72823[] = {get(c2_36734, NM(92), SITE(45557))}; invoke(t72822, NM(249), SITE(45558), t72823, uint32_t(1)); }); });
}
// function 146575
Value w4842(const Call& c) { (void)c;   const Value car3_37043 = c.fn->held_()[0];  Value l_37046 = c[0]; 
return f4841(get(l_37046, NM(910), SITE(47112)));
}
// function 146601
Value w4862(const Call& c) { (void)c;     Value g_37090 = c[0]; 
return ({ const Value t74445 = get(g_37090, NM(1865), SITE(47260)); ({ const Value t74446[] = {TX(3405)}; invoke(t74445, NM(331), SITE(47261), t74446, uint32_t(1)); }); });
}
// function 148480
Value w4986(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37557 = c.fn->held_()[0]; const double v_37556 = num(c.fn->held_()[1]);  Value p2_37563 = c[0]; 
(void)({ const Value t75494 = p2_37563; ({ const Value t75495[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t75494, NM(289), SITE(47958), t75495, uint32_t(3)); }); });
(void)({ const Value t75496[] = {p2_37563, Value(Jmax(0.14, (num(y_37557) - 0.035))), Value((0.4 + (0.4 * v_37556)))}; call(G.jack_1349, undefined, t75496, uint32_t(3)); });
(void)({ const Value t75497[] = {p2_37563, Value(Jmax(0.14, (num(y_37557) - 0.035)))}; call(G.wood3_4626, undefined, t75497, uint32_t(2)); });
return undefined;
}
// function 148818
Value w5022(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1]; const double top2_37685 = num(c.fn->held_()[2]); const Value X_37678 = c.fn->held_()[3]; const Value P14_37675 = c.fn->held_()[4];  Value p2_37698 = c[0]; 
double L2_37699 = (num(w_37680) / num(k_37677)); double up6_37700 = (top2_37685 / num(k_37677));
{ double a2_37701 = (Jmod((num(({ const Value t75778[] = {get(P14_37675, NM(110), SITE(48109))}; call(X_37678, undefined, t75778, uint32_t(1)); })) / num(k_37677)), 1.5) - 1.5);
for (; (a2_37701 < L2_37699); (void)(a2_37701 = (a2_37701 + 1.5))) {
{
(void)({ const Value t75779 = p2_37698; ({ const Value t75780[] = {Value(a2_37701), Value(0.0), Value(0.12), Value(up6_37700), TX(3714), Value(0.0)}; invoke(t75779, NM(108), SITE(48110), t75780, uint32_t(6)); }); });
if ((up6_37700 > 0.5)) {
(void)({ const Value t75781 = p2_37698; ({ const Value t75782[] = {listed({listed({Value((a2_37701 + 0.06)), Value(0.0)}), listed({Value((a2_37701 + 0.8)), Value(Jmin(up6_37700, 0.8))}), listed({Value((a2_37701 + 1.56)), Value(0.0)})}), TX(3715), Value(0.06)}; invoke(t75781, NM(168), SITE(48111), t75782, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 150584
Value w5159(const Call& c) { (void)c;   const Value H6_38122 = c.fn->held_()[0]; Box* n3_38172 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_38173 = c[0]; 
return ({ const Value t77232 = p2_38173; ({ const Value t77233[] = {Value(0.065), Value(0.0), Value(function(w5160, "", 1, {H6_38122, Value(reinterpret_cast<uint64_t>(n3_38172), 0)}, 2))}; invoke(t77232, NM(410), SITE(48860), t77233, uint32_t(3)); }); });
}
// at 152007
Value w5298(const Call& c) { Globals& G = *now_; (void)c;   const double dies_38541 = num(c.fn->held_()[0]); const Value X_38540 = c.fn->held_()[1]; const Value G15_38539 = c.fn->held_()[2]; const Value d_38537 = c.fn->held_()[3]; const Value pitch_38545 = c.fn->held_()[4]; const double len_38542 = num(c.fn->held_()[5]);  Value t_38548 = c[0]; 
Value run9_38549 = ({ const Value t78184[] = {t_38548, Value(0.6), Value(dies_38541)}; call(G.on6_4774, undefined, t78184, uint32_t(3)); }); Value bad_38550 = ({ const Value t78185[] = {t_38548, Value((dies_38541 - 1.6)), Value(dies_38541)}; call(G.on6_4774, undefined, t78185, uint32_t(3)); }); double hop2_38551 = Jmax(0.0, (1.0 - (std::fabs((num(t_38548) - dies_38541)) * 7.0))); double j_38552 = (truthy(run9_38549) ? ({ double t78186 = (truthy(bad_38550) ? 0.016 : 0.007); (t78186 * std::sin((num(t_38548) * (truthy(bad_38550) ? 47.0 : 83.0)))); }) : 0.0); Value y_38553 = ({ Value t78187 = listed({listed({Value(0.0), X_38540, TX(752)}), listed({Value(3.4), X_38540, TX(4154)}), listed({Value((dies_38541 + 0.4)), X_38540, TX(51)}), listed({Value(10.6), Value((num(X_38540) - 0.3)), TX(3827)}), listed({Value(12.0), Value((num(X_38540) - 0.3)), TX(665)}), listed({Value(14.4), Value((num(X_38540) - 0.3)), TX(909)})}); f4980(t_38548, TX(2726), t78187, made(SHAPE(177), {Value((-1.0))})); }); Value z_38554 = ({ Value t78188 = listed({listed({Value(0.0), add(X_38540, Value(0.85)), TX(781)}), listed({Value(3.4), add(X_38540, Value(0.85)), TX(806)}), listed({Value((dies_38541 - 0.5)), add(X_38540, Value(0.85)), TX(51)}), listed({Value((dies_38541 + 0.4)), add(X_38540, Value(0.85)), TX(916)}), listed({Value(11.4), add(X_38540, Value(0.85)), TX(978)})}); f4980(t_38548, TX(2639), t78188, made(SHAPE(177), {Value((-1.0))})); });
if (equal(get(y_38553, NM(95), SITE(49399)), TX(4154))) {
{
(void)({ const Value t78189 = TX(51); set(y_38553, NM(95), t78189, SITE(49400)); t78189; });
(void)({ const Value t78190 = made(SHAPE(864), {Value(((-0.18) + (0.05 * std::sin((num(t_38548) * 9.0)))))}); set(y_38553, NM(614), t78190, SITE(49401)); t78190; });
}
}
if (truthy(({ const Value t78191[] = {t_38548, Value(10.7), Value(12.0)}; call(G.on6_4774, undefined, t78191, uint32_t(3)); }))) {
(void)({ double t78194 = (num(get(G15_38539, NM(512), SITE(49402))) - 0.02); f4981(y_38553, Value(t78194), ({ const Value t78192[] = {Value(0.3), Value(1.1), ({ const Value t78193[] = {t_38548, Value(11.3), Value(12.0)}; call(G.S19_4773, undefined, t78193, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78192, uint32_t(3)); }), undefined); });
}
return made(SHAPE(866), {({ Obj* t78195 = object(4); copyInto(t78195, ({ const Value t78196[] = {d_38537}; call(G.low7_4795, undefined, t78196, uint32_t(1)); })); t78195->put(NM(26), run9_38549); t78195->put(NM(2112), Value(j_38552)); t78195->put(NM(152), Value((num(pitch_38545) - (0.02 * hop2_38551)))); Value{t78195}; }), listed({z_38554, y_38553}), listed({({ const Value t78197[] = {d_38537, G15_38539, Value((num(pitch_38545) - (0.02 * hop2_38551))), Value(0.0), Value(j_38552), made(SHAPE(867), {Value(f5296(t_38548, dies_38541))})}; call(G.ghost_4798, undefined, t78197, uint32_t(6)); })}), ({ const Value t78200 = ({ const Value t78198 = listed({Value(9.2), Value(9.9)}); ({ const Value t78199[] = {Value(function(w5299, "", 1, {t_38548}, 2))}; invoke(t78198, NM(4), SITE(49403), t78199, uint32_t(1)); }); }); ({ const Value t78201[] = {Value(function(w5300, "", 1, {G15_38539}, 2))}; invoke(t78200, NM(41), SITE(49404), t78201, uint32_t(1)); }); }), made(SHAPE(854), {Value(({ Value t78204 = ({ const Value t78202[] = {t_38548, Value(1.6), Value(3.0)}; call(G.S19_4773, undefined, t78202, uint32_t(3)); }); (num(t78204) * (1.0 - num(({ const Value t78203[] = {t_38548, Value(12.0), Value(13.5)}; call(G.S19_4773, undefined, t78203, uint32_t(3)); })))); }))}), Value(function(w5303, "fx", 2, {t_38548, Value(dies_38541), G15_38539, d_38537, Value(len_38542)}, 2)), listed({Value(function(w5304, "", 1, {t_38548, X_38540}, 2))})});
}
// smells 152024
Value f5305(Value c2_38563, Value d_38564) { Globals& G = *now_; 
const Value t78218 = c2_38563; needObject(t78218); Value P14_38565 = get(t78218, NM(614), SITE(49409)); Value G15_38566 = get(t78218, NM(404), SITE(49410)); double dies_38568 = 1.8; double len_38569 = 11.5; Value X_38570 = add(get(G15_38566, NM(512), SITE(49411)), Value(0.75)); Value pitch_38571 = get(({ const Value t78219[] = {d_38564}; call(G.low7_4795, undefined, t78219, uint32_t(1)); }), NM(152), SITE(49412));
return made(SHAPE(859), {Value(len_38569), listed({Value(0.6)}), Value(dies_38568), Value(array()), Value(function(w5307, "view", 1, {P14_38565}, 2)), listed({listed({Value(8.6), TX(4084), TX(4152)})}), listed({listed({Value(dies_38568), TX(1396), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1117)})}), Value(function(w5308, "at", 1, {G15_38566, X_38570, P14_38565, d_38564, Value(dies_38568), pitch_38571, Value(len_38569)}, 0))});
}
Value w5305(const Call& c) { (void)c;  return Value(f5305(c[0], c[1])); }
// function 152195
Value w5373(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38763 = c[0]; 
return ({ const Value t78542[] = {p2_38763, Value(0.28)}; call(G.cheese_4778, undefined, t78542, uint32_t(2)); });
}
// at 152296
Value w5395(const Call& c) { Globals& G = *now_; (void)c;   const double b_38822 = num(c.fn->held_()[0]); const double a2_38821 = num(c.fn->held_()[1]); const Value from3_38832 = c.fn->held_()[2]; const double go4_38827 = num(c.fn->held_()[3]); const double top2_38828 = num(c.fn->held_()[4]); const Value G15_38820 = c.fn->held_()[5]; const Value x02_38825 = c.fn->held_()[6]; const Value x12_38826 = c.fn->held_()[7]; const Value tall_38831 = c.fn->held_()[8]; const double m3_38830 = num(c.fn->held_()[9]); const double c2_38823 = num(c.fn->held_()[10]); const double d_38824 = num(c.fn->held_()[11]); const double back4_38833 = num(c.fn->held_()[12]); const double low9_38829 = num(c.fn->held_()[13]);  Value t_38834 = c[0]; 
if (less(t_38834, Value(b_38822), 0)) {
{
Value u2_38837 = ({ const Value t78732[] = {Value(((num(t_38834) - a2_38821) / (b_38822 - a2_38821)))}; call(G.clamp39_4816, undefined, t78732, uint32_t(1)); }); Value x2_38838 = add(from3_38832, Value((go4_38827 * num(u2_38837))));
return made(SHAPE(897), {x2_38838, Value(top2_38828), Value(1.0), (less(t_38834, Value(a2_38821), 0) ? (less(get(G15_38820, NM(407), SITE(49777)), Value(2.1), 1) ? listed({listed({Value((num(x02_38825) - 0.3)), add(x12_38826, Value(0.3)), tall_38831, add(get(G15_38820, NM(407), SITE(49776)), Value(0.3))})}) : Value(array())) : ({ Arr* t78733 = array(2); spread(t78733, (less(get(G15_38820, NM(407), SITE(49779)), Value(2.1), 1) ? listed({listed({Value((num(x02_38825) - 0.3)), add(x12_38826, Value(0.3)), tall_38831, add(get(G15_38820, NM(407), SITE(49778)), Value(0.3))})}) : Value(array()))); t78733->push(listed({Value((num(x02_38825) - 0.3)), x2_38838, Value((m3_38830 - 0.08)), tall_38831})); Value{t78733}; }))});
}
}
Value u_38835 = ({ const Value t78734[] = {Value(((num(t_38834) - c2_38823) / (d_38824 - c2_38823)))}; call(G.clamp39_4816, undefined, t78734, uint32_t(1)); }); double x_38836 = (back4_38833 + (go4_38827 * num(u_38835)));
return made(SHAPE(897), {Value(x_38836), Value(low9_38829), Value(0.0), (less(t_38834, Value(d_38824), 0) ? listed({listed({Value((num(x02_38825) - 0.3)), add(x12_38826, Value(0.3)), Value((m3_38830 - 0.08)), add(get(G15_38820, NM(407), SITE(49780)), Value(0.3))}), listed({Value((num(x02_38825) - 0.3)), Value(x_38836), Value((-0.2)), Value((m3_38830 + 0.06))})}) : null)});
}
// at 152348
Value w5400(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38855 = c.fn->held_()[0]; const double D9_38860 = num(c.fn->held_()[1]); const double A3_38857 = num(c.fn->held_()[2]); const Value px3_38863 = c.fn->held_()[3]; const Value from3_38854 = c.fn->held_()[4]; const Value way2_38861 = c.fn->held_()[5]; const double B12_38858 = num(c.fn->held_()[6]); const double C4_38859 = num(c.fn->held_()[7]); const Value col_38856 = c.fn->held_()[8]; const Value drip2_38864 = c.fn->held_()[9]; const double dy_38865 = num(c.fn->held_()[10]);  Value t_38867 = c[0]; 
Value sheet9_38868 = Value(function(w5401, "sheet9", 1, {G15_38855, t_38867, Value(D9_38860), Value(A3_38857)}, 2));
if (less(t_38867, Value(A3_38857), 0)) {
{
Value n3_38882 = ({ const Value t78753[] = {Value((num(t_38867) / 0.82))}; call(G.clamp39_4816, undefined, t78753, uint32_t(1)); }); Value m4_38883 = ({ Value t78754 = listed({listed({Value(0.0), px3_38863, TX(3827)})}); f4980(t_38867, TX(2730), t78754, made(SHAPE(177), {Value((-1.0))})); });
(void)({ double t78757 = ({ double t78755 = (num(px3_38863) - 0.5); (t78755 + (0.1 * std::sin((num(t_38867) * 11.0)))); }); double t78758 = ({ double t78756 = (truthy(get(G15_38855, NM(1114), SITE(49821))) ? 0.62 : (num(get(G15_38855, NM(407), SITE(49820))) * 0.8)); (t78756 + (0.05 * std::sin((num(t_38867) * 7.0)))); }); f4981(m4_38883, Value(t78757), Value(t78758), made(SHAPE(900), {Value(1.0), Value(0.12)})); });
return made(SHAPE(901), {made(SHAPE(902), {made(SHAPE(903), {from3_38854, Value(array()), made(SHAPE(904), {add(Value(0.25), n3_38882), Value(1.0)})})}), made(SHAPE(905), {null}), listed({sheet9_38868}), listed({m4_38883})});
}
}
if (less(t_38867, Value(D9_38860), 0)) {
{
Value q2_38884 = ({ Obj* t78759 = object(2); copyInto(t78759, ({ const Value t78760 = way2_38861; ({ const Value t78761[] = {t_38867}; invoke(t78760, NM(6), SITE(49822), t78761, uint32_t(1)); }); })); t78759->put(NM(104), t_38867); Value{t78759}; }); Value m4_38885 = f5396(TX(2730), q2_38884, t_38867, 0.0, made(SHAPE(906), {Value(1.0), TX(4163)})); Value go4_38886 = ({ const Value t78764 = ({ const Value t78762[] = {t_38867, Value((A3_38857 + 0.06)), Value((B12_38858 - 0.02))}; call(G.on7_4819, undefined, t78762, uint32_t(3)); }); truthy(t78764) ? t78764 : ({ const Value t78763[] = {t_38867, Value((C4_38859 + 0.06)), Value((D9_38860 - 0.04))}; call(G.on7_4819, undefined, t78763, uint32_t(3)); }); });
return made(SHAPE(907), {made(SHAPE(902), {made(SHAPE(903), {from3_38854, get(q2_38884, NM(817), SITE(49823)), made(SHAPE(904), {Value(2.0), Value(1.0)})})}), made(SHAPE(908), {Value(true), null}), listed({sheet9_38868}), listed({m4_38885}), listed({({ const Value t78765[] = {m4_38885, Value((num(get(G15_38855, NM(514), SITE(49824))) - 2.4)), Value(0.3), TX(4210)}; call(G.hose_4826, undefined, t78765, uint32_t(4)); })}), (truthy(go4_38886) ? ({ const Value t78766[] = {q2_38884, col_38856, Value(false)}; call(G.mist4_4825, undefined, t78766, uint32_t(3)); }) : null)});
}
}
double u_38869 = (num(t_38867) - D9_38860); Value run9_38870 = ({ const Value t78767[] = {Value(u_38869), Value(0.1), Value(1.0)}; call(G.S20_4818, undefined, t78767, uint32_t(3)); }); Value m3_38871 = ({ Value t78768 = listed({listed({Value(0.0), add(drip2_38864, Value(0.72)), TX(3679), made(SHAPE(98), {TX(771)})}), listed({Value(0.62), add(drip2_38864, Value(0.72)), TX(978)})}); f4980(Value(u_38869), TX(2730), t78768, made(SHAPE(909), {Value((-1.0)), Value(0.0)})); });
if ((u_38869 < 0.55)) {
(void)f4981(m3_38871, add(drip2_38864, Value(0.2)), Value((dy_38865 + 0.12)), undefined);
}
Value deep4_38872 = glue({TX(75), ({ const Value t78770 = ({ const Value t78769[] = {col_38856}; call(G.rgb7_4823, undefined, t78769, uint32_t(1)); }); ({ const Value t78771[] = {Value(function(w5403, "", 1, {}, 2))}; invoke(t78770, NM(41), SITE(49825), t78771, uint32_t(1)); }); }), TX(4211)}); Value lit6_38873 = glue({TX(75), ({ const Value t78773 = ({ const Value t78772[] = {col_38856}; call(G.rgb7_4823, undefined, t78772, uint32_t(1)); }); ({ const Value t78774[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t78773, NM(41), SITE(49826), t78774, uint32_t(1)); }); }), TX(4212)});
return made(SHAPE(910), {made(SHAPE(902), {made(SHAPE(903), {from3_38854, null, made(SHAPE(904), {Value(2.0), Value(1.0)})})}), listed({sheet9_38868}), listed({m3_38871}), listed({Value(function(w5405, "", 1, {Value(dy_38865), run9_38870, G15_38855, drip2_38864, deep4_38872, lit6_38873}, 2))})});
}
// function 152588
Value w5445(const Call& c) { (void)c;   const double hx7_39072 = num(c.fn->held_()[0]); const Value hy2_39073 = c.fn->held_()[1]; const Value c2_39054 = c.fn->held_()[2]; const double tilt2_39071 = num(c.fn->held_()[3]); const Value d_39056 = c.fn->held_()[4]; const Value G15_39055 = c.fn->held_()[5];  Value p_39080 = c[0]; 
(void)({ const Value t79158 = p_39080; ({ const Value t79159[] = {Value(hx7_39072), hy2_39073, Value(function(w5446, "", 1, {c2_39054}, 2)), Value(((tilt2_39071 * num(d_39056)) * 1.75)), Value(1.0)}; invoke(t79158, NM(410), SITE(50033), t79159, uint32_t(5)); }); });
if ((tilt2_39071 > 0.8)) {
{
double a2_39082 = (hx7_39072 - (num(d_39056) * 0.13)); double y_39083 = (num(hy2_39073) - 0.03);
(void)({ const Value t79160 = p_39080; ({ const Value t79161[] = {listed({listed({Value(a2_39082), Value(y_39083)}), listed({Value((a2_39082 - (num(d_39056) * 0.03))), Value((num(get(G15_39055, NM(2074), SITE(50034))) - 0.12))})}), TX(4255), Value(0.014)}; invoke(t79160, NM(168), SITE(50035), t79161, uint32_t(3)); }); });
}
}
return undefined;
}
// function 152718
Value w5482(const Call& c) { (void)c;   const Value hx7_39201 = c.fn->held_()[0]; const Value hy2_39202 = c.fn->held_()[1]; const Value t_39199 = c.fn->held_()[2];  Value p_39204 = c[0]; 
return ({ const Value t79362 = p_39204; ({ const Value t79363[] = {hx7_39201, hy2_39202, Value(function(w5483, "", 1, {t_39199}, 2)), Value(0.16)}; invoke(t79362, NM(410), SITE(50138), t79363, uint32_t(4)); }); });
}
// function 155325
Value w5557(const Call& c) { (void)c;   const double w_39560 = num(c.fn->held_()[0]);  Value p2_39562 = c[0]; 
(void)({ const Value t79999 = p2_39562; ({ const Value t80000[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_39560)), TX(1555), Value(0.0)}; invoke(t79999, NM(108), SITE(50591), t80000, uint32_t(6)); }); });
if ((w_39560 > 0.3)) {
{
(void)({ const Value t80001 = p2_39562; ({ const Value t80002[] = {Value(0.2), Value((0.9 * w_39560)), Value(1.2), Value(0.05), TX(1618), Value(0.0)}; invoke(t80001, NM(108), SITE(50592), t80002, uint32_t(6)); }); });
{ double n3_39563 = 0.0;
for (; (n3_39563 < 5.0); (n3_39563 = (n3_39563 + 1.0))) {
(void)({ const Value t80004 = p2_39562; ({ const Value t80005[] = {Value((0.26 + (n3_39563 * 0.22))), Value(((0.9 * w_39560) + 0.05)), Value(0.1), Value((0.16 * w_39560)), ({ Value t80006 = listed({TX(3885), TX(3596), TX(3886), TX(1612), TX(3614)}); element(t80006, n3_39563); }), Value(0.0)}; invoke(t80004, NM(108), SITE(50593), t80005, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t80007 = p2_39562; ({ const Value t80008[] = {Value(0.0), Value((2.03 * w_39560)), Value(1.66), Value(0.05), TX(3892), Value(0.0)}; invoke(t80007, NM(108), SITE(50594), t80008, uint32_t(6)); }); });
return undefined;
}
// view 155553
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const double A3_39771 = num(c.fn->held_()[0]); const double B12_39772 = num(c.fn->held_()[1]); const Value P14_39766 = c.fn->held_()[2]; const Value view10_39774 = c.fn->held_()[3];  Value t_39775 = c[0]; 
return (truthy(({ const Value t80314[] = {t_39775, Value(A3_39771), Value(B12_39772)}; call(G.on11_4944, undefined, t80314, uint32_t(3)); })) ? listed({get(P14_39766, NM(110), SITE(50830)), Value(1.3), Value((({ Value t80313 = get(P14_39766, NM(272), SITE(50831)); (num(t80313) - num(get(P14_39766, NM(37), SITE(50832)))); }) / 1.7))}) : view10_39774);
}
// y 155560
double f5618(double u_39787) { 
return (2.5 - (0.34 * std::sin((u_39787 * M_PI))));
}
// setRule 161567
Value f5686(Value k_40030, Value v_40031) { Globals& G = *now_; 
if (truthy(({ const Value t81141 = get(G.S36_5175, NM(2191), SITE(51698)); !truthy(t81141) ? t81141 : Value(!truthy(({ const Value t81139 = G.OURS3_5296; ({ const Value t81140[] = {k_40030}; invoke(t81139, NM(249), SITE(51699), t81140, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_40030, TX(242)) && equal(get(G.S36_5175, NM(1000), SITE(51700)), TX(15)))) {
{
if ((!truthy(v_40031) || equal(v_40031, call(G.boxNow_5225, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t81142 = v_40031; set(G.S36_5175, NM(2261), t81142, SITE(51701)); t81142; });
(void)({ const Value t81143 = G.store4_4106; ({ const Value t81144[] = {TX(4464), v_40031}; invoke(t81143, NM(162), SITE(51702), t81144, uint32_t(2)); }); });
if (truthy(get(G.S36_5175, NM(2191), SITE(51703)))) {
{
(void)f5656();
(void)f5693();
}
} else {
(void)f5684(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5175, NM(2217), SITE(51704)), k_40030), v_40031)) {
return undefined;
}
(void)({ const Value t81145 = v_40031; put(get(G.S36_5175, NM(2217), SITE(51705)), k_40030, t81145); t81145; });
if (truthy(({ const Value t81148 = ({ const Value t81146 = G.TASTE_3783; ({ const Value t81147[] = {k_40030}; invoke(t81146, NM(249), SITE(51706), t81147, uint32_t(1)); }); }); !truthy(t81148) ? t81148 : Value(!equal(k_40030, TX(501))); }))) {
{
(void)({ const Value t81149 = G.store4_4106; ({ const Value t81150[] = {TX(4462), (truthy(get(G.S36_5175, NM(2191), SITE(51712))) ? ({ Value t81153 = get(G.runs3_5354, NM(1362), SITE(51709)); ({ const Value t81152 = ({ Obj* t81151 = object(2); copyInto(t81151, get(get(G.runs3_5354, NM(1362), SITE(51707)), NM(2217), SITE(51708))); { const Name k_ = nameOf(k_40030); t81151->put(k_, v_40031); } Value{t81151}; }); set(t81153, NM(2217), t81152, SITE(51710)); t81152; }); }) : get(G.S36_5175, NM(2217), SITE(51711)))}; invoke(t81149, NM(162), SITE(51713), t81150, uint32_t(2)); }); });
if ((!truthy(v_40031) && equal(k_40030, TX(4465)))) {
(void)({ const Value t81154[] = {Value(false)}; call(G.hand4_5237, undefined, t81154, uint32_t(1)); });
}
(void)f5656();
(void)f5693();
return undefined;
}
}
(void)f5684(undefined);
return undefined;
}
Value w5686(const Call& c) { (void)c;  return Value(f5686(c[0], c[1])); }
// placeOn 162179
Value f5700() { Globals& G = *now_; 
if (truthy(({ const bool t81387 = equal(get(G.S36_5175, NM(296), SITE(51944)), TX(2631)); !t81387 ? Value(t81387) : get(G.tour_5348, NM(904), SITE(51945)); }))) {
{
(void)({ const Value t81388 = get(G.tour_5348, NM(852), SITE(51946)); invoke(t81388, NM(426), SITE(51947), nullptr, uint32_t(0)); });
return ({ const Value t81389[] = {Value(10.0)}; call(G.buzz_5207, undefined, t81389, uint32_t(1)); });
}
}
if (truthy(({ const bool t81390 = equal(get(G.S36_5175, NM(296), SITE(51948)), TX(2631)); !t81390 ? Value(t81390) : get(G.tour_5348, NM(2277), SITE(51949)); }))) {
{
(void)({ const Value t81391[] = {G.holdOut_5350}; call(global(NM(1195), SITE(51950)), undefined, t81391, uint32_t(1)); });
(void)(G.holdOut_5350 = ({ const Value t81392[] = {Value(function(w5701, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1011), SITE(51951)), undefined, t81392, uint32_t(2)); }));
return undefined;
}
}
(void)f5698();
return undefined;
}
// name 1149
Value w5859(const Call& c) { (void)c; Value self = c.self;    Value kind3_40770 = c[0]; 
return element(element(get(self, NM(529), SITE(54078)), kind3_40770), 1.0);
}
// clamp2 1228
Value w5871(const Call& c) { (void)c;     Value x_40806 = c[0]; Value t83612 = c[1]; if (t83612.undef()) t83612 = Value(0.0); Value a2_40807 = t83612; Value t83613 = c[2]; if (t83613.undef()) t83613 = Value(1.0); Value b_40808 = t83613; 
return (less(x_40806, a2_40807, 0) ? a2_40807 : (less(x_40806, b_40808, 1) ? b_40808 : x_40806));
}
// step 1261
Value w5874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_40813 = c[0]; Value t83640 = c[1]; if (t83640.undef()) t83640 = Value(30.0); Value v_40814 = t83640; 
double dt_40815 = (num(now3_40813) - num(get(self, NM(1252), SITE(54136)))); Value was_40816 = get(self, NM(941), SITE(54137));
(void)({ const Value t83641 = now3_40813; set(self, NM(1252), t83641, SITE(54138)); t83641; });
if (!((dt_40815 > 0.0) && (dt_40815 < 250.0))) {
return Value(false);
}
double s2_40817 = (dt_40815 / 1000.0); double late_40818 = ((dt_40815 > G.LATE2_118) ? 1.0 : 0.0);
({ const Value t83642 = self; const Value t83644 = get(t83642, NM(97), SITE(54139)); const double t83645 = (num(t83644) + 1.0); set(t83642, NM(97), Value(t83645), SITE(54140)); t83645; });
(void)({ const Value t83646 = self; const Value t83648 = get(t83646, NM(1624), SITE(54141)); const Value t83649 = add(t83648, Value(late_40818)); set(t83646, NM(1624), t83649, SITE(54142)); t83649; });
if ((std::fabs(num(v_40814)) > 0.6)) {
{
(void)({ const double t83650 = 0.0; set(self, NM(438), Value(t83650), SITE(54143)); t83650; });
(void)({ const bool t83651 = true; set(self, NM(2374), Value(t83651), SITE(54144)); t83651; });
}
} else {
if (less(({ const Value t83652 = self; const Value t83654 = get(t83652, NM(438), SITE(54145)); const Value t83655 = add(t83654, Value(s2_40817)); set(t83652, NM(438), t83655, SITE(54146)); t83655; }), Value(1.5), 1)) {
(void)({ const bool t83656 = false; set(self, NM(2374), Value(t83656), SITE(54147)); t83656; });
}
}
if ((dt_40815 < 100.0)) {
{
double k_40819 = Jmin(0.05, (dt_40815 / 900.0));
(void)({ const Value t83657 = self; const Value t83659 = get(t83657, NM(2419), SITE(54148)); const Value t83660 = add(t83659, Value(((dt_40815 - num(get(self, NM(2419), SITE(54149)))) * k_40819))); set(t83657, NM(2419), t83660, SITE(54150)); t83660; });
(void)({ const Value t83661 = self; const Value t83663 = get(t83661, NM(503), SITE(54151)); const Value t83664 = add(t83663, Value(((late_40818 - num(get(self, NM(503), SITE(54152)))) * k_40819))); set(t83661, NM(503), t83664, SITE(54153)); t83664; });
}
}
(void)({ const Value t83665 = self; const Value t83667 = get(t83665, NM(875), SITE(54154)); const Value t83668 = add(t83667, Value(((late_40818 - num(get(self, NM(875), SITE(54155)))) * Jmin(0.05, (dt_40815 / 4000.0))))); set(t83665, NM(875), t83668, SITE(54156)); t83668; });
(void)({ const Value t83669 = self; const Value t83671 = get(t83669, NM(616), SITE(54157)); const Value t83672 = add(t83671, Value(s2_40817)); set(t83669, NM(616), t83672, SITE(54158)); t83672; });
(void)({ const Value t83673 = self; const Value t83675 = get(t83673, NM(1117), SITE(54159)); const Value t83676 = add(t83675, Value(s2_40817)); set(t83673, NM(1117), t83676, SITE(54160)); t83676; });
(void)({ const Value t83677 = self; const Value t83679 = get(t83677, NM(2421), SITE(54161)); const double t83680 = (num(t83679) - s2_40817); set(t83677, NM(2421), Value(t83680), SITE(54162)); t83680; });
if (truthy(get(self, NM(2420), SITE(54163)))) {
{
if (less(get(self, NM(503), SITE(54164)), Value(0.5), 0)) {
(void)({ const bool t83681 = false; set(self, NM(2420), Value(t83681), SITE(54165)); t83681; });
}
}
} else {
if (less(get(self, NM(503), SITE(54166)), Value(0.5), 1)) {
{
(void)({ const double t83682 = 0.0; set(self, NM(737), Value(t83682), SITE(54167)); t83682; });
if (less(get(self, NM(616), SITE(54168)), Value(6.0), 0)) {
{
(void)({ const double t83683 = Jmin(240.0, (num(get(self, NM(835), SITE(54169))) * 2.5)); set(self, NM(835), Value(t83683), SITE(54170)); t83683; });
(void)({ const double t83684 = 1000000000.0; set(self, NM(616), Value(t83684), SITE(54171)); t83684; });
}
}
if (({ Value t83686 = ({ const Value t83685 = self; invoke(t83685, NM(2422), SITE(54172), nullptr, uint32_t(0)); }); less(t83686, get(self, NM(1528), SITE(54173)), 1); })) {
{
(void)({ const Value t83687 = self; const Value t83689 = get(t83687, NM(117), SITE(54174)); const double t83690 = (num(t83689) * 0.84); set(t83687, NM(117), Value(t83690), SITE(54175)); t83690; });
(void)({ const double t83691 = 0.1; set(self, NM(503), Value(t83691), SITE(54176)); t83691; });
(void)({ const double t83692 = 0.0; set(self, NM(429), Value(t83692), SITE(54177)); t83692; });
(void)({ const double t83693 = 0.0; set(self, NM(1117), Value(t83693), SITE(54178)); t83693; });
(void)({ const Value t83694 = null; set(self, NM(1181), t83694, SITE(54179)); t83694; });
}
} else {
if (less(({ const Value t83695 = self; const Value t83697 = get(t83695, NM(429), SITE(54180)); const Value t83698 = add(t83697, Value(s2_40817)); set(t83695, NM(429), t83698, SITE(54181)); t83698; }), Value(5.0), 1)) {
{
(void)({ const double t83699 = 0.0; set(self, NM(429), Value(t83699), SITE(54182)); t83699; });
if ((less(get(self, NM(2419), SITE(54183)), Value(31.5), 1) && less(get(self, NM(2419), SITE(54184)), Value(35.2), 0))) {
{
(void)({ const bool t83700 = true; set(self, NM(2420), Value(t83700), SITE(54185)); t83700; });
(void)({ const double t83701 = 1.0; set(self, NM(117), Value(t83701), SITE(54186)); t83701; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t83704 = ({ const Value t83703 = get(self, NM(2374), SITE(54187)); !truthy(t83703) ? t83703 : Value(({ Value t83702 = get(self, NM(875), SITE(54188)); less(t83702, Value(G.FEW2_119), 1); })); }); !truthy(t83704) ? t83704 : Value(less(get(self, NM(2421), SITE(54189)), Value(0.0), 2)); }))) {
{
(void)({ const double t83705 = 0.0; set(self, NM(737), Value(t83705), SITE(54190)); t83705; });
if (less(get(self, NM(1117), SITE(54191)), Value(5.0), 1)) {
{
if (truthy(({ const Value t83708 = ({ const Value t83707 = get(self, NM(1181), SITE(54192)); !truthy(t83707) ? t83707 : Value(({ Value t83706 = get(self, NM(875), SITE(54193)); less(t83706, Value((num(get(get(self, NM(1181), SITE(54194)), NM(875), SITE(54195))) * 0.75)), 1); })); }); !truthy(t83708) ? t83708 : Value(less(get(get(self, NM(1181), SITE(54196)), NM(97), SITE(54197)), Value(1.0), 3)); }))) {
{
(void)({ const Value t83709 = get(get(self, NM(1181), SITE(54198)), NM(117), SITE(54199)); set(self, NM(117), t83709, SITE(54200)); t83709; });
(void)({ const Value t83710 = null; set(self, NM(1181), t83710, SITE(54201)); t83710; });
(void)({ const double t83711 = 60.0; set(self, NM(2421), Value(t83711), SITE(54202)); t83711; });
}
} else {
if (({ Value t83713 = ({ const Value t83712 = self; invoke(t83712, NM(2422), SITE(54203), nullptr, uint32_t(0)); }); less(t83713, get(self, NM(1528), SITE(54204)), 1); })) {
{
(void)({ const Value t83718 = made(SHAPE(1037), {(truthy(get(self, NM(1181), SITE(54208))) ? get(get(self, NM(1181), SITE(54205)), NM(875), SITE(54206)) : get(self, NM(875), SITE(54207))), (truthy(get(self, NM(1181), SITE(54212))) ? get(get(self, NM(1181), SITE(54209)), NM(117), SITE(54210)) : get(self, NM(117), SITE(54211))), add(({ const Value t83717 = ({ Value t83715; t83715 = ({ const Value t83716 = get(self, NM(1181), SITE(54213)); if (t83716.none()) goto L83714; get(t83716, NM(97), SITE(54214)); }); L83714: t83715; }); !t83717.none() ? t83717 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1181), t83718, SITE(54215)); t83718; });
(void)({ const Value t83719 = self; const Value t83721 = get(t83719, NM(117), SITE(54216)); const double t83722 = (num(t83721) * 0.88); set(t83719, NM(117), Value(t83722), SITE(54217)); t83722; });
}
}
}
(void)({ const double t83723 = 0.0; set(self, NM(1117), Value(t83723), SITE(54218)); t83723; });
if (less(get(self, NM(616), SITE(54219)), Value(12.0), 0)) {
{
(void)({ const double t83724 = Jmin(240.0, (num(get(self, NM(835), SITE(54220))) * 2.0)); set(self, NM(835), Value(t83724), SITE(54221)); t83724; });
(void)({ const double t83725 = 1000000000.0; set(self, NM(616), Value(t83725), SITE(54222)); t83725; });
}
}
}
}
}
} else {
if (({ Value t83726 = get(self, NM(875), SITE(54223)); less(t83726, Value((G.FEW2_119 * 0.4)), 0); })) {
{
(void)({ const Value t83727 = null; set(self, NM(1181), t83727, SITE(54224)); t83727; });
if ((less(get(self, NM(117), SITE(54225)), Value(1.0), 0) && ({ Value t83732 = ({ const Value t83728 = self; const Value t83730 = get(t83728, NM(737), SITE(54226)); const Value t83731 = add(t83730, Value(s2_40817)); set(t83728, NM(737), t83731, SITE(54227)); t83731; }); less(t83732, get(self, NM(835), SITE(54228)), 1); }))) {
{
(void)({ const double t83733 = 0.0; set(self, NM(737), Value(t83733), SITE(54229)); t83733; });
(void)({ const double t83734 = 0.0; set(self, NM(616), Value(t83734), SITE(54230)); t83734; });
(void)({ const double t83735 = Jmin(1.0, (num(get(self, NM(117), SITE(54231))) / 0.88)); set(self, NM(117), Value(t83735), SITE(54232)); t83735; });
}
}
}
} else {
(void)({ const double t83736 = Jmax(0.0, (num(get(self, NM(737), SITE(54233))) - s2_40817)); set(self, NM(737), Value(t83736), SITE(54234)); t83736; });
}
}
}
}
(void)({ const Value t83738 = ({ const Value t83737 = self; invoke(t83737, NM(2422), SITE(54235), nullptr, uint32_t(0)); }); set(self, NM(941), t83738, SITE(54236)); t83738; });
return Value(!equal(get(self, NM(941), SITE(54237)), was_40816));
}
// function 1572
Value w5898(const Call& c) { Globals& G = *now_; (void)c;     const Value t84001 = listOf(c[0]); Value n3_40894 = element(t84001, 0.0); Value l_40895 = element(t84001, 1.0); 
return listed({n3_40894, ({ const Value t84002 = l_40895; ({ const Value t84003[] = {G.read_135}; invoke(t84002, NM(41), SITE(54522), t84003, uint32_t(1)); }); })});
}
// function 1711
Value w5926(const Call& c) { (void)c;     Value c2_40986 = c[0]; 
return element(c2_40986, 0.0);
}
// kmOf 2077
double f5981(Value D9_41285) { 
return (less(({ const Value t84704 = get(get(D9_41285, NM(910), SITE(55123)), NM(2198), SITE(55124)); truthy(t84704) ? t84704 : Value(0.0); }), Value(125.0), 1) ? f5980(D9_41285) : 120.0);
}
// function 5264
Value w6221(const Call& c) { (void)c;     Value q2_42919 = c[0]; Value i_42920 = c[1]; 
return Value((truthy(double(i32(num(i_42920)) & i32(1.0))) ? (num(q2_42919) * 0.945) : ((-40.0) + (num(add(q2_42919, Value(40.0))) * 0.945))));
}
// back 6049
Value w6278(const Call& c) { Globals& G = *now_; (void)c;     Value p_43228 = c[0]; Value S37_43229 = c[1]; 
Value x_43230 = get(p_43228, NM(0), SITE(58139));
Box* s2_43231 = box(Value(9.0));
Value edge5_43233 = Value(array());

(void)f6280((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_43233, s2_43231);
(void)f6280(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_43233, s2_43231);
(void)f6280(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_43233, s2_43231);
(void)f6280((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_43233, s2_43231);
(void)({ const Value t89729 = p_43228; ({ const Value t89730[] = {({ const Value t89731 = edge5_43233; ({ const Value t89732[] = {Value(function(w6281, "", 2, {}, 2))}; invoke(t89731, NM(41), SITE(58140), t89732, uint32_t(1)); }); }), Value(0.0), TX(5702)}; invoke(t89729, NM(250), SITE(58141), t89730, uint32_t(3)); }); });
(void)({ const Value t89733 = p_43228; ({ const Value t89734[] = {edge5_43233, Value(0.0), TX(5703)}; invoke(t89733, NM(250), SITE(58142), t89734, uint32_t(3)); }); });
(void)({ const Value t89735 = x_43230; invoke(t89735, NM(54), SITE(58143), nullptr, uint32_t(0)); });
(void)({ const Value t89736 = x_43230; invoke(t89736, NM(262), SITE(58144), nullptr, uint32_t(0)); });
{ double i_43245 = (-100.0);
for (; (i_43245 < 100.0); (void)(i_43245 = (i_43245 + 7.0))) {
(void)({ const Value t89738 = p_43228; ({ const Value t89739[] = {TX(5704), Value(1.6), Value((-115.0)), Value(i_43245), Value(115.0), Value((i_43245 + 2.0))}; invoke(t89738, NM(204), SITE(58145), t89739, uint32_t(6)); }); });
} }
(void)({ const Value t89740 = p_43228; ({ const Value t89741[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(5705)}; invoke(t89740, NM(212), SITE(58146), t89741, uint32_t(6)); }); });
(void)({ const Value t89742 = x_43230; invoke(t89742, NM(61), SITE(58147), nullptr, uint32_t(0)); });
for (Walk t89743(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t89743.next();) { const Value t89744 = listOf(t89743.now()); Value a2_43246 = element(t89744, 0.0); Value b_43247 = element(t89744, 1.0); Value r_43248 = element(t89744, 2.0);
{
(void)({ const Value t89745 = x_43230; invoke(t89745, NM(54), SITE(58148), nullptr, uint32_t(0)); });
(void)({ const Value t89746 = x_43230; ({ const Value t89747[] = {a2_43246, b_43247}; invoke(t89746, NM(165), SITE(58149), t89747, uint32_t(2)); }); });
(void)({ const Value t89748 = x_43230; ({ const Value t89749[] = {r_43248}; invoke(t89748, NM(531), SITE(58150), t89749, uint32_t(1)); }); });
(void)({ const Value t89750 = p_43228; ({ const Value t89751[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(5706), TX(5707), Value(0.8)}; invoke(t89750, NM(212), SITE(58151), t89751, uint32_t(8)); }); });
(void)({ const Value t89752 = x_43230; invoke(t89752, NM(61), SITE(58152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89753 = TX(72); set(x_43230, NM(139), t89753, SITE(58153)); t89753; });
(void)({ const Value t89754 = p_43228; ({ const Value t89755[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3604), ({ const Value t89756 = p_43228; ({ const Value t89757[] = {S37_43229, Value(0.0)}; invoke(t89756, NM(1369), SITE(58154), t89757, uint32_t(2)); }); }), ({ const Value t89758 = p_43228; ({ const Value t89759[] = {S37_43229, get(S37_43229, NM(260), SITE(58155))}; invoke(t89758, NM(1369), SITE(58156), t89759, uint32_t(2)); }); })}; invoke(t89754, NM(313), SITE(58157), t89755, uint32_t(7)); }); });
(void)({ const Value t89760 = TX(656); set(x_43230, NM(139), t89760, SITE(58158)); t89760; });
(void)({ const Value t89761 = p_43228; ({ const Value t89762[] = {S37_43229, Value(76.0), made(SHAPE(1107), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(5708), TX(5708), Value(0.0)}), TX(5709)})}; invoke(t89761, NM(2465), SITE(58159), t89762, uint32_t(3)); }); });
(void)({ const Value t89763 = p_43228; ({ const Value t89764[] = {S37_43229, Value(53.0), Value(17.0), TX(5708), made(SHAPE(1068), {made(SHAPE(1131), {Value(0.62), Value(0.13), Value(0.9), TX(72), Value(0.07)}), TX(5709)})}; invoke(t89763, NM(2466), SITE(58160), t89764, uint32_t(5)); }); });
(void)({ const Value t89765 = TX(5709); set(x_43230, NM(140), t89765, SITE(58161)); t89765; });
(void)({ const double t89766 = 2.4; set(x_43230, NM(144), Value(t89766), SITE(58162)); t89766; });
(void)({ const Value t89767 = x_43230; invoke(t89767, NM(141), SITE(58163), nullptr, uint32_t(0)); });
Value A3_43235 = ({ const Value t89768 = p_43228; ({ const Value t89769[] = {S37_43229, get(S37_43229, NM(1079), SITE(58164))}; invoke(t89768, NM(1369), SITE(58165), t89769, uint32_t(2)); }); }); Value Z6_43236 = ({ const Value t89770 = p_43228; ({ const Value t89771[] = {S37_43229, get(S37_43229, NM(260), SITE(58166))}; invoke(t89770, NM(1369), SITE(58167), t89771, uint32_t(2)); }); });
{ double i_43249 = 0.0;
for (; (i_43249 <= 22.0); (i_43249 = (i_43249 + 1.0))) {
{
Value q2_43250 = ({ const Value t89773[] = {A3_43235, Z6_43236, Value((i_43249 / 22.0))}; call(G.mix2_171, undefined, t89773, uint32_t(3)); }); double k_43251 = (truthy(double(i32(i_43249) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t89774 = x_43230; ({ const Value t89775[] = {Value(((-2.0) + (std::cos(num(q2_43250)) * k_43251))), Value(((-8.0) + (std::sin(num(q2_43250)) * k_43251)))}; invoke(t89774, NM(147), SITE(58168), t89775, uint32_t(2)); }); });
}
} }
(void)({ const Value t89776 = x_43230; invoke(t89776, NM(145), SITE(58169), nullptr, uint32_t(0)); });
(void)({ const Value t89777 = p_43228; ({ const Value t89778[] = {add(TX(5710), get(S37_43229, NM(2467), SITE(58170))), Value((-2.0)), Value(34.0), Value(10.5), TX(5711), made(SHAPE(1109), {TX(4369), Value(700.0), Value(62.0)})}; invoke(t89777, NM(60), SITE(58171), t89778, uint32_t(6)); }); });
for (Walk t89779(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(5712)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(5713)})})); t89779.next();) { const Value t89780 = listOf(t89779.now()); Value a2_43252 = element(t89780, 0.0); Value b_43253 = element(t89780, 1.0); Value w_43254 = element(t89780, 2.0); Value h4_43255 = element(t89780, 3.0); Value r_43256 = element(t89780, 4.0); Value c2_43257 = element(t89780, 5.0);
{
(void)({ const Value t89781 = x_43230; invoke(t89781, NM(54), SITE(58172), nullptr, uint32_t(0)); });
(void)({ const Value t89782 = x_43230; ({ const Value t89783[] = {a2_43252, b_43253}; invoke(t89782, NM(165), SITE(58173), t89783, uint32_t(2)); }); });
(void)({ const Value t89784 = x_43230; ({ const Value t89785[] = {r_43256}; invoke(t89784, NM(531), SITE(58174), t89785, uint32_t(1)); }); });
(void)({ const Value t89786 = p_43228; ({ const Value t89787[] = {Value((((-num(w_43254)) / 2.0) + 1.5)), Value((((-num(h4_43255)) / 2.0) + 2.5)), w_43254, h4_43255, Value(0.0), TX(5714)}; invoke(t89786, NM(212), SITE(58175), t89787, uint32_t(6)); }); });
(void)({ const Value t89788 = p_43228; ({ const Value t89789[] = {Value(((-num(w_43254)) / 2.0)), Value(((-num(h4_43255)) / 2.0)), w_43254, h4_43255, Value(0.0), c2_43257}; invoke(t89788, NM(212), SITE(58176), t89789, uint32_t(6)); }); });
(void)({ const Value t89790 = x_43230; invoke(t89790, NM(61), SITE(58177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89791 = p_43228; ({ const Value t89792[] = {TX(5715), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t89791, NM(204), SITE(58178), t89792, uint32_t(10)); }); });
(void)({ const Value t89793 = p_43228; ({ const Value t89794[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(5715)}; invoke(t89793, NM(212), SITE(58179), t89794, uint32_t(6)); }); });
return undefined;
}
// live 6232
Value w6290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43314 = c[0]; Value S37_43315 = c[1]; Value D9_43316 = c[2]; Value v_43317 = c[3]; 
Value f3_43318 = ({ const Value t89971[] = {Value(({ Value t89972 = get(v_43317, NM(28), SITE(58286)); (num(t89972) / num(get(S37_43315, NM(260), SITE(58287)))); }))}; call(G.clamp3_169, undefined, t89971, uint32_t(1)); }); double R3_43319 = ({ Value t89973 = get(S37_43315, NM(1079), SITE(58288)); (num(t89973) / num(get(S37_43315, NM(260), SITE(58289)))); });
for (Walk t89974(listed({Value((-1.0)), Value(1.0)})); t89974.next();) { Value m3_43321 = t89974.now();
{
(void)({ const Value t89975 = self; ({ const Value t89976[] = {p_43314, m3_43321, Value(0.0), Value(Jmin(num(f3_43318), R3_43319)), (({ Value t89977 = get(v_43317, NM(28), SITE(58290)); less(t89977, Value((num(get(S37_43315, NM(1079), SITE(58291))) * 0.92)), 1); }) ? TX(5745) : TX(5746))}; invoke(t89975, NM(555), SITE(58292), t89976, uint32_t(5)); }); });
if (less(f3_43318, Value(R3_43319), 1)) {
(void)({ const Value t89978 = self; ({ const Value t89979[] = {p_43314, m3_43321, Value(R3_43319), f3_43318, TX(5646)}; invoke(t89978, NM(555), SITE(58293), t89979, uint32_t(5)); }); });
}
const Value t89982 = listOf(({ const Value t89980 = self; ({ const Value t89981[] = {f3_43318, m3_43321}; invoke(t89980, NM(6), SITE(58294), t89981, uint32_t(2)); }); })); Value a2_43322 = element(t89982, 0.0); Value b_43323 = element(t89982, 1.0);
(void)({ const Value t89983 = p_43314; ({ const Value t89984[] = {TX(259), Value(2.0), a2_43322, b_43323, add(a2_43322, Value((num(m3_43321) * 5.0))), ({ Value t89985 = add(b_43323, Value(7.0)); add(t89985, Value((num(f3_43318) * 20.0))); })}; invoke(t89983, NM(204), SITE(58295), t89984, uint32_t(6)); }); });
}
}
(void)({ const Value t89986 = p_43314; ({ const Value t89987[] = {get(v_43317, NM(57), SITE(58296)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t89988 = v_43317; ({ const Value t89989[] = {TX(5747), TX(5748)}; invoke(t89988, NM(205), SITE(58297), t89989, uint32_t(2)); }); }), made(SHAPE(1110), {Value(600.0), Value(50.0)})}; invoke(t89986, NM(60), SITE(58298), t89987, uint32_t(6)); }); });
(void)({ const Value t89990[] = {p_43314, get(v_43317, NM(879), SITE(58299)), Value(0.0), Value((-30.0)), Value(46.0), TX(259), Value(72.0)}; call(G.num2_198, undefined, t89990, uint32_t(7)); });
(void)({ const Value t89991 = p_43314; ({ const Value t89992[] = {get(v_43317, NM(2473), SITE(58300)), Value(0.0), Value((-3.0)), Value(9.6), TX(5744)}; invoke(t89991, NM(60), SITE(58301), t89992, uint32_t(5)); }); });
Value t_43320 = get(v_43317, NM(104), SITE(58302));
for (Walk t89993(listed({listed({Value((-1.0)), ({ const Value t89995[] = {t_43320, D9_43316}; call(G.fuel_182, undefined, t89995, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t89996[] = {t_43320}; call(G.water_181, undefined, t89996, uint32_t(1)); }), Value(less(get(t_43320, NM(2471), SITE(58303)), Value(108.0), 1))})})); t89993.next();) { const Value t89994 = listOf(t89993.now()); Value q2_43324 = element(t89994, 0.0); Value a2_43325 = element(t89994, 1.0); Value hot3_43326 = element(t89994, 2.0);
{ double i_43327 = 0.0;
for (; (i_43327 < 6.0); (i_43327 = (i_43327 + 1.0))) {
(void)({ const Value t89998 = p_43314; ({ const Value t89999[] = {Value(({ double t90002 = ({ double t90001 = ((num(q2_43324) * 92.0) - 9.0); (t90001 + ({ double t90000 = (5.0 - i_43327); (t90000 * (less(q2_43324, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t90002 + (less(q2_43324, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_43327 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_43327 / 6.0)), a2_43325, 0) ? (truthy(hot3_43326) ? TX(1440) : TX(5746)) : TX(5749))}; invoke(t89998, NM(235), SITE(58304), t89999, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 6835
Value w6361(const Call& c) { Globals& G = *now_; (void)c;     Value p_43595 = c[0]; Value S37_43596 = c[1]; 
(void)({ const Value t90842 = p_43595; ({ const Value t90843[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t90844 = p_43595; ({ const Value t90845[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5373), TX(5146)}; invoke(t90844, NM(1043), SITE(58865), t90845, uint32_t(6)); }); }), TX(5490), Value(1.4)}; invoke(t90842, NM(212), SITE(58866), t90843, uint32_t(8)); }); });
(void)({ const Value t90846 = p_43595; ({ const Value t90847[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t90848 = p_43595; ({ const Value t90849[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t90848, NM(1028), SITE(58867), t90849, uint32_t(3)); }); })}; invoke(t90846, NM(212), SITE(58868), t90847, uint32_t(6)); }); });
(void)({ const Value t90850 = p_43595; ({ const Value t90851[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(4818)}; invoke(t90850, NM(212), SITE(58869), t90851, uint32_t(6)); }); });
for (Walk t90852(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t90852.next();) { const Value t90853 = listOf(t90852.now()); Value y_43597 = element(t90853, 0.0); Value h4_43598 = element(t90853, 1.0);
{
(void)({ const Value t90854 = p_43595; ({ const Value t90855[] = {Value(38.0), y_43597, Value(70.0), h4_43598, Value(8.0), ({ const Value t90856 = p_43595; ({ const Value t90857[] = {Value(73.0), add(y_43597, Value(20.0)), Value(40.0)}; invoke(t90856, NM(1028), SITE(58870), t90857, uint32_t(3)); }); })}; invoke(t90854, NM(212), SITE(58871), t90855, uint32_t(6)); }); });
(void)({ const Value t90858 = p_43595; ({ const Value t90859[] = {Value(42.0), add(y_43597, Value(4.0)), Value(62.0), Value((num(h4_43598) - 8.0)), Value(5.0), TX(4844)}; invoke(t90858, NM(212), SITE(58872), t90859, uint32_t(6)); }); });
}
}
(void)({ const Value t90860 = p_43595; ({ const Value t90861[] = {TX(5032), Value(73.0), Value((-31.0)), Value(7.4), TX(5426), made(SHAPE(1139), {TX(5276), Value(5.0)})}; invoke(t90860, NM(570), SITE(58873), t90861, uint32_t(6)); }); });
(void)({ const Value t90862 = p_43595; ({ const Value t90863[] = {add(TX(5081), get(S37_43596, NM(2467), SITE(58874))), Value(73.0), Value(53.0), Value(8.0), TX(5914), made(SHAPE(1128), {TX(5276), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t90862, NM(570), SITE(58875), t90863, uint32_t(6)); }); });
(void)({ const Value t90864 = p_43595; ({ const Value t90865[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5156)}; invoke(t90864, NM(235), SITE(58876), t90865, uint32_t(5)); }); });
(void)({ const Value t90866 = p_43595; ({ const Value t90867[] = {Value((Jround((num(get(S37_43596, NM(1079), SITE(58877))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(5915), ({ Obj* t90868 = object(2); copyInto(t90868, G.SANS_191); t90868->put(NM(2435), Value(60.0)); Value{t90868}; })}; invoke(t90866, NM(2464), SITE(58878), t90867, uint32_t(6)); }); });
return undefined;
}
// see 8725
Value w6457(const Call& c) { Globals& G = *now_; (void)c;     Value x_44062 = c[0]; Value y_44063 = c[1]; 
if (less(x_44062, G.x0_290, 0)) {
(void)(G.x0_290 = x_44062);
}
if (less(x_44062, G.x1_292, 1)) {
(void)(G.x1_292 = x_44062);
}
if (less(y_44063, G.y0_291, 0)) {
(void)(G.y0_291 = y_44063);
}
if (less(y_44063, G.y1_293, 1)) {
(void)(G.y1_293 = y_44063);
}
return undefined;
}
// function 9866
Value w6551(const Call& c) { (void)c;     Value q2_44559 = c[0]; 
return Value((truthy(get(q2_44559, NM(1648), SITE(60587))) ? 1.0 : 0.0));
}
// kindAt 10398
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value K_44777 = c[0]; Value z_44778 = c[1]; Value g_44779 = c[2]; Value G15_44780 = c[3]; 
Value type_44781 = get(({ const Value t93573 = get(K_44777, NM(101), SITE(60840)); ({ const Value t93574[] = {Value((num(add(g_44779, Value(0.5))) * num(G15_44780)))}; invoke(t93573, NM(66), SITE(60841), t93574, uint32_t(1)); }); }), NM(68), SITE(60842)); Value p_44782 = element(G.PLACES_385, type_44781);
return (truthy(({ const Value t93579 = p_44782; !truthy(t93579) ? t93579 : ({ const Value t93577 = element(p_44782, 0.0); ({ const Value t93578[] = {z_44778}; invoke(t93577, NM(249), SITE(60844), t93578, uint32_t(1)); }); }); })) ? ({ Value t93575 = get(K_44777, NM(101), SITE(60843)); Value t93576 = element(p_44782, 0.0); f177(t93575, type_44781, t93576, element(p_44782, 1.0), z_44778, g_44779, G15_44780); }) : null);
}
// over2 10692
Value w6620(const Call& c) { (void)c;     Value first3_44902 = c[0]; 
return Value(function(w6621, "", 9, {first3_44902}, 2));
}
// wet2 15142
Value w6924(const Call& c) { (void)c;     Value K_47106 = c[0]; Value i_47107 = c[1]; Value z_47108 = c[2]; 
Value R3_47109 = ({ const Value t100124 = get(({ Value t100122 = get(K_47106, NM(351), SITE(65178)); element(t100122, get(K_47106, NM(352), SITE(65179))); }), NM(400), SITE(65180)); truthy(t100124) ? t100124 : get(({ Value t100123 = get(K_47106, NM(351), SITE(65181)); element(t100123, get(K_47106, NM(354), SITE(65182))); }), NM(400), SITE(65183)); });
return ({ const Value t100128 = R3_47109; !truthy(t100128) ? t100128 : Value(({ Value t100127 = ({ const Value t100125 = get(K_47106, NM(63), SITE(65184)); ({ const Value t100126[] = {get(i_47107, NM(64), SITE(65185)), z_47108}; invoke(t100125, NM(6), SITE(65186), t100126, uint32_t(2)); }); }); less(t100127, Value((num(get(R3_47109, NM(401), SITE(65187))) - 0.5)), 0); })); });
}
// function 15353
Value w6948(const Call& c) { (void)c;     Value e_47161 = c[0]; 
return Value((less(get(e_47161, NM(308), SITE(65255)), Value(255.0), 1) && less(get(e_47161, NM(308), SITE(65256)), Value(290.0), 0)));
}
// plough 16259
Value w7015(const Call& c) { Globals& G = *now_; (void)c;     Value K_47548 = c[0]; Value q2_47549 = c[1]; Value T4_47550 = c[2]; 
Value doy_47551 = ({ const Value t101192[] = {K_47548}; call(G.doyOf_283, undefined, t101192, uint32_t(1)); }); bool on13_47552 = ((less(doy_47551, Value(250.0), 1) && less(doy_47551, Value(330.0), 0)) || (less(doy_47551, Value(66.0), 1) && less(doy_47551, Value(118.0), 0))); Value g_47553 = ({ const Value t101193[] = {K_47548, Value(80.0), Value(2.0), Value((num(({ const Value t101194 = T4_47550; ({ const Value t101195[] = {Value(1.0)}; invoke(t101194, NM(108), SITE(65885), t101195, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101193, uint32_t(4)); }); Value X_47554 = ((on13_47552 && less(get(get(K_47548, NM(102), SITE(65889)), NM(468), SITE(65890)), Value(0.4), 0)) ? ({ Value t101196 = get(q2_47549, NM(64), SITE(65886)); add(t101196, get(g_47553, NM(0), SITE(65887))); }) : get(q2_47549, NM(64), SITE(65888))); Value d_47555 = get(g_47553, NM(96), SITE(65891));
(void)({ const Value t101197 = K_47548; ({ const Value t101198[] = {made(SHAPE(1183), {TX(1780), X_47554, d_47555, Value((on13_47552 ? 2.0 : 0.0)), Value(4.6), ({ Value t101199 = listed({TX(951), TX(6151), TX(6152)}); element(t101199, Jmod(std::fabs(num(get(q2_47549, NM(92), SITE(65892)))), 3.0)); }), get(g_47553, NM(1180), SITE(65893)), Value(less(get(get(K_47548, NM(154), SITE(65894)), NM(328), SITE(65895)), Value(1.0), 1))}), get(q2_47549, NM(88), SITE(65896)), get(T4_47550, NM(1417), SITE(65897))}; invoke(t101197, NM(1454), SITE(65898), t101198, uint32_t(3)); }); });
const Value t101202 = listOf(({ const Value t101200 = T4_47550; ({ const Value t101201[] = {Value((num(X_47554) - (num(d_47555) * 3.4)))}; invoke(t101200, NM(6), SITE(65899), t101201, uint32_t(1)); }); })); Value x_47556 = element(t101202, 0.0); Value y_47557 = element(t101202, 1.0); Value P14_47558 = ({ Value t101204 = ({ Obj* t101203 = object(3); copyInto(t101203, T4_47550); t101203->put(NM(0), x_47556); t101203->put(NM(33), y_47557); Value{t101203}; }); f92(K_47548, t101204, made(SHAPE(177), {d_47555})); });
(void)({ const Value t101205 = P14_47558; ({ const Value t101206[] = {({ Arr* t101207 = array(3); t101207->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t101207->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t101207, ({ const Value t101208 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t101209[] = {Value(function(w7016, "", 1, {}, 2))}; invoke(t101208, NM(41), SITE(65900), t101209, uint32_t(1)); }); })); Value{t101207}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t101205, NM(213), SITE(65901), t101206, uint32_t(3)); }); });
if ((on13_47552 && less(get(get(K_47548, NM(154), SITE(65902)), NM(328), SITE(65903)), Value((-2.0)), 1))) {
{
const Value t101210 = K_47548; needObject(t101210); Value c2_47560 = get(t101210, NM(110), SITE(65904));
(void)({ const Value t101211 = c2_47560; invoke(t101211, NM(141), SITE(65905), nullptr, uint32_t(0)); });
{ double e_47561 = 0.0;
for (; (e_47561 < 11.0); (e_47561 = (e_47561 + 1.0))) {
(void)({ const Value t101213 = K_47548; ({ const Value t101214[] = {c2_47560, ({ const Value t101215 = P14_47558; ({ const Value t101216[] = {Value(({ double t101218 = ((-4.0) - (1.5 * e_47561)); (t101218 + (1.4 * std::sin(({ double t101217 = (num(get(K_47548, NM(105), SITE(65906))) * 0.9); (t101217 + (e_47561 * 2.0)); })))); }))}; invoke(t101215, NM(90), SITE(65907), t101216, uint32_t(1)); }); }), ({ const Value t101219 = P14_47558; ({ const Value t101220[] = {Value(({ double t101223 = (1.4 + (1.6 * num(({ const Value t101221[] = {get(q2_47549, NM(92), SITE(65908)), Value(e_47561)}; call(G.hash_29, undefined, t101221, uint32_t(2)); })))); (t101223 + (0.8 * std::sin(({ double t101222 = (num(get(K_47548, NM(105), SITE(65909))) * 1.3); (t101222 + e_47561); })))); }))}; invoke(t101219, NM(207), SITE(65910), t101220, uint32_t(1)); }); }), Value((0.5 * num(get(T4_47550, NM(200), SITE(65911))))), Value(({ double t101224 = (num(get(K_47548, NM(105), SITE(65912))) * 19.0); (t101224 + (e_47561 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t101213, NM(1462), SITE(65913), t101214, uint32_t(8)); }); });
} }
(void)({ const Value t101229 = ({ const Value t101225 = K_47548; ({ const Value t101226[] = {({ const Value t101227 = K_47548; ({ const Value t101228[] = {get(get(K_47548, NM(154), SITE(65914)), NM(204), SITE(65915)), G.WHITE2_274, Value((0.5 * num(get(get(K_47548, NM(154), SITE(65916)), NM(231), SITE(65917)))))}; invoke(t101227, NM(199), SITE(65918), t101228, uint32_t(3)); }); })}; invoke(t101225, NM(198), SITE(65919), t101226, uint32_t(1)); }); }); set(c2_47560, NM(140), t101229, SITE(65920)); t101229; });
(void)({ const double t101230 = 1.1; set(c2_47560, NM(144), Value(t101230), SITE(65921)); t101230; });
(void)({ const Value t101231 = c2_47560; invoke(t101231, NM(145), SITE(65922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 19616
Value w7196(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48235 = c.fn->held_()[0]; const Value v_48236 = c.fn->held_()[1];  Value o_48261 = c[0]; 
return Value((((!truthy(get(o_48261, NM(502), SITE(67525))) && ({ Value t103035 = get(o_48261, NM(64), SITE(67526)); less(t103035, Value((num(s2_48235) - 30.0)), 1); })) && ({ double t103037 = (num(get(o_48261, NM(64), SITE(67527))) - num(s2_48235)); (t103037 < ({ double t103036 = G.FAR_651; (t103036 + (num(v_48236) * 9.0)); })); })) && (less(get(o_48261, NM(96), SITE(67530)), Value(0.0), 1) ? ({ double t103038 = (num(get(o_48261, NM(64), SITE(67528))) - num(s2_48235)); (t103038 < (num(v_48236) * 9.0)); }) : ((num(get(o_48261, NM(64), SITE(67529))) - num(s2_48235)) > 0.0))));
}
// function 19634
Value w7200(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48270 = c.fn->held_()[0]; const Value v_48271 = c.fn->held_()[1];  Value o2_48285 = c[0]; 
return Value((((less(get(o2_48285, NM(96), SITE(67580)), Value(0.0), 0) && !truthy(get(o2_48285, NM(502), SITE(67581)))) && less(get(o2_48285, NM(64), SITE(67582)), s2_48270, 1)) && ({ double t103096 = (num(get(o2_48285, NM(64), SITE(67583))) - num(s2_48270)); (t103096 < ({ double t103095 = G.FAR_651; (t103095 + (num(v_48271) * 0.3)); })); })));
}
// function 20056
Value w7235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_48450 = c.fn->held_()[0]; const double u_48452 = num(c.fn->held_()[1]); const Value t_48441 = c.fn->held_()[2]; const Value o_48451 = c.fn->held_()[3]; Box* lo_48448 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_48444 = num(c.fn->held_()[5]); Box* hi_48449 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_48453 = c[0]; Value n3_48454 = c[1]; 
double d_48455 = ({ Value t103511 = get(b_48453, NM(64), SITE(68044)); (num(t103511) - num(get(me_48450, NM(64), SITE(68045)))); }); Value L2_48456 = add(({ Value t103512 = get(b_48453, NM(167), SITE(68046)); add(t103512, get(me_48450, NM(167), SITE(68047))); }), Value(0.5));
if ((less(Value(d_48455), add(L2_48456, Value((Jmax(0.0, u_48452) * num(t_48441)))), 1) || (d_48455 < ({ double t103513 = (-num(L2_48456)); (t103513 + (Jmin(0.0, u_48452) * num(t_48441))); })))) {
return undefined;
}
Value y_48457 = ({ const Value t103514 = self; ({ const Value t103515[] = {o_48451, b_48453, n3_48454, ((u_48452 > 0.5) ? ({ const Value t103516[] = {Value(((d_48455 - num(L2_48456)) / u_48452)), Value(0.0), t_48441}; call(G.clamp_25, undefined, t103516, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t103514, NM(2138), SITE(68048), t103515, uint32_t(5)); }); });
if (less(y_48457, Value((num(get(me_48450, NM(33), SITE(68049))) - 0.9)), 0)) {
(void)(lo_48448->v = Value(({ Value t103517 = lo_48448->v; Jmax(num(t103517), num(add(add(add(y_48457, get(b_48453, NM(30), SITE(68050))), Value(w_48444)), Value(0.06)))); })));
} else {
if (less(y_48457, add(get(me_48450, NM(33), SITE(68051)), Value(0.9)), 1)) {
(void)(hi_48449->v = Value(({ Value t103518 = hi_48449->v; Jmin(num(t103518), (((num(y_48457) - num(get(b_48453, NM(30), SITE(68052)))) - w_48444) - 0.06)); })));
}
}
return undefined;
}
// function 20334
Value w7264(const Call& c) { (void)c;   const Value e_48651 = c.fn->held_()[0];  Value x_48661 = c[0]; 
return Value(!equal(x_48661, e_48651));
}
// plan 20507
Value w7281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_48703 = get(self, NM(809), SITE(68581)); Value q2_48704 = get(T4_48703, NM(447), SITE(68582)); Value a2_48705 = get(self, NM(1415), SITE(68583)); Value fast_48706 = get(T4_48703, NM(928), SITE(68584)); double top2_48707 = ({ double t104073 = (truthy(fast_48706) ? 1.55 : 0.95); Jmin(t104073, (std::fabs(num(get(T4_48703, NM(150), SITE(68585)))) * 0.11)); }); double acc_48708 = (truthy(fast_48706) ? 2.6 : 1.05);
Value x_48709 = get(T4_48703, NM(904), SITE(68586)); Value u_48710 = get(T4_48703, NM(1440), SITE(68587));
{ double i_48711 = 0.0;
for (; ({ double t104075 = i_48711; (t104075 <= G.SEE_679); }); (i_48711 = (i_48711 + 1.0))) {
{
(void)({ double t104079 = i_48711; ({ const Value t104078 = ({ const Value t104076 = self; ({ const Value t104077[] = {x_48709, q2_48704}; invoke(t104076, NM(33), SITE(68588), t104077, uint32_t(2)); }); }); put(a2_48705, Value(t104079), t104078); t104078; }); });
{ double j_48712 = 0.0;
for (; (j_48712 < 2.0); (j_48712 = (j_48712 + 1.0))) {
{
double d_48713 = ({ Value t104081 = get(self, NM(2583), SITE(68589)); (num(t104081) - num(x_48709)); }); Value w_48714 = ({ const Value t104082[] = {Value((Jsign(d_48713) * Jmin((4.5 * std::fabs(d_48713)), std::sqrt(((1.7 * acc_48708) * std::fabs(d_48713)))))), Value((-top2_48707)), Value(top2_48707)}; call(G.clamp_25, undefined, t104082, uint32_t(3)); });
double b_48715 = (({ double t104083 = (((std::fabs(num(w_48714)) < std::fabs(num(u_48710))) || ((num(w_48714) * num(u_48710)) < 0.0)) ? Jmax(acc_48708, 2.2) : acc_48708); (t104083 * G.STEP2_678); }) / 2.0);
(void)(u_48710 = ({ Value t104085 = u_48710; add(t104085, ({ const Value t104084[] = {Value((num(w_48714) - num(u_48710))), Value((-b_48715)), Value(b_48715)}; call(G.clamp_25, undefined, t104084, uint32_t(3)); })); }));
(void)(x_48709 = ({ Value t104087 = x_48709; add(t104087, Value((({ Value t104086 = u_48710; (num(t104086) * G.STEP2_678); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// sane 21090
Value w7328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49015 = c[0]; Value s2_49016 = c[1]; 
Value v_49017 = ({ const Value t105045 = self; ({ const Value t105046[] = {o_49015, ({ const Value t105047 = get(self, NM(1180), SITE(69590)); ({ const Value t105048[] = {s2_49016}; invoke(t105047, NM(6), SITE(69591), t105048, uint32_t(1)); }); })}; invoke(t105045, NM(2570), SITE(69592), t105046, uint32_t(2)); }); });
{ double q2_49018 = 1.0;
for (; ({ double t105052 = q2_49018; (t105052 < (6.0 + ({ double t105051 = (({ Value t105050 = v_49017; (num(t105050) * num(v_49017)); }) / 1.6); (t105051 / G.STEP_643); }))); }); (q2_49018 = (q2_49018 + 1.0))) {
{
Value x_49019 = ({ const Value t105053 = self; ({ const Value t105054[] = {o_49015, ({ const Value t105055 = get(self, NM(1180), SITE(69593)); ({ const Value t105056[] = {add(s2_49016, Value(({ double t105058 = ({ Value t105057 = get(o_49015, NM(96), SITE(69594)); (num(t105057) * q2_49018); }); (t105058 * G.STEP_643); })))}; invoke(t105055, NM(6), SITE(69595), t105056, uint32_t(1)); }); })}; invoke(t105053, NM(2570), SITE(69596), t105054, uint32_t(2)); }); });
if (less(x_49019, v_49017, 0)) {
(void)(v_49017 = Value(({ Value t105061 = v_49017; Jmin(num(t105061), std::sqrt(({ double t105060 = (num(x_49019) * num(x_49019)); (t105060 + ({ double t105059 = (1.6 * (q2_49018 - 1.0)); (t105059 * G.STEP_643); })); }))); })));
}
}
} }
return v_49017;
}
// stand 22213
Value w7362(const Call& c) { Globals& G = *now_; (void)c;     Value t_49353 = c[0]; 
return made(SHAPE(1278), {Value((0.02 * num(({ const Value t106204[] = {Value((num(t_49353) * 0.7))}; call(G.sin2_708, undefined, t106204, uint32_t(1)); })))), G.D2_721, G.E_722});
}
// brow 22298
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value t_49410 = c[0]; 
Value u_49411 = ({ const Value t106295[] = {t_49410, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_719, undefined, t106295, uint32_t(4)); });
return made(SHAPE(1294), {({ const Value t106296[] = {G.D2_721, listed({Value(0.12), Value(0.24)}), u_49411}; call(G.mid2_720, undefined, t106296, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// joint 22435
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49506 = c[0]; Value b_49507 = c[1]; Value p_49508 = c[2]; Value q2_49509 = c[3]; Value s2_49510 = c[4]; 
double dx_49511 = ({ Value t106456 = element(b_49507, 0.0); (num(t106456) - num(element(a2_49506, 0.0))); }); double dy_49512 = ({ Value t106457 = element(b_49507, 1.0); (num(t106457) - num(element(a2_49506, 1.0))); }); Value d_49513 = ({ const Value t106459 = ({ const Value t106458[] = {Value(dx_49511), Value(dy_49512)}; call(G.hypot2_714, undefined, t106458, uint32_t(2)); }); truthy(t106459) ? t106459 : Value(0.000001); });
double top2_49514 = (num(add(p_49508, q2_49509)) * 0.999);
if (less(d_49513, Value(top2_49514), 1)) {
{
(void)(dx_49511 = ({ double t106460 = dx_49511; (t106460 * (top2_49514 / num(d_49513))); }));
(void)(dy_49512 = ({ double t106461 = dy_49512; (t106461 * (top2_49514 / num(d_49513))); }));
(void)(d_49513 = Value(top2_49514));
(void)(b_49507 = listed({({ Value t106462 = element(a2_49506, 0.0); add(t106462, Value(dx_49511)); }), ({ Value t106463 = element(a2_49506, 1.0); add(t106463, Value(dy_49512)); })}));
}
}
double u_49515 = ({ double t106467 = ({ double t106466 = ({ double t106464 = (num(p_49508) * num(p_49508)); (t106464 - (num(q2_49509) * num(q2_49509))); }); (t106466 + ({ Value t106465 = d_49513; (num(t106465) * num(d_49513)); })); }); (t106467 / (2.0 * num(d_49513))); }); Value v_49516 = ({ const Value t106468[] = {({ const Value t106469[] = {Value(0.0), Value(((num(p_49508) * num(p_49508)) - (u_49515 * u_49515)))}; call(G.max2_711, undefined, t106469, uint32_t(2)); })}; call(G.sqrt2_715, undefined, t106468, uint32_t(1)); });
return listed({listed({Value(({ Value t106473 = ({ Value t106471 = element(a2_49506, 0.0); add(t106471, Value((({ double t106470 = dx_49511; (t106470 / num(d_49513)); }) * u_49515))); }); (num(t106473) - ((({ double t106472 = dy_49512; (t106472 / num(d_49513)); }) * num(v_49516)) * num(s2_49510))); })), ({ Value t106477 = ({ Value t106475 = element(a2_49506, 1.0); add(t106475, Value((({ double t106474 = dy_49512; (t106474 / num(d_49513)); }) * u_49515))); }); add(t106477, Value(((({ double t106476 = dx_49511; (t106476 / num(d_49513)); }) * num(v_49516)) * num(s2_49510)))); })}), b_49507});
}
// iguanaReady 25553
Value w7524(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_804, NM(1196), SITE(71268)))) {
return undefined;
}
(void)({ const double t106799 = 1.0; set(G.IG_804, NM(1196), Value(t106799), SITE(71269)); t106799; });
(void)({ Value t106803 = G.IG_804; ({ const Value t106802 = ({ const Value t106800[] = {({ const Value t106801[] = {get(G.IG_804, NM(777), SITE(71270)), Value(0.5)}; call(G.smooth_743, undefined, t106801, uint32_t(2)); })}; call(G.P5_788, undefined, t106800, uint32_t(1)); }); set(t106803, NM(76), t106802, SITE(71271)); t106802; }); });
(void)({ Value t106807 = G.IG_804; ({ const Value t106806 = ({ const Value t106804[] = {({ const Value t106805[] = {get(G.IG_804, NM(520), SITE(71272)), Value(0.55)}; call(G.smooth_743, undefined, t106805, uint32_t(2)); })}; call(G.P5_788, undefined, t106804, uint32_t(1)); }); set(t106807, NM(167), t106806, SITE(71273)); t106806; }); });
(void)({ Value t106811 = G.IG_804; ({ const Value t106810 = ({ const Value t106808[] = {({ const Value t106809[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7525, "", 1, {}, 2)), Value(function(w7526, "", 1, {}, 2))}; call(G.spines_803, undefined, t106809, uint32_t(5)); })}; call(G.P5_788, undefined, t106808, uint32_t(1)); }); set(t106811, NM(790), t106810, SITE(71274)); t106810; }); });
Value s2_49706 = TX(26);
{ double i_49709 = 0.0;
for (; (i_49709 < 11.0); (i_49709 = (i_49709 + 1.0))) {
{
double X_49710 = ((-0.4) - (i_49709 * 0.076)); double w_49711 = (0.02 + (0.003 * Jmod(i_49709, 3.0)));
(void)(s2_49706 = ({ Value t106817 = s2_49706; add(t106817, glue({TX(1625), Value((X_49710 + w_49711)), TX(190), add(({ const Value t106813[] = {G.TOP2_800, Value((X_49710 + w_49711))}; call(G.at2_802, undefined, t106813, uint32_t(2)); }), Value(0.004)), TX(1878), Value((X_49710 - (w_49711 * 0.7))), TX(190), add(({ const Value t106814[] = {G.TOP2_800, Value((X_49710 - (w_49711 * 0.7)))}; call(G.at2_802, undefined, t106814, uint32_t(2)); }), Value(0.004)), TX(1878), Value((X_49710 - (w_49711 * 1.3))), TX(190), Value((num(({ const Value t106815[] = {G.LOW2_801, Value((X_49710 - (w_49711 * 1.3)))}; call(G.at2_802, undefined, t106815, uint32_t(2)); })) - 0.004)), TX(1878), Value((X_49710 + (w_49711 * 0.4))), TX(190), Value((num(({ const Value t106816[] = {G.LOW2_801, Value((X_49710 + (w_49711 * 0.4)))}; call(G.at2_802, undefined, t106816, uint32_t(2)); })) - 0.004)), TX(3439)})); }));
}
} }
(void)({ Value t106820 = G.IG_804; ({ const Value t106819 = ({ const Value t106818[] = {s2_49706}; call(G.P5_788, undefined, t106818, uint32_t(1)); }); set(t106820, NM(817), t106819, SITE(71275)); t106819; }); });
(void)(s2_49706 = TX(26));
for (Walk t106821(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t106821.next();) { Value X_49712 = t106821.now();
(void)(s2_49706 = ({ Value t106824 = s2_49706; add(t106824, glue({TX(1625), add(X_49712, Value(0.022)), TX(190), ({ const Value t106822[] = {G.TOP2_800, X_49712}; call(G.at2_802, undefined, t106822, uint32_t(2)); }), TX(1507), add(X_49712, Value(0.008)), TX(1668), add(X_49712, Value(0.012)), TX(6228), Value((num(X_49712) - 0.012)), TX(1668), Value((num(X_49712) - 0.02)), TX(190), ({ const Value t106823[] = {G.TOP2_800, X_49712}; call(G.at2_802, undefined, t106823, uint32_t(2)); }), TX(3439)})); }));
}
(void)({ Value t106827 = G.IG_804; ({ const Value t106826 = ({ const Value t106825[] = {s2_49706}; call(G.P5_788, undefined, t106825, uint32_t(1)); }); set(t106827, NM(818), t106826, SITE(71276)); t106826; }); });
return undefined;
}
// kerb 26454
Value w7576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49912 = c[0]; Value side7_49913 = c[1]; 
Value w_49914 = get(self, NM(30), SITE(71494)); Value c2_49915 = ({ const Value t107137 = w_49914; ({ const Value t107138[] = {X_49912}; invoke(t107137, NM(66), SITE(71495), t107138, uint32_t(1)); }); });
if (truthy(({ const Value t107142 = ({ const Value t107141 = ({ const Value t107140 = ({ const Value t107139 = get(w_49914, NM(71), SITE(71496)); truthy(t107139) ? t107139 : get(self, NM(299), SITE(71497)); }); truthy(t107140) ? t107140 : Value(!truthy(get(get(c2_49915, NM(69), SITE(71498)), NM(79), SITE(71499)))); }); truthy(t107141) ? t107141 : Value(((num(X_49912) - num(get(c2_49915, NM(78), SITE(71500)))) < 420.0)); }); truthy(t107142) ? t107142 : Value(((num(get(c2_49915, NM(65), SITE(71501))) - num(X_49912)) < 420.0)); }))) {
return Value(false);
}
Value q2_49916 = ({ const Value t107143 = w_49914; ({ const Value t107144[] = {X_49912}; invoke(t107143, NM(98), SITE(71502), t107144, uint32_t(1)); }); });
if (less(get(q2_49916, NM(485), SITE(71503)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t107145(({ const Value t107146 = w_49914; ({ const Value t107147[] = {Value((num(X_49912) - 300.0)), add(X_49912, Value(300.0))}; invoke(t107146, NM(73), SITE(71504), t107147, uint32_t(2)); }); })); t107145.next();) { Value i_49917 = t107145.now();
if (((((equal(get(i_49917, NM(9), SITE(71505)), TX(189)) && (std::fabs((num(get(i_49917, NM(64), SITE(71506))) - num(X_49912))) < 55.0)) || ((equal(get(i_49917, NM(9), SITE(71507)), TX(17)) || equal(get(i_49917, NM(9), SITE(71508)), TX(18))) && ({ double t107148 = std::fabs((num(get(i_49917, NM(64), SITE(71509))) - num(X_49912))); less(Value(t107148), add(get(G.STOP_553, NM(80), SITE(71510)), Value(45.0)), 0); }))) || (((equal(get(i_49917, NM(9), SITE(71511)), TX(44)) || equal(get(i_49917, NM(9), SITE(71512)), TX(45))) && less(X_49912, Value((num(get(i_49917, NM(64), SITE(71513))) - 40.0)), 1)) && less(X_49912, add(get(i_49917, NM(65), SITE(71514)), Value(40.0)), 0))) || (((equal(get(i_49917, NM(9), SITE(71515)), TX(165)) && less(get(i_49917, NM(88), SITE(71516)), Value(62.0), 0)) && less(side7_49913, Value(0.0), 0)) && (std::fabs((num(get(i_49917, NM(64), SITE(71517))) - num(X_49912))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// q 26752
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value l_50067 = c[0]; Value a2_50068 = restArgs(c, 1); 
return element(l_50067, std::floor(({ Value t107492 = ({ Arr* t107491 = array(1); spread(t107491, a2_50068); const Value t107491r = call(G.hash_29, undefined, t107491->a, uint32_t(t107491->n)); keep(t107491); t107491r; }); (num(t107492) * num(lengthOf(l_50067, SITE(71770)))); })));
}
// function 28616
Value w7767(const Call& c) { (void)c;     Value a2_50580 = c[0]; 
(void)({ const double t109557 = 0.0; set(a2_50580, NM(438), Value(t109557), SITE(73554)); t109557; });
(void)({ const Value t109558 = TX(51); set(a2_50580, NM(95), t109558, SITE(73555)); t109558; });
return undefined;
}
// function 33032
Value w7835(const Call& c) { (void)c;   const Value p_50772 = c.fn->held_()[0];  Value a2_50773 = c[0]; 
return ({ const Value t110745 = a2_50773; ({ const Value t110746[] = {p_50772, Value(3.3), made(SHAPE(177), {Value(1.0)})}; invoke(t110745, NM(902), SITE(74419), t110746, uint32_t(3)); }); });
}
// function 34225
Value w7903(const Call& c) { (void)c;   const Value s2_50965 = c.fn->held_()[0];  Value i_50966 = c[0]; 
return ({ const Value t111867[] = {({ const Value t111868 = s2_50965; ({ const Value t111869[] = {i_50966, add(i_50966, Value(2.0))}; invoke(t111868, NM(197), SITE(75207), t111869, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(75206)), undefined, t111867, uint32_t(2)); });
}
// dust 35653
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value K_51930 = c[0]; Value a2_51931 = c[1]; Value x_51932 = c[2]; Value y_51933 = c[3]; Value m3_51934 = c[4]; Value t_51935 = c[5]; 
Value P14_51936 = ({ const Value t114084[] = {K_51930, a2_51931, x_51932, y_51933, m3_51934}; call(G.pen2_1045, undefined, t114084, uint32_t(5)); }); double al_51937 = (1.0 - num(({ const Value t114085[] = {Value(({ Value t114087 = get(a2_51931, NM(104), SITE(76964)); (num(t114087) / num(({ const Value t114086 = get(a2_51931, NM(459), SITE(76965)); truthy(t114086) ? t114086 : Value(1.6); }))); }))}; call(G.clamp5_1027, undefined, t114085, uint32_t(1)); })));
(void)({ const Value t114088 = get(K_51930, NM(110), SITE(76966)); invoke(t114088, NM(54), SITE(76967), nullptr, uint32_t(0)); });
{ double i_51938 = 0.0;
for (; (i_51938 < 7.0); (i_51938 = (i_51938 + 1.0))) {
{
(void)({ const double t114090 = (0.34 * al_51937); set(get(K_51930, NM(110), SITE(76968)), NM(163), Value(t114090), SITE(76969)); t114090; });
(void)({ const Value t114091 = P14_51936; ({ const Value t114092[] = {Value(({ double t114095 = ({ double t114093 = ((i_51938 - 3.0) * 0.22); (t114093 * (1.0 + (num(get(a2_51931, NM(104), SITE(76970))) * 0.5))); }); (t114095 + (0.06 * std::sin(({ double t114094 = (num(get(K_51930, NM(105), SITE(76971))) * 20.0); (t114094 + i_51938); })))); })), Value(({ double t114096 = (0.16 + (0.12 * Jmod(i_51938, 3.0))); (t114096 + (num(get(a2_51931, NM(104), SITE(76972))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_51931, NM(104), SITE(76973)))))), ({ const Value t114097[] = {TX(6349)}; call(t_51935, undefined, t114097, uint32_t(1)); }), Value(false)}; invoke(t114091, NM(215), SITE(76974), t114092, uint32_t(5)); }); });
}
} }
(void)({ const Value t114098 = get(K_51930, NM(110), SITE(76975)); invoke(t114098, NM(61), SITE(76976), nullptr, uint32_t(0)); });
return undefined;
}
// draw 36891
Value w8167(const Call& c) { Globals& G = *now_; (void)c;   const Value k_52205 = c.fn->held_()[0];  Value c2_52206 = c[0]; Value x_52207 = c[1]; Value y_52208 = c[2]; Value m3_52209 = c[3]; Value o_52210 = c[4]; 
return f1450(c2_52206, k_52205, x_52207, y_52208, m3_52209, ({ Obj* t114914 = object(2); copyInto(t114914, o_52210); t114914->put(NM(974), ({ const Value t114915[] = {element(G.WILD2_1063, k_52205), get(o_52210, NM(256), SITE(77579)), made(SHAPE(1397), {get(o_52210, NM(204), SITE(77580)), ({ const Value t114917 = get(o_52210, NM(1002), SITE(77581)); !truthy(t114917) ? t114917 : ({ Obj* t114916 = object(2); copyInto(t114916, get(element(G.WILD2_1063, k_52205), NM(156), SITE(77582))); copyInto(t114916, get(o_52210, NM(1002), SITE(77583))); Value{t114916}; }); })})}; call(G.tint2_1067, undefined, t114915, uint32_t(3)); })); Value{t114914}; }));
}
// near13 37071
bool f8185(double c2_52318, Value q2_52298) { Globals& G = *now_; 
return (({ double t115174 = std::fabs((num(get(q2_52298, NM(88), SITE(77842))) - c2_52318)); (t115174 < G.CLEAR_1074); }) || (equal(get(q2_52298, NM(1000), SITE(77843)), TX(1338)) && ({ double t115177 = ({ double t115175 = (num(get(q2_52298, NM(861), SITE(77844))) - c2_52318); (t115175 * (num(get(q2_52298, NM(88), SITE(77845))) - c2_52318)); }); (t115177 <= ({ double t115176 = G.CLEAR_1074; (t115176 * std::fabs((num(get(q2_52298, NM(88), SITE(77846))) - c2_52318))); })); })));
}
// blur 38089
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value a2_52410 = c[0]; Value n3_52411 = c[1]; Value r_52412 = c[2]; 
if (less(r_52412, Value(1.0), 0)) {
return a2_52410;
}
Value b_52413 = ({ const Value t115319[] = {n3_52411}; construct(global(NM(490), SITE(77967)), t115319, uint32_t(1)); }); double w_52414 = ((2.0 * num(r_52412)) + 1.0);
{ double p_52415 = 0.0;
for (; (p_52415 < 3.0); (p_52415 = (p_52415 + 1.0))) {
{
Value s2_52416 = Value(0.0);
{ double i_52417 = (-num(r_52412));
for (; less(Value(i_52417), r_52412, 2); (i_52417 = (i_52417 + 1.0))) {
(void)(s2_52416 = ({ Value t115323 = s2_52416; add(t115323, element(a2_52410, ({ const Value t115322[] = {Value(i_52417), Value(0.0), Value((num(n3_52411) - 1.0))}; call(G.clamp6_1093, undefined, t115322, uint32_t(3)); }))); }));
} }
{ double i_52418 = 0.0;
for (; less(Value(i_52418), n3_52411, 0); (i_52418 = (i_52418 + 1.0))) {
{
(void)({ double t115326 = i_52418; ({ const double t115325 = (num(s2_52416) / w_52414); put(b_52413, Value(t115326), Value(t115325)); t115325; }); });
(void)(s2_52416 = ({ Value t115329 = s2_52416; add(t115329, Value(({ Value t115328 = element(a2_52410, ({ double t115327 = (num(n3_52411) - 1.0); Jmin(t115327, num(add(add(Value(i_52418), r_52412), Value(1.0)))); })); (num(t115328) - num(element(a2_52410, Jmax(0.0, (i_52418 - num(r_52412)))))); }))); }));
}
} }
(void)({ const Value t115330 = a2_52410; ({ const Value t115331[] = {b_52413}; invoke(t115330, NM(162), SITE(77968), t115331, uint32_t(1)); }); });
}
} }
return a2_52410;
}
// outside 43211
Value w8309(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1414;
}
// packed 43212
Value w8310(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1421;
}
// pegboard 43268
Value w8361(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1370;
}
// robot 43273
Value w8366(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1389;
}
// work 45135
Value w8569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_53872 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1278, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_53941 = get(_Heaven_53872->v, NM(928), SITE(79075));
double left_53942 = (truthy(rush2_53941) ? 300000.0 : (({ Value t117997 = get(self, NM(97), SITE(79077)); less(t117997, ({ const Value t117996 = get(self, NM(2355), SITE(79078)); truthy(t117996) ? t117996 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1275) : (({ Value t117995 = get(self, NM(97), SITE(79076)); less(t117995, Value(G.WARM6_1276), 0); }) ? G.START2_1275 : G.STEADY_1274))); double guard2_53943 = 0.0;
while ((less(get(self, NM(2699), SITE(79079)), Value(0.0), 1) && (left_53942 > 0.0))) {
{
(void)call(G.tileRow_1217, undefined, nullptr, uint32_t(0));
({ const Value t117998 = self; const Value t118000 = get(t117998, NM(2699), SITE(79080)); const double t118001 = (num(t118000) - 1.0); set(t117998, NM(2699), Value(t118001), SITE(79081)); t118001; });
(void)(left_53942 = (left_53942 - 420.0));
}
}
if (truthy(get(self, NM(2699), SITE(79082)))) {
{
(void)({ const bool t118002 = true; set(self, NM(903), Value(t118002), SITE(79083)); t118002; });
return undefined;
}
}
if ((!truthy(get(self, NM(1841), SITE(79084))) && !truthy(get(self, NM(2698), SITE(79085))))) {
{
for (Walk t118003(({ const Value t118004 = get(self, NM(419), SITE(79086)); invoke(t118004, NM(1277), SITE(79087), nullptr, uint32_t(0)); })); t118003.next();) { Value q2_53944 = t118003.now();
if (truthy(({ const Value t118012 = ({ const Value t118010 = ({ const Value t118008 = ({ const Value t118006 = ({ const Value t118005 = get(q2_53944, NM(75), SITE(79088)); !truthy(t118005) ? t118005 : Value(!truthy(get(q2_53944, NM(76), SITE(79089)))); }); !truthy(t118006) ? t118006 : get(q2_53944, NM(653), SITE(79090)); }); !truthy(t118008) ? t118008 : Value(({ Value t118007 = get(q2_53944, NM(2704), SITE(79091)); less(t118007, Value((num(get(self, NM(97), SITE(79092))) - 1.0)), 3); })); }); !truthy(t118010) ? t118010 : Value((({ Value t118009 = get(self, NM(105), SITE(79093)); (num(t118009) - num(get(q2_53944, NM(1185), SITE(79094)))); }) > 1.5)); }); !truthy(t118012) ? t118012 : Value(({ Value t118011 = get(self, NM(1426), SITE(79095)); less(t118011, Value((G.MOST5_1277 * 0.8)), 0); })); }))) {
{
(void)({ const Value t118014 = made(SHAPE(1453), {q2_53944, Value(true), ({ const Value t118013[] = {get(q2_53944, NM(9), SITE(79096)), get(q2_53944, NM(594), SITE(79097)), get(q2_53944, NM(1134), SITE(79098)), get(q2_53944, NM(86), SITE(79099)), add(get(q2_53944, NM(2396), SITE(79100)), Value(1.0)), get(q2_53944, NM(584), SITE(79101))}; call(G.shape4_5631, undefined, t118013, uint32_t(6)); })}); set(self, NM(1841), t118014, SITE(79102)); t118014; });
break;
}
}
}
}
}
if (truthy(({ const bool t118015 = !truthy(get(self, NM(1841), SITE(79103))); !t118015 ? Value(t118015) : get(self, NM(2698), SITE(79104)); }))) {
{
Value q2_53945 = get(self, NM(2698), SITE(79105));
(void)({ const Value t118017 = made(SHAPE(1454), {q2_53945, ({ const Value t118016[] = {get(q2_53945, NM(9), SITE(79106)), get(q2_53945, NM(594), SITE(79107)), get(q2_53945, NM(1134), SITE(79108)), get(q2_53945, NM(86), SITE(79109)), get(q2_53945, NM(2396), SITE(79110)), get(q2_53945, NM(584), SITE(79111))}; call(G.shape4_5631, undefined, t118016, uint32_t(6)); })}); set(self, NM(1841), t118017, SITE(79112)); t118017; });
}
}
if (truthy(({ const bool t118018 = !truthy(get(self, NM(2697), SITE(79113))); !t118018 ? Value(t118018) : get(self, NM(365), SITE(79114)); }))) {
(void)({ const Value t118019 = made(SHAPE(1451), {get(self, NM(365), SITE(79115)), Value(0.0)}); set(self, NM(2697), t118019, SITE(79116)); t118019; });
}
if (truthy(get(self, NM(2697), SITE(79117)))) {
{
Value d_53946 = get(self, NM(2697), SITE(79118)); Value q2_53947 = get(d_53946, NM(529), SITE(79119)); double all6_53948 = ({ Value t118020 = get(q2_53947, NM(594), SITE(79120)); (num(t118020) * num(get(q2_53947, NM(1134), SITE(79121)))); });
if (!truthy(get(d_53946, NM(1130), SITE(79122)))) {
{
(void)({ const Value t118021 = self; ({ const Value t118022[] = {q2_53947}; invoke(t118021, NM(205), SITE(79123), t118022, uint32_t(1)); }); });
(void)({ const Value t118023 = get(self, NM(2700), SITE(79124)); set(d_53946, NM(2700), t118023, SITE(79125)); t118023; });
(void)({ const Value t118026 = ({ const Value t118024 = self; ({ const Value t118025[] = {q2_53947}; invoke(t118024, NM(677), SITE(79126), t118025, uint32_t(1)); }); }); set(d_53946, NM(1130), t118026, SITE(79127)); t118026; });
(void)({ const Value t118030 = (truthy(get(q2_53947, NM(76), SITE(79132))) ? ({ const Value t118027[] = {Value(({ double t118029 = ({ Value t118028 = get(self, NM(105), SITE(79128)); (num(t118028) - num(get(q2_53947, NM(80), SITE(79129)))); }); (t118029 / num(get(get(q2_53947, NM(820), SITE(79130)), NM(276), SITE(79131)))); }))}; call(G.clamp_25, undefined, t118027, uint32_t(1)); }) : Value(0.0)); set(d_53946, NM(832), t118030, SITE(79133)); t118030; });
}
}
double to_53949 = Jmin(all6_53948, num(({ Value t118036 = get(d_53946, NM(92), SITE(79134)); add(t118036, Value(({ double t118035 = (truthy(({ const Value t118033 = rush2_53941; truthy(t118033) ? t118033 : Value(({ Value t118032 = get(self, NM(97), SITE(79135)); less(t118032, ({ const Value t118031 = get(self, NM(2355), SITE(79136)); truthy(t118031) ? t118031 : Value(0.0); }), 0); })); })) ? all6_53948 : 0.0); Jmax(t118035, (({ Value t118034 = get(self, NM(97), SITE(79137)); less(t118034, Value(G.WARM6_1276), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_53946, NM(1130), SITE(79138)))) {
(void)({ const Value t118037[] = {get(q2_53947, NM(75), SITE(79139)), get(q2_53947, NM(76), SITE(79140)), get(d_53946, NM(832), SITE(79141)), get(get(d_53946, NM(1130), SITE(79142)), NM(607), SITE(79143)), get(self, NM(2700), SITE(79144)), get(self, NM(1678), SITE(79145)), get(d_53946, NM(92), SITE(79146)), Value(to_53949)}; call(G.tint3_5632, undefined, t118037, uint32_t(8)); });
}
(void)(left_53942 = ({ double t118038 = left_53942; (t118038 - ((to_53949 - num(get(d_53946, NM(92), SITE(79147)))) * 0.012)); }));
(void)({ const double t118039 = to_53949; set(d_53946, NM(92), Value(t118039), SITE(79148)); t118039; });
if ((to_53949 >= all6_53948)) {
{
(void)({ const Value t118040 = self; ({ const Value t118041[] = {q2_53947, d_53946}; invoke(t118040, NM(1015), SITE(79149), t118041, uint32_t(2)); }); });
(void)({ const Value t118042 = null; set(self, NM(2697), t118042, SITE(79150)); t118042; });
}
}
}
}
while (truthy(({ const Value t118045 = ({ const Value t118043 = get(self, NM(1841), SITE(79151)); !truthy(t118043) ? t118043 : Value((left_53942 > 0.0)); }); !truthy(t118045) ? t118045 : Value((({ const double t118044 = guard2_53943; guard2_53943 = (t118044 + 1.0); t118044; }) < 4000.0)); }))) {
{
Value j_53950 = get(self, NM(1841), SITE(79152)); Value r_53951 = ({ const Value t118046 = get(j_53950, NM(201), SITE(79153)); invoke(t118046, NM(474), SITE(79154), nullptr, uint32_t(0)); });
if (!truthy(get(r_53951, NM(838), SITE(79155)))) {
{
(void)(left_53942 = ({ double t118048 = left_53942; (t118048 - ({ Value t118047 = get(r_53951, NM(475), SITE(79156)); (num(t118047) * num(get(get(get(j_53950, NM(529), SITE(79157)), NM(820), SITE(79158)), NM(505), SITE(79159)))); })); }));
continue;
}
}
Value q2_53952 = get(j_53950, NM(529), SITE(79160));
(void)({ const Value t118049 = self; const Value t118051 = get(t118049, NM(1426), SITE(79161)); const Value t118052 = add(t118051, Value(({ Value t118053 = get(q2_53952, NM(594), SITE(79162)); (num(t118053) * num(get(q2_53952, NM(1134), SITE(79163)))); }))); set(t118049, NM(1426), t118052, SITE(79164)); t118052; });
if (truthy(get(j_53950, NM(474), SITE(79165)))) {
{
(void)({ const Value t118054 = get(r_53951, NM(475), SITE(79166)); set(q2_53952, NM(76), t118054, SITE(79167)); t118054; });
(void)({ const Value t118055 = get(self, NM(105), SITE(79168)); set(q2_53952, NM(80), t118055, SITE(79169)); t118055; });
}
} else {
{
(void)({ const Value t118056 = get(r_53951, NM(475), SITE(79170)); set(q2_53952, NM(75), t118056, SITE(79171)); t118056; });
(void)({ const Value t118057 = get(self, NM(97), SITE(79172)); set(q2_53952, NM(6), t118057, SITE(79173)); t118057; });
}
}
(void)({ const Value t118058 = null; set(self, NM(1841), t118058, SITE(79174)); t118058; });
}
}
(void)({ const bool t118063 = !!truthy(({ const Value t118062 = ({ const Value t118060 = ({ const Value t118059 = get(self, NM(2698), SITE(79175)); truthy(t118059) ? t118059 : get(self, NM(2697), SITE(79176)); }); truthy(t118060) ? t118060 : get(self, NM(365), SITE(79177)); }); truthy(t118062) ? t118062 : ({ const Value t118061 = get(self, NM(1841), SITE(79178)); !truthy(t118061) ? t118061 : Value(!truthy(get(get(self, NM(1841), SITE(79179)), NM(474), SITE(79180)))); }); })); set(self, NM(903), Value(t118063), SITE(79181)); t118063; });
(void)({ const Value t118064 = null; set(self, NM(2698), t118064, SITE(79182)); t118064; });
(void)({ const double t118065 = 0.0; set(self, NM(2202), Value(t118065), SITE(79183)); t118065; });
(void)({ const Value t118066 = null; set(self, NM(365), t118066, SITE(79184)); t118066; });
(void)({ const double t118067 = 0.0; set(self, NM(1117), Value(t118067), SITE(79185)); t118067; });
if (((Jmod(num(get(self, NM(97), SITE(79186))), 40.0) == 0.0) || ({ Value t118068 = get(self, NM(1426), SITE(79187)); less(t118068, Value(G.MOST5_1277), 1); }))) {
{
for (Walk t118069(get(self, NM(419), SITE(79188))); t118069.next();) { const Value t118070 = listOf(t118069.now()); Value k_53953 = element(t118070, 0.0); Value q2_53954 = element(t118070, 1.0);
if (({ Value t118073 = get(q2_53954, NM(2704), SITE(79189)); less(t118073, Value(({ Value t118072 = get(self, NM(97), SITE(79190)); (num(t118072) - (({ Value t118071 = get(self, NM(1426), SITE(79191)); less(t118071, Value(G.MOST5_1277), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t118074 = self; ({ const Value t118075[] = {k_53953, q2_53954}; invoke(t118074, NM(893), SITE(79192), t118075, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// low9 45792
Value w8592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G15_54068 = num(c.fn->held_()[0]);  Value j_54072 = c[0]; 
Value v_54073 = ({ const Value t118530 = get(self, NM(2723), SITE(79597)); ({ const Value t118531[] = {j_54072}; invoke(t118530, NM(159), SITE(79598), t118531, uint32_t(1)); }); });
if (({ Value t118532 = v_54073; equal(t118532, ({ 0.0; undefined; })); })) {
{
(void)(v_54073 = Value(1000000000.0));
{ double q2_54074 = (-3000.0);
for (; (q2_54074 <= 3000.0); (void)(q2_54074 = (q2_54074 + 150.0))) {
(void)(v_54073 = Value(({ Value t118537 = v_54073; Jmin(num(t118537), num(({ const Value t118534 = get(self, NM(101), SITE(79599)); ({ const Value t118535[] = {Value(({ double t118536 = (num(j_54072) * G15_54068); (t118536 + q2_54074); }))}; invoke(t118534, NM(344), SITE(79600), t118535, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2723), SITE(79601)), NM(160), SITE(79602)), Value(300.0), 1)) {
(void)({ const Value t118538 = get(self, NM(2723), SITE(79603)); invoke(t118538, NM(161), SITE(79604), nullptr, uint32_t(0)); });
}
(void)({ const Value t118539 = get(self, NM(2723), SITE(79605)); ({ const Value t118540[] = {j_54072, v_54073}; invoke(t118539, NM(162), SITE(79606), t118540, uint32_t(2)); }); });
}
}
return v_54073;
}
// soak 45944
Value w8596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54123 = c[0]; Value o_54124 = c[1]; Value rate_54125 = c[2]; 
Value g_54126 = get(self, NM(342), SITE(79889)); Value T4_54127 = get(o_54124, NM(84), SITE(79890)); double m3_54128 = ({ double t118815 = (num(dt_54123) / 60.0); (t118815 * num(({ const Value t118814[] = {rate_54125, Value(12.0), Value(90.0)}; call(G.clamp_25, undefined, t118814, uint32_t(3)); }))); }); bool dry6_54129 = !!truthy(get(o_54124, NM(432), SITE(79891))); Value r_54130 = (dry6_54129 ? Value(0.0) : get(o_54124, NM(83), SITE(79892))); double liquid_54131 = ({ Value t118817 = ({ const Value t118816[] = {r_54130}; call(G.mmh_1298, undefined, t118816, uint32_t(1)); }); (num(t118817) * (1.0 - num(get(o_54124, NM(868), SITE(79893))))); }); double I2_54132 = (liquid_54131 + Jmin(2.6, (({ Value t118818 = get(g_54126, NM(2721), SITE(79894)); (num(t118818) * Jmax(0.0, (num(T4_54127) - 0.5))); }) * 0.3))); Value was_54133 = ({ const Value t118820 = ({ const bool t118819 = equal(get(self, NM(919), SITE(79895)), TX(3007)); !t118819 ? Value(t118819) : get(o_54124, NM(472), SITE(79896)); }); truthy(t118820) ? t118820 : Value(0.0); });
double aim2_54134 = ({ Value t118822 = ({ const Value t118821[] = {Value(I2_54132)}; call(G.film_1299, undefined, t118821, uint32_t(1)); }); double t118823 = (num(was_54133) * 0.2); double t118824 = ((less(get(o_54124, NM(1128), SITE(79898)), Value(0.5), 1) && less(T4_54127, Value(0.0), 1)) ? (0.02 * num(get(o_54124, NM(1128), SITE(79897)))) : 0.0); Jmax(Jmax(Jmax(num(t118822), t118823), t118824), ((less(get(g_54126, NM(209), SITE(79900)), Value(0.1), 1) && less(T4_54127, Value((-4.0)), 1)) ? (0.1 * num(get(g_54126, NM(209), SITE(79899)))) : 0.0)); });
if (less(Value(aim2_54134), get(g_54126, NM(489), SITE(79901)), 1)) {
(void)({ const Value t118825 = g_54126; const Value t118827 = get(t118825, NM(489), SITE(79902)); const Value t118828 = add(t118827, Value(({ double t118829 = (aim2_54134 - num(get(g_54126, NM(489), SITE(79903)))); (t118829 * (1.0 - std::exp(((-num(dt_54123)) / 11.0)))); }))); set(t118825, NM(489), t118828, SITE(79904)); t118828; });
} else {
{
if (less(get(g_54126, NM(489), SITE(79905)), Value(0.25), 1)) {
(void)({ const Value t118830 = g_54126; const Value t118832 = get(t118830, NM(489), SITE(79906)); const double t118833 = (num(t118832) - ({ double t118834 = ((num(get(g_54126, NM(489), SITE(79907))) - Jmax(0.25, aim2_54134)) + 0.01); (t118834 * (1.0 - std::exp(((-num(dt_54123)) / 22.0)))); })); set(t118830, NM(489), Value(t118833), SITE(79908)); t118833; });
}
(void)({ const double t118838 = Jmax(aim2_54134, ({ Value t118837 = get(g_54126, NM(489), SITE(79909)); (num(t118837) - ({ double t118836 = (({ double t118835 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_54127))))) * (1.0 + (0.1 * num(get(o_54124, NM(293), SITE(79910)))))); (t118835 * (1.0 - (0.5 * num(get(o_54124, NM(171), SITE(79911)))))); }) * m3_54128); (t118836 * (less(get(self, NM(928), SITE(79912)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_54126, NM(489), Value(t118838), SITE(79913)); t118838; });
}
}
(void)({ const Value t118842 = ({ const Value t118839[] = {Value(({ Value t118841 = ({ Value t118840 = get(g_54126, NM(1649), SITE(79914)); add(t118840, Value(((((I2_54132 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_54126, NM(1649), SITE(79915))) - 1.2)))) * m3_54128))); }); (num(t118841) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_54127)))) * (less(get(g_54126, NM(1649), SITE(79916)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_54128)); })), Value(0.0), Value(12.0)}; call(G.clamp_25, undefined, t118839, uint32_t(3)); }); set(g_54126, NM(1649), t118842, SITE(79917)); t118842; });
(void)({ const Value t118844 = ({ const Value t118843[] = {add(get(g_54126, NM(220), SITE(79918)), Value((((Jmax(0.0, (I2_54132 - 24.0)) / 60.0) - 0.12) * m3_54128))), Value(0.0), Value(26.0)}; call(G.clamp_25, undefined, t118843, uint32_t(3)); }); set(g_54126, NM(220), t118844, SITE(79919)); t118844; });
double fall2_54135 = ((5.0 * Jpow(num(r_54130), 1.4)) * num(get(o_54124, NM(868), SITE(79920))));
(void)({ const Value t118850 = ({ const Value t118845[] = {Value((({ double t118849 = ({ Value t118846 = add(get(g_54126, NM(2721), SITE(79921)), Value(((fall2_54135 / 60.0) * m3_54128))); (num(t118846) - ((Jmax(0.0, (num(T4_54127) - 0.5)) * 0.06) * m3_54128)); }); (t118849 - ((({ Value t118848 = get(g_54126, NM(2721), SITE(79922)); (num(t118848) * num(({ const Value t118847[] = {T4_54127, Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t118847, uint32_t(3)); }))); }) * num(dt_54123)) / 22.0)); }) - (truthy(liquid_54131) ? ((liquid_54131 * 0.004) * m3_54128) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t118845, uint32_t(3)); }); set(g_54126, NM(2721), t118850, SITE(79923)); t118850; });
(void)({ const Value t118854 = ({ const Value t118851[] = {({ Value t118853 = get(g_54126, NM(209), SITE(79924)); add(t118853, Value((((((fall2_54135 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t118852[] = {Value((num(T4_54127) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t118852, uint32_t(3)); })) / 25.0)) * num(dt_54123)))); })}; call(G.clamp_25, undefined, t118851, uint32_t(1)); }); set(g_54126, NM(209), t118854, SITE(79925)); t118854; });
(void)({ const Value t118858 = ({ const Value t118855[] = {({ Value t118857 = get(g_54126, NM(2710), SITE(79926)); add(t118857, Value(((equal(get(self, NM(919), SITE(79927)), TX(6465)) && less(T4_54127, Value(0.0), 0)) ? (num(dt_54123) / 40.0) : ({ double t118856 = ((-num(dt_54123)) / 90.0); (t118856 - ((Jmax(0.0, num(T4_54127)) * num(dt_54123)) / 60.0)); })))); })}; call(G.clamp_25, undefined, t118855, uint32_t(1)); }); set(g_54126, NM(2710), t118858, SITE(79928)); t118858; });
(void)({ const Value t118863 = ({ const Value t118859[] = {({ Value t118862 = get(g_54126, NM(2707), SITE(79929)); add(t118862, Value((less(T4_54127, Value((-0.5)), 0) ? (((less(get(g_54126, NM(489), SITE(79931)), Value(0.04), 1) || less(get(g_54126, NM(2710), SITE(79932)), Value(0.3), 1)) || less(get(g_54126, NM(209), SITE(79933)), Value(0.5), 1)) ? ({ double t118860 = (num(dt_54123) / 80.0); (t118860 * (less(get(g_54126, NM(2710), SITE(79930)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_54123)) / 300.0)) : (((-num(({ const Value t118861[] = {T4_54127, Value(0.3), Value(0.9)}; call(G.clamp_25, undefined, t118861, uint32_t(3)); }))) * num(dt_54123)) / 12.0)))); }), Value(0.0), Value((less(get(g_54126, NM(2710), SITE(79934)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_25, undefined, t118859, uint32_t(3)); }); set(g_54126, NM(2707), t118863, SITE(79935)); t118863; });
if ((less(T4_54127, Value((-1.0)), 0) && !truthy(liquid_54131))) {
(void)({ const double t118865 = Jmax(0.0, ({ Value t118864 = get(g_54126, NM(489), SITE(79936)); (num(t118864) - (num(dt_54123) / 200.0)); })); set(g_54126, NM(489), Value(t118865), SITE(79937)); t118865; });
}
{
double u_54136 = ({ double t118870 = (0.96 * num(({ const Value t118866[] = {Value(({ Value t118867 = get(g_54126, NM(209), SITE(79938)); Jmax(num(t118867), (num(get(g_54126, NM(2721), SITE(79939))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t118866, uint32_t(3)); }))); double t118871 = (0.92 * num(({ const Value t118868[] = {get(o_54124, NM(1162), SITE(79940)), Value(0.34), Value(0.8)}; call(G.ease_28, undefined, t118868, uint32_t(3)); }))); Jmax(Jmax(t118870, t118871), (0.42 * num(({ const Value t118869[] = {get(o_54124, NM(1328), SITE(79941)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t118869, uint32_t(3)); })))); });
(void)({ const double t118874 = (less(Value(u_54136), get(g_54126, NM(1150), SITE(79945)), 1) ? Jmin(u_54136, num(({ Value t118872 = get(g_54126, NM(1150), SITE(79942)); add(t118872, Value((num(dt_54123) / (less(get(self, NM(928), SITE(79943)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_54136, ({ Value t118873 = get(g_54126, NM(1150), SITE(79944)); (num(t118873) - (num(dt_54123) / 80.0)); }))); set(g_54126, NM(1150), Value(t118874), SITE(79946)); t118874; });
}
(void)({ const Value t118878 = ({ const Value t118875[] = {Value(({ Value t118877 = ({ Value t118876 = get(g_54126, NM(175), SITE(79947)); add(t118876, Value((dry6_54129 ? 0.0 : (less(get(o_54124, NM(175), SITE(79949)), Value(0.15), 1) ? ((num(get(o_54124, NM(175), SITE(79948))) * num(dt_54123)) / 45.0) : ((-num(dt_54123)) / 220.0))))); }); (num(t118877) - ((num(r_54130) * num(dt_54123)) / 30.0)); }))}; call(G.clamp_25, undefined, t118875, uint32_t(1)); }); set(g_54126, NM(175), t118878, SITE(79950)); t118878; });
return undefined;
}
// gnome 46473
Value w8641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54341 = c[0]; Value e_54342 = c[1]; Value c2_54343 = c[2]; Value P14_54344 = c[3]; Value t_54345 = c[4]; 
(void)({ const Value t119501 = c2_54343; ({ const Value t119502[] = {Value((0.16 * std::sin((num(t_54345) * 1.6))))}; invoke(t119501, NM(531), SITE(80449), t119502, uint32_t(1)); }); });
(void)({ const Value t119503 = self; ({ const Value t119504[] = {c2_54343, P14_54344, Value(0.0), Value(1.25)}; invoke(t119503, NM(2745), SITE(80450), t119504, uint32_t(4)); }); });
return undefined;
}
// r 46782
Value w8664(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_54428 = c.fn->held_()[0];  Value n4_54433 = c[0]; 
return ({ const Value t119993[] = {get(get(self, NM(30), SITE(80795)), NM(86), SITE(80796)), add(Value(1330.0), n4_54433), id_54428}; call(G.hash_29, undefined, t119993, uint32_t(3)); });
}
// chain 48470
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value p_55698 = c[0]; Value a2_55699 = c[1]; Value b_55700 = c[2]; Value load_55701 = c[3]; 
double n3_55702 = Jmax(2.0, Jround((({ double t122382 = ({ Value t122380 = element(b_55700, 0.0); (num(t122380) - num(element(a2_55699, 0.0))); }); Jhypot(t122382, ({ Value t122381 = element(b_55700, 1.0); (num(t122381) - num(element(a2_55699, 1.0))); })); }) / 0.045)));
{ double i_55703 = 0.0;
for (; (i_55703 < n3_55702); (i_55703 = (i_55703 + 1.0))) {
{
double u_55704 = ((i_55703 + 0.5) / n3_55702); Value X_55705 = ({ const Value t122384[] = {element(a2_55699, 0.0), element(b_55700, 0.0), Value(u_55704)}; call(G.mix5_1329, undefined, t122384, uint32_t(3)); }); Value Y_55706 = ({ const Value t122385[] = {element(a2_55699, 1.0), element(b_55700, 1.0), Value(u_55704)}; call(G.mix5_1329, undefined, t122385, uint32_t(3)); });
(void)({ const Value t122386 = p_55698; ({ const Value t122387[] = {X_55705, Y_55706, Value(0.016), Value(0.0), (truthy(double(i32(i_55703) & i32(1.0))) ? TX(1618) : TX(4052)), Value(0.007)}; invoke(t122386, NM(94), SITE(82757), t122387, uint32_t(6)); }); });
}
} }
return undefined;
}
// drainer 48832
Value w8858(const Call& c) { (void)c;     Value p_55870 = c[0]; Value t_55871 = c[1]; 
(void)({ const Value t122984 = p_55870; ({ const Value t122985[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t122984, NM(289), SITE(83087), t122985, uint32_t(3)); }); });
for (Walk t122986(listed({Value((-1.0)), Value(1.0)})); t122986.next();) { Value d_55872 = t122986.now();
(void)({ const Value t122987 = p_55870; ({ const Value t122988[] = {Value((num(d_55872) * 0.24)), Value(0.04), Value(0.04), TX(204)}; invoke(t122987, NM(94), SITE(83088), t122988, uint32_t(4)); }); });
}
(void)({ const Value t122989 = p_55870; ({ const Value t122990[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t122991 = p_55870; ({ const Value t122992[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(6650)}), listed({Value(0.4), TX(6527)}), listed({Value(1.0), TX(6651)})}; invoke(t122991, NM(201), SITE(83089), t122992, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t122989, NM(108), SITE(83090), t122990, uint32_t(7)); }); });
(void)({ const Value t122993 = p_55870; ({ const Value t122994[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4052)}; invoke(t122993, NM(108), SITE(83091), t122994, uint32_t(5)); }); });
(void)({ const Value t122995 = p_55870; ({ const Value t122996[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1618)}; invoke(t122995, NM(584), SITE(83092), t122996, uint32_t(2)); }); });
return undefined;
}
// pen3 49074
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value x_55951 = c[0]; Value k_55952 = c[1]; 
return ({ const Value t123146[] = {x_55951, k_55952}; construct(G.Pen2_1335, t123146, uint32_t(2)); });
}
// paint 49812
Value w8939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56138 = c[0]; Value kind3_56139 = c[1]; Value s2_56140 = c[2]; 
const Value t123569 = K_56138; needObject(t123569); Value L2_56141 = get(t123569, NM(154), SITE(83463)); Value mixc14_56142 = get(t123569, NM(199), SITE(83464)); Value ground4_56143 = get(t123569, NM(342), SITE(83465)); Value WHITE30_56144 = get(t123569, NM(1004), SITE(83466)); Value BLACK22_56145 = get(t123569, NM(1005), SITE(83467));
(void)({ s2_56140; undefined; });
return (equal(kind3_56139, TX(1726)) ? ({ const Value t123570[] = {get(L2_56141, NM(63), SITE(83468)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L2_56141, NM(231), SITE(83469))))))}; call(mixc14_56142, undefined, t123570, uint32_t(3)); }) : (equal(kind3_56139, TX(1559)) ? ({ const Value t123571[] = {ground4_56143, WHITE30_56144, Value(0.12)}; call(mixc14_56142, undefined, t123571, uint32_t(3)); }) : (equal(kind3_56139, TX(1727)) ? ({ const Value t123572[] = {ground4_56143, BLACK22_56145, Value(0.45)}; call(mixc14_56142, undefined, t123572, uint32_t(3)); }) : (equal(kind3_56139, TX(659)) ? ({ const Value t123573[] = {({ const Value t123574 = L2_56141; ({ const Value t123575[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t123574, NM(237), SITE(83470), t123575, uint32_t(1)); }); }), ({ const Value t123576[] = {get(L2_56141, NM(246), SITE(83471)), ground4_56143, Value(0.5)}; call(mixc14_56142, undefined, t123576, uint32_t(3)); }), Value(0.25)}; call(mixc14_56142, undefined, t123573, uint32_t(3)); }) : ({ const Value t123577[] = {ground4_56143, ({ const Value t123578[] = {get(L2_56141, NM(246), SITE(83472)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L2_56141, NM(231), SITE(83473)))))}; call(mixc14_56142, undefined, t123578, uint32_t(3)); }), Value((equal(kind3_56139, TX(1728)) ? 0.5 : 0.46))}; call(mixc14_56142, undefined, t123577, uint32_t(3)); })))));
}
// lin1 50448
Value w8958(const Call& c) { (void)c;     Value v_56259 = c[0]; 
return Value((less((v_56259 = Value((num(v_56259) / 255.0))), Value(0.04045), 2) ? (num(v_56259) / 12.92) : Jpow((num(add(v_56259, Value(0.055))) / 1.055), 2.4)));
}
// at14 56006
double f9077(double u_56857, double w_56852, Value n3_56851) { Globals& G = *now_; 
return (((w_56852 * Jmin(1.0, (0.5 + (u_56857 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_56857 - 0.22) / 0.78), 2.0) * double((u_56857 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t124960[] = {n3_56851, Value(double(i32((u_56857 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t124960, uint32_t(3)); })) - 0.5))));
}
// lift6 56579
double f9120(Value x_57253, Value a2_57245, double flat9_57248, Value w_57246, Value h4_57247, Value i_57238) { Globals& G = *now_; 
double d_57254 = ({ double t126070 = Jmax(0.0, (std::fabs((num(x_57253) - num(a2_57245))) - flat9_57248)); (t126070 / (num(w_57246) - flat9_57248)); }); double n3_57255 = Jmin(1.0, (d_57254 * 6.0));
return ({ double t126072 = ((num(h4_57247) * (0.98 - (0.98 * Jpow(d_57254, 1.15)))) - 8.0); (t126072 + ((n3_57255 * (1.0 - d_57254)) * ((9.0 * num(({ const Value t126071[] = {get(i_57238, NM(86), SITE(84954)), add(a2_57245, Value(200.0)), Value((num(x_57253) / 13.0))}; call(G.noise_30, undefined, t126071, uint32_t(3)); }))) - 4.0))); });
}
// function 56762
Value w9132(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57346 = c.fn->held_()[0]; const Value K_57345 = c.fn->held_()[1];  Value q2_57355 = c[0]; 
return Value(Jmax(4.0, ({ Value t126374 = element(q2_57355, 1.0); (num(t126374) - ({ double t126373 = ({ double t126372 = (14.0 + (56.0 * num(({ const Value t126371[] = {get(i_57346, NM(86), SITE(85179)), Value(Jround(num(element(q2_57355, 0.0)))), Value(9.0)}; call(G.hash_29, undefined, t126371, uint32_t(3)); })))); (t126372 * num(get(K_57345, NM(307), SITE(85180)))); }); (t126373 * ((std::fabs(num(element(q2_57355, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// X 56879
Value f9157(Value z_57455, Value i_57451, double dir_57452) { 
return ({ Value t126532 = get(i_57451, NM(64), SITE(85302)); add(t126532, Value(((dir_57452 * (num(z_57455) - 50.0)) * 0.22))); });
}
Value w9157(const Call& c) { (void)c; const Value i_57451 = c.fn->held_()[0]; const double dir_57452 = num(c.fn->held_()[1]); return Value(f9157(c[0], i_57451, dir_57452)); }
// vintage 58001
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_57994 = c[0]; Value q2_57995 = c[1]; Value T4_57996 = c[2]; 
Value P14_57997 = f92(K_57994, T4_57996, undefined);
(void)({ const Value t127711 = P14_57997; ({ const Value t127712[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t127711, NM(213), SITE(86033), t127712, uint32_t(3)); }); });
double u_57998 = ((std::sin(num(({ double t127713 = (num(get(K_57994, NM(105), SITE(86034))) * 0.12); add(Value(t127713), get(q2_57995, NM(92), SITE(86035))); }))) + 1.0) / 2.0); double a2_57999 = ((-9.0) + (5.6 * u_57998)); double b_58000 = ((u_57998 < 0.53) ? (0.3 + ((2.9 * u_57998) / 0.53)) : (3.2 + ((1.2 * (u_57998 - 0.53)) / 0.47)));
(void)({ const Value t127714 = P14_57997; ({ const Value t127715[] = {Value((a2_57999 - 0.7)), Value((b_58000 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t127714, NM(212), SITE(86036), t127715, uint32_t(5)); }); });
(void)({ const Value t127716 = P14_57997; ({ const Value t127717[] = {Value((a2_57999 - 0.6)), Value((b_58000 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t127716, NM(212), SITE(86037), t127717, uint32_t(6)); }); });
(void)({ const Value t127718 = P14_57997; ({ const Value t127719[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t127718, NM(212), SITE(86038), t127719, uint32_t(5)); }); });
for (Walk t127720(listed({Value(0.7), Value(2.5)})); t127720.next();) { Value e_58001 = t127720.now();
(void)({ const Value t127721 = P14_57997; ({ const Value t127722[] = {e_58001, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t127721, NM(215), SITE(86039), t127722, uint32_t(4)); }); });
}
{ double e_58002 = 0.0;
for (; (e_58002 < 3.0); (e_58002 = (e_58002 + 1.0))) {
{
(void)({ const Value t127724 = P14_57997; ({ const Value t127725[] = {Value((0.1 + (e_58002 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t127724, NM(223), SITE(86040), t127725, uint32_t(5)); }); });
(void)({ const Value t127726 = P14_57997; ({ const Value t127727[] = {Value((0.57 + (e_58002 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_58002) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t127726, NM(216), SITE(86041), t127727, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t127728[] = {K_57994}; call(G.out4_1694, undefined, t127728, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t127729[] = {K_57994, q2_57995, Value(4.0), made(SHAPE(1505), {TX(615), Value((-1.0)), TX(62), TX(6881)})}; call(G.one3_1697, undefined, t127729, uint32_t(4)); });
(void)({ const Value t127730[] = {K_57994, q2_57995, Value(5.4), made(SHAPE(1506), {Value((-1.0)), TX(62), TX(6882), Value(2.0), TX(6138)}), Value(1.0)}; call(G.one3_1697, undefined, t127730, uint32_t(5)); });
(void)({ const Value t127731[] = {K_57994, q2_57995, Value((-1.4)), made(SHAPE(3), {TX(949), Value(1.0)}), Value(2.0)}; call(G.one3_1697, undefined, t127731, uint32_t(5)); });
return undefined;
}
// function 58507
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value e_58213 = c[0]; 
return ({ const Value t128191 = ({ const Value t128190[] = {e_58213}; call(G.day3_1707, undefined, t128190, uint32_t(1)); }); !truthy(t128191) ? t128191 : Value(less(get(get(e_58213, NM(102), SITE(86324)), NM(344), SITE(86325)), Value(1700.0), 1)); });
}
// pane2 58755
Value w9356(const Call& c) { Globals& G = *now_; (void)c;     Value K_58279 = c[0]; Value h4_58280 = c[1]; 
return ({ const Value t128391 = K_58279; ({ const Value t128392[] = {({ const Value t128393 = K_58279; ({ const Value t128394[] = {({ const Value t128395 = K_58279; ({ const Value t128396[] = {({ const Value t128397 = get(K_58279, NM(154), SITE(86447)); ({ const Value t128398[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t128397, NM(237), SITE(86448), t128398, uint32_t(1)); }); }), get(get(K_58279, NM(154), SITE(86449)), NM(63), SITE(86450)), Value(0.3)}; invoke(t128395, NM(199), SITE(86451), t128396, uint32_t(3)); }); }), G.WARM8_1724, Value((0.92 * num(({ const Value t128399 = get(K_58279, NM(154), SITE(86452)); ({ const Value t128400[] = {h4_58280, Value(Jmod((num(h4_58280) * 7.31), 1.0))}; invoke(t128399, NM(239), SITE(86453), t128400, uint32_t(2)); }); }))))}; invoke(t128393, NM(199), SITE(86454), t128394, uint32_t(3)); }); })}; invoke(t128391, NM(198), SITE(86455), t128392, uint32_t(1)); }); });
}
// ocotillo 58871
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58384 = c[0]; 
Value m3_58385 = Value(array()); double n3_58386 = 7.0;
{ double i_58387 = 0.0;
for (; (i_58387 < n3_58386); (i_58387 = (i_58387 + 1.0))) {
{
double a2_58388 = ({ double t128553 = ((i_58387 - ((n3_58386 - 1.0) / 2.0)) * 0.19); (t128553 + (0.08 * (num(({ const Value t128552[] = {s2_58384, Value(i_58387)}; call(G.hash_29, undefined, t128552, uint32_t(2)); })) - 0.5))); }); double L2_58389 = (0.74 + (0.26 * num(({ const Value t128554[] = {s2_58384, Value(i_58387), Value(2.0)}; call(G.hash_29, undefined, t128554, uint32_t(3)); })))); double x_58390 = (std::sin(a2_58388) * L2_58389); double y_58391 = (std::cos(a2_58388) * L2_58389);
(void)({ const Value t128555 = m3_58385; ({ const Value t128556[] = {({ const Value t128557[] = {Value(0.0), Value(0.0), Value((x_58390 * 0.5)), Value((y_58391 * 0.56)), Value(0.008)}; call(G.stick_1738, undefined, t128557, uint32_t(5)); }), ({ const Value t128558[] = {Value((x_58390 * 0.5)), Value((y_58391 * 0.56)), Value(x_58390), Value(y_58391), Value(0.008), Value(0.011)}; call(G.stick_1738, undefined, t128558, uint32_t(6)); })}; invoke(t128555, NM(5), SITE(86545), t128556, uint32_t(2)); }); });
}
} }
return ({ const Value t128559[] = {m3_58385}; call(G.many_1736, undefined, t128559, uint32_t(1)); });
}
// pinyon 58955
Value w9393(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128656[] = {Value(6.0), G.pinyon_1748}; call(G.set3_1735, undefined, t128656, uint32_t(2)); });
}
// arch 59818
Value w9431(const Call& c) { Globals& G = *now_; (void)c;     Value K_58738 = c[0]; Value i_58739 = c[1]; Value T4_58740 = c[2]; 
const Value t129709 = T4_58740; needObject(t129709); Value r_58741 = get(t129709, NM(108), SITE(87185)); const Value t129710 = K_58738; needObject(t129710); Value c2_58742 = get(t129710, NM(110), SITE(87186)); Value L2_58743 = get(t129710, NM(154), SITE(87187)); double m3_58744 = (num(get(T4_58740, NM(200), SITE(87188))) * 1.5); Value P14_58745 = ({ const Value t129711[] = {K_58738, get(T4_58740, NM(90), SITE(87189)), add(get(T4_58740, NM(33), SITE(87190)), Value(2.0)), Value(m3_58744), get(T4_58740, NM(204), SITE(87191)), ({ const Value t129712[] = {K_58738}; call(G.sunSide_1756, undefined, t129712, uint32_t(1)); })}; call(G.pen4_1730, undefined, t129711, uint32_t(6)); }); Value g_58746 = ({ const Value t129713[] = {K_58738}; call(G.dusk_1757, undefined, t129713, uint32_t(1)); });
(void)({ const double t129714 = 0.9; set(c2_58742, NM(144), Value(t129714), SITE(87192)); t129714; });
(void)({ const Value t129715 = c2_58742; invoke(t129715, NM(141), SITE(87193), nullptr, uint32_t(0)); });
Value l_58748 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_58749 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t129716 = l_58748; ({ const Value t129717[] = {Value(function(w9433, "", 2, {c2_58742, P14_58745}, 2))}; invoke(t129716, NM(12), SITE(87194), t129717, uint32_t(1)); }); });
(void)({ const Value t129718 = c2_58742; invoke(t129718, NM(146), SITE(87195), nullptr, uint32_t(0)); });
(void)({ const Value t129719 = q2_58749; ({ const Value t129720[] = {Value(function(w9434, "", 2, {c2_58742, P14_58745}, 2))}; invoke(t129719, NM(12), SITE(87196), t129720, uint32_t(1)); }); });
(void)({ const Value t129721 = c2_58742; invoke(t129721, NM(146), SITE(87197), nullptr, uint32_t(0)); });
(void)({ const Value t129722 = f9432(listed({Value(188.0), Value(104.0), Value(70.0)}), K_58738, i_58739, L2_58743, g_58746); set(c2_58742, NM(49), t129722, SITE(87198)); t129722; });
(void)({ const Value t129723 = c2_58742; ({ const Value t129724[] = {TX(201)}; invoke(t129723, NM(143), SITE(87199), t129724, uint32_t(1)); }); });
(void)({ const Value t129725 = get(T4_58740, NM(204), SITE(87200)); set(c2_58742, NM(140), t129725, SITE(87201)); t129725; });
(void)({ const Value t129726 = c2_58742; invoke(t129726, NM(145), SITE(87202), nullptr, uint32_t(0)); });
(void)({ const Value t129727 = P14_58745; ({ const Value t129728[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t129729 = K_58738; ({ const Value t129730[] = {({ const Value t129731 = get(K_58738, NM(154), SITE(87203)); ({ const Value t129732[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t129731, NM(237), SITE(87204), t129732, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L2_58743, NM(230), SITE(87205)))))))}; invoke(t129729, NM(198), SITE(87206), t129730, uint32_t(2)); }); }), Value(false)}; invoke(t129727, NM(211), SITE(87207), t129728, uint32_t(3)); }); });
(void)({ const Value t129733 = P14_58745; ({ const Value t129734[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t129735 = K_58738; ({ const Value t129736[] = {({ const Value t129737 = get(K_58738, NM(154), SITE(87208)); ({ const Value t129738[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t129737, NM(237), SITE(87209), t129738, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L2_58743, NM(230), SITE(87210)))))))}; invoke(t129735, NM(198), SITE(87211), t129736, uint32_t(2)); }); }), Value(false)}; invoke(t129733, NM(211), SITE(87212), t129734, uint32_t(3)); }); });
(void)({ const Value t129739 = P14_58745; ({ const Value t129740[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t129741 = K_58738; ({ const Value t129742[] = {({ const Value t129743 = get(K_58738, NM(154), SITE(87213)); ({ const Value t129744[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t129743, NM(237), SITE(87214), t129744, uint32_t(1)); }); }), Value(0.6)}; invoke(t129741, NM(198), SITE(87215), t129742, uint32_t(2)); }); }), Value(0.8)}; invoke(t129739, NM(213), SITE(87216), t129740, uint32_t(3)); }); });
(void)({ r_58741; undefined; });
return undefined;
}
// howl 60037
Value w9466(const Call& c) { (void)c;     Value K_58916 = c[0]; Value q2_58917 = c[1]; Value T4_58918 = c[2]; 
{ double j_58919 = 0.0;
for (; ({ double t130257 = j_58919; (t130257 < (1.0 + double(i32((num(({ const Value t130255 = T4_58918; ({ const Value t130256[] = {Value(1.0)}; invoke(t130255, NM(108), SITE(87593), t130256, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_58919 = (j_58919 + 1.0))) {
{
Value X_58920 = ({ Value t130258 = get(q2_58917, NM(64), SITE(87594)); add(t130258, Value((j_58919 * 5.0))); });
(void)({ const Value t130259 = K_58916; ({ const Value t130260[] = {TX(6992), X_58920, get(q2_58917, NM(88), SITE(87595)), made(SHAPE(1529), {Value((truthy(double(i32(j_58919) & i32(1.0))) ? (-1.0) : 1.0)), TX(6993)})}; invoke(t130259, NM(926), SITE(87596), t130260, uint32_t(4)); }); });
}
} }
return undefined;
}
// locals 60104
Value w9477(const Call& c) { Globals& G = *now_; (void)c;     Value K_58972 = c[0]; Value q2_58973 = c[1]; Value T4_58974 = c[2]; 
bool talk3_58975 = less(({ const Value t130393 = T4_58974; ({ const Value t130394[] = {Value(1.0)}; invoke(t130393, NM(108), SITE(87704), t130394, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_58975) {
{
{ double j_58976 = 0.0;
for (; ({ double t130398 = j_58976; (t130398 < (2.0 + double(i32((num(({ const Value t130396 = T4_58974; ({ const Value t130397[] = {Value(2.0)}; invoke(t130396, NM(108), SITE(87705), t130397, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_58976 = (j_58976 + 1.0))) {
(void)({ const Value t130399 = K_58972; ({ const Value t130400[] = {({ Value t130401 = get(q2_58973, NM(64), SITE(87706)); add(t130401, Value((j_58976 * 1.3))); }), get(q2_58973, NM(88), SITE(87707)), ({ Obj* t130402 = object(6); copyInto(t130402, ({ const Value t130403 = K_58972; ({ const Value t130404[] = {({ Value t130405 = get(q2_58973, NM(92), SITE(87708)); add(t130405, Value((j_58976 * 5.0))); })}; invoke(t130403, NM(330), SITE(87709), t130404, uint32_t(1)); }); })); t130402->put(NM(125), Value((less(({ const Value t130406 = T4_58974; ({ const Value t130407[] = {Value((10.0 + j_58976))}; invoke(t130406, NM(108), SITE(87710), t130407, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t130402->put(NM(126), ({ Value t130409 = G.HATS2_1768; element(t130409, Jmod(num(({ Value t130408 = get(q2_58973, NM(92), SITE(87711)); add(t130408, Value(j_58976)); })), 4.0)); })); t130402->put(NM(95), (((j_58976 == 1.0) && (std::sin((num(get(K_58972, NM(105), SITE(87712))) * 0.7)) > 0.7)) ? TX(949) : TX(51))); t130402->put(NM(10), ((j_58976 == 0.0) ? TX(613) : ({ 0.0; undefined; }))); t130402->put(NM(96), Value((truthy(j_58976) ? (-1.0) : 1.0))); Value{t130402}; })}; invoke(t130399, NM(107), SITE(87713), t130400, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t130410 = K_58972; ({ const Value t130411[] = {q2_58973, Value(26.0), Value(1.1), ({ const Value t130412[] = {K_58972, Value(Jmod(num(get(q2_58973, NM(92), SITE(87714))), 73.0))}; call(G.cowboy_1769, undefined, t130412, uint32_t(2)); }), (less(({ const Value t130413 = T4_58974; ({ const Value t130414[] = {Value(3.0)}; invoke(t130413, NM(108), SITE(87715), t130414, uint32_t(1)); }); }), Value(0.5), 0) ? TX(502) : null), (less(({ const Value t130418 = T4_58974; ({ const Value t130419[] = {Value(4.0)}; invoke(t130418, NM(108), SITE(87718), t130419, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t130415 = object(1); copyInto(t130415, ({ const Value t130416 = K_58972; ({ const Value t130417[] = {add(get(q2_58973, NM(92), SITE(87716)), Value(3.0))}; invoke(t130416, NM(330), SITE(87717), t130417, uint32_t(1)); }); })); Value{t130415}; }) : null)}; invoke(t130410, NM(1456), SITE(87719), t130411, uint32_t(6)); }); });
}
return undefined;
}
// function 60543
Value w9520(const Call& c) { Globals& G = *now_; (void)c;   const Value near__59199 = c.fn->held_()[0]; const Value far__59200 = c.fn->held_()[1]; const Value w_59201 = c.fn->held_()[2];  Value X_59202 = c[0]; Value z_59203 = c[1]; Value base9_59204 = c[2]; Value k_59205 = c[3]; Value sd_59206 = c[4]; 
Value top2_59207 = (less(z_59203, Value(9000.0), 0) ? near__59199 : (less(z_59203, Value(20000.0), 0) ? far__59200 : Value((num(far__59200) * 1.6)))); double u_59208 = ({ double t131034 = (num(w_59201) * 0.34); (t131034 + (num(z_59203) * 0.06)); }); double a2_59209 = (1.0 - std::fabs(num(({ const Value t131035[] = {sd_59206, add(k_59205, Value(100.0)), Value((num(X_59202) / u_59208))}; call(G.noise_30, undefined, t131035, uint32_t(3)); })))); double b_59210 = (1.0 - std::fabs(num(({ const Value t131036[] = {sd_59206, add(k_59205, Value(120.0)), Value((num(X_59202) / (u_59208 * 0.36)))}; call(G.noise_30, undefined, t131036, uint32_t(3)); })))); double d_59211 = (1.0 - std::fabs(num(({ const Value t131037[] = {sd_59206, add(k_59205, Value(140.0)), Value((num(X_59202) / (u_59208 * 0.13)))}; call(G.noise_30, undefined, t131037, uint32_t(3)); })))); Value on13_59212 = ({ const Value t131038[] = {({ const Value t131039[] = {sd_59206, add(k_59205, Value(160.0)), Value((num(X_59202) / (num(w_59201) * 1.4)))}; call(G.noise_30, undefined, t131039, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t131038, uint32_t(3)); });
return add(base9_59204, Value(((num(top2_59207) * num(on13_59212)) * (((0.16 + (0.58 * Jpow(a2_59209, 3.0))) + (((0.3 * b_59210) * b_59210) * a2_59209)) + ((0.13 * d_59211) * b_59210)))));
}
// function 61168
Value w9572(const Call& c) { Globals& G = *now_; (void)c;   const Value p_59423 = c.fn->held_()[0]; const Value T4_59422 = c.fn->held_()[1];  Value K2_59428 = c[0]; 
return ({ const Value t131329 = global(NM(2), SITE(88241)); ({ const Value t131330[] = {f92(K2_59428, made(SHAPE(31), {get(p_59423, NM(0), SITE(88242)), get(p_59423, NM(33), SITE(88243)), get(T4_59422, NM(200), SITE(88244)), ({ const Value t131331[] = {K2_59428, get(T4_59422, NM(88), SITE(88245))}; call(G.near23_1663, undefined, t131331, uint32_t(2)); }), get(T4_59422, NM(205), SITE(88246)), get(T4_59422, NM(108), SITE(88247))}), undefined), made(SHAPE(414), {K2_59428})}; invoke(t131329, NM(406), SITE(88248), t131330, uint32_t(2)); }); });
}
// species 61602
Value w9603(const Call& c) { (void)c;     Value r_59497 = c[0]; 
return (less(r_59497, Value(0.7), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_59497, Value(0.84), 0) ? listed({TX(7239), Value(2.4), Value(4.4)}) : listed({TX(97), Value(0.6), Value(2.6)})));
}
// function 62445
Value w9657(const Call& c) { (void)c;   const Value R3_59699 = c.fn->held_()[0];  Value p_59705 = c[0]; 
return ({ Arr* t131747 = array(1); spread(t131747, p_59705); const Value t131747r = call(R3_59699, undefined, t131747->a, uint32_t(t131747->n)); keep(t131747); t131747r; });
}
// function 62931
Value w9699(const Call& c) { (void)c;   const Value K_60007 = c.fn->held_()[0]; const Value i_60008 = c.fn->held_()[1];  Value X_60014 = c[0]; 
return ({ const Value t132623 = get(K_60007, NM(63), SITE(89016)); ({ const Value t132624[] = {X_60014, Value((num(get(i_60008, NM(88), SITE(89017))) - 1.0))}; invoke(t132623, NM(6), SITE(89018), t132624, uint32_t(2)); }); });
}
// function 63715
Value w9772(const Call& c) { (void)c;     Value a2_60477 = c[0]; 
return listed({listed({a2_60477, Value(0.0)}), listed({a2_60477, Value(11.0)})});
}
// fire 63920
Value w9805(const Call& c) { (void)c;     Value K_60646 = c[0]; Value P14_60647 = c[1]; Value a2_60648 = c[2]; Value b_60649 = c[3]; Value t134365 = c[4]; if (t134365.undef()) t134365 = Value(1.0); Value k_60650 = t134365; 
(void)({ const Value t134366 = P14_60647; ({ const Value t134367[] = {listed({listed({listed({Value((num(a2_60648) - (0.5 * num(k_60650)))), b_60649}), listed({add(a2_60648, Value((0.5 * num(k_60650)))), add(b_60649, Value((0.2 * num(k_60650))))})}), listed({listed({add(a2_60648, Value((0.5 * num(k_60650)))), b_60649}), listed({Value((num(a2_60648) - (0.5 * num(k_60650)))), add(b_60649, Value((0.2 * num(k_60650))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t134366, NM(213), SITE(90100), t134367, uint32_t(3)); }); });
if (less(get(get(K_60646, NM(102), SITE(90101)), NM(83), SITE(90102)), Value(0.4), 1)) {
return undefined;
}
double f3_60651 = (num(get(K_60646, NM(105), SITE(90103))) * 7.0);
(void)({ const Value t134368 = P14_60647; ({ const Value t134369[] = {a2_60648, add(b_60649, Value(0.5)), Value((4.5 * num(k_60650))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_60646, NM(154), SITE(90104)), NM(189), SITE(90105)))))) * (1.0 + (0.1 * std::sin(f3_60651)))))}; invoke(t134368, NM(227), SITE(90106), t134369, uint32_t(5)); }); });
(void)({ const Value t134370 = P14_60647; ({ const Value t134371[] = {listed({listed({Value((num(a2_60648) - (0.36 * num(k_60650)))), add(b_60649, Value(0.1))}), listed({Value((num(a2_60648) - (0.18 * num(k_60650)))), add(b_60649, Value(((0.7 + (0.1 * std::sin(f3_60651))) * num(k_60650))))}), listed({a2_60648, add(b_60649, Value(((0.45 + (0.1 * std::sin((f3_60651 * 1.3)))) * num(k_60650))))}), listed({add(a2_60648, Value((0.12 * num(k_60650)))), add(b_60649, Value(((0.95 + (0.14 * std::sin((f3_60651 * 0.8)))) * num(k_60650))))}), listed({add(a2_60648, Value((0.36 * num(k_60650)))), add(b_60649, Value(0.1))})}), ({ const Value t134372 = K_60646; ({ const Value t134373[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t134372, NM(198), SITE(90107), t134373, uint32_t(2)); }); }), Value(false)}; invoke(t134370, NM(211), SITE(90108), t134371, uint32_t(3)); }); });
(void)({ const Value t134374 = P14_60647; ({ const Value t134375[] = {a2_60648, add(b_60649, Value((1.1 * num(k_60650)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t134374, NM(228), SITE(90109), t134375, uint32_t(7)); }); });
return undefined;
}
// boardwalk 64839
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K_61196 = c[0]; Value q2_61197 = c[1]; Value T4_61198 = c[2]; 
Value P14_61199 = f92(K_61196, T4_61198, undefined); Value l_61200 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t135730 = P14_61199; ({ const Value t135731[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t135730, NM(212), SITE(90944), t135731, uint32_t(5)); }); });
{ double a2_61201 = (-9.0);
for (; (a2_61201 <= 9.0); (void)(a2_61201 = (a2_61201 + 2.25))) {
(void)({ const Value t135733 = l_61200; ({ const Value t135734[] = {listed({listed({Value(a2_61201), Value(0.0)}), listed({Value(a2_61201), Value(1.15)})})}; invoke(t135733, NM(5), SITE(90945), t135734, uint32_t(1)); }); });
} }
(void)({ const Value t135735 = P14_61199; ({ const Value t135736[] = {l_61200, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t135735, NM(213), SITE(90946), t135736, uint32_t(3)); }); });
if ((less(get(get(K_61196, NM(102), SITE(90947)), NM(83), SITE(90948)), Value(0.3), 0) && less(get(get(K_61196, NM(154), SITE(90949)), NM(328), SITE(90950)), Value((-4.0)), 1))) {
(void)({ const Value t135737 = K_61196; ({ const Value t135738[] = {({ Obj* t135739 = object(1); copyInto(t135739, q2_61197); Value{t135739}; }), Value(7.0), Value(0.8), ({ const Value t135740 = K_61196; ({ const Value t135741[] = {get(q2_61197, NM(92), SITE(90951))}; invoke(t135740, NM(330), SITE(90952), t135741, uint32_t(1)); }); }), Value(0.0), ({ const Value t135742 = K_61196; ({ const Value t135743[] = {add(get(q2_61197, NM(92), SITE(90953)), Value(2.0))}; invoke(t135742, NM(330), SITE(90954), t135743, uint32_t(1)); }); })}; invoke(t135737, NM(1456), SITE(90955), t135738, uint32_t(6)); }); });
}
(void)({ const Value t135744[] = {P14_61199, TX(7389), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135744, uint32_t(7)); });
return undefined;
}
// farmstand 64881
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K_61237 = c[0]; Value q2_61238 = c[1]; Value T4_61239 = c[2]; 
Value P14_61240 = f92(K_61237, T4_61239, undefined);
(void)({ const Value t135820 = P14_61240; ({ const Value t135821[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t135820, NM(213), SITE(91002), t135821, uint32_t(3)); }); });
(void)({ const Value t135822 = P14_61240; ({ const Value t135823[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t135822, NM(211), SITE(91003), t135823, uint32_t(2)); }); });
(void)({ const Value t135824[] = {P14_61240, Value((-2.2)), Value(4.4)}; call(G.table5_1913, undefined, t135824, uint32_t(3)); });
{ double e_61241 = 0.0;
for (; (e_61241 < 6.0); (e_61241 = (e_61241 + 1.0))) {
(void)({ const Value t135826 = P14_61240; ({ const Value t135827[] = {Value(((-1.9) + (e_61241 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t135826, NM(216), SITE(91004), t135827, uint32_t(6)); }); });
} }
{ double e_61242 = 0.0;
for (; (e_61242 < 6.0); (e_61242 = (e_61242 + 1.0))) {
(void)({ const Value t135829 = P14_61240; ({ const Value t135830[] = {Value((0.4 + (e_61242 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t135829, NM(212), SITE(91005), t135830, uint32_t(6)); }); });
} }
(void)({ const Value t135831 = P14_61240; ({ const Value t135832[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t135831, NM(216), SITE(91006), t135832, uint32_t(6)); }); });
(void)({ const Value t135833[] = {P14_61240, TX(7394), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135833, uint32_t(7)); });
if (truthy(({ const Value t135834[] = {K_61237}; call(G.out5_1902, undefined, t135834, uint32_t(1)); }))) {
{
(void)({ const Value t135835[] = {K_61237, q2_61238, Value((-3.2)), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(6154)})}; call(G.one4_1905, undefined, t135835, uint32_t(4)); });
(void)({ const Value t135836[] = {K_61237, q2_61238, Value(2.9), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t135836, uint32_t(5)); });
}
}
return undefined;
}
// word 65114
Value w9945(const Call& c) { Globals& G = *now_; (void)c;     Value K_61399 = c[0]; Value P14_61400 = c[1]; Value t_61401 = c[2]; Value a2_61402 = c[3]; Value b_61403 = c[4]; Value h4_61404 = c[5]; Value col_61405 = c[6]; Value t136214 = c[7]; if (t136214.undef()) t136214 = Value(1.0); Value on13_61406 = t136214; 
return ({ const Value t136215[] = {K_61399, P14_61400, t_61401, a2_61402, b_61403, h4_61404, col_61405, on13_61406}; call(G.neonText_1733, undefined, t136215, uint32_t(8)); });
}
// function 67172
Value w10161(const Call& c) { (void)c;   const Value T4_62451 = c.fn->held_()[0];  Value o_62457 = c[0]; 
return ({ const Value t138385 = T4_62451; ({ const Value t138386[] = {o_62457}; invoke(t138385, NM(143), SITE(92444), t138386, uint32_t(1)); }); });
}
// tailor 67325
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K_62567 = c[0]; Value q2_62568 = c[1]; Value T4_62569 = c[2]; 
Value P14_62570 = ({ const Value t138793[] = {K_62567, q2_62568, T4_62569}; call(G.straight2_1998, undefined, t138793, uint32_t(3)); });
(void)({ const Value t138794[] = {K_62567, P14_62570, Value(0.0), Value(3.4), Value(2.2), ({ const Value t138795 = T4_62569; ({ const Value t138796[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t138795, NM(143), SITE(92710), t138796, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138794, uint32_t(6)); });
(void)({ const Value t138797 = P14_62570; ({ const Value t138798[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_62569, NM(205), SITE(92711)), Value(0.9)}; invoke(t138797, NM(213), SITE(92712), t138798, uint32_t(3)); }); });
{ Box* e_62571 = box(Value(0.0));
for (bool t138799 = false;; t138799 = true) { if (t138799) { e_62571 = box(e_62571->v); (e_62571->v = Value((num(e_62571->v) + 1.0)));
 } if (!less(e_62571->v, Value(4.0), 0)) break;
{
double a2_62572 = ((-1.5) + (num(e_62571->v) * 0.8)); Value col_62573 = ({ const Value t138800 = T4_62569; ({ const Value t138801[] = {({ const Value t138802 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t138803[] = {Value(function(w10183, "", 1, {q2_62568, Value(reinterpret_cast<uint64_t>(e_62571), 0)}, 2))}; invoke(t138802, NM(41), SITE(92713), t138803, uint32_t(1)); }); })}; invoke(t138800, NM(143), SITE(92714), t138801, uint32_t(1)); }); });
(void)({ const Value t138804 = P14_62570; ({ const Value t138805[] = {listed({listed({Value(a2_62572), Value(1.84)}), listed({Value((a2_62572 - 0.12)), Value(1.6)}), listed({Value((a2_62572 + 0.02)), Value(1.55)}), listed({Value((a2_62572 - 0.08)), Value(0.95)}), listed({Value((a2_62572 + 0.5)), Value(0.95)}), listed({Value((a2_62572 + 0.4)), Value(1.55)}), listed({Value((a2_62572 + 0.54)), Value(1.6)}), listed({Value((a2_62572 + 0.42)), Value(1.84)})}), col_62573}; invoke(t138804, NM(211), SITE(92715), t138805, uint32_t(2)); }); });
}
} }
(void)({ const Value t138806[] = {K_62567, P14_62570, T4_62569, Value(0.5), Value(1.2), ({ const Value t138807 = T4_62569; ({ const Value t138808[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t138807, NM(143), SITE(92716), t138808, uint32_t(1)); }); })}; call(G.table6_2007, undefined, t138806, uint32_t(6)); });
(void)({ const Value t138809 = P14_62570; ({ const Value t138810[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t138811 = T4_62569; ({ const Value t138812[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t138811, NM(143), SITE(92717), t138812, uint32_t(1)); }); })}; invoke(t138809, NM(211), SITE(92718), t138810, uint32_t(2)); }); });
(void)({ const Value t138813 = P14_62570; ({ const Value t138814[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t138815 = T4_62569; ({ const Value t138816[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t138815, NM(143), SITE(92719), t138816, uint32_t(1)); }); }), Value(true)}; invoke(t138813, NM(215), SITE(92720), t138814, uint32_t(5)); }); });
(void)({ const Value t138817 = K_62567; ({ const Value t138818[] = {Value((num(get(q2_62568, NM(64), SITE(92721))) - 0.5)), get(q2_62568, NM(88), SITE(92722)), ({ Obj* t138819 = object(3); copyInto(t138819, ({ const Value t138820 = K_62567; ({ const Value t138821[] = {get(q2_62568, NM(92), SITE(92723))}; invoke(t138820, NM(330), SITE(92724), t138821, uint32_t(1)); }); })); t138819->put(NM(95), TX(856)); t138819->put(NM(517), TX(1034)); Value{t138819}; })}; invoke(t138817, NM(107), SITE(92725), t138818, uint32_t(3)); }); });
return undefined;
}
// function 67588
Value w10211(const Call& c) { (void)c;     Value a2_62742 = c[0]; Value b_62743 = c[1]; 
return Value(({ Value t139252 = element(b_62743, 1.0); (num(t139252) - num(element(a2_62742, 1.0))); }));
}
// kinds 69295
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value R3_63513 = c[0]; 
return ({ Value t141732 = G.SETS2_2059; element(t141732, get(R3_63513, NM(1529), SITE(94630))); });
}
// text 69495
Value w10410(const Call& c) { (void)c;   const Value m3_63564 = c.fn->held_()[0]; const Value K_63561 = c.fn->held_()[1]; const Value c2_63567 = c.fn->held_()[2]; const Value X_63568 = c.fn->held_()[3]; const Value Y_63569 = c.fn->held_()[4]; const Value x_63562 = c.fn->held_()[5]; const Value dir_63566 = c.fn->held_()[6]; const Value y_63563 = c.fn->held_()[7];  Value t_63598 = c[0]; Value a2_63599 = c[1]; Value b_63600 = c[2]; Value h4_63601 = c[3]; Value col_63602 = c[4]; Value t141930 = c[5]; if (t141930.undef()) t141930 = TX(34); Value al_63603 = t141930; Value t141931 = c[6]; if (t141931.undef()) t141931 = Value(700.0); Value w_63604 = t141931; 
if (((num(h4_63601) * num(m3_63564)) < 3.4)) {
return undefined;
}
(void)({ const Value t141934 = ({ const Value t141932 = K_63561; ({ const Value t141933[] = {Value((num(h4_63601) * num(m3_63564))), w_63604}; invoke(t141932, NM(255), SITE(94765), t141933, uint32_t(2)); }); }); set(c2_63567, NM(48), t141934, SITE(94766)); t141934; });
(void)({ const Value t141935 = al_63603; set(c2_63567, NM(52), t141935, SITE(94767)); t141935; });
(void)({ const Value t141936 = col_63602; set(c2_63567, NM(49), t141936, SITE(94768)); t141936; });
(void)({ const Value t141937 = c2_63567; ({ const Value t141938[] = {t_63598, f10403(a2_63599, x_63562, m3_63564, dir_63566), Value(f10404(b_63600, y_63563, m3_63564))}; invoke(t141937, NM(53), SITE(94769), t141938, uint32_t(3)); }); });
(void)({ const Value t141939 = TX(35); set(c2_63567, NM(52), t141939, SITE(94770)); t141939; });
return undefined;
}
// towering 69905
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63805 = c[0]; Value X_63806 = c[1]; Value share6_63807 = c[2]; 
return Value(({ Value t142305 = ({ const Value t142304[] = {sd_63805, Value(1910.0), Value((num(X_63806) / 5200.0))}; call(G.noise_30, undefined, t142304, uint32_t(3)); }); less(t142305, Value(((1.0 - (2.0 * num(share6_63807))) * 0.42)), 1); }));
}
// pupils 71298
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value K_64500 = c[0]; Value q2_64501 = c[1]; Value T4_64502 = c[2]; 
double dir_64503 = (less(({ const Value t144437 = T4_64502; ({ const Value t144438[] = {Value(3.0)}; invoke(t144437, NM(108), SITE(96328), t144438, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64504 = (Jmod(({ double t144441 = (num(get(K_64500, NM(105), SITE(96329))) * 2.6); (t144441 + (num(({ const Value t144439 = T4_64502; ({ const Value t144440[] = {Value(1.0)}; invoke(t144439, NM(108), SITE(96330), t144440, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_64505 = (3.0 + double(i32((num(({ const Value t144442 = T4_64502; ({ const Value t144443[] = {Value(2.0)}; invoke(t144442, NM(108), SITE(96331), t144443, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64506 = double(i32((num(({ const Value t144444 = T4_64502; ({ const Value t144445[] = {Value(5.0)}; invoke(t144444, NM(108), SITE(96332), t144445, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_64507 = 0.0;
for (; (j_64507 < n3_64505); (j_64507 = (j_64507 + 1.0))) {
{
Value X_64508 = ({ Value t144449 = ({ Value t144447 = add(get(q2_64501, NM(64), SITE(96333)), Value((dir_64503 * u_64504))); add(t144447, Value((j_64507 * 2.3))); }); add(t144449, Value((0.4 * std::sin(({ double t144448 = (num(get(K_64500, NM(105), SITE(96334))) * 0.4); (t144448 + j_64507); }))))); }); Value z_64509 = ({ Value t144450 = get(q2_64501, NM(88), SITE(96335)); add(t144450, Value((double(i32(j_64507) & i32(1.0)) * 0.5))); });
(void)({ const Value t144451 = K_64500; ({ const Value t144452[] = {made(SHAPE(1679), {TX(1953), X_64508, Value(dir_64503), Value(2.6), Value(1.8), ({ Value t144453 = G.BIKES_2131; element(t144453, Jmod((k_64506 + j_64507), 7.0)); }), TX(7289), Value(u_64504), Value(1.0), Value(1.0)}), z_64509, get(get(K_64500, NM(101), SITE(96336)), NM(344), SITE(96337))}; invoke(t144451, NM(1454), SITE(96338), t144452, uint32_t(3)); }); });
const Value t144455 = listOf(({ const Value t144454[] = {K_64500, X_64508, z_64509}; call(G.foot4_2120, undefined, t144454, uint32_t(3)); })); Value x_64510 = element(t144455, 0.0); Value y_64511 = element(t144455, 1.0); Value m3_64512 = element(t144455, 2.0); Value P14_64513 = ({ const Value t144456[] = {K_64500, x_64510, y_64511, m3_64512, get(T4_64502, NM(205), SITE(96339)), Value(dir_64503)}; call(G.pen5_2078, undefined, t144456, uint32_t(6)); }); double fl_64514 = (0.1 * std::sin(({ double t144457 = (num(get(K_64500, NM(105), SITE(96340))) * 7.0); (t144457 + j_64507); })));
if (less(m3_64512, Value(4.0), 1)) {
{
(void)({ const Value t144458 = P14_64513; ({ const Value t144459[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_64514))}), listed({Value((-0.86)), Value((0.5 + fl_64514))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t144460 = T4_64502; ({ const Value t144461[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t144460, NM(143), SITE(96341), t144461, uint32_t(1)); }); })}; invoke(t144458, NM(211), SITE(96342), t144459, uint32_t(2)); }); });
if ((Jmod(j_64507, 2.0) == 0.0)) {
(void)({ const Value t144462[] = {K_64500, add(x_64510, Value(((0.1 * num(m3_64512)) * dir_64503))), y_64511, m3_64512, Value(1.72), Value(0.24)}; call(G.cone4_2119, undefined, t144462, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// walkers 71611
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_64748 = c[0]; Value q2_64749 = c[1]; Value T4_64750 = c[2]; 
const Value t145072 = T4_64750; needObject(t145072); Value r_64751 = get(t145072, NM(108), SITE(96812)); double dir_64752 = (less(({ const Value t145073[] = {Value(1.0)}; call(r_64751, undefined, t145073, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64753 = (Jmod(({ double t145075 = (num(get(K_64748, NM(105), SITE(96813))) * 1.1); (t145075 + (num(({ const Value t145074[] = {Value(2.0)}; call(r_64751, undefined, t145074, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_64754 = add(get(q2_64749, NM(64), SITE(96814)), Value((dir_64752 * u_64753))); const Value t145077 = listOf(({ const Value t145076[] = {K_64748, X_64754, get(q2_64749, NM(88), SITE(96815))}; call(G.foot4_2120, undefined, t145076, uint32_t(3)); })); Value x_64755 = element(t145077, 0.0); Value y_64756 = element(t145077, 1.0); Value m3_64757 = element(t145077, 2.0); Value P14_64758 = ({ const Value t145078[] = {K_64748, x_64755, y_64756, m3_64757, get(T4_64750, NM(205), SITE(96816)), Value(dir_64752)}; call(G.pen5_2078, undefined, t145078, uint32_t(6)); }); Value f3_64759 = get(T4_64750, NM(143), SITE(96817)); double k_64760 = double(i32((num(({ const Value t145079[] = {Value(6.0)}; call(r_64751, undefined, t145079, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t145080[] = {Value(3.0)}; call(r_64751, undefined, t145080, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t145081[] = {K_64748, X_64754, get(q2_64749, NM(88), SITE(96818)), get(q2_64749, NM(92), SITE(96819)), made(SHAPE(1178), {Value((u_64753 * 4.2)), Value(dir_64752)})}; call(G.farmer_2121, undefined, t145081, uint32_t(5)); });
if (less(m3_64757, Value(3.0), 1)) {
{
double b_64761 = (0.05 * std::sin((u_64753 * 8.4)));
(void)({ const Value t145082 = P14_64758; ({ const Value t145083[] = {listed({listed({Value((-1.1)), Value((1.34 + b_64761))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_64761))})}), null, ({ const Value t145084[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_64759, undefined, t145084, uint32_t(1)); })}; invoke(t145082, NM(461), SITE(96820), t145083, uint32_t(3)); }); });
for (Walk t145085(listed({Value((-1.1)), Value(1.1)})); t145085.next();) { Value a2_64762 = t145085.now();
{
(void)({ const Value t145086 = P14_64758; ({ const Value t145087[] = {listed({listed({listed({a2_64762, Value((1.34 + b_64761))}), listed({Value((num(a2_64762) - 0.26)), Value((0.5 + b_64761))})}), listed({listed({a2_64762, Value((1.34 + b_64761))}), listed({add(a2_64762, Value(0.26)), Value((0.5 + b_64761))})})}), get(T4_64750, NM(205), SITE(96821)), Value(0.7)}; invoke(t145086, NM(213), SITE(96822), t145087, uint32_t(3)); }); });
(void)({ const Value t145088 = P14_64758; ({ const Value t145089[] = {listed({listed({Value((num(a2_64762) - 0.34)), Value((0.5 + b_64761))}), listed({a2_64762, Value((0.2 + b_64761)), add(a2_64762, Value(0.34)), Value((0.5 + b_64761))})}), ({ const Value t145090[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_64759, undefined, t145090, uint32_t(1)); })}; invoke(t145088, NM(461), SITE(96823), t145089, uint32_t(2)); }); });
(void)({ const Value t145091 = P14_64758; ({ const Value t145092[] = {({ const Value t145093[] = {Value(k_64760), a2_64762, Value((0.56 + b_64761)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t145093, uint32_t(7)); }), ({ const Value t145094[] = {({ Value t145095 = G.FRUIT3_2130; element(t145095, Jmod((k_64760 + (less(a2_64762, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_64759, undefined, t145094, uint32_t(1)); })}; invoke(t145091, NM(211), SITE(96824), t145092, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t145096 = K_64748; ({ const Value t145097[] = {X_64754, get(q2_64749, NM(88), SITE(96825)), ({ Obj* t145098 = object(4); copyInto(t145098, ({ const Value t145099 = K_64748; ({ const Value t145100[] = {get(q2_64749, NM(92), SITE(96826))}; invoke(t145099, NM(330), SITE(96827), t145100, uint32_t(1)); }); })); t145098->put(NM(93), Value((u_64753 * 4.2))); t145098->put(NM(96), Value(dir_64752)); t145098->put(NM(10), (less(({ const Value t145101[] = {Value(4.0)}; call(r_64751, undefined, t145101, uint32_t(1)); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); Value{t145098}; })}; invoke(t145096, NM(107), SITE(96828), t145097, uint32_t(3)); }); });
if (less(({ const Value t145102[] = {Value(5.0)}; call(r_64751, undefined, t145102, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145103 = K_64748; ({ const Value t145104[] = {Value((num(X_64754) - (dir_64752 * 0.7))), get(q2_64749, NM(88), SITE(96829)), ({ Obj* t145105 = object(4); copyInto(t145105, ({ const Value t145106 = K_64748; ({ const Value t145107[] = {add(get(q2_64749, NM(92), SITE(96830)), Value(3.0))}; invoke(t145106, NM(330), SITE(96831), t145107, uint32_t(1)); }); })); t145105->put(NM(93), Value((u_64753 * 6.0))); t145105->put(NM(96), Value(dir_64752)); t145105->put(NM(117), Value(0.62)); Value{t145105}; })}; invoke(t145103, NM(107), SITE(96832), t145104, uint32_t(3)); }); });
}
if (less(get(get(K_64748, NM(102), SITE(96833)), NM(83), SITE(96834)), Value(0.15), 1)) {
{
(void)({ const Value t145108 = P14_64758; ({ const Value t145109[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t145110[] = {element(G.FRUIT3_2130, k_64760)}; call(f3_64759, undefined, t145110, uint32_t(1)); })}; invoke(t145108, NM(461), SITE(96835), t145109, uint32_t(2)); }); });
(void)({ const Value t145111 = P14_64758; ({ const Value t145112[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t145111, NM(213), SITE(96836), t145112, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// r 71924
Value f10560(Value n3_64821, Value i_64811) { Globals& G = *now_; 
return ({ const Value t145341[] = {get(i_64811, NM(86), SITE(96997)), n3_64821}; call(G.hash_29, undefined, t145341, uint32_t(2)); });
}
Value w10560(const Call& c) { (void)c; const Value i_64811 = c.fn->held_()[0]; return Value(f10560(c[0], i_64811)); }
// goattree 75056
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_66451 = c[0]; Value q2_66452 = c[1]; Value T4_66453 = c[2]; 
Value f3_66454 = get(T4_66453, NM(143), SITE(99755)); double h4_66455 = 5.4; Value P14_66456 = ({ const Value t150036[] = {K_66451, get(T4_66453, NM(0), SITE(99756)), get(T4_66453, NM(33), SITE(99757)), get(T4_66453, NM(200), SITE(99758)), get(T4_66453, NM(205), SITE(99759))}; call(G.pen5_2078, undefined, t150036, uint32_t(5)); });
(void)({ const Value t150037 = T4_66453; ({ const Value t150038[] = {get(T4_66453, NM(0), SITE(99760)), get(T4_66453, NM(33), SITE(99761)), Value(3.0)}; invoke(t150037, NM(289), SITE(99762), t150038, uint32_t(3)); }); });
(void)({ Value t150039 = get(q2_66452, NM(64), SITE(99763)); Value t150040 = get(q2_66452, NM(88), SITE(99764)); Value t150041 = get(q2_66452, NM(92), SITE(99765)); Value t150042 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2526(K_66451, TX(7510), t150039, t150040, Value((h4_66455 * 1.15)), t150041, f3_66454, t150042, get(T4_66453, NM(33), SITE(99766))); });
(void)({ const Value t150043 = P14_66456; ({ const Value t150044[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t150045[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_66454, undefined, t150045, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_66453, NM(200), SITE(99767))))))}; invoke(t150043, NM(213), SITE(99768), t150044, uint32_t(3)); }); });

const Value t150046 = K_66451; needObject(t150046); Value c2_66458 = get(t150046, NM(110), SITE(99769));
(void)({ const Value t150047 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t150048[] = {Value(function(w10788, "", 2, {c2_66458, T4_66453, K_66451, q2_66452}, 2))}; invoke(t150047, NM(12), SITE(99770), t150048, uint32_t(1)); }); });
(void)f10787(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_66451, q2_66452);
(void)({ const Value t150049 = K_66451; ({ const Value t150050[] = {add(get(q2_66452, NM(64), SITE(99771)), Value(4.0)), get(q2_66452, NM(88), SITE(99772)), ({ Obj* t150051 = object(4); copyInto(t150051, ({ const Value t150052 = K_66451; ({ const Value t150053[] = {get(q2_66452, NM(92), SITE(99773))}; invoke(t150052, NM(330), SITE(99774), t150053, uint32_t(1)); }); })); t150051->put(NM(95), TX(856)); t150051->put(NM(517), TX(1960)); t150051->put(NM(96), Value((-1.0))); Value{t150051}; })}; invoke(t150049, NM(107), SITE(99775), t150050, uint32_t(3)); }); });
return undefined;
}
// seller2 76548
Value w10873(const Call& c) { (void)c;     Value S37_66757 = c[0]; Value t150547 = c[1]; if (t150547.undef()) t150547 = Value(0.0); Value x_66758 = t150547; Value t150548 = c[2]; if (t150548.undef()) t150548 = Value(0.0); Value e_66759 = t150548; 
return ({ const Value t150549 = S37_66757; ({ const Value t150550[] = {Value(function(w10874, "", 0, {S37_66757, x_66758, e_66759}, 2))}; invoke(t150549, NM(1015), SITE(100054), t150550, uint32_t(1)); }); });
}
// bikes 76761
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66854 = c[0]; 
const Value t150915 = S37_66854; needObject(t150915); Value K_66855 = get(t150915, NM(968), SITE(100266)); Value r_66856 = get(t150915, NM(108), SITE(100267)); double n3_66857 = (3.0 + double(i32((num(({ const Value t150916[] = {Value(1.0)}; call(r_66856, undefined, t150916, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_66858 = 0.0;
for (; (e_66858 < (n3_66857 + 1.0)); (e_66858 = (e_66858 + 1.0))) {
(void)({ const Value t150918[] = {({ const Value t150919[] = {K_66855, ({ const Value t150920 = K_66855; ({ const Value t150921[] = {({ Value t150922 = get(S37_66854, NM(90), SITE(100268)); add(t150922, Value(((e_66858 - (n3_66857 / 2.0)) * 0.86))); }), get(S37_66854, NM(88), SITE(100269))}; invoke(t150920, NM(268), SITE(100270), t150921, uint32_t(2)); }); }), ({ const Value t150923 = K_66855; ({ const Value t150924[] = {({ const Value t150925 = get(K_66855, NM(101), SITE(100271)); ({ const Value t150926[] = {get(S37_66854, NM(90), SITE(100272))}; invoke(t150925, NM(344), SITE(100273), t150926, uint32_t(1)); }); }), get(S37_66854, NM(88), SITE(100274))}; invoke(t150923, NM(269), SITE(100275), t150924, uint32_t(2)); }); }), Value(({ Value t150928 = get(K_66855, NM(166), SITE(100276)); (num(t150928) / num(({ Value t150927 = get(S37_66854, NM(88), SITE(100277)); add(t150927, get(K_66855, NM(257), SITE(100278))); }))); })), get(S37_66854, NM(205), SITE(100279))}; call(G.pen5_2078, undefined, t150919, uint32_t(5)); }), Value(double(i32(({ double t150929 = (num(get(S37_66854, NM(92), SITE(100280))) * 3.0); (t150929 + e_66858); })) & i32(1023.0))), get(S37_66854, NM(206), SITE(100281))}; call(G.rear_2134, undefined, t150918, uint32_t(3)); });
} }
(void)({ const Value t150930 = S37_66854; ({ const Value t150931[] = {Value(function(w10908, "", 0, {S37_66854}, 2))}; invoke(t150930, NM(1015), SITE(100282), t150931, uint32_t(1)); }); });
return undefined;
}
// kinds 76860
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value R3_66899 = c[0]; 
return ({ Value t151006 = G.POOL_2267; element(t151006, (equal(get(R3_66899, NM(70), SITE(100336)), TX(16)) ? TX(26) : ({ const Value t151005 = get(R3_66899, NM(70), SITE(100334)); truthy(t151005) ? t151005 : (equal(get(R3_66899, NM(18), SITE(100335)), TX(7655)) ? TX(40) : TX(26)); }))); });
}
// day12 77028
Value w10944(const Call& c) { (void)c;     Value e_67011 = c[0]; 
return Value(less(get(e_67011, NM(189), SITE(100491)), Value(0.6), 0));
}
// beach2 77064
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value X_67071 = c[0]; Value z_67072 = c[1]; Value base9_67073 = c[2]; Value k_67074 = c[3]; Value sd_67075 = c[4]; 
Value shore5_67076 = ({ const Value t151383[] = {sd_67075, X_67071}; call(G.SHORE_2083, undefined, t151383, uint32_t(2)); }); Value n3_67077 = ({ const Value t151384[] = {sd_67075, k_67074, X_67071, Value(((num(z_67072) * 0.42) + 230.0)), Value(((num(z_67072) * 0.15) + 70.0)), Value(((num(z_67072) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151384, uint32_t(6)); });
if (less(z_67072, shore5_67076, 0)) {
return ({ Value t151389 = ({ const Value t151385[] = {Value((num(base9_67073) - 0.6)), ({ const Value t151386[] = {Value(Jmax(2.2, (num(base9_67073) - 3.4))), Value(0.9), ({ const Value t151387[] = {z_67072, Value(58.0), shore5_67076}; call(G.ease_28, undefined, t151387, uint32_t(3)); })}; call(G.mix_26, undefined, t151386, uint32_t(3)); }), ({ const Value t151388[] = {z_67072, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t151388, uint32_t(3)); })}; call(G.mix_26, undefined, t151385, uint32_t(3)); }); add(t151389, Value((0.2 * num(n3_67077)))); });
}
double cape2_67078 = (less(z_67072, Value(700.0), 1) ? (num(({ const Value t151390[] = {sd_67075, add(k_67074, Value(200.0)), Value((num(X_67071) / ((num(z_67072) * 0.5) + 700.0)))}; call(G.noise_30, undefined, t151390, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_67078 > 0.0) ? Value(({ double t151391 = ((1.0 - std::exp(((-cape2_67078) * 3.0))) * (90.0 + (num(z_67072) * 0.03))); (t151391 * (0.7 + (0.5 * num(n3_67077)))); })) : ({ const Value t151392[] = {Value(8.0), z_67072}; call(G.deep2_2290, undefined, t151392, uint32_t(2)); }));
}
// species 77341
Value w10970(const Call& c) { (void)c;     Value r_67098 = c[0]; 
return (less(r_67098, Value(0.56), 0) ? listed({TX(7673), Value(6.0), Value(13.0)}) : (less(r_67098, Value(0.7), 0) ? listed({TX(7672), Value(5.0), Value(9.0)}) : (less(r_67098, Value(0.84), 0) ? listed({TX(7675), Value(1.2), Value(2.8)}) : listed({TX(1026), Value(2.4), Value(4.0)}))));
}
// float 77913
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_67144 = c[0]; Value i_67145 = c[1]; Value T4_67146 = c[2]; Value t151474 = c[3]; if (t151474.undef()) t151474 = get(i_67145, NM(88), SITE(100584)); Value z_67147 = t151474; Value t151475 = c[4]; if (t151475.undef()) t151475 = get(T4_67146, NM(90), SITE(100585)); Value x_67148 = t151475; 
(void)({ const double t151476 = 0.9; set(get(K_67144, NM(110), SITE(100586)), NM(144), Value(t151476), SITE(100587)); t151476; });
return ({ const Value t151477[] = {K_67144, x_67148, ({ const Value t151478 = K_67144; ({ const Value t151479[] = {Value(0.0), z_67147}; invoke(t151478, NM(269), SITE(100588), t151479, uint32_t(2)); }); }), Value(({ Value t151480 = get(K_67144, NM(166), SITE(100589)); (num(t151480) / num(add(z_67147, get(K_67144, NM(257), SITE(100590))))); })), get(T4_67146, NM(204), SITE(100591))}; call(G.pen5_2078, undefined, t151477, uint32_t(5)); });
}
// roof 80169
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K_68427 = c[0]; Value i_68428 = c[1]; Value B12_68429 = c[2]; Value T4_68430 = c[3]; Value box10_68431 = c[4]; 
Value P14_68432 = ({ const Value t155306[] = {K_68427, ({ const Value t155307 = B12_68429; ({ const Value t155308[] = {Value(0.0)}; invoke(t155307, NM(90), SITE(102948), t155308, uint32_t(1)); }); }), ({ const Value t155309 = B12_68429; ({ const Value t155310[] = {Value(0.0)}; invoke(t155309, NM(207), SITE(102949), t155310, uint32_t(1)); }); }), get(B12_68429, NM(200), SITE(102950)), get(T4_68430, NM(205), SITE(102951))}; call(G.pen5_2078, undefined, t155306, uint32_t(5)); }); Value F6_68433 = ({ const Value t155311[] = {Value(22.0)}; call(box10_68431, undefined, t155311, uint32_t(1)); }); double y_68434 = 4.9; const Value t155312 = K_68427; needObject(t155312); Value c2_68436 = get(t155312, NM(110), SITE(102952)); Value L2_68437 = get(t155312, NM(154), SITE(102953));
for (Walk t155313(listed({Value((-11.5)), Value(11.5)})); t155313.next();) { Value a2_68439 = t155313.now();
(void)({ const Value t155314 = P14_68432; ({ const Value t155315[] = {Value((num(a2_68439) - 0.3)), Value(0.0), Value(0.6), Value(y_68434), f11183(listed({Value(238.0), Value(236.0), Value(228.0)}), K_68427, T4_68430)}; invoke(t155314, NM(212), SITE(102954), t155315, uint32_t(5)); }); });
}
(void)({ const Value t155316 = c2_68436; invoke(t155316, NM(141), SITE(102955), nullptr, uint32_t(0)); });
(void)({ const Value t155317 = c2_68436; ({ const Value t155318[] = {({ const Value t155319 = B12_68429; ({ const Value t155320[] = {Value((-13.0))}; invoke(t155319, NM(90), SITE(102956), t155320, uint32_t(1)); }); }), ({ const Value t155321 = B12_68429; ({ const Value t155322[] = {Value(y_68434)}; invoke(t155321, NM(207), SITE(102957), t155322, uint32_t(1)); }); })}; invoke(t155317, NM(148), SITE(102958), t155318, uint32_t(2)); }); });
(void)({ const Value t155323 = c2_68436; ({ const Value t155324[] = {({ const Value t155325 = B12_68429; ({ const Value t155326[] = {Value(13.0)}; invoke(t155325, NM(90), SITE(102959), t155326, uint32_t(1)); }); }), ({ const Value t155327 = B12_68429; ({ const Value t155328[] = {Value(y_68434)}; invoke(t155327, NM(207), SITE(102960), t155328, uint32_t(1)); }); })}; invoke(t155323, NM(147), SITE(102961), t155324, uint32_t(2)); }); });
(void)({ const Value t155329 = c2_68436; ({ const Value t155330[] = {({ const Value t155331 = F6_68433; ({ const Value t155332[] = {Value(13.0)}; invoke(t155331, NM(90), SITE(102962), t155332, uint32_t(1)); }); }), ({ const Value t155333 = F6_68433; ({ const Value t155334[] = {Value(y_68434)}; invoke(t155333, NM(207), SITE(102963), t155334, uint32_t(1)); }); })}; invoke(t155329, NM(147), SITE(102964), t155330, uint32_t(2)); }); });
(void)({ const Value t155335 = c2_68436; ({ const Value t155336[] = {({ const Value t155337 = F6_68433; ({ const Value t155338[] = {Value((-13.0))}; invoke(t155337, NM(90), SITE(102965), t155338, uint32_t(1)); }); }), ({ const Value t155339 = F6_68433; ({ const Value t155340[] = {Value(y_68434)}; invoke(t155339, NM(207), SITE(102966), t155340, uint32_t(1)); }); })}; invoke(t155335, NM(147), SITE(102967), t155336, uint32_t(2)); }); });
(void)({ const Value t155341 = c2_68436; invoke(t155341, NM(146), SITE(102968), nullptr, uint32_t(0)); });
(void)({ const Value t155348 = ({ const Value t155342 = K_68427; ({ const Value t155343[] = {({ const Value t155344 = K_68427; ({ const Value t155345[] = {({ const Value t155346 = T4_68430; ({ const Value t155347[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t155346, NM(614), SITE(102969), t155347, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L2_68437, NM(189), SITE(102970)))))}; invoke(t155344, NM(199), SITE(102971), t155345, uint32_t(3)); }); })}; invoke(t155342, NM(198), SITE(102972), t155343, uint32_t(1)); }); }); set(c2_68436, NM(49), t155348, SITE(102973)); t155348; });
(void)({ const Value t155349 = c2_68436; invoke(t155349, NM(143), SITE(102974), nullptr, uint32_t(0)); });
(void)({ const Value t155350 = P14_68432; ({ const Value t155351[] = {Value((-13.6)), Value((y_68434 - 0.1)), Value(27.2), Value(1.4), f11183(listed({Value(242.0), Value(240.0), Value(232.0)}), K_68427, T4_68430)}; invoke(t155350, NM(212), SITE(102975), t155351, uint32_t(5)); }); });
(void)({ const Value t155352 = P14_68432; ({ const Value t155353[] = {Value((-13.6)), Value((y_68434 + 0.1)), Value(27.2), Value(0.28), ({ const Value t155354 = K_68427; ({ const Value t155355[] = {({ const Value t155356 = T4_68430; ({ const Value t155357[] = {get(T4_68430, NM(846), SITE(102976))}; invoke(t155356, NM(614), SITE(102977), t155357, uint32_t(1)); }); })}; invoke(t155354, NM(198), SITE(102978), t155355, uint32_t(1)); }); }), Value(false)}; invoke(t155352, NM(212), SITE(102979), t155353, uint32_t(6)); }); });
(void)({ const Value t155358 = P14_68432; ({ const Value t155359[] = {Value((-13.6)), Value((y_68434 + 0.5)), Value(27.2), Value(0.28), f11183(listed({Value(92.0), Value(160.0), Value(164.0)}), K_68427, T4_68430), Value(false)}; invoke(t155358, NM(212), SITE(102980), t155359, uint32_t(6)); }); });
(void)({ const Value t155360 = P14_68432; ({ const Value t155361[] = {TX(3859), Value(0.0), Value((y_68434 + 0.16)), Value(0.9), ({ const Value t155362 = K_68427; ({ const Value t155363[] = {({ const Value t155364 = K_68427; ({ const Value t155365[] = {({ const Value t155366 = T4_68430; ({ const Value t155367[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t155366, NM(614), SITE(102981), t155367, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t155368[] = {get(L2_68437, NM(189), SITE(102982)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t155368, uint32_t(3)); })}; invoke(t155364, NM(199), SITE(102983), t155365, uint32_t(3)); }); })}; invoke(t155362, NM(198), SITE(102984), t155363, uint32_t(1)); }); })}; invoke(t155360, NM(60), SITE(102985), t155361, uint32_t(5)); }); });
(void)({ const Value t155369[] = {K_68427, P14_68432, listed({listed({listed({Value((-13.6)), Value((y_68434 + 1.32))}), listed({Value(13.6), Value((y_68434 + 1.32))})})}), ({ Value t155371 = G.NEON3_2073; element(t155371, ({ Value t155370 = G.TUBES_2310; element(t155370, Jmod(num(get(i_68428, NM(86), SITE(102986))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2080, undefined, t155369, uint32_t(5)); });
if (less(get(L2_68437, NM(189), SITE(102987)), Value(0.01), 1)) {
{
(void)({ const Value t155375 = ({ const Value t155372 = K_68427; ({ const Value t155373[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t155374[] = {get(L2_68437, NM(189), SITE(102988)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t155374, uint32_t(3)); }))))}; invoke(t155372, NM(198), SITE(102989), t155373, uint32_t(2)); }); }); set(c2_68436, NM(49), t155375, SITE(102990)); t155375; });
{ double e_68440 = (-10.0);
for (; (e_68440 <= 10.0); (void)(e_68440 = (e_68440 + 4.0))) {
(void)({ const Value t155377 = c2_68436; ({ const Value t155378[] = {({ const Value t155379 = B12_68429; ({ const Value t155380[] = {Value(e_68440)}; invoke(t155379, NM(90), SITE(102991), t155380, uint32_t(1)); }); }), ({ const Value t155381 = B12_68429; ({ const Value t155382[] = {Value((y_68434 - 0.16))}; invoke(t155381, NM(207), SITE(102992), t155382, uint32_t(1)); }); }), Value((1.8 * num(get(B12_68429, NM(200), SITE(102993))))), Value(1.7)}; invoke(t155377, NM(243), SITE(102994), t155378, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// roll3 80345
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68506 = c[0]; Value k_68507 = c[1]; Value X_68508 = c[2]; Value z_68509 = c[3]; 
return Value(({ double t155482 = ({ double t155480 = (num(({ const Value t155478[] = {sd_68506, k_68507, Value((num(X_68508) / ((num(z_68509) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t155478, uint32_t(3)); })) * 0.6); (t155480 + (num(({ const Value t155479[] = {sd_68506, add(k_68507, Value(40.0)), Value((num(X_68508) / ((num(z_68509) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t155479, uint32_t(3)); })) * 0.27)); }); (t155482 + (num(({ const Value t155481[] = {sd_68506, add(k_68507, Value(80.0)), Value((num(X_68508) / ((num(z_68509) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t155481, uint32_t(3)); })) * 0.13)); }));
}
// garrison 82321
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_69584 = c[0]; Value q2_69585 = c[1]; Value T4_69586 = c[2]; 
double dir_69587 = (less(({ const Value t158835 = T4_69586; ({ const Value t158836[] = {Value(1.0)}; invoke(t158835, NM(108), SITE(104834), t158836, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158838 = listOf(({ const Value t158837[] = {K_69584, T4_69586, Value(0.9), Value(34.0)}; call(G.pace3_2422, undefined, t158837, uint32_t(4)); })); Value u_69588 = element(t158838, 0.0); Value a2_69589 = element(t158838, 1.0);
(void)({ const Value t158839[] = {K_69584, a2_69589, Value(function(w11353, "", 0, {q2_69585, Value(dir_69587), u_69588, K_69584, T4_69586}, 2))}; call(G.faded2_2423, undefined, t158839, uint32_t(3)); });
return undefined;
}
// species 83416
Value w11446(const Call& c) { (void)c;     Value r_69880 = c[0]; 
return (less(r_69880, Value(0.7), 0) ? listed({TX(2034), Value(11.0), Value(18.0)}) : (less(r_69880, Value(0.86), 0) ? listed({TX(7920), Value(14.0), Value(22.0)}) : listed({TX(2043), Value(6.0), Value(10.0)})));
}
// sun 85284
Value w11645(const Call& c) { (void)c;     Value E2_70781 = c[0]; 
(void)({ const Value t161279 = E2_70781; ({ const Value t161280[] = {TX(1036), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_70781, NM(92), SITE(106227)))), 3.0))}; invoke(t161279, NM(427), SITE(106228), t161280, uint32_t(6)); }); });
if ((!truthy(get(E2_70781, NM(231), SITE(106229))) || less(get(E2_70781, NM(903), SITE(106230)), Value(0.3), 0))) {
return undefined;
}
for (Walk t161281(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t161281.next();) { const Value t161282 = listOf(t161281.now()); Value k_70782 = element(t161282, 0.0); Value x_70783 = element(t161282, 1.0);
{
(void)({ const Value t161283 = get(E2_70781, NM(614), SITE(106231)); ({ const Value t161284[] = {Value((num(x_70783) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t161285 = E2_70781; ({ const Value t161286[] = {({ Value t161287 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t161287, ((Jmod(num(add(k_70782, get(E2_70781, NM(92), SITE(106233)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_70782, get(E2_70781, NM(92), SITE(106232)))), 3.0))); })}; invoke(t161285, NM(156), SITE(106234), t161286, uint32_t(1)); }); }), Value(false)}; invoke(t161283, NM(212), SITE(106235), t161284, uint32_t(6)); }); });
(void)({ const Value t161288 = E2_70781; ({ const Value t161289[] = {k_70782, x_70783, made(SHAPE(1768), {(truthy(double(i32(num(k_70782)) & i32(1.0))) ? TX(932) : TX(915)), Value(1.0), Value(1.0), Value(1.0), ({ Value t161290 = listed({TX(2115), TX(8019), TX(6321)}); element(t161290, Jmod(std::fabs(num(get(E2_70781, NM(92), SITE(106236)))), 3.0)); }), ({ Value t161291 = listed({TX(2115), TX(8019), TX(6321)}); element(t161291, Jmod(std::fabs(num(add(get(E2_70781, NM(92), SITE(106237)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_70782)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t161288, NM(889), SITE(106238), t161289, uint32_t(3)); }); });
}
}
return undefined;
}
// ground 85492
Value w11669(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70854 = c.fn->held_()[0]; const Value h4_70855 = c.fn->held_()[1];  Value X_70859 = c[0]; 
return Value((num(({ const Value t161414 = w_70854; ({ const Value t161415[] = {({ const Value t161416[] = {X_70859, get(h4_70855, NM(75), SITE(106317)), get(h4_70855, NM(76), SITE(106318))}; call(G.clamp_25, undefined, t161416, uint32_t(3)); })}; invoke(t161414, NM(344), SITE(106319), t161415, uint32_t(1)); }); })) - 0.3));
}
// nextAir 87936
Value w11766(const Call& c) { (void)c;     Value K_71153 = c[0]; Value q2_71154 = c[1]; 
return ({ const Value t162034 = q2_71154; Value t162033 = get(t162034, NM(474), SITE(106688)); if (t162033.none()) { t162033 = ({ const Value t162035 = Value(function(w11767, "", 0, {q2_71154, K_71153}, 2)); call(t162035, undefined, nullptr, uint32_t(0)); }); set(t162034, NM(474), t162033, SITE(106689)); } t162033; });
}
// paint 88276
Value w11784(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71209 = c.fn->held_()[0];  Value B12_71211 = c[0]; 
return ({ const Value t162122[] = {B12_71211, Value(function(w11785, "", 1, {w_71209}, 2))}; call(G.onto3_2673, undefined, t162122, uint32_t(2)); });
}
// icecart 88661
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value K_71428 = c[0]; Value q2_71429 = c[1]; Value T4_71430 = c[2]; 
double u_71431 = (std::sin(num(({ double t162791 = (num(get(K_71428, NM(105), SITE(107165))) * 0.08); add(Value(t162791), get(q2_71429, NM(92), SITE(107166))); }))) * 9.0); double d_71432 = ((std::cos(num(({ double t162792 = (num(get(K_71428, NM(105), SITE(107167))) * 0.08); add(Value(t162792), get(q2_71429, NM(92), SITE(107168))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_71433 = ({ const Value t162793 = K_71428; ({ const Value t162794[] = {add(get(q2_71429, NM(64), SITE(107169)), Value(u_71431)), get(q2_71429, NM(88), SITE(107170))}; invoke(t162793, NM(268), SITE(107171), t162794, uint32_t(2)); }); }); Value P14_71434 = ({ const Value t162795[] = {K_71428, x_71433, add(({ const Value t162796 = K_71428; ({ const Value t162797[] = {({ const Value t162798 = get(K_71428, NM(63), SITE(107172)); ({ const Value t162799[] = {add(get(q2_71429, NM(64), SITE(107173)), Value(u_71431)), get(q2_71429, NM(88), SITE(107174))}; invoke(t162798, NM(6), SITE(107175), t162799, uint32_t(2)); }); }), get(q2_71429, NM(88), SITE(107176))}; invoke(t162796, NM(269), SITE(107177), t162797, uint32_t(2)); }); }), Value(1.0)), get(T4_71430, NM(200), SITE(107178)), get(T4_71430, NM(205), SITE(107179)), Value(d_71432)}; call(G.pen5_2078, undefined, t162795, uint32_t(6)); }); Value f3_71435 = get(T4_71430, NM(143), SITE(107180));
(void)({ const double t162800 = 0.9; set(get(K_71428, NM(110), SITE(107181)), NM(144), Value(t162800), SITE(107182)); t162800; });
(void)({ const Value t162801 = T4_71430; ({ const Value t162802[] = {x_71433, ({ const Value t162803 = P14_71434; ({ const Value t162804[] = {Value(0.0)}; invoke(t162803, NM(207), SITE(107183), t162804, uint32_t(1)); }); }), Value(2.6)}; invoke(t162801, NM(289), SITE(107184), t162802, uint32_t(3)); }); });
(void)({ const Value t162805 = P14_71434; ({ const Value t162806[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t162807[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_71435, undefined, t162807, uint32_t(1)); })}; invoke(t162805, NM(212), SITE(107185), t162806, uint32_t(5)); }); });
{ double e_71436 = 0.0;
for (; (e_71436 < 3.0); (e_71436 = (e_71436 + 1.0))) {
(void)({ const Value t162809 = P14_71434; ({ const Value t162810[] = {Value(((-2.9) + (e_71436 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t162811[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_71435, undefined, t162811, uint32_t(1)); })}; invoke(t162809, NM(212), SITE(107186), t162810, uint32_t(5)); }); });
} }
(void)({ const Value t162812 = P14_71434; ({ const Value t162813[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t162814[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_71435, undefined, t162814, uint32_t(1)); })}; invoke(t162812, NM(212), SITE(107187), t162813, uint32_t(5)); }); });
(void)({ const Value t162815 = P14_71434; ({ const Value t162816[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t162815, NM(213), SITE(107188), t162816, uint32_t(3)); }); });
for (Walk t162817(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t162817.next();) { Value X_71437 = t162817.now();
(void)({ const Value t162818 = P14_71434; ({ const Value t162819[] = {X_71437, Value(0.36), Value(0.36), ({ const Value t162820[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_71435, undefined, t162820, uint32_t(1)); }), Value(true)}; invoke(t162818, NM(215), SITE(107189), t162819, uint32_t(5)); }); });
}
return undefined;
}
// massdriver 89689
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_71774 = c[0]; Value i_71775 = c[1]; Value T4_71776 = c[2]; 
Value P14_71777 = ({ const Value t163786[] = {K_71774, i_71775, T4_71776}; call(G.begin2_2736, undefined, t163786, uint32_t(3)); }); Value mat5_71778 = ({ const Value t163787[] = {K_71774, T4_71776}; call(G.matOf_2753, undefined, t163787, uint32_t(2)); }); const Value t163788 = K_71774; needObject(t163788); Value L2_71779 = get(t163788, NM(154), SITE(107731)); Value c2_71780 = get(t163788, NM(110), SITE(107732)); double W8_71781 = 360.0; Value l_71783 = ({ const Value t163789 = global(NM(136), SITE(107733)); ({ const Value t163790[] = {made(SHAPE(10), {Value(31.0)}), Value(function(w11881, "", 2, {Value(W8_71781)}, 2))}; invoke(t163789, NM(80), SITE(107734), t163790, uint32_t(2)); }); });
(void)({ const Value t163791 = P14_71777; ({ const Value t163792[] = {({ const Value t163795 = ({ const Value t163793 = l_71783; ({ const Value t163794[] = {Value(function(w11882, "", 2, {}, 2))}; invoke(t163793, NM(4), SITE(107735), t163794, uint32_t(1)); }); }); ({ const Value t163796[] = {Value(function(w11883, "", 1, {}, 2))}; invoke(t163795, NM(452), SITE(107736), t163796, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t163791, NM(213), SITE(107737), t163792, uint32_t(3)); }); });
(void)({ const Value t163797 = P14_71777; ({ const Value t163798[] = {listed({l_71783}), ({ const Value t163799 = T4_71776; ({ const Value t163800[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t163799, NM(206), SITE(107738), t163800, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_71777, NM(200), SITE(107739))))))}; invoke(t163797, NM(213), SITE(107740), t163798, uint32_t(3)); }); });
(void)({ const Value t163801 = P14_71777; ({ const Value t163802[] = {listed({l_71783}), null, Value(0.8)}; invoke(t163801, NM(213), SITE(107741), t163802, uint32_t(3)); }); });
for (Walk t163803(l_71783); t163803.next();) { const Value t163804 = listOf(t163803.now()); Value x_71793 = element(t163804, 0.0); Value y_71794 = element(t163804, 1.0);
{
(void)({ const Value t163805 = P14_71777; ({ const Value t163806[] = {Value((num(x_71793) - 1.4)), Value((num(y_71794) - 4.6)), Value(2.8), Value(9.2), ({ const Value t163807[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_71778, undefined, t163807, uint32_t(1)); })}; invoke(t163805, NM(212), SITE(107742), t163806, uint32_t(5)); }); });
}
}
double u_71784 = (Jmod(num(({ Value t163808 = get(K_71774, NM(105), SITE(107743)); add(t163808, Value(Jmod(num(get(i_71775, NM(86), SITE(107744))), 17.0))); })), 17.0) / 2.4);
if ((u_71784 < 1.0)) {
{
double x_71795 = ((-W8_71781) + (((2.0 * W8_71781) * u_71784) * u_71784)); double y_71796 = f11880(x_71795, W8_71781);
(void)({ const Value t163811 = ({ const Value t163809 = K_71774; ({ const Value t163810[] = {G.CYAN2_2728, Value(0.95)}; invoke(t163809, NM(198), SITE(107745), t163810, uint32_t(2)); }); }); set(c2_71780, NM(49), t163811, SITE(107746)); t163811; });
(void)({ const Value t163812 = c2_71780; ({ const Value t163813[] = {Value((num(({ const Value t163814 = P14_71777; ({ const Value t163815[] = {Value(x_71795)}; invoke(t163814, NM(90), SITE(107747), t163815, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t163816 = P14_71777; ({ const Value t163817[] = {Value(y_71796)}; invoke(t163816, NM(207), SITE(107748), t163817, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t163812, NM(243), SITE(107749), t163813, uint32_t(4)); }); });
(void)({ const Value t163818[] = {K_71774, ({ const Value t163819 = P14_71777; ({ const Value t163820[] = {Value(x_71795)}; invoke(t163819, NM(90), SITE(107750), t163820, uint32_t(1)); }); }), ({ const Value t163821 = P14_71777; ({ const Value t163822[] = {Value(y_71796)}; invoke(t163821, NM(207), SITE(107751), t163822, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2728, Value(0.7)}; call(G.glow2_2079, undefined, t163818, uint32_t(6)); });
}
} else {
if ((u_71784 < 1.9)) {
{
double q2_71797 = (u_71784 - 1.0); double x_71798 = (W8_71781 + (q2_71797 * 900.0)); double y_71799 = (f11880(W8_71781, W8_71781) + (q2_71797 * 420.0));
(void)({ const Value t163825 = ({ const Value t163823 = K_71774; ({ const Value t163824[] = {G.WHITE22_2726, Value((1.0 - q2_71797))}; invoke(t163823, NM(198), SITE(107752), t163824, uint32_t(2)); }); }); set(c2_71780, NM(49), t163825, SITE(107753)); t163825; });
(void)({ const Value t163826 = c2_71780; ({ const Value t163827[] = {Value((num(({ const Value t163828 = P14_71777; ({ const Value t163829[] = {Value(x_71798)}; invoke(t163828, NM(90), SITE(107754), t163829, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t163830 = P14_71777; ({ const Value t163831[] = {Value(y_71799)}; invoke(t163830, NM(207), SITE(107755), t163831, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t163826, NM(243), SITE(107756), t163827, uint32_t(4)); }); });
}
}
}
(void)({ const Value t163832 = P14_71777; ({ const Value t163833[] = {Value(((-W8_71781) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t163834[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_71778, undefined, t163834, uint32_t(1)); })}; invoke(t163832, NM(212), SITE(107757), t163833, uint32_t(5)); }); });
(void)({ L2_71779; undefined; });
return undefined;
}
// at14 90904
Value w12017(const Call& c) { (void)c;   const Value P14_72537 = c.fn->held_()[0]; const Value a2_72538 = c.fn->held_()[1]; const Value h4_72539 = c.fn->held_()[2]; const Value w_72544 = c.fn->held_()[3]; const Value y02_72543 = c.fn->held_()[4];  const Value t165400 = listOf(c[0]); Value x_72551 = element(t165400, 0.0); Value y_72552 = element(t165400, 1.0); 
return listed({({ const Value t165401 = P14_72537; ({ const Value t165402[] = {add(a2_72538, Value(((num(x_72551) * num(h4_72539)) * num(w_72544))))}; invoke(t165401, NM(90), SITE(108564), t165402, uint32_t(1)); }); }), ({ const Value t165403 = P14_72537; ({ const Value t165404[] = {add(y02_72543, Value((num(y_72552) * num(h4_72539))))}; invoke(t165403, NM(207), SITE(108565), t165404, uint32_t(1)); }); })});
}
// foxes 94465
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value K_73697 = c[0]; Value P14_73698 = c[1]; Value x_73699 = c[2]; Value d_73700 = c[3]; 
for (Walk t168180(listed({Value((-1.0)), Value(1.0)})); t168180.next();) { Value e_73701 = t168180.now();
{
Value a2_73702 = add(x_73699, Value((num(e_73701) * 1.5))); Value f3_73703 = ({ const Value t168182 = ({ const Value t168181[] = {K_73697}; call(G.near6_2075, undefined, t168181, uint32_t(1)); }); ({ const Value t168183[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t168182, undefined, t168183, uint32_t(1)); }); });
(void)({ const Value t168184 = P14_73698; ({ const Value t168185[] = {Value((num(a2_73702) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t168187 = ({ const Value t168186[] = {K_73697}; call(G.near6_2075, undefined, t168186, uint32_t(1)); }); ({ const Value t168188[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t168187, undefined, t168188, uint32_t(1)); }); })}; invoke(t168184, NM(212), SITE(109967), t168185, uint32_t(5)); }); });
(void)({ const Value t168189 = P14_73698; ({ const Value t168190[] = {listed({listed({Value((num(a2_73702) - ((0.3 * num(e_73701)) * num(d_73700)))), Value(0.9)}), listed({Value((num(a2_73702) - ((0.5 * num(e_73701)) * num(d_73700)))), Value(1.5)}), listed({Value((num(a2_73702) - ((0.3 * num(e_73701)) * num(d_73700)))), Value(1.9)}), listed({Value((num(a2_73702) - ((0.16 * num(e_73701)) * num(d_73700)))), Value(1.5)}), listed({a2_73702, Value(1.7)}), listed({add(a2_73702, Value(((0.06 * num(e_73701)) * num(d_73700)))), Value(2.05)}), listed({add(a2_73702, Value(((0.14 * num(e_73701)) * num(d_73700)))), Value(1.94)}), listed({add(a2_73702, Value(((0.24 * num(e_73701)) * num(d_73700)))), Value(2.04)}), listed({add(a2_73702, Value(((0.4 * num(e_73701)) * num(d_73700)))), Value(1.76)}), listed({add(a2_73702, Value(((0.2 * num(e_73701)) * num(d_73700)))), Value(1.6)}), listed({add(a2_73702, Value(((0.24 * num(e_73701)) * num(d_73700)))), Value(0.9)})}), f3_73703}; invoke(t168189, NM(211), SITE(109968), t168190, uint32_t(2)); }); });
(void)({ const Value t168191 = P14_73698; ({ const Value t168192[] = {Value((num(a2_73702) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t168194 = ({ const Value t168193[] = {K_73697}; call(G.near6_2075, undefined, t168193, uint32_t(1)); }); ({ const Value t168195[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t168194, undefined, t168195, uint32_t(1)); }); }), Value(false)}; invoke(t168191, NM(212), SITE(109969), t168192, uint32_t(6)); }); });
}
}
return undefined;
}
// fieldshrine 95017
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value K_74013 = c[0]; Value q2_74014 = c[1]; Value T4_74015 = c[2]; 
Value P14_74016 = ({ const Value t169038[] = {K_74013, T4_74015}; call(G.at7_2945, undefined, t169038, uint32_t(2)); }); Value f3_74017 = ({ const Value t169039[] = {K_74013}; call(G.near6_2075, undefined, t169039, uint32_t(1)); });
(void)({ const Value t169040[] = {K_74013, P14_74016, Value((-1.6)), Value(8.0), TX(2245), ({ const Value t169041[] = {get(q2_74014, NM(92), SITE(110453)), Value(6.0)}; call(G.mod2_2855, undefined, t169041, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169040, uint32_t(6)); });
(void)({ const Value t169042[] = {K_74013, P14_74016, Value(2.4), Value(6.0), TX(8064), ({ const Value t169043[] = {add(get(q2_74014, NM(92), SITE(110454)), Value(1.0)), Value(6.0)}; call(G.mod2_2855, undefined, t169043, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169042, uint32_t(6)); });
(void)({ const Value t169044[] = {K_74013, P14_74016, Value((-0.6)), Value(2.4), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t169044, uint32_t(6)); });
(void)({ const Value t169045 = P14_74016; ({ const Value t169046[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t169047[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_74017, undefined, t169047, uint32_t(1)); })}; invoke(t169045, NM(212), SITE(110455), t169046, uint32_t(5)); }); });
(void)({ const Value t169048 = P14_74016; ({ const Value t169049[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t169050[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_74017, undefined, t169050, uint32_t(1)); })}; invoke(t169048, NM(212), SITE(110456), t169049, uint32_t(5)); }); });
(void)({ const Value t169051 = P14_74016; ({ const Value t169052[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t169053[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_74017, undefined, t169053, uint32_t(1)); })}; invoke(t169051, NM(211), SITE(110457), t169052, uint32_t(2)); }); });
return undefined;
}
// nobori 95254
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value K_74193 = c[0]; Value q2_74194 = c[1]; Value T4_74195 = c[2]; 
Value P14_74196 = ({ const Value t169588[] = {K_74193, T4_74195}; call(G.at7_2945, undefined, t169588, uint32_t(2)); }); double n3_74197 = (3.0 + double(i32((num(({ const Value t169589 = T4_74195; ({ const Value t169590[] = {Value(1.0)}; invoke(t169589, NM(108), SITE(110776), t169590, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_74198 = ({ Value t169594 = listed({listed({TX(8181), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t169591[] = {K_74193}; call(G.dayOf2_2789, undefined, t169591, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t169592[] = {K_74193}; call(G.dayOf2_2789, undefined, t169592, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8182), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8183), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8184), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8185), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8186), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2201), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t169594, ({ const Value t169593[] = {get(q2_74194, NM(92), SITE(110777)), Value(6.0)}; call(G.mod2_2855, undefined, t169593, uint32_t(2)); })); });
{ double e_74199 = 0.0;
for (; (e_74199 < n3_74197); (e_74199 = (e_74199 + 1.0))) {
(void)({ double t169596 = ((e_74199 - (n3_74197 / 2.0)) * 1.5); Value t169597 = element(l_74198, 1.0); Value t169598 = element(l_74198, 0.0); f3498(K_74193, P14_74196, t169596, 2.7, t169597, t169598, get(q2_74194, NM(92), SITE(110778))); });
} }
return undefined;
}
// netpile 95475
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value K_74359 = c[0]; Value q2_74360 = c[1]; Value T4_74361 = c[2]; 
Value P14_74362 = ({ const Value t170072[] = {K_74359, T4_74361}; call(G.at7_2945, undefined, t170072, uint32_t(2)); }); Value f3_74363 = ({ const Value t170073[] = {K_74359}; call(G.near6_2075, undefined, t170073, uint32_t(1)); });
(void)({ const Value t170074 = T4_74361; ({ const Value t170075[] = {get(T4_74361, NM(0), SITE(111095)), get(T4_74361, NM(33), SITE(111096)), Value(1.6)}; invoke(t170074, NM(289), SITE(111097), t170075, uint32_t(3)); }); });
(void)({ const Value t170076 = P14_74362; ({ const Value t170077[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t170078[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_74363, undefined, t170078, uint32_t(1)); })}; invoke(t170076, NM(461), SITE(111098), t170077, uint32_t(2)); }); });
(void)({ const Value t170079 = P14_74362; ({ const Value t170080[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t170081[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_74363, undefined, t170081, uint32_t(1)); }), Value(0.8)}; invoke(t170079, NM(213), SITE(111099), t170080, uint32_t(3)); }); });
{ double e_74364 = 0.0;
for (; (e_74364 < 5.0); (e_74364 = (e_74364 + 1.0))) {
(void)({ const Value t170083 = P14_74362; ({ const Value t170084[] = {Value(((-1.0) + (e_74364 * 0.5))), Value((0.5 + (0.2 * double(i32(e_74364) & i32(1.0))))), Value(0.13), ({ const Value t170085[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_74363, undefined, t170085, uint32_t(1)); }), Value(false)}; invoke(t170083, NM(215), SITE(111100), t170084, uint32_t(5)); }); });
} }
{ double e_74365 = 0.0;
for (; (e_74365 < 3.0); (e_74365 = (e_74365 + 1.0))) {
(void)({ const Value t170087 = P14_74362; ({ const Value t170088[] = {Value((1.8 + (e_74365 * 0.1))), Value((e_74365 * 0.3)), Value(0.8), Value(0.28), ({ const Value t170089[] = {({ Value t170090 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t170090, e_74365); })}; call(f3_74363, undefined, t170089, uint32_t(1)); })}; invoke(t170087, NM(212), SITE(111101), t170088, uint32_t(5)); }); });
} }
(void)({ const Value t170091 = P14_74362; ({ const Value t170092[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t170093[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_74363, undefined, t170093, uint32_t(1)); })}; invoke(t170091, NM(215), SITE(111102), t170092, uint32_t(4)); }); });
return undefined;
}
// function 97186
Value w12418(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_74880 = c[0]; 
if (less(get(self, NM(826), SITE(111707)), Value(0.02), 1)) {
(void)({ const double t171231 = ({ Value t171230 = ({ const Value t171229 = get(o_74880, NM(826), SITE(111708)); truthy(t171229) ? t171229 : Value(0.0); }); Jmax(num(t171230), num(get(self, NM(826), SITE(111709)))); }); set(o_74880, NM(826), Value(t171231), SITE(111710)); t171231; });
}
return undefined;
}
// mixc5 98333
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75421 = c[0]; Value b_75422 = c[1]; Value t_75423 = c[2]; 
return listed({({ const Value t171993[] = {element(a2_75421, 0.0), element(b_75422, 0.0), t_75423}; call(G.mix_26, undefined, t171993, uint32_t(3)); }), ({ const Value t171994[] = {element(a2_75421, 1.0), element(b_75422, 1.0), t_75423}; call(G.mix_26, undefined, t171994, uint32_t(3)); }), ({ const Value t171995[] = {element(a2_75421, 2.0), element(b_75422, 2.0), t_75423}; call(G.mix_26, undefined, t171995, uint32_t(3)); })});
}
// d 100077
Value f12613(Value c2_75955, double f3_75956, Value k_75957) { 
return (equal(k_75957, Value(2.0)) ? c2_75955 : listed({Value((num(element(c2_75955, 0.0)) * f3_75956)), Value((num(element(c2_75955, 1.0)) * f3_75956)), Value((num(element(c2_75955, 2.0)) * f3_75956))}));
}
// plain 100649
Value w12677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_76238 = c[0]; 
if (truthy(get(t_76238, NM(1315), SITE(113473)))) {
return t_76238;
}
Value q2_76239 = ({ const Value t173871 = ({ const Value t173870 = self; Value t173869 = get(t173870, NM(122), SITE(113474)); if (!truthy(t173869)) { t173869 = construct(global(NM(2947), SITE(113476)), nullptr, uint32_t(0)); set(t173870, NM(122), t173869, SITE(113475)); } t173869; }); ({ const Value t173872[] = {t_76238}; invoke(t173871, NM(159), SITE(113477), t173872, uint32_t(1)); }); });
if (!truthy(q2_76239)) {
(void)({ const Value t173873 = get(self, NM(122), SITE(113478)); ({ const Value t173874[] = {t_76238, (q2_76239 = ({ const Value t173875 = global(NM(2), SITE(113479)); ({ const Value t173876[] = {({ const Value t173877 = global(NM(2), SITE(113480)); ({ const Value t173878[] = {t_76238}; invoke(t173877, NM(1466), SITE(113481), t173878, uint32_t(1)); }); }), made(SHAPE(1859), {Value(array()), Value(Jmod(Jround(num(get(t_76238, NM(64), SITE(113482)))), 3.0))})}; invoke(t173875, NM(406), SITE(113483), t173876, uint32_t(2)); }); }))}; invoke(t173873, NM(162), SITE(113484), t173874, uint32_t(2)); }); });
}
return q2_76239;
}
// function 100786
Value w12716(const Call& c) { (void)c;     Value f3_76409 = c[0]; 
return Value((-num(get(f3_76409, NM(1646), SITE(113671)))));
}
// lanterns 101221
Value w12849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// o 101285
Value w12869(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_77170 = c.fn->held_()[0]; const Value z_77172 = c.fn->held_()[1];  Value f3_77187 = c[0]; 
return ({ const Value t175170 = self; ({ const Value t175171[] = {get(Q_77170, NM(91), SITE(114224)), f3_77187, z_77172}; invoke(t175170, NM(373), SITE(114225), t175171, uint32_t(3)); }); });
}
// function 101618
Value w12910(const Call& c) { (void)c;     Value a2_77380 = c[0]; Value b_77381 = c[1]; 
return Value(({ Value t175569 = element(b_77381, 0.0); (num(t175569) - num(element(a2_77380, 0.0))); }));
}
// u 101622
double f12912(Value m3_77404, Value d_77383, Value e_77382, Value N8_77373) { 
return (num(({ Value t175574 = get(d_77383, NM(0), SITE(114665)); add(t175574, Value(({ double t175573 = ({ Value t175572 = (truthy(get(e_77382, NM(965), SITE(114668))) ? Value((num(({ Value t175571 = element(get(d_77383, NM(212), SITE(114666)), 0.0); add(t175571, element(get(d_77383, NM(212), SITE(114667)), 2.0)); })) - num(m3_77404))) : m3_77404); (num(t175572) - num(element(get(d_77383, NM(212), SITE(114669)), 0.0))); }); (t175573 * num(get(d_77383, NM(529), SITE(114670)))); }))); })) / num(N8_77373));
}
// florida 104166
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value K_77885 = c[0]; Value n3_77886 = c[1]; Value l_77887 = restArgs(c, 2); 
return ({ Arr* t176429 = array(2); t176429->push(K_77885); spread(t176429, l_77887); const Value t176429r = call(G.skyline3_5792, undefined, t176429->a, uint32_t(t176429->n)); keep(t176429); t176429r; });
}
// reset 105937
Value w13328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t179488 = 0.0; set(self, NM(2388), Value(t179488), SITE(118326)); t179488; });
(void)({ const Value t179489 = null; set(self, NM(1610), t179489, SITE(118327)); t179489; });
(void)({ const Value t179490 = null; set(self, NM(3022), t179490, SITE(118328)); t179490; });
(void)({ const Value t179491 = listed({null, null}); set(self, NM(117), t179491, SITE(118329)); t179491; });
(void)({ const double t179492 = 1.0; set(self, NM(104), Value(t179492), SITE(118330)); t179492; });
(void)({ const double t179493 = 0.0; set(self, NM(1117), Value(t179493), SITE(118331)); t179493; });
(void)({ const bool t179494 = true; set(self, NM(1254), Value(t179494), SITE(118332)); t179494; });
(void)({ const double t179495 = 0.0; set(self, NM(2555), Value(t179495), SITE(118333)); t179495; });
return undefined;
}
// ov 107349
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value x_79708 = c[0]; Value y_79709 = c[1]; Value a2_79710 = c[2]; Value t180185 = c[3]; if (t180185.undef()) t180185 = a2_79710; Value b_79711 = t180185; 
return glue({TX(1625), ({ const Value t180186[] = {Value((num(x_79708) - num(a2_79710)))}; call(G.N4_3410, undefined, t180186, uint32_t(1)); }), TX(25), ({ const Value t180187[] = {y_79709}; call(G.N4_3410, undefined, t180187, uint32_t(1)); }), TX(8308), ({ const Value t180188[] = {a2_79710}; call(G.N4_3410, undefined, t180188, uint32_t(1)); }), TX(25), ({ const Value t180189[] = {b_79711}; call(G.N4_3410, undefined, t180189, uint32_t(1)); }), TX(2510), ({ const Value t180190[] = {Value((2.0 * num(a2_79710)))}; call(G.N4_3410, undefined, t180190, uint32_t(1)); }), TX(8309), ({ const Value t180191[] = {a2_79710}; call(G.N4_3410, undefined, t180191, uint32_t(1)); }), TX(25), ({ const Value t180192[] = {b_79711}; call(G.N4_3410, undefined, t180192, uint32_t(1)); }), TX(2510), ({ const Value t180193[] = {Value(((-2.0) * num(a2_79710)))}; call(G.N4_3410, undefined, t180193, uint32_t(1)); }), TX(8310)});
}
// over 107756
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79822 = c[0]; 
(void)({ const Value t180488 = P14_79822; ({ const Value t180489[] = {({ const Value t180490[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3413, undefined, t180490, uint32_t(5)); }), TX(2434)}; invoke(t180488, NM(76), SITE(118977), t180489, uint32_t(2)); }); });
return undefined;
}
// function 109281
Value w13552(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80094 = c.fn->held_()[0];   
(void)({ const Value t182274 = P14_80094; ({ const Value t182275[] = {({ const Value t182276[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182276, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t182274, NM(166), SITE(119477), t182275, uint32_t(2)); }); });
(void)({ const Value t182277 = P14_80094; ({ const Value t182278[] = {({ const Value t182279[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182279, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182277, NM(201), SITE(119478), t182278, uint32_t(4)); }); });
return undefined;
}
// front 111083
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80449 = c[0]; 
(void)({ const Value t184046[] = {P14_80449, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t184046, uint32_t(5)); });
(void)({ const Value t184047[] = {P14_80449, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184047, uint32_t(5)); });
(void)({ const Value t184048[] = {P14_80449, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184048, uint32_t(6)); });
(void)({ const Value t184049 = P14_80449; ({ const Value t184050[] = {TX(8547), Value(0.8), TX(1414), Value(0.7)}; invoke(t184049, NM(168), SITE(120028), t184050, uint32_t(4)); }); });
(void)({ const Value t184051 = P14_80449; ({ const Value t184052[] = {({ const Value t184053[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3414, undefined, t184053, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t184051, NM(76), SITE(120029), t184052, uint32_t(2)); }); });
(void)({ const Value t184054 = P14_80449; ({ const Value t184055[] = {({ const Value t184056[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3414, undefined, t184056, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t184054, NM(76), SITE(120030), t184055, uint32_t(2)); }); });
(void)({ const Value t184057[] = {P14_80449, Value(31.0), Value(13.0)}; call(G.tyre_3514, undefined, t184057, uint32_t(3)); });
(void)({ const Value t184058 = P14_80449; ({ const Value t184059[] = {TX(8548), Value(4.6), TX(2447), Value(1.0)}; invoke(t184058, NM(1753), SITE(120031), t184059, uint32_t(4)); }); });
(void)({ const Value t184060 = P14_80449; ({ const Value t184061[] = {TX(8549), Value(1.2), TX(1414), Value(0.4)}; invoke(t184060, NM(1753), SITE(120032), t184061, uint32_t(4)); }); });
(void)({ const Value t184062 = P14_80449; ({ const Value t184063[] = {({ const Value t184064[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3413, undefined, t184064, uint32_t(5)); }), TX(2466)}; invoke(t184062, NM(76), SITE(120033), t184063, uint32_t(2)); }); });
(void)({ const Value t184065 = P14_80449; ({ const Value t184066[] = {({ const Value t184067[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3413, undefined, t184067, uint32_t(5)); }), TX(2434)}; invoke(t184065, NM(76), SITE(120034), t184066, uint32_t(2)); }); });
(void)({ const Value t184068 = P14_80449; ({ const Value t184069[] = {TX(8550), TX(1436)}; invoke(t184068, NM(166), SITE(120035), t184069, uint32_t(2)); }); });
(void)({ const Value t184070[] = {P14_80449, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3523, undefined, t184070, uint32_t(4)); });
Value f3_80450 = ({ const Value t184071[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3412, undefined, t184071, uint32_t(6)); });
(void)({ const Value t184072 = P14_80449; ({ const Value t184073[] = {f3_80450, TX(1436)}; invoke(t184072, NM(166), SITE(120036), t184073, uint32_t(2)); }); });
(void)({ const Value t184074 = P14_80449; ({ const Value t184075[] = {f3_80450, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184074, NM(201), SITE(120037), t184075, uint32_t(4)); }); });
(void)({ const Value t184076 = P14_80449; ({ const Value t184077[] = {f3_80450, Value(0.6), TX(2429), Value(0.7)}; invoke(t184076, NM(168), SITE(120038), t184077, uint32_t(4)); }); });
Value s2_80451 = ({ const Value t184078[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3412, undefined, t184078, uint32_t(4)); });
(void)({ const Value t184079 = P14_80449; ({ const Value t184080[] = {s2_80451, G.SKY3_3423, Value(0.75)}; invoke(t184079, NM(166), SITE(120039), t184080, uint32_t(3)); }); });
(void)({ const Value t184081 = P14_80449; ({ const Value t184082[] = {s2_80451, Value(0.7), TX(2434), Value(0.9)}; invoke(t184081, NM(168), SITE(120040), t184082, uint32_t(4)); }); });
(void)({ const Value t184083 = P14_80449; ({ const Value t184084[] = {({ const Value t184085[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3414, undefined, t184085, uint32_t(4)); }), TX(1414)}; invoke(t184083, NM(166), SITE(120041), t184084, uint32_t(2)); }); });
(void)({ const Value t184086 = P14_80449; ({ const Value t184087[] = {TX(173), ({ const Value t184088[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3414, undefined, t184088, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t184086, NM(225), SITE(120042), t184087, uint32_t(3)); }); });
(void)({ const Value t184089 = P14_80449; ({ const Value t184090[] = {TX(1838), ({ const Value t184091[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3414, undefined, t184091, uint32_t(4)); })}; invoke(t184089, NM(225), SITE(120043), t184090, uint32_t(2)); }); });
(void)({ const Value t184092 = P14_80449; ({ const Value t184093[] = {TX(8551), Value(1.4), TX(2434), Value(1.0)}; invoke(t184092, NM(1753), SITE(120044), t184093, uint32_t(4)); }); });
(void)({ const Value t184094[] = {P14_80449, Value(150.0), TX(1436), Value(1.0)}; call(G.lid2_3520, undefined, t184094, uint32_t(4)); });
return undefined;
}
// first 111412
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80492 = c[0]; Value back4_80493 = c[1]; 
Value r_80494 = ({ const Value t184551[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t184551, uint32_t(7)); });
if (truthy(back4_80493)) {
{
(void)({ const Value t184552 = P14_80492; ({ const Value t184553[] = {({ const Value t184554[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3412, undefined, t184554, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t184552, NM(166), SITE(120207), t184553, uint32_t(2)); }); });
(void)({ const Value t184555 = P14_80492; ({ const Value t184556[] = {({ const Value t184557[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3415, undefined, t184557, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t184555, NM(166), SITE(120208), t184556, uint32_t(3)); }); });
(void)({ const Value t184558[] = {P14_80492, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3526, undefined, t184558, uint32_t(3)); });
(void)({ const Value t184559 = P14_80492; ({ const Value t184560[] = {({ const Value t184561[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3413, undefined, t184561, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t184559, NM(76), SITE(120209), t184560, uint32_t(2)); }); });
(void)({ const Value t184562[] = {P14_80492, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3526, undefined, t184562, uint32_t(3)); });
(void)({ const Value t184563[] = {P14_80492, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3526, undefined, t184563, uint32_t(3)); });
for (Walk t184564(listed({Value(142.0), Value(168.0)})); t184564.next();) { Value y_80495 = t184564.now();
(void)({ const Value t184565 = P14_80492; ({ const Value t184566[] = {glue({TX(8593), y_80495, TX(8594), y_80495}), Value(2.0), TX(2466), Value(0.9)}; invoke(t184565, NM(1753), SITE(120210), t184566, uint32_t(4)); }); });
}
}
}
(void)({ const Value t184567 = P14_80492; ({ const Value t184568[] = {({ const Value t184569[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3413, undefined, t184569, uint32_t(5)); }), TX(1436)}; invoke(t184567, NM(76), SITE(120211), t184568, uint32_t(2)); }); });
(void)({ const Value t184570 = P14_80492; ({ const Value t184571[] = {TX(8595), Value(1.0), TX(1414), Value(0.4)}; invoke(t184570, NM(1753), SITE(120212), t184571, uint32_t(4)); }); });
(void)({ const Value t184572 = P14_80492; ({ const Value t184573[] = {r_80494, TX(1436)}; invoke(t184572, NM(166), SITE(120213), t184573, uint32_t(2)); }); });
(void)({ const Value t184574 = P14_80492; ({ const Value t184575[] = {r_80494, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184574, NM(201), SITE(120214), t184575, uint32_t(4)); }); });
(void)({ const Value t184576 = P14_80492; ({ const Value t184577[] = {r_80494, Value(0.6), TX(2429), Value(0.7)}; invoke(t184576, NM(168), SITE(120215), t184577, uint32_t(4)); }); });
(void)({ const Value t184578 = P14_80492; ({ const Value t184579[] = {({ const Value t184580[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3413, undefined, t184580, uint32_t(5)); }), TX(2479)}; invoke(t184578, NM(166), SITE(120216), t184579, uint32_t(2)); }); });
{ double x_80496 = 10.0;
for (; (x_80496 < 80.0); (void)(x_80496 = (x_80496 + 14.0))) {
(void)({ const Value t184582 = P14_80492; ({ const Value t184583[] = {({ const Value t184584[] = {Value(x_80496), Value(209.0), Value(2.4)}; call(G.ov_3414, undefined, t184584, uint32_t(3)); }), ((Jmod(x_80496, 28.0) == 10.0) ? TX(1416) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t184582, NM(76), SITE(120217), t184583, uint32_t(2)); }); });
} }
return undefined;
}
// nose 111670
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80539 = c[0]; 
(void)f4360(P14_80539, Value(1.0));
(void)({ const Value t184853[] = {P14_80539, TX(173), ({ const Value t184854[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3413, undefined, t184854, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184853, uint32_t(3)); });
(void)({ const Value t184855[] = {P14_80539, TX(1838), ({ const Value t184856[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t184856, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184855, uint32_t(3)); });
return undefined;
}
// front 111719
Value w13723(const Call& c) { (void)c;     Value P14_80547 = c[0]; 
(void)f4362(P14_80547, 1.0);
return undefined;
}
// q2 113355
Value f13826(Value t_80931, Value k_80929) { Globals& G = *now_; 
return ({ const Value t187668[] = {({ const Value t187673 = ({ const Value t187671 = ({ const Value t187669 = t_80931; ({ const Value t187670[] = {TX(190)}; invoke(t187669, NM(45), SITE(121226), t187670, uint32_t(1)); }); }); ({ const Value t187672[] = {Value(function(w13827, "", 1, {k_80929}, 2))}; invoke(t187671, NM(41), SITE(121227), t187672, uint32_t(1)); }); }); ({ const Value t187674[] = {TX(190)}; invoke(t187673, NM(42), SITE(121228), t187674, uint32_t(1)); }); })}; call(G.s_3542, undefined, t187668, uint32_t(1)); });
}
// spoke2 114611
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81327 = c[0]; const Value t190134 = listOf(c[1]); const Value t190135 = listOf(element(t190134, 0.0)); Value a2_81328 = element(t190135, 0.0); Value b_81329 = element(t190135, 1.0); const Value t190136 = listOf(element(t190134, 1.0)); Value c2_81330 = element(t190136, 0.0); Value d_81331 = element(t190136, 1.0); Value w_81332 = c[2]; Value v_81333 = c[3]; Value col_81334 = c[4]; 
double l_81335 = ({ double t190137 = (num(c2_81330) - num(a2_81328)); Jhypot(t190137, (num(d_81331) - num(b_81329))); }); double x_81336 = (((-(num(d_81331) - num(b_81329))) / l_81335) / 2.0); double y_81337 = (((num(c2_81330) - num(a2_81328)) / l_81335) / 2.0); Value q2_81338 = glue({TX(1625), ({ const Value t190138[] = {add(a2_81328, Value((x_81336 * num(w_81332))))}; call(G.R_3563, undefined, t190138, uint32_t(1)); }), TX(25), ({ const Value t190139[] = {add(b_81329, Value((y_81337 * num(w_81332))))}; call(G.R_3563, undefined, t190139, uint32_t(1)); }), TX(2426), ({ const Value t190140[] = {add(c2_81330, Value((x_81336 * num(v_81333))))}; call(G.R_3563, undefined, t190140, uint32_t(1)); }), TX(25), ({ const Value t190141[] = {add(d_81331, Value((y_81337 * num(v_81333))))}; call(G.R_3563, undefined, t190141, uint32_t(1)); }), TX(2426), ({ const Value t190142[] = {Value((num(c2_81330) - (x_81336 * num(v_81333))))}; call(G.R_3563, undefined, t190142, uint32_t(1)); }), TX(25), ({ const Value t190143[] = {Value((num(d_81331) - (y_81337 * num(v_81333))))}; call(G.R_3563, undefined, t190143, uint32_t(1)); }), TX(2426), ({ const Value t190144[] = {Value((num(a2_81328) - (x_81336 * num(w_81332))))}; call(G.R_3563, undefined, t190144, uint32_t(1)); }), TX(25), ({ const Value t190145[] = {Value((num(b_81329) - (y_81337 * num(w_81332))))}; call(G.R_3563, undefined, t190145, uint32_t(1)); }), TX(2427)});
(void)({ const Value t190146 = P14_81327; ({ const Value t190147[] = {q2_81338, col_81334}; invoke(t190146, NM(166), SITE(122083), t190147, uint32_t(2)); }); });
(void)({ const Value t190148 = P14_81327; ({ const Value t190149[] = {q2_81338, Value(0.3), TX(1414), Value(0.5)}; invoke(t190148, NM(168), SITE(122084), t190149, uint32_t(4)); }); });
return undefined;
}
// front 115403
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81534 = c[0]; 
(void)({ const Value t191799 = P14_81534; ({ const Value t191800[] = {({ const Value t191801[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3572, undefined, t191801, uint32_t(4)); }), TX(1414)}; invoke(t191799, NM(166), SITE(122653), t191800, uint32_t(2)); }); });
(void)({ const Value t191802 = P14_81534; ({ const Value t191803[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t191802, NM(518), SITE(122654), t191803, uint32_t(3)); }); });
(void)({ const Value t191804[] = {P14_81534, ({ const Value t191805[] = {G.E57f_3603}; call(G.half2_3567, undefined, t191805, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3574, undefined, t191804, uint32_t(6)); });
(void)({ const Value t191806[] = {P14_81534, ({ const Value t191807[] = {TX(9853)}; call(G.half2_3567, undefined, t191807, uint32_t(1)); }), ({ const Value t191808[] = {TX(9854)}; call(G.half2_3567, undefined, t191808, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3576, undefined, t191806, uint32_t(5)); });
(void)({ const Value t191809 = P14_81534; ({ const Value t191810[] = {({ const Value t191811[] = {TX(9855)}; call(G.shut_3569, undefined, t191811, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t191809, NM(76), SITE(122655), t191810, uint32_t(3)); }); });
(void)({ const Value t191812 = P14_81534; ({ const Value t191813[] = {({ const Value t191814[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3572, undefined, t191814, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t191812, NM(166), SITE(122656), t191813, uint32_t(3)); }); });
(void)({ const Value t191815 = P14_81534; ({ const Value t191816[] = {({ const Value t191817[] = {TX(9856)}; call(G.run4_3570, undefined, t191817, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t191815, NM(168), SITE(122657), t191816, uint32_t(4)); }); });
(void)({ const Value t191818 = P14_81534; ({ const Value t191819[] = {({ const Value t191820[] = {TX(9857)}; call(G.run4_3570, undefined, t191820, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t191818, NM(168), SITE(122658), t191819, uint32_t(4)); }); });
Value b_81535 = ({ const Value t191821[] = {TX(9858)}; call(G.half2_3567, undefined, t191821, uint32_t(1)); });
(void)({ const Value t191822 = P14_81534; ({ const Value t191823[] = {b_81535, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.34)}), listed({Value(0.6), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t191822, NM(201), SITE(122659), t191823, uint32_t(4)); }); });
(void)({ const Value t191824 = P14_81534; ({ const Value t191825[] = {({ const Value t191826[] = {TX(9859)}; call(G.run4_3570, undefined, t191826, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t191824, NM(1753), SITE(122660), t191825, uint32_t(4)); }); });
(void)({ const Value t191827 = P14_81534; ({ const Value t191828[] = {({ const Value t191829[] = {TX(9860)}; call(G.run4_3570, undefined, t191829, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191827, NM(1753), SITE(122661), t191828, uint32_t(4)); }); });
(void)({ const Value t191830 = P14_81534; ({ const Value t191831[] = {({ const Value t191832[] = {TX(9861)}; call(G.shut_3569, undefined, t191832, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t191830, NM(1754), SITE(122662), t191831, uint32_t(4)); }); });
(void)({ const Value t191833 = P14_81534; ({ const Value t191834[] = {({ const Value t191835[] = {TX(9862)}; call(G.half2_3567, undefined, t191835, uint32_t(1)); }), TX(1414)}; invoke(t191833, NM(166), SITE(122663), t191834, uint32_t(2)); }); });
for (Walk t191836(listed({Value(57.6), Value(61.6)})); t191836.next();) { Value y_81537 = t191836.now();
(void)({ const Value t191837 = P14_81534; ({ const Value t191838[] = {({ const Value t191839[] = {glue({TX(8913), y_81537, TX(9863), y_81537, TX(9863), add(y_81537, Value(2.6)), TX(8914), add(y_81537, Value(2.6)), TX(1386)})}; call(G.half2_3567, undefined, t191839, uint32_t(1)); }), y_81537, add(y_81537, Value(2.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t191837, NM(201), SITE(122664), t191838, uint32_t(4)); }); });
}
(void)({ const Value t191840 = P14_81534; ({ const Value t191841[] = {({ const Value t191842[] = {TX(9864)}; call(G.half2_3567, undefined, t191842, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t191840, NM(201), SITE(122665), t191841, uint32_t(4)); }); });
Value L2_81536 = TX(9865);
(void)({ const Value t191843 = P14_81534; ({ const Value t191844[] = {({ const Value t191845[] = {TX(9866)}; call(G.shut_3569, undefined, t191845, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t191843, NM(76), SITE(122666), t191844, uint32_t(3)); }); });
(void)({ const Value t191846 = P14_81534; ({ const Value t191847[] = {TX(173), ({ const Value t191848[] = {L2_81536}; call(G.shut_3569, undefined, t191848, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t191846, NM(225), SITE(122667), t191847, uint32_t(3)); }); });
(void)({ const Value t191849 = P14_81534; ({ const Value t191850[] = {({ const Value t191851[] = {L2_81536}; call(G.shut_3569, undefined, t191851, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t191849, NM(1754), SITE(122668), t191850, uint32_t(4)); }); });
(void)({ const Value t191852 = P14_81534; ({ const Value t191853[] = {({ const Value t191854[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3571, undefined, t191854, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.45)}; invoke(t191852, NM(1753), SITE(122669), t191853, uint32_t(4)); }); });
(void)({ const Value t191855 = P14_81534; ({ const Value t191856[] = {({ const Value t191857[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3571, undefined, t191857, uint32_t(3)); }), TX(1557), Value(0.4)}; invoke(t191855, NM(76), SITE(122670), t191856, uint32_t(3)); }); });
(void)({ const Value t191858 = P14_81534; ({ const Value t191859[] = {({ const Value t191860[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3571, undefined, t191860, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.35)}; invoke(t191858, NM(1753), SITE(122671), t191859, uint32_t(4)); }); });
for (Walk t191861(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t191861.next();) { Value x_81538 = t191861.now();
(void)({ const Value t191862 = P14_81534; ({ const Value t191863[] = {glue({TX(1625), x_81538, TX(9867)}), Value(0.25), TX(2434), Value(0.4)}; invoke(t191862, NM(1753), SITE(122672), t191863, uint32_t(4)); }); });
}
(void)({ const Value t191864 = P14_81534; ({ const Value t191865[] = {({ const Value t191866[] = {TX(9868)}; call(G.shut_3569, undefined, t191866, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t191864, NM(76), SITE(122673), t191865, uint32_t(2)); }); });
(void)({ const Value t191867 = P14_81534; ({ const Value t191868[] = {({ const Value t191869[] = {TX(9869)}; call(G.half2_3567, undefined, t191869, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t191867, NM(201), SITE(122674), t191868, uint32_t(4)); }); });
(void)({ const Value t191870 = P14_81534; ({ const Value t191871[] = {({ const Value t191872[] = {TX(9870)}; call(G.arch2_3568, undefined, t191872, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t191870, NM(168), SITE(122675), t191871, uint32_t(4)); }); });
(void)({ const Value t191873 = P14_81534; ({ const Value t191874[] = {({ const Value t191875[] = {TX(9871)}; call(G.arch2_3568, undefined, t191875, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.7)}; invoke(t191873, NM(168), SITE(122676), t191874, uint32_t(4)); }); });
(void)({ const Value t191876 = P14_81534; ({ const Value t191877[] = {({ const Value t191878[] = {TX(9872)}; call(G.shut_3569, undefined, t191878, uint32_t(1)); }), TX(1414)}; invoke(t191876, NM(76), SITE(122677), t191877, uint32_t(2)); }); });
(void)({ const Value t191879 = P14_81534; ({ const Value t191880[] = {TX(1838), ({ const Value t191881[] = {TX(9873)}; call(G.shut_3569, undefined, t191881, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t191879, NM(225), SITE(122678), t191880, uint32_t(3)); }); });
(void)({ const Value t191882 = P14_81534; ({ const Value t191883[] = {({ const Value t191884[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3571, undefined, t191884, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.5)}; invoke(t191882, NM(1753), SITE(122679), t191883, uint32_t(4)); }); });
(void)({ const Value t191885 = P14_81534; ({ const Value t191886[] = {({ const Value t191887[] = {TX(9874)}; call(G.half2_3567, undefined, t191887, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t191885, NM(201), SITE(122680), t191886, uint32_t(4)); }); });
(void)({ const Value t191888 = P14_81534; ({ const Value t191889[] = {({ const Value t191890[] = {TX(9875)}; call(G.shut_3569, undefined, t191890, uint32_t(1)); }), TX(1406)}; invoke(t191888, NM(76), SITE(122681), t191889, uint32_t(2)); }); });
for (Walk t191891(listed({Value(27.0), Value(30.0)})); t191891.next();) { Value y_81539 = t191891.now();
(void)({ const Value t191892 = P14_81534; ({ const Value t191893[] = {glue({TX(9876), y_81539, TX(9877)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t191892, NM(168), SITE(122682), t191893, uint32_t(4)); }); });
}
(void)({ const Value t191894 = P14_81534; ({ const Value t191895[] = {({ const Value t191896[] = {TX(9878)}; call(G.half2_3567, undefined, t191896, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t191894, NM(201), SITE(122683), t191895, uint32_t(4)); }); });
(void)({ const Value t191897 = P14_81534; ({ const Value t191898[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t191897, NM(547), SITE(122684), t191898, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_81534; ({ const Value t191900[] = {({ const Value t191901[] = {TX(9879)}; call(G.run4_3570, undefined, t191901, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t191899, NM(1753), SITE(122685), t191900, uint32_t(4)); }); });
return undefined;
}
// bonnet 115445
Value w13918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81540 = c[0]; 
Value b_81541 = ({ const Value t191902[] = {TX(9880)}; call(G.shut_3569, undefined, t191902, uint32_t(1)); });
(void)({ const Value t191903 = P14_81540; ({ const Value t191904[] = {b_81541, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191903, NM(201), SITE(122686), t191904, uint32_t(4)); }); });
(void)({ const Value t191905 = P14_81540; ({ const Value t191906[] = {({ const Value t191907[] = {TX(9881)}; call(G.run4_3570, undefined, t191907, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191905, NM(168), SITE(122687), t191906, uint32_t(4)); }); });
(void)({ const Value t191908 = P14_81540; ({ const Value t191909[] = {({ const Value t191910[] = {TX(9882)}; call(G.run4_3570, undefined, t191910, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191908, NM(168), SITE(122688), t191909, uint32_t(4)); }); });
(void)({ const Value t191911 = P14_81540; ({ const Value t191912[] = {({ const Value t191913[] = {TX(9883)}; call(G.run4_3570, undefined, t191913, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.35)}; invoke(t191911, NM(168), SITE(122689), t191912, uint32_t(4)); }); });
(void)({ const Value t191914 = P14_81540; ({ const Value t191915[] = {({ const Value t191916[] = {TX(9884)}; call(G.run4_3570, undefined, t191916, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.35)}; invoke(t191914, NM(168), SITE(122690), t191915, uint32_t(4)); }); });
return undefined;
}
// box7 116961
Value w13978(const Call& c) { (void)c;     Value x_81813 = c[0]; Value y_81814 = c[1]; Value w_81815 = c[2]; Value h4_81816 = c[3]; Value t194892 = c[4]; if (t194892.undef()) t194892 = Value(0.0); Value r_81817 = t194892; 
return glue({TX(1625), add(Value((num(x_81813) - (num(w_81815) / 2.0))), r_81817), TX(25), Value((num(y_81814) - (num(h4_81816) / 2.0))), TX(2430), Value((num(w_81815) - (2.0 * num(r_81817)))), TX(2527), r_81817, TX(2528), r_81817, TX(25), r_81817, TX(2431), Value((num(h4_81816) - (2.0 * num(r_81817)))), TX(8639), r_81817, TX(190), Value((-num(r_81817))), TX(25), r_81817, TX(2430), Value(((2.0 * num(r_81817)) - num(w_81815))), TX(2527), Value((-num(r_81817))), TX(2528), Value((-num(r_81817))), TX(25), Value((-num(r_81817))), TX(2431), Value(((2.0 * num(r_81817)) - num(h4_81816))), TX(8639), Value((-num(r_81817))), TX(190), r_81817, TX(25), Value((-num(r_81817))), TX(2427)});
}
// front 119974
Value w14112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82581 = c[0]; 
(void)({ const Value t200040 = P14_82581; ({ const Value t200041[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t200040, NM(518), SITE(125703), t200041, uint32_t(3)); }); });
(void)({ const Value t200042 = P14_82581; ({ const Value t200043[] = {TX(11496), TX(1414)}; invoke(t200042, NM(166), SITE(125704), t200043, uint32_t(2)); }); });
Value w_82582 = TX(11497);
(void)({ const Value t200044 = P14_82581; ({ const Value t200045[] = {w_82582, TX(1436)}; invoke(t200044, NM(76), SITE(125705), t200045, uint32_t(2)); }); });
(void)({ const Value t200046[] = {P14_82581, w_82582, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.4), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; call(G.side4_3658, undefined, t200046, uint32_t(5)); });
(void)({ const Value t200047 = P14_82581; ({ const Value t200048[] = {w_82582, Value(0.45), TX(2429), Value(0.6)}; invoke(t200047, NM(1753), SITE(125706), t200048, uint32_t(4)); }); });
Value O2_82583 = ({ const Value t200049[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3650, undefined, t200049, uint32_t(1)); });
(void)({ const Value t200050[] = {P14_82581, O2_82583, Value(92.5), Value(115.0), made(SHAPE(1956), {Value(0.45), Value(0.25)})}; call(G.shell3_3654, undefined, t200050, uint32_t(5)); });
(void)({ const Value t200051 = P14_82581; ({ const Value t200052[] = {O2_82583, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.25), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.5)}), listed({Value(0.8), TX(1345), Value(0.7)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t200051, NM(201), SITE(125707), t200052, uint32_t(4)); }); });
(void)({ const Value t200053[] = {P14_82581, ({ const Value t200054[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3650, undefined, t200054, uint32_t(1)); }), ({ const Value t200055[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3650, undefined, t200055, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t200053, uint32_t(6)); });
(void)({ const Value t200056 = P14_82581; ({ const Value t200057[] = {({ const Value t200058[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3650, undefined, t200058, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200056, NM(166), SITE(125708), t200057, uint32_t(2)); }); });
(void)({ const Value t200059 = P14_82581; ({ const Value t200060[] = {({ const Value t200061[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3650, undefined, t200061, uint32_t(1)); }), TX(1436)}; invoke(t200059, NM(166), SITE(125709), t200060, uint32_t(2)); }); });
(void)({ const Value t200062 = P14_82581; ({ const Value t200063[] = {({ const Value t200064[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3650, undefined, t200064, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t200062, NM(168), SITE(125710), t200063, uint32_t(4)); }); });
(void)({ const Value t200065 = P14_82581; ({ const Value t200066[] = {TX(11498), TX(1414)}; invoke(t200065, NM(166), SITE(125711), t200066, uint32_t(2)); }); });
(void)({ const Value t200067 = P14_82581; ({ const Value t200068[] = {TX(11499), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200067, NM(168), SITE(125712), t200068, uint32_t(4)); }); });
(void)({ const Value t200069 = P14_82581; ({ const Value t200070[] = {TX(11500), Value(0.45), TX(2429), Value(0.7)}; invoke(t200069, NM(168), SITE(125713), t200070, uint32_t(4)); }); });
(void)({ const Value t200071 = P14_82581; ({ const Value t200072[] = {TX(11501), Value(0.5), TX(1406), Value(0.3)}; invoke(t200071, NM(1753), SITE(125714), t200072, uint32_t(4)); }); });
Value L2_82584 = TX(11502);
(void)({ const Value t200073 = P14_82581; ({ const Value t200074[] = {L2_82584, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t200073, NM(76), SITE(125715), t200074, uint32_t(2)); }); });
(void)({ const Value t200075 = P14_82581; ({ const Value t200076[] = {L2_82584, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t200075, NM(1754), SITE(125716), t200076, uint32_t(4)); }); });
(void)({ const Value t200077 = P14_82581; ({ const Value t200078[] = {TX(11503), Value(1.3), TX(1414), Value(0.9)}; invoke(t200077, NM(1753), SITE(125717), t200078, uint32_t(4)); }); });
(void)({ const Value t200079 = P14_82581; ({ const Value t200080[] = {({ const Value t200081[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3653, undefined, t200081, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t200079, NM(76), SITE(125718), t200080, uint32_t(2)); }); });
(void)({ const Value t200082 = P14_82581; ({ const Value t200083[] = {TX(173), ({ const Value t200084[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3653, undefined, t200084, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t200082, NM(225), SITE(125719), t200083, uint32_t(3)); }); });
(void)({ const Value t200085 = P14_82581; ({ const Value t200086[] = {({ const Value t200087[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3653, undefined, t200087, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t200085, NM(76), SITE(125720), t200086, uint32_t(2)); }); });
(void)({ const Value t200088 = P14_82581; ({ const Value t200089[] = {({ const Value t200090[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3652, undefined, t200090, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t200088, NM(76), SITE(125721), t200089, uint32_t(2)); }); });
for (Walk t200091(listed({Value(65.6), Value(68.0)})); t200091.next();) { Value x_82587 = t200091.now();
for (Walk t200092(listed({Value(58.0), Value(60.8)})); t200092.next();) { Value y_82588 = t200092.now();
(void)({ const Value t200093 = P14_82581; ({ const Value t200094[] = {({ const Value t200095[] = {x_82587, y_82588, Value(0.8)}; call(G.el_3653, undefined, t200095, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t200093, NM(76), SITE(125722), t200094, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t200096[] = {P14_82581, TX(173)}; call(G.on2_3656, undefined, t200096, uint32_t(2)); }))) {
{
(void)({ const Value t200097 = P14_82581; ({ const Value t200098[] = {({ const Value t200099[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3653, undefined, t200099, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t200097, NM(76), SITE(125723), t200098, uint32_t(3)); }); });
(void)({ const Value t200100 = P14_82581; ({ const Value t200101[] = {({ const Value t200102[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3653, undefined, t200102, uint32_t(3)); }), TX(1557), Value(0.7)}; invoke(t200100, NM(76), SITE(125724), t200101, uint32_t(3)); }); });
}
}
(void)({ const Value t200103 = P14_82581; ({ const Value t200104[] = {TX(8301), ({ const Value t200105[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3667, undefined, t200105, uint32_t(6)); })}; invoke(t200103, NM(225), SITE(125725), t200104, uint32_t(2)); }); });
(void)({ const Value t200106 = P14_82581; ({ const Value t200107[] = {TX(8301), ({ const Value t200108[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3667, undefined, t200108, uint32_t(6)); })}; invoke(t200106, NM(225), SITE(125726), t200107, uint32_t(2)); }); });
(void)({ const Value t200109 = P14_82581; ({ const Value t200110[] = {TX(1838), ({ const Value t200111[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3667, undefined, t200111, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t200109, NM(225), SITE(125727), t200110, uint32_t(3)); }); });
(void)({ const Value t200112 = P14_82581; ({ const Value t200113[] = {TX(1838), ({ const Value t200114[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3667, undefined, t200114, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t200112, NM(225), SITE(125728), t200113, uint32_t(3)); }); });
(void)({ const Value t200115 = P14_82581; ({ const Value t200116[] = {TX(11504), TX(1557), Value(0.2)}; invoke(t200115, NM(76), SITE(125729), t200116, uint32_t(3)); }); });
(void)({ const Value t200117 = P14_82581; ({ const Value t200118[] = {L2_82584, Value(0.45), TX(1414), Value(0.8)}; invoke(t200117, NM(1753), SITE(125730), t200118, uint32_t(4)); }); });
(void)({ const Value t200119 = P14_82581; ({ const Value t200120[] = {TX(11505), TX(1406), Value(0.7)}; invoke(t200119, NM(76), SITE(125731), t200120, uint32_t(3)); }); });
Value m3_82585 = TX(11506);
(void)({ const Value t200121 = P14_82581; ({ const Value t200122[] = {m3_82585, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200121, NM(166), SITE(125732), t200122, uint32_t(2)); }); });
(void)({ const Value t200123 = P14_82581; ({ const Value t200124[] = {m3_82585, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t200123, NM(201), SITE(125733), t200124, uint32_t(4)); }); });
Value d_82586 = TX(11507);
(void)({ const Value t200125 = P14_82581; ({ const Value t200126[] = {d_82586, TX(1414)}; invoke(t200125, NM(76), SITE(125734), t200126, uint32_t(2)); }); });
{ double x_82589 = 46.0;
for (; (x_82589 < 74.0); (void)(x_82589 = (x_82589 + 1.3))) {
(void)({ const Value t200128 = P14_82581; ({ const Value t200129[] = {glue({TX(1625), Value(x_82589), TX(11508), Value(x_82589), TX(11509)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t200128, NM(1753), SITE(125735), t200129, uint32_t(4)); }); });
} }
(void)({ const Value t200130 = P14_82581; ({ const Value t200131[] = {TX(11510), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t200130, NM(1753), SITE(125736), t200131, uint32_t(4)); }); });
(void)({ const Value t200132 = P14_82581; ({ const Value t200133[] = {m3_82585, Value(0.5), TX(2429), Value(0.8)}; invoke(t200132, NM(168), SITE(125737), t200133, uint32_t(4)); }); });
(void)({ const Value t200134 = P14_82581; ({ const Value t200135[] = {TX(11511), TX(1406), Value(0.5)}; invoke(t200134, NM(76), SITE(125738), t200135, uint32_t(3)); }); });
(void)({ const Value t200136 = P14_82581; ({ const Value t200137[] = {TX(11512), Value(0.4), TX(2429), Value(0.7)}; invoke(t200136, NM(1753), SITE(125739), t200137, uint32_t(4)); }); });
return undefined;
}
// H6 120637
Value f14140(double k_82774) { 
return glue({TX(1625), Value(((-9.6) * k_82774)), TX(25), Value((65.4 + ((k_82774 - 1.0) * 4.0))), TX(2442), Value(((-3.0) * k_82774)), TX(25), Value((66.4 + ((k_82774 - 1.0) * 4.0))), TX(190), Value((3.0 * k_82774)), TX(25), Value((66.4 + ((k_82774 - 1.0) * 4.0))), TX(190), Value((9.6 * k_82774)), TX(25), Value((65.4 + ((k_82774 - 1.0) * 4.0))), TX(2442), Value((10.6 * k_82774)), TX(25), Value(64.6), TX(190), Value((9.8 * k_82774)), TX(11752), Value((8.4 * k_82774)), TX(11753), Value((6.0 * k_82774)), TX(11754), Value((3.0 * k_82774)), TX(25), Value((52.6 - ((k_82774 - 1.0) * 6.0))), TX(2474), Value((50.4 - ((k_82774 - 1.0) * 12.0))), TX(2442), Value(((-3.0) * k_82774)), TX(25), Value((52.6 - ((k_82774 - 1.0) * 6.0))), TX(190), Value(((-6.0) * k_82774)), TX(11754), Value(((-8.4) * k_82774)), TX(11753), Value(((-9.8) * k_82774)), TX(11752), Value(((-10.6) * k_82774)), TX(25), Value(64.6), TX(190), Value(((-9.6) * k_82774)), TX(25), Value((65.4 + ((k_82774 - 1.0) * 4.0))), TX(2427)});
}
// dash 121134
Value w14154(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82903 = c[0]; 
(void)({ const Value t202077 = P14_82903; ({ const Value t202078[] = {TX(11924), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t202077, NM(166), SITE(126507), t202078, uint32_t(2)); }); });
(void)({ const Value t202079 = P14_82903; ({ const Value t202080[] = {TX(11925), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1414), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t202079, NM(201), SITE(126508), t202080, uint32_t(4)); }); });
Value H6_82904 = TX(11926);
(void)({ const Value t202081 = P14_82903; ({ const Value t202082[] = {H6_82904, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t202081, NM(166), SITE(126509), t202082, uint32_t(2)); }); });
(void)({ const Value t202083 = P14_82903; ({ const Value t202084[] = {TX(11927), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t202083, NM(168), SITE(126510), t202084, uint32_t(4)); }); });
Value Z6_82905 = TX(11928);
(void)({ const Value t202085 = P14_82903; ({ const Value t202086[] = {Z6_82905, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t202085, NM(201), SITE(126511), t202086, uint32_t(4)); }); });
(void)({ const Value t202087 = P14_82903; ({ const Value t202088[] = {Z6_82905, Value(0.3), TX(1414), Value(0.7)}; invoke(t202087, NM(168), SITE(126512), t202088, uint32_t(4)); }); });
(void)({ const Value t202089 = P14_82903; ({ const Value t202090[] = {TX(11929), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t202089, NM(166), SITE(126513), t202090, uint32_t(2)); }); });
for (Walk t202091(listed({Value((-6.2)), Value(7.6)})); t202091.next();) { Value x_82908 = t202091.now();
(void)({ const Value t202092 = P14_82903; ({ const Value t202093[] = {glue({TX(1625), Value((num(x_82908) - 1.2)), TX(11930)}), TX(1414), Value(0.85)}; invoke(t202092, NM(166), SITE(126514), t202093, uint32_t(3)); }); });
}
Value M7_82906 = TX(11931);
(void)({ const Value t202094 = P14_82903; ({ const Value t202095[] = {M7_82906, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t202094, NM(201), SITE(126515), t202095, uint32_t(4)); }); });
(void)({ const Value t202096 = P14_82903; ({ const Value t202097[] = {M7_82906, Value(0.4), TX(1414), Value(0.7)}; invoke(t202096, NM(168), SITE(126516), t202097, uint32_t(4)); }); });
for (Walk t202098(listed({Value(35.6), Value(48.4)})); t202098.next();) { Value x_82909 = t202098.now();
{
(void)({ const Value t202099 = P14_82903; ({ const Value t202100[] = {({ const Value t202101[] = {x_82909, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3621, undefined, t202101, uint32_t(5)); }), TX(1414)}; invoke(t202099, NM(166), SITE(126517), t202100, uint32_t(2)); }); });
{ double k_82910 = 0.0;
for (; (k_82910 < 5.0); (k_82910 = (k_82910 + 1.0))) {
(void)({ const Value t202103 = P14_82903; ({ const Value t202104[] = {glue({TX(1625), Value((num(x_82909) - 5.2)), TX(25), Value(((-27.0) + (k_82910 * 1.2))), TX(2426), add(x_82909, Value(5.2)), TX(25), Value(((-27.0) + (k_82910 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t202103, NM(168), SITE(126518), t202104, uint32_t(4)); }); });
} }
(void)({ const Value t202105 = P14_82903; ({ const Value t202106[] = {glue({TX(1625), x_82909, TX(11932), x_82909, TX(11933)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t202105, NM(168), SITE(126519), t202106, uint32_t(4)); }); });
}
}
(void)({ const Value t202107 = P14_82903; ({ const Value t202108[] = {({ const Value t202109[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3621, undefined, t202109, uint32_t(5)); }), TX(1414)}; invoke(t202107, NM(166), SITE(126520), t202108, uint32_t(2)); }); });
(void)({ const Value t202110 = P14_82903; ({ const Value t202111[] = {({ const Value t202112[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3621, undefined, t202112, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t202110, NM(166), SITE(126521), t202111, uint32_t(2)); }); });
(void)({ const Value t202113 = P14_82903; ({ const Value t202114[] = {({ const Value t202115[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3620, undefined, t202115, uint32_t(3)); }), TX(1414)}; invoke(t202113, NM(166), SITE(126522), t202114, uint32_t(2)); }); });
(void)({ const Value t202116 = P14_82903; ({ const Value t202117[] = {TX(11934), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t202116, NM(166), SITE(126523), t202117, uint32_t(3)); }); });
(void)({ const Value t202118 = P14_82903; ({ const Value t202119[] = {({ const Value t202120[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3621, undefined, t202120, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t202118, NM(166), SITE(126524), t202119, uint32_t(2)); }); });
for (Walk t202121(listed({Value(35.4), Value(42.4), Value(49.4)})); t202121.next();) { Value x_82911 = t202121.now();
{
(void)({ const Value t202122 = P14_82903; ({ const Value t202123[] = {({ const Value t202124[] = {x_82911, Value((-36.4)), Value(2.7)}; call(G.ell_3620, undefined, t202124, uint32_t(3)); }), TX(1414)}; invoke(t202122, NM(166), SITE(126525), t202123, uint32_t(2)); }); });
(void)({ const Value t202125 = P14_82903; ({ const Value t202126[] = {({ const Value t202127[] = {x_82911, Value((-36.4)), Value(2.7)}; call(G.ell_3620, undefined, t202127, uint32_t(3)); }), Value(0.35), TX(2466), Value(0.7)}; invoke(t202125, NM(168), SITE(126526), t202126, uint32_t(4)); }); });
(void)({ const Value t202128 = P14_82903; ({ const Value t202129[] = {glue({TX(1625), x_82911, TX(11935)}), Value(0.5), TX(2466), Value(0.9)}; invoke(t202128, NM(168), SITE(126527), t202129, uint32_t(4)); }); });
}
}
(void)({ const Value t202130 = P14_82903; ({ const Value t202131[] = {({ const Value t202132[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3621, undefined, t202132, uint32_t(5)); }), TX(1414)}; invoke(t202130, NM(166), SITE(126528), t202131, uint32_t(2)); }); });
(void)({ const Value t202133 = P14_82903; ({ const Value t202134[] = {({ const Value t202135[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3621, undefined, t202135, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.7)}; invoke(t202133, NM(168), SITE(126529), t202134, uint32_t(4)); }); });
for (Walk t202136(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t202136.next();) { const Value t202137 = listOf(t202136.now()); Value x_82912 = element(t202137, 0.0); Value w_82913 = element(t202137, 1.0);
{
(void)({ const Value t202138 = P14_82903; ({ const Value t202139[] = {({ const Value t202140[] = {x_82912, Value((-31.0)), add(w_82913, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3621, undefined, t202140, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t202138, NM(166), SITE(126530), t202139, uint32_t(2)); }); });
for (Walk t202141(listed({Value((-27.4)), Value((-34.4))})); t202141.next();) { Value y_82914 = t202141.now();
{
(void)({ const Value t202142 = P14_82903; ({ const Value t202143[] = {({ const Value t202144[] = {x_82912, y_82914, w_82913, Value(6.0), Value(0.8)}; call(G.box7_3621, undefined, t202144, uint32_t(5)); }), TX(1414)}; invoke(t202142, NM(166), SITE(126531), t202143, uint32_t(2)); }); });
{ double k_82915 = 0.0;
for (; (k_82915 < 4.0); (k_82915 = (k_82915 + 1.0))) {
(void)({ const Value t202146 = P14_82903; ({ const Value t202147[] = {glue({TX(1625), Value(((num(x_82912) - (num(w_82913) / 2.0)) + 0.6)), TX(25), Value(({ double t202148 = (num(y_82914) - 2.0); (t202148 + (k_82915 * 1.3)); })), TX(2426), Value((num(add(x_82912, Value((num(w_82913) / 2.0)))) - 0.6)), TX(25), Value(({ double t202149 = (num(y_82914) - 2.0); (t202149 + (k_82915 * 1.3)); }))}), Value(0.4), TX(2448), Value(0.8)}; invoke(t202146, NM(168), SITE(126532), t202147, uint32_t(4)); }); });
} }
}
}
}
}
Value G15_82907 = TX(11936);
(void)({ const Value t202150 = P14_82903; ({ const Value t202151[] = {G15_82907, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t202150, NM(201), SITE(126533), t202151, uint32_t(4)); }); });
(void)({ const Value t202152 = P14_82903; ({ const Value t202153[] = {G15_82907, Value(0.45), TX(1414), Value(0.85)}; invoke(t202152, NM(168), SITE(126534), t202153, uint32_t(4)); }); });
(void)({ const Value t202154 = P14_82903; ({ const Value t202155[] = {TX(11937), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t202154, NM(168), SITE(126535), t202155, uint32_t(4)); }); });
(void)({ const Value t202156[] = {P14_82903, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3626, undefined, t202156, uint32_t(5)); });
return undefined;
}
// function 122329
Value w14194(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83196 = c.fn->held_()[0];   
return ({ const Value t204320 = P14_83196; ({ const Value t204321[] = {({ const Value t204322[] = {TX(12348)}; call(G.shut_3569, undefined, t204322, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t204320, NM(1754), SITE(127336), t204321, uint32_t(4)); }); });
}
// screws 123166
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83379 = c[0]; Value l_83380 = c[1]; Value t205947 = c[2]; if (t205947.undef()) t205947 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_83381 = t205947; 
for (Walk t205948(l_83380); t205948.next();) { const Value t205949 = listOf(t205948.now()); Value x_83382 = element(t205949, 0.0); Value y_83383 = element(t205949, 1.0);
(void)({ const Value t205950 = P14_83379; ({ const Value t205951[] = {({ const Value t205952[] = {x_83382, y_83383, Value(0.45)}; call(G.ov2_3571, undefined, t205952, uint32_t(3)); }), c2_83381}; invoke(t205950, NM(166), SITE(127876), t205951, uint32_t(2)); }); });
}
return undefined;
}
// draw 124147
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83836 = c[0]; Value L2_83837 = c[1]; Value X_83838 = c[2]; 

(void)({ const Value t207745[] = {P14_83836, glue({TX(1625), ({ const Value t207746[] = {Value((num(({ const Value t207747[] = {Value(2.0)}; call(X_83838, undefined, t207747, uint32_t(1)); })) * 0.78))}; call(G.N5_3728, undefined, t207746, uint32_t(1)); }), TX(12853), ({ const Value t207748[] = {Value((num(({ const Value t207749[] = {Value(9.0)}; call(X_83838, undefined, t207749, uint32_t(1)); })) * 0.66))}; call(G.N5_3728, undefined, t207748, uint32_t(1)); }), TX(25), ({ const Value t207750[] = {Value((num(L2_83837) * 0.3))}; call(G.N5_3728, undefined, t207750, uint32_t(1)); }), TX(190), ({ const Value t207751[] = {Value((num(({ const Value t207752[] = {Value((num(L2_83837) * 0.6))}; call(X_83838, undefined, t207752, uint32_t(1)); })) * 0.56))}; call(G.N5_3728, undefined, t207751, uint32_t(1)); }), TX(25), ({ const Value t207753[] = {Value((num(L2_83837) * 0.5))}; call(G.N5_3728, undefined, t207753, uint32_t(1)); }), TX(11617), ({ const Value t207754[] = {Value((num(L2_83837) - 26.0))}; call(G.N5_3728, undefined, t207754, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3734, undefined, t207745, uint32_t(4)); });
(void)({ const Value t207755[] = {P14_83836, Value((num(({ const Value t207756[] = {Value(8.0)}; call(X_83838, undefined, t207756, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L2_83837, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207755, uint32_t(8)); });
(void)({ const Value t207757[] = {P14_83836, Value((num(({ const Value t207758[] = {Value(2.0)}; call(X_83838, undefined, t207758, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L2_83837) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1959), {Value((-6.0))})}; call(G.swell_3729, undefined, t207757, uint32_t(8)); });
(void)({ const Value t207759 = P14_83836; ({ const Value t207760[] = {glue({TX(1625), ({ const Value t207761[] = {Value((num(({ const Value t207762[] = {Value(2.0)}; call(X_83838, undefined, t207762, uint32_t(1)); })) * 0.62))}; call(G.N5_3728, undefined, t207761, uint32_t(1)); }), TX(12853), ({ const Value t207763[] = {Value((num(({ const Value t207764[] = {Value(9.0)}; call(X_83838, undefined, t207764, uint32_t(1)); })) * 0.6))}; call(G.N5_3728, undefined, t207763, uint32_t(1)); }), TX(25), ({ const Value t207765[] = {Value((num(L2_83837) * 0.3))}; call(G.N5_3728, undefined, t207765, uint32_t(1)); }), TX(12243), ({ const Value t207766[] = {Value((num(L2_83837) * 0.5))}; call(G.N5_3728, undefined, t207766, uint32_t(1)); }), TX(12854), ({ const Value t207767[] = {Value((num(L2_83837) - 24.0))}; call(G.N5_3728, undefined, t207767, uint32_t(1)); }), TX(12855), ({ const Value t207768[] = {Value((num(L2_83837) - 14.0))}; call(G.N5_3728, undefined, t207768, uint32_t(1)); }), TX(2474), ({ const Value t207769[] = {Value((num(L2_83837) - 12.0))}; call(G.N5_3728, undefined, t207769, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.7)}; invoke(t207759, NM(1753), SITE(128398), t207760, uint32_t(4)); }); });
Value O2_83841 = f14295(listed({listed({Value(4.6), Value(43.0)}), listed({Value(15.0), Value(45.0)}), listed({Value(26.0), Value(52.0)}), listed({Value(38.0), Value(66.0)}), listed({Value(51.0), Value(80.0)}), listed({Value(44.0), Value(81.0)}), listed({Value(32.0), Value(76.0)}), listed({Value(20.0), Value(69.0)}), listed({Value(4.6), Value(64.0)})}), X_83838, L2_83837);
(void)f14297(O2_83841, TX(1414), Value(0.94), P14_83836);
{ double k_83848 = 1.0;
for (; (k_83848 < 5.0); (k_83848 = (k_83848 + 1.0))) {
(void)({ const Value t207771 = P14_83836; ({ const Value t207772[] = {glue({TX(12856), ({ const Value t207773[] = {Value(({ double t207774 = (num(L2_83837) - 43.0); (t207774 - (k_83848 * 4.4)); }))}; call(G.N5_3728, undefined, t207773, uint32_t(1)); }), TX(12857), ({ const Value t207775[] = {Value(({ double t207776 = (num(L2_83837) - 48.0); (t207776 - (k_83848 * 4.8)); }))}; call(G.N5_3728, undefined, t207775, uint32_t(1)); }), TX(190), ({ const Value t207777[] = {Value((26.0 + (k_83848 * 5.0)))}; call(G.N5_3728, undefined, t207777, uint32_t(1)); }), TX(25), ({ const Value t207778[] = {Value(({ double t207779 = (num(L2_83837) - 56.0); (t207779 - (k_83848 * 4.8)); }))}; call(G.N5_3728, undefined, t207778, uint32_t(1)); })}), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t207771, NM(1753), SITE(128399), t207772, uint32_t(4)); }); });
} }
(void)({ Value t207780 = f14295(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_83838, L2_83837); f14297(t207780, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_83836); });
(void)({ Value t207781 = f14295(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_83838, L2_83837); f14297(t207781, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_83836); });
(void)({ Value t207784 = glue({TX(1625), ({ const Value t207782[] = {Value((58.0 + 4.0))}; call(G.N5_3728, undefined, t207782, uint32_t(1)); }), TX(25), ({ const Value t207783[] = {Value((num(L2_83837) - 33.0))}; call(G.N5_3728, undefined, t207783, uint32_t(1)); }), TX(12858)}); f14297(t207784, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_83836); });
(void)({ Value t207785 = f14295(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_83838, L2_83837); f14297(t207785, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_83836); });
(void)({ Value t207786 = f14295(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_83838, L2_83837); f14297(t207786, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_83836); });
(void)({ Value t207787 = f14295(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_83838, L2_83837); f14297(t207787, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_83836); });
(void)({ Value t207788 = f14295(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_83838, L2_83837); f14297(t207788, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_83836); });
return undefined;
}
// function 124435
Value w14341(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84027 = c.fn->held_()[0];  Value a2_84030 = c[0]; Value p_84031 = c[1]; 
return ({ const Value t208195[] = {a2_84030, p_84031, Value((1.0 / num(m3_84027)))}; call(G.add9_3750, undefined, t208195, uint32_t(3)); });
}
// trail 126891
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85416 = c[0]; Value r_85417 = c[1]; Value c2_85418 = c[2]; Value a2_85419 = c[3]; Value d_85420 = c[4]; 
Value l_85421 = get(self, NM(3122), SITE(131453)); Value i_85422 = get(self, NM(3124), SITE(131454));
if ((({ Value t211554 = add(i_85422, Value(54.0)); less(t211554, lengthOf(l_85421, SITE(131455)), 1); }) || less(a2_85419, Value(0.01), 0))) {
return undefined;
}
Value e_85423 = get(self, NM(783), SITE(131456)); Value A3_85424 = listed({Value(({ Value t211555 = element(p_85416, 0.0); (num(t211555) - num(element(e_85423, 0.0))); })), Value(({ Value t211556 = element(p_85416, 1.0); (num(t211556) - num(element(e_85423, 1.0))); })), Value(({ Value t211557 = element(p_85416, 2.0); (num(t211557) - num(element(e_85423, 2.0))); }))}); double n3_85425 = ({ Value t211558 = element(d_85420, 0.0); Value t211559 = element(d_85420, 1.0); Jhypot({num(t211558), num(t211559), num(element(d_85420, 2.0))}); });
if (((n3_85425 < 0.3) || (({ double t211562 = ({ Value t211560 = element(A3_85424, 0.0); (num(t211560) * num(element(get(self, NM(2259), SITE(131457)), 0.0))); }); (t211562 + ({ Value t211561 = element(A3_85424, 2.0); (num(t211561) * num(element(get(self, NM(2259), SITE(131458)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_85426 = listed({({ Value t211563 = element(A3_85424, 0.0); add(t211563, Value((num(element(d_85420, 0.0)) / 2.0))); }), ({ Value t211564 = element(A3_85424, 1.0); add(t211564, Value((num(element(d_85420, 1.0)) / 2.0))); }), ({ Value t211565 = element(A3_85424, 2.0); add(t211565, Value((num(element(d_85420, 2.0)) / 2.0))); })});
Value X_85427 = listed({Value(({ double t211568 = ({ Value t211566 = element(d_85420, 1.0); (num(t211566) * num(element(m3_85426, 2.0))); }); (t211568 - ({ Value t211567 = element(d_85420, 2.0); (num(t211567) * num(element(m3_85426, 1.0))); })); })), Value(({ double t211571 = ({ Value t211569 = element(d_85420, 2.0); (num(t211569) * num(element(m3_85426, 0.0))); }); (t211571 - ({ Value t211570 = element(d_85420, 0.0); (num(t211570) * num(element(m3_85426, 2.0))); })); })), Value(({ double t211574 = ({ Value t211572 = element(d_85420, 0.0); (num(t211572) * num(element(m3_85426, 1.0))); }); (t211574 - ({ Value t211573 = element(d_85420, 1.0); (num(t211573) * num(element(m3_85426, 0.0))); })); }))});
double q2_85428 = (num(r_85417) / Jmax(0.000001, ({ Value t211575 = element(X_85427, 0.0); Value t211576 = element(X_85427, 1.0); Jhypot({num(t211575), num(t211576), num(element(X_85427, 2.0))}); })));
(void)(X_85427 = ({ const Value t211577 = X_85427; ({ const Value t211578[] = {Value(function(w14597, "", 1, {Value(q2_85428)}, 2))}; invoke(t211577, NM(41), SITE(131459), t211578, uint32_t(1)); }); }));
Value j_85429 = i_85422;
for (Walk t211579(G.CORN2_3861); t211579.next();) { const Value t211580 = listOf(t211579.now()); Value u_85431 = element(t211580, 0.0); Value v_85432 = element(t211580, 1.0);
{
double t_85433 = (less(v_85432, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_85434 = 0.0;
for (; (k_85434 < 3.0); (k_85434 = (k_85434 + 1.0))) {
(void)({ double t211587 = ({ const double t211585 = num(j_85429); j_85429 = Value((t211585 + 1.0)); t211585; }); ({ const Value t211586 = ({ Value t211584 = ({ Value t211583 = element(A3_85424, k_85434); add(t211583, Value((num(({ Value t211582 = X_85427; element(t211582, k_85434); })) * num(u_85431)))); }); add(t211584, Value((num(element(d_85420, k_85434)) * t_85433))); }); put(l_85421, Value(t211587), t211586); t211586; }); });
} }
(void)({ const Value t211589 = u_85431; put(l_85421, Value(({ const double t211588 = num(j_85429); j_85429 = Value((t211588 + 1.0)); t211588; })), t211589); t211589; });
(void)({ const double t211591 = 0.0; put(l_85421, Value(({ const double t211590 = num(j_85429); j_85429 = Value((t211590 + 1.0)); t211590; })), Value(t211591)); t211591; });
(void)({ double t211594 = ({ const double t211592 = num(j_85429); j_85429 = Value((t211592 + 1.0)); t211592; }); ({ const Value t211593 = element(c2_85418, 0.0); put(l_85421, Value(t211594), t211593); t211593; }); });
(void)({ double t211597 = ({ const double t211595 = num(j_85429); j_85429 = Value((t211595 + 1.0)); t211595; }); ({ const Value t211596 = element(c2_85418, 1.0); put(l_85421, Value(t211597), t211596); t211596; }); });
(void)({ double t211600 = ({ const double t211598 = num(j_85429); j_85429 = Value((t211598 + 1.0)); t211598; }); ({ const Value t211599 = element(c2_85418, 2.0); put(l_85421, Value(t211600), t211599); t211599; }); });
(void)({ const Value t211602 = (truthy(t_85433) ? Value(0.0) : a2_85419); put(l_85421, Value(({ const double t211601 = num(j_85429); j_85429 = Value((t211601 + 1.0)); t211601; })), t211602); t211602; });
}
}
(void)({ const Value t211603 = j_85429; set(self, NM(3124), t211603, SITE(131460)); t211603; });
return undefined;
}
// function 128097
Value w14715(const Call& c) { (void)c;     Value c2_86059 = c[0]; 
return ({ const Value t213284 = ({ const Value t213283 = get(c2_86059, NM(1889), SITE(133024)); truthy(t213283) ? t213283 : get(c2_86059, NM(855), SITE(133025)); }); !truthy(t213284) ? t213284 : Value(!truthy(get(c2_86059, NM(518), SITE(133026)))); });
}
// function 128102
Value w14721(const Call& c) { (void)c;     Value c2_86067 = c[0]; 
return ({ Value t213299 = get(c2_86067, NM(0), SITE(133046)); add(t213299, f14719(c2_86067)); });
}
// function 128667
Value w14783(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_86458 = c.fn->held_()[0];  const Value t214180 = listOf(c[0]); Value b_86459 = element(t214180, 0.0); Value h4_86460 = element(t214180, 1.0); Value c2_86461 = element(t214180, 2.0); 
return ({ Arr* t214181 = array(2); spread(t214181, ({ const Value t214182 = self; ({ const Value t214183[] = {b_86459, h4_86460, o_86458}; invoke(t214182, NM(6), SITE(133867), t214183, uint32_t(3)); }); })); t214181->push(c2_86461); Value{t214181}; });
}
// key3 131628
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value t_87462 = c[0]; Value x_87463 = c[1]; Value hip_87464 = c[2]; Value lean5_87465 = c[3]; Value nod_87466 = c[4]; Value L2_87467 = c[5]; Value R3_87468 = c[6]; Value l_87469 = c[7]; Value r_87470 = c[8]; Value face4_87471 = c[9]; Value t217590 = c[10]; if (t217590.undef()) t217590 = Value(1.0); Value layer_87472 = t217590; 
Value v_87473 = ({ const Value t217591[] = {Value(15.0)}; construct(global(NM(490), SITE(135868)), t217591, uint32_t(1)); }); Value a2_87474 = (truthy(({ const Value t217592 = global(NM(136), SITE(135869)); ({ const Value t217593[] = {l_87469}; invoke(t217592, NM(1445), SITE(135870), t217593, uint32_t(1)); }); })) ? l_87469 : element(G.SPOTS_4016, l_87469)); Value b_87475 = (truthy(({ const Value t217594 = global(NM(136), SITE(135871)); ({ const Value t217595[] = {r_87470}; invoke(t217594, NM(1445), SITE(135872), t217595, uint32_t(1)); }); })) ? r_87470 : element(G.SPOTS_4016, r_87470));
(void)({ const Value t217596 = v_87473; ({ const Value t217597[] = {listed({hip_87464, Value((num(lean5_87465) * G.D5_3978)), Value((num(nod_87466) * G.D5_3978)), element(L2_87467, 0.0), element(L2_87467, 1.0), Value(({ Value t217599 = ({ const Value t217598 = element(L2_87467, 2.0); truthy(t217598) ? t217598 : Value(0.0); }); (num(t217599) * G.D5_3978); })), element(R3_87468, 0.0), element(R3_87468, 1.0), Value(({ Value t217601 = ({ const Value t217600 = element(R3_87468, 2.0); truthy(t217600) ? t217600 : Value(0.0); }); (num(t217601) * G.D5_3978); })), element(a2_87474, 0.0), element(a2_87474, 1.0), element(b_87475, 0.0), element(b_87475, 1.0), x_87463, Value((num(face4_87471) * G.D5_3978))})}; invoke(t217596, NM(162), SITE(135873), t217597, uint32_t(1)); }); });
return made(SHAPE(2054), {t_87462, v_87473, layer_87472});
}
// spraying 132672
Value w15102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87850 = c[0]; Value dt_87851 = c[1]; 
Value e_87852 = ({ Value t219105 = get(self, NM(304), SITE(137083)); add(t219105, get(get(self, NM(110), SITE(137084)), NM(1842), SITE(137085))); }); double d_87853 = ((std::cos(num(get(a2_87850, NM(625), SITE(137086)))) < 0.0) ? (-1.0) : 1.0); Value from3_87854 = add(get(a2_87850, NM(0), SITE(137087)), Value((d_87853 * 0.62)));
if ((less(get(a2_87850, NM(104), SITE(137088)), Value(0.4), 2) || less(get(a2_87850, NM(104), SITE(137089)), Value(7.0), 3))) {
return undefined;
}
double high4_87855 = (equal(get(self, NM(9), SITE(137093)), TX(8280)) ? 1.5 : (0.8 - (truthy(get(self, NM(2039), SITE(137092))) ? (num(get(get(self, NM(2039), SITE(137090)), NM(2721), SITE(137091))) * 0.5) : 0.0))); double to_87856 = ((d_87853 > 0.0) ? Jmax(num(add(from3_87854, Value(0.45))), num(e_87852)) : Jmin((num(from3_87854) - 0.45), num(e_87852)));
(void)({ const Value t219106 = listed({from3_87854, Value(1.12), Value(to_87856), Value(high4_87855)}); set(self, NM(1388), t219106, SITE(137094)); t219106; });
{ Value n3_87857 = ({ const Value t219108 = self; ({ const Value t219109[] = {Value(4.0), Value(34.0), dt_87851}; invoke(t219108, NM(2632), SITE(137095), t219109, uint32_t(3)); }); });
for (; truthy(({ const double t219110 = num(n3_87857); n3_87857 = Value((t219110 - 1.0)); t219110; })); ) {
{
Value f3_87858 = (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3272, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t219111 = self; ({ const Value t219112[] = {Value(6.0), ({ Value t219114 = ({ const Value t219113[] = {from3_87854, Value(to_87856), f3_87858}; call(G.mix13_3984, undefined, t219113, uint32_t(3)); }); add(t219114, Value(((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_87858)))); }), ({ Value t219116 = ({ const Value t219115[] = {Value(1.12), Value(high4_87855), f3_87858}; call(G.mix13_3984, undefined, t219115, uint32_t(3)); }); add(t219116, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t219118 = (d_87853 * num(({ const Value t219117[] = {Value(0.2), Value(1.5)}; call(G.between3_3274, undefined, t219117, uint32_t(2)); }))); (t219118 * (1.3 - (num(f3_87858) * 0.5))); })), ({ const Value t219119[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3274, undefined, t219119, uint32_t(2)); }), ({ const Value t219120[] = {Value(0.9), Value(2.2)}; call(G.between3_3274, undefined, t219120, uint32_t(2)); }), ({ const Value t219121[] = {Value(0.35), ({ const Value t219122[] = {Value(0.7), Value(1.3)}; call(G.between3_3274, undefined, t219122, uint32_t(2)); }), f3_87858}; call(G.mix13_3984, undefined, t219121, uint32_t(3)); })}; invoke(t219111, NM(773), SITE(137096), t219112, uint32_t(7)); }); });
}
} }
(void)({ const double t219124 = Jmin(1.0, num(({ Value t219123 = get(self, NM(3247), SITE(137097)); add(t219123, Value((num(dt_87851) / 5.5))); }))); set(self, NM(3247), Value(t219124), SITE(137098)); t219124; });
(void)({ const double t219125 = 1.0; set(self, NM(2139), Value(t219125), SITE(137099)); t219125; });
return undefined;
}
// function 133366
Value w15135(const Call& c) { (void)c;   const Value x_88176 = c.fn->held_()[0]; const Value P14_88184 = c.fn->held_()[1]; const Value k_88179 = c.fn->held_()[2]; const Value hx7_88189 = c.fn->held_()[3]; const double C1_88187 = num(c.fn->held_()[4]); const double S110_88188 = num(c.fn->held_()[5]); const double hy2_88190 = num(c.fn->held_()[6]);  Value p_88205 = c[0]; 
return ({ const Value t220040 = x_88176; ({ Arr* t220041 = array(1); spread(t220041, f15132(p_88205, 0.012, P14_88184, k_88179, hx7_88189, C1_88187, S110_88188, hy2_88190)); const Value t220041r = invoke(t220040, NM(147), SITE(137996), t220041->a, uint32_t(t220041->n)); keep(t220041); t220041r; }); });
}
// clear 133746
Value w15164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220553 = global(NM(2), SITE(138412)); ({ const Value t220554[] = {get(self, NM(584), SITE(138413)), G.REST2_4067}; invoke(t220553, NM(406), SITE(138414), t220554, uint32_t(2)); }); });
(void)({ const double t220555 = (-1.0); set(self, NM(104), Value(t220555), SITE(138415)); t220555; });
(void)({ const Value t220556 = TX(26); set(self, NM(9), t220556, SITE(138416)); t220556; });
(void)({ const bool t220557 = false; set(self, NM(459), Value(t220557), SITE(138417)); t220557; });
(void)({ const double t220558 = 0.0; set(get(self, NM(3303), SITE(138418)), NM(7), Value(t220558), SITE(138419)); t220558; });
(void)({ const double t220560 = ({ const double t220559 = 0.0; set(self, NM(1103), Value(t220559), SITE(138420)); t220559; }); set(self, NM(1187), Value(t220560), SITE(138421)); t220560; });
(void)({ const Value t220563 = ({ const Value t220562 = ({ const Value t220561 = null; set(self, NM(1063), t220561, SITE(138422)); t220561; }); set(self, NM(200), t220562, SITE(138423)); t220562; }); set(self, NM(74), t220563, SITE(138424)); t220563; });
(void)({ const Value t220564 = null; set(self, NM(1307), t220564, SITE(138425)); t220564; });
(void)({ const bool t220567 = ({ const bool t220566 = ({ const bool t220565 = false; set(self, NM(741), Value(t220565), SITE(138426)); t220565; }); set(self, NM(3304), Value(t220566), SITE(138427)); t220566; }); set(self, NM(3305), Value(t220567), SITE(138428)); t220567; });
(void)({ const Value t220568 = ({ 0.0; undefined; }); set(self, NM(173), t220568, SITE(138429)); t220568; });
(void)({ const Value t220569 = null; set(self, NM(1252), t220569, SITE(138430)); t220569; });
return undefined;
}
// right 134585
Value w15231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t221712; t221712 = ({ const Value t221715 = ({ const Value t221714 = ({ Value t221713 = G.ENDS_3746; element(t221713, get(self, NM(910), SITE(139483))); }); if (t221714.none()) goto L221711; get(t221714, NM(3204), SITE(139484)); }); if (t221715.none()) goto L221711; get(t221715, NM(91), SITE(139485)); }); L221711: t221712; }), TX(32)));
}
// greeted 135184
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value v_89181 = c[0]; 
return (truthy(v_89181) ? ({ const Value t222738[] = {G.HI_4097, Value(1.0)}; call(G.write_4099, undefined, t222738, uint32_t(2)); }) : Value(!!truthy(({ const Value t222739[] = {G.HI_4097, Value(0.0)}; call(G.read4_4098, undefined, t222739, uint32_t(2)); }))));
}
// function 136452
Value w15426(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_89516 = c.fn->held_()[0];  Value e_89528 = c[0]; 
return Value((((({ Value t224241 = get(e_89528, NM(1022), SITE(142045)); less(t224241, Value((0.36 + (0.7 * num(get(self, NM(1022), SITE(142046)))))), 2); }) && less(get(e_89528, NM(160), SITE(142047)), Value(0.0), 1)) && ({ Value t224242 = get(e_89528, NM(160), SITE(142048)); less(t224242, add(S37_89516, Value(1.0)), 2); })) && ({ double t224246 = ({ Value t224245 = get(self, NM(311), SITE(142049)); (num(t224245) - num(({ const Value t224244 = ({ Value t224243 = get(self, NM(2704), SITE(142050)); element(t224243, get(e_89528, NM(1), SITE(142051))); }); !t224244.none() ? t224244 : Value((-99.0)); }))); }); (t224246 > (G.AGAIN_4137 / 2.0)); })));
}
// function 136914
Value w15537(const Call& c) { (void)c;     Value e_89770 = c[0]; 
return Value((({ double t225313 = ({ Value t225310 = ({ Value t225307 = ({ const Value t225303 = e_89770; ({ const Value t225304[] = {TX(40)}; invoke(t225303, NM(6), SITE(142939), t225304, uint32_t(1)); }); }); add(t225307, Value((0.4 * num(({ const Value t225305 = e_89770; ({ const Value t225306[] = {Value(600.0)}; invoke(t225305, NM(183), SITE(142940), t225306, uint32_t(1)); }); }))))); }); (num(t225310) * num(({ const Value t225308 = e_89770; ({ const Value t225309[] = {Value((-1.0)), Value(4.0)}; invoke(t225308, NM(357), SITE(142941), t225309, uint32_t(2)); }); }))); }); (t225313 * num(add(Value(0.35), ({ const Value t225311 = e_89770; ({ const Value t225312[] = {Value(45.0), Value(215.0)}; invoke(t225311, NM(374), SITE(142942), t225312, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137035
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value e_89882 = c[0]; 
return Value((({ double t226139 = ({ Value t226137 = ({ Value t226133 = ({ const Value t226127[] = {e_89882, TX(1890), TX(40), TX(7947), TX(13560)}; call(G.at11_4146, undefined, t226127, uint32_t(5)); }); add(t226133, ({ const Value t226132 = ({ const Value t226128 = e_89882; ({ const Value t226129[] = {TX(7107), Value(700.0)}; invoke(t226128, NM(2087), SITE(143312), t226129, uint32_t(2)); }); }); truthy(t226132) ? t226132 : ({ const Value t226130 = e_89882; ({ const Value t226131[] = {TX(1004), Value(700.0)}; invoke(t226130, NM(2087), SITE(143313), t226131, uint32_t(2)); }); }); })); }); (num(t226137) * num(({ Value t226136 = ({ const Value t226134[] = {e_89882, Value(4.8), Value(8.2)}; call(G.hours_4147, undefined, t226134, uint32_t(3)); }); add(t226136, ({ const Value t226135[] = {e_89882, Value(19.0), Value(22.0)}; call(G.hours_4147, undefined, t226135, uint32_t(3)); })); }))); }); (t226139 * num(({ const Value t226138[] = {get(e_89882, NM(84), SITE(143314)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t226138, uint32_t(3)); }))); }) * 0.6));
}
// function 137186
Value w15740(const Call& c) { (void)c;     Value e_89981 = c[0]; 
return Value(({ double t226588 = ({ double t226585 = ({ bool t226582 = less(get(e_89981, NM(167), SITE(143535)), Value(1750.0), 1); (double(t226582) * num(({ const Value t226580 = e_89981; ({ const Value t226581[] = {TX(13553)}; invoke(t226580, NM(6), SITE(143536), t226581, uint32_t(1)); }); }))); }); (t226585 * num(({ const Value t226583 = e_89981; ({ const Value t226584[] = {Value(0.0), Value(5.0)}; invoke(t226583, NM(357), SITE(143537), t226584, uint32_t(2)); }); }))); }); (t226588 * num(({ const Value t226586 = e_89981; ({ const Value t226587[] = {Value(105.0), Value(205.0)}; invoke(t226586, NM(374), SITE(143538), t226587, uint32_t(2)); }); }))); }));
}
// function 137261
Value w15809(const Call& c) { (void)c;     Value e_90050 = c[0]; 
return Value((({ double t227047 = ({ Value t227044 = ({ const Value t227041 = e_90050; ({ const Value t227042[] = {TX(1835), TX(47)}; invoke(t227041, NM(6), SITE(143796), t227042, uint32_t(2)); }); }); (num(t227044) * num(({ Value t227043 = get(e_90050, NM(300), SITE(143797)); add(t227043, Value((0.4 * num(get(e_90050, NM(3473), SITE(143798)))))); }))); }); (t227047 * num(add(Value(0.6), ({ const Value t227045 = e_90050; ({ const Value t227046[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t227045, NM(374), SITE(143799), t227046, uint32_t(3)); }); })))); }) * 1.2));
}
// spl 137408
Value w15874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_90142 = c[0]; Value x_90143 = c[1]; Value z_90144 = c[2]; Value t227585 = c[3]; if (t227585.undef()) t227585 = Value(0.0); Value h4_90145 = t227585; 
Value e_90146 = get(self, NM(599), SITE(144141)); double d_90147 = Jmax(5.0, Jhypot({(num(x_90143) - num(get(self, NM(1716), SITE(144142)))), num(z_90144), num(h4_90145)})); double low9_90148 = (less(h4_90145, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t227594 = ({ double t227592 = ({ double t227591 = (num(L2_90142) - (20.0 * std::log10(d_90147))); (t227591 - (low9_90148 * Jmin(9.0, (d_90147 * (truthy(({ const Value t227590 = ({ const Value t227586 = get(e_90146, NM(3483), SITE(144143)); ({ const Value t227587[] = {TX(1835)}; invoke(t227586, NM(10), SITE(144144), t227587, uint32_t(1)); }); }); truthy(t227590) ? t227590 : ({ const Value t227588 = get(e_90146, NM(3483), SITE(144145)); ({ const Value t227589[] = {TX(7673)}; invoke(t227588, NM(10), SITE(144146), t227589, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t227592 - (truthy(get(e_90146, NM(3486), SITE(144147))) ? (Jmin(7.0, (1.5 + (d_90147 * 0.008))) * low9_90148) : 0.0)); }); (t227594 - (3.0 * num(({ const Value t227593[] = {Value(((num(get(e_90146, NM(245), SITE(144148))) - 4.0) / 8.0))}; call(G.lim4_4165, undefined, t227593, uint32_t(1)); })))); }));
}
// clock 137687
Value w15911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90283 = c[0]; 
Value e_90284 = get(self, NM(599), SITE(144689)); Value h4_90285 = get(o_90283, NM(82), SITE(144690));
if ((looseEqual(h4_90285, null) || !(equal(get(e_90284, NM(63), SITE(144691)), TX(12)) || equal(get(e_90284, NM(63), SITE(144692)), TX(19))))) {
return undefined;
}
double q2_90286 = std::floor(((num(h4_90285) * 4.0) + 0.000001));
if ((equal(get(self, NM(1626), SITE(144693)), null) || (std::fabs((q2_90286 - num(get(self, NM(1626), SITE(144694))))) > 1.0))) {
{
(void)({ const double t228147 = q2_90286; set(self, NM(1626), Value(t228147), SITE(144695)); t228147; });
return undefined;
}
}
if (equal(Value(q2_90286), get(self, NM(1626), SITE(144696)))) {
return undefined;
}
(void)({ const double t228148 = q2_90286; set(self, NM(1626), Value(t228148), SITE(144697)); t228148; });
if (truthy(({ const Value t228153 = ({ const bool t228150 = ({ Value t228149 = get(self, NM(104), SITE(144698)); less(t228149, get(self, NM(1321), SITE(144699)), 0); }); t228150 ? Value(t228150) : get(e_90284, NM(432), SITE(144700)); }); truthy(t228153) ? t228153 : Value(!truthy(lengthOf(({ const Value t228151 = self; ({ const Value t228152[] = {TX(4374)}; invoke(t228151, NM(3502), SITE(144701), t228152, uint32_t(1)); }); }), SITE(144702)))); }))) {
return undefined;
}
Value C4_90287 = element(({ const Value t228156 = ({ const Value t228154 = get(self, NM(62), SITE(144703)); ({ const Value t228155[] = {Value(function(w15912, "", 1, {self}, 2))}; invoke(t228154, NM(4), SITE(144704), t228155, uint32_t(1)); }); }); ({ const Value t228157[] = {Value(function(w15913, "", 2, {self}, 2))}; invoke(t228156, NM(21), SITE(144705), t228157, uint32_t(1)); }); }), 0.0);
if (!truthy(C4_90287)) {
return undefined;
}
double H6_90288 = Jmod((Jmod(std::floor((q2_90286 / 4.0)), 24.0) + 24.0), 24.0); double n3_90289 = Jmod((Jmod(q2_90286, 4.0) + 4.0), 4.0); bool sleep_90290 = (((H6_90288 >= 22.0) || (H6_90288 < 6.0)) && less(({ const Value t228158[] = {get(C4_90287, NM(86), SITE(144706)), Value(41.0)}; call(G.hash_29, undefined, t228158, uint32_t(2)); }), Value(0.55), 0));
if (sleep_90290) {
return undefined;
}
double pitch_90291 = (0.86 + (0.3 * num(({ const Value t228159[] = {get(C4_90287, NM(86), SITE(144707)), Value(40.0)}; call(G.hash_29, undefined, t228159, uint32_t(2)); })))); double hour_90292 = (truthy(n3_90289) ? 0.0 : ({ const double t228160 = Jmod(H6_90288, 12.0); truthy(t228160) ? t228160 : 12.0; })); double small9_90293 = ({ const double t228162 = n3_90289; truthy(t228162) ? t228162 : (less(({ const Value t228161[] = {get(C4_90287, NM(86), SITE(144708)), Value(42.0)}; call(G.hash_29, undefined, t228161, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring5_90294 = Value(function(w15914, "ring5", 4, {C4_90287, self}, 2)); Value own8_90295 = Value(function(w15916, "own8", 2, {C4_90287, self}, 2)); Value low9_90296 = ({ const Value t228163[] = {TX(4374), Value(46.0)}; call(own8_90295, undefined, t228163, uint32_t(2)); }); Value high4_90297 = ({ const Value t228165 = ({ const Value t228164[] = {TX(13617), Value(47.0)}; call(own8_90295, undefined, t228164, uint32_t(2)); }); truthy(t228165) ? t228165 : low9_90296; });
double w_90298 = 0.4;
{ double i_90312 = 0.0;
for (; (i_90312 < small9_90293); (i_90312 = (i_90312 + 1.0)), (void)(w_90298 = (w_90298 + 1.55))) {
(void)({ const Value t228167[] = {high4_90297, Value(w_90298), Value((pitch_90291 * 1.12)), Value(106.0)}; call(ring5_90294, undefined, t228167, uint32_t(4)); });
} }
if (truthy(small9_90293)) {
(void)(w_90298 = (w_90298 + 1.3));
}
double beat3_90299 = (2.1 + (0.7 * num(({ const Value t228168[] = {get(C4_90287, NM(86), SITE(144709)), Value(43.0)}; call(G.hash_29, undefined, t228168, uint32_t(2)); }))));
{ double i_90313 = 0.0;
for (; (i_90313 < hour_90292); (i_90313 = (i_90313 + 1.0)), (void)(w_90298 = ({ double t228170 = w_90298; (t228170 + (beat3_90299 + (0.02 * num(({ const Value t228169 = self; invoke(t228169, NM(1250), SITE(144710), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t228172[] = {low9_90296, Value(w_90298), Value(pitch_90291), Value(111.0)}; call(ring5_90294, undefined, t228172, uint32_t(4)); });
} }
(void)({ Value t228174; t228174 = ({ const Value t228175 = self; const Value t228176 = get(t228175, NM(1839), SITE(144711)); if (t228176.none()) goto L228173; ({ const Value t228177[] = {made(SHAPE(2161), {get(self, NM(104), SITE(144712)), Value(hour_90292), Value(small9_90293), h4_90285})}; call(t228176, t228175, t228177, uint32_t(1)); }); }); L228173: t228174; });
Value P14_90300 = ({ const Value t228178 = self; ({ const Value t228179[] = {TX(13618)}; invoke(t228178, NM(3502), SITE(144713), t228179, uint32_t(1)); }); }); Value feast_90301 = ({ const bool t228183 = !truthy(n3_90289); !t228183 ? Value(t228183) : ({ const bool t228182 = (((H6_90288 == 18.0) || (H6_90288 == 12.0)) && less(({ const Value t228180[] = {get(C4_90287, NM(86), SITE(144714)), Value(44.0)}; call(G.hash_29, undefined, t228180, uint32_t(2)); }), Value(0.75), 0)); t228182 ? Value(t228182) : ({ const Value t228181 = get(e_90284, NM(3475), SITE(144715)); !truthy(t228181) ? t228181 : Value((H6_90288 == 10.0)); }); }); });
if (truthy(({ const Value t228184 = lengthOf(P14_90300, SITE(144716)); !truthy(t228184) ? t228184 : feast_90301; }))) {
{
(void)(w_90298 = (w_90298 + 4.0));
{ double i_90314 = 0.0;
for (; (i_90314 < 3.0); (i_90314 = (i_90314 + 1.0))) {
{
Value k_90315 = element(P14_90300, ({ double t228188 = double(i32(({ Value t228187 = ({ const Value t228186[] = {get(C4_90287, NM(86), SITE(144717)), Value(45.0)}; call(G.hash_29, undefined, t228186, uint32_t(2)); }); (num(t228187) * num(lengthOf(P14_90300, SITE(144718)))); })) | i32(0.0)); Jmod(t228188, num(lengthOf(P14_90300, SITE(144719)))); }));
(void)({ const Value t228189[] = {k_90315, Value(w_90298), Value(pitch_90291), Value(108.0)}; call(ring5_90294, undefined, t228189, uint32_t(4)); });
(void)(w_90298 = ({ double t228192 = w_90298; (t228192 + ((num(({ const Value t228190 = get(self, NM(94), SITE(144720)); ({ const Value t228191[] = {k_90315}; invoke(t228190, NM(133), SITE(144721), t228191, uint32_t(1)); }); })) / pitch_90291) - 1.6)); }));
}
} }
}
}
(void)({ const Value t228194 = add(({ Value t228193 = get(self, NM(104), SITE(144722)); add(t228193, Value(w_90298)); }), Value(45.0)); set(self, NM(1321), t228194, SITE(144723)); t228194; });
return undefined;
}
// spread 137828
Value w15926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_90368 = get(self, NM(599), SITE(144907)); Value S37_90369 = ({ const Value t228395 = construct(global(NM(433), SITE(144908)), nullptr, uint32_t(0)); set(self, NM(1106), t228395, SITE(144909)); t228395; }); Value wind_90370 = ({ const Value t228396[] = {get(e_90368, NM(245), SITE(144910)), Value(1.8), Value(5.0)}; call(G.up4_4166, undefined, t228396, uint32_t(3)); });
for (Walk t228397(get(self, NM(3476), SITE(144911))); t228397.next();) { const Value t228398 = listOf(t228397.now()); Value id_90373 = element(t228398, 0.0);
if (truthy(({ const Value t228399 = regex(TX(13626), ""); ({ const Value t228400[] = {id_90373}; invoke(t228399, NM(196), SITE(144912), t228400, uint32_t(1)); }); }))) {
(void)({ const Value t228401 = S37_90369; ({ const Value t228402[] = {id_90373}; invoke(t228401, NM(437), SITE(144913), t228402, uint32_t(1)); }); });
}
}
for (Walk t228403(get(self, NM(434), SITE(144914))); t228403.next();) { Value i_90374 = t228403.now();
{
double d_90375 = ({ double t228405 = ({ Value t228404 = get(i_90374, NM(64), SITE(144915)); (num(t228404) - num(get(self, NM(1716), SITE(144916)))); }); Jhypot(t228405, num(get(i_90374, NM(88), SITE(144917)))); }); Value id_90376 = ({ Value t228406 = get(i_90374, NM(149), SITE(144918)); add(t228406, Value(double(i32(num(get(i_90374, NM(64), SITE(144919)))) | i32(0.0)))); });
if ((d_90375 > 3200.0)) {
continue;
}
{ const Value t228407 = get(i_90374, NM(149), SITE(144920)); int t228408 = -1; if (t228408 < 0 && equal(t228407, TX(1760))) t228408 = 0; if (t228408 < 0 && equal(t228407, TX(6747))) t228408 = 1; if (t228408 < 0 && equal(t228407, TX(13627))) t228408 = 2; if (t228408 < 0 && equal(t228407, TX(13628))) t228408 = 3; if (t228408 < 0 && equal(t228407, TX(13629))) t228408 = 4; if (t228408 < 0 && equal(t228407, TX(7900))) t228408 = 5; if (t228408 < 0 && equal(t228407, TX(13630))) t228408 = 6; if (t228408 < 0 && equal(t228407, TX(13631))) t228408 = 7; if (t228408 < 0 && equal(t228407, TX(13632))) t228408 = 8; if (t228408 < 0 && equal(t228407, TX(13633))) t228408 = 9; if (t228408 < 0 && equal(t228407, TX(7188))) t228408 = 10; if (t228408 < 0 && equal(t228407, TX(13634))) t228408 = 11; if (t228408 < 0 && equal(t228407, TX(7064))) t228408 = 12; if (t228408 < 0 && equal(t228407, TX(13635))) t228408 = 13; if (t228408 < 0 && equal(t228407, TX(179))) t228408 = 14; if (t228408 < 0 && equal(t228407, TX(180))) t228408 = 15; if (t228408 < 0 && equal(t228407, TX(13636))) t228408 = 16; if (t228408 < 0 && equal(t228407, TX(7126))) t228408 = 17; if (t228408 < 0 && equal(t228407, TX(13637))) t228408 = 18; switch (t228408) {
case 0: {
(void)({ const Value t228409 = self; ({ const Value t228410[] = {id_90376, TX(1771), get(i_90374, NM(64), SITE(144921)), get(i_90374, NM(88), SITE(144922)), Value(97.0), Value((num(wind_90370) * double(less(get(e_90368, NM(84), SITE(144923)), Value((-20.0)), 1)))), made(SHAPE(2173), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t228411[] = {get(i_90374, NM(86), SITE(144924)), Value(50.0)}; call(G.hash_29, undefined, t228411, uint32_t(2)); })))))})}; invoke(t228409, NM(3510), SITE(144925), t228410, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t228412 = self; ({ const Value t228413[] = {id_90376, TX(6747), get(i_90374, NM(64), SITE(144926)), get(i_90374, NM(88), SITE(144927)), Value(101.0), Value((less(get(e_90368, NM(84), SITE(144928)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t228412, NM(3510), SITE(144929), t228413, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t228414 = self; ({ const Value t228415[] = {id_90376, TX(3526), get(i_90374, NM(64), SITE(144930)), get(i_90374, NM(88), SITE(144931)), Value(82.0), Value(({ Value t228417 = ({ Value t228416 = get(e_90368, NM(3473), SITE(144932)); add(t228416, get(e_90368, NM(300), SITE(144933))); }); (num(t228417) * double((less(get(e_90368, NM(82), SITE(144934)), Value(4.0), 1) || less(get(e_90368, NM(82), SITE(144935)), Value(1.0), 0)))); })), made(SHAPE(209), {Value(2.0)})}; invoke(t228414, NM(3510), SITE(144936), t228415, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t228418 = self; ({ const Value t228419[] = {id_90376, TX(1895), get(i_90374, NM(64), SITE(144937)), get(i_90374, NM(88), SITE(144938)), Value(78.0), get(e_90368, NM(300), SITE(144939)), made(SHAPE(209), {Value(5.0)})}; invoke(t228418, NM(3510), SITE(144940), t228419, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t228420 = self; ({ const Value t228421[] = {id_90376, TX(1895), get(i_90374, NM(64), SITE(144941)), get(i_90374, NM(88), SITE(144942)), Value(78.0), get(e_90368, NM(300), SITE(144943)), made(SHAPE(209), {Value(5.0)})}; invoke(t228420, NM(3510), SITE(144944), t228421, uint32_t(7)); }); });
if (!equal(get(i_90374, NM(149), SITE(144945)), TX(13630))) {
(void)({ const Value t228422 = self; ({ const Value t228423[] = {add(id_90376, TX(1380)), TX(3526), add(get(i_90374, NM(64), SITE(144946)), Value(14.0)), get(i_90374, NM(88), SITE(144947)), Value(80.0), Value(({ Value t228425 = ({ Value t228424 = get(e_90368, NM(300), SITE(144948)); add(t228424, get(e_90368, NM(3473), SITE(144949))); }); (num(t228425) * double((less(get(e_90368, NM(82), SITE(144950)), Value(4.0), 1) || less(get(e_90368, NM(82), SITE(144951)), Value(1.0), 0)))); })), made(SHAPE(209), {Value(2.0)})}; invoke(t228422, NM(3510), SITE(144952), t228423, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t228426 = self; ({ const Value t228427[] = {id_90376, TX(3526), get(i_90374, NM(64), SITE(144953)), get(i_90374, NM(88), SITE(144954)), Value(80.0), ({ const Value t228428[] = {({ Value t228431 = ({ Value t228429 = get(e_90368, NM(3473), SITE(144955)); add(t228429, Value((num(get(e_90368, NM(231), SITE(144956))) * 0.8))); }); add(t228431, Value(({ Value t228430 = get(e_90368, NM(300), SITE(144957)); (num(t228430) * double(less(get(e_90368, NM(82), SITE(144958)), Value(18.0), 1))); }))); })}; call(G.lim4_4165, undefined, t228428, uint32_t(1)); }), made(SHAPE(209), {Value(2.0)})}; invoke(t228426, NM(3510), SITE(144959), t228427, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t228432 = self; ({ const Value t228433[] = {id_90376, TX(4149), get(i_90374, NM(64), SITE(144960)), get(i_90374, NM(88), SITE(144961)), Value(84.0), Value((num(wind_90370) * (0.4 + (0.6 * num(({ const Value t228434 = e_90368; ({ const Value t228435[] = {Value(9.0)}; invoke(t228434, NM(24), SITE(144962), t228435, uint32_t(1)); }); })))))), made(SHAPE(2174), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t228436[] = {get(i_90374, NM(86), SITE(144963)), Value(51.0)}; call(G.hash_29, undefined, t228436, uint32_t(2)); })))))})}; invoke(t228432, NM(3510), SITE(144964), t228433, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t228437 = self; ({ const Value t228438[] = {id_90376, TX(13638), get(i_90374, NM(64), SITE(144965)), get(i_90374, NM(88), SITE(144966)), Value(88.0), ({ const Value t228439[] = {get(e_90368, NM(245), SITE(144967)), Value(2.5), Value(6.0)}; call(G.up4_4166, undefined, t228439, uint32_t(3)); }), made(SHAPE(2175), {Value(8.0), Value(60.0)})}; invoke(t228437, NM(3510), SITE(144968), t228438, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t228440 = self; ({ const Value t228441[] = {id_90376, TX(13637), get(i_90374, NM(64), SITE(144969)), get(i_90374, NM(88), SITE(144970)), Value(98.0), Value(1.0), made(SHAPE(230), {Value(80.0)})}; invoke(t228440, NM(3510), SITE(144971), t228441, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t228442 = G.SEEN2_4164; element(t228442, get(i_90374, NM(149), SITE(144972))); }))) {
for (Walk t228443(({ Value t228445 = G.SEEN2_4164; element(t228445, get(i_90374, NM(149), SITE(144973))); })); t228443.next();) { const Value t228444 = listOf(t228443.now()); Value k_90377 = element(t228444, 0.0); Value L2_90378 = element(t228444, 1.0); Value on13_90379 = element(t228444, 2.0); Value more7_90380 = element(t228444, 3.0);
(void)({ const Value t228446 = self; ({ const Value t228447[] = {add(add(TX(13639), k_90377), id_90376), k_90377, get(i_90374, NM(64), SITE(144974)), get(i_90374, NM(88), SITE(144975)), L2_90378, ({ const Value t228448[] = {({ const Value t228449[] = {e_90368}; call(on13_90379, undefined, t228449, uint32_t(1)); })}; call(G.lim4_4165, undefined, t228448, uint32_t(1)); }), ({ Obj* t228450 = object(3); t228450->put(NM(167), Value(3.0)); t228450->put(NM(38), Value(33.0)); copyInto(t228450, more7_90380); Value{t228450}; })}; invoke(t228446, NM(3510), SITE(144976), t228447, uint32_t(7)); }); });
}
}
}
}
Value see3_90371 = ({ const Value t228455 = ({ const Value t228453 = ({ Arr* t228451 = array(1); spread(t228451, ({ const Value t228452 = get(self, NM(3476), SITE(144977)); invoke(t228452, NM(1277), SITE(144978), nullptr, uint32_t(0)); })); Value{t228451}; }); ({ const Value t228454[] = {Value(function(w15927, "", 1, {}, 2))}; invoke(t228453, NM(4), SITE(144979), t228454, uint32_t(1)); }); }); ({ const Value t228456[] = {Value(function(w15928, "", 2, {}, 2))}; invoke(t228455, NM(21), SITE(144980), t228456, uint32_t(1)); }); }); Value kinds4_90372 = construct(global(NM(433), SITE(144981)), nullptr, uint32_t(0));
for (Walk t228457(see3_90371); t228457.next();) { Value d_90384 = t228457.now();
{
if (truthy(({ const bool t228460 = less(get(kinds4_90372, NM(160), SITE(144982)), Value(1.0), 1); t228460 ? Value(t228460) : ({ const Value t228458 = kinds4_90372; ({ const Value t228459[] = {get(d_90384, NM(117), SITE(144983))}; invoke(t228458, NM(10), SITE(144984), t228459, uint32_t(1)); }); }); }))) {
(void)({ const Value t228461 = S37_90369; ({ const Value t228462[] = {get(d_90384, NM(1), SITE(144985))}; invoke(t228461, NM(476), SITE(144986), t228462, uint32_t(1)); }); });
} else {
(void)({ const Value t228463 = kinds4_90372; ({ const Value t228464[] = {get(d_90384, NM(117), SITE(144987))}; invoke(t228463, NM(437), SITE(144988), t228464, uint32_t(1)); }); });
}
}
}
for (Walk t228465(({ const Value t228466 = get(self, NM(431), SITE(144989)); truthy(t228466) ? t228466 : Value(array()); })); t228465.next();) { Value i_90385 = t228465.now();
if ((equal(get(e_90368, NM(63), SITE(144990)), TX(12)) || equal(get(e_90368, NM(63), SITE(144991)), TX(19)))) {
(void)({ const Value t228467 = self; ({ const Value t228468[] = {add(TX(1195), Value(double(i32(num(get(i_90385, NM(64), SITE(144992)))) | i32(0.0)))), TX(1195), ({ const Value t228469[] = {get(self, NM(1716), SITE(144993)), get(i_90385, NM(64), SITE(144994)), get(i_90385, NM(65), SITE(144995))}; call(G.lim4_4165, undefined, t228469, uint32_t(3)); }), add(Value(30.0), ({ const Value t228470 = get(i_90385, NM(430), SITE(144996)); truthy(t228470) ? t228470 : Value(12.0); })), Value(84.0), Value((truthy(get(e_90368, NM(3486), SITE(144997))) ? 0.5 : 1.0))}; invoke(t228467, NM(3510), SITE(144998), t228468, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t228473 = ({ const Value t228471 = get(e_90368, NM(3483), SITE(144999)); ({ const Value t228472[] = {TX(47)}; invoke(t228471, NM(10), SITE(145000), t228472, uint32_t(1)); }); }); !truthy(t228473) ? t228473 : Value(equal(get(e_90368, NM(63), SITE(145001)), TX(19))); }))) {
(void)({ const Value t228474 = self; ({ const Value t228475[] = {TX(1195), TX(1195), ({ const Value t228477 = self; Value t228476 = get(t228477, NM(3511), SITE(145002)); if (t228476.none()) { t228476 = get(self, NM(1716), SITE(145004)); set(t228477, NM(3511), t228476, SITE(145003)); } t228476; }), Value(60.0), Value(86.0), Value((truthy(get(e_90368, NM(3486), SITE(145005))) ? 0.5 : 1.0))}; invoke(t228474, NM(3510), SITE(145006), t228475, uint32_t(6)); }); });
}
if (truthy(({ const bool t228481 = (equal(get(e_90368, NM(355), SITE(145007)), TX(143)) && equal(get(e_90368, NM(63), SITE(145008)), TX(12))); t228481 ? Value(t228481) : ({ const bool t228480 = equal(get(e_90368, NM(63), SITE(145009)), TX(10)); !t228480 ? Value(t228480) : ({ const Value t228478 = e_90368; ({ const Value t228479[] = {TX(192)}; invoke(t228478, NM(6), SITE(145010), t228479, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t228482 = self; ({ const Value t228483[] = {TX(13640), TX(13638), Value(((Jround((num(get(self, NM(1716), SITE(145011))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t228486 = ({ const Value t228484[] = {get(e_90368, NM(245), SITE(145012)), Value(3.0), Value(7.0)}; call(G.up4_4166, undefined, t228484, uint32_t(3)); }); (num(t228486) * double(less(({ const Value t228485[] = {Value(Jround((num(get(self, NM(1716), SITE(145013))) / 900.0))), Value(7.0)}; call(G.hash_29, undefined, t228485, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2175), {Value(8.0), Value(50.0)})}; invoke(t228482, NM(3510), SITE(145014), t228483, uint32_t(7)); }); });
}
for (Walk t228487(({ Arr* t228488 = array(1); spread(t228488, ({ const Value t228489 = get(self, NM(3476), SITE(145015)); invoke(t228489, NM(421), SITE(145016), nullptr, uint32_t(0)); })); Value{t228488}; })); t228487.next();) { Value id_90386 = t228487.now();
if (!truthy(({ const Value t228490 = S37_90369; ({ const Value t228491[] = {id_90386}; invoke(t228490, NM(10), SITE(145017), t228491, uint32_t(1)); }); }))) {
(void)({ const Value t228492 = get(self, NM(3476), SITE(145018)); ({ const Value t228493[] = {id_90386}; invoke(t228492, NM(476), SITE(145019), t228493, uint32_t(1)); }); });
}
}
(void)({ const Value t228508 = ({ const Value t228506 = ({ const Value t228504 = ({ const Value t228502 = ({ const Value t228500 = ({ const Value t228498 = ({ const Value t228496 = ({ const Value t228495 = ({ Value t228494 = G.CARPET_4173; element(t228494, get(e_90368, NM(63), SITE(145020))); }); truthy(t228495) ? t228495 : Value(array()); }); ({ const Value t228497[] = {Value(function(w15929, "", 1, {self}, 2))}; invoke(t228496, NM(4), SITE(145021), t228497, uint32_t(1)); }); }); ({ const Value t228499[] = {Value(function(w15930, "", 1, {e_90368}, 2))}; invoke(t228498, NM(41), SITE(145022), t228499, uint32_t(1)); }); }); ({ const Value t228501[] = {Value(function(w15931, "", 1, {}, 2))}; invoke(t228500, NM(4), SITE(145023), t228501, uint32_t(1)); }); }); ({ const Value t228503[] = {Value(function(w15932, "", 2, {}, 2))}; invoke(t228502, NM(21), SITE(145024), t228503, uint32_t(1)); }); }); ({ const Value t228505[] = {Value(0.0), Value(2.0)}; invoke(t228504, NM(197), SITE(145025), t228505, uint32_t(2)); }); }); ({ const Value t228507[] = {Value(function(w15933, "", 1, {}, 2))}; invoke(t228506, NM(41), SITE(145026), t228507, uint32_t(1)); }); }); set(self, NM(3477), t228508, SITE(145027)); t228508; });
return undefined;
}
// function 138495
Value w16000(const Call& c) { (void)c;   const Value p_90638 = c.fn->held_()[0];  Value v2_90643 = c[0]; 
return ({ const bool t229459 = !equal(get(get(v2_90643, NM(584), SITE(145935)), NM(1995), SITE(145936)), TX(197)); !t229459 ? Value(t229459) : ({ const Value t229458 = f15999(p_90638); truthy(t229458) ? t229458 : Value(!truthy(f15999(get(v2_90643, NM(584), SITE(145937))))); }); });
}
// live 138554
Value w16012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t229538 = ({ const Value t229537 = self; invoke(t229537, NM(3438), SITE(146008), nullptr, uint32_t(0)); }); !truthy(t229538) ? t229538 : Value((equal(get(get(get(self, NM(167), SITE(146009)), NM(3433), SITE(146010)), NM(499), SITE(146011)), TX(13545)) || !!truthy(get(get(self, NM(167), SITE(146012)), NM(3536), SITE(146013))))); });
}
// filter 138969
Value f16044(Value type_90866, double f3_90867, Value c2_90835) { 
Value q2_90868 = ({ const Value t230194 = c2_90835; invoke(t230194, NM(3453), SITE(146641), nullptr, uint32_t(0)); });
(void)({ const Value t230195 = type_90866; set(q2_90868, NM(68), t230195, SITE(146642)); t230195; });
(void)({ const double t230196 = f3_90867; set(get(q2_90868, NM(3454), SITE(146643)), NM(475), Value(t230196), SITE(146644)); t230196; });
(void)({ const double t230197 = (-6.0); set(get(q2_90868, NM(1135), SITE(146645)), NM(475), Value(t230197), SITE(146646)); t230197; });
return q2_90868;
}
// function 139416
Value w16098(const Call& c) { (void)c;   const Value lim9_91049 = c.fn->held_()[0];  Value c2_91063 = c[0]; 
return Value(({ Value t230759 = get(c2_91063, NM(1022), SITE(147173)); less(t230759, add(lim9_91049, Value(0.001)), 2); }));
}
// function 139524
Value w16139(const Call& c) { (void)c;     Value x_91159 = c[0]; 
return (equal(Value(kindOf(x_91159)), TX(1736)) ? x_91159 : ({ Obj* t231007 = object(2); copyInto(t231007, x_91159); t231007->put(NM(2222), Value(0.63)); Value{t231007}; }));
}
// constructor 139607
Value w16142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_91164 = c[0]; 
(void)({ const Value t231012 = (truthy(el2_91164) ? ({ const Value t231011[] = {el2_91164, null, null}; construct(G.Surface_130, t231011, uint32_t(3)); }) : null); set(self, NM(64), t231012, SITE(147372)); t231012; });
(void)({ const Value t231013 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(2141), t231013, SITE(147373)); t231013; });
(void)({ Value t231016 = get(self, NM(2141), SITE(147376)); ({ const bool t231015 = ({ const bool t231014 = true; set(get(self, NM(2141), SITE(147374)), NM(1179), Value(t231014), SITE(147375)); t231014; }); set(t231016, NM(851), Value(t231015), SITE(147377)); t231015; }); });
(void)({ const Value t231017 = made(SHAPE(2100), {Value(function(w16143, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(150), t231017, SITE(147378)); t231017; });
(void)({ const double t231018 = 0.0; set(self, NM(1039), Value(t231018), SITE(147379)); t231018; });
(void)({ const double t231027 = ({ const double t231026 = ({ const double t231025 = ({ const double t231024 = ({ const double t231023 = ({ const double t231022 = ({ const double t231021 = ({ const double t231020 = ({ const double t231019 = 0.0; set(self, NM(3491), Value(t231019), SITE(147380)); t231019; }); set(self, NM(544), Value(t231020), SITE(147381)); t231020; }); set(self, NM(288), Value(t231021), SITE(147382)); t231021; }); set(self, NM(2052), Value(t231022), SITE(147383)); t231022; }); set(self, NM(470), Value(t231023), SITE(147384)); t231023; }); set(self, NM(1180), Value(t231024), SITE(147385)); t231024; }); set(self, NM(105), Value(t231025), SITE(147386)); t231025; }); set(self, NM(2601), Value(t231026), SITE(147387)); t231026; }); set(self, NM(6), Value(t231027), SITE(147388)); t231027; });
(void)({ const Value t231028 = Value(array()); set(self, NM(2088), t231028, SITE(147389)); t231028; });
(void)({ const Value t231029 = Value(array()); set(self, NM(1252), t231029, SITE(147390)); t231029; });
(void)({ const Value t231031 = ({ const Value t231030[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_132, t231030, uint32_t(3)); }); set(self, NM(737), t231031, SITE(147391)); t231031; });
(void)({ const Value t231032 = made(SHAPE(2223), {TX(931), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1638), t231032, SITE(147392)); t231032; });
return self;
}
// at12 140780
Value w16212(const Call& c) { (void)c;     Value g_91645 = c[0]; Value d_91646 = c[1]; 
Value k_91647 = ({ const Value t232543 = g_91645; ({ const Value t232544[] = {Value(function(w16213, "", 1, {d_91646}, 2))}; invoke(t232543, NM(480), SITE(148675), t232544, uint32_t(1)); }); });
return (less(k_91647, Value(1.0), 0) ? null : Value((num(k_91647) - ({ double t232546 = (num(element(g_91645, k_91647)) - num(d_91646)); (t232546 / Jmax(0.000001, ({ Value t232545 = element(g_91645, k_91647); (num(t232545) - num(element(g_91645, (num(k_91647) - 1.0)))); }))); }))));
}
// constructor 140809
Value w16219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_91655 = c[0]; 
(void)({ const Value t232557 = tour2_91655; set(self, NM(3332), t232557, SITE(148682)); t232557; });
(void)({ const double t232558 = 0.0; set(self, NM(105), Value(t232558), SITE(148683)); t232558; });
(void)({ const Value t232559 = null; set(self, NM(102), t232559, SITE(148684)); t232559; });
(void)({ const Value t232560 = construct(G.Lamp_1516, nullptr, uint32_t(0)); set(self, NM(225), t232560, SITE(148685)); t232560; });
(void)({ const double t232561 = 0.0; set(self, NM(97), Value(t232561), SITE(148686)); t232561; });
(void)({ const Value t232562 = null; set(self, NM(296), t232562, SITE(148687)); t232562; });
(void)({ const bool t232563 = true; set(self, NM(1142), Value(t232563), SITE(148688)); t232563; });
(void)({ const double t232564 = 1.0; set(self, NM(2650), Value(t232564), SITE(148689)); t232564; });
return self;
}
// lie 140886
Value w16227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91677 = c[0]; Value pos_91678 = c[1]; 
if (truthy(get(self, NM(3582), SITE(148828)))) {
(void)({ const Value t232712 = get(self, NM(3582), SITE(148829)); set(w_91677, NM(1702), t232712, SITE(148830)); t232712; });
} else {
(void)eraseName(w_91677, NM(1702));
}
Value id_91679 = ({ const Value t232713 = get(self, NM(3582), SITE(148831)); truthy(t232713) ? t232713 : TX(26); });
return Value((Jround((num(({ Value t232715 = f3718(w_91677, pos_91678, ({ const Value t232714[] = {w_91677}; call(G.siteOf_3140, undefined, t232714, uint32_t(1)); })); add(t232715, Value((equal(id_91679, TX(3112)) ? 300.0 : (equal(id_91679, TX(3111)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// three 142031
Value w16348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(162), SITE(150413)), NM(2268), SITE(150414))) && !truthy(get(self, NM(3333), SITE(150415)))));
}
// see 142039
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_92315 = c[0]; 
if (truthy(on13_92315)) {
(void)({ const Value t234285 = TX(26); set(self, NM(3333), t234285, SITE(150424)); t234285; });
}
(void)({ const Value t234286 = self; ({ const Value t234287[] = {TX(3364), Value((truthy(on13_92315) ? 1.0 : 0.0))}; invoke(t234286, NM(427), SITE(150425), t234287, uint32_t(2)); }); });
if (!truthy(on13_92315)) {
(void)({ Value t234289; t234289 = ({ const Value t234290 = get(self, NM(1453), SITE(150426)); if (t234290.none()) goto L234288; ({ const Value t234291[] = {Value(0.0)}; invoke(t234290, NM(438), SITE(150427), t234291, uint32_t(1)); }); }); L234288: t234289; });
}
return undefined;
}
// settle 142103
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92329 = c[0]; Value dt_92330 = c[1]; 
(void)({ const bool t234350 = ((!!truthy(({ Value t234348; t234348 = ({ const Value t234349 = get(self, NM(862), SITE(150497)); if (t234349.none()) goto L234347; get(t234349, NM(410), SITE(150498)); }); L234347: t234348; })) && (std::fabs(num(v_92329)) < 0.3)) && less(get(get(self, NM(862), SITE(150499)), NM(833), SITE(150500)), Value(9.0), 1)); set(self, NM(2651), Value(t234350), SITE(150501)); t234350; });
if (!truthy(get(self, NM(2651), SITE(150502)))) {
{
(void)({ const double t234351 = 0.0; set(self, NM(3596), Value(t234351), SITE(150503)); t234351; });
(void)({ const double t234352 = 0.0; set(self, NM(1078), Value(t234352), SITE(150504)); t234352; });
}
}
{
Value o_92332 = get(self, NM(904), SITE(150505)); Value a2_92333 = ({ Value t234354; t234354 = ({ const Value t234355 = o_92332; if (t234355.none()) goto L234353; get(t234355, NM(75), SITE(150506)); }); L234353: t234354; }); Value V3_92334 = ({ Value t234357; t234357 = ({ const Value t234358 = get(self, NM(852), SITE(150507)); if (t234358.none()) goto L234356; get(t234358, NM(296), SITE(150508)); }); L234356: t234357; });
if (truthy(({ const Value t234362 = ({ const Value t234359 = a2_92333; !truthy(t234359) ? t234359 : V3_92334; }); !truthy(t234362) ? t234362 : ({ const bool t234361 = ({ Value t234360 = get(a2_92333, NM(93), SITE(150509)); !equal(t234360, ({ 0.0; undefined; })); }); t234361 ? Value(t234361) : get(a2_92333, NM(931), SITE(150510)); }); }))) {
{
Value lo_92335 = add(element(V3_92334, 0.0), Value(4.5)); double hi_92336 = (num(element(V3_92334, 1.0)) - 4.5); double d_92337 = (less(get(a2_92333, NM(0), SITE(150514)), lo_92335, 0) ? (num(get(a2_92333, NM(0), SITE(150511))) - num(lo_92335)) : (less(get(a2_92333, NM(0), SITE(150513)), Value(hi_92336), 1) ? (num(get(a2_92333, NM(0), SITE(150512))) - hi_92336) : 0.0));
(void)({ const Value t234366 = ({ const Value t234363[] = {({ Value t234365 = get(self, NM(3596), SITE(150515)); add(t234365, Value(((num(({ const Value t234364[] = {Value(d_92337), Value((-3.0)), Value(3.0)}; call(G.clamp26_4289, undefined, t234364, uint32_t(3)); })) * num(dt_92330)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4289, undefined, t234363, uint32_t(3)); }); set(self, NM(3596), t234366, SITE(150516)); t234366; });
(void)({ const bool t234367 = true; set(self, NM(3599), Value(t234367), SITE(150517)); t234367; });
}
} else {
if (truthy(({ const bool t234368 = !truthy(o_92332); !t234368 ? Value(t234368) : get(self, NM(3599), SITE(150518)); }))) {
{
(void)({ const bool t234369 = false; set(self, NM(3599), Value(t234369), SITE(150519)); t234369; });
(void)({ const double t234370 = 0.0; set(self, NM(3596), Value(t234370), SITE(150520)); t234370; });
}
}
}
}

(void)({ const Value t234372 = (truthy(get(self, NM(2651), SITE(150522))) ? add(({ const Value t234371 = get(self, NM(502), SITE(150521)); truthy(t234371) ? t234371 : Value(0.0); }), dt_92330) : Value(0.0)); set(self, NM(502), t234372, SITE(150523)); t234372; });
(void)({ const Value t234380 = ({ Value t234378 = get(self, NM(812), SITE(150524)); double t234379 = (less(get(self, NM(502), SITE(150529)), Value(0.8), 1) ? (truthy(({ const Value t234377 = ({ const Value t234376 = ({ Value t234374; t234374 = ({ const Value t234375 = get(self, NM(852), SITE(150525)); if (t234375.none()) goto L234373; get(t234375, NM(271), SITE(150526)); }); L234373: t234374; }); !truthy(t234376) ? t234376 : Value(!truthy(get(self, NM(1078), SITE(150527)))); }); !truthy(t234377) ? t234377 : Value((std::fabs(num(get(self, NM(70), SITE(150528)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f16366(t234378, Value(t234379), (truthy(get(self, NM(2651), SITE(150530))) ? 1.3 : 0.9), dt_92330); }); set(self, NM(812), t234380, SITE(150531)); t234380; });
(void)({ const Value t234383 = ({ Value t234381 = get(self, NM(70), SITE(150532)); Value t234382 = get(self, NM(3596), SITE(150533)); f16366(t234381, t234382, (truthy(get(self, NM(2651), SITE(150534))) ? 0.12 : 0.6), dt_92330); }); set(self, NM(70), t234383, SITE(150535)); t234383; });
return undefined;
}
// function 144161
Value w16564(const Call& c) { (void)c;     Value x_92963 = c[0]; Value y_92964 = c[1]; 
return Value((num(x_92963) - num(y_92964)));
}
// title 144675
Value w16639(const Call& c) { (void)c;      
return TX(13921);
}
// ok 144700
Value w16706(const Call& c) { (void)c;      
return Value(true);
}
// cash 144814
Value w16713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93141 = c[0]; Value v_93142 = c[1]; 
return ({ const Value t236511[] = {Value((less(v_93142, Value(0.0), 2) || less(get(s2_93141, NM(864), SITE(152632)), v_93142, 3))), TX(2987)}; call(G.need2_4493, undefined, t236511, uint32_t(2)); });
}
// function 146782
Value w16949(const Call& c) { (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value f3_93707 = c[0]; 
return Value(!equal(f3_93707, get(c2_93671, NM(1848), SITE(154694))));
}
// diary 146831
Value w16994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93781 = c[0]; 
return made(SHAPE(2386), {TX(3397), TX(3399), TX(26), G.SCREENS_4553, get(s2_93781, NM(1936), SITE(155000)), Value(array())});
}
// function 146878
Value w17009(const Call& c) { (void)c;   const Value S37_93805 = c.fn->held_()[0];  Value k_93809 = c[0]; 
return listed({k_93809, element(get(S37_93805, NM(2217), SITE(155082)), k_93809)});
}
// function 149164
Value w17278(const Call& c) { (void)c;     Value c2_94453 = c[0]; 
return ({ const Value t240854 = c2_94453; ({ const Value t240855[] = {TX(3687), Value(function(w17279, "", 1, {c2_94453}, 2))}; invoke(t240854, NM(2107), SITE(156752), t240855, uint32_t(2)); }); });
}
// function 150060
Value w17446(const Call& c) { (void)c;   const Value s2_94758 = c.fn->held_()[0]; const Value p_94757 = c.fn->held_()[1]; const double j_94761 = num(c.fn->held_()[2]);  const Value t241637 = listOf(c[0]); Value q2_94762 = element(t241637, 0.0); Value a2_94763 = element(t241637, 1.0); Value n3_94764 = c[1]; 
return ((equal(n3_94764, Value(2.0)) && less(get(s2_94758, NM(2136), SITE(157396)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t241638 = p_94757; ({ const Value t241639[] = {({ Value t241641 = add(a2_94763, Value((truthy(get(s2_94758, NM(93), SITE(157391))) ? Jmin(0.14, ({ double t241640 = (num(get(s2_94758, NM(93), SITE(157390))) * 0.01); (t241640 * (1.0 + Jmod(num(n3_94764), 3.0))); })) : 0.0))); add(t241641, Value((j_94761 * (truthy(double(i32(num(n3_94764)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_94764, Value(2.0)) && less(get(s2_94758, NM(2136), SITE(157394)), Value(0.0), 1)) ? ({ double t241642 = (4.9 * num(get(s2_94758, NM(2136), SITE(157392)))); (t241642 * num(get(s2_94758, NM(2136), SITE(157393)))); }) : 0.0))), Value(function(w17447, "", 1, {q2_94762}, 2))}; invoke(t241638, NM(410), SITE(157395), t241639, uint32_t(3)); }); }));
}
// state2 150192
Value w17469(const Call& c) { (void)c;     Value shop2_94839 = c[0]; Value s2_94840 = c[1]; 
return ({ Obj* t241814 = object(2); t241814->put(NM(26), Value(1.0)); copyInto(t241814, (({ Value t241815 = get(get(shop2_94839, NM(529), SITE(157570)), NM(468), SITE(157571)); !equal(t241815, ({ 0.0; undefined; })); }) ? made(SHAPE(1479), {get(get(shop2_94839, NM(529), SITE(157568)), NM(468), SITE(157569))}) : Value(0.0))); Value{t241814}; });
}
// S18 150196
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value t_94841 = c[0]; Value a2_94842 = c[1]; Value b_94843 = c[2]; 
return ({ const Value t241816[] = {Value(({ double t241817 = (num(t_94841) - num(a2_94842)); (t241817 / (num(b_94843) - num(a2_94842))); }))}; call(G.ease16_4722, undefined, t241816, uint32_t(1)); });
}
// function 150854
Value w17539(const Call& c) { (void)c;   const Value c2_95007 = c.fn->held_()[0];  Value p_95008 = c[0]; 
(void)({ const Value t242353 = p_95008; ({ const Value t242354[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(204), Value(1.0), Value(0.012)}; invoke(t242353, NM(108), SITE(157904), t242354, uint32_t(7)); }); });
if (truthy(get(get(c2_95007, NM(64), SITE(157905)), NM(3752), SITE(157906)))) {
{
Value d_95009 = ({ const Value t242355 = get(get(c2_95007, NM(64), SITE(157907)), NM(2121), SITE(157908)); truthy(t242355) ? t242355 : construct(global(NM(491), SITE(157909)), nullptr, uint32_t(0)); });
(void)({ const Value t242356 = p_95008; ({ const Value t242357[] = {glue({({ const Value t242358 = d_95009; invoke(t242358, NM(1248), SITE(157910), nullptr, uint32_t(0)); }), TX(103), ({ const Value t242360 = Value(toStr(({ const Value t242359 = d_95009; invoke(t242359, NM(1249), SITE(157911), nullptr, uint32_t(0)); }))); ({ const Value t242361[] = {Value(2.0), TX(33)}; invoke(t242360, NM(967), SITE(157912), t242361, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(14966)}; invoke(t242356, NM(104), SITE(157913), t242357, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_95007, NM(104), SITE(157914))), 1.2) < 0.7)) {
(void)({ const Value t242362 = p_95008; ({ const Value t242363[] = {TX(14967), Value(0.08), Value(0.022), Value(0.05), TX(14966)}; invoke(t242362, NM(104), SITE(157915), t242363, uint32_t(5)); }); });
}
}
return undefined;
}
// function 150999
Value w17554(const Call& c) { (void)c;     Value q2_95047 = c[0]; 
return Value((equal(element(q2_95047, 2.0), TX(2594)) || equal(element(q2_95047, 2.0), TX(3829))));
}
// function 151169
Value w17613(const Call& c) { (void)c;   Box* s2_95176 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_95176->v = Value(Jmod((num(s2_95176->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// still 151295
Value w17622(const Call& c) { Globals& G = *now_; (void)c;     Value x_95188 = c[0]; Value V3_95189 = c[1]; Value P14_95190 = c[2]; Value s2_95191 = c[3]; Value shop2_95192 = c[4]; 
const Value t242877 = V3_95189; needObject(t242877); Value k_95193 = get(t242877, NM(117), SITE(158289)); Value X_95194 = get(t242877, NM(90), SITE(158290)); Value g_95195 = get(t242877, NM(33), SITE(158291)); Value w_95196 = get(t242877, NM(30), SITE(158292)); Value h4_95197 = get(t242877, NM(167), SITE(158293)); Value B12_95198 = get(V3_95189, NM(67), SITE(158294)); Value R3_95199 = ({ const Value t242878[] = {Value(23.0)}; call(G.rng6_4775, undefined, t242878, uint32_t(1)); }); Value p_95200 = ({ const Value t242879[] = {x_95188, k_95193}; construct(G.Pen2_1335, t242879, uint32_t(2)); }); double L2_95201 = ({ Value t242880 = get(P14_95190, NM(110), SITE(158295)); (num(t242880) - G.HALL3_4781); }); Value E2_95202 = ({ Value t242881 = get(P14_95190, NM(110), SITE(158296)); add(t242881, Value(G.HALL3_4781)); }); Value day17_95203 = ({ const Value t242882[] = {get(s2_95191, NM(82), SITE(158297))}; call(G.dayOf4_4573, undefined, t242882, uint32_t(1)); }); bool truck3_95204 = equal(get(get(shop2_95192, NM(529), SITE(158298)), NM(1855), SITE(158299)), TX(1275)); Value out8_95205 = glue({TX(2366), Value(double(i32(num(({ const Value t242883[] = {Value(16.0), Value(150.0), day17_95203}; call(G.mix25_4768, undefined, t242883, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t242884[] = {Value(22.0), Value(178.0), day17_95203}; call(G.mix25_4768, undefined, t242884, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t242885[] = {Value(34.0), Value(190.0), day17_95203}; call(G.mix25_4768, undefined, t242885, uint32_t(3)); }))) | i32(0.0))), TX(76)});
(void)({ const Value t242886 = TX(14998); set(x_95188, NM(49), t242886, SITE(158300)); t242886; });
(void)({ const Value t242887 = x_95188; ({ const Value t242888[] = {Value(0.0), Value(0.0), w_95196, h4_95197}; invoke(t242887, NM(243), SITE(158301), t242888, uint32_t(4)); }); });
(void)({ const Value t242889 = out8_95205; set(x_95188, NM(49), t242889, SITE(158302)); t242889; });
(void)({ const Value t242890 = x_95188; ({ const Value t242891[] = {Value(({ Value t242893 = ({ const Value t242892[] = {Value(L2_95201)}; call(X_95194, undefined, t242892, uint32_t(1)); }); (num(t242893) - (0.6 * num(k_95193))); })), Value(0.0), Value((((num(E2_95202) - L2_95201) + 1.2) * num(k_95193))), B12_95198}; invoke(t242890, NM(243), SITE(158303), t242891, uint32_t(4)); }); });
(void)({ const Value t242894 = p_95200; ({ const Value t242895[] = {({ const Value t242896[] = {Value(L2_95201)}; call(X_95194, undefined, t242896, uint32_t(1)); }), B12_95198, Value(function(w17623, "", 1, {E2_95202, Value(L2_95201), R3_95199, Value(truck3_95204), day17_95203, shop2_95192}, 2))}; invoke(t242894, NM(6), SITE(158304), t242895, uint32_t(3)); }); });
(void)({ const Value t242897 = p_95200; ({ const Value t242898[] = {({ const Value t242899[] = {get(P14_95190, NM(110), SITE(158305))}; call(X_95194, undefined, t242899, uint32_t(1)); }), B12_95198, Value(function(w17629, "", 1, {Value(truck3_95204), shop2_95192}, 2))}; invoke(t242897, NM(6), SITE(158306), t242898, uint32_t(3)); }); });
Value G15_95206 = ({ const Value t242900 = x_95188; ({ const Value t242901[] = {Value(0.0), B12_95198, Value(0.0), g_95195}; invoke(t242900, NM(233), SITE(158307), t242901, uint32_t(4)); }); });
(void)({ const Value t242902 = G15_95206; ({ const Value t242903[] = {Value(0.0), TX(14999)}; invoke(t242902, NM(234), SITE(158308), t242903, uint32_t(2)); }); });
(void)({ const Value t242904 = G15_95206; ({ const Value t242905[] = {Value(1.0), TX(15000)}; invoke(t242904, NM(234), SITE(158309), t242905, uint32_t(2)); }); });
(void)({ const Value t242906 = G15_95206; set(x_95188, NM(49), t242906, SITE(158310)); t242906; });
(void)({ const Value t242907 = x_95188; ({ const Value t242908[] = {({ const Value t242909[] = {Value(L2_95201)}; call(X_95194, undefined, t242909, uint32_t(1)); }), B12_95198, Value(((num(E2_95202) - L2_95201) * num(k_95193))), Value((num(g_95195) - num(B12_95198)))}; invoke(t242907, NM(243), SITE(158311), t242908, uint32_t(4)); }); });
{ double n3_95243 = 0.0;
for (; (n3_95243 < 160.0); (n3_95243 = (n3_95243 + 1.0))) {
{
(void)({ const Value t242911 = (less(call(R3_95199, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15001) : TX(15002)); set(x_95188, NM(49), t242911, SITE(158312)); t242911; });
(void)({ const Value t242912 = x_95188; ({ const Value t242913[] = {({ Value t242916 = ({ const Value t242914[] = {Value(L2_95201)}; call(X_95194, undefined, t242914, uint32_t(1)); }); add(t242916, Value((({ Value t242915 = call(R3_95199, undefined, nullptr, uint32_t(0)); (num(t242915) * (num(E2_95202) - L2_95201)); }) * num(k_95193)))); }), add(B12_95198, Value(({ Value t242917 = call(R3_95199, undefined, nullptr, uint32_t(0)); (num(t242917) * (num(g_95195) - num(B12_95198))); }))), Value(5.0), Value(1.2)}; invoke(t242912, NM(243), SITE(158313), t242913, uint32_t(4)); }); });
}
} }
(void)({ const Value t242918 = TX(15003); set(x_95188, NM(49), t242918, SITE(158314)); t242918; });
(void)({ const Value t242919 = x_95188; ({ const Value t242920[] = {Value(0.0), g_95195, w_95196, Value((num(h4_95197) - num(g_95195)))}; invoke(t242919, NM(243), SITE(158315), t242920, uint32_t(4)); }); });
(void)({ const Value t242921 = TX(15004); set(x_95188, NM(49), t242921, SITE(158316)); t242921; });
(void)({ const Value t242922 = x_95188; ({ const Value t242923[] = {({ const Value t242924[] = {Value(L2_95201)}; call(X_95194, undefined, t242924, uint32_t(1)); }), g_95195, Value(((num(E2_95202) - L2_95201) * num(k_95193))), Value(1.0)}; invoke(t242922, NM(243), SITE(158317), t242923, uint32_t(4)); }); });
(void)({ const Value t242925 = p_95200; ({ const Value t242926[] = {({ const Value t242927[] = {get(P14_95190, NM(110), SITE(158318))}; call(X_95194, undefined, t242927, uint32_t(1)); }), g_95195, Value(function(w17637, "", 1, {shop2_95192, Value(truck3_95204)}, 2))}; invoke(t242925, NM(6), SITE(158319), t242926, uint32_t(3)); }); });
return undefined;
}
// long 153202
Value w17778(const Call& c) { (void)c;     Value w_95642 = restArgs(c, 0); 
return ({ const Value t243887 = global(NM(39), SITE(158886)); ({ Arr* t243888 = array(1); spread(t243888, ({ const Value t243889 = w_95642; ({ const Value t243890[] = {Value(function(w17779, "", 1, {}, 2))}; invoke(t243889, NM(41), SITE(158887), t243890, uint32_t(1)); }); })); const Value t243888r = invoke(t243887, NM(260), SITE(158888), t243888->a, uint32_t(t243888->n)); keep(t243888); t243888r; }); });
}
// function 153237
Value w17789(const Call& c) { (void)c;   const Value P14_95660 = c.fn->held_()[0]; const Value c2_95659 = c.fn->held_()[1];  Value p_95667 = c[0]; 
return ({ const Value t243954 = p_95667; ({ const Value t243955[] = {Value((num(get(P14_95660, NM(110), SITE(158935))) - 0.02)), add(({ Value t243957 = get(get(c2_95659, NM(404), SITE(158936)), NM(407), SITE(158937)); add(t243957, ({ const Value t243956 = get(c2_95659, NM(616), SITE(158938)); truthy(t243956) ? t243956 : Value(0.0); })); }), Value(0.008)), Value(function(w17790, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t243954, NM(410), SITE(158939), t243955, uint32_t(4)); }); });
}
// function 153263
Value w17799(const Call& c) { (void)c;   const Value x_95689 = c.fn->held_()[0];  Value p_95695 = c[0]; 
return ({ const Value t244007 = p_95695; ({ const Value t244008[] = {Value((num(x_95689) - 0.5)), Value(0.0), Value(function(w17800, "", 1, {}, 2))}; invoke(t244007, NM(410), SITE(158977), t244008, uint32_t(3)); }); });
}
// at 153338
Value w17826(const Call& c) { (void)c;   const Value h4_95762 = c.fn->held_()[0]; const Value a2_95761 = c.fn->held_()[1]; const Value P14_95760 = c.fn->held_()[2];  Value t_95765 = c[0]; 
return made(SHAPE(2425), {({ const Value t244175 = h4_95762; ({ const Value t244176[] = {t_95765}; invoke(t244175, NM(6), SITE(159130), t244176, uint32_t(1)); }); }), listed({Value(function(w17827, "", 1, {t_95765, a2_95761, P14_95760}, 2))})});
}
// function 153418
Value w17848(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95829 = c.fn->held_()[0];  Value p2_95834 = c[0]; 
return ({ const Value t244358[] = {p2_95834, made(SHAPE(2407), {t_95829, Value((less(t_95829, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1389, undefined, t244358, uint32_t(2)); });
}
// function 153560
Value w17897(const Call& c) { (void)c;      
return Value(1.0);
}
// story2 153612
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value id_95970 = c[0]; Value c2_95971 = c[1]; 
return ({ Obj* t244666 = object(2); t244666->put(NM(1), id_95970); copyInto(t244666, ({ const Value t244667 = element(G.STORIES3_4862, id_95970); const Value t244668 = element(t244667, Value(1.0)); ({ const Value t244669[] = {c2_95971}; call(t244668, t244667, t244669, uint32_t(1)); }); })); Value{t244666}; });
}
// function 154038
Value w17952(const Call& c) { (void)c;   const Value c2_96070 = c.fn->held_()[0]; const Value b_96087 = c.fn->held_()[1];  Value ok2_96088 = c[0]; Value no_96089 = c[1]; 
Value p_96090 = ({ const Value t245083 = c2_96070; ({ const Value t245084[] = {b_96087, ok2_96088, no_96089}; invoke(t245083, NM(3455), SITE(159896), t245084, uint32_t(3)); }); });
(void)({ Value t245086; t245086 = ({ const Value t245087 = p_96090; if (t245087.none()) goto L245085; const Value t245088 = get(t245087, NM(1200), SITE(159897)); if (t245088.none()) goto L245085; ({ const Value t245089[] = {ok2_96088, no_96089}; call(t245088, t245087, t245089, uint32_t(2)); }); }); L245085: t245086; });
return undefined;
}
// ctx 154518
Value w18014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2500), {get(self, NM(424), SITE(160630)), get(self, NM(404), SITE(160631)), get(get(self, NM(150), SITE(160632)), NM(97), SITE(160633)), ({ const Value t245836 = get(get(self, NM(529), SITE(160634)), NM(1002), SITE(160635)); truthy(t245836) ? t245836 : Value(0.0); }), get(get(self, NM(150), SITE(160636)), NM(890), SITE(160637))});
}
// function 154736
Value w18055(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96361 = num(c.fn->held_()[0]); const Value G15_96353 = c.fn->held_()[1];  Value p3_96404 = c[0]; 
(void)({ const Value t246435 = p3_96404; ({ const Value t246436[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t246435, NM(289), SITE(161220), t246436, uint32_t(3)); }); });
(void)({ const Value t246437[] = {p3_96404, add(Value(up6_96361), get(G15_96353, NM(508), SITE(161221)))}; call(G.boxstand_1346, undefined, t246437, uint32_t(2)); });
return undefined;
}
// function 156697
Value w18368(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97387 = c[0]; 
return Value(({ Value t248896 = element(q2_97387, 0.0); less(t248896, get(self, NM(104), SITE(163039)), 3); }));
}
// function 156898
Value w18386(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L2_97432 = c.fn->held_()[0]; const bool low9_97429 = truthy(c.fn->held_()[1]); const double col_97431 = num(c.fn->held_()[2]); const Value h4_97427 = c.fn->held_()[3]; const double foot7_97433 = num(c.fn->held_()[4]);  Value id_97443 = c[0]; Value i_97444 = c[1]; 
Value s2_97445 = get(element(get(self, NM(3799), SITE(163323)), id_97443), NM(46), SITE(163324)); double y02_97446 = (num(get(L2_97432, NM(38), SITE(163325))) - (low9_97429 ? 2.0 : 8.0));
(void)({ const Value t249154 = global(NM(2), SITE(163326)); ({ const Value t249155[] = {s2_97445, made(SHAPE(2550), {add(Value(((num(i_97444) * col_97431) + 3.0)), TX(31)), add(Value((col_97431 - 6.0)), TX(31)), add(Value(y02_97446), TX(31)), add(Value((((num(h4_97427) - foot7_97433) - y02_97446) - 2.0)), TX(31)), (low9_97429 ? add(Value(({ double t249158 = ({ Value t249156 = element(get(L2_97432, NM(1039), SITE(163327)), i_97444); (num(t249156) - (num(i_97444) * col_97431)); }); (t249158 + ({ Value t249157 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_97444); (num(t249157) * num(get(L2_97432, NM(117), SITE(163328)))); })); })), TX(31)) : TX(15501))})}; invoke(t249154, NM(406), SITE(163329), t249155, uint32_t(2)); }); });
return undefined;
}
// function 158063
Value w18538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_98104 = c.fn->held_()[0]; const double f3_98108 = num(c.fn->held_()[1]); const double g_98109 = num(c.fn->held_()[2]); const Value y02_98105 = c.fn->held_()[3]; const Value w_98106 = c.fn->held_()[4]; const Value h4_98107 = c.fn->held_()[5];  Value p2_98111 = c[0]; 
(void)({ const Value t250817 = p2_98111; ({ const Value t250818[] = {Value((((num(a2_98104) - f3_98108) - g_98109) + 0.006)), Value((((num(y02_98105) - f3_98108) - g_98109) - 0.008)), add(w_98106, Value((2.0 * (f3_98108 + g_98109)))), add(h4_98107, Value((2.0 * (f3_98108 + g_98109)))), TX(15692), Value(0.0)}; invoke(t250817, NM(108), SITE(164654), t250818, uint32_t(6)); }); });
(void)({ const Value t250819 = p2_98111; ({ const Value t250820[] = {Value(((num(a2_98104) - f3_98108) - g_98109)), Value((num(y02_98105) - f3_98108)), add(w_98106, Value((2.0 * (f3_98108 + g_98109)))), add(add(h4_98107, Value((2.0 * f3_98108))), Value(g_98109)), TX(15510), G.INK20_5073, Value(0.0), Value(0.002)}; invoke(t250819, NM(108), SITE(164655), t250820, uint32_t(8)); }); });
(void)({ const Value t250821 = p2_98111; ({ const Value t250822[] = {Value((num(a2_98104) - g_98109)), Value((num(y02_98105) - g_98109)), add(w_98106, Value((2.0 * g_98109))), add(h4_98107, Value((2.0 * g_98109))), TX(15511), G.INK20_5073, Value(0.0), Value(0.002)}; invoke(t250821, NM(108), SITE(164656), t250822, uint32_t(8)); }); });
(void)({ const Value t250823 = p2_98111; ({ const Value t250824[] = {Value((num(a2_98104) - g_98109)), add(add(y02_98105, h4_98107), Value((g_98109 * 0.6))), add(w_98106, Value((2.0 * g_98109))), Value((g_98109 * 0.4)), TX(15514), Value(0.0)}; invoke(t250823, NM(108), SITE(164657), t250824, uint32_t(6)); }); });
(void)({ const Value t250825 = p2_98111; ({ const Value t250826[] = {add(add(a2_98104, w_98106), Value((g_98109 * 0.25))), add(y02_98105, Value((num(h4_98107) * 0.46))), Value((g_98109 * 0.5)), Value(0.03), TX(15447), G.INK20_5073, Value(0.0), Value(0.0014)}; invoke(t250825, NM(108), SITE(164658), t250826, uint32_t(8)); }); });
(void)({ const Value t250827 = p2_98111; ({ const Value t250828[] = {add(add(a2_98104, w_98106), Value((g_98109 * 0.3))), Value((num(add(y02_98105, Value((num(h4_98107) * 0.46)))) - 0.045)), Value((g_98109 * 0.36)), Value(0.055), TX(1541), G.INK20_5073, Value(0.003), Value(0.0014)}; invoke(t250827, NM(108), SITE(164659), t250828, uint32_t(8)); }); });
(void)({ const Value t250829 = p2_98111; ({ const Value t250830[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(15655), Value(0.0)}; invoke(t250829, NM(108), SITE(164660), t250830, uint32_t(6)); }); });
(void)({ const Value t250831 = self; ({ const Value t250832[] = {p2_98111}; invoke(t250831, NM(1676), SITE(164661), t250832, uint32_t(1)); }); });
(void)({ const Value t250833 = self; ({ const Value t250834[] = {p2_98111}; invoke(t250833, NM(3819), SITE(164662), t250834, uint32_t(1)); }); });
(void)({ const Value t250835 = p2_98111; ({ const Value t250836[] = {element(G.NAIL_5082, 0.0), element(G.NAIL_5082, 1.0), Value(0.005), TX(6516), G.INK20_5073, Value(0.0014)}; invoke(t250835, NM(94), SITE(164663), t250836, uint32_t(6)); }); });
(void)({ const Value t250837 = p2_98111; ({ const Value t250838[] = {Value((((num(a2_98104) - f3_98108) - g_98109) - 0.012)), Value((((num(y02_98105) - f3_98108) - g_98109) - 0.006)), add(add(w_98106, Value((2.0 * (f3_98108 + g_98109)))), Value(0.024)), Value(0.02), TX(15513), G.INK20_5073, Value(0.002), Value(0.0018)}; invoke(t250837, NM(108), SITE(164664), t250838, uint32_t(8)); }); });
(void)({ const Value t250839 = p2_98111; ({ const Value t250840[] = {Value(0.66), Value(0.0), Value(function(w18539, "", 1, {}, 2))}; invoke(t250839, NM(410), SITE(164665), t250840, uint32_t(3)); }); });
return undefined;
}
// heardcard 158734
Value w18626(const Call& c) { (void)c;     Value q2_98539 = c[0]; 
return made(SHAPE(2572), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3093), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(683), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(683), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4340), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w18627, "back", 1, {}, 2)), Value(function(w18629, "live", 2, {}, 2))});
}
// function 159715
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value __98989 = c[0]; Value n3_98990 = c[1]; 
return glue({({ const Value t253055[] = {Value(({ Value t253057 = ({ const Value t253056[] = {n3_98990}; call(G.num4_5137, undefined, t253056, uint32_t(1)); }); (num(t253057) * num(element(get(get(G.U_107, NM(529), SITE(165712)), NM(391), SITE(165713)), 0.0))); }))}; call(G.near12_5136, undefined, t253055, uint32_t(1)); }), TX(15978)});
}
// function 159778
Value w18818(const Call& c) { (void)c;     Value r_99005 = c[0]; 
return (truthy(get(r_99005, NM(1196), SITE(165778))) ? ({ const Value t253133 = r_99005; invoke(t253133, NM(1197), SITE(165777), nullptr, uint32_t(0)); }) : null);
}
// began 160055
Value w18856(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(64), SITE(166158)), NM(1934), SITE(166159)))) {
(void)({ const bool t253495 = true; set(get(get(self, NM(64), SITE(166160)), NM(1934), SITE(166161)), NM(1271), Value(t253495), SITE(166162)); t253495; });
}
(void)({ const Value t253496 = self; invoke(t253496, NM(54), SITE(166163), nullptr, uint32_t(0)); });
return undefined;
}
// function 160148
Value w18874(const Call& c) { (void)c;     Value c2_99109 = c[0]; 
return Value(!truthy(get(c2_99109, NM(1855), SITE(166422))));
}
// function 160320
Value w18961(const Call& c) { (void)c;   const Value main_99303 = c.fn->held_()[0];  Value c2_99305 = c[0]; 
return Value(!equal(c2_99305, main_99303));
}
// function 160328
Value w18968(const Call& c) { Globals& G = *now_; (void)c;     Value r_99314 = c[0]; 
return glue({TX(16193), (truthy(element(r_99314, 3.0)) ? TX(623) : TX(26)), TX(16205), element(r_99314, 0.0), TX(4435), ({ const Value t254275[] = {element(r_99314, 1.0)}; call(G.h3_5140, undefined, t254275, uint32_t(1)); }), TX(4435), element(r_99314, 2.0), TX(4438)});
}
// function 161681
Value w19157(const Call& c) { (void)c;     Value q2_99525 = c[0]; 
return Value(equal(element(q2_99525, 0.0), TX(16433)));
}
// function 162386
Value w19326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256204[] = {Value(true)}; call(G.horn2_5244, undefined, t256204, uint32_t(1)); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f25, "townfolk.js:23 apart"},
{(const void*)f47, "flow.js:8 stream"},
{(const void*)f135, "form.js:56 done"},
{(const void*)f139, "waterface.js:8 at14"},
{(const void*)f219, "alpsview.js:179 H6"},
{(const void*)w316, "road.js:155 function"},
{(const void*)w425, "roadfine.js:50 function"},
{(const void*)f443, "roadcars.js:94 ink"},
{(const void*)f485, "lampmap.js:16 at14"},
{(const void*)w555, "figure.js:196 sticks"},
{(const void*)w597, "figure.js:200 drum"},
{(const void*)w743, "stationroom.js:89 function"},
{(const void*)w787, "roadstop.js:56 function"},
{(const void*)f813, "restplace.js:38 warm14"}, {(const void*)w813, "restplace.js:38 warm14"},
{(const void*)g878, "stationlocal.js:64 function"}, {(const void*)w878, "stationlocal.js:64 function"},
{(const void*)g890, "stationlocal.js:70 function"}, {(const void*)w890, "stationlocal.js:70 function"},
{(const void*)g1019, "stationlocal.js:149 function"}, {(const void*)w1019, "stationlocal.js:149 function"},
{(const void*)g1024, "stationlocal.js:155 function"}, {(const void*)w1024, "stationlocal.js:155 function"},
{(const void*)w1070, "stationwild.js:19 function"},
{(const void*)w1101, "stationwild.js:33 function"},
{(const void*)w1115, "stationwild.js:39 function"},
{(const void*)w1145, "stationwild.js:55 function"},
{(const void*)g1273, "stationrest.js:74 function"}, {(const void*)w1273, "stationrest.js:74 function"},
{(const void*)g1399, "stationmoon.js:32 function"}, {(const void*)w1399, "stationmoon.js:32 function"},
{(const void*)f1433, "stationway.js:56 clear2"},
{(const void*)w1476, "carlines.js:78 function"},
{(const void*)f1522, "carart.js:1159 spline"}, {(const void*)w1522, "carart.js:1159 spline"},
{(const void*)f1534, "carart.js:1207 by2"},
{(const void*)f1614, "carart.js:1387 body3"},
{(const void*)g1654, "cloudpaint.js:58 box10"}, {(const void*)w1654, "cloudpaint.js:58 box10"},
{(const void*)f1916, "lightview.js:32 tailGlow"},
{(const void*)f1918, "lightview.js:38 rimmed"},
{(const void*)f1919, "shelter.js:6 inside5"},
{(const void*)f1998, "roadview.js:413 put5"},
{(const void*)w2003, "roadview.js:414 function"},
{(const void*)w2005, "roadview.js:414 function"},
{(const void*)f2064, "roadview.js:565 top2"},
{(const void*)f2072, "roadview.js:571 zf"}, {(const void*)w2072, "roadview.js:571 zf"},
{(const void*)f2115, "roadview.js:640 shadow3"},
{(const void*)f2143, "roadview.js:702 verge5"},
{(const void*)w2148, "roadview.js:706 function"},
{(const void*)f2157, "roadview.js:157 toSun"},
{(const void*)f2187, "roadview.js:181 keep4"}, {(const void*)w2187, "roadview.js:181 keep4"},
{(const void*)w2209, "roadview.js:267 function"},
{(const void*)w2264, "roadview.js:735 function"},
{(const void*)f2313, "alpsland.js:70 r"}, {(const void*)w2313, "alpsland.js:70 r"},
{(const void*)f2335, "nevadaview.js:102 low_"},
{(const void*)w2416, "nevadaland.js:114 function"},
{(const void*)f2468, "nevadacanyon.js:49 bottom"},
{(const void*)w2486, "nevadacity.js:133 function"},
{(const void*)f2503, "nevadacity.js:160 hid"}, {(const void*)w2503, "nevadacity.js:160 hid"},
{(const void*)w2508, "nevadacity.js:161 function"},
{(const void*)f2527, "africalittles.js:6 graze"},
{(const void*)f2696, "asiaplaces.js:32 plume"},
{(const void*)f2849, "floridaview.js:338 conch"}, {(const void*)w2849, "floridaview.js:338 conch"},
{(const void*)f2862, "floridaplaces.js:61 stream3"},
{(const void*)w2871, "floridaplaces.js:74 function"},
{(const void*)w2894, "floridaplaces.js:128 function"},
{(const void*)w2905, "floridacity.js:38 function"},
{(const void*)f2928, "moonlock.js:69 P14"},
{(const void*)w2940, "moontown.js:140 who"},
{(const void*)f2954, "mooncity.js:29 towers"},
{(const void*)f2988, "mooncity.js:79 r"},
{(const void*)f3003, "mooncity.js:104 at14"}, {(const void*)w3003, "mooncity.js:104 at14"},
{(const void*)f3187, "moonlockview.js:88 locks"},
{(const void*)w3362, "japantokyo.js:125 function"},
{(const void*)w3404, "japantokyo.js:175 function"},
{(const void*)f3457, "japantowns.js:25 shrine2"},
{(const void*)w3504, "japansights.js:83 function"},
{(const void*)w3569, "mould.js:24 function"},
{(const void*)f3756, "stop.js:34 face4"},
{(const void*)f3989, "meet.js:70 quad2"},
{(const void*)f4028, "tokyo.js:32 deck2"},
{(const void*)f4053, "cliffs.js:13 X"},
{(const void*)w4091, "skin.js:15 function"},
{(const void*)f4101, "skin.js:18 P14"},
{(const void*)f4143, "solid.js:15 outline"},
{(const void*)w4218, "solid.js:70 f3"},
{(const void*)w4353, "traffic.js:519 function"},
{(const void*)w4380, "fleet.js:11 function"},
{(const void*)f4420, "sides.js:14 roof3"},
{(const void*)f4440, "scene.js:213 person4"}, {(const void*)w4440, "scene.js:213 person4"},
{(const void*)w4506, "radio.js:25 function"},
{(const void*)w4612, "builder.js:46 function"},
{(const void*)w4755, "career.js:645 function"},
{(const void*)w4842, "career.js:849 function"},
{(const void*)w4862, "career.js:862 function"},
{(const void*)w4986, "shopunder.js:19 function"},
{(const void*)w5022, "shopollie.js:55 function"},
{(const void*)w5159, "shophome.js:56 function"},
{(const void*)w5298, "shopshed.js:216 at"},
{(const void*)f5305, "shopshed.js:222 smells"}, {(const void*)w5305, "shopshed.js:222 smells"},
{(const void*)w5373, "shopshed.js:280 function"},
{(const void*)w5395, "shoppaint.js:12 at"},
{(const void*)w5400, "shoppaint.js:31 at"},
{(const void*)w5445, "shopacts.js:48 function"},
{(const void*)w5482, "shopacts.js:98 function"},
{(const void*)w5557, "shopdeal.js:77 function"},
{(const void*)w5614, "shopbig.js:52 view"},
{(const void*)f5618, "shopbig.js:54 y"},
{(const void*)f5686, "main.js:278 setRule"}, {(const void*)w5686, "main.js:278 setRule"},
{(const void*)f5700, "main.js:410 placeOn"},
{(const void*)w5859, "units.js:20 name"},
{(const void*)w5871, "draw.js:8 clamp2"},
{(const void*)w5874, "draw.js:18 step"},
{(const void*)w5898, "draw.js:106 function"},
{(const void*)w5926, "draw.js:161 function"},
{(const void*)f5981, "dials2.js:8 kmOf"},
{(const void*)w6221, "dials.js:129 function"},
{(const void*)w6278, "dials.js:275 back"},
{(const void*)w6290, "dials.js:299 live"},
{(const void*)w6361, "dials.js:389 back"},
{(const void*)w6457, "form.js:6 see"},
{(const void*)w6551, "germanyview.js:89 function"},
{(const void*)w6594, "germanchurches.js:57 kindAt"},
{(const void*)w6620, "germanydom.js:43 over2"},
{(const void*)w6924, "germanyland.js:161 wet2"},
{(const void*)w6948, "germanyregions.js:29 function"},
{(const void*)w7015, "germanylittles.js:101 plough"},
{(const void*)w7196, "roadclose.js:41 function"},
{(const void*)w7200, "roadclose.js:47 function"},
{(const void*)w7235, "roadsolid.js:47 function"},
{(const void*)w7264, "roadroom.js:57 function"},
{(const void*)w7281, "roadhand.js:37 plan"},
{(const void*)w7328, "traffic.js:39 sane"},
{(const void*)w7362, "figure.js:10 stand"},
{(const void*)w7404, "figure.js:53 brow"},
{(const void*)w7488, "figure.js:139 joint"},
{(const void*)w7524, "wildkin.js:92 iguanaReady"},
{(const void*)w7576, "roadside.js:64 kerb"},
{(const void*)w7619, "moonsuit.js:6 q"},
{(const void*)w7767, "stationlocal.js:37 function"},
{(const void*)w7835, "stationplays.js:92 function"},
{(const void*)w7903, "stationlife.js:17 function"},
{(const void*)w8123, "stationlife.js:260 dust"},
{(const void*)w8167, "africabeasts.js:123 draw"},
{(const void*)f8185, "roadherd.js:50 near13"},
{(const void*)w8213, "bodylight.js:11 blur"},
{(const void*)w8309, "shopwrecks.js:1 outside"},
{(const void*)w8310, "shopwrecks.js:1 packed"},
{(const void*)w8361, "shopthings.js:1 pegboard"},
{(const void*)w8366, "shopthings.js:1 robot"},
{(const void*)w8569, "clouds.js:146 work"},
{(const void*)w8592, "weather.js:88 low9"},
{(const void*)w8596, "weather.js:118 soak"},
{(const void*)w8641, "wild.js:72 gnome"},
{(const void*)w8664, "wild.js:103 r"},
{(const void*)w8807, "shopthings.js:93 chain"},
{(const void*)w8858, "shopthings.js:137 drainer"},
{(const void*)w8894, "shopwrecks.js:79 pen3"},
{(const void*)w8939, "roaddust.js:38 paint"},
{(const void*)w8958, "light.js:14 lin1"},
{(const void*)f9077, "alpssights.js:10 at14"},
{(const void*)f9120, "alpssights.js:80 lift6"},
{(const void*)w9132, "alpssights.js:100 function"},
{(const void*)f9157, "alpsvillage.js:18 X"}, {(const void*)w9157, "alpsvillage.js:18 X"},
{(const void*)w9286, "alpslittles.js:34 vintage"},
{(const void*)w9334, "alps.js:45 function"},
{(const void*)w9356, "nevadaview.js:9 pane2"},
{(const void*)w9376, "nevadaview.js:31 ocotillo"},
{(const void*)w9393, "nevadaview.js:41 pinyon"},
{(const void*)w9431, "nevadaview.js:227 arch"},
{(const void*)w9466, "nevadaview.js:269 howl"},
{(const void*)w9477, "nevadaview.js:277 locals"},
{(const void*)w9520, "nevadaland.js:8 function"},
{(const void*)w9572, "nevadaland.js:139 function"},
{(const void*)w9603, "nevadaregions.js:35 species"},
{(const void*)w9657, "nevadasights.js:22 function"},
{(const void*)w9699, "nevadasights.js:75 function"},
{(const void*)w9772, "nevadasights.js:157 function"},
{(const void*)w9805, "nevadalittles.js:25 fire"},
{(const void*)w9907, "nevadalittles.js:156 boardwalk"},
{(const void*)w9914, "nevadalittles.js:164 farmstand"},
{(const void*)w9945, "nevadacity.js:12 word"},
{(const void*)w10161, "africalittles.js:65 function"},
{(const void*)w10182, "africalittles.js:83 tailor"},
{(const void*)w10211, "africaview.js:17 function"},
{(const void*)w10386, "africamarket.js:56 kinds"},
{(const void*)w10410, "asiaview.js:17 text"},
{(const void*)w10451, "asiaview.js:106 towering"},
{(const void*)w10523, "asiaview.js:321 pupils"},
{(const void*)w10548, "asiaview.js:363 walkers"},
{(const void*)f10560, "asiaview.js:418 r"}, {(const void*)w10560, "asiaview.js:418 r"},
{(const void*)w10786, "africaplaces.js:211 goattree"},
{(const void*)w10873, "asiabazaar.js:8 seller2"},
{(const void*)w10907, "asiabazaar.js:35 bikes"},
{(const void*)w10920, "asiabazaar.js:54 kinds"},
{(const void*)w10944, "asia.js:5 day12"},
{(const void*)w10958, "asia.js:20 beach2"},
{(const void*)w10970, "asia.js:56 species"},
{(const void*)w10995, "floridaview.js:12 float"},
{(const void*)w11182, "floridaview.js:351 roof"},
{(const void*)w11198, "floridaplaces.js:20 roll3"},
{(const void*)w11352, "floridaplaces.js:280 garrison"},
{(const void*)w11446, "florida.js:88 species"},
{(const void*)w11645, "moontown.js:112 sun"},
{(const void*)w11669, "mooncity.js:15 ground"},
{(const void*)w11766, "moonlockview.js:62 nextAir"},
{(const void*)w11784, "moonlockview.js:123 paint"},
{(const void*)w11814, "moonsights.js:60 icecart"},
{(const void*)w11879, "dreamview.js:109 massdriver"},
{(const void*)w12017, "japankit.js:116 at14"},
{(const void*)w12189, "japanplaces.js:100 foxes"},
{(const void*)w12245, "japanlittles.js:72 fieldshrine"},
{(const void*)w12271, "japanlittles.js:96 nobori"},
{(const void*)w12295, "japanlittles.js:121 netpile"},
{(const void*)w12418, "stamps.js:11 function"},
{(const void*)w12516, "portal.js:6 mixc5"},
{(const void*)f12613, "stop.js:11 d"},
{(const void*)w12677, "moon.js:30 plain"},
{(const void*)w12716, "moon.js:67 function"},
{(const void*)w12849, "moon.js:148 lanterns"},
{(const void*)w12869, "moon.js:155 o"},
{(const void*)w12910, "moon.js:209 function"},
{(const void*)f12912, "moon.js:210 u"},
{(const void*)w13044, "skyline.js:8 florida"},
{(const void*)w13328, "sky.js:28 reset"},
{(const void*)w13399, "traffic.js:10 ov"},
{(const void*)w13431, "traffic.js:93 over"},
{(const void*)w13552, "traffic.js:295 function"},
{(const void*)w13687, "traffic.js:549 front"},
{(const void*)w13699, "traffic.js:578 first"},
{(const void*)w13718, "traffic.js:609 nose"},
{(const void*)w13723, "traffic.js:615 front"},
{(const void*)f13826, "eight.js:378 q2"},
{(const void*)w13885, "young.js:25 spoke2"},
{(const void*)w13917, "young.js:295 front"},
{(const void*)w13918, "young.js:311 bonnet"},
{(const void*)w13978, "street.js:7 box7"},
{(const void*)w14112, "icons.js:615 front"},
{(const void*)f14140, "cars3.js:134 H6"},
{(const void*)w14154, "cars3.js:260 dash"},
{(const void*)w14194, "cars2.js:177 function"},
{(const void*)w14222, "groupc.js:3 screws"},
{(const void*)w14294, "hoods.js:80 draw"},
{(const void*)w14341, "out.js:21 function"},
{(const void*)w14596, "view.js:20 trail"},
{(const void*)w14715, "clocks.js:208 function"},
{(const void*)w14721, "clocks.js:211 function"},
{(const void*)w14783, "room.js:26 function"},
{(const void*)w15033, "scene.js:192 key3"},
{(const void*)w15102, "scene.js:476 spraying"},
{(const void*)w15135, "scene.js:600 function"},
{(const void*)w15164, "crash.js:14 clear"},
{(const void*)w15231, "ride.js:51 right"},
{(const void*)w15300, "profile.js:9 greeted"},
{(const void*)w15426, "crowd.js:217 function"},
{(const void*)w15537, "surroundlife.js:58 function"},
{(const void*)w15649, "surroundlife.js:176 function"},
{(const void*)w15740, "surround.js:61 function"},
{(const void*)w15809, "surround.js:134 function"},
{(const void*)w15874, "surround.js:194 spl"},
{(const void*)w15911, "surround.js:250 clock"},
{(const void*)w15926, "surround.js:279 spread"},
{(const void*)w16000, "station.js:145 function"},
{(const void*)w16012, "station.js:159 live"},
{(const void*)f16044, "station.js:226 filter"},
{(const void*)w16098, "announcer.js:49 function"},
{(const void*)w16139, "announcer.js:91 function"},
{(const void*)w16142, "stage.js:21 constructor"},
{(const void*)w16212, "ground.js:26 at12"},
{(const void*)w16219, "venue.js:11 constructor"},
{(const void*)w16227, "venue.js:31 lie"},
{(const void*)w16348, "tour.js:49 three"},
{(const void*)w16350, "tour.js:52 see"},
{(const void*)w16365, "tour.js:69 settle"},
{(const void*)w16564, "career.js:228 function"},
{(const void*)w16639, "career.js:451 title"},
{(const void*)w16706, "career.js:468 ok"},
{(const void*)w16713, "career.js:511 cash"},
{(const void*)w16949, "career.js:947 function"},
{(const void*)w16994, "career.js:970 diary"},
{(const void*)w17009, "careerrun.js:26 function"},
{(const void*)w17278, "shopollie.js:100 function"},
{(const void*)w17446, "shopdrive.js:59 function"},
{(const void*)w17469, "shopdrive.js:69 state2"},
{(const void*)w17470, "shophome.js:5 S18"},
{(const void*)w17539, "shophome.js:96 function"},
{(const void*)w17554, "shophome.js:122 function"},
{(const void*)w17613, "shopshed.js:5 function"},
{(const void*)w17622, "shopshed.js:41 still"},
{(const void*)w17778, "shoplife.js:16 long"},
{(const void*)w17789, "shoplife.js:21 function"},
{(const void*)w17799, "shoplife.js:23 function"},
{(const void*)w17826, "shoplife.js:31 at"},
{(const void*)w17848, "shoplife.js:37 function"},
{(const void*)w17897, "shoplife.js:56 function"},
{(const void*)w17911, "shoplife.js:81 story2"},
{(const void*)w17952, "shopsound.js:30 function"},
{(const void*)w18014, "shop.js:51 ctx"},
{(const void*)w18055, "shop.js:92 function"},
{(const void*)w18368, "firstevening.js:47 function"},
{(const void*)w18386, "firstevening.js:83 function"},
{(const void*)w18538, "lastweek.js:30 function"},
{(const void*)w18626, "weekcard.js:90 heardcard"},
{(const void*)w18807, "careerview.js:12 function"},
{(const void*)w18818, "careerview.js:68 function"},
{(const void*)w18856, "careerview.js:122 began"},
{(const void*)w18874, "careerview.js:144 function"},
{(const void*)w18961, "careerview.js:238 function"},
{(const void*)w18968, "careerview.js:240 function"},
{(const void*)w19157, "main.js:309 function"},
{(const void*)w19326, "main.js:442 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
