#include "game.hpp"
// gust 7677
Value f50(Value s2_6805, double n3_6806, double way2_6807, double seed2_6808, Value f3_6809) { Globals& G = *now_; 
{ Box* j_6810 = box(Value(0.0));
for (bool t447 = false;; t447 = true) { if (t447) { j_6810 = box(j_6810->v); (j_6810->v = Value((num(j_6810->v) + 1.0)));
 } if (!less(j_6810->v, Value(n3_6806), 0)) break;
{
double pace5_6811 = (0.72 + (0.56 * num(({ const Value t448[] = {Value(seed2_6808), j_6810->v, Value(1.0)}; call(G.hash_29, undefined, t448, uint32_t(3)); })))); Value p_6812 = ({ double t452 = ({ double t450 = (num(s2_6805) * pace5_6811); (t450 / (way2_6807 * (0.85 + (0.4 * num(({ const Value t449[] = {Value(seed2_6808), j_6810->v, Value(2.0)}; call(G.hash_29, undefined, t449, uint32_t(3)); })))))); }); add(Value(t452), ({ const Value t451[] = {Value(seed2_6808), j_6810->v, Value(3.0)}; call(G.hash_29, undefined, t451, uint32_t(3)); })); }); double k_6813 = std::floor(num(p_6812));
(void)({ const Value t453[] = {Value((num(p_6812) - k_6813)), Value(pace5_6811), Value(function(w51, "", 1, {Value(seed2_6808), Value(reinterpret_cast<uint64_t>(j_6810), 0), Value(k_6813)}, 2)), j_6810->v}; call(f3_6809, undefined, t453, uint32_t(4)); });
}
} }
return undefined;
}
// X 8312
Value f93(Value a2_7193, Value x_7181, Box* ox_7191, double m3_7179, Value dir_7180) { 
return add(x_7181, Value(((num(add(a2_7193, ox_7191->v)) * m3_7179) * num(dir_7180))));
}
Value w93(const Call& c) { (void)c; const Value x_7181 = c.fn->held_()[0]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7179 = num(c.fn->held_()[2]); const Value dir_7180 = c.fn->held_()[3]; return Value(f93(c[0], x_7181, ox_7191, m3_7179, dir_7180)); }
// function 9959
Value w161(const Call& c) { (void)c;     Value R3_7840 = c[0]; 
return Value((truthy(get(R3_7840, NM(17), SITE(1473))) ? 1.0 : 0.0));
}
// man4 13060
Value f234(double x_8445, double y_8446, Value q2_8447, Value P14_8421, Value a2_8422, double b_8423, Value K_8420, Value L2_8428, Value on13_8427) { Globals& G = *now_; 
(void)({ const Value t3507 = P14_8421; ({ const Value t3508[] = {add(a2_8422, Value(x_8445)), Value(((b_8423 + y_8446) + 1.54)), Value(0.12), f230(G.SKIN2_448, MISSING, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3507, NM(215), SITE(2232), t3508, uint32_t(5)); }); });
(void)f233((x_8445 - 0.22), (y_8446 + 0.75), 0.44, 0.66, q2_8447, 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427);
if (!truthy(y_8446)) {
(void)f233((x_8445 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427);
}
return undefined;
}
// r 14882
Value w247(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8509 = c.fn->held_()[0];  Value n3_8541 = c[0]; 
return ({ const Value t3855[] = {get(o_8509, NM(86), SITE(2452)), n3_8541}; call(G.hash_29, undefined, t3855, uint32_t(2)); });
}
// name 17155
Value w296(const Call& c) { (void)c;   const Value r_8728 = c.fn->held_()[0]; const Value c2_8726 = c.fn->held_()[1]; Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f330(r_8728, get(c2_8726, NM(68), SITE(2904)), NAMES13_8663);
}
// heading 17505
Value w409(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9283 = c[0]; 
Value c2_9284 = f368(s2_9283, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double u_9285 = ({ double t5046 = (num(s2_9283) - num(get(c2_9284, NM(78), SITE(3262)))); (t5046 / num(get(c2_9284, NM(154), SITE(3263)))); });
return ({ const Value t5047[] = {Value(f366(c2_9284, seed2_8658)), Value(f366(f338(c2_9284, journeys9_8668, JOURNEYS_8662, seed2_8658), seed2_8658)), ({ const Value t5048[] = {Value(u_9285)}; call(G.S_27, undefined, t5048, uint32_t(1)); })}; call(G.mix_26, undefined, t5047, uint32_t(3)); });
}
// go4 25251
Value f671(double off3_10902, double S37_10903, double up6_10904, Value going2_10873, Value f3_10890, double ph_10872) { Globals& G = *now_; 
if (!truthy(going2_10873)) {
return listed({Value((truthy(f3_10890) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_10905 = Jmod((ph_10872 + off3_10902), 1.0); double d_10906 = 0.62;
if ((p_10905 < d_10906)) {
return listed({Value((S37_10903 * (1.0 - ((2.0 * p_10905) / d_10906)))), Value(0.0)});
}
double u_10907 = ((p_10905 - d_10906) / (1.0 - d_10906)); double v_10908 = ((u_10907 * u_10907) * (3.0 - (2.0 * u_10907)));
return listed({Value((S37_10903 * ((-1.0) + (2.0 * v_10908)))), Value((up6_10904 * Jpow(num(({ const Value t10350[] = {Value((u_10907 * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10350, uint32_t(1)); })), 1.2)))});
}
// q2 25827
Value f692(double u_11095, double v_11096, double X_11090, Value dx_11086, double L2_11085, double nx_11088, double w_11092, double Y_11091, Value dy_11087, Value ny_11089) { 
return listed({Value(((X_11090 + ((num(dx_11086) * L2_11085) * u_11095)) + ((nx_11088 * w_11092) * v_11096))), Value(({ double t10995 = (Y_11091 + ((num(dy_11087) * L2_11085) * u_11095)); (t10995 + ((num(ny_11089) * w_11092) * v_11096)); }))});
}
// tamed 26267
Value f700(Value q2_11206, bool dry6_11207) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11206)), TX(98))) {
{
Box* day17_11208 = box(Value(NAN)); Box* was_11209 = box(null);
return Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(day17_11208), 0), Value(reinterpret_cast<uint64_t>(was_11209), 0), q2_11206, Value(dry6_11207)}, 2));
}
}
return (truthy(({ const Value t11334[] = {q2_11206}; call(G.colour_831, undefined, t11334, uint32_t(1)); })) ? f699(q2_11206, Value(dry6_11207)) : q2_11206);
}
// text 27467
Value w776(const Call& c) { (void)c; Value self = c.self;  const Value K_11617 = c.fn->held_()[0]; const double m3_11632 = num(c.fn->held_()[1]); const Value c2_11620 = c.fn->held_()[2];  Value t_11664 = c[0]; Value x_11665 = c[1]; Value y_11666 = c[2]; Value h4_11667 = c[3]; Value col_11668 = c[4]; Value t12397 = c[5]; if (t12397.undef()) t12397 = Value(600.0); Value w_11669 = t12397; Value t12398 = c[6]; if (t12398.undef()) t12398 = TX(35); Value al_11670 = t12398; 
(void)({ const Value t12401 = ({ const Value t12399 = K_11617; ({ const Value t12400[] = {Value(Jmax(7.0, (num(h4_11667) * m3_11632))), w_11669}; invoke(t12399, NM(255), SITE(7925), t12400, uint32_t(2)); }); }); set(c2_11620, NM(48), t12401, SITE(7926)); t12401; });
(void)({ const Value t12402 = al_11670; set(c2_11620, NM(52), t12402, SITE(7927)); t12402; });
(void)({ const Value t12403 = col_11668; set(c2_11620, NM(49), t12403, SITE(7928)); t12403; });
(void)({ const Value t12404 = c2_11620; ({ const Value t12405[] = {t_11664, ({ const Value t12406 = self; ({ const Value t12407[] = {x_11665}; invoke(t12406, NM(90), SITE(7929), t12407, uint32_t(1)); }); }), ({ const Value t12408 = self; ({ const Value t12409[] = {y_11666, x_11665}; invoke(t12408, NM(207), SITE(7930), t12409, uint32_t(2)); }); })}; invoke(t12404, NM(53), SITE(7931), t12405, uint32_t(3)); }); });
(void)({ const Value t12410 = TX(35); set(c2_11620, NM(52), t12410, SITE(7932)); t12410; });
return undefined;
}
// function 28170
Value w808(const Call& c) { (void)c;   const Value c2_11827 = c.fn->held_()[0]; const Value draw4_11849 = c.fn->held_()[1]; const Value B12_11850 = c.fn->held_()[2];   
(void)({ const Value t12818 = c2_11827; invoke(t12818, NM(54), SITE(8246), nullptr, uint32_t(0)); });
(void)({ const Value t12819[] = {B12_11850}; call(draw4_11849, undefined, t12819, uint32_t(1)); });
(void)({ const Value t12820 = c2_11827; invoke(t12820, NM(61), SITE(8247), nullptr, uint32_t(0)); });
return undefined;
}
// dark4 28252
Value f833(Value q2_11937, Value mixc14_11916, Value L2_11917) { 
return ({ const Value t13030[] = {q2_11937, get(L2_11917, NM(63), SITE(8373)), Value((0.5 * (1.0 - num(get(L2_11917, NM(231), SITE(8374))))))}; call(mixc14_11916, undefined, t13030, uint32_t(3)); });
}
// moonhop 29646
static Sleeper g1023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12398 = c[0]; Value a2_12399 = c[1]; Value x_12400 = c[2]; 
double d_12401 = (less(x_12400, get(a2_12399, NM(0), SITE(10002)), 1) ? 1.0 : (-1.0));
(void)({ const double t15610 = d_12401; set(a2_12399, NM(96), Value(t15610), SITE(10003)); t15610; });
while ((((num(x_12400) - num(get(a2_12399, NM(0), SITE(10004)))) * d_12401) > 0.0)) {
{
{ double n3_12403 = 0.0;
for (; truthy(({ const bool t15614 = (n3_12403 < 600.0); !t15614 ? Value(t15614) : ({ const Value t15612 = get(S37_12398, NM(852), SITE(10005)); ({ const Value t15613[] = {add(get(a2_12399, NM(0), SITE(10006)), Value((d_12401 * 1.7))), get(a2_12399, NM(88), SITE(10007)), get(a2_12399, NM(0), SITE(10008)), get(a2_12399, NM(88), SITE(10009))}; invoke(t15612, NM(921), SITE(10010), t15613, uint32_t(4)); }); }); })); (n3_12403 = (n3_12403 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12402 = 0.0;
(void)({ const Value t15615 = TX(940); set(a2_12399, NM(95), t15615, SITE(10011)); t15615; });
while ((t_12402 < 1.0)) {
{
Value dt_12404 = (co_await Rest{undefined});
(void)(t_12402 = ({ double t15616 = t_12402; (t15616 + (num(dt_12404) / 1.5)); }));
(void)({ const Value t15617 = a2_12399; const Value t15619 = get(t15617, NM(0), SITE(10012)); const Value t15620 = add(t15619, Value(((d_12401 * 0.9) * num(dt_12404)))); set(t15617, NM(0), t15620, SITE(10013)); t15620; });
(void)({ const double t15622 = ({ double t15621 = (3.0 * t_12402); (t15621 * (1.0 - t_12402)); }); set(a2_12399, NM(616), Value(t15622), SITE(10014)); t15622; });
}
}
(void)({ const double t15623 = 0.0; set(a2_12399, NM(616), Value(t15623), SITE(10015)); t15623; });
(void)({ const Value t15624 = TX(51); set(a2_12399, NM(95), t15624, SITE(10016)); t15624; });
(void)(co_await Each{({ const Value t15625 = S37_12398; ({ const Value t15626[] = {Value(0.25)}; invoke(t15625, NM(835), SITE(10017), t15626, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29720
Value w1035(const Call& c) { (void)c;   const Value S37_12427 = c.fn->held_()[0]; const Value KIMONO_12041 = c.fn->held_()[1];  Value i_12429 = c[0]; 
return ({ const Value t15815 = S37_12427; ({ const Value t15816[] = {({ const Value t15817 = S37_12427; ({ const Value t15818[] = {TX(876), made(SHAPE(205), {element(KIMONO_12041, Jmod(num(({ double t15821 = (num(i_12429) * 2.0); add(Value(t15821), ({ const Value t15819 = S37_12427; ({ const Value t15820[] = {Value(0.0), Value(1.0)}; invoke(t15819, NM(899), SITE(10128), t15820, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12041, Jmod(num(({ double t15824 = (num(i_12429) * 2.0); add(Value(t15824), ({ const Value t15822 = S37_12427; ({ const Value t15823[] = {Value(0.0), Value(1.0)}; invoke(t15822, NM(899), SITE(10129), t15823, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15817, NM(889), SITE(10130), t15818, uint32_t(2)); }); }), TX(35)}; invoke(t15815, NM(900), SITE(10131), t15816, uint32_t(2)); }); });
}
// function 30200
Value w1094(const Call& c) { (void)c;     Value a2_12570 = c[0]; 
return Value(({ const double t16886 = 0.0; set(a2_12570, NM(438), Value(t16886), SITE(10815)); t16886; }));
}
// function 30750
static Sleeper g1152(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12700 = c[0]; 
(void)({ const bool t18017 = true; set(S37_12700, NM(271), Value(t18017), SITE(11623)); t18017; });
Value e_12701 = ({ const Value t18018 = S37_12700; ({ const Value t18019[] = {TX(1031), null, made(SHAPE(236), {Value((num(element(get(S37_12700, NM(296), SITE(11624)), 0.0)) - 5.0)), get(S37_12700, NM(88), SITE(11625)), Value(5.0)})}; invoke(t18018, NM(901), SITE(11626), t18019, uint32_t(3)); }); }); Value k_12702 = ({ const Value t18020 = S37_12700; ({ const Value t18021[] = {TX(1141), null, made(SHAPE(236), {Value((num(element(get(S37_12700, NM(296), SITE(11627)), 0.0)) - 8.0)), Value((num(get(S37_12700, NM(88), SITE(11628))) - 0.3)), Value(3.0)})}; invoke(t18020, NM(901), SITE(11629), t18021, uint32_t(3)); }); }); Value l_12703 = ({ const Value t18022[] = {S37_12700, TX(674), Value(3.0), TX(32)}; call(G.group2_971, undefined, t18022, uint32_t(4)); });
(void)({ const Value t18023 = S37_12700; ({ const Value t18024[] = {({ const Value t18025 = S37_12700; ({ Arr* t18026 = array(1); spread(t18026, ({ const Value t18027 = l_12703; ({ const Value t18028[] = {Value(function(w1153, "", 2, {S37_12700}, 2))}; invoke(t18027, NM(41), SITE(11630), t18028, uint32_t(1)); }); })); const Value t18026r = invoke(t18025, NM(240), SITE(11631), t18026->a, uint32_t(t18026->n)); keep(t18026); t18026r; }); })}; invoke(t18023, NM(291), SITE(11632), t18024, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18029 = S37_12700; ({ const Value t18030[] = {({ const Value t18031 = e_12701; ({ const Value t18032[] = {Value((num(get(S37_12700, NM(0), SITE(11633))) - 1.0)), get(S37_12700, NM(88), SITE(11634)), made(SHAPE(175), {Value(1.1)})}; invoke(t18031, NM(898), SITE(11635), t18032, uint32_t(3)); }); }), ({ const Value t18033 = k_12702; ({ const Value t18034[] = {Value((num(get(S37_12700, NM(0), SITE(11636))) - 4.4)), Value((num(get(S37_12700, NM(88), SITE(11637))) - 0.3)), made(SHAPE(175), {Value(1.1)})}; invoke(t18033, NM(898), SITE(11638), t18034, uint32_t(3)); }); })}; invoke(t18029, NM(240), SITE(11639), t18030, uint32_t(2)); }); })});
(void)({ const Value t18035 = S37_12700; ({ const Value t18036[] = {TX(1031), Value((-6.0)), e_12701}; invoke(t18035, NM(882), SITE(11640), t18036, uint32_t(3)); }); });
(void)({ const double t18037 = 0.7; set(e_12701, NM(738), Value(t18037), SITE(11641)); t18037; });
(void)({ const Value t18038 = S37_12700; ({ const Value t18039[] = {TX(973), Value((-16.0)), e_12701}; invoke(t18038, NM(882), SITE(11642), t18039, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18040 = S37_12700; ({ const Value t18041[] = {Value(6.0)}; invoke(t18040, NM(835), SITE(11643), t18041, uint32_t(1)); }); })});
(void)({ const double t18042 = 0.8; set(k_12702, NM(738), Value(t18042), SITE(11644)); t18042; });
(void)(co_await Each{({ const Value t18043 = S37_12700; ({ const Value t18044[] = {Value(5.0)}; invoke(t18043, NM(835), SITE(11645), t18044, uint32_t(1)); }); })});
(void)({ const double t18046 = ({ const double t18045 = 0.0; set(k_12702, NM(738), Value(t18045), SITE(11646)); t18045; }); set(e_12701, NM(738), Value(t18046), SITE(11647)); t18046; });
(void)({ const Value t18047 = S37_12700; ({ const Value t18048[] = {TX(1031), Value((-8.0)), e_12701}; invoke(t18047, NM(882), SITE(11648), t18048, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18049 = S37_12700; ({ Arr* t18050 = array(3); t18050->push(({ const Value t18051 = Value(function(w1155, "", 0, {e_12701, S37_12700}, 0)); call(t18051, undefined, nullptr, uint32_t(0)); })); t18050->push(({ const Value t18052 = Value(function(w1156, "", 0, {k_12702, S37_12700}, 0)); call(t18052, undefined, nullptr, uint32_t(0)); })); spread(t18050, ({ const Value t18053 = l_12703; ({ const Value t18054[] = {Value(function(w1157, "", 1, {S37_12700}, 2))}; invoke(t18053, NM(41), SITE(11649), t18054, uint32_t(1)); }); })); const Value t18050r = invoke(t18049, NM(240), SITE(11650), t18050->a, uint32_t(t18050->n)); keep(t18050); t18050r; }); })});
co_return undefined;
}
Value w1152(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1152(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31398
static Sleeper g1236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12892 = c[0]; 
Value l_12893 = listed({({ const Value t19291 = S37_12892; ({ const Value t19292[] = {TX(934), TX(35)}; invoke(t19291, NM(900), SITE(12447), t19292, uint32_t(2)); }); }), ({ const Value t19293 = S37_12892; ({ const Value t19294[] = {TX(711), TX(35)}; invoke(t19293, NM(900), SITE(12448), t19294, uint32_t(2)); }); }), ({ const Value t19295 = S37_12892; ({ const Value t19296[] = {TX(934), TX(35)}; invoke(t19295, NM(900), SITE(12449), t19296, uint32_t(2)); }); })});
(void)({ const Value t19297 = S37_12892; ({ const Value t19298[] = {TX(1208), Value((-24.0)), element(l_12893, 0.0)}; invoke(t19297, NM(882), SITE(12450), t19298, uint32_t(3)); }); });
{ double r_12895 = 0.0;
for (; (r_12895 < 5.0); (r_12895 = (r_12895 + 1.0))) {
{
Value at14_12896 = ({ Value t19302 = get(S37_12892, NM(0), SITE(12451)); add(t19302, ({ const Value t19300 = S37_12892; ({ const Value t19301[] = {Value((-2.5)), Value(2.5)}; invoke(t19300, NM(97), SITE(12452), t19301, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19303 = S37_12892; ({ Arr* t19304 = array(1); spread(t19304, ({ const Value t19305 = l_12893; ({ const Value t19306[] = {Value(function(w1237, "", 2, {at14_12896, S37_12892}, 2))}; invoke(t19305, NM(41), SITE(12453), t19306, uint32_t(1)); }); })); const Value t19304r = invoke(t19303, NM(240), SITE(12454), t19304->a, uint32_t(t19304->n)); keep(t19304); t19304r; }); })});
if (truthy(({ const Value t19307 = S37_12892; ({ const Value t19308[] = {Value(0.5)}; invoke(t19307, NM(584), SITE(12455), t19308, uint32_t(1)); }); }))) {
(void)({ const Value t19309 = S37_12892; ({ const Value t19310[] = {TX(948), Value((-21.0)), element(l_12893, Jmod(r_12895, 3.0))}; invoke(t19309, NM(882), SITE(12456), t19310, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19311 = S37_12892; ({ const Value t19312[] = {({ const Value t19313 = element(l_12893, Jmod(r_12895, 3.0)); ({ const Value t19314[] = {TX(940), Value(1.4)}; invoke(t19313, NM(902), SITE(12457), t19314, uint32_t(2)); }); }), ({ const Value t19315 = element(l_12893, Jmod((r_12895 + 1.0), 3.0)); ({ const Value t19316[] = {TX(721), Value(1.4)}; invoke(t19315, NM(902), SITE(12458), t19316, uint32_t(2)); }); })}; invoke(t19311, NM(240), SITE(12459), t19312, uint32_t(2)); }); })});
}
} }
Value m3_12894 = ({ const Value t19317 = S37_12892; ({ const Value t19318[] = {TX(876), TX(35)}; invoke(t19317, NM(900), SITE(12460), t19318, uint32_t(2)); }); });
(void)({ const Value t19319 = TX(949); set(m3_12894, NM(95), t19319, SITE(12461)); t19319; });
(void)({ const Value t19320 = m3_12894; ({ const Value t19321[] = {TX(1043), Value((-24.0))}; invoke(t19320, NM(947), SITE(12462), t19321, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19322 = m3_12894; ({ const Value t19323[] = {Value((num(get(S37_12892, NM(0), SITE(12463))) - 4.0)), get(S37_12892, NM(88), SITE(12464))}; invoke(t19322, NM(898), SITE(12465), t19323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19324 = m3_12894; ({ const Value t19325[] = {TX(949), Value(1.6)}; invoke(t19324, NM(902), SITE(12466), t19325, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19326 = S37_12892; ({ Arr* t19327 = array(2); t19327->push(({ const Value t19328 = m3_12894; ({ const Value t19329[] = {Value((-1.0))}; invoke(t19328, NM(904), SITE(12467), t19329, uint32_t(1)); }); })); spread(t19327, ({ const Value t19330 = l_12893; ({ const Value t19331[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19330, NM(41), SITE(12468), t19331, uint32_t(1)); }); })); const Value t19327r = invoke(t19326, NM(240), SITE(12469), t19327->a, uint32_t(t19327->n)); keep(t19327); t19327r; }); })});
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// neck 36578
Value f1456(double T4_13739, Value q2_13687, Value o_13686, Value c2_13681) { 
double L2_13740 = (({ Value t23351 = get(q2_13687, NM(981), SITE(15238)); (num(t23351) - num(element(get(q2_13687, NM(584), SITE(15239)), 1.0))); }) * 0.96); Value e_13741 = ({ const Value t23352 = get(o_13686, NM(738), SITE(15240)); truthy(t23352) ? t23352 : Value(0.0); }); Value a2_13742 = (truthy(get(q2_13687, NM(320), SITE(15241))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13740 * 0.12))}), listed({Value(0.1), Value((L2_13740 * 0.55))}), listed({Value(0.14), Value((L2_13740 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13740 * 0.22))}), listed({Value(0.1), Value((L2_13740 * 0.62))}), listed({Value(0.16), Value(L2_13740)})}));
(void)({ const Value t23353 = c2_13681; invoke(t23353, NM(141), SITE(15242), nullptr, uint32_t(0)); });
(void)({ const Value t23354 = c2_13681; ({ Arr* t23355 = array(1); spread(t23355, element(a2_13742, 0.0)); const Value t23355r = invoke(t23354, NM(148), SITE(15243), t23355->a, uint32_t(t23355->n)); keep(t23355); t23355r; }); });
if (truthy(({ const bool t23356 = less(e_13741, Value(0.5), 1); !t23356 ? Value(t23356) : get(q2_13687, NM(320), SITE(15244)); }))) {
{
(void)({ const Value t23357 = c2_13681; ({ const Value t23358[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13687, NM(584), SITE(15245)), 1.0))) + 0.14))}; invoke(t23357, NM(340), SITE(15246), t23358, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23359 = c2_13681; ({ const Value t23360[] = {element(element(a2_13742, 1.0), 0.0), element(element(a2_13742, 1.0), 1.0), element(element(a2_13742, 2.0), 0.0), element(element(a2_13742, 2.0), 1.0)}; invoke(t23359, NM(329), SITE(15247), t23360, uint32_t(4)); }); });
(void)({ const Value t23361 = c2_13681; ({ const Value t23362[] = {Value((num(element(element(a2_13742, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13742, 3.0), 1.0)) * 0.86)), element(element(a2_13742, 3.0), 0.0), element(element(a2_13742, 3.0), 1.0)}; invoke(t23361, NM(329), SITE(15248), t23362, uint32_t(4)); }); });
}
}
(void)({ const double t23363 = T4_13739; set(c2_13681, NM(144), Value(t23363), SITE(15249)); t23363; });
(void)({ const Value t23364 = c2_13681; invoke(t23364, NM(145), SITE(15250), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23365 = less(e_13741, Value(0.5), 1); !t23365 ? Value(t23365) : get(q2_13687, NM(320), SITE(15252)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13687, NM(584), SITE(15251)), 1.0))) + 0.1))}) : element(a2_13742, 3.0));
}
// shape3 38121
Value f1490(Value i_14002, Value d_14003, Value p_14004, Value foot7_14005, double s2_14006, Value now3_14007, Value gloss_14008) { Globals& G = *now_; 
Value key7_14009 = ({ Value t23936 = add(add(i_14002, TX(190)), Value(s2_14006)); add(t23936, (truthy(gloss_14008) ? TX(1346) : TX(26))); });
Value m3_14010 = ({ const Value t23937 = G.kept3_1100; ({ const Value t23938[] = {key7_14009}; invoke(t23937, NM(159), SITE(15774), t23938, uint32_t(1)); }); });
if (truthy(m3_14010)) {
{
(void)({ const Value t23939 = G.kept3_1100; ({ const Value t23940[] = {key7_14009}; invoke(t23939, NM(476), SITE(15775), t23940, uint32_t(1)); }); });
(void)({ const Value t23941 = G.kept3_1100; ({ const Value t23942[] = {key7_14009, m3_14010}; invoke(t23941, NM(162), SITE(15776), t23942, uint32_t(2)); }); });
(void)({ const double t23945 = (truthy(get(m3_14010, NM(6), SITE(15780))) ? Jmin(1.0, (({ Value t23944 = ({ const Value t23943 = global(NM(1009), SITE(15777)); invoke(t23943, NM(919), SITE(15778), nullptr, uint32_t(0)); }); (num(t23944) - num(get(m3_14010, NM(6), SITE(15779)))); }) / 450.0)) : 1.0); set(m3_14010, NM(81), Value(t23945), SITE(15781)); t23945; });
return m3_14010;
}
}
if ((equal(m3_14010, null) || equal(Value(kindOf(globalOr(NM(31)))), TX(24)))) {
return null;
}
Value make6_14011 = Value(function(w1491, "make6", 1, {d_14003, p_14004, foot7_14005, Value(s2_14006), gloss_14008, key7_14009}, 2));
if (truthy(now3_14007)) {
return f1491(Value(false), d_14003, p_14004, foot7_14005, s2_14006, gloss_14008, key7_14009);
}
if (!truthy(({ const Value t23946 = G.queue_1101; ({ const Value t23947[] = {Value(function(w1492, "", 1, {key7_14009}, 2))}; invoke(t23946, NM(8), SITE(15782), t23947, uint32_t(1)); }); }))) {
(void)({ const Value t23948 = G.queue_1101; ({ const Value t23949[] = {made(SHAPE(283), {key7_14009, make6_14011})}; invoke(t23948, NM(5), SITE(15783), t23949, uint32_t(1)); }); });
}
if (!G.busy2_1105) {
{
(void)(G.busy2_1105 = true);
(void)({ const Value t23950[] = {G.next_5606, Value(40.0)}; call(global(NM(1011), SITE(15784)), undefined, t23950, uint32_t(2)); });
}
}
return null;
}
// function 38912
Value w1516(const Call& c) { (void)c;   const double x12_14258 = num(c.fn->held_()[0]); const double yc_14271 = num(c.fn->held_()[1]);  Value e_14289 = c[0]; 
return listed({listed({Value((x12_14258 - 1.5)), Value(yc_14271)}), listed({Value((x12_14258 + (num(e_14289) / 3.0))), Value((yc_14271 + 0.6))}), listed({add(Value(x12_14258), e_14289), Value((yc_14271 + (num(e_14289) / 3.0)))})});
}
// bezierCurveTo 41555
Value w1551(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double c2_14555 = num(c.fn->held_()[1]); const double d_14556 = num(c.fn->held_()[2]);  Value a2_14566 = c[0]; Value b_14567 = c[1]; Value e_14568 = c[2]; Value g_14569 = c[3]; Value x_14570 = c[4]; Value y_14571 = c[5]; 
return ({ const Value t25081 = o_14560; ({ Arr* t25082 = array(3); spread(t25082, f1548(a2_14566, b_14567, c2_14555, d_14556)); spread(t25082, f1548(e_14568, g_14569, c2_14555, d_14556)); spread(t25082, f1548(x_14570, y_14571, c2_14555, d_14556)); const Value t25082r = invoke(t25081, NM(340), SITE(16434), t25082->a, uint32_t(t25082->n)); keep(t25082); t25082r; }); });
}
// function 41818
Value w1570(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value l_14703 = c[0]; 
return ({ const Value t25339 = ({ const Value t25338[] = {l_14703}; call(G.split_1131, undefined, t25338, uint32_t(1)); }); ({ const Value t25340[] = {Value(function(w1571, "", 1, {ax2_14692}, 2))}; invoke(t25339, NM(41), SITE(16576), t25340, uint32_t(1)); }); });
}
// function 41824
Value w1573(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value q2_14708 = c[0]; 
Value P14_14709 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14709, get(q2_14708, NM(210), SITE(16584)), ax2_14692, undefined);
Value n3_14710 = ({ const Value t25348 = get(P14_14709, NM(240), SITE(16585)); invoke(t25348, NM(618), SITE(16586), nullptr, uint32_t(0)); }); Value X_14711 = ({ const Value t25349 = n3_14710; ({ const Value t25350[] = {Value(function(w1574, "", 1, {}, 2))}; invoke(t25349, NM(41), SITE(16587), t25350, uint32_t(1)); }); }); Value Y_14712 = ({ const Value t25351 = n3_14710; ({ const Value t25352[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t25351, NM(41), SITE(16588), t25352, uint32_t(1)); }); }); Value b_14713 = listed({({ const Value t25353 = global(NM(39), SITE(16589)); ({ Arr* t25354 = array(1); spread(t25354, X_14711); const Value t25354r = invoke(t25353, NM(259), SITE(16590), t25354->a, uint32_t(t25354->n)); keep(t25354); t25354r; }); }), ({ const Value t25355 = global(NM(39), SITE(16591)); ({ Arr* t25356 = array(1); spread(t25356, Y_14712); const Value t25356r = invoke(t25355, NM(259), SITE(16592), t25356->a, uint32_t(t25356->n)); keep(t25356); t25356r; }); }), ({ const Value t25357 = global(NM(39), SITE(16593)); ({ Arr* t25358 = array(1); spread(t25358, X_14711); const Value t25358r = invoke(t25357, NM(260), SITE(16594), t25358->a, uint32_t(t25358->n)); keep(t25358); t25358r; }); }), ({ const Value t25359 = global(NM(39), SITE(16595)); ({ Arr* t25360 = array(1); spread(t25360, Y_14712); const Value t25360r = invoke(t25359, NM(260), SITE(16596), t25360->a, uint32_t(t25360->n)); keep(t25360); t25360r; }); })}); Value p_14714 = f1568(get(q2_14708, NM(210), SITE(16597)), ax2_14692); Value o_14715 = ({ const Value t25361[] = {p_14714}; construct(global(NM(348), SITE(16598)), t25361, uint32_t(1)); });
(void)({ const Value t25362 = o_14715; ({ const Value t25363[] = {Value((num(element(b_14713, 0.0)) - 60.0)), Value((num(element(b_14713, 1.0)) - 60.0)), Value((({ Value t25364 = element(b_14713, 2.0); (num(t25364) - num(element(b_14713, 0.0))); }) + 120.0)), Value((({ Value t25365 = element(b_14713, 3.0); (num(t25365) - num(element(b_14713, 1.0))); }) + 120.0))}; invoke(t25362, NM(235), SITE(16599), t25363, uint32_t(4)); }); });
return ({ Obj* t25366 = object(4); copyInto(t25366, q2_14708); t25366->put(NM(584), p_14714); t25366->put(NM(94), o_14715); t25366->put(NM(76), b_14713); Value{t25366}; });
}
// col 49901
Value f1790(Value q2_16704, Value K_16676) { Globals& G = *now_; 
return ({ const Value t29859[] = {K_16676, q2_16704}; call(G.tarCol_1451, undefined, t29859, uint32_t(2)); });
}
// ends4 50035
double f1813(Value X_16843, double w_16844, Value t_16811) { 
return Jmin(1.0, Jmax(0.0, (({ double t30053 = (num(X_16843) - num(get(t_16811, NM(75), SITE(19523)))); Jmin(t30053, (num(get(t_16811, NM(76), SITE(19524))) - num(X_16843))); }) / w_16844)));
}
// mid6 50174
double f1844(Value q2_16992) { Globals& G = *now_; 
return ({ double t30252 = ({ double t30251 = G.OURS_33; (t30251 + ({ double t30250 = G.LANE_32; (t30250 * (num(get(q2_16992, NM(97), SITE(19650))) - 0.5)); })); }); (t30252 + (num(get(q2_16992, NM(1289), SITE(19651))) / 2.0)); });
}
Value w1844(const Call& c) { (void)c;  return Value(f1844(c[0])); }
// mouth2 52821
Value f1949(Value X_18202, Value za_18203, Value zb_18204, Value Ha_18205, Value Hb_18206, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 

return listed({f1950((-3.4), za_18203, ({ const Value t33345[] = {Value((num(X_18202) - 3.4))}; call(Ha_18205, undefined, t33345, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744), f1950(3.4, za_18203, ({ const Value t33346[] = {add(X_18202, Value(3.4))}; call(Ha_18205, undefined, t33346, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744), f1950(3.4, zb_18204, ({ const Value t33347[] = {add(X_18202, Value(3.4))}; call(Hb_18206, undefined, t33347, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744), f1950((-3.4), zb_18204, ({ const Value t33348[] = {Value((num(X_18202) - 3.4))}; call(Hb_18206, undefined, t33348, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)});
}
// function 52964
Value w1964(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33622 = c2_17714->v; invoke(t33622, NM(143), SITE(21680), nullptr, uint32_t(0)); });
}
// on13 53495
Value f2010(double X_18655, Value world_17716, bool pole2_18642, Value st4_17717) { 
Value q2_18656 = ({ const Value t34526 = world_17716; ({ const Value t34527[] = {Value(X_18655)}; invoke(t34526, NM(387), SITE(22213), t34527, uint32_t(1)); }); });
return ({ const Value t34531 = ({ const Value t34528 = q2_18656; !truthy(t34528) ? t34528 : Value(equal(get(q2_18656, NM(440), SITE(22214)), Value(pole2_18642))); }); !truthy(t34531) ? t34531 : Value(!truthy(get(({ const Value t34529 = world_17716; ({ const Value t34530[] = {Value(X_18655), get(st4_17717, NM(104), SITE(22215))}; invoke(t34529, NM(6), SITE(22216), t34530, uint32_t(2)); }); }), NM(432), SITE(22217)))); });
}
// tall 54696
double f2075(Value X_19158, Value g_19148, double m3_19152) { 
return ((0.78 * num(({ const Value t36140 = g_19148; ({ const Value t36141[] = {X_19158}; invoke(t36140, NM(616), SITE(23150), t36141, uint32_t(1)); }); }))) * m3_19152);
}
// function 52002
Value w2189(const Call& c) { (void)c;   Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17715 = c.fn->held_()[8]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17716 = c.fn->held_()[10]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17717 = c.fn->held_()[12]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_19813 = c.fn->held_()[79]; const Value mk_19814 = c.fn->held_()[80];  Value K_19817 = c[0]; 
return f2188(({ const Value t37785 = K_19817; truthy(t37785) ? t37785 : f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); }), paint4_19813, mk_19814);
}
// function 52478
Value w2212(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17716 = c.fn->held_()[1]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_19932 = c[0]; 
Value X_19933 = ({ Value t37977 = get(i_19932, NM(64), SITE(24240)); f2154(t37977, get(i_19932, NM(88), SITE(24241)), carX_17745, s2_17737, f3_17735, dz_17727); }); double far6_19934 = Jmax(260.0, ({ double t37982 = (num(add(Value(150.0), ({ const Value t37981 = ({ Value t37979; t37979 = ({ const Value t37980 = get(get(world_17716, NM(63), SITE(24242)), NM(1472), SITE(24243)); if (t37980.none()) goto L37978; element(t37980, get(i_19932, NM(149), SITE(24244))); }); L37978: t37979; }); truthy(t37981) ? t37981 : Value(0.0); }))) * num(f3_17735->v)); (t37982 / num(add(get(i_19932, NM(88), SITE(24245)), dz_17727->v))); }));
return Value(((less(X_19933, Value((num(get(box10_17715, NM(0), SITE(24246))) - far6_19934)), 1) && less(X_19933, add(right_17749->v, Value(far6_19934)), 0)) || ({ double t37987 = std::fabs((num(get(i_19932, NM(64), SITE(24247))) - num(s2_17737->v))); less(Value(t37987), (equal(get(i_19932, NM(149), SITE(24251)), TX(1764)) ? Value(3200.0) : ({ const Value t37986 = ({ Value t37984; t37984 = ({ const Value t37985 = get(get(world_17716, NM(63), SITE(24248)), NM(1472), SITE(24249)); if (t37985.none()) goto L37983; element(t37985, get(i_19932, NM(149), SITE(24250))); }); L37983: t37984; }); truthy(t37986) ? t37986 : Value(0.0); })), 0); })));
}
// function 52481
Value w2217(const Call& c) { (void)c;     Value p_19937 = c[0]; Value q2_19938 = c[1]; 
return Value(({ Value t37989 = get(q2_19938, NM(88), SITE(24254)); (num(t37989) - num(get(p_19937, NM(88), SITE(24255)))); }));
}
// suburbFronts 61321
Value f2452(Value K_21439) { Globals& G = *now_; 
Value L2_21440 = get(K_21439, NM(154), SITE(26100));
(void)({ const Value t40846[] = {K_21439, TX(1890), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2453, "", 7, {L2_21440}, 2))}; call(G.cells2_1826, undefined, t40846, uint32_t(6)); });
return undefined;
}
// fire2 66700
Value f2525(Value K_21916, Value P14_21917, double x_21918, double k_21919) { Globals& G = *now_; if (missing(k_21919)) k_21919 = 1.0; 
const Value t41933 = K_21916; needObject(t41933); Value c2_21920 = get(t41933, NM(110), SITE(26769)); Value L2_21921 = get(t41933, NM(154), SITE(26770)); Value time_21922 = get(t41933, NM(105), SITE(26771)); double t_21923 = ((num(time_21922) * 7.0) + (x_21918 * 3.0));
{
double a2_21924 = ((0.14 + (0.3 * num(get(L2_21921, NM(189), SITE(26772))))) * (0.85 + (0.15 * std::sin(t_21923))));
(void)({ const Value t41934 = c2_21920; invoke(t41934, NM(54), SITE(26773), nullptr, uint32_t(0)); });
(void)({ const Value t41935 = c2_21920; ({ const Value t41936[] = {({ const Value t41937 = P14_21917; ({ const Value t41938[] = {Value(x_21918)}; invoke(t41937, NM(90), SITE(26774), t41938, uint32_t(1)); }); }), ({ const Value t41939 = P14_21917; ({ const Value t41940[] = {Value(0.05)}; invoke(t41939, NM(207), SITE(26775), t41940, uint32_t(1)); }); })}; invoke(t41935, NM(165), SITE(26776), t41936, uint32_t(2)); }); });
(void)({ const Value t41941 = c2_21920; ({ const Value t41942[] = {Value(1.0), Value(0.13)}; invoke(t41941, NM(137), SITE(26777), t41942, uint32_t(2)); }); });
(void)({ const Value t41943[] = {K_21916, Value(0.0), Value(0.0), Value(((5.5 * k_21919) * num(get(P14_21917, NM(200), SITE(26778))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_21924)}; call(G.glow_1731, undefined, t41943, uint32_t(6)); });
(void)({ const Value t41944 = c2_21920; invoke(t41944, NM(61), SITE(26779), nullptr, uint32_t(0)); });
(void)({ const Value t41945[] = {K_21916, ({ const Value t41946 = P14_21917; ({ const Value t41947[] = {Value(x_21918)}; invoke(t41946, NM(90), SITE(26780), t41947, uint32_t(1)); }); }), ({ const Value t41948 = P14_21917; ({ const Value t41949[] = {Value((0.9 * k_21919))}; invoke(t41948, NM(207), SITE(26781), t41949, uint32_t(1)); }); }), Value(((1.5 * k_21919) * num(get(P14_21917, NM(200), SITE(26782))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_21924 * 0.8))}; call(G.glow_1731, undefined, t41945, uint32_t(6)); });
}
(void)({ const Value t41950 = P14_21917; ({ const Value t41951[] = {listed({listed({listed({Value((x_21918 - (0.5 * k_21919))), Value(0.02)}), listed({Value((x_21918 + (0.4 * k_21919))), Value(0.2)})}), listed({listed({Value((x_21918 + (0.5 * k_21919))), Value(0.02)}), listed({Value((x_21918 - (0.35 * k_21919))), Value(0.2)})})}), ({ const Value t41952 = K_21916; ({ const Value t41953[] = {({ const Value t41954 = K_21916; ({ const Value t41955[] = {({ const Value t41956 = get(K_21916, NM(154), SITE(26783)); ({ const Value t41957[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t41956, NM(237), SITE(26784), t41957, uint32_t(1)); }); }), get(get(K_21916, NM(154), SITE(26785)), NM(63), SITE(26786)), Value(0.2)}; invoke(t41954, NM(199), SITE(26787), t41955, uint32_t(3)); }); })}; invoke(t41952, NM(198), SITE(26788), t41953, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_21917, NM(200), SITE(26789))))))}; invoke(t41950, NM(213), SITE(26790), t41951, uint32_t(3)); }); });
for (Walk t41958(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t41958.next();) { const Value t41959 = listOf(t41958.now()); Value a2_21925 = element(t41959, 0.0); Value h4_21926 = element(t41959, 1.0); Value w_21927 = element(t41959, 2.0); Value col_21928 = element(t41959, 3.0);
{
double H6_21929 = ({ double t41960 = (num(h4_21926) * k_21919); (t41960 * (0.8 + (0.25 * std::sin((t_21923 + (num(a2_21925) * 30.0)))))); }); double W8_21930 = (num(w_21927) * k_21919);
(void)({ const Value t41961 = P14_21917; ({ const Value t41962[] = {listed({listed({Value((num(add(Value(x_21918), a2_21925)) - W8_21930)), Value(0.1)}), listed({Value((num(add(Value(x_21918), a2_21925)) - (W8_21930 * 0.7))), Value((H6_21929 * 0.5))}), listed({({ Value t41963 = add(Value(x_21918), a2_21925); add(t41963, Value((0.05 * std::sin(((t_21923 * 1.3) + (num(a2_21925) * 9.0)))))); }), Value((H6_21929 + 0.1))}), listed({add(add(Value(x_21918), a2_21925), Value((W8_21930 * 0.8))), Value((H6_21929 * 0.45))}), listed({add(add(Value(x_21918), a2_21925), Value(W8_21930)), Value(0.1)})}), ({ const Value t41964 = K_21916; ({ const Value t41965[] = {col_21928, Value(0.9)}; invoke(t41964, NM(198), SITE(26791), t41965, uint32_t(2)); }); }), Value(false)}; invoke(t41961, NM(211), SITE(26792), t41962, uint32_t(3)); }); });
}
}
if (less(get(L2_21921, NM(189), SITE(26793)), Value(0.01), 1)) {
{ double j_21931 = 0.0;
for (; (j_21931 < 5.0); (j_21931 = (j_21931 + 1.0))) {
{
Value u_21932 = f47(time_21922, 0.5, j_21931, Value(5.0), undefined);
(void)({ const Value t41970 = ({ const Value t41967 = K_21916; ({ const Value t41968[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t41969 = ((1.0 - num(u_21932)) * 0.8); (t41969 * num(get(L2_21921, NM(189), SITE(26794)))); }))}; invoke(t41967, NM(198), SITE(26795), t41968, uint32_t(2)); }); }); set(c2_21920, NM(49), t41970, SITE(26796)); t41970; });
(void)({ const Value t41971 = c2_21920; ({ const Value t41972[] = {({ const Value t41973 = P14_21917; ({ const Value t41974[] = {Value((x_21918 + (0.3 * std::sin(({ double t41975 = (j_21931 * 5.0); (t41975 + (num(u_21932) * 4.0)); })))))}; invoke(t41973, NM(90), SITE(26797), t41974, uint32_t(1)); }); }), ({ const Value t41976 = P14_21917; ({ const Value t41977[] = {Value((0.5 + ((num(u_21932) * 2.4) * k_21919)))}; invoke(t41976, NM(207), SITE(26798), t41977, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t41971, NM(243), SITE(26799), t41972, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// backs 69405
Value f2611(Value K_22602, Value zr_22603, Value i0_22604, Value N8_22605, Value dx_22606, Value houses2_22607) { Globals& G = *now_; 
Value at14_22608 = element(made(SHAPE(437), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_22603);
if (!truthy(at14_22608)) {
return undefined;
}
const Value t43331 = listOf(at14_22608); Value z_22609 = element(t43331, 0.0); Value G15_22610 = element(t43331, 1.0); Value n3_22611 = element(t43331, 2.0); const Value t43332 = K_22602; needObject(t43332); Value world_22612 = get(t43332, NM(101), SITE(27654)); double m3_22613 = ({ Value t43333 = get(K_22602, NM(166), SITE(27655)); (num(t43333) / num(add(z_22609, get(K_22602, NM(257), SITE(27656))))); }); Value xl_22614 = ({ const Value t43334 = K_22602; ({ const Value t43335[] = {get(K_22602, NM(64), SITE(27657)), z_22609}; invoke(t43334, NM(268), SITE(27658), t43335, uint32_t(2)); }); }); double a2_22615 = (std::floor((({ Value t43336 = get(K_22602, NM(64), SITE(27659)); (num(t43336) - ((num(xl_22614) - num(get(get(K_22602, NM(212), SITE(27660)), NM(0), SITE(27661)))) / m3_22613)); }) / num(G15_22610))) - 1.0); double b_22616 = (std::ceil((num(({ Value t43337 = get(K_22602, NM(64), SITE(27662)); add(t43337, Value(((num(get(K_22602, NM(272), SITE(27663))) - num(xl_22614)) / m3_22613))); })) / num(G15_22610))) + 1.0); Value mat5_22617 = Value(function(w2612, "mat5", 1, {K_22602, z_22609}, 2)); Value ink_22618 = ({ const Value t43338 = K_22602; ({ const Value t43339[] = {get(K_22602, NM(204), SITE(27664)), Value(0.55)}; invoke(t43338, NM(198), SITE(27665), t43339, uint32_t(2)); }); });
(void)({ const double t43340 = 0.8; set(get(K_22602, NM(110), SITE(27666)), NM(144), Value(t43340), SITE(27667)); t43340; });
(void)({ const Value t43341 = ink_22618; set(get(K_22602, NM(110), SITE(27668)), NM(140), t43341, SITE(27669)); t43341; });
{ Box* i_22620 = box(Value(a2_22615));
for (bool t43342 = false;; t43342 = true) { if (t43342) { i_22620 = box(i_22620->v); (i_22620->v = Value((num(i_22620->v) + 1.0)));
 } if (!less(i_22620->v, Value(b_22616), 2)) break;
{
Value r_22621 = Value(function(w2613, "r", 1, {world_22612, n3_22611, Value(reinterpret_cast<uint64_t>(i_22620), 0)}, 2)); double X_22622 = (num(({ Value t43343 = i_22620->v; add(t43343, Value((0.6 * num(f2613(Value(0.0), world_22612, n3_22611, i_22620))))); })) * num(G15_22610)); Value look7_22623 = ({ Value t43346 = get(K_22602, NM(351), SITE(27670)); element(t43346, get(({ const Value t43344 = world_22612; ({ const Value t43345[] = {Value(X_22622)}; invoke(t43344, NM(66), SITE(27671), t43345, uint32_t(1)); }); }), NM(68), SITE(27672))); });
if (((!truthy(get(look7_22623, NM(1529), SITE(27673))) || !truthy(({ const Value t43347 = listed({TX(1965), TX(1966), ({ 0.0; undefined; })}); ({ const Value t43348[] = {get(look7_22623, NM(70), SITE(27674))}; invoke(t43347, NM(249), SITE(27675), t43348, uint32_t(1)); }); }))) || ({ Value t43349 = f2613(Value(1.0), world_22612, n3_22611, i_22620); less(t43349, Value((truthy(get(look7_22623, NM(70), SITE(27676))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t43356 = (!truthy(({ const Value t43350 = get(K_22602, NM(183), SITE(27677)); ({ const Value t43351[] = {Value(function(w2614, "", 1, {Value(X_22622)}, 2))}; invoke(t43350, NM(8), SITE(27678), t43351, uint32_t(1)); }); })) || !truthy(({ const Value t43352 = K_22602; ({ const Value t43353[] = {Value(X_22622), Value(20.0)}; invoke(t43352, NM(277), SITE(27679), t43353, uint32_t(2)); }); }))); t43356 ? Value(t43356) : ({ const Value t43354 = get(K_22602, NM(183), SITE(27680)); ({ const Value t43355[] = {Value(function(w2615, "", 1, {z_22609, Value(X_22622)}, 2))}; invoke(t43354, NM(8), SITE(27681), t43355, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22624 = ({ const Value t43357[] = {K_22602, ({ const Value t43358 = K_22602; ({ const Value t43359[] = {Value(X_22622), z_22609}; invoke(t43358, NM(268), SITE(27682), t43359, uint32_t(2)); }); }), add(({ const Value t43360 = K_22602; ({ const Value t43361[] = {({ const Value t43362 = get(K_22602, NM(63), SITE(27683)); ({ const Value t43363[] = {Value((X_22622 + 4.0)), z_22609}; invoke(t43362, NM(6), SITE(27684), t43363, uint32_t(2)); }); }), z_22609}; invoke(t43360, NM(269), SITE(27685), t43361, uint32_t(2)); }); }), Value(2.0)), Value(m3_22613), ink_22618}; call(G.pen4_1730, undefined, t43357, uint32_t(5)); });
(void)({ const Value t43364[] = {K_22602, P14_22624, mat5_22617, get(look7_22623, NM(70), SITE(27686)), add(Value((double(i32(num(i_22620->v)) & i32(1023.0)) * 3.0)), n3_22611), r_22621}; call(houses2_22607, undefined, t43364, uint32_t(6)); });
}
} }
return undefined;
}
// function 70088
Value w2655(const Call& c) { (void)c;   const double m3_22915 = num(c.fn->held_()[0]);  Value q2_22941 = c[0]; 
return Value(({ Value t44063 = element(q2_22941, 1.0); (num(t44063) - (num(element(q2_22941, 2.0)) * m3_22915)); }));
}
// medinahouse 74087
Value f2771(Value K_24037, Value P14_24038, Value r_24039, Value mat5_24040, Value i_24041, Value W8_24042, Value X_24043) { Globals& G = *now_; 
const Value t46317 = K_24037; needObject(t46317); Value L2_24044 = get(t46317, NM(154), SITE(29389)); Value w_24045 = add(W8_24042, Value(0.03)); double fl_24046 = (less(({ const Value t46319[] = {Value(1.0)}; call(r_24039, undefined, t46319, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t46318[] = {Value(1.0)}; call(r_24039, undefined, t46318, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_24047 = ((3.4 * fl_24046) + 0.4); Value wall4_24048 = ({ const Value t46320[] = {({ Value t46322 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t46322, double(i32((num(({ const Value t46321[] = {Value(2.0)}; call(r_24039, undefined, t46321, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24040, undefined, t46320, uint32_t(1)); }); Value wood4_24049 = ({ const Value t46323[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_24040, undefined, t46323, uint32_t(1)); }); Value pale2_24050 = ({ const Value t46324[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_24040, undefined, t46324, uint32_t(1)); }); bool big3_24051 = less(get(P14_24038, NM(200), SITE(29390)), Value(4.0), 1); Value q2_24052 = ({ Value t46326 = G.STRONG_1989; element(t46326, double(i32((num(({ const Value t46325[] = {Value(3.0)}; call(r_24039, undefined, t46325, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open10_24053 = (less(get(get(K_24037, NM(103), SITE(29391)), NM(104), SITE(29392)), Value(8.0), 1) && less(get(get(K_24037, NM(103), SITE(29393)), NM(104), SITE(29394)), Value(22.0), 0));
(void)({ const Value t46327 = P14_24038; ({ const Value t46328[] = {Value(0.0), Value(0.0), w_24045, Value(h4_24047), wall4_24048}; invoke(t46327, NM(212), SITE(29395), t46328, uint32_t(5)); }); });
{ double e_24055 = 0.0;
for (; ({ double t46330 = e_24055; (t46330 < ((num(w_24045) / 1.2) - 0.5)); }); (e_24055 = (e_24055 + 1.0))) {
(void)({ const Value t46331 = P14_24038; ({ const Value t46332[] = {listed({listed({Value(((e_24055 * 1.2) + 0.15)), Value(h4_24047)}), listed({Value(((e_24055 * 1.2) + 0.15)), Value((h4_24047 + 0.5))}), listed({Value(((e_24055 * 1.2) + 0.45)), Value((h4_24047 + 0.8))}), listed({Value(((e_24055 * 1.2) + 0.75)), Value((h4_24047 + 0.5))}), listed({Value(((e_24055 * 1.2) + 0.75)), Value(h4_24047)})}), wall4_24048}; invoke(t46331, NM(211), SITE(29396), t46332, uint32_t(2)); }); });
} }
double x_24054 = (num(w_24045) * (0.24 + (0.1 * num(({ const Value t46333[] = {Value(4.0)}; call(r_24039, undefined, t46333, uint32_t(1)); })))));
(void)({ const Value t46334 = P14_24038; ({ const Value t46335[] = {Value((x_24054 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_24050}; invoke(t46334, NM(212), SITE(29397), t46335, uint32_t(5)); }); });
(void)({ const Value t46336 = P14_24038; ({ const Value t46337[] = {listed({listed({Value((x_24054 - 0.7)), Value(0.0)}), listed({Value((x_24054 - 0.7)), Value(1.5)}), listed({Value((x_24054 - 1.0)), Value(2.5), Value(x_24054), Value(2.8)}), listed({Value((x_24054 + 1.0)), Value(2.5), Value((x_24054 + 0.7)), Value(1.5)}), listed({Value((x_24054 + 0.7)), Value(0.0)})}), ({ const Value t46338[] = {({ Value t46340 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t46340, double(i32((num(({ const Value t46339[] = {Value(5.0)}; call(r_24039, undefined, t46339, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24040, undefined, t46338, uint32_t(1)); })}; invoke(t46336, NM(461), SITE(29398), t46337, uint32_t(2)); }); });
if (less(({ const Value t46341[] = {Value(6.0)}; call(r_24039, undefined, t46341, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_24056 = (num(w_24045) * 0.5); double b_24057 = (num(w_24045) * 0.42);
(void)({ const Value t46342 = P14_24038; ({ const Value t46343[] = {Value(a2_24056), Value(0.0), Value(b_24057), Value(2.4), ({ const Value t46344 = K_24037; ({ const Value t46345[] = {({ const Value t46346 = K_24037; ({ const Value t46347[] = {({ const Value t46348 = L2_24044; ({ const Value t46349[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t46348, NM(237), SITE(29399), t46349, uint32_t(1)); }); }), G.OIL_2185, Value(((0.8 * num(get(L2_24044, NM(189), SITE(29400)))) * (open10_24053 ? 1.0 : 0.1)))}; invoke(t46346, NM(199), SITE(29401), t46347, uint32_t(3)); }); })}; invoke(t46344, NM(198), SITE(29402), t46345, uint32_t(1)); }); })}; invoke(t46342, NM(212), SITE(29403), t46343, uint32_t(5)); }); });
(void)({ const Value t46350 = P14_24038; ({ const Value t46351[] = {listed({listed({Value((a2_24056 - 0.2)), Value(2.9)}), listed({Value(a2_24056), Value(3.1)}), listed({Value((a2_24056 + b_24057)), Value(3.1)}), listed({Value(((a2_24056 + b_24057) + 0.3)), Value(2.3)}), listed({Value((a2_24056 - 0.4)), Value(2.3)})}), ({ const Value t46352[] = {q2_24052}; call(mat5_24040, undefined, t46352, uint32_t(1)); })}; invoke(t46350, NM(211), SITE(29404), t46351, uint32_t(2)); }); });
if (open10_24053) {
{
double kind3_24058 = double(i32((num(({ const Value t46353[] = {Value(7.0)}; call(r_24039, undefined, t46353, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_24059 = 0.0;
for (; (e_24059 < 5.0); (e_24059 = (e_24059 + 1.0))) {
{
double g_24060 = ((a2_24056 + 0.3) + ((e_24059 * b_24057) / 5.4));
if ((kind3_24058 == 0.0)) {
{
(void)({ const Value t46355 = P14_24038; ({ const Value t46356[] = {Value(g_24060), Value(0.3), Value((b_24057 / 6.6)), Value(1.7), ({ const Value t46357[] = {({ Value t46358 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t46358, Jmod(double(i32(num(add(Value(e_24059), i_24041))) & i32(255.0)), 5.0)); })}; call(mat5_24040, undefined, t46357, uint32_t(1)); })}; invoke(t46355, NM(212), SITE(29405), t46356, uint32_t(5)); }); });
if (big3_24051) {
(void)({ const Value t46359 = P14_24038; ({ const Value t46360[] = {listed({listed({listed({Value((g_24060 + 0.1)), Value(1.6)}), listed({Value((g_24060 + (b_24057 / 7.6))), Value(1.6)})}), listed({listed({Value((g_24060 + 0.1)), Value(0.8)}), listed({Value((g_24060 + (b_24057 / 7.6))), Value(0.8)})})}), pale2_24050, Value(0.8)}; invoke(t46359, NM(213), SITE(29406), t46360, uint32_t(3)); }); });
}
}
} else {
if ((kind3_24058 == 1.0)) {
{
(void)({ const Value t46361 = P14_24038; ({ const Value t46362[] = {Value((g_24060 + 0.24)), Value(0.34), Value(0.32), ({ const Value t46363[] = {({ Value t46364 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t46364, e_24059); })}; call(mat5_24040, undefined, t46363, uint32_t(1)); })}; invoke(t46361, NM(215), SITE(29407), t46362, uint32_t(4)); }); });
(void)({ const Value t46365 = P14_24038; ({ const Value t46366[] = {listed({listed({Value(g_24060), Value(0.5)}), listed({Value((g_24060 + 0.24)), Value(1.05)}), listed({Value((g_24060 + 0.5)), Value(0.5)})}), ({ const Value t46367[] = {({ Value t46368 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t46368, e_24059); })}; call(mat5_24040, undefined, t46367, uint32_t(1)); }), Value(false)}; invoke(t46365, NM(211), SITE(29408), t46366, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t46369 = P14_24038; ({ const Value t46370[] = {Value((g_24060 + 0.25)), Value((1.9 - (0.5 * double(i32(e_24059) & i32(1.0))))), Value(0.24), ({ const Value t46371[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_24040, undefined, t46371, uint32_t(1)); })}; invoke(t46369, NM(215), SITE(29409), t46370, uint32_t(4)); }); });
(void)({ const Value t46372 = P14_24038; ({ const Value t46373[] = {Value((g_24060 + 0.25)), Value(0.3), Value(0.28), ({ const Value t46374[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_24040, undefined, t46374, uint32_t(1)); })}; invoke(t46372, NM(215), SITE(29410), t46373, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t46375[] = {Value(8.0)}; call(r_24039, undefined, t46375, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46376 = K_24037; ({ const Value t46377[] = {add(add(X_24043, Value(a2_24056)), Value((b_24057 * 0.4))), Value(60.0), ({ Obj* t46378 = object(4); copyInto(t46378, ({ const Value t46379 = K_24037; ({ const Value t46380[] = {i_24041}; invoke(t46379, NM(330), SITE(29411), t46380, uint32_t(1)); }); })); t46378->put(NM(95), (less(({ const Value t46381[] = {Value(9.0)}; call(r_24039, undefined, t46381, uint32_t(1)); }), Value(0.5), 0) ? TX(856) : TX(51))); t46378->put(NM(517), TX(918)); t46378->put(NM(96), Value((less(({ const Value t46382[] = {Value(10.0)}; call(r_24039, undefined, t46382, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46378}; })}; invoke(t46376, NM(107), SITE(29412), t46377, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_24061 = 1.0;
for (; (f3_24061 < fl_24046); (f3_24061 = (f3_24061 + 1.0))) {
(void)({ const Value t46384[] = {K_24037, P14_24038, Value(0.5), Value((num(w_24045) - 1.0)), Value(((3.4 * f3_24061) + 0.7)), Value(2.0), Value(1.3), r_24039, Value((20.0 + (f3_24061 * 3.0))), ({ const Value t46385[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_24040, undefined, t46385, uint32_t(1)); }), Value((f3_24061 == 1.0))}; call(G.wins_2205, undefined, t46384, uint32_t(11)); });
} }
if (less(get(L2_24044, NM(189), SITE(29413)), Value(0.01), 1)) {
(void)({ const Value t46386[] = {K_24037, P14_24038, listed({listed({Value(x_24054), Value(3.2)})}), G.OIL_2185, Value(1.0), Value(2.2)}; call(G.lampRow_2128, undefined, t46386, uint32_t(6)); });
}
return undefined;
}
Value w2771(const Call& c) { (void)c;  return Value(f2771(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// airLevel 83792
Value f2910(Value w_25370, Value s2_25371, Value still11_25372) { Globals& G = *now_; 
Value q2_25373 = ({ const Value t49348[] = {w_25370, s2_25371}; call(G.lockAt_2484, undefined, t49348, uint32_t(2)); });
if (!truthy(q2_25373)) {
return Value((truthy(still11_25372) ? (truthy(({ const Value t49349[] = {w_25370, s2_25371}; call(still11_25372, undefined, t49349, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_25374 = ({ const Value t49350[] = {w_25370, q2_25373}; call(G.lockState_2492, undefined, t49350, uint32_t(2)); }); const Value t49352 = listOf(({ const Value t49351[] = {q2_25373}; call(G.ends3_2487, undefined, t49351, uint32_t(1)); })); Value lo_25375 = element(t49352, 0.0); Value hi_25376 = element(t49352, 1.0); Value i_25378 = ({ const Value t49353[] = {q2_25373, s2_25371}; call(G.roomAt_2488, undefined, t49353, uint32_t(2)); });
Value p_25379 = f2911(i_25378, lo_25375, q2_25373, hi_25376, S37_25374);
{ double k_25381 = 0.0;
for (; ({ double t49355 = k_25381; less(Value(t49355), lengthOf(get(q2_25373, NM(1564), SITE(31000)), SITE(31001)), 0); }); (k_25381 = (k_25381 + 1.0))) {
{
double d_25382 = (num(s2_25371) - num(({ Value t49356 = get(q2_25373, NM(1564), SITE(31002)); element(t49356, k_25381); })));
if (((std::fabs(d_25382) < 5.0) && less(({ Value t49357 = get(S37_25374, NM(94), SITE(31003)); element(t49357, k_25381); }), Value(0.0), 1))) {
(void)(p_25379 = ({ const Value t49358[] = {p_25379, ({ const Value t49359[] = {f2911(Value((k_25381 - 1.0)), lo_25375, q2_25373, hi_25376, S37_25374), f2911(Value(k_25381), lo_25375, q2_25373, hi_25376, S37_25374), ({ const Value t49360[] = {Value((0.5 + (d_25382 / 10.0)))}; call(G.clamp_25, undefined, t49360, uint32_t(1)); })}; call(G.mix_26, undefined, t49359, uint32_t(3)); }), ({ Value t49361 = get(S37_25374, NM(94), SITE(31004)); element(t49361, k_25381); })}; call(G.mix_26, undefined, t49358, uint32_t(3)); }));
}
}
} }
return p_25379;
}
// q2 85763
Value f2978(Value l_25903, double i_25904, Value id_25896) { 
return element(l_25903, double(i32(({ Value t50530 = f2977(i_25904, id_25896); (num(t50530) * num(lengthOf(l_25903, SITE(31845)))); })) | i32(0.0)));
}
// person3 85779
Value f2979(Value K_25905, Value X_25906, Value z_25907, Value o_25908, double up__25909) { Globals& G = *now_; if (missing(up__25909)) up__25909 = 0.0; 
if (truthy(get(K_25905, NM(1574), SITE(31846)))) {
return undefined;
}
Value x_25910 = ({ const Value t50531 = K_25905; ({ const Value t50532[] = {X_25906, z_25907}; invoke(t50531, NM(268), SITE(31847), t50532, uint32_t(2)); }); });
if ((less(x_25910, Value((num(get(get(K_25905, NM(212), SITE(31848)), NM(0), SITE(31849))) - 20.0)), 0) || less(x_25910, add(get(K_25905, NM(272), SITE(31850)), Value(20.0)), 1))) {
return undefined;
}
double m3_25911 = ({ Value t50533 = get(K_25905, NM(166), SITE(31851)); (num(t50533) / num(add(z_25907, get(K_25905, NM(257), SITE(31852))))); }); Value y_25912 = ({ const Value t50534 = K_25905; ({ const Value t50535[] = {add(({ const Value t50536 = get(K_25905, NM(101), SITE(31853)); ({ const Value t50537[] = {X_25906}; invoke(t50536, NM(344), SITE(31854), t50537, uint32_t(1)); }); }), Value(up__25909)), z_25907}; invoke(t50534, NM(269), SITE(31855), t50535, uint32_t(2)); }); }); Value n3_25913 = ({ const Value t50538 = get(o_25908, NM(1036), SITE(31856)); !t50538.none() ? t50538 : Value((0.74 * num(get(get(K_25905, NM(154), SITE(31857)), NM(189), SITE(31858))))); }); Value t_25914 = Value(function(w2980, "t", 1, {K_25905, n3_25913}, 2));
if ((less(get(get(K_25905, NM(154), SITE(31859)), NM(230), SITE(31860)), Value(0.05), 1) && !truthy(up__25909))) {
{
(void)({ Value t50542 = get(K_25905, NM(110), SITE(31864)); ({ const Value t50541 = ({ const Value t50539 = K_25905; ({ const Value t50540[] = {G.BLACK16_2574, Value((0.34 * num(get(get(K_25905, NM(154), SITE(31861)), NM(230), SITE(31862)))))}; invoke(t50539, NM(198), SITE(31863), t50540, uint32_t(2)); }); }); set(t50542, NM(49), t50541, SITE(31865)); t50541; }); });
(void)({ const Value t50543 = get(K_25905, NM(110), SITE(31866)); invoke(t50543, NM(141), SITE(31867), nullptr, uint32_t(0)); });
(void)({ const Value t50544 = get(K_25905, NM(110), SITE(31868)); ({ const Value t50545[] = {x_25910, y_25912, Value((0.4 * m3_25911)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t50544, NM(142), SITE(31869), t50545, uint32_t(7)); }); });
(void)({ const Value t50546 = get(K_25905, NM(110), SITE(31870)); invoke(t50546, NM(143), SITE(31871), nullptr, uint32_t(0)); });
}
}
(void)({ Value t50556 = get(K_25905, NM(110), SITE(31872)); f486(t50556, x_25910, y_25912, Value(m3_25911), ({ Obj* t50547 = object(5); copyInto(t50547, o_25908); t50547->put(NM(263), t_25914); t50547->put(NM(204), ({ const Value t50548 = K_25905; ({ const Value t50549[] = {({ const Value t50550 = K_25905; ({ const Value t50551[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25905, NM(154), SITE(31873)), NM(189), SITE(31874))}; invoke(t50550, NM(199), SITE(31875), t50551, uint32_t(3)); }); }), Value(0.62)}; invoke(t50548, NM(198), SITE(31876), t50549, uint32_t(2)); }); })); t50547->put(NM(105), ({ Value t50553 = get(K_25905, NM(105), SITE(31877)); add(t50553, ({ const Value t50552 = get(o_25908, NM(1), SITE(31878)); truthy(t50552) ? t50552 : Value(0.0); })); })); t50547->put(NM(104), ({ Value t50555 = get(K_25905, NM(105), SITE(31879)); add(t50555, ({ const Value t50554 = get(o_25908, NM(1), SITE(31880)); truthy(t50554) ? t50554 : Value(0.0); })); })); Value{t50547}; })); });
return undefined;
}
// function 87001
Value w3116(const Call& c) { (void)c;   const Value q2_26734 = c.fn->held_()[0];  Value v_26745 = c[0]; Value i2_26746 = c[1]; 
return Value((num(add(v_26745, element(q2_26734, i2_26746))) / 2.0));
}
// at14 87500
Value f3169(Value az_27091, double h4_27092, Value turn4_27052, Value v0_27085) { 
return ({ const Value t53328[] = {add(v0_27085, az_27091), Value(h4_27092)}; call(turn4_27052, undefined, t53328, uint32_t(2)); });
}
// slab 88153
Value f3198(Value K_27355, Value q2_27356, Value S37_27357, double k_27358) { Globals& G = *now_; 
Value X_27359 = element(get(q2_27356, NM(1564), SITE(33897)), k_27358); Value o_27360 = element(get(S37_27357, NM(94), SITE(33898)), k_27358); const Value t53932 = K_27355; needObject(t53932); Value c2_27361 = get(t53932, NM(110), SITE(33899)); const Value t53934 = ({ const Value t53933[] = {K_27355, X_27359}; call(G.quadOf_2670, undefined, t53933, uint32_t(2)); }); needObject(t53934); Value p_27362 = get(t53934, NM(584), SITE(33900)); Value quad2_27363 = get(t53934, NM(1605), SITE(33901)); double s2_27364 = (less(get(K_27355, NM(64), SITE(33902)), X_27359, 1) ? G.T2_2671 : (-G.T2_2671)); Value inner2_27365 = (truthy(get(q2_27356, NM(91), SITE(33904))) ? Value(equal(({ const Value t53935[] = {q2_27356, Value(Jmin((num(get(q2_27356, NM(1565), SITE(33903))) - 1.0), k_27358))}; call(G.role_2654, undefined, t53935, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_27366 = (truthy(inner2_27365) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_27367 = (G.HALF3_2645 * num(o_27360)); double z1_27368 = (num(G.Z1_2643) - 0.5);
(void)({ const Value t53936 = c2_27361; invoke(t53936, NM(54), SITE(33905), nullptr, uint32_t(0)); });
(void)({ const Value t53937 = c2_27361; invoke(t53937, NM(141), SITE(33906), nullptr, uint32_t(0)); });
(void)({ const Value t53938 = c2_27361; ({ Arr* t53939 = array(1); spread(t53939, ({ const Value t53940[] = {G.Z0_2642, Value(0.0), Value(s2_27364)}; call(p_27362, undefined, t53940, uint32_t(3)); })); const Value t53939r = invoke(t53938, NM(148), SITE(33907), t53939->a, uint32_t(t53939->n)); keep(t53939); t53939r; }); });
(void)({ const Value t53941 = c2_27361; ({ Arr* t53942 = array(1); spread(t53942, ({ const Value t53943[] = {Value(z1_27368), Value(0.0), Value(s2_27364)}; call(p_27362, undefined, t53943, uint32_t(3)); })); const Value t53942r = invoke(t53941, NM(147), SITE(33908), t53942->a, uint32_t(t53942->n)); keep(t53942); t53942r; }); });
(void)({ const Value t53944 = c2_27361; ({ Arr* t53945 = array(1); spread(t53945, ({ const Value t53946[] = {Value(z1_27368), Value(G.H3_2644), Value(s2_27364)}; call(p_27362, undefined, t53946, uint32_t(3)); })); const Value t53945r = invoke(t53944, NM(147), SITE(33909), t53945->a, uint32_t(t53945->n)); keep(t53945); t53945r; }); });
(void)({ const Value t53947 = c2_27361; ({ Arr* t53948 = array(1); spread(t53948, ({ const Value t53949[] = {G.Z0_2642, Value(G.H3_2644), Value(s2_27364)}; call(p_27362, undefined, t53949, uint32_t(3)); })); const Value t53948r = invoke(t53947, NM(147), SITE(33910), t53948->a, uint32_t(t53948->n)); keep(t53948); t53948r; }); });
(void)({ const Value t53950 = c2_27361; invoke(t53950, NM(146), SITE(33911), nullptr, uint32_t(0)); });
(void)({ const Value t53951 = c2_27361; invoke(t53951, NM(262), SITE(33912), nullptr, uint32_t(0)); });
for (Walk t53952(listed({listed({Value((-up6_27367)), Value(0.0)}), listed({Value((G.HALF3_2645 + up6_27367)), Value(1.0)})})); t53952.next();) { const Value t53953 = listOf(t53952.now()); Value y_27369 = element(t53953, 0.0); Value e_27370 = element(t53953, 1.0);
{
(void)({ const Value t53954[] = {G.Z0_2642, Value(z1_27368), y_27369, add(y_27369, Value(G.HALF3_2645)), ({ const Value t53955[] = {K_27355, face4_27366, Value((0.8 * num(({ const Value t53956[] = {K_27355}; call(G.soft5_2651, undefined, t53956, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53955, uint32_t(3)); }), Value(s2_27364)}; call(quad2_27363, undefined, t53954, uint32_t(6)); });
(void)({ const Value t53957[] = {G.Z0_2642, Value(z1_27368), (truthy(e_27370) ? y_27369 : Value((num(add(y_27369, Value(G.HALF3_2645))) - 0.16))), (truthy(e_27370) ? add(y_27369, Value(0.16)) : add(y_27369, Value(G.HALF3_2645))), ({ const Value t53958[] = {K_27355, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53958, uint32_t(3)); }), Value(s2_27364), Value(s2_27364), Value(0.0)}; call(quad2_27363, undefined, t53957, uint32_t(8)); });
Value h4_27371 = (truthy(e_27370) ? add(y_27369, Value(0.3)) : Value((num(add(y_27369, Value(G.HALF3_2645))) - 0.75)));
{ double i_27372 = 0.0;
for (; (i_27372 < 9.0); (i_27372 = (i_27372 + 1.0))) {
{
Value a2_27373 = ({ const Value t53960[] = {G.Z0_2642, Value(z1_27368), Value((i_27372 / 9.0))}; call(G.mix_26, undefined, t53960, uint32_t(3)); }); Value b_27374 = ({ const Value t53961[] = {G.Z0_2642, Value(z1_27368), Value(((i_27372 + 0.5) / 9.0))}; call(G.mix_26, undefined, t53961, uint32_t(3)); }); Value g_27375 = ({ const Value t53962[] = {G.Z0_2642, Value(z1_27368), Value(Jmin(1.0, ((i_27372 + 0.75) / 9.0)))}; call(G.mix_26, undefined, t53962, uint32_t(3)); }); Value d_27376 = ({ const Value t53963[] = {G.Z0_2642, Value(z1_27368), Value(((i_27372 + 0.25) / 9.0))}; call(G.mix_26, undefined, t53963, uint32_t(3)); });
(void)({ const Value t53964 = c2_27361; invoke(t53964, NM(141), SITE(33913), nullptr, uint32_t(0)); });
(void)({ const Value t53965 = c2_27361; ({ Arr* t53966 = array(1); spread(t53966, ({ const Value t53967[] = {a2_27373, h4_27371, Value(s2_27364)}; call(p_27362, undefined, t53967, uint32_t(3)); })); const Value t53966r = invoke(t53965, NM(148), SITE(33914), t53966->a, uint32_t(t53966->n)); keep(t53966); t53966r; }); });
(void)({ const Value t53968 = c2_27361; ({ Arr* t53969 = array(1); spread(t53969, ({ const Value t53970[] = {b_27374, h4_27371, Value(s2_27364)}; call(p_27362, undefined, t53970, uint32_t(3)); })); const Value t53969r = invoke(t53968, NM(147), SITE(33915), t53969->a, uint32_t(t53969->n)); keep(t53969); t53969r; }); });
(void)({ const Value t53971 = c2_27361; ({ Arr* t53972 = array(1); spread(t53972, ({ const Value t53973[] = {g_27375, add(h4_27371, Value(0.45)), Value(s2_27364)}; call(p_27362, undefined, t53973, uint32_t(3)); })); const Value t53972r = invoke(t53971, NM(147), SITE(33916), t53972->a, uint32_t(t53972->n)); keep(t53972); t53972r; }); });
(void)({ const Value t53974 = c2_27361; ({ Arr* t53975 = array(1); spread(t53975, ({ const Value t53976[] = {d_27376, add(h4_27371, Value(0.45)), Value(s2_27364)}; call(p_27362, undefined, t53976, uint32_t(3)); })); const Value t53975r = invoke(t53974, NM(147), SITE(33917), t53975->a, uint32_t(t53975->n)); keep(t53975); t53975r; }); });
(void)({ const Value t53977 = c2_27361; invoke(t53977, NM(146), SITE(33918), nullptr, uint32_t(0)); });
(void)({ const Value t53980 = ({ const Value t53978[] = {K_27355, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t53979[] = {K_27355}; call(G.soft5_2651, undefined, t53979, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53978, uint32_t(3)); }); set(c2_27361, NM(49), t53980, SITE(33919)); t53980; });
(void)({ const Value t53981 = c2_27361; invoke(t53981, NM(143), SITE(33920), nullptr, uint32_t(0)); });
}
} }
for (Walk t53982(listed({Value(0.9), Value(1.5), Value(2.1)})); t53982.next();) { Value r_27377 = t53982.now();
{
Value hh_27378 = (truthy(e_27370) ? add(add(y_27369, r_27377), Value(0.2)) : Value(((num(add(y_27369, Value(G.HALF3_2645))) - num(r_27377)) - 0.4)));
(void)({ const Value t53983[] = {G.Z0_2642, Value(z1_27368), hh_27378, add(hh_27378, Value(0.14)), ({ const Value t53984[] = {K_27355, ({ const Value t53985 = face4_27366; ({ const Value t53986[] = {Value(function(w3199, "", 1, {}, 2))}; invoke(t53985, NM(41), SITE(33921), t53986, uint32_t(1)); }); }), Value(0.8)}; call(G.lit3_2652, undefined, t53984, uint32_t(3)); }), Value(s2_27364), Value(s2_27364), Value(0.3)}; call(quad2_27363, undefined, t53983, uint32_t(8)); });
}
}
}
}
(void)({ const Value t53988 = ({ const Value t53987[] = {K_27355, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53987, uint32_t(3)); }); set(c2_27361, NM(49), t53988, SITE(33922)); t53988; });
for (Walk t53989(listed({Value(((G.HALF3_2645 + up6_27367) + 0.5)), Value(((G.HALF3_2645 + up6_27367) + 2.2)), Value(((G.HALF3_2645 - up6_27367) - 0.6))})); t53989.next();) { Value y_27380 = t53989.now();
{
const Value t53991 = listOf(({ const Value t53990[] = {Value(z1_27368), y_27380, Value(s2_27364)}; call(p_27362, undefined, t53990, uint32_t(3)); })); Value x_27381 = element(t53991, 0.0); Value yy_27382 = element(t53991, 1.0);
(void)({ const Value t53992 = c2_27361; invoke(t53992, NM(141), SITE(33923), nullptr, uint32_t(0)); });
(void)({ const Value t53993 = c2_27361; ({ const Value t53994[] = {x_27381, yy_27382, Value(Jmax(1.0, ({ double t53995 = (0.16 * num(get(K_27355, NM(166), SITE(33924)))); (t53995 / num(add(Value(z1_27368), get(K_27355, NM(257), SITE(33925))))); }))), Value(0.0), Value(7.0)}; invoke(t53993, NM(158), SITE(33926), t53994, uint32_t(5)); }); });
(void)({ const Value t53996 = c2_27361; invoke(t53996, NM(143), SITE(33927), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53997 = c2_27361; invoke(t53997, NM(61), SITE(33928), nullptr, uint32_t(0)); });
return undefined;
}
// boardFace 88300
Value f3215(Value B12_27472, Value w_27473, Value q2_27474, Value S37_27475, Value i_27476, Value k_27477, Value time_27478) { Globals& G = *now_; 
(void)({ const Value t54155 = G.PANEL_2663; const Value t54156 = element(t54155, k_27477); ({ const Value t54157[] = {B12_27472, Value(12.0), Value(G.H3_2644), i_27476}; call(t54156, t54155, t54157, uint32_t(4)); }); });
(void)({ const Value t54158[] = {B12_27472, Value(function(w3216, "", 1, {w_27473, time_27478, q2_27474, S37_27475, i_27476, k_27477}, 2))}; call(G.onto3_2673, undefined, t54158, uint32_t(2)); });
return undefined;
}
// function 91194
Value w3309(const Call& c) { (void)c;     Value q2_28214 = c[0]; 
return ({ const Value t55837 = get(q2_28214, NM(878), SITE(35087)); truthy(t55837) ? t55837 : Value(0.0); });
}
// function 91353
Value w3325(const Call& c) { (void)c;   const double a2_28322 = num(c.fn->held_()[0]);  Value __28328 = c[0]; Value e_28329 = c[1]; 
return add(Value(a2_28322), e_28329);
}
// function 92062
Value w3386(const Call& c) { (void)c;     Value v_28799 = c[0]; 
return Value((num(v_28799) * 0.74));
}
// behindTown 92780
Value f3466(Value K_29318) { Globals& G = *now_; 
if (truthy(({ const Value t58447[] = {K_29318, listed({TX(2276)})}; call(G.looksAt_2904, undefined, t58447, uint32_t(2)); }))) {
(void)({ double t58448 = G.FZ_2854; Value t58449 = listed({TX(2276)}); f3323(K_29318, t58448, 13.0, t58449, Value(function(w3467, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t58450[] = {K_29318, listed({TX(1323)})}; call(G.looksAt_2904, undefined, t58450, uint32_t(2)); }))) {
(void)({ double t58451 = G.FZ_2854; Value t58452 = listed({TX(1323)}); f3323(K_29318, t58451, 9.4, t58452, Value(function(w3468, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t58453[] = {K_29318, listed({TX(145)})}; call(G.looksAt_2904, undefined, t58453, uint32_t(2)); }))) {
(void)({ double t58454 = G.FZ_2854; Value t58455 = listed({TX(145)}); f3323(K_29318, t58454, 15.0, t58455, Value(function(w3470, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 93492
Value w3514(const Call& c) { (void)c;   const Value a2_29762 = c.fn->held_()[0];  Value e_29766 = c[0]; 
return listed({listed({add(a2_29762, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_29766)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_29762, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_29766)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 95840
Value w3546(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30020 = c.fn->held_()[0]; const Value b_30021 = c.fn->held_()[1]; const Value n3_30022 = c.fn->held_()[2]; const Value yy_30019 = c.fn->held_()[3];  Value __30024 = c[0]; Value e_30025 = c[1]; 
return listed({({ const Value t60578[] = {a2_30020, b_30021, Value((num(e_30025) / (num(n3_30022) - 1.0)))}; call(G.mix_26, undefined, t60578, uint32_t(3)); }), yy_30019});
}
// lo 97908
double f3618(Value p_30546) { 
return ((-num(get(p_30546, NM(1646), SITE(37789)))) - 0.5);
}
Value w3618(const Call& c) { (void)c;  return Value(f3618(c[0])); }
// high4 98410
double f3640(Value o_30677, Value B12_30633, double mid6_30646, double wide4_30647) { Globals& G = *now_; 
return ({ double t61513 = (G.TOP5_3087 + 0.75); (t61513 + (truthy(({ const Value t61512 = get(B12_30633, NM(602), SITE(37903)); !truthy(t61512) ? t61512 : Value((std::fabs((num(o_30677) - mid6_30646)) < Jmin((wide4_30647 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// function 102092
Value w3791(const Call& c) { (void)c;     Value q2_31734 = c[0]; 
return get(q2_31734, NM(76), SITE(39265));
}
// uv 102303
Value f3828(Value t_31921, double y2_31922, Value w2_31923, Value U2_31765, double xs_31897, Value tube7_31896, Value card3_31754, double W8_31763, double T4_31764) { 
double k_31924 = (std::fabs((Jmod((Jmod(((num(t_31921) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_31924 = (-k_31924));
return f3801(Value((xs_31897 + (((truthy(tube7_31896) ? ((-0.04) + (0.15 * k_31924)) : ((0.97 * k_31924) * 0.5)) * 2.0) * num(w2_31923)))), Value(y2_31922), card3_31754, W8_31763, T4_31764);
}
// e 102893
Value f3933(Value x_32505, Value g_32488, Value P14_32469, Value mid6_32485) { 
return listed({({ Value t64526 = element(g_32488, 0.0); add(t64526, Value(({ Value t64525 = element(get(P14_32469, NM(1687), SITE(40152)), 0.0); (num(t64525) * (num(x_32505) - num(mid6_32485))); }))); }), ({ Value t64528 = element(g_32488, 2.0); add(t64528, Value(({ Value t64527 = element(get(P14_32469, NM(1687), SITE(40153)), 1.0); (num(t64527) * (num(x_32505) - num(mid6_32485))); }))); })});
}
// pond2 104268
Value f4072(double X_33371, double z_33372, Value side7_33373, double r_33374, double b_33375, Value c2_33376, Value rim4_33377, Value L2_33295, Value sc_33294, Value out8_33298) { 
double M7_33378 = 12.0; double y_33379 = (0.12 + (z_33372 * 0.0012)); Value s2_33380 = f4066(X_33371, Value(z_33372), side7_33373, sc_33294, out8_33298); Value mid6_33381 = ({ const Value t65984 = s2_33380; ({ const Value t65985[] = {add(add(get(s2_33380, NM(167), SITE(41044)), Value(y_33379)), Value(0.06))}; invoke(t65984, NM(599), SITE(41045), t65985, uint32_t(1)); }); }); Value edge5_33382 = ({ const Value t65986 = global(NM(136), SITE(41046)); ({ const Value t65987[] = {made(SHAPE(10), {Value(M7_33378)}), Value(function(w4073, "", 2, {Value(M7_33378), Value(X_33371), Value(r_33374), Value(z_33372), Value(b_33375), side7_33373, Value(y_33379), sc_33294, out8_33298}, 2))}; invoke(t65986, NM(80), SITE(41047), t65987, uint32_t(2)); }); }); double at0_33383 = Jmod(X_33371, 4000.0);
for (Walk t65988(listed({listed({Value(1.0), rim4_33377, Value(0.0)}), listed({Value(0.9), c2_33376, Value(1.0)})})); t65988.next();) { const Value t65989 = listOf(t65988.now()); Value k_33390 = element(t65989, 0.0); Value col_33391 = element(t65989, 1.0); Value kind3_33392 = element(t65989, 2.0);
{
Value l_33393 = ({ const Value t65990 = edge5_33382; ({ const Value t65991[] = {Value(function(w4074, "", 1, {k_33390, mid6_33381, Value(at0_33383), side7_33373, Value(z_33372)}, 2))}; invoke(t65990, NM(41), SITE(41048), t65991, uint32_t(1)); }); });
{ double i_33399 = 1.0;
for (; ((i_33399 + 2.0) < M7_33378); (void)(i_33399 = (i_33399 + 2.0))) {
(void)({ const Value t65993 = L2_33295; ({ const Value t65994[] = {element(element(l_33393, 0.0), 0.0), element(element(l_33393, i_33399), 0.0), element(element(l_33393, (i_33399 + 1.0)), 0.0), element(element(l_33393, (i_33399 + 2.0)), 0.0), col_33391, kind3_33392, element(element(l_33393, 0.0), 1.0), element(element(l_33393, i_33399), 1.0), element(element(l_33393, (i_33399 + 1.0)), 1.0), element(element(l_33393, (i_33399 + 2.0)), 1.0)}; invoke(t65993, NM(1605), SITE(41049), t65994, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// r 104283
Value f4076(double e_33414, Value sd_33302, bool swamp2_33406, Value n3_33405, double j_33408) { Globals& G = *now_; 
return ({ const Value t66004[] = {sd_33302, Value((((swamp2_33406 ? 1750.0 : 1730.0) + e_33414) + (num(n3_33405) * 7.0))), Value(j_33408)}; call(G.hash_29, undefined, t66004, uint32_t(3)); });
}
// at14 106426
Value f4110(Value z_33589, double d_33590, Value y02_33584, Value y12_33585, Value trim__33524, Value two6_33510, Value body__33523, Value D9_33518, Value A3_33503, Value high4_33502, Value S37_33501) { 
Value o_33592 = f4111(0.6, y02_33584, y12_33585, z_33589, d_33590, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501);
return f4105((({ Value t66314 = lengthOf(({ const Value t66312 = o_33592; ({ const Value t66313[] = {Value(function(w4113, "", 1, {}, 2))}; invoke(t66312, NM(4), SITE(41209), t66313, uint32_t(1)); }); }), SITE(41210)); less(t66314, Value((num(lengthOf(o_33592, SITE(41211))) * 0.3)), 1); }) ? o_33592 : f4111(0.16, y02_33584, y12_33585, z_33589, d_33590, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501)), 2.0);
}
// function 106570
Value w4128(const Call& c) { (void)c;   const Value A3_33729 = c.fn->held_()[0];  Value a2_33730 = c[0]; 
return made(SHAPE(618), {Value((({ Value t66359 = get(a2_33730, NM(0), SITE(41252)); (num(t66359) - num(get(A3_33729, NM(514), SITE(41253)))); }) * 100.0)), Value((num(get(a2_33730, NM(108), SITE(41254))) * 100.0))});
}
// put5 106876
Value f4187(Value p_34017, Value uv_34018, Value k_34019, Value m3_34020, Value n3_34021, Value V3_33866, Value len_33829) { 
return ({ const Value t67251 = V3_33866; ({ const Value t67252[] = {Value((num(element(p_34017, 0.0)) / 100.0)), Value((num(element(p_34017, 1.0)) / 100.0)), Value((({ double t67253 = (num(len_33829) / 2.0); (t67253 - num(element(p_34017, 2.0))); }) / 100.0)), element(uv_34018, 0.0), element(uv_34018, 1.0), k_34019, m3_34020, element(n3_34021, 0.0), element(n3_34021, 1.0), Value((-num(element(n3_34021, 2.0))))}; invoke(t67251, NM(5), SITE(41749), t67252, uint32_t(10)); }); });
}
Value w4187(const Call& c) { (void)c; const Value V3_33866 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1]; return Value(f4187(c[0], c[1], c[2], c[3], c[4], V3_33866, len_33829)); }
// d 107035
double f4228(Value z_34221, Value skin3_34062, Value O2_34039, Value len_33829, Box* topH_33862, Value base9_34041, Value roof4_34042, Value E2_33818, Value bay4_34043) { 
const Value t67476 = listOf(f4194(z_34221, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)); Value t_34222 = element(t67476, 0.0); Value b_34223 = element(t67476, 1.0);
return ({ double t67477 = (num(t_34222) - Jmin(3.2, ((num(t_34222) - num(b_34223)) * 0.25))); Jmin(t67477, num(get(skin3_34062, NM(38), SITE(41836)))); });
}
// function 107306
Value w4292(const Call& c) { (void)c;     Value v_34600 = c[0]; 
return Value((num(v_34600) / 255.0));
}
// hays 110965
Value f4356(Value P14_34885) { Globals& G = *now_; 
for (Walk t68614(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t68614.next();) { const Value t68615 = listOf(t68614.now()); Value y_34886 = element(t68615, 0.0); Value xs_34887 = element(t68615, 1.0);
for (Walk t68616(xs_34887); t68616.next();) { Value x_34888 = t68616.now();
for (Walk t68617(listed({Value((-1.0)), Value(1.0)})); t68617.next();) { Value s2_34889 = t68617.now();
{
double r_34890 = (less(y_34886, Value(200.0), 1) ? 46.0 : 58.0); double X_34891 = (num(s2_34889) * num(x_34888)); Value e_34892 = ({ const Value t68618[] = {Value(X_34891), Value((less(y_34886, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_34890), Value((less(y_34886, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3414, undefined, t68618, uint32_t(4)); }); double Y_34893 = (less(y_34886, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t68619 = P14_34885; ({ const Value t68620[] = {e_34892, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t68619, NM(166), SITE(42322), t68620, uint32_t(2)); }); });
{ double i_34894 = 1.0;
for (; (i_34894 < 8.0); (i_34894 = (i_34894 + 1.0))) {
(void)({ const Value t68622 = P14_34885; ({ const Value t68623[] = {({ const Value t68624[] = {Value((X_34891 + (1.4 * std::sin((i_34894 * 2.0))))), Value((Y_34893 + (1.2 * std::cos((i_34894 * 3.0))))), Value(((r_34890 * i_34894) / 8.0))}; call(G.ov_3414, undefined, t68624, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_34894) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t68622, NM(168), SITE(42323), t68623, uint32_t(4)); }); });
} }
{ double i_34895 = 0.0;
for (; (i_34895 < 34.0); (i_34895 = (i_34895 + 1.0))) {
{
Value a2_34896 = add(Value((i_34895 * 2.4)), y_34886); double q2_34897 = ((r_34890 * std::sqrt(((i_34895 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t68626 = P14_34885; ({ const Value t68627[] = {glue({TX(1625), ({ const Value t68628[] = {Value((X_34891 + (q2_34897 * std::cos(num(a2_34896)))))}; call(G.N4_3410, undefined, t68628, uint32_t(1)); }), TX(25), ({ const Value t68629[] = {Value((Y_34893 + (q2_34897 * std::sin(num(a2_34896)))))}; call(G.N4_3410, undefined, t68629, uint32_t(1)); }), TX(2469), ({ const Value t68630[] = {Value((5.0 * std::sin((num(a2_34896) * 3.0))))}; call(G.N4_3410, undefined, t68630, uint32_t(1)); }), TX(25), ({ const Value t68631[] = {Value((4.0 * std::cos((num(a2_34896) * 5.0))))}; call(G.N4_3410, undefined, t68631, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_34895, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t68626, NM(168), SITE(42324), t68627, uint32_t(4)); }); });
}
} }
(void)({ const Value t68632 = P14_34885; ({ const Value t68633[] = {e_34892, Value((Y_34893 - r_34890)), Value((Y_34893 + r_34890)), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.5), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t68632, NM(201), SITE(42325), t68633, uint32_t(4)); }); });
(void)({ const Value t68634 = P14_34885; ({ const Value t68635[] = {e_34892, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t68634, NM(168), SITE(42326), t68635, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t68636 = P14_34885; ({ const Value t68637[] = {TX(2470), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t68636, NM(1753), SITE(42327), t68637, uint32_t(4)); }); });
return undefined;
}
// moonPools 125482
Value f4399(Value w_35106, double a2_35107, Value b_35108) { Globals& G = *now_; 
Value out8_35109 = Value(array()); Value T4_35110 = ({ const Value t69050 = get(({ const Value t69046 = w_35106; ({ const Value t69047[] = {Value((a2_35107 + 40.0))}; invoke(t69046, NM(66), SITE(42557), t69047, uint32_t(1)); }); }), NM(1271), SITE(42558)); truthy(t69050) ? t69050 : get(({ const Value t69048 = w_35106; ({ const Value t69049[] = {b_35108}; invoke(t69048, NM(66), SITE(42559), t69049, uint32_t(1)); }); }), NM(1271), SITE(42560)); }); Value C4_35111 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_35112 = ({ const Value t69053 = ({ const Value t69051 = w_35106; ({ const Value t69052[] = {Value((a2_35107 - 300.0)), add(b_35108, Value(300.0))}; invoke(t69051, NM(73), SITE(42561), t69052, uint32_t(2)); }); }); ({ const Value t69054[] = {Value(function(w4400, "", 1, {}, 2))}; invoke(t69053, NM(4), SITE(42562), t69054, uint32_t(1)); }); });
for (Walk t69055(({ Arr* t69057 = array(2); spread(t69057, ({ const Value t69060 = ({ const Value t69058 = (truthy(T4_35110) ? get(T4_35110, NM(1315), SITE(42563)) : Value(array())); ({ const Value t69059[] = {Value(function(w4401, "", 1, {}, 2))}; invoke(t69058, NM(4), SITE(42564), t69059, uint32_t(1)); }); }); ({ const Value t69061[] = {Value(function(w4402, "", 1, {}, 2))}; invoke(t69060, NM(41), SITE(42565), t69061, uint32_t(1)); }); })); spread(t69057, ({ const Value t69063 = ({ const Value t69062[] = {w_35106, Value(a2_35107), b_35108}; call(G.domesNear_2512, undefined, t69062, uint32_t(3)); }); ({ const Value t69064[] = {Value(function(w4403, "", 1, {}, 2))}; invoke(t69063, NM(41), SITE(42566), t69064, uint32_t(1)); }); })); Value{t69057}; })); t69055.next();) { const Value t69056 = listOf(t69055.now()); Value x_35117 = element(t69056, 0.0); Value y_35118 = element(t69056, 1.0);
{ Box* i_35119 = box(Value(std::ceil((Jmax(a2_35107, num(x_35117)) / 11.0))));
for (bool t69065 = false;; t69065 = true) { if (t69065) { i_35119 = box(i_35119->v); (i_35119->v = Value((num(i_35119->v) + 1.0)));
 } if (!((num(i_35119->v) * 11.0) < Jmin(num(b_35108), num(y_35118)))) break;
{
double X_35120 = (num(i_35119->v) * 11.0);
if (truthy(lengthOf(({ const Value t69066[] = {w_35106, Value((X_35120 - 12.0)), Value((X_35120 + 12.0))}; call(G.locksNear_2485, undefined, t69066, uint32_t(3)); }), SITE(42567)))) {
continue;
}
Value S37_35121 = ({ const Value t69067 = w_35106; ({ const Value t69068[] = {Value(X_35120)}; invoke(t69067, NM(98), SITE(42568), t69068, uint32_t(1)); }); }); double near13_35122 = (30.0 - num(({ const Value t69069[] = {S37_35121}; call(G.nearOf_42, undefined, t69069, uint32_t(1)); })));
for (Walk t69070(listed({Value((-1.0)), Value(1.0)})); t69070.next();) { Value side7_35123 = t69070.now();
{

if (truthy(({ const bool t69074 = less(f4404(0.0, w_35106, side7_35123, i_35119), Value(0.7), 1); t69074 ? Value(t69074) : ({ const bool t69073 = less(side7_35123, Value(0.0), 1); !t69073 ? Value(t69073) : ({ const Value t69071 = stops2_35112; ({ const Value t69072[] = {Value(function(w4405, "", 1, {Value(X_35120)}, 2))}; invoke(t69071, NM(8), SITE(42569), t69072, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t69075 = out8_35109; ({ const Value t69076[] = {made(SHAPE(8), {Value((X_35120 + (6.0 * (num(f4404(1.0, w_35106, side7_35123, i_35119)) - 0.5)))), Value((less(side7_35123, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4404(2.0, w_35106, side7_35123, i_35119))))) : ((near13_35122 + 12.5) + (3.0 * num(f4404(2.0, w_35106, side7_35123, i_35119)))))), Value((6.0 + (5.0 * num(f4404(3.0, w_35106, side7_35123, i_35119))))), Value((5.0 + (2.5 * num(f4404(4.0, w_35106, side7_35123, i_35119))))), element(C4_35111, double(i32((num(f4404(5.0, w_35106, side7_35123, i_35119)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4404(6.0, w_35106, side7_35123, i_35119)))))})}; invoke(t69075, NM(5), SITE(42570), t69076, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_35119->v), 2.0) == 0.0)) {
(void)({ const Value t69077 = out8_35109; ({ const Value t69078[] = {made(SHAPE(8), {Value(X_35120), Value(((near13_35122 - 6.0) / 2.0)), Value(25.0), Value(((near13_35122 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t69077, NM(5), SITE(42571), t69078, uint32_t(1)); }); });
}
}
} }
}
return out8_35109;
}
// function 134317
Value w4450(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_35510 = c.fn->held_()[0]; const Value s2_35513 = c.fn->held_()[1]; const double y02_35515 = num(c.fn->held_()[2]);  const Value t69823 = listOf(c[0]); Value X_35529 = element(t69823, 0.0); Value Y_35530 = element(t69823, 1.0); Value i_35531 = c[1]; 
return listed({Value(({ double t69827 = ({ double t69824 = (num(X_35529) * 0.98); (t69824 + (num(mid6_35510) * 0.02)); }); (t69827 + ((num(({ const Value t69825[] = {Value(({ double t69826 = (num(i_35531) * 3.0); (t69826 + (num(element(s2_35513, 4.0)) * 40.0)); }))}; call(G.rand_4065, undefined, t69825, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t69828[] = {Value(y02_35515), Y_35530, Value((0.45 + (0.22 * num(({ const Value t69829[] = {Value(({ double t69830 = (num(i_35531) * 5.0); (t69830 + (num(element(s2_35513, 3.0)) * 30.0)); }))}; call(G.rand_4065, undefined, t69829, uint32_t(1)); })))))}; call(G.mix14_4060, undefined, t69828, uint32_t(3)); })});
}
// function 134415
Value w4461(const Call& c) { (void)c;     Value v_35619 = c[0]; 
return Value(((num(v_35619) * 0.98) + 6.0));
}
// function 135145
Value w4469(const Call& c) { (void)c;     Value a2_35644 = c[0]; Value b_35645 = c[1]; 
return Value(({ Value t70052 = get(b_35645, NM(1779), SITE(43111)); (num(t70052) - num(get(a2_35644, NM(1779), SITE(43112)))); }));
}
// dnf 144202
Value f4670(Value x_36437) { 
return ({ const bool t71837 = looseEqual(get(x_36437, NM(1954), SITE(44730)), null); t71837 ? Value(t71837) : get(x_36437, NM(904), SITE(44731)); });
}
// situation 144702
Value f4734(Value s2_36652) { Globals& G = *now_; 
Value seen2_36653 = ({ const Value t72561 = get(s2_36652, NM(1852), SITE(45336)); Value t72560 = get(t72561, NM(999), SITE(45334)); if (!truthy(t72560)) { t72560 = Value(array()); set(t72561, NM(999), t72560, SITE(45335)); } t72560; }); Value free__36654 = ({ const Value t72564 = ({ const Value t72562 = global(NM(2), SITE(45337)); ({ const Value t72563[] = {G.SITS2_4486}; invoke(t72562, NM(421), SITE(45338), t72563, uint32_t(1)); }); }); ({ const Value t72565[] = {Value(function(w4735, "", 1, {seen2_36653, s2_36652}, 2))}; invoke(t72564, NM(4), SITE(45339), t72565, uint32_t(1)); }); });
if (less(lengthOf(seen2_36653, SITE(45340)), Value(13.0), 1)) {
(void)({ const Value t72566 = seen2_36653; ({ const Value t72567[] = {Value(0.0), Value(8.0)}; invoke(t72566, NM(292), SITE(45341), t72567, uint32_t(2)); }); });
}
Value k_36655 = ({ const Value t72568[] = {s2_36652, free__36654}; call(G.pick4_4338, undefined, t72568, uint32_t(2)); });
if (!truthy(k_36655)) {
return null;
}
(void)({ const Value t72569 = seen2_36653; ({ const Value t72570[] = {k_36655}; invoke(t72569, NM(5), SITE(45342), t72570, uint32_t(1)); }); });
Value q2_36656 = element(G.SITS2_4486, k_36655); Value id_36657 = ({ const Value t72576 = get(q2_36656, NM(1), SITE(45343)); truthy(t72576) ? t72576 : (truthy(get(q2_36656, NM(889), SITE(45347))) ? ({ const Value t72571[] = {s2_36652, ({ const Value t72574 = ({ const Value t72572 = global(NM(2), SITE(45344)); ({ const Value t72573[] = {G.RIVALS_4387}; invoke(t72572, NM(421), SITE(45345), t72573, uint32_t(1)); }); }); ({ const Value t72575[] = {Value(function(w4736, "", 1, {s2_36652}, 2))}; invoke(t72574, NM(4), SITE(45346), t72575, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72571, uint32_t(2)); }) : null); }); Value r_36658 = ({ const Value t72577 = element(G.RIVALS_4387, id_36657); truthy(t72577) ? t72577 : s2_36652; });
return made(SHAPE(742), {k_36655, id_36657, ({ const Value t72578 = q2_36656; ({ const Value t72579[] = {r_36658}; invoke(t72578, NM(1865), SITE(45348), t72579, uint32_t(1)); }); }), ({ const Value t72580 = q2_36656; ({ const Value t72581[] = {r_36658}; invoke(t72580, NM(60), SITE(45349), t72581, uint32_t(1)); }); }), get(q2_36656, NM(75), SITE(45350)), (equal(Value(kindOf(get(q2_36656, NM(76), SITE(45353)))), TX(98)) ? ({ const Value t72582 = q2_36656; ({ const Value t72583[] = {r_36658}; invoke(t72582, NM(76), SITE(45351), t72583, uint32_t(1)); }); }) : get(q2_36656, NM(76), SITE(45352)))});
}
// function 144749
Value w4743(const Call& c) { (void)c;   const Value what_36683 = c.fn->held_()[0];  Value x_36696 = c[0]; 
return Value(!equal(get(x_36696, NM(166), SITE(45454)), what_36683));
}
// function 146331
Value w4811(const Call& c) { (void)c;     Value x_36958 = c[0]; 
return ({ const Value t73898 = regex(TX(3262), ""); ({ const Value t73899[] = {x_36958}; invoke(t73898, NM(196), SITE(46733), t73899, uint32_t(1)); }); });
}
// south 146485
Value w4831(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];   
Value c2_37021 = element(({ const Value t74191 = get(s2_37013, NM(1375), SITE(47041)); ({ const Value t74192[] = {Value(function(w4832, "", 1, {s2_37013}, 2))}; invoke(t74191, NM(4), SITE(47042), t74192, uint32_t(1)); }); }), 0.0);
(void)({ const Value t74193[] = {c2_37021, TX(3361)}; call(G.need2_4493, undefined, t74193, uint32_t(2)); });
(void)({ const Value t74194[] = {s2_37013, Value(G.SOUTH3_4385)}; call(G.cash_4496, undefined, t74194, uint32_t(2)); });
(void)f4660(s2_37013, Value((-G.SOUTH3_4385)), TX(17));
(void)({ const Value t74195[] = {s2_37013, Value(12.0)}; call(G.known2_4404, undefined, t74195, uint32_t(2)); });
Value q2_37022 = ({ const Value t74196[] = {s2_37013}; call(G.southern_4537, undefined, t74196, uint32_t(1)); });
double n3_37023 = 0.0; Value v_37024 = Value(0.0);
{ double k2_37026 = 0.0;
for (; (k2_37026 < 3.0); (k2_37026 = (k2_37026 + 1.0))) {
if (truthy(({ const Value t74198[] = {s2_37013, get(q2_37022, NM(584), SITE(47043))}; call(G.hit_4340, undefined, t74198, uint32_t(2)); }))) {
{
(n3_37023 = (n3_37023 + 1.0));
(void)(v_37024 = ({ Value t74202 = v_37024; add(t74202, ({ const Value t74199[] = {Value(({ Value t74201 = get(q2_37022, NM(841), SITE(47044)); (num(t74201) * num(({ const Value t74200[] = {s2_37013, Value(0.75), Value(1.25)}; call(G.between5_4339, undefined, t74200, uint32_t(3)); }))); }))}; call(G.round52_4334, undefined, t74199, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_37024)) {
{
(void)f4661(s2_37013, v_37024, TX(2815), Value(false));
(void)({ const Value t74203[] = {s2_37013, glue({({ const Value t74204[] = {({ Value t74205 = listed({TX(26), TX(3362), TX(3363), TX(3364)}); element(t74205, n3_37023); })}; call(G.cap2_4397, undefined, t74204, uint32_t(1)); }), TX(3365), ((n3_37023 > 1.0) ? TX(483) : TX(26)), TX(3366), ({ const Value t74206[] = {v_37024}; call(G.money_4333, undefined, t74206, uint32_t(1)); }), TX(3367)}), TX(2630)}; call(G.note_4400, undefined, t74203, uint32_t(3)); });
}
}
for (Walk t74207(get(c2_37021, NM(1838), SITE(47045))); t74207.next();) { Value x_37027 = t74207.now();
(void)({ const bool t74208 = true; set(x_37027, NM(1821), Value(t74208), SITE(47046)); t74208; });
}
(void)({ const Value t74209[] = {s2_37013, TX(3368)}; call(G.note_4400, undefined, t74209, uint32_t(2)); });
return undefined;
}
// function 147274
Value w4886(const Call& c) { (void)c;   const Value i_37119 = c.fn->held_()[0]; const Value A3_37122 = c.fn->held_()[1]; const double S37_37123 = num(c.fn->held_()[2]); const Value coat3_37120 = c.fn->held_()[3];  Value p3_37166 = c[0]; 
return ({ const Value t74695 = p3_37166; ({ const Value t74696[] = {i_37119, Value(((-num(get(({ const Value t74697 = get(A3_37122, NM(557), SITE(47442)); ({ const Value t74698[] = {Value((-1.0))}; invoke(t74697, NM(6), SITE(47443), t74698, uint32_t(1)); }); }), NM(0), SITE(47444)))) * S37_37123)), Value(((-num(get(({ const Value t74699 = get(A3_37122, NM(557), SITE(47445)); ({ const Value t74700[] = {Value((-1.0))}; invoke(t74699, NM(6), SITE(47446), t74700, uint32_t(1)); }); }), NM(108), SITE(47447)))) * S37_37123)), Value(S37_37123), made(SHAPE(789), {coat3_37120, Value((num(lengthOf(get(A3_37122, NM(557), SITE(47448)), SITE(47449))) - 1.0))})}; invoke(t74695, NM(910), SITE(47450), t74696, uint32_t(5)); }); });
}
// at14 147562
Value f4906(Value id_37311, Value P14_37275) { 
return element(get(P14_37275, NM(6), SITE(47597)), id_37311);
}
// function 148519
Value w4997(const Call& c) { (void)c;   const Value c2_37579 = c.fn->held_()[0];  const Value t75537 = listOf(c[0]); Value t_37590 = element(t75537, 0.0); Value q2_37591 = element(t75537, 2.0); 
return listed({t_37590, ({ const Value t75538 = get(c2_37579, NM(1340), SITE(47982)); truthy(t75538) ? t75538 : get(c2_37579, NM(889), SITE(47983)); }), q2_37591});
}
// function 148544
Value w5004(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37615 = c[0]; 
return ({ const Value t75592[] = {p2_37615}; call(G.silencer_1359, undefined, t75592, uint32_t(1)); });
}
// function 149380
Value w5076(const Call& c) { (void)c;     Value p2_37853 = c[0]; 
return ({ const Value t76176 = p2_37853; ({ const Value t76177[] = {Value(0.98), Value(0.735), Value(function(w5077, "", 1, {}, 2))}; invoke(t76176, NM(410), SITE(48316), t76177, uint32_t(3)); }); });
}
// function 152656
Value w5461(const Call& c) { (void)c;   const Value h4_39131 = c.fn->held_()[0]; const Value i_39127 = c.fn->held_()[1]; const double swing3_39132 = num(c.fn->held_()[2]); const Value c2_39122 = c.fn->held_()[3];  Value p_39134 = c[0]; 
return ({ const Value t79252 = h4_39131; ({ const Value t79253[] = {p_39134, i_39127, made(SHAPE(832), {Value(swing3_39132), ({ const bool t79254 = equal(get(c2_39122, NM(889), SITE(50085)), TX(2730)); !t79254 ? Value(t79254) : Value(0.0); })})}; invoke(t79252, NM(279), SITE(50086), t79253, uint32_t(3)); }); });
}
// at 155320
Value w5555(const Call& c) { Globals& G = *now_; (void)c;   const Value y_39554 = c.fn->held_()[0]; const Value a2_39546 = c.fn->held_()[1]; const double say5_39547 = num(c.fn->held_()[2]); const Value d_39542 = c.fn->held_()[3]; const bool shut3_39548 = truthy(c.fn->held_()[4]); const Value in__39553 = c.fn->held_()[5]; const Value q2_39545 = c.fn->held_()[6]; const Value c2_39541 = c.fn->held_()[7]; const Value G15_39544 = c.fn->held_()[8]; const Value s2_39552 = c.fn->held_()[9]; const Value P14_39543 = c.fn->held_()[10];  Value t_39555 = c[0]; 
Value m3_39556 = ({ const Value t79982[] = {t_39555, TX(2726), listed({listed({Value(0.0), a2_39546, TX(913)}), listed({Value(2.3), a2_39546, TX(51)}), listed({Value((say5_39547 + 0.8)), a2_39546, (equal(get(d_39542, NM(65), SITE(50578)), TX(4310)) ? TX(806) : (equal(get(d_39542, NM(65), SITE(50577)), TX(2946)) ? TX(978) : TX(916)))}), listed({Value((say5_39547 + 2.8)), a2_39546, (shut3_39548 ? TX(782) : TX(752))})}), made(SHAPE(177), {Value(((less(t_39555, Value(1.0), 0) || (shut3_39548 && less(t_39555, in__39553, 1))) ? (-1.0) : 1.0))})}; call(y_39554, undefined, t79982, uint32_t(4)); }); Value o_39557 = ({ const Value t79983[] = {q2_39545, c2_39541, t_39555, Value(99.0)}; call(G.props_4926, undefined, t79983, uint32_t(4)); }); Value z_39558 = ({ const Value t79984[] = {G15_39544, get(d_39542, NM(200), SITE(50579)), t_39555}; call(G.see2_4931, undefined, t79984, uint32_t(3)); }); Value r_39559 = ({ const Value t79985 = s2_39552; ({ const Value t79986[] = {t_39555}; invoke(t79985, NM(6), SITE(50580), t79986, uint32_t(1)); }); });
if (truthy(({ const Value t79987 = r_39559; !truthy(t79987) ? t79987 : Value(less(t_39555, Value((num(in__39553) - 0.8)), 1)); }))) {
(void)({ const double t79988 = 1.0; set(r_39559, NM(88), Value(t79988), SITE(50581)); t79988; });
}
if ((less(t_39555, Value(1.1), 0) && !shut3_39548)) {
(void)({ double t79990 = (num(get(G15_39544, NM(512), SITE(50582))) - 0.1); f4981(m3_39556, Value(t79990), ({ const Value t79989 = get(G15_39544, NM(2074), SITE(50583)); truthy(t79989) ? t79989 : Value(0.8); }), undefined); });
}
double w_39560 = (shut3_39548 ? (less(t_39555, add(in__39553, Value(0.3)), 0) ? 1.0 : ({ double t79993 = (1.0 - num(({ const Value t79991[] = {t_39555, add(in__39553, Value(0.3)), add(in__39553, Value(2.0))}; call(G.S24_4917, undefined, t79991, uint32_t(3)); }))); Jmax(t79993, (0.16 * num(({ const Value t79992[] = {t_39555, add(in__39553, Value(2.6)), add(in__39553, Value(3.0))}; call(G.S24_4917, undefined, t79992, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(963), {Value(object()), ({ Arr* t79994 = array(3); spread(t79994, get(o_39557, NM(2084), SITE(50584))); spread(t79994, (truthy(r_39559) ? listed({r_39559}) : Value(array()))); t79994->push(m3_39556); Value{t79994}; }), made(SHAPE(964), {Value(w_39560)}), ({ Arr* t79995 = array(2); spread(t79995, (shut3_39548 ? listed({Value(function(w5556, "", 1, {P14_39543, Value(w_39560)}, 2))}) : Value(array()))); spread(t79995, (shut3_39548 ? Value(array()) : get(o_39557, NM(513), SITE(50585)))); Value{t79995}; }), get(z_39558, NM(429), SITE(50586)), ({ Arr* t79996 = array(3); spread(t79996, get(z_39558, NM(459), SITE(50587))); spread(t79996, get(o_39557, NM(336), SITE(50588))); spread(t79996, ((shut3_39548 && less(t_39555, add(in__39553, Value(3.0)), 1)) ? listed({Value(function(w5558, "", 1, {P14_39543, t_39555, in__39553, d_39542}, 2))}) : Value(array()))); Value{t79996}; })});
}
// function 160475
Value w5647(const Call& c) { (void)c;   const Value d_39902 = c.fn->held_()[0];  Value r_39909 = c[0]; Value k_39910 = c[1]; 
return Value((((num(element(get(d_39902, NM(29), SITE(51089)), k_39910)) * num(r_39909)) * M_PI) / 30000.0));
}
// clock5 162554
Value f5712(Value t_40078) { Globals& G = *now_; 
(void)({ Value t81525 = G.ck_5381; ({ const Value t81524 = (equal(get(t_40078, NM(1717), SITE(52078)), Value(1.0)) ? TX(4559) : ({ const Value t81522 = ({ const Value t81521 = get(get(G.S36_5175, NM(311), SITE(52072)), NM(1954), SITE(52073)); !t81521.none() ? t81521 : get(t_40078, NM(2282), SITE(52074)); }); ({ const Value t81523[] = {Value((truthy(get(get(G.S36_5175, NM(311), SITE(52075)), NM(1954), SITE(52076))) ? 3.0 : 2.0))}; invoke(t81522, NM(157), SITE(52077), t81523, uint32_t(1)); }); })); set(t81525, NM(2205), t81524, SITE(52079)); t81524; }); });
Value r_40079 = call(G.rivalData_5201, undefined, nullptr, uint32_t(0));
Value s2_40080 = TX(26);
if (truthy(({ const Value t81527 = ({ const Value t81526 = r_40079; !truthy(t81526) ? t81526 : Value(less(get(t_40078, NM(1717), SITE(52080)), Value(2.0), 3)); }); !truthy(t81527) ? t81527 : Value(less(get(t_40078, NM(1716), SITE(52081)), Value(1.0), 1)); }))) {
{
Value g_40081 = get(r_40079, NM(1716), SITE(52082)); Value FIN_40082 = get(get(get(G.S36_5175, NM(910), SITE(52083)), NM(1415), SITE(52084)), NM(1704), SITE(52085)); double p_40083 = Jmin(num(get(t_40078, NM(1716), SITE(52086))), num(FIN_40082));
if ((looseEqual(get(get(G.S36_5175, NM(311), SITE(52087)), NM(275), SITE(52088)), null) || less(get(t_40078, NM(1716), SITE(52089)), FIN_40082, 0))) {
{
double k_40085 = 1.0;
while ((({ double t81528 = k_40085; (t81528 < (num(lengthOf(g_40081, SITE(52090))) - 1.0)); }) && less(element(g_40081, k_40085), Value(p_40083), 0))) {
(k_40085 = (k_40085 + 1.0));
}
(void)({ Value t81536 = get(G.S36_5175, NM(311), SITE(52093)); ({ const double t81535 = ({ double t81534 = ({ Value t81530 = get(t_40078, NM(25), SITE(52091)); (num(t81530) - num(({ const Value t81529 = get(r_40079, NM(835), SITE(52092)); truthy(t81529) ? t81529 : Value(0.0); }))); }); (t81534 - (({ double t81533 = (k_40085 - 1.0); (t81533 + ({ double t81532 = (p_40083 - num(element(g_40081, (k_40085 - 1.0)))); (t81532 / Jmax(0.01, ({ Value t81531 = element(g_40081, k_40085); (num(t81531) - num(element(g_40081, (k_40085 - 1.0)))); }))); })); }) / 10.0)); }); set(t81536, NM(275), Value(t81535), SITE(52094)); t81535; }); });
}
}
Value d_40084 = get(get(G.S36_5175, NM(311), SITE(52095)), NM(275), SITE(52096));
(void)(s2_40080 = glue({({ const Value t81537 = Value(std::fabs(num(d_40084))); ({ const Value t81538[] = {Value(2.0)}; invoke(t81537, NM(157), SITE(52097), t81538, uint32_t(1)); }); }), TX(4560), (less(d_40084, Value(0.0), 0) ? TX(4561) : TX(4562)), TX(190), (equal(get(r_40079, NM(18), SITE(52100)), TX(4389)) ? TX(4563) : (truthy(get(G.S36_5175, NM(2191), SITE(52099))) ? get(r_40079, NM(18), SITE(52098)) : TX(4410)))}));
}
}
(void)({ Value t81540 = G.cs_5382; ({ const Value t81539 = s2_40080; set(t81540, NM(2205), t81539, SITE(52101)); t81539; }); });
return undefined;
}
// function 162970
Value w5719(const Call& c) { Globals& G = *now_; (void)c;   Box* t_40146 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t82143 = G.tour_5348; ({ const Value t82144[] = {t_40146->v}; invoke(t82143, NM(279), SITE(52866), t82144, uint32_t(1)); }); });
}
// function 1563
Value w5894(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_40880 = c.fn->held_()[0];  Value c2_40881 = c[0]; 
return Value(!truthy(({ const Value t83982 = ({ const bool t83978 = equal(element(c2_40881, 0.0), TX(4730)); !t83978 ? Value(t83978) : ({ const Value t83976 = G.DRY_91; ({ const Value t83977[] = {get(car3_40880, NM(92), SITE(54510))}; invoke(t83976, NM(10), SITE(54511), t83977, uint32_t(1)); }); }); }); truthy(t83982) ? t83982 : ({ const bool t83981 = equal(element(c2_40881, 0.0), TX(4732)); !t83981 ? Value(t83981) : ({ const Value t83979 = G.AIR_90; ({ const Value t83980[] = {get(car3_40880, NM(92), SITE(54512))}; invoke(t83979, NM(10), SITE(54513), t83980, uint32_t(1)); }); }); }); })));
}
// max 3225
Value w6073(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3978
Value w6144(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0];  Value p_42398 = c[0]; Value S37_42399 = c[1]; Value D9_42400 = c[2]; 
Value W8_42401 = TX(5389); Value R3_42402 = TX(5390); Value Y_42403 = TX(5391); Value st4_42404 = made(SHAPE(1042), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t87581 = p_42398; ({ const Value t87582[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t87583 = p_42398; ({ const Value t87584[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5392), TX(5393), TX(5025)}; invoke(t87583, NM(1043), SITE(56785), t87584, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87581, NM(212), SITE(56786), t87582, uint32_t(8)); }); });
(void)({ const Value t87585 = p_42398; ({ const Value t87586[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(4999), TX(4818), Value(1.2)}; invoke(t87585, NM(212), SITE(56787), t87586, uint32_t(8)); }); });
for (Walk t87587(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t87587.next();) { const Value t87588 = listOf(t87587.now()); Value l_42406 = element(t87588, 0.0); Value w_42407 = element(t87588, 1.0);
(void)({ const Value t87589 = p_42398; ({ const Value t87590[] = {l_42406, Value((-75.0)), w_42407, Value(150.0), Value(2.0), (equal(l_42406, Value((-5.0))) ? TX(4897) : ({ const Value t87591 = p_42398; ({ const Value t87592[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5394), TX(5205)}; invoke(t87591, NM(1043), SITE(56788), t87592, uint32_t(6)); }); })), TX(1692), Value(0.8)}; invoke(t87589, NM(212), SITE(56789), t87590, uint32_t(8)); }); });
}
(void)({ const Value t87593 = p_42398; ({ const Value t87594[] = {S37_42399, Value(58.0), made(SHAPE(1070), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_42401, W8_42401, W8_42401})})}; invoke(t87593, NM(2465), SITE(56790), t87594, uint32_t(3)); }); });

(void)({ double t87595 = (num(get(S37_42399, NM(1079), SITE(56791))) - 1000.0); f6145(Value(t87595), get(S37_42399, NM(1079), SITE(56792)), Y_42403, p_42398, S37_42399); });
(void)({ Value t87596 = get(S37_42399, NM(1079), SITE(56793)); f6145(t87596, get(S37_42399, NM(260), SITE(56794)), R3_42402, p_42398, S37_42399); });
(void)({ const Value t87597 = p_42398; ({ const Value t87598[] = {S37_42399, Value(42.5), Value(10.0), W8_42401, made(SHAPE(1081), {st4_42404})}; invoke(t87597, NM(2466), SITE(56795), t87598, uint32_t(5)); }); });
(void)({ const Value t87599 = p_42398; ({ const Value t87600[] = {TX(4832), Value((-67.0)), Value((-15.0)), Value(6.8), W8_42401}; invoke(t87599, NM(570), SITE(56796), t87600, uint32_t(5)); }); });
(void)({ const Value t87601 = p_42398; ({ const Value t87602[] = {add(TX(4834), get(S37_42399, NM(2467), SITE(56797))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_42401}; invoke(t87601, NM(570), SITE(56798), t87602, uint32_t(5)); }); });
(void)({ const Value t87603 = p_42398; ({ const Value t87604[] = {TX(5395), Value((-67.0)), Value(52.0), Value(6.4), W8_42401, made(SHAPE(1085), {Value(88.0), Value(5.6)})}; invoke(t87603, NM(570), SITE(56799), t87604, uint32_t(6)); }); });
{ double i_42412 = 1.0;
for (; (i_42412 <= 17.0); (i_42412 = (i_42412 + 1.0))) {
{
Value a2_42413 = ({ const Value t87606[] = {Value(((-110.0) + ((i_42412 - 1.0) * 13.75)))}; call(clk2_41242, undefined, t87606, uint32_t(1)); }); double c2_42414 = std::cos(num(a2_42413)); double s2_42415 = std::sin(num(a2_42413)); double h4_42416 = Jmod(i_42412, 2.0); Value q2_42417 = ((i_42412 == 11.0) ? R3_42402 : W8_42401);
(void)({ const Value t87607 = p_42398; ({ const Value t87608[] = {q2_42417, Value((truthy(h4_42416) ? 2.8 : 1.5)), Value((67.0 + (c2_42414 * 58.0))), Value((6.0 + (s2_42415 * 58.0))), Value((67.0 + (c2_42414 * (truthy(h4_42416) ? 51.0 : 53.5)))), Value((6.0 + (s2_42415 * (truthy(h4_42416) ? 51.0 : 53.5))))}; invoke(t87607, NM(204), SITE(56800), t87608, uint32_t(6)); }); });
if (truthy(h4_42416)) {
(void)({ const Value t87609 = p_42398; ({ const Value t87610[] = {Value(toStr(Value((i_42412 * 5.0)))), Value((67.0 + (c2_42414 * 42.0))), Value((6.0 + (s2_42415 * 42.0))), Value(9.0), q2_42417, st4_42404}; invoke(t87609, NM(2464), SITE(56801), t87610, uint32_t(6)); }); });
}
}
} }
{ double k_42418 = 20.0;
for (; (k_42418 <= 140.0); (void)(k_42418 = (k_42418 + 20.0))) {
{
Value a2_42419 = ({ const Value t87612[] = {Value(((-110.0) + (((k_42418 / 1.609) - 5.0) * 2.75)))}; call(clk2_41242, undefined, t87612, uint32_t(1)); }); double c2_42420 = std::cos(num(a2_42419)); double s2_42421 = std::sin(num(a2_42419));
(void)({ const Value t87613 = p_42398; ({ const Value t87614[] = {TX(5396), Value(1.0), Value((67.0 + (c2_42420 * 32.0))), Value((6.0 + (s2_42421 * 32.0))), Value((67.0 + (c2_42420 * 29.5))), Value((6.0 + (s2_42421 * 29.5)))}; invoke(t87613, NM(204), SITE(56802), t87614, uint32_t(6)); }); });
if (((Jmod(k_42418, 40.0) == 0.0) || (k_42418 == 140.0))) {
(void)({ const Value t87615 = p_42398; ({ const Value t87616[] = {Value(toStr(Value(k_42418))), Value((67.0 + (c2_42420 * 23.5))), Value((6.0 + (s2_42421 * 23.5))), Value(5.4), TX(5396), made(SHAPE(102), {Value(5.0)})}; invoke(t87615, NM(570), SITE(56803), t87616, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t87617 = p_42398; ({ const Value t87618[] = {TX(5397), Value(104.0), Value(44.0), Value(6.4), W8_42401}; invoke(t87617, NM(570), SITE(56804), t87618, uint32_t(5)); }); });
for (Walk t87619(get(self, NM(1135), SITE(56805))); t87619.next();) { const Value t87620 = listOf(t87619.now()); Value X_42422 = element(t87620, 0.0); Value y_42423 = element(t87620, 1.0); Value d_42424 = element(t87620, 2.0); Value hi_42425 = element(t87620, 3.0); Value lo_42426 = element(t87620, 4.0); Value n3_42427 = element(t87620, 5.0);
{
{ double k_42428 = 0.0;
for (; (k_42428 <= 8.0); (k_42428 = (k_42428 + 1.0))) {
{
Value w_42429 = ({ const Value t87622[] = {Value((num(d_42424) * (46.0 + (11.0 * k_42428))))}; call(clk2_41242, undefined, t87622, uint32_t(1)); }); double c2_42430 = std::cos(num(w_42429)); double s2_42431 = std::sin(num(w_42429)); bool e_42432 = ((k_42428 == 0.0) || (k_42428 == 8.0)); bool hot3_42433 = (equal(n3_42427, TX(1604)) ? ((k_42428 == 8.0) || (k_42428 == 0.0)) : (equal(n3_42427, TX(4815)) ? (k_42428 == 0.0) : (k_42428 == 8.0)));
(void)({ const Value t87623 = p_42398; ({ const Value t87624[] = {(hot3_42433 ? R3_42402 : W8_42401), Value((e_42432 ? 2.4 : 1.2)), add(X_42422, Value((c2_42430 * 33.0))), add(y_42423, Value((s2_42431 * 33.0))), add(X_42422, Value((c2_42430 * (e_42432 ? 27.5 : (truthy(Jmod(k_42428, 4.0)) ? 30.5 : 28.5))))), add(y_42423, Value((s2_42431 * (e_42432 ? 27.5 : (truthy(Jmod(k_42428, 4.0)) ? 30.5 : 28.5)))))}; invoke(t87623, NM(204), SITE(56806), t87624, uint32_t(6)); }); });
}
} }
(void)({ const Value t87625 = p_42398; ({ const Value t87626[] = {hi_42425, add(X_42422, Value((num(d_42424) * 32.0))), Value((num(y_42423) - 29.0)), Value(5.2), W8_42401, st4_42404}; invoke(t87625, NM(2464), SITE(56807), t87626, uint32_t(6)); }); });
(void)({ const Value t87627 = p_42398; ({ const Value t87628[] = {lo_42426, add(X_42422, Value((num(d_42424) * 32.0))), add(y_42423, Value(29.0)), Value(5.2), W8_42401, st4_42404}; invoke(t87627, NM(2464), SITE(56808), t87628, uint32_t(6)); }); });
(void)({ const Value t87629 = p_42398; ({ const Value t87630[] = {n3_42427, add(X_42422, Value((num(d_42424) * 40.0))), add(y_42423, Value(2.0)), Value(5.2), TX(5398), made(SHAPE(1085), {Value(12.0), Value(5.0)})}; invoke(t87629, NM(570), SITE(56809), t87630, uint32_t(6)); }); });
}
}
return undefined;
}
// has8 4888
double f6176(Value k_42655, Value ch2_42646) { Globals& G = *now_; 
return (truthy(({ Value t88039; t88039 = ({ const Value t88040 = element(G.STAR_176, ch2_42646); if (t88040.none()) goto L88038; ({ const Value t88041[] = {k_42655}; invoke(t88040, NM(249), SITE(57067), t88041, uint32_t(1)); }); }); L88038: t88039; })) ? 1.0 : 0.0);
}
// live 5987
Value w6271(const Call& c) { Globals& G = *now_; (void)c;     Value p_43204 = c[0]; Value S37_43205 = c[1]; Value D9_43206 = c[2]; Value v_43207 = c[3]; 
(void)({ const Value t89652 = p_43204; ({ const Value t89653[] = {get(v_43207, NM(57), SITE(58090)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t89654 = v_43207; ({ const Value t89655[] = {TX(5681), TX(5691)}; invoke(t89654, NM(205), SITE(58091), t89655, uint32_t(2)); }); }), ({ Obj* t89656 = object(2); copyInto(t89656, G.AIR2_196); t89656->put(NM(2435), Value(15.0)); Value{t89656}; })}; invoke(t89652, NM(2464), SITE(58092), t89653, uint32_t(6)); }); });
(void)({ const Value t89657 = p_43204; ({ const Value t89658[] = {get(v_43207, NM(879), SITE(58093)), Value(10.0), Value(58.6), Value(11.0), TX(5681), ({ Obj* t89659 = object(2); copyInto(t89659, G.AIR2_196); t89659->put(NM(2435), Value(34.0)); Value{t89659}; })}; invoke(t89657, NM(2464), SITE(58094), t89658, uint32_t(6)); }); });
(void)({ const Value t89660 = p_43204; ({ const Value t89661[] = {get(v_43207, NM(2473), SITE(58095)), Value(10.0), Value(69.4), Value(5.6), TX(5682), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t89660, NM(60), SITE(58096), t89661, uint32_t(6)); }); });
(void)({ const Value t89662 = p_43204; ({ const Value t89663[] = {Value(0.0), Value(0.0), ({ const Value t89664 = p_43204; ({ const Value t89665[] = {S37_43205, get(v_43207, NM(28), SITE(58097))}; invoke(t89664, NM(1369), SITE(58098), t89665, uint32_t(2)); }); }), TX(4913), Value(72.0), Value(7.0), TX(5692), Value(15.0)}; invoke(t89662, NM(527), SITE(58099), t89663, uint32_t(8)); }); });
(void)({ const Value t89666 = p_43204; ({ const Value t89667[] = {Value(0.0), Value(0.0), Value(7.0), TX(5693)}; invoke(t89666, NM(215), SITE(58100), t89667, uint32_t(4)); }); });
(void)({ const Value t89668 = p_43204; ({ const Value t89669[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5694)}; invoke(t89668, NM(313), SITE(58101), t89669, uint32_t(5)); }); });
return undefined;
}
// function 7834
Value w6432(const Call& c) { (void)c;   const Value l_43947 = c.fn->held_()[0];  Value c2_43948 = c[0]; 
(void)({ const Value t91725 = c2_43948; invoke(t91725, NM(141), SITE(59614), nullptr, uint32_t(0)); });
for (Walk t91726(l_43947); t91726.next();) { Value p_43949 = t91726.now();
(void)({ const Value t91727 = p_43949; ({ const Value t91728[] = {Value(function(w6433, "", 2, {c2_43948}, 2))}; invoke(t91727, NM(12), SITE(59615), t91728, uint32_t(1)); }); });
}
return undefined;
}
// box 8089
Value w6447(const Call& c) { (void)c;     Value L2_43995 = c[0]; 
double a2_43996 = 9.0; double b_43997 = (-9.0); double d_43998 = 9.0; double e_43999 = (-9.0);
for (Walk t91779(L2_43995); t91779.next();) { Value l_44000 = t91779.now();
for (Walk t91780(l_44000); t91780.next();) { const Value t91781 = listOf(t91780.now()); Value x_44001 = element(t91781, 0.0); Value y_44002 = element(t91781, 1.0);
{
(void)(a2_43996 = Jmin(a2_43996, num(x_44001)));
(void)(b_43997 = Jmax(b_43997, num(x_44001)));
(void)(d_43998 = Jmin(d_43998, num(y_44002)));
(void)(e_43999 = Jmax(e_43999, num(y_44002)));
}
}
}
return listed({Value(a2_43996), Value(b_43997), Value(d_43998), Value(e_43999)});
}
// quadraticCurveTo 8858
Value w6465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44075 = c[0]; Value b_44076 = c[1]; Value x_44077 = c[2]; Value y_44078 = c[3]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = true);
(void)(G.ax_304 = x_44077);
(void)(G.ay_305 = y_44078);
(void)({ const Value t91890[] = {Value((num(add(a2_44075, x_44077)) / 2.0)), Value((num(add(b_44076, y_44078)) / 2.0))}; call(G.see_300, undefined, t91890, uint32_t(2)); });
(void)({ const Value t91891[] = {x_44077, y_44078}; call(G.see_300, undefined, t91891, uint32_t(2)); });
(void)({ const Value t91892 = get(G.P_287, NM(329), SITE(59710)); ({ const Value t91893[] = {self, a2_44075, b_44076, x_44077, y_44078}; invoke(t91892, NM(280), SITE(59711), t91893, uint32_t(5)); }); });
return undefined;
}
// function 9202
Value w6501(const Call& c) { (void)c;   const Value l_44201 = c.fn->held_()[0];  Value q2_44209 = c[0]; Value n3_44210 = c[1]; 
return Value(!truthy(({ const Value t92103 = l_44201; ({ const Value t92104[] = {Value(function(w6502, "", 2, {n3_44210, q2_44209}, 2))}; invoke(t92103, NM(8), SITE(59906), t92104, uint32_t(1)); }); })));
}
// frisian 9759
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value K_44437 = c[0]; Value i_44438 = c[1]; Value T4_44439 = c[2]; 
const Value t92707 = T4_44439; needObject(t92707); Value r_44440 = get(t92707, NM(108), SITE(60326)); Value m3_44441 = get(T4_44439, NM(200), SITE(60327)); Value P14_44442 = ({ const Value t92708[] = {K_44437, get(T4_44439, NM(90), SITE(60328)), add(get(T4_44439, NM(33), SITE(60329)), Value(1.0)), m3_44441, get(T4_44439, NM(204), SITE(60330)), Value((less(({ const Value t92709[] = {Value(1.0)}; call(r_44440, undefined, t92709, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_346, undefined, t92708, uint32_t(6)); }); Value brick2_44443 = ({ const Value t92710 = T4_44439; ({ const Value t92711[] = {(less(({ const Value t92712[] = {Value(2.0)}; call(r_44440, undefined, t92712, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t92710, NM(206), SITE(60331), t92711, uint32_t(1)); }); }); Value reed3_44444 = (less(get(K_44437, NM(307), SITE(60334)), Value(0.4), 1) ? ({ const Value t92713 = T4_44439; ({ const Value t92714[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t92713, NM(206), SITE(60332), t92714, uint32_t(1)); }); }) : ({ const Value t92715 = T4_44439; ({ const Value t92716[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t92715, NM(206), SITE(60333), t92716, uint32_t(1)); }); })); double w_44445 = 19.0;
(void)({ Value t92718 = get(K_44437, NM(110), SITE(60335)); ({ const double t92717 = (less(m3_44441, Value(2.5), 1) ? 1.0 : 0.8); set(t92718, NM(144), Value(t92717), SITE(60336)); t92717; }); });
(void)({ const Value t92719 = P14_44442; ({ const Value t92720[] = {Value(0.0), Value((-0.3)), Value(w_44445), Value(3.0), brick2_44443}; invoke(t92719, NM(212), SITE(60337), t92720, uint32_t(5)); }); });
(void)({ const Value t92721[] = {K_44437, P14_44442, Value(0.0), Value(w_44445), Value(2.5), Value(8.6), Value(2.6), reed3_44444, Value(0.0)}; call(G.longRoof_348, undefined, t92721, uint32_t(9)); });
(void)({ const Value t92722 = P14_44442; ({ const Value t92723[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_44443}; invoke(t92722, NM(211), SITE(60338), t92723, uint32_t(2)); }); });
(void)({ const Value t92724 = P14_44442; ({ const Value t92725[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_44444}; invoke(t92724, NM(211), SITE(60339), t92725, uint32_t(2)); }); });
if (less(m3_44441, Value(0.9), 1)) {
{
(void)({ const Value t92726 = P14_44442; ({ const Value t92727[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t92728 = T4_44439; ({ const Value t92729[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t92728, NM(206), SITE(60340), t92729, uint32_t(1)); }); })}; invoke(t92726, NM(212), SITE(60341), t92727, uint32_t(5)); }); });
for (Walk t92730(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t92730.next();) { Value a2_44446 = t92730.now();
(void)({ const Value t92731 = P14_44442; ({ const Value t92732[] = {a2_44446, Value(0.9), Value(1.4), Value(1.2), ({ const Value t92733[] = {K_44437, ({ const Value t92734[] = {Value(double(i32((num(a2_44446) * 9.0)) | i32(0.0)))}; call(r_44440, undefined, t92734, uint32_t(1)); })}; call(G.pane_347, undefined, t92733, uint32_t(2)); })}; invoke(t92731, NM(212), SITE(60342), t92732, uint32_t(5)); }); });
}
(void)({ const Value t92735 = P14_44442; ({ const Value t92736[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t92737[] = {K_44437, ({ const Value t92738[] = {Value(40.0)}; call(r_44440, undefined, t92738, uint32_t(1)); })}; call(G.pane_347, undefined, t92737, uint32_t(2)); })}; invoke(t92735, NM(212), SITE(60343), t92736, uint32_t(5)); }); });
}
}
(void)({ const Value t92739 = P14_44442; ({ const Value t92740[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_44443}; invoke(t92739, NM(212), SITE(60344), t92740, uint32_t(5)); }); });
if (less(({ const Value t92741[] = {Value(6.0)}; call(r_44440, undefined, t92741, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t92742 = K_44437; needObject(t92742); Value c2_44447 = get(t92742, NM(110), SITE(60345));
(void)({ const Value t92747 = ({ const Value t92743 = T4_44439; ({ const Value t92744[] = {({ const Value t92745 = K_44437; ({ const Value t92746[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t92745, NM(253), SITE(60346), t92746, uint32_t(2)); }); })}; invoke(t92743, NM(206), SITE(60347), t92744, uint32_t(1)); }); }); set(c2_44447, NM(49), t92747, SITE(60348)); t92747; });
(void)({ const Value t92748 = c2_44447; invoke(t92748, NM(141), SITE(60349), nullptr, uint32_t(0)); });
{ double e_44448 = 0.0;
for (; (e_44448 < 6.0); (e_44448 = (e_44448 + 1.0))) {
(void)({ const Value t92750 = c2_44447; ({ const Value t92751[] = {({ const Value t92752 = P14_44442; ({ const Value t92753[] = {Value(((-3.0) - (e_44448 * 2.3)))}; invoke(t92752, NM(90), SITE(60350), t92753, uint32_t(1)); }); }), ({ const Value t92754 = P14_44442; ({ const Value t92755[] = {add(Value(1.6), ({ const Value t92756[] = {Value((20.0 + e_44448))}; call(r_44440, undefined, t92756, uint32_t(1)); }))}; invoke(t92754, NM(207), SITE(60351), t92755, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t92757[] = {Value((30.0 + e_44448))}; call(r_44440, undefined, t92757, uint32_t(1)); }))) * num(m3_44441))), Value(0.0), Value(G.TAU9_341)}; invoke(t92750, NM(158), SITE(60352), t92751, uint32_t(5)); }); });
} }
(void)({ const Value t92758 = c2_44447; invoke(t92758, NM(143), SITE(60353), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// calves 12014
Value w6720(const Call& c) { (void)c;     Value K_45557 = c[0]; Value q2_45558 = c[1]; 
(void)({ const Value t95512 = K_45557; ({ const Value t95513[] = {q2_45558, TX(6060), made(SHAPE(916), {Value(4.0)})}; invoke(t95512, NM(1429), SITE(62169), t95513, uint32_t(3)); }); });
return undefined;
}
// fairycastle 13591
Value w6803(const Call& c) { Globals& G = *now_; (void)c;     Value K_46253 = c[0]; Value i_46254 = c[1]; Value T4_46255 = c[2]; 
Value B12_46256 = f92(K_46253, T4_46255, made(SHAPE(765), {Value(1.25)}));
(void)({ const Value t97833[] = {K_46253, B12_46256, Value(190.0), Value(44.0), get(i_46254, NM(86), SITE(63826))}; call(G.skirt_459, undefined, t97833, uint32_t(5)); });
Value P14_46257 = f92(K_46253, T4_46255, made(SHAPE(1194), {Value(1.25), Value(44.0), Value((less(({ const Value t97834 = T4_46255; ({ const Value t97835[] = {Value(1.0)}; invoke(t97834, NM(108), SITE(63827), t97835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_46258 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_46259 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t97836 = P14_46257; ({ const Value t97837[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t97836, NM(211), SITE(63828), t97837, uint32_t(2)); }); });
(void)({ const Value t97838 = P14_46257; ({ const Value t97839[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t97838, NM(218), SITE(63829), t97839, uint32_t(2)); }); });
for (Walk t97840(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t97840.next();) { const Value t97841 = listOf(t97840.now()); Value a2_46266 = element(t97841, 0.0); Value h4_46267 = element(t97841, 1.0);
(void)({ const Value t97842 = P14_46257; ({ const Value t97843[] = {a2_46266, Value((less(a2_46266, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_46267, TX(92), Value(double(i32(num(a2_46266)) & i32(3.0)))}; invoke(t97842, NM(229), SITE(63830), t97843, uint32_t(5)); }); });
}
(void)({ const Value t97844 = P14_46257; ({ const Value t97845[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_46258}; invoke(t97844, NM(212), SITE(63831), t97845, uint32_t(5)); }); });
(void)({ const Value t97846 = P14_46257; ({ const Value t97847[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t97848 = P14_46257; ({ const Value t97849[] = {s2_46259}; invoke(t97848, NM(217), SITE(63832), t97849, uint32_t(1)); }); })}; invoke(t97846, NM(211), SITE(63833), t97847, uint32_t(2)); }); });
(void)({ const Value t97850 = P14_46257; ({ const Value t97851[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_46254, NM(86), SITE(63834)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t97850, NM(222), SITE(63835), t97851, uint32_t(10)); }); });
(void)({ const Value t97852 = P14_46257; ({ const Value t97853[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t97852, NM(212), SITE(63836), t97853, uint32_t(5)); }); });
(void)({ const Value t97854 = P14_46257; ({ const Value t97855[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t97856 = P14_46257; ({ const Value t97857[] = {s2_46259}; invoke(t97856, NM(217), SITE(63837), t97857, uint32_t(1)); }); })}; invoke(t97854, NM(211), SITE(63838), t97855, uint32_t(2)); }); });
(void)f6804((-28.0), 24.0, 8.6, 50.0, 17.0, P14_46257, w_46258, s2_46259);
(void)f6804(24.0, 24.0, 7.0, 31.0, 13.0, P14_46257, w_46258, s2_46259);
(void)f6804((-46.6), 22.0, 4.4, 17.0, 7.0, P14_46257, w_46258, s2_46259);
(void)f6804((-29.0), 22.0, 4.0, 16.0, 7.0, P14_46257, w_46258, s2_46259);
(void)f6804((-3.0), 48.0, 4.0, 17.0, 9.0, P14_46257, w_46258, s2_46259);
(void)({ const Value t97858 = P14_46257; ({ const Value t97859[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_46258}; invoke(t97858, NM(212), SITE(63839), t97859, uint32_t(5)); }); });
(void)({ const Value t97860 = P14_46257; ({ const Value t97861[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t97860, NM(220), SITE(63840), t97861, uint32_t(3)); }); });
return undefined;
}
// pil 13781
Value f6817(double a2_46384, double w_46385, double h4_46386, double s2_46387, Value P14_46381, Value rock3_46382, Value K_46378) { Globals& G = *now_; 
Value l_46388 = listed({listed({Value((a2_46384 - (w_46385 * 0.55))), Value((-10.0))})}); double n3_46389 = 7.0;
{ double e_46391 = 0.0;
for (; (e_46391 <= n3_46389); (e_46391 = (e_46391 + 1.0))) {
(void)({ const Value t98223 = l_46388; ({ const Value t98224[] = {listed({Value((a2_46384 - (w_46385 * (0.42 + (0.1 * num(({ const Value t98225[] = {Value(s2_46387), Value(e_46391)}; call(G.hash_29, undefined, t98225, uint32_t(2)); }))))))), Value(((h4_46386 * e_46391) / n3_46389))})}; invoke(t98223, NM(5), SITE(64050), t98224, uint32_t(1)); }); });
} }
(void)({ const Value t98226 = l_46388; ({ const Value t98227[] = {listed({Value((a2_46384 - (w_46385 * 0.28))), Value((h4_46386 + 2.0))}), listed({Value((a2_46384 + (w_46385 * 0.2))), Value((h4_46386 + 3.0))})}; invoke(t98226, NM(5), SITE(64051), t98227, uint32_t(2)); }); });
{ double e_46392 = n3_46389;
for (; (e_46392 >= 0.0); (e_46392 = (e_46392 - 1.0))) {
(void)({ const Value t98229 = l_46388; ({ const Value t98230[] = {listed({Value((a2_46384 + (w_46385 * (0.4 + (0.12 * num(({ const Value t98231[] = {Value(s2_46387), Value(e_46392), Value(1.0)}; call(G.hash_29, undefined, t98231, uint32_t(3)); }))))))), Value(((h4_46386 * e_46392) / n3_46389))})}; invoke(t98229, NM(5), SITE(64052), t98230, uint32_t(1)); }); });
} }
(void)({ const Value t98232 = l_46388; ({ const Value t98233[] = {listed({Value((a2_46384 + (w_46385 * 0.6))), Value((-10.0))})}; invoke(t98232, NM(5), SITE(64053), t98233, uint32_t(1)); }); });
(void)({ const Value t98234 = P14_46381; ({ const Value t98235[] = {l_46388, rock3_46382}; invoke(t98234, NM(211), SITE(64054), t98235, uint32_t(2)); }); });
Value q2_46390 = Value(array());
{ double e_46393 = 1.0;
for (; (e_46393 < 6.0); (e_46393 = (e_46393 + 1.0))) {
(void)({ const Value t98237 = q2_46390; ({ const Value t98238[] = {listed({listed({Value((a2_46384 - (w_46385 * 0.42))), Value(((h4_46386 * e_46393) / 6.0))}), listed({Value((a2_46384 + (w_46385 * (0.1 + (0.3 * num(({ const Value t98239[] = {Value(s2_46387), Value(e_46393), Value(2.0)}; call(G.hash_29, undefined, t98239, uint32_t(3)); }))))))), Value((((h4_46386 * e_46393) / 6.0) + 0.6))})})}; invoke(t98237, NM(5), SITE(64055), t98238, uint32_t(1)); }); });
} }
for (Walk t98240(listed({Value((-0.12)), Value(0.16)})); t98240.next();) { Value u_46394 = t98240.now();
(void)({ const Value t98241 = q2_46390; ({ const Value t98242[] = {listed({listed({Value((a2_46384 + (w_46385 * num(u_46394)))), Value((h4_46386 * 0.96))}), listed({Value((a2_46384 + ((w_46385 * num(u_46394)) * 1.2))), Value((h4_46386 * 0.2))})})}; invoke(t98241, NM(5), SITE(64056), t98242, uint32_t(1)); }); });
}
(void)({ const Value t98243 = P14_46381; ({ const Value t98244[] = {q2_46390, ({ const Value t98245 = K_46378; ({ const Value t98246[] = {G.BLACK2_276, Value(0.3)}; invoke(t98245, NM(198), SITE(64057), t98246, uint32_t(2)); }); }), Value(0.8)}; invoke(t98243, NM(213), SITE(64058), t98244, uint32_t(3)); }); });
(void)({ const Value t98247 = P14_46381; ({ const Value t98248[] = {listed({listed({Value((a2_46384 + (w_46385 * 0.16))), Value((h4_46386 + 2.0))}), listed({Value((a2_46384 + (w_46385 * 0.4))), Value(h4_46386)}), listed({Value((a2_46384 + (w_46385 * 0.5))), Value(0.0)}), listed({Value((a2_46384 + (w_46385 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t98247, NM(218), SITE(64059), t98248, uint32_t(2)); }); });
(void)({ const Value t98249 = P14_46381; ({ const Value t98250[] = {Value((a2_46384 - (w_46385 * 0.1))), Value((h4_46386 + 1.0)), Value(7.0), TX(92), Value(double(i32(s2_46387) & i32(3.0)))}; invoke(t98249, NM(229), SITE(64060), t98250, uint32_t(5)); }); });
return undefined;
}
// spa 13996
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     Value K_46505 = c[0]; Value i_46506 = c[1]; Value T4_46507 = c[2]; 
double n3_46508 = 4.0;
{
Value G15_46509 = f92(K_46505, T4_46507, undefined);
(void)({ const Value t98603 = G15_46509; ({ const Value t98604[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t98605 = K_46505; ({ const Value t98606[] = {get(K_46505, NM(342), SITE(64269))}; invoke(t98605, NM(198), SITE(64270), t98606, uint32_t(1)); }); })}; invoke(t98603, NM(211), SITE(64271), t98604, uint32_t(2)); }); });
(void)({ const Value t98607 = G15_46509; ({ const Value t98608[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t98607, NM(213), SITE(64272), t98608, uint32_t(3)); }); });
}
{ double e_46510 = 0.0;
for (; (e_46510 < n3_46508); (e_46510 = (e_46510 + 1.0))) {
{
Value P14_46511 = f92(K_46505, T4_46507, made(SHAPE(1189), {Value(((e_46510 - (n3_46508 / 2.0)) * 19.0)), Value(1.0)})); Value s2_46512 = ({ Value t98610 = get(i_46506, NM(86), SITE(64273)); add(t98610, Value((e_46510 * 11.0))); }); double h4_46513 = (truthy(Jmod(e_46510, 2.0)) ? 9.6 : 12.6); double w_46514 = 15.4; double f3_46515 = (truthy(Jmod(e_46510, 2.0)) ? 3.0 : 4.0); Value wall4_46516 = ({ Value t98612 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t98612, double(i32((num(({ const Value t98611[] = {s2_46512, Value(1.0)}; call(G.hash_29, undefined, t98611, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_46517 = ({ Value t98614 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t98614, double(i32((num(({ const Value t98613[] = {s2_46512, Value(2.0)}; call(G.hash_29, undefined, t98613, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t98615 = P14_46511; ({ const Value t98616[] = {Value(0.0), Value((-0.3)), Value(w_46514), Value(h4_46513), Value(4.0), wall4_46516, ro_46517, Value(3.0)}; invoke(t98615, NM(133), SITE(64274), t98616, uint32_t(8)); }); });
(void)({ const Value t98617 = P14_46511; ({ const Value t98618[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_46515), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_46512}; invoke(t98617, NM(222), SITE(64275), t98618, uint32_t(9)); }); });
double a2_46518 = 4.2; Value l_46519 = Value(array());
(void)({ const Value t98619 = P14_46511; ({ const Value t98620[] = {Value(a2_46518), Value(0.0), Value(7.0), Value(h4_46513), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t98619, NM(212), SITE(64276), t98620, uint32_t(5)); }); });
{ double q2_46520 = 0.0;
for (; (q2_46520 < f3_46515); (q2_46520 = (q2_46520 + 1.0))) {
{
(void)({ const Value t98622 = P14_46511; ({ const Value t98623[] = {Value((a2_46518 + 0.6)), Value((0.9 + (q2_46520 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_46512, Value(q2_46520))}; invoke(t98622, NM(222), SITE(64277), t98623, uint32_t(9)); }); });
(void)({ const Value t98624 = l_46519; ({ const Value t98625[] = {listed({listed({Value(a2_46518), Value((0.6 + (q2_46520 * 3.0)))}), listed({Value((a2_46518 + 7.0)), Value((0.6 + (q2_46520 * 3.0)))})}), listed({listed({Value(a2_46518), Value((2.9 + (q2_46520 * 3.0)))}), listed({Value((a2_46518 + 1.1)), Value((2.4 + (q2_46520 * 3.0)))}), listed({Value((a2_46518 + 2.2)), Value((2.9 + (q2_46520 * 3.0)))}), listed({Value((a2_46518 + 3.4)), Value((2.4 + (q2_46520 * 3.0)))}), listed({Value((a2_46518 + 4.6)), Value((2.9 + (q2_46520 * 3.0)))}), listed({Value((a2_46518 + 5.8)), Value((2.4 + (q2_46520 * 3.0)))}), listed({Value((a2_46518 + 7.0)), Value((2.9 + (q2_46520 * 3.0)))})})}; invoke(t98624, NM(5), SITE(64278), t98625, uint32_t(2)); }); });
}
} }
if (less(get(T4_46507, NM(200), SITE(64279)), Value(1.4), 1)) {
(void)({ const Value t98626 = P14_46511; ({ const Value t98627[] = {l_46519, ({ const Value t98628 = K_46505; ({ const Value t98629[] = {({ const Value t98630 = K_46505; ({ const Value t98631[] = {({ const Value t98632 = get(K_46505, NM(154), SITE(64280)); ({ const Value t98633[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t98632, NM(237), SITE(64281), t98633, uint32_t(1)); }); }), get(get(K_46505, NM(154), SITE(64282)), NM(63), SITE(64283)), Value(0.3)}; invoke(t98630, NM(199), SITE(64284), t98631, uint32_t(3)); }); })}; invoke(t98628, NM(198), SITE(64285), t98629, uint32_t(1)); }); }), Value(0.8)}; invoke(t98626, NM(213), SITE(64286), t98627, uint32_t(3)); }); });
}
if (less(({ const Value t98634[] = {s2_46512, Value(3.0)}; call(G.hash_29, undefined, t98634, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t98635 = P14_46511; ({ const Value t98636[] = {Value((w_46514 - 3.8)), Value(0.0), Value(4.0), Value((h4_46513 + 2.0)), wall4_46516}; invoke(t98635, NM(223), SITE(64287), t98636, uint32_t(5)); }); });
(void)({ const Value t98637 = P14_46511; ({ const Value t98638[] = {listed({listed({Value((w_46514 - 4.4)), Value((h4_46513 + 2.0))}), listed({Value((w_46514 - 1.8)), Value((h4_46513 + 8.0))}), listed({Value((w_46514 + 0.8)), Value((h4_46513 + 2.0))})}), ({ const Value t98639 = P14_46511; ({ const Value t98640[] = {ro_46517}; invoke(t98639, NM(217), SITE(64288), t98640, uint32_t(1)); }); })}; invoke(t98637, NM(211), SITE(64289), t98638, uint32_t(2)); }); });
}
} else {
(void)({ const Value t98641 = P14_46511; ({ const Value t98642[] = {Value((a2_46518 - 0.4)), Value((h4_46513 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_46517, Value(0.4)}; invoke(t98641, NM(221), SITE(64290), t98642, uint32_t(8)); }); });
}
if (less(get(T4_46507, NM(200), SITE(64291)), Value(1.8), 1)) {
(void)({ const Value t98643 = P14_46511; ({ const Value t98644[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t98643, NM(211), SITE(64292), t98644, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 14229
Value w6846(const Call& c) { Globals& G = *now_; (void)c;     Value K_46629 = c[0]; Value i_46630 = c[1]; Value T4_46631 = c[2]; 
double g_46632 = (num(({ const Value t99053 = K_46629; ({ const Value t99054[] = {Value(0.55), get(T4_46631, NM(200), SITE(64548))}; invoke(t99053, NM(356), SITE(64549), t99054, uint32_t(2)); }); })) * 1.15); Value B12_46633 = f92(K_46629, T4_46631, made(SHAPE(765), {Value(g_46632)})); double up6_46634 = 30.0; double k_46635 = double(i32((num(({ const Value t99055 = T4_46631; ({ const Value t99056[] = {Value(1.0)}; invoke(t99055, NM(108), SITE(64550), t99056, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_46636 = (less(({ const Value t99057 = T4_46631; ({ const Value t99058[] = {Value(2.0)}; invoke(t99057, NM(108), SITE(64551), t99058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_46637 = f92(K_46629, T4_46631, made(SHAPE(1194), {Value(g_46632), Value(up6_46634), Value(dir_46636)})); Value wall4_46638 = ({ Value t99061 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t99061, double(i32((num(({ const Value t99059 = T4_46631; ({ const Value t99060[] = {Value(3.0)}; invoke(t99059, NM(108), SITE(64552), t99060, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_46639 = ({ const Value t99062 = wall4_46638; ({ const Value t99063[] = {Value(function(w6847, "", 1, {}, 2))}; invoke(t99062, NM(41), SITE(64553), t99063, uint32_t(1)); }); }); Value roof4_46640 = (less(({ const Value t99064 = T4_46631; ({ const Value t99065[] = {Value(4.0)}; invoke(t99064, NM(108), SITE(64554), t99065, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_279 : G.SLATE_278);
(void)({ const Value t99066 = B12_46633; ({ const Value t99067[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_46634 + 1.0))}), listed({Value(44.0), Value((up6_46634 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_46631, NM(1269), SITE(64555))}; invoke(t99066, NM(211), SITE(64556), t99067, uint32_t(2)); }); });
(void)({ const Value t99068 = B12_46633; ({ const Value t99069[] = {listed({listed({Value(30.0), Value(up6_46634)}), listed({Value(44.0), Value((up6_46634 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t99068, NM(218), SITE(64557), t99069, uint32_t(2)); }); });
{ double e_46650 = 0.0;
for (; (e_46650 < 9.0); (e_46650 = (e_46650 + 1.0))) {
{
double a2_46651 = ({ double t99073 = ((-92.0) + (e_46650 * 23.0)); (t99073 + (9.0 * num(({ const Value t99071 = T4_46631; ({ const Value t99072[] = {Value(5.0), Value(e_46650)}; invoke(t99071, NM(108), SITE(64558), t99072, uint32_t(2)); }); })))); }); double b_46652 = ((std::fabs(a2_46651) < 44.0) ? (10.0 + (8.0 * num(({ const Value t99074 = T4_46631; ({ const Value t99075[] = {Value(6.0), Value(e_46650)}; invoke(t99074, NM(108), SITE(64559), t99075, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_46651) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t99076 = B12_46633; ({ const Value t99077[] = {Value(a2_46651), Value(b_46652), Value((9.0 + (6.0 * num(({ const Value t99078 = T4_46631; ({ const Value t99079[] = {Value(7.0), Value(e_46650)}; invoke(t99078, NM(108), SITE(64560), t99079, uint32_t(2)); }); }))))), (less(({ const Value t99080 = T4_46631; ({ const Value t99081[] = {Value(8.0), Value(e_46650)}; invoke(t99080, NM(108), SITE(64561), t99081, uint32_t(2)); }); }), Value(0.4), 0) ? TX(92) : TX(72)), Value(e_46650)}; invoke(t99076, NM(229), SITE(64562), t99077, uint32_t(5)); }); });
}
} }
(void)({ const Value t99082 = P14_46637; ({ const Value t99083[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t99082, NM(211), SITE(64563), t99083, uint32_t(2)); }); });
if ((k_46635 == 0.0)) {
{
(void)({ const Value t99084 = P14_46637; ({ const Value t99085[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_46639}; invoke(t99084, NM(223), SITE(64564), t99085, uint32_t(5)); }); });
(void)({ const Value t99086 = P14_46637; ({ const Value t99087[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t99088 = P14_46637; ({ const Value t99089[] = {roof4_46640}; invoke(t99088, NM(217), SITE(64565), t99089, uint32_t(1)); }); })}; invoke(t99086, NM(211), SITE(64566), t99087, uint32_t(2)); }); });
(void)({ const Value t99090 = P14_46637; ({ const Value t99091[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_46630, NM(86), SITE(64567))}; invoke(t99090, NM(222), SITE(64568), t99091, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t99092 = P14_46637; ({ const Value t99093[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_46635 == 1.0) ? 29.0 : 32.0)), shade8_46639}; invoke(t99092, NM(212), SITE(64569), t99093, uint32_t(5)); }); });
(void)({ const Value t99094 = P14_46637; ({ const Value t99095[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_46630, NM(86), SITE(64570))}; invoke(t99094, NM(222), SITE(64571), t99095, uint32_t(9)); }); });
if ((k_46635 == 1.0)) {
(void)({ const Value t99096 = P14_46637; ({ const Value t99097[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t99098 = P14_46637; ({ const Value t99099[] = {roof4_46640}; invoke(t99098, NM(217), SITE(64572), t99099, uint32_t(1)); }); })}; invoke(t99096, NM(211), SITE(64573), t99097, uint32_t(2)); }); });
} else {
{
(void)({ const Value t99100 = P14_46637; ({ const Value t99101[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_46639}; invoke(t99100, NM(212), SITE(64574), t99101, uint32_t(5)); }); });
(void)f6848((-7.8), 32.4, 12.6, shade8_46639, P14_46637, T4_46631, g_46632);
}
}
}
}
(void)({ const Value t99102 = P14_46637; ({ const Value t99103[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_46638, roof4_46640, Value(1.5)}; invoke(t99102, NM(133), SITE(64575), t99103, uint32_t(8)); }); });
(void)({ const Value t99104 = P14_46637; ({ const Value t99105[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_46630, NM(86), SITE(64576)), Value(1.0))}; invoke(t99104, NM(222), SITE(64577), t99105, uint32_t(9)); }); });
(void)({ const Value t99106 = P14_46637; ({ const Value t99107[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_46630, NM(86), SITE(64578)), Value(2.0))}; invoke(t99106, NM(222), SITE(64579), t99107, uint32_t(9)); }); });
(void)({ const Value t99108 = P14_46637; ({ const Value t99109[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_46638, roof4_46640, Value(1.0)}; invoke(t99108, NM(133), SITE(64580), t99109, uint32_t(8)); }); });
(void)({ const Value t99110 = P14_46637; ({ const Value t99111[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_46630, NM(86), SITE(64581)), Value(3.0))}; invoke(t99110, NM(222), SITE(64582), t99111, uint32_t(9)); }); });
(void)({ const Value t99112 = P14_46637; ({ const Value t99113[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_46638}; invoke(t99112, NM(212), SITE(64583), t99113, uint32_t(5)); }); });
(void)f6848((-38.0), 5.6, 80.0, wall4_46638, P14_46637, T4_46631, g_46632);
(void)({ const Value t99114 = P14_46637; ({ const Value t99115[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_46630, NM(86), SITE(64584)), Value(5.0)), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t99114, NM(222), SITE(64585), t99115, uint32_t(10)); }); });
for (Walk t99116(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t99116.next();) { const Value t99117 = listOf(t99116.now()); Value a2_46653 = element(t99117, 0.0); Value h4_46654 = element(t99117, 1.0);
{
(void)({ const Value t99118 = P14_46637; ({ const Value t99119[] = {a2_46653, Value((-5.0)), Value(8.0), add(h4_46654, Value(5.0)), wall4_46638}; invoke(t99118, NM(223), SITE(64586), t99119, uint32_t(5)); }); });
(void)({ const Value t99120 = P14_46637; ({ const Value t99121[] = {listed({listed({Value((num(a2_46653) - 0.7)), Value((num(h4_46654) - 0.2))}), listed({add(a2_46653, Value(4.0)), add(h4_46654, Value(8.0))}), listed({add(a2_46653, Value(8.7)), Value((num(h4_46654) - 0.2))})}), ({ const Value t99122 = P14_46637; ({ const Value t99123[] = {roof4_46640}; invoke(t99122, NM(217), SITE(64587), t99123, uint32_t(1)); }); })}; invoke(t99120, NM(211), SITE(64588), t99121, uint32_t(2)); }); });
(void)({ const Value t99124 = P14_46637; ({ const Value t99125[] = {add(a2_46653, Value(3.3)), Value((num(h4_46654) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_46630, NM(86), SITE(64589)), a2_46653)}; invoke(t99124, NM(222), SITE(64590), t99125, uint32_t(9)); }); });
}
}
(void)({ const Value t99126 = P14_46637; ({ const Value t99127[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_46638}; invoke(t99126, NM(212), SITE(64591), t99127, uint32_t(5)); }); });
(void)({ const Value t99128 = P14_46637; ({ const Value t99129[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t99130 = P14_46637; ({ const Value t99131[] = {roof4_46640}; invoke(t99130, NM(217), SITE(64592), t99131, uint32_t(1)); }); })}; invoke(t99128, NM(211), SITE(64593), t99129, uint32_t(2)); }); });
(void)({ const Value t99132 = P14_46637; ({ const Value t99133[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t99132, NM(211), SITE(64594), t99133, uint32_t(2)); }); });
(void)({ const Value t99134 = P14_46637; ({ const Value t99135[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_46635)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_46635)})})}), get(P14_46637, NM(205), SITE(64595)), Value(0.9)}; invoke(t99134, NM(213), SITE(64596), t99135, uint32_t(3)); }); });
Value f3_46642 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_46635); double t_46643 = (num(get(K_46629, NM(105), SITE(64597))) * 2.6);
(void)({ const Value t99136 = P14_46637; ({ const Value t99137[] = {listed({listed({Value((-1.5)), f3_46642}), listed({Value(2.6), Value(((num(f3_46642) - 0.4) + (0.3 * std::sin(t_46643))))}), listed({Value(2.6), Value(((num(f3_46642) - 2.2) + (0.3 * std::sin(t_46643))))}), listed({Value((-1.5)), Value((num(f3_46642) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t99136, NM(211), SITE(64598), t99137, uint32_t(2)); }); });
(void)({ const Value t99138 = P14_46637; ({ const Value t99139[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t99138, NM(220), SITE(64599), t99139, uint32_t(3)); }); });
(void)({ const Value t99140 = P14_46637; ({ const Value t99141[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t99140, NM(220), SITE(64600), t99141, uint32_t(3)); }); });
(void)({ const Value t99142 = P14_46637; ({ const Value t99143[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t99142, NM(220), SITE(64601), t99143, uint32_t(3)); }); });
return undefined;
}
// merlons 14230
Value f6848(double a2_46645, double b_46646, double w_46647, Value q2_46648, Value P14_46637, Value T4_46631, double g_46632) { 
{ double e_46649 = 0.0;
for (; (e_46649 <= std::floor(((w_46647 / 2.4) - 0.5))); (e_46649 = (e_46649 + 1.0))) {
(void)({ const Value t99145 = P14_46637; ({ const Value t99146[] = {Value(((a2_46645 + (e_46649 * 2.4)) + 0.2)), Value((b_46646 - 0.1)), Value(1.3), Value(1.5), q2_46648, Value(((num(get(T4_46631, NM(200), SITE(64602))) * g_46632) > 1.2))}; invoke(t99145, NM(212), SITE(64603), t99146, uint32_t(6)); }); });
} }
return undefined;
}
// lakes 14349
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46699 = c[0]; Value X_46700 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t99307[] = {({ Value t99310 = ({ const Value t99308[] = {sd_46699, Value(1422.0), Value((num(X_46700) / 2300.0))}; call(G.noise_30, undefined, t99308, uint32_t(3)); }); add(t99310, Value((0.3 * num(({ const Value t99309[] = {sd_46699, Value(1423.0), Value((num(X_46700) / 700.0))}; call(G.noise_30, undefined, t99309, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t99307, uint32_t(3)); })))));
}
// stripes 15656
Value w6962(const Call& c) { (void)c;     Value P14_47185 = c[0]; Value a2_47186 = c[1]; Value b_47187 = c[2]; Value w_47188 = c[3]; Value d_47189 = c[4]; Value h4_47190 = c[5]; Value n3_47191 = c[6]; Value q1_47192 = c[7]; Value q2_47193 = c[8]; 
{ double e_47194 = 0.0;
for (; less(Value(e_47194), n3_47191, 0); (e_47194 = (e_47194 + 1.0))) {
(void)({ const Value t100218 = P14_47185; ({ const Value t100219[] = {listed({listed({add(a2_47186, Value(((num(w_47188) * e_47194) / num(n3_47191)))), add(b_47187, h4_47190)}), listed({add(a2_47186, Value(((num(w_47188) * (e_47194 + 1.0)) / num(n3_47191)))), add(b_47187, h4_47190)}), listed({Value(({ double t100221 = (num(a2_47186) - num(d_47189)); (t100221 + (({ Value t100220 = add(w_47188, Value((2.0 * num(d_47189)))); (num(t100220) * (e_47194 + 1.0)); }) / num(n3_47191))); })), b_47187}), listed({Value(({ double t100223 = (num(a2_47186) - num(d_47189)); (t100223 + (({ Value t100222 = add(w_47188, Value((2.0 * num(d_47189)))); (num(t100222) * e_47194); }) / num(n3_47191))); })), b_47187})}), (truthy(double(i32(e_47194) & i32(1.0))) ? q1_47192 : q2_47193), Value(false)}; invoke(t100218, NM(211), SITE(65279), t100219, uint32_t(3)); }); });
} }
return undefined;
}
// quayanglers 15764
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value K_47263 = c[0]; Value q2_47264 = c[1]; Value T4_47265 = c[2]; 
Value P14_47266 = f92(K_47263, T4_47265, undefined); Value R3_47267 = ({ const Value t100389 = get(({ Value t100387 = get(K_47263, NM(351), SITE(65365)); element(t100387, get(K_47263, NM(352), SITE(65366))); }), NM(400), SITE(65367)); truthy(t100389) ? t100389 : get(({ Value t100388 = get(K_47263, NM(351), SITE(65368)); element(t100388, get(K_47263, NM(354), SITE(65369))); }), NM(400), SITE(65370)); });
if (((!truthy(({ const Value t100390[] = {K_47263}; call(G.out_521, undefined, t100390, uint32_t(1)); })) || !truthy(R3_47267)) || ({ Value t100393 = ({ const Value t100391 = get(K_47263, NM(63), SITE(65371)); ({ const Value t100392[] = {get(q2_47264, NM(64), SITE(65372)), Value(100.0)}; invoke(t100391, NM(6), SITE(65373), t100392, uint32_t(2)); }); }); less(t100393, add(get(R3_47267, NM(401), SITE(65374)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_47269 = 0.0;
for (; (e_47269 < 3.0); (e_47269 = (e_47269 + 1.0))) {
{
double a2_47270 = ((e_47269 - 1.0) * 4.4);
(void)({ const Value t100395[] = {K_47263, q2_47264, Value(a2_47270), made(SHAPE(1212), {(truthy(double(i32(e_47269) & i32(1.0))) ? TX(647) : TX(856)), TX(242), Value((-1.0)), Value((1.0 + double(i32(e_47269) & i32(1.0)))), ({ Value t100396 = listed({TX(370), TX(6124), TX(1048)}); element(t100396, e_47269); })}), Value(e_47269)}; call(G.one2_523, undefined, t100395, uint32_t(5)); });
(void)({ const Value t100397 = P14_47266; ({ const Value t100398[] = {listed({listed({listed({Value((a2_47270 - 0.4)), Value(0.9)}), listed({Value((a2_47270 - 2.4)), Value(3.1)}), listed({Value((a2_47270 - 3.6)), Value(3.4)})})}), get(P14_47266, NM(205), SITE(65375)), Value(0.9)}; invoke(t100397, NM(213), SITE(65376), t100398, uint32_t(3)); }); });
(void)({ const Value t100399 = P14_47266; ({ const Value t100400[] = {Value((a2_47270 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t100399, NM(212), SITE(65377), t100400, uint32_t(5)); }); });
}
} }
const Value t100401 = K_47263; needObject(t100401); Value c2_47268 = get(t100401, NM(110), SITE(65378));
(void)({ const Value t100402 = c2_47268; invoke(t100402, NM(141), SITE(65379), nullptr, uint32_t(0)); });
{ double e_47271 = 0.0;
for (; (e_47271 < 4.0); (e_47271 = (e_47271 + 1.0))) {
(void)({ const Value t100404 = K_47263; ({ const Value t100405[] = {c2_47268, ({ const Value t100406 = P14_47266; ({ const Value t100407[] = {Value((std::sin(({ double t100408 = (num(get(K_47263, NM(105), SITE(65380))) * 0.5); (t100408 + (e_47271 * 2.0)); })) * 6.0))}; invoke(t100406, NM(90), SITE(65381), t100407, uint32_t(1)); }); }), ({ const Value t100409 = P14_47266; ({ const Value t100410[] = {Value((6.0 + (1.5 * std::sin(({ double t100411 = (num(get(K_47263, NM(105), SITE(65382))) * 0.8); (t100411 + e_47271); })))))}; invoke(t100409, NM(207), SITE(65383), t100410, uint32_t(1)); }); }), Value((0.55 * num(get(P14_47266, NM(200), SITE(65384))))), Value(({ double t100412 = (num(get(K_47263, NM(105), SITE(65385))) * 19.0); (t100412 + e_47271); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t100404, NM(1462), SITE(65386), t100405, uint32_t(8)); }); });
} }
(void)({ const Value t100413 = get(T4_47265, NM(205), SITE(65387)); set(c2_47268, NM(140), t100413, SITE(65388)); t100413; });
(void)({ const double t100414 = 1.1; set(c2_47268, NM(144), Value(t100414), SITE(65389)); t100414; });
(void)({ const Value t100415 = c2_47268; invoke(t100415, NM(145), SITE(65390), nullptr, uint32_t(0)); });
return undefined;
}
// pinkpipes 16105
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     Value K_47458 = c[0]; Value q2_47459 = c[1]; Value T4_47460 = c[2]; 
Value P14_47461 = f92(K_47458, T4_47460, undefined); Value l_47462 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t100926 = P14_47461; ({ const Value t100927[] = {listed({l_47462}), get(T4_47460, NM(205), SITE(65698)), Value(Jmax(3.4, (0.5 * num(get(T4_47460, NM(200), SITE(65699))))))}; invoke(t100926, NM(213), SITE(65700), t100927, uint32_t(3)); }); });
(void)({ const Value t100928 = P14_47461; ({ const Value t100929[] = {listed({l_47462}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_47460, NM(200), SITE(65701))))))}; invoke(t100928, NM(213), SITE(65702), t100929, uint32_t(3)); }); });
for (Walk t100930(({ const Value t100932 = l_47462; ({ const Value t100933[] = {Value(1.0), Value((-1.0))}; invoke(t100932, NM(197), SITE(65703), t100933, uint32_t(2)); }); })); t100930.next();) { const Value t100931 = listOf(t100930.now()); Value a2_47463 = element(t100931, 0.0); Value b_47464 = element(t100931, 1.0);
(void)({ const Value t100934 = P14_47461; ({ const Value t100935[] = {a2_47463, b_47464, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t100934, NM(215), SITE(65704), t100935, uint32_t(4)); }); });
}
(void)({ const Value t100936 = P14_47461; ({ const Value t100937[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t100936, NM(212), SITE(65705), t100937, uint32_t(5)); }); });
(void)({ const Value t100938 = P14_47461; ({ const Value t100939[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t100938, NM(212), SITE(65706), t100939, uint32_t(5)); }); });
{ double e_47465 = 0.0;
for (; (e_47465 < 4.0); (e_47465 = (e_47465 + 1.0))) {
{
(void)({ const Value t100941 = P14_47461; ({ const Value t100942[] = {Value(((-4.0) + (e_47465 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_47465) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t100941, NM(212), SITE(65707), t100942, uint32_t(6)); }); });
(void)({ const Value t100943 = P14_47461; ({ const Value t100944[] = {listed({listed({listed({Value(((-3.9) + (e_47465 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_47465 * 1.5))), Value(0.7)})})}), get(P14_47461, NM(205), SITE(65708)), Value(0.9)}; invoke(t100943, NM(213), SITE(65709), t100944, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t100945[] = {K_47458}; call(G.out_521, undefined, t100945, uint32_t(1)); }))) {
(void)({ const Value t100946 = K_47458; ({ const Value t100947[] = {Value((num(get(q2_47459, NM(64), SITE(65710))) - 0.6)), get(q2_47459, NM(88), SITE(65711)), made(SHAPE(1176), {TX(6141), TX(6141), Value(4.0), TX(6145), TX(615), Value(1.0)})}; invoke(t100946, NM(107), SITE(65712), t100947, uint32_t(3)); }); });
}
return undefined;
}
// function 16280
Value w7019(const Call& c) { (void)c;     Value __47570 = c[0]; Value e_47571 = c[1]; 
return listed({Value(((-7.0) + ((num(e_47571) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_47571) * 0.525)))))});
}
// function 19415
Value w7177(const Call& c) { (void)c;     Value q2_48156 = c[0]; 
return Value(!truthy(get(q2_48156, NM(552), SITE(67229))));
}
// function 19442
Value w7185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out8_48166 = c.fn->held_()[0]; const Value t_48167 = c.fn->held_()[1];  Value q2_48181 = c[0]; 
if (less(get(q2_48181, NM(97), SITE(67279)), Value(0.0), 1)) {
{
({ const Value t102849 = q2_48181; const Value t102851 = get(t102849, NM(97), SITE(67280)); const double t102852 = (num(t102851) - 1.0); set(t102849, NM(97), Value(t102852), SITE(67281)); t102852; });
(void)({ const Value t102853 = out8_48166; ({ const Value t102854[] = {made(SHAPE(1244), {get(q2_48181, NM(1), SITE(67282)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t102853, NM(5), SITE(67283), t102854, uint32_t(1)); }); });
}
}
if ((((num(t_48167) - num(get(q2_48181, NM(104), SITE(67284)))) < 0.7) && less(t_48167, get(q2_48181, NM(104), SITE(67285)), 3))) {
return Value(true);
}
(void)({ const Value t102855 = get(self, NM(450), SITE(67286)); ({ const Value t102856[] = {get(q2_48181, NM(1), SITE(67287))}; invoke(t102855, NM(5), SITE(67288), t102856, uint32_t(1)); }); });
return Value(false);
}
// nose 20172
Value w7244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48514 = c[0]; Value dz_48515 = c[1]; 
return Value((({ double t103663 = (std::fabs(num(dz_48515)) / G.LANE_32); (t103663 / num(({ const Value t103661 = self; ({ const Value t103662[] = {o_48514}; invoke(t103661, NM(1569), SITE(68195), t103662, uint32_t(1)); }); }))); }) + 0.16));
}
// ask 20427
Value w7278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_48686 = c[0]; 
Value T4_48687 = get(self, NM(809), SITE(68483)); Value s2_48688 = get(T4_48687, NM(64), SITE(68484)); Value v_48689 = get(T4_48687, NM(150), SITE(68485));
if (less(side7_48686, Value(0.0), 1)) {
{
if (equal(get(self, NM(117), SITE(68486)), null)) {
{
bool ok2_48690 = less(get(self, NM(168), SITE(68487)), Value(0.0), 1);
(void)({ const double t103999 = Jmax(0.0, (num(get(self, NM(168), SITE(68488))) - 1.0)); set(self, NM(168), Value(t103999), SITE(68489)); t103999; });
return Value(ok2_48690);
}
}
if (less(get(self, NM(117), SITE(68490)), Value(0.0), 1)) {
{
({ const Value t104000 = self; const Value t104002 = get(t104000, NM(117), SITE(68491)); const double t104003 = (num(t104002) - 1.0); set(t104000, NM(117), Value(t104003), SITE(68492)); t104003; });
return Value(true);
}
}
if (truthy(get(self, NM(362), SITE(68493)))) {
return Value(false);
}
(void)({ const Value t104004 = null; set(self, NM(117), t104004, SITE(68494)); t104004; });
(void)({ const double t104005 = Jmax(0.0, (num(get(self, NM(97), SITE(68495))) - 1.0)); set(self, NM(168), Value(t104005), SITE(68496)); t104005; });
return Value(true);
}
}
if (!equal(get(self, NM(117), SITE(68497)), null)) {
{
if (({ Value t104008 = add(get(self, NM(117), SITE(68498)), Value(1.0)); less(t104008, ({ const Value t104006 = self; ({ const Value t104007[] = {s2_48688, v_48689}; invoke(t104006, NM(1697), SITE(68499), t104007, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t104009 = self; const Value t104011 = get(t104009, NM(117), SITE(68500)); const double t104012 = (num(t104011) + 1.0); set(t104009, NM(117), Value(t104012), SITE(68501)); t104012; });
return Value(true);
}
}
if (({ Value t104013 = get(self, NM(168), SITE(68502)); less(t104013, Value((num(get(self, NM(97), SITE(68503))) - 1.0)), 0); })) {
{
({ const Value t104014 = self; const Value t104016 = get(t104014, NM(168), SITE(68504)); const double t104017 = (num(t104016) + 1.0); set(t104014, NM(168), Value(t104017), SITE(68505)); t104017; });
return Value(true);
}
}
if (!equal(({ const Value t104018 = self; ({ const Value t104019[] = {s2_48688, ({ const Value t104020 = self; ({ const Value t104021[] = {v_48689, Value(1.35)}; invoke(t104020, NM(377), SITE(68506), t104021, uint32_t(2)); }); })}; invoke(t104018, NM(485), SITE(68507), t104019, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t104022 = get(T4_48687, NM(105), SITE(68508)); set(self, NM(1167), t104022, SITE(68509)); t104022; });
return Value(false);
}
}
(void)({ const double t104023 = 0.0; set(self, NM(117), Value(t104023), SITE(68510)); t104023; });
return Value(true);
}
// pick 21035
Value w7318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48964 = c[0]; 
Value e_48965 = ({ const Value t104904 = self; ({ const Value t104905[] = {p_48964}; invoke(t104904, NM(2627), SITE(69461), t104905, uint32_t(1)); }); });
if (truthy(({ const bool t104906 = equal(element(e_48965, 0.0), TX(306)); !t104906 ? Value(t104906) : get(get(self, NM(809), SITE(69462)), NM(563), SITE(69463)); }))) {
(void)(e_48965 = ({ Arr* t104907 = array(2); t104907->push(element(({ const Value t104908[] = {({ const Value t104909 = get(get(get(self, NM(809), SITE(69464)), NM(563), SITE(69465)), NM(1375), SITE(69466)); ({ const Value t104910[] = {Value(function(w7319, "", 1, {self}, 2))}; invoke(t104909, NM(4), SITE(69467), t104910, uint32_t(1)); }); }), ({ const Value t104911 = self; invoke(t104911, NM(1250), SITE(69468), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t104908, uint32_t(2)); }), 0.0)); spread(t104907, ({ const Value t104912 = e_48965; ({ const Value t104913[] = {Value(1.0)}; invoke(t104912, NM(197), SITE(69469), t104913, uint32_t(1)); }); })); Value{t104907}; }));
}
return (truthy(({ const bool t104920 = equal(Value(kindOf(element(e_48965, 0.0))), TX(1736)); t104920 ? Value(t104920) : ({ const Value t104919[] = {element(e_48965, 0.0)}; call(G.isCar_604, undefined, t104919, uint32_t(1)); }); })) ? e_48965 : ({ Arr* t104914 = array(2); t104914->push(({ const Value t104916 = ({ Value t104915 = G.STAND_638; element(t104915, element(e_48965, 0.0)); }); truthy(t104916) ? t104916 : TX(1943); })); spread(t104914, ({ const Value t104917 = e_48965; ({ const Value t104918[] = {Value(1.0)}; invoke(t104917, NM(197), SITE(69470), t104918, uint32_t(1)); }); })); Value{t104914}; }));
}
// sweep 22356
Value w7438(const Call& c) { Globals& G = *now_; (void)c;     Value t_49448 = c[0]; 
return made(SHAPE(1293), {listed({Value((0.3 + (0.08 * num(({ const Value t106372[] = {Value((num(t_49448) * 3.0))}; call(G.sin2_708, undefined, t106372, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t106373[] = {Value((num(t_49448) * 3.0))}; call(G.sin2_708, undefined, t106373, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// bow 22367
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value t_49457 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t106384[] = {t_49457, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_719, undefined, t106384, uint32_t(4)); })))), Value((0.2 * num(({ const Value t106385[] = {t_49457, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_719, undefined, t106385, uint32_t(4)); }))))});
}
// macaqueWalk 25894
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49728 = c[0]; Value x_49729 = c[1]; Value y_49730 = c[2]; Value m3_49731 = c[3]; Value o_49732 = c[4]; 
return f670(c2_49728, x_49729, y_49730, m3_49731, o_49732, get(G.KINDS3_798, NM(2641), SITE(71280)), 1.0);
}
// lin 26243
Value w7546(const Call& c) { (void)c;     Value v_49781 = c[0]; 
(void)(v_49781 = Value((num(v_49781) / 255.0)));
return Value((less(v_49781, Value(0.04045), 2) ? (num(v_49781) / 12.92) : Jpow((num(add(v_49781, Value(0.055))) / 1.055), 2.4)));
}
// signOff 26314
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49797 = c[0]; Value side7_49798 = c[1]; Value rail2_49799 = c[2]; 
return (truthy(rail2_49799) ? add(({ const Value t106943[] = {q2_49797, side7_49798}; call(G.railOff_843, undefined, t106943, uint32_t(2)); }), Value(0.5)) : add(({ const Value t106944[] = {q2_49797, side7_49798}; call(G.postOff_844, undefined, t106944, uint32_t(2)); }), Value(0.2)));
}
// function 27774
Value w7698(const Call& c) { (void)c;   const Value lane3_50289 = c.fn->held_()[0]; const Value us_50295 = c.fn->held_()[1]; const Value ahead2_50291 = c.fn->held_()[2];  Value q2_50309 = c[0]; 
return (equal(lane3_50289, TX(6226)) ? Value(true) : ({ const bool t108450 = (less(q2_50309, add(us_50295, Value(1.0)), 2) && !(equal(q2_50309, us_50295) && less(us_50295, Value(0.0), 1))); t108450 ? Value(t108450) : ahead2_50291; }));
}
// function 27903
Value w7713(const Call& c) { (void)c;   const Value q2_50393 = c.fn->held_()[0];  Value e_50395 = c[0]; 
return Value(!equal(e_50395, q2_50393));
}
// paintOf 28090
Value w7730(const Call& c) { (void)c;     Value K_50451 = c[0]; 
return Value(function(w7731, "", 1, {K_50451}, 2));
}
// meal 31110
Value w7779(const Call& c) { (void)c;     Value t109616 = c[0]; if (t109616.undef()) t109616 = Value(object()); Value o_50607 = t109616; 
return Value(function(w7780, "", 1, {o_50607}, 0));
}
// function 33260
Value w7861(const Call& c) { (void)c;   const Value S37_50829 = c.fn->held_()[0];  Value g_50846 = c[0]; 
return ({ const Value t111235 = S37_50829; ({ const Value t111236[] = {g_50846}; invoke(t111235, NM(291), SITE(74750), t111236, uint32_t(1)); }); });
}
// trip 34917
Value w7981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51234 = c[0]; 
if (truthy(({ const Value t112843 = ({ const Value t112839 = get(self, NM(1696), SITE(76078)); truthy(t112839) ? t112839 : Value(!truthy(get(self, NM(825), SITE(76079)))); }); truthy(t112843) ? t112843 : Value(!equal(({ Value t112841; t112841 = ({ const Value t112842 = get(self, NM(909), SITE(76080)); if (t112842.none()) goto L112840; get(t112842, NM(9), SITE(76081)); }); L112840: t112841; }), TX(18))); }))) {
return Value(false);
}
Value S37_51235 = ({ const Value t112845 = ({ const Value t112844[] = {self, made(SHAPE(1379), {TX(623), Value((-1.0)), Value(true)}), made(SHAPE(191), {get(get(self, NM(825), SITE(76082)), NM(0), SITE(76083)), get(get(self, NM(825), SITE(76084)), NM(88), SITE(76085))})}; construct(G.Scene_1037, t112844, uint32_t(3)); }); set(self, NM(1696), t112845, SITE(76086)); t112845; });
(void)({ const Value t112846 = kind3_51234; set(S37_51235, NM(9), t112846, SITE(76087)); t112846; });
(void)({ const Value t112847 = self; ({ const Value t112848[] = {S37_51235, ({ const Value t112849[] = {S37_51235, kind3_51234}; call(G.trip_5567, undefined, t112849, uint32_t(2)); })}; invoke(t112847, NM(311), SITE(76088), t112848, uint32_t(2)); }); });
return Value(true);
}
// dart 35419
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value K_51599 = c[0]; Value a2_51600 = c[1]; Value x_51601 = c[2]; Value y_51602 = c[3]; Value m3_51603 = c[4]; Value t_51604 = c[5]; Value line8_51605 = c[6]; 
Value P14_51606 = ({ const Value t113647[] = {K_51599, a2_51600, x_51601, y_51602, m3_51603, line8_51605}; call(G.pen2_1045, undefined, t113647, uint32_t(6)); });
(void)({ const Value t113648 = P14_51606; ({ const Value t113649[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t113650[] = {TX(6327)}; call(t_51604, undefined, t113650, uint32_t(1)); })}; invoke(t113648, NM(250), SITE(76760), t113649, uint32_t(2)); }); });
(void)({ const Value t113651 = P14_51606; ({ const Value t113652[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t113653[] = {TX(6328)}; call(t_51604, undefined, t113653, uint32_t(1)); }), Value(0.01)}; invoke(t113651, NM(204), SITE(76761), t113652, uint32_t(3)); }); });
return undefined;
}
// constructor 36923
Value w8168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52211 = c[0]; 
(void)({ const Value t114918 = w_52211; set(self, NM(30), t114918, SITE(77584)); t114918; });
(void)({ const Value t114919 = null; set(self, NM(104), t114919, SITE(77585)); t114919; });
(void)({ const double t114920 = 0.0; set(self, NM(64), Value(t114920), SITE(77586)); t114920; });
(void)({ const double t114921 = 0.0; set(self, NM(150), Value(t114921), SITE(77587)); t114921; });
(void)({ const Value t114922 = construct(global(NM(375), SITE(77588)), nullptr, uint32_t(0)); set(self, NM(768), t114922, SITE(77589)); t114922; });
(void)({ const Value t114923 = construct(global(NM(375), SITE(77590)), nullptr, uint32_t(0)); set(self, NM(838), t114923, SITE(77591)); t114923; });
(void)({ const Value t114924 = construct(global(NM(375), SITE(77592)), nullptr, uint32_t(0)); set(self, NM(779), t114924, SITE(77593)); t114924; });
(void)({ const double t114925 = 0.0; set(self, NM(1430), Value(t114925), SITE(77594)); t114925; });
(void)({ const double t114926 = 0.0; set(self, NM(189), Value(t114926), SITE(77595)); t114926; });
return self;
}
// HAT 41770
Value w8272(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t115885 = G.hat_1157; if (t115885.none()) { t115885 = ({ const Value t115886[] = {TX(6450)}; call(G.make3_1151, undefined, t115886, uint32_t(1)); }); G.hat_1157 = t115885; } t115885; });
}
// function 41872
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value d_52716 = c[0]; Value i_52717 = c[1]; 
return made(SHAPE(1410), {i_52717, Value((num(get(d_52716, NM(11), SITE(78234))) / 100.0)), Value((num(get(d_52716, NM(407), SITE(78235))) / 100.0)), Value((num(get(d_52716, NM(1099), SITE(78236))) / 100.0)), Value((num(element(get(d_52716, NM(483), SITE(78237)), 0.0)) / 100.0)), Value((num(element(get(d_52716, NM(483), SITE(78238)), 1.0)) / 100.0)), ({ const Value t115905 = get(d_52716, NM(557), SITE(78239)); ({ const Value t115906[] = {Value(function(w8279, "", 1, {}, 2))}; invoke(t115905, NM(41), SITE(78240), t115906, uint32_t(1)); }); }), ({ const Value t115907 = get(d_52716, NM(1030), SITE(78241)); ({ const Value t115908[] = {Value(function(w8280, "", 1, {}, 2))}; invoke(t115907, NM(41), SITE(78242), t115908, uint32_t(1)); }); }), made(SHAPE(73), {Value((num(element(get(d_52716, NM(225), SITE(78243)), 0.0)) / 100.0)), Value((num(element(get(d_52716, NM(225), SITE(78244)), 1.0)) / 100.0))}), made(SHAPE(73), {Value((num(element(get(d_52716, NM(530), SITE(78245)), 0.0)) / 100.0)), Value((num(element(get(d_52716, NM(530), SITE(78246)), 1.0)) / 100.0))}), made(SHAPE(73), {Value((num(element(get(d_52716, NM(1725), SITE(78247)), 0.0)) / 100.0)), Value((num(element(get(d_52716, NM(1725), SITE(78248)), 1.0)) / 100.0))}), (truthy(get(d_52716, NM(907), SITE(78253))) ? made(SHAPE(1411), {Value((num(element(get(d_52716, NM(907), SITE(78249)), 0.0)) / 100.0)), Value((num(element(get(d_52716, NM(907), SITE(78250)), 1.0)) / 100.0)), Value((num(element(get(d_52716, NM(907), SITE(78251)), 2.0)) / 100.0)), element(get(d_52716, NM(907), SITE(78252)), 3.0)}) : null), ({ const Value t115909 = get(d_52716, NM(746), SITE(78254)); truthy(t115909) ? t115909 : Value(0.0); }), Value((truthy(get(d_52716, NM(746), SITE(78261))) ? (({ double t115913 = ({ Value t115910 = element(get(d_52716, NM(483), SITE(78255)), 1.0); (num(t115910) * std::cos(num(get(d_52716, NM(746), SITE(78256))))); }); (t115913 - ({ double t115912 = ({ Value t115911 = element(get(d_52716, NM(907), SITE(78257)), 1.0); (num(t115911) - num(element(element(get(d_52716, NM(557), SITE(78258)), 0.0), 1.0))); }); (t115912 * std::sin(num(get(d_52716, NM(746), SITE(78259))))); })); }) / 100.0) : (num(element(get(d_52716, NM(483), SITE(78260)), 1.0)) / 100.0))), Value((num(({ const Value t115914 = global(NM(39), SITE(78262)); ({ Arr* t115915 = array(2); t115915->push(element(get(d_52716, NM(483), SITE(78263)), 0.0)); spread(t115915, (truthy(get(d_52716, NM(746), SITE(78267))) ? ({ const Value t115919 = ({ Arr* t115916 = array(1); spread(t115916, ({ const Value t115917 = get(d_52716, NM(904), SITE(78264)); ({ const Value t115918[] = {regex(TX(4303), "g")}; invoke(t115917, NM(2171), SITE(78265), t115918, uint32_t(1)); }); })); Value{t115916}; }); ({ const Value t115920[] = {Value(function(w8281, "", 1, {d_52716}, 2))}; invoke(t115919, NM(41), SITE(78266), t115920, uint32_t(1)); }); }) : Value(array()))); const Value t115915r = invoke(t115914, NM(259), SITE(78268), t115915->a, uint32_t(t115915->n)); keep(t115915); t115915r; }); })) / 100.0)), Value(!!truthy(get(d_52716, NM(1027), SITE(78269)))), Value(!!truthy(get(d_52716, NM(2220), SITE(78270)))), Value((({ Value t115921 = get(d_52716, NM(407), SITE(78271)); Jmax(num(t115921), num((truthy(get(d_52716, NM(1027), SITE(78273))) ? add(element(get(d_52716, NM(1027), SITE(78272)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_52716, NM(236), SITE(78274)), made(SHAPE(73), {Value((num(element(element(G.SEAT2_1147, i_52717), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1147, i_52717), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1147, i_52717), 2.0), null) ? null : made(SHAPE(1412), {Value((num(element(element(G.SEAT2_1147, i_52717), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1147, i_52717), 3.0)) / 100.0))}))});
}
// function 41906
Value w8290(const Call& c) { (void)c;   const Value c2_52742 = c.fn->held_()[0];  Value n3_52743 = c[0]; 
return ({ const Value t115974[] = {({ const Value t115975 = c2_52742; ({ const Value t115976[] = {n3_52743, add(n3_52743, Value(2.0))}; invoke(t115975, NM(197), SITE(78308), t115976, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78307)), undefined, t115974, uint32_t(2)); });
}
// laptop 43262
Value w8355(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1391;
}
// soft_ 43339
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value x_52791 = c[0]; Value a2_52792 = c[1]; Value b_52793 = c[2]; 
(void)(x_52791 = ({ const Value t116094[] = {Value(({ double t116095 = (num(x_52791) - num(a2_52792)); (t116095 / (num(b_52793) - num(a2_52792))); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t116094, uint32_t(3)); }));
return Value(({ double t116097 = ({ Value t116096 = x_52791; (num(t116096) * num(x_52791)); }); (t116097 * (3.0 - (2.0 * num(x_52791)))); }));
}
// function 44177
Value w8506(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53466 = c.fn->held_()[0]; const Value ph_53464 = c.fn->held_()[1]; const double cx_53470 = num(c.fn->held_()[2]); const double rx_53471 = num(c.fn->held_()[3]); const Value tilt2_53467 = c.fn->held_()[4]; const Value hi_53472 = c.fn->held_()[5]; const Value lo_53473 = c.fn->held_()[6]; const Value lay2_53468 = c.fn->held_()[7]; const bool cap3_53469 = truthy(c.fn->held_()[8]); const double off3_53474 = num(c.fn->held_()[9]);  Value x_53475 = c[0]; Value y_53476 = c[1]; 
Value m3_53477 = ({ const Value t117283[] = {add(Value((num(x_53475) * 0.13)), s2_53466), Value(({ double t117284 = (num(y_53476) * 0.22); (t117284 + (num(ph_53464) * 0.008)); }))}; call(G.fb_1219, undefined, t117283, uint32_t(2)); }); Value f3_53478 = ({ const Value t117285[] = {add(Value((num(x_53475) * 0.3)), s2_53466), Value(({ double t117286 = (num(y_53476) * 1.5); (t117286 + (num(ph_53464) * 0.01)); }))}; call(G.fb_1219, undefined, t117285, uint32_t(2)); }); Value fine_53479 = ({ const Value t117287[] = {add(Value((num(x_53475) * 0.8)), s2_53466), Value((num(y_53476) * 3.2))}; call(G.fb_1219, undefined, t117287, uint32_t(2)); });
double X_53480 = ((num(x_53475) - cx_53470) / rx_53471); double Y_53481 = ({ double t117289 = ({ double t117288 = (num(y_53476) - 0.42); (t117288 - (num(tilt2_53467) * (num(x_53475) - cx_53470))); }); (t117289 - (0.07 * num(m3_53477))); });
double w1_53482 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_53480), 1.9))), 0.75); double top2_53483 = ({ double t117290 = (num(hi_53472) * w1_53482); (t117290 + (0.012 * num(f3_53478))); }); double low9_53484 = ({ double t117291 = ((-num(lo_53473)) * w1_53482); (t117291 * (0.8 + (0.5 * num(m3_53477)))); }); double step4_53485 = (0.5 + (0.5 * std::sin((({ double t117292 = ((Y_53481 * num(lay2_53468)) * 6.28); (t117292 + (3.0 * num(m3_53477))); }) + ((1.2 * X_53480) * X_53480)))));
double a2_53486 = ({ double t117297 = ({ Value t117295 = ({ const Value t117293[] = {Value(Y_53481), Value(((low9_53484 - 0.075) - (0.05 * num(f3_53478)))), Value(((low9_53484 + 0.11) + (0.06 * step4_53485)))}; call(G.ease_28, undefined, t117293, uint32_t(3)); }); (num(t117295) * (1.0 - num(({ const Value t117294[] = {Value(Y_53481), Value((top2_53483 - 0.035)), Value((top2_53483 + 0.012))}; call(G.ease_28, undefined, t117294, uint32_t(3)); })))); }); (t117297 * num(({ const Value t117296[] = {Value(w1_53482), Value(0.02), Value(0.32)}; call(G.ease_28, undefined, t117296, uint32_t(3)); }))); }); Value t_53487 = ({ const Value t117298[] = {Value(((Y_53481 - low9_53484) / Jmax(0.02, (top2_53483 - low9_53484))))}; call(G.clamp_25, undefined, t117298, uint32_t(1)); }); Value h4_53488 = Value(({ double t117300 = ((0.22 * std::sqrt(num(({ const Value t117299[] = {Value((num(t_53487) * (1.6 - num(t_53487))))}; call(G.clamp_25, undefined, t117299, uint32_t(1)); })))) * w1_53482); (t117300 + ((0.012 * step4_53485) * (1.0 - num(t_53487)))); })); Value o_53489 = Value(({ double t117304 = ({ double t117303 = (0.62 * (1.0 - num(({ const Value t117301[] = {t_53487, Value(0.08), Value(0.72)}; call(G.ease_28, undefined, t117301, uint32_t(3)); })))); (t117303 + ((0.16 * (step4_53485 - 0.5)) * (1.0 - num(({ const Value t117302[] = {t_53487, Value(0.35), Value(0.85)}; call(G.ease_28, undefined, t117302, uint32_t(3)); }))))); }); (t117304 + (0.1 * num(fine_53479))); }));
if (cap3_53469) {
{
double X2_53490 = (((num(x_53475) - cx_53470) - off3_53474) / (rx_53471 * 0.62)); double w2_53491 = Jpow(Jmax(0.0, (1.0 - (X2_53490 * X2_53490))), 0.8); Value t2_53492 = ({ Value t117305 = add(hi_53472, Value((0.11 * w2_53491))); add(t117305, Value((0.01 * num(f3_53478)))); }); double l2_53493 = (num(add(hi_53472, Value(0.012))) - (0.05 * w2_53491)); double e_53494 = (({ double t117310 = ({ Value t117308 = ({ const Value t117306[] = {Value(Y_53481), Value((l2_53493 - 0.03)), Value((l2_53493 + 0.05))}; call(G.ease_28, undefined, t117306, uint32_t(3)); }); (num(t117308) * (1.0 - num(({ const Value t117307[] = {Value(Y_53481), Value((num(t2_53492) - 0.03)), add(t2_53492, Value(0.012))}; call(G.ease_28, undefined, t117307, uint32_t(3)); })))); }); (t117310 * num(({ const Value t117309[] = {Value(w2_53491), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t117309, uint32_t(3)); }))); }) * 0.9);
if ((e_53494 > 0.004)) {
{
(void)(a2_53486 = (1.0 - ((1.0 - a2_53486) * (1.0 - e_53494))));
(void)(h4_53488 = ({ const Value t117311[] = {h4_53488, Value((0.2 + (0.3 * (Y_53481 - l2_53493)))), Value(e_53494)}; call(G.mix_26, undefined, t117311, uint32_t(3)); }));
(void)(o_53489 = ({ const Value t117312[] = {o_53489, Value((0.32 * (1.0 - num(({ const Value t117313[] = {Value(Y_53481), Value(l2_53493), t2_53492}; call(G.ease_28, undefined, t117313, uint32_t(3)); }))))), Value(e_53494)}; call(G.mix_26, undefined, t117312, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1221 = Value(({ double t117314 = a2_53486; (t117314 * (0.96 + (0.1 * num(fine_53479)))); })));
(void)(G.H2_1222 = h4_53488);
(void)(G.O_1223 = ({ const Value t117315[] = {o_53489}; call(G.clamp_25, undefined, t117315, uint32_t(1)); }));
return undefined;
}
// ask 45061
Value w8563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53923 = c[0]; Value seen2_53924 = c[1]; Value light4_53925 = c[2]; Value order3_53926 = c[3]; 
(void)({ const Value t117917 = get(self, NM(97), SITE(78966)); set(q2_53923, NM(2704), t117917, SITE(78967)); t117917; });
(void)({ const Value t117918 = light4_53925; set(q2_53923, NM(241), t117918, SITE(78968)); t117918; });
(void)({ const Value t117919 = seen2_53924; set(q2_53923, NM(1354), t117919, SITE(78969)); t117919; });
if (!truthy(get(q2_53923, NM(75), SITE(78970)))) {
{
double v_53929 = ((num(seen2_53924) * num(({ const Value t117920 = order3_53926; !t117920.none() ? t117920 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1841), SITE(78971))) && less(Value(v_53929), get(self, NM(2202), SITE(78972)), 1))) {
{
(void)({ const double t117921 = v_53929; set(self, NM(2202), Value(t117921), SITE(78973)); t117921; });
(void)({ const Value t117922 = q2_53923; set(self, NM(2698), t117922, SITE(78974)); t117922; });
}
}
return null;
}
}
double wait_53927 = ({ Value t117923 = get(self, NM(97), SITE(78975)); (num(t117923) - num(get(q2_53923, NM(6), SITE(78976)))); }); Value due2_53928 = (truthy(get(q2_53923, NM(653), SITE(78983))) ? Value(({ double t117927 = (({ Value t117924 = get(q2_53923, NM(97), SITE(78977)); !equal(t117924, get(get(light4_53925, NM(154), SITE(78978)), NM(97), SITE(78979))); }) ? (wait_53927 / 14.0) : 0.0); (t117927 + ({ double t117926 = (({ Value t117925 = get(self, NM(105), SITE(78980)); (num(t117925) - num(get(q2_53923, NM(2705), SITE(78981)))); }) / 2.2); (t117926 * (truthy(get(q2_53923, NM(76), SITE(78982))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_53924));
if (((less(due2_53928, Value(1.0), 1) && less(due2_53928, get(self, NM(1117), SITE(78984)), 1)) && !equal(({ Value t117929; t117929 = ({ const Value t117930 = get(self, NM(2697), SITE(78985)); if (t117930.none()) goto L117928; get(t117930, NM(529), SITE(78986)); }); L117928: t117929; }), q2_53923))) {
{
(void)({ const Value t117931 = due2_53928; set(self, NM(1117), t117931, SITE(78987)); t117931; });
(void)({ const Value t117932 = q2_53923; set(self, NM(365), t117932, SITE(78988)); t117932; });
}
}
return (truthy(({ const Value t117933 = get(q2_53923, NM(653), SITE(78989)); !truthy(t117933) ? t117933 : Value(!truthy(get(q2_53923, NM(1254), SITE(78990)))); })) ? q2_53923 : null);
}
// eye 45786
Value w8590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(919), SITE(79596)), TX(6463)) ? ({ Value t118525 = ({ const Value t118523[] = {get(self, NM(1117), SITE(79594)), Value(G.EYE3_1304), Value((G.EYE3_1304 + 20.0))}; call(G.ease_28, undefined, t118523, uint32_t(3)); }); (num(t118525) * (1.0 - num(({ const Value t118524[] = {get(self, NM(1117), SITE(79595)), Value((G.EYE3_1304 + 170.0)), Value((G.EYE3_1304 + 185.0))}; call(G.ease_28, undefined, t118524, uint32_t(3)); })))); }) : 0.0));
}
// parasol 46427
Value w8638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54325 = c[0]; Value e_54326 = c[1]; Value c2_54327 = c[2]; Value P14_54328 = c[3]; Value t_54329 = c[4]; 
(void)({ const Value t119430 = c2_54327; ({ const Value t119431[] = {Value(((num(t_54329) * num(get(e_54326, NM(510), SITE(80408)))) * 0.6))}; invoke(t119430, NM(531), SITE(80409), t119431, uint32_t(1)); }); });
(void)({ const Value t119432 = c2_54327; const Value t119434 = get(t119432, NM(144), SITE(80410)); const double t119435 = (num(t119434) * 1.5); set(t119432, NM(144), Value(t119435), SITE(80411)); t119435; });
(void)({ const Value t119436 = c2_54327; invoke(t119436, NM(141), SITE(80412), nullptr, uint32_t(0)); });
(void)({ const Value t119437 = c2_54327; ({ const Value t119438[] = {Value(0.0), Value(0.4)}; invoke(t119437, NM(148), SITE(80413), t119438, uint32_t(2)); }); });
(void)({ const Value t119439 = c2_54327; ({ const Value t119440[] = {Value(0.0), Value((-1.7))}; invoke(t119439, NM(147), SITE(80414), t119440, uint32_t(2)); }); });
(void)({ const Value t119441 = c2_54327; invoke(t119441, NM(145), SITE(80415), nullptr, uint32_t(0)); });
(void)({ const Value t119442[] = {c2_54327, Value(1.25), Value(0.55)}; call(G.awning_1314, undefined, t119442, uint32_t(3)); });
(void)({ const Value t119444 = ({ const Value t119443[] = {(less(get(e_54326, NM(970), SITE(80416)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_54328, undefined, t119443, uint32_t(1)); }); set(c2_54327, NM(49), t119444, SITE(80417)); t119444; });
(void)({ const Value t119445 = c2_54327; invoke(t119445, NM(143), SITE(80418), nullptr, uint32_t(0)); });
(void)({ const Value t119446 = c2_54327; invoke(t119446, NM(145), SITE(80419), nullptr, uint32_t(0)); });
return undefined;
}
// function 46934
Value w8678(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_54501 = c.fn->held_()[0]; const double left_54520 = num(c.fn->held_()[1]); const Value X_54519 = c.fn->held_()[2]; const Value e_54517 = c.fn->held_()[3]; const Value time_54504 = c.fn->held_()[4]; const Value here3_54503 = c.fn->held_()[5];   
Value was_54521 = get(get(K_54501, NM(110), SITE(80998)), NM(163), SITE(80999));
(void)({ Value t120202 = get(K_54501, NM(110), SITE(81000)); ({ const double t120201 = (num(was_54521) * num(({ const Value t120200[] = {Value(left_54520), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t120200, uint32_t(3)); }))); set(t120202, NM(163), Value(t120201), SITE(81001)); t120201; }); });
(void)({ const Value t120203 = K_54501; ({ const Value t120204[] = {X_54519, get(e_54517, NM(88), SITE(81002)), ({ Obj* t120205 = object(5); copyInto(t120205, ({ const Value t120206 = K_54501; ({ const Value t120207[] = {get(e_54517, NM(1), SITE(81003))}; invoke(t120206, NM(330), SITE(81004), t120207, uint32_t(1)); }); })); t120205->put(NM(93), Value(((num(time_54504) - num(get(e_54517, NM(1119), SITE(81005)))) * 11.0))); t120205->put(NM(311), Value(true)); t120205->put(NM(96), Value((-num(get(e_54517, NM(91), SITE(81006)))))); t120205->put(NM(826), Value(true)); Value{t120205}; })}; invoke(t120203, NM(107), SITE(81007), t120204, uint32_t(3)); }); });
double m3_54522 = ({ Value t120209 = get(K_54501, NM(166), SITE(81008)); (num(t120209) / num(({ Value t120208 = get(e_54517, NM(88), SITE(81009)); add(t120208, get(K_54501, NM(257), SITE(81010))); }))); }); Value x_54523 = ({ const Value t120210 = K_54501; ({ const Value t120211[] = {X_54519, get(e_54517, NM(88), SITE(81011))}; invoke(t120210, NM(268), SITE(81012), t120211, uint32_t(2)); }); }); Value y_54524 = ({ const Value t120212 = K_54501; ({ const Value t120213[] = {({ const Value t120214 = get(self, NM(30), SITE(81013)); ({ const Value t120215[] = {X_54519}; invoke(t120214, NM(344), SITE(81014), t120215, uint32_t(1)); }); }), get(e_54517, NM(88), SITE(81015))}; invoke(t120212, NM(269), SITE(81016), t120213, uint32_t(2)); }); });
if (less(get(here3_54503, NM(468), SITE(81017)), Value(0.4), 1)) {
{
double s2_54525 = std::fabs(std::sin(((num(time_54504) - num(get(e_54517, NM(1119), SITE(81018)))) * 11.0)));
(void)({ Value t120221 = get(K_54501, NM(110), SITE(81024)); ({ const Value t120220 = ({ const Value t120216 = K_54501; ({ const Value t120217[] = {({ const Value t120218 = K_54501; ({ const Value t120219[] = {get(get(K_54501, NM(154), SITE(81019)), NM(246), SITE(81020)), get(K_54501, NM(1004), SITE(81021)), Value(0.5)}; invoke(t120218, NM(199), SITE(81022), t120219, uint32_t(3)); }); }), Value((0.7 * s2_54525))}; invoke(t120216, NM(198), SITE(81023), t120217, uint32_t(2)); }); }); set(t120221, NM(140), t120220, SITE(81025)); t120220; }); });
(void)({ const double t120222 = 0.9; set(get(K_54501, NM(110), SITE(81026)), NM(144), Value(t120222), SITE(81027)); t120222; });
(void)({ const Value t120223 = get(K_54501, NM(110), SITE(81028)); invoke(t120223, NM(141), SITE(81029), nullptr, uint32_t(0)); });
for (Walk t120224(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t120224.next();) { Value a2_54526 = t120224.now();
{
(void)({ const Value t120225 = get(K_54501, NM(110), SITE(81030)); ({ const Value t120226[] = {add(x_54523, Value(((num(a2_54526) * 0.25) * m3_54522))), Value((num(y_54524) - (0.05 * m3_54522)))}; invoke(t120225, NM(148), SITE(81031), t120226, uint32_t(2)); }); });
(void)({ const Value t120227 = get(K_54501, NM(110), SITE(81032)); ({ const Value t120228[] = {add(x_54523, Value(((num(a2_54526) * 0.5) * m3_54522))), Value((num(y_54524) - ((0.1 + (0.22 * s2_54525)) * m3_54522)))}; invoke(t120227, NM(147), SITE(81033), t120228, uint32_t(2)); }); });
}
}
(void)({ const Value t120229 = get(K_54501, NM(110), SITE(81034)); invoke(t120229, NM(145), SITE(81035), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t120230 = was_54521; set(get(K_54501, NM(110), SITE(81036)), NM(163), t120230, SITE(81037)); t120230; });
return undefined;
}
// function 47072
Value w8693(const Call& c) { (void)c;   const Value c2_54558 = c.fn->held_()[0];  Value p_54630 = c[0]; Value i_54631 = c[1]; 
return ({ const Value t120501 = c2_54558; const Value t120502 = element(t120501, (truthy(i_54631) ? TX(89) : TX(90))); ({ const Value t120503[] = {element(p_54630, 0.0), element(p_54630, 1.0)}; call(t120502, t120501, t120503, uint32_t(2)); }); });
}
// function 48165
Value w8779(const Call& c) { (void)c;   const Value q2_55584 = c.fn->held_()[0];  const Value t122091 = listOf(c[0]); Value u_55585 = element(t122091, 0.0); Value v_55586 = element(t122091, 1.0); 
return ({ const Value t122092 = q2_55584; ({ const Value t122093[] = {u_55585, v_55586}; invoke(t122092, NM(234), SITE(82588), t122093, uint32_t(2)); }); });
}
// function 49032
Value w8882(const Call& c) { (void)c;   const Value G15_55906 = c.fn->held_()[0]; const Value p_55905 = c.fn->held_()[1]; const Value hx7_55910 = c.fn->held_()[2]; const Value hy2_55911 = c.fn->held_()[3]; const double a2_55912 = num(c.fn->held_()[4]);  Value p2_55916 = c[0]; 
return ({ const Value t123076 = p2_55916; ({ const Value t123077[] = {Value(0.0), Value(0.0), Value(function(w8883, "", 1, {G15_55906, p_55905, hx7_55910, hy2_55911, Value(a2_55912)}, 2))}; invoke(t123076, NM(410), SITE(83130), t123077, uint32_t(3)); }); });
}
// drop 51060
Value w9000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56414 = c[0]; Value e_56415 = c[1]; 
(void)({ const Value t124034 = get(self, NM(200), SITE(83725)); ({ const Value t124035[] = {k_56414}; invoke(t124034, NM(476), SITE(83726), t124035, uint32_t(1)); }); });
(void)({ const Value t124036 = self; const Value t124038 = get(t124036, NM(2778), SITE(83727)); const double t124039 = (num(t124038) - (({ Value t124040 = get(e_56415, NM(747), SITE(83728)); (num(t124040) * num(get(e_56415, NM(186), SITE(83729)))); }) * 4.0)); set(t124036, NM(2778), Value(t124039), SITE(83730)); t124039; });
(void)({ Value t124043 = get(e_56415, NM(298), SITE(83733)); ({ const double t124042 = ({ const double t124041 = 0.0; set(get(e_56415, NM(298), SITE(83731)), NM(344), Value(t124041), SITE(83732)); t124041; }); set(t124043, NM(51), Value(t124042), SITE(83734)); t124042; }); });
return undefined;
}
// function 56276
Value w9097(const Call& c) { (void)c;     Value e_57037 = c[0]; 
return listed({listed({Value((64.0 + (num(e_57037) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_57037) * 5.0))), Value((-1.0))})});
}
// cypress 58598
Value w9337(const Call& c) { (void)c;     Value set7_58218 = c[0]; Value h4_58219 = c[1]; Value S37_58220 = c[2]; 
return ({ const Value t128192[] = {Value(4.0), Value(function(w9338, "", 1, {h4_58219}, 2))}; call(set7_58218, undefined, t128192, uint32_t(2)); });
}
// stick 58850
Value w9373(const Call& c) { (void)c;     Value x02_58359 = c[0]; Value y02_58360 = c[1]; Value x12_58361 = c[2]; Value y12_58362 = c[3]; Value w0_58363 = c[4]; Value t128533 = c[5]; if (t128533.undef()) t128533 = w0_58363; Value w1_58364 = t128533; 
double d_58365 = ({ const double t128535 = ({ double t128534 = (num(x12_58361) - num(x02_58359)); Jhypot(t128534, (num(y12_58362) - num(y02_58360))); }); truthy(t128535) ? t128535 : 1.0; }); double a2_58366 = ((-(num(y12_58362) - num(y02_58360))) / d_58365); double b_58367 = ((num(x12_58361) - num(x02_58359)) / d_58365);
return listed({listed({add(x02_58359, Value((a2_58366 * num(w0_58363)))), add(y02_58360, Value((b_58367 * num(w0_58363))))}), listed({add(x12_58361, Value((a2_58366 * num(w1_58364)))), add(y12_58362, Value((b_58367 * num(w1_58364))))}), listed({Value((num(x12_58361) - (a2_58366 * num(w1_58364)))), Value((num(y12_58362) - (b_58367 * num(w1_58364))))}), listed({Value((num(x02_58359) - (a2_58366 * num(w0_58363)))), Value((num(y02_58360) - (b_58367 * num(w0_58363))))})});
}
// saguaro 58863
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58375 = c[0]; 
Value m3_58376 = listed({({ const Value t128542[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1739, undefined, t128542, uint32_t(4)); })}); double n3_58377 = (1.0 + double(i32((num(({ const Value t128543[] = {s2_58375, Value(1.0)}; call(G.hash_29, undefined, t128543, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_58378 = 0.0;
for (; (i_58378 < n3_58377); (i_58378 = (i_58378 + 1.0))) {
{
double d_58379 = (truthy(double(i32(i_58378) & i32(1.0))) ? 1.0 : (-1.0)); double y_58380 = (0.3 + (0.26 * num(({ const Value t128545[] = {s2_58375, Value(i_58378), Value(2.0)}; call(G.hash_29, undefined, t128545, uint32_t(3)); })))); double r_58381 = (0.1 + (0.05 * num(({ const Value t128546[] = {s2_58375, Value(i_58378), Value(3.0)}; call(G.hash_29, undefined, t128546, uint32_t(3)); })))); double top2_58382 = Jmin(0.94, ((y_58380 + 0.22) + (0.3 * num(({ const Value t128547[] = {s2_58375, Value(i_58378), Value(4.0)}; call(G.hash_29, undefined, t128547, uint32_t(3)); }))))); double w_58383 = 0.031;
(void)({ const Value t128548 = m3_58376; ({ const Value t128549[] = {listed({listed({Value(0.0), Value((y_58380 - w_58383))}), listed({Value(((d_58379 * r_58381) * 0.7)), Value((y_58380 - w_58383))}), listed({Value((d_58379 * (r_58381 + w_58383))), Value((y_58380 + 0.06))}), listed({Value((d_58379 * (r_58381 + w_58383))), Value((top2_58382 - w_58383))}), listed({Value((d_58379 * (r_58381 + (w_58383 * 0.6)))), Value(top2_58382)}), listed({Value((d_58379 * (r_58381 - (w_58383 * 0.6)))), Value(top2_58382)}), listed({Value((d_58379 * (r_58381 - w_58383))), Value((top2_58382 - w_58383))}), listed({Value((d_58379 * (r_58381 - w_58383))), Value((y_58380 + 0.07))}), listed({Value(((d_58379 * r_58381) * 0.5)), Value((y_58380 + w_58383))}), listed({Value(0.0), Value((y_58380 + w_58383))})})}; invoke(t128548, NM(5), SITE(86544), t128549, uint32_t(1)); }); });
}
} }
return ({ const Value t128550[] = {m3_58376}; call(G.many_1736, undefined, t128550, uint32_t(1)); });
}
// bigboards 59865
Value w9439(const Call& c) { Globals& G = *now_; (void)c;     Value K_58773 = c[0]; Value i_58774 = c[1]; Value T4_58775 = c[2]; 
const Value t129847 = T4_58775; needObject(t129847); Value r_58776 = get(t129847, NM(108), SITE(87277)); Value P14_58777 = ({ const Value t129848[] = {K_58773, get(T4_58775, NM(90), SITE(87278)), add(get(T4_58775, NM(33), SITE(87279)), Value(1.0)), get(T4_58775, NM(200), SITE(87280)), get(T4_58775, NM(204), SITE(87281))}; call(G.pen4_1730, undefined, t129848, uint32_t(5)); }); Value mat5_58778 = ({ const Value t129849[] = {K_58773}; call(G.near5_1728, undefined, t129849, uint32_t(1)); }); Value l_58779 = get(get(get(get(K_58773, NM(101), SITE(87282)), NM(63), SITE(87283)), NM(1418), SITE(87284)), NM(2810), SITE(87285));
(void)({ const double t129850 = 1.0; set(get(K_58773, NM(110), SITE(87286)), NM(144), Value(t129850), SITE(87287)); t129850; });
{ double j_58780 = 0.0;
for (; (j_58780 < 3.0); (j_58780 = (j_58780 + 1.0))) {
{
double a2_58781 = ((-30.0) + (j_58780 * 28.0)); Value col_58782 = ({ Value t129853 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t129853, double(i32((num(({ const Value t129852[] = {Value(j_58780)}; call(r_58776, undefined, t129852, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_58783 = less(({ Value t129854 = element(col_58782, 0.0); add(t129854, element(col_58782, 1.0)); }), Value(330.0), 1); Value t_58784 = element(l_58779, ({ Value t129856 = ({ Value t129855 = get(i_58774, NM(86), SITE(87288)); add(t129855, Value((j_58780 * 3.0))); }); Jmod(num(t129856), num(lengthOf(l_58779, SITE(87289)))); })); bool old3_58785 = less(({ const Value t129857[] = {Value((10.0 + j_58780))}; call(r_58776, undefined, t129857, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t129858 = P14_58777; ({ const Value t129859[] = {listed({listed({listed({Value((a2_58781 - 4.0)), Value(0.0)}), listed({Value((a2_58781 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_58781 + 4.0)), Value(0.0)}), listed({Value((a2_58781 + 4.0)), Value(3.0)})})}), ({ const Value t129860[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_58778, undefined, t129860, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_58775, NM(200), SITE(87290))))))}; invoke(t129858, NM(213), SITE(87291), t129859, uint32_t(3)); }); });
(void)({ const Value t129861 = P14_58777; ({ const Value t129862[] = {Value((a2_58781 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t129863[] = {(old3_58785 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_58782)}; call(mat5_58778, undefined, t129863, uint32_t(1)); })}; invoke(t129861, NM(212), SITE(87292), t129862, uint32_t(5)); }); });
if (old3_58785) {
{
(void)({ const Value t129864 = P14_58777; ({ const Value t129865[] = {listed({listed({Value((a2_58781 - 8.0)), Value(3.0)}), listed({Value((a2_58781 - 8.0)), Value(6.0)}), listed({Value((a2_58781 - 5.0)), Value(5.2)}), listed({Value((a2_58781 - 4.4)), Value(3.0)})}), ({ const Value t129866[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_58778, undefined, t129866, uint32_t(1)); }), Value(false)}; invoke(t129864, NM(211), SITE(87293), t129865, uint32_t(3)); }); });
(void)({ const Value t129867 = P14_58777; ({ const Value t129868[] = {TX(6944), Value(a2_58781), Value(5.1), Value(1.3), ({ const Value t129869 = K_58773; ({ const Value t129870[] = {G.BLACK8_1725, Value(0.4)}; invoke(t129869, NM(198), SITE(87294), t129870, uint32_t(2)); }); })}; invoke(t129867, NM(60), SITE(87295), t129868, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t129871 = P14_58777; ({ const Value t129872[] = {t_58784, Value(a2_58781), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_58784, SITE(87296)))))), ({ const Value t129873 = K_58773; ({ const Value t129874[] = {(lightc_58783 ? G.BLACK8_1725 : G.WHITE9_1723), Value(0.9)}; invoke(t129873, NM(198), SITE(87297), t129874, uint32_t(2)); }); })}; invoke(t129871, NM(60), SITE(87298), t129872, uint32_t(5)); }); });
if (less(({ const Value t129875[] = {Value((20.0 + j_58780))}; call(r_58776, undefined, t129875, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t129876 = P14_58777; ({ const Value t129877[] = {({ Value t129879 = listed({TX(6945), TX(6946), TX(6947)}); element(t129879, double(i32((num(({ const Value t129878[] = {Value((30.0 + j_58780))}; call(r_58776, undefined, t129878, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_58781), Value(3.6), Value(0.85), ({ const Value t129880 = K_58773; ({ const Value t129881[] = {(lightc_58783 ? G.BLACK8_1725 : G.WHITE9_1723), Value(0.7)}; invoke(t129880, NM(198), SITE(87299), t129881, uint32_t(2)); }); })}; invoke(t129876, NM(60), SITE(87300), t129877, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_58773, NM(154), SITE(87301)), NM(189), SITE(87302)), Value(0.01), 1)) {
for (Walk t129882(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t129882.next();) { Value e_58786 = t129882.now();
{
(void)({ Value t129886 = get(K_58773, NM(110), SITE(87306)); ({ const Value t129885 = ({ const Value t129883 = K_58773; ({ const Value t129884[] = {G.WARM8_1724, get(get(K_58773, NM(154), SITE(87303)), NM(189), SITE(87304))}; invoke(t129883, NM(198), SITE(87305), t129884, uint32_t(2)); }); }); set(t129886, NM(49), t129885, SITE(87307)); t129885; }); });
(void)({ const Value t129887 = get(K_58773, NM(110), SITE(87308)); ({ const Value t129888[] = {({ const Value t129889 = P14_58777; ({ const Value t129890[] = {add(Value(a2_58781), e_58786)}; invoke(t129889, NM(90), SITE(87309), t129890, uint32_t(1)); }); }), ({ const Value t129891 = P14_58777; ({ const Value t129892[] = {Value(2.7)}; invoke(t129891, NM(207), SITE(87310), t129892, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t129887, NM(243), SITE(87311), t129888, uint32_t(4)); }); });
(void)({ const Value t129893[] = {K_58773, ({ const Value t129894 = P14_58777; ({ const Value t129895[] = {add(Value(a2_58781), e_58786)}; invoke(t129894, NM(90), SITE(87312), t129895, uint32_t(1)); }); }), ({ const Value t129896 = P14_58777; ({ const Value t129897[] = {Value(3.6)}; invoke(t129896, NM(207), SITE(87313), t129897, uint32_t(1)); }); }), Value((3.4 * num(get(T4_58775, NM(200), SITE(87314))))), G.WARM8_1724, Value((0.3 * num(get(get(K_58773, NM(154), SITE(87315)), NM(189), SITE(87316)))))}; call(G.glow_1731, undefined, t129893, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// nosedown 60233
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K_59076 = c[0]; Value q2_59077 = c[1]; Value T4_59078 = c[2]; 
Value cols_59079 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_59080 = 0.0;
for (; (j_59080 < 7.0); (j_59080 = (j_59080 + 1.0))) {
{
const Value t130732 = listOf(({ const Value t130729 = T4_59078; ({ const Value t130730[] = {({ Value t130731 = get(q2_59077, NM(64), SITE(87925)); add(t130731, Value(((j_59080 - 3.0) * 3.1))); })}; invoke(t130729, NM(6), SITE(87926), t130730, uint32_t(1)); }); })); Value x_59081 = element(t130732, 0.0); Value y_59082 = element(t130732, 1.0); Value P14_59083 = ({ const Value t130733[] = {K_59076, x_59081, y_59082, get(T4_59078, NM(200), SITE(87927)), get(T4_59078, NM(205), SITE(87928))}; call(G.pen4_1730, undefined, t130733, uint32_t(5)); });
(void)({ const Value t130734 = T4_59078; ({ const Value t130735[] = {x_59081, y_59082, Value(0.9)}; invoke(t130734, NM(289), SITE(87929), t130735, uint32_t(3)); }); });
Value l_59084 = ({ const Value t130736 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t130737[] = {Value(function(w9492, "", 1, {}, 2))}; invoke(t130736, NM(41), SITE(87930), t130737, uint32_t(1)); }); });
(void)({ const Value t130738 = P14_59083; ({ const Value t130739[] = {l_59084, ({ const Value t130740 = T4_59078; ({ const Value t130741[] = {element(cols_59079, Jmod(num(({ double t130742 = j_59080; add(Value(t130742), get(q2_59077, NM(92), SITE(87931))); })), 7.0))}; invoke(t130740, NM(143), SITE(87932), t130741, uint32_t(1)); }); })}; invoke(t130738, NM(211), SITE(87933), t130739, uint32_t(2)); }); });
(void)({ const Value t130743 = P14_59083; ({ const Value t130744[] = {({ const Value t130745 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t130746[] = {Value(function(w9493, "", 1, {}, 2))}; invoke(t130745, NM(41), SITE(87934), t130746, uint32_t(1)); }); }), ({ const Value t130747 = T4_59078; ({ const Value t130748[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130747, NM(143), SITE(87935), t130748, uint32_t(1)); }); })}; invoke(t130743, NM(211), SITE(87936), t130744, uint32_t(2)); }); });
for (Walk t130749(listed({Value(1.0), Value(3.7)})); t130749.next();) { Value b_59089 = t130749.now();
{
(void)({ const Value t130750 = P14_59083; ({ const Value t130751[] = {Value((0.55 + (num(b_59089) * 0.2))), b_59089, Value(0.36), ({ const Value t130752 = T4_59078; ({ const Value t130753[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t130752, NM(143), SITE(87937), t130753, uint32_t(1)); }); }), Value(true)}; invoke(t130750, NM(215), SITE(87938), t130751, uint32_t(5)); }); });
(void)({ const Value t130754 = P14_59083; ({ const Value t130755[] = {Value((0.55 + (num(b_59089) * 0.2))), b_59089, Value(0.17), ({ const Value t130756 = T4_59078; ({ const Value t130757[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t130756, NM(143), SITE(87939), t130757, uint32_t(1)); }); })}; invoke(t130754, NM(215), SITE(87940), t130755, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_59080) & i32(1.0)))) {
(void)({ const Value t130758 = P14_59083; ({ const Value t130759[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t130760 = T4_59078; ({ const Value t130761[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t130760, NM(143), SITE(87941), t130761, uint32_t(1)); }); }), Value(1.5)}; invoke(t130758, NM(213), SITE(87942), t130759, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// mat5 60505
Value f9511(Value q2_59171, Value K_59159, Value T4_59162) { 
return ({ const Value t131006 = K_59159; ({ const Value t131007[] = {({ const Value t131008 = T4_59162; ({ const Value t131009[] = {q2_59171}; invoke(t131008, NM(614), SITE(88109), t131009, uint32_t(1)); }); })}; invoke(t131006, NM(198), SITE(88110), t131007, uint32_t(1)); }); });
}
// function 60889
Value w9555(const Call& c) { (void)c;     Value R3_59357 = c[0]; 
return Value((truthy(get(R3_59357, NM(313), SITE(88152))) ? 1.0 : 0.0));
}
// function 61186
Value w9578(const Call& c) { (void)c;   const Value f3_59438 = c.fn->held_()[0]; const Value r_59448 = c.fn->held_()[1]; Box* i_59445 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_59446 = num(c.fn->held_()[3]); const Value on13_59451 = c.fn->held_()[4];  Value K2_59454 = c[0]; Value P14_59455 = c[1]; 
return ({ const Value t131362[] = {P14_59455, r_59448, i_59445->v, Value(X_59446), get(P14_59455, NM(1135), SITE(88280)), K2_59454, on13_59451}; call(f3_59438, undefined, t131362, uint32_t(7)); });
}
// regions5 61391
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value old3_59479 = c[0]; Value plain11_59480 = c[1]; 
const Value t131411 = old3_59479; needObject(t131411); Value basin2_59481 = get(t131411, NM(2815), SITE(88316)); Value mojave_59482 = get(t131411, NM(2816), SITE(88317)); Value buttes2_59483 = get(t131411, NM(1493), SITE(88318)); Value town2_59484 = get(t131411, NM(79), SITE(88319)); Value wild3_59485 = get(mojave_59482, NM(1114), SITE(88320)); Value water5_59486 = made(SHAPE(1540), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_59487 = Value(function(w9595, "only2", 1, {}, 2));
return made(SHAPE(1541), {({ Obj* t131412 = object(36); copyInto(t131412, basin2_59481); t131412->put(NM(18), TX(7035)); t131412->put(NM(401), Value(1284.0)); t131412->put(NM(24), Value(14000.0)); t131412->put(NM(454), Value(1.4)); t131412->put(NM(376), listed({Value(1300.0), Value(2100.0)})); t131412->put(NM(455), Value(0.3)); t131412->put(NM(260), Value(3.0)); t131412->put(NM(108), listed({Value(6000.0), Value(20000.0)})); t131412->put(NM(416), Value(0.92)); t131412->put(NM(420), Value(30.0)); t131412->put(NM(245), Value(5.6)); t131412->put(NM(2772), Value(true)); t131412->put(NM(1391), Value(true)); t131412->put(NM(314), Value(false)); t131412->put(NM(1446), Value(0.0)); t131412->put(NM(1768), get(G.SHAPE3_1792, NM(2817), SITE(88321))); t131412->put(NM(275), Value(2300.0)); t131412->put(NM(435), Value(3400.0)); t131412->put(NM(1330), listed({Value(124.0), Value(112.0), Value(112.0)})); t131412->put(NM(428), Value(array())); t131412->put(NM(342), listed({Value(244.0), Value(242.0), Value(236.0)})); t131412->put(NM(829), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t131412->put(NM(1392), Value(0.1)); t131412->put(NM(315), listed({Value(198.0), Value(190.0), Value(180.0)})); t131412->put(NM(183), Value(array())); t131412->put(NM(871), Value(0.02)); t131412->put(NM(62), Value(0.0)); t131412->put(NM(1339), Value(0.0)); t131412->put(NM(1389), listed({Value(190.0), Value(178.0), Value(136.0)})); t131412->put(NM(872), Value(function(w9597, "species", 1, {}, 2))); t131412->put(NM(434), listed({listed({TX(7036), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7037), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7038), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7039), Value(259.0), Value(259.0)}), listed({TX(7036), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1761), Value(1400.0), Value(2600.0)}), listed({TX(7040), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7041), Value(1700.0), Value(2700.0)})})); t131412->put(NM(1049), Value(true)); t131412->put(NM(470), listed({listed({TX(6032), Value(1.0)}), listed({TX(6035), Value(1.0)}), listed({TX(6353), Value(1.4)}), listed({TX(7042), Value(0.8)}), listed({TX(6783), Value(0.6)})})); t131412->put(NM(1114), listed({listed({TX(7043), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7044), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7045), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_1841}), listed({TX(7046), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7047), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7048), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7049), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w9598, "", 1, {}, 2))}), listed({TX(1776), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1841}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7050), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1839}), listed({TX(7051), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7016), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t131412->put(NM(1413), listed({listed({TX(189), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1839}), listed({TX(7052), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7053), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7054), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1838})})); Value{t131412}; }), ({ Obj* t131413 = object(29); copyInto(t131413, mojave_59482); t131413->put(NM(18), TX(7055)); t131413->put(NM(401), Value(1180.0)); t131413->put(NM(24), Value(7000.0)); t131413->put(NM(454), Value(44.0)); t131413->put(NM(376), listed({Value(600.0), Value(980.0)})); t131413->put(NM(455), Value(6.0)); t131413->put(NM(108), listed({Value(1100.0), Value(5200.0)})); t131413->put(NM(416), Value(0.52)); t131413->put(NM(420), Value(24.0)); t131413->put(NM(245), Value(4.0)); t131413->put(NM(1049), Value(false)); t131413->put(NM(314), Value(false)); t131413->put(NM(2825), Value(true)); t131413->put(NM(1768), ({ const Value t131414[] = {made(SHAPE(1542), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_59480, undefined, t131414, uint32_t(1)); })); t131413->put(NM(275), Value(1700.0)); t131413->put(NM(435), Value(2600.0)); t131413->put(NM(1330), listed({Value(150.0), Value(120.0), Value(98.0)})); t131413->put(NM(342), listed({Value(180.0), Value(152.0), Value(114.0)})); t131413->put(NM(829), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t131413->put(NM(315), listed({Value(186.0), Value(154.0), Value(124.0)})); t131413->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7057), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7058), Value(0.3), Value(0.7), Value(0.05)})})); t131413->put(NM(871), Value(1.5)); t131413->put(NM(1339), Value(0.12)); t131413->put(NM(14), Value(0.5)); t131413->put(NM(872), Value(function(w9599, "species", 1, {}, 2))); t131413->put(NM(434), listed({listed({TX(7059), Value(130.0), Value(230.0)}), listed({TX(7060), Value(300.0), Value(560.0)}), listed({TX(7059), Value(160.0), Value(300.0)}), listed({TX(7061), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7060), Value(340.0), Value(620.0)}), listed({TX(7062), Value(130.0), Value(240.0)}), listed({TX(7063), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7064), Value(260.0), Value(460.0)})})); t131413->put(NM(1114), ({ Arr* t131415 = array(10); t131415->push(listed({TX(7065), Value(4.0), Value(54.0), Value(72.0)})); t131415->push(listed({TX(7066), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841})); t131415->push(listed({TX(7067), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_1841})); t131415->push(listed({TX(7068), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1840})); t131415->push(listed({TX(7050), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1839})); t131415->push(listed({TX(1011), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842})); t131415->push(listed({TX(7069), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1838})); t131415->push(listed({TX(7070), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1838})); spread(t131415, ({ const Value t131416[] = {wild3_59485, TX(766), TX(767), TX(6263), TX(7071), TX(610), TX(1791), TX(6770), TX(7072), TX(931), TX(1794)}; call(only2_59487, undefined, t131416, uint32_t(11)); })); t131415->push(listed({TX(1286), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842})); Value{t131415}; })); t131413->put(NM(1413), listed({listed({TX(7073), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(189), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1839}), listed({TX(743), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1841})})); Value{t131413}; }), ({ Obj* t131417 = object(35); copyInto(t131417, buttes2_59483); t131417->put(NM(18), TX(7074)); t131417->put(NM(479), Value(0.06)); t131417->put(NM(401), Value(1480.0)); t131417->put(NM(24), Value(5200.0)); t131417->put(NM(454), Value(60.0)); t131417->put(NM(376), listed({Value(420.0), Value(700.0)})); t131417->put(NM(455), Value(7.0)); t131417->put(NM(260), Value(7.6)); t131417->put(NM(394), Value(44.0)); t131417->put(NM(395), Value(24.0)); t131417->put(NM(108), listed({Value(280.0), Value(2200.0)})); t131417->put(NM(416), Value(0.34)); t131417->put(NM(420), Value(24.0)); t131417->put(NM(245), Value(3.2)); t131417->put(NM(1493), Value(0.0)); t131417->put(NM(2505), Value(true)); t131417->put(NM(448), Value(90.0)); t131417->put(NM(1768), get(G.SHAPE3_1792, NM(2819), SITE(88322))); t131417->put(NM(275), Value(1500.0)); t131417->put(NM(435), Value(2400.0)); t131417->put(NM(1330), listed({Value(172.0), Value(104.0), Value(78.0)})); t131417->put(NM(1405), Value(true)); t131417->put(NM(1446), Value(0.1)); t131417->put(NM(342), listed({Value(184.0), Value(116.0), Value(80.0)})); t131417->put(NM(829), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t131417->put(NM(315), listed({Value(190.0), Value(104.0), Value(70.0)})); t131417->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7057), Value(0.4), Value(0.8), Value(0.08)})})); t131417->put(NM(871), Value(0.72)); t131417->put(NM(1339), Value(0.5)); t131417->put(NM(872), Value(function(w9600, "species", 1, {}, 2))); t131417->put(NM(428), listed({listed({TX(44), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(45), Value(0.5), Value(120.0), Value(420.0)})})); t131417->put(NM(434), listed({listed({TX(7075), Value(300.0), Value(520.0)}), listed({TX(7076), Value(150.0), Value(260.0)}), listed({TX(7077), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7078), Value(330.0), Value(560.0)}), listed({TX(7079), Value(151.0), Value(168.0)}), listed({TX(7080), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7076), Value(180.0), Value(320.0)}), listed({TX(7081), Value(420.0), Value(760.0)}), listed({TX(7078), Value(330.0), Value(560.0)}), listed({TX(7075), Value(340.0), Value(600.0)})})); t131417->put(NM(1114), listed({listed({TX(7082), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7083), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7084), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7085), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_1841}), listed({TX(7086), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7065), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7087), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7088), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_1841}), listed({TX(7069), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1838}), listed({TX(7089), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1838}), listed({TX(610), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7090), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(749), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_1841}), listed({TX(766), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6263), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1839}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7068), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1840}), listed({TX(7050), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1839})})); t131417->put(NM(1413), listed({listed({TX(7091), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_1841}), listed({TX(7053), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7092), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1841})})); Value{t131417}; }), ({ Obj* t131418 = object(28); copyInto(t131418, town2_59484); t131418->put(NM(18), TX(7093)); t131418->put(NM(425), TX(15)); t131418->put(NM(1049), Value(false)); t131418->put(NM(551), Value(true)); t131418->put(NM(401), Value(620.0)); t131418->put(NM(416), Value(0.84)); t131418->put(NM(108), listed({Value(1600.0), Value(5000.0)})); t131418->put(NM(420), Value(5.0)); t131418->put(NM(245), Value(2.2)); t131418->put(NM(441), Value(false)); t131418->put(NM(860), TX(196)); t131418->put(NM(1768), get(G.SHAPE3_1792, NM(368), SITE(88323))); t131418->put(NM(436), listed({Value(500.0), Value(900.0)})); t131418->put(NM(342), listed({Value(150.0), Value(136.0), Value(118.0)})); t131418->put(NM(829), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t131418->put(NM(1392), Value(0.0)); t131418->put(NM(871), Value(0.02)); t131418->put(NM(62), Value(0.0)); t131418->put(NM(183), Value(array())); t131418->put(NM(14), Value(1.6)); t131418->put(NM(562), TX(15)); t131418->put(NM(460), Value(13.0)); t131418->put(NM(434), listed({listed({TX(7094), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7095), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(155), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7096), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7094), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7097), Value(210.0), Value(260.0), Value(1.0)})})); t131418->put(NM(872), Value(function(w9601, "species", 1, {}, 2))); t131418->put(NM(470), listed({listed({TX(6033), Value(2.0)}), listed({TX(6354), Value(1.6)}), listed({TX(6353), Value(1.0)}), listed({TX(6035), Value(0.6)})})); t131418->put(NM(1114), listed({listed({TX(4340), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7098), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7099), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7100), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7101), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7102), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7103), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6043), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1791), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7016), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0)})})); t131418->put(NM(1413), listed({listed({TX(7104), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7105), Value(1.6), Value(0.0), Value(0.0)})})); Value{t131418}; }), ({ Obj* t131419 = object(30); copyInto(t131419, town2_59484); t131419->put(NM(18), TX(7106)); t131419->put(NM(425), TX(1890)); t131419->put(NM(1049), Value(false)); t131419->put(NM(2057), Value(true)); t131419->put(NM(1518), Value(1800.0)); t131419->put(NM(401), Value(690.0)); t131419->put(NM(376), listed({Value(460.0), Value(620.0)})); t131419->put(NM(416), Value(0.5)); t131419->put(NM(108), listed({Value(600.0), Value(2400.0)})); t131419->put(NM(420), Value(5.0)); t131419->put(NM(245), Value(2.6)); t131419->put(NM(441), Value(false)); t131419->put(NM(860), TX(196)); t131419->put(NM(1768), get(G.SHAPE3_1792, NM(368), SITE(88324))); t131419->put(NM(436), listed({Value(500.0), Value(1000.0)})); t131419->put(NM(342), listed({Value(166.0), Value(142.0), Value(112.0)})); t131419->put(NM(829), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t131419->put(NM(1392), Value(0.22)); t131419->put(NM(871), Value(0.3)); t131419->put(NM(62), Value(0.62)); t131419->put(NM(183), Value(array())); t131419->put(NM(14), Value(1.2)); t131419->put(NM(562), TX(40)); t131419->put(NM(460), Value(15.0)); t131419->put(NM(434), listed({listed({TX(7107), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7108), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7109), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7110), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7111), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7112), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7108), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7107), Value(90.0), Value(130.0), Value(1.0)})})); t131419->put(NM(872), Value(function(w9602, "species", 1, {}, 2))); t131419->put(NM(470), listed({listed({TX(6033), Value(2.0)}), listed({TX(2041), Value(2.0)}), listed({TX(6035), Value(1.0)}), listed({TX(6354), Value(0.6)}), listed({TX(6353), Value(0.8)})})); t131419->put(NM(1114), listed({listed({TX(7113), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7114), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7115), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7116), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7117), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7118), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7119), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7120), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(1791), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7121), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7070), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7122), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1838})})); t131419->put(NM(1413), listed({listed({TX(766), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7104), Value(1.0), Value(0.0), Value(0.0)})})); Value{t131419}; }), ({ Obj* t131420 = object(38); copyInto(t131420, mojave_59482); copyInto(t131420, water5_59486); t131420->put(NM(18), TX(7123)); t131420->put(NM(401), add(get(G.LEVEL4_1783, NM(2813), SITE(88325)), Value(10.0))); t131420->put(NM(24), Value(2600.0)); t131420->put(NM(454), Value(5.0)); t131420->put(NM(376), listed({Value(340.0), Value(480.0)})); t131420->put(NM(455), Value(2.6)); t131420->put(NM(260), Value(7.0)); t131420->put(NM(394), Value(55.0)); t131420->put(NM(395), Value(26.0)); t131420->put(NM(108), listed({Value(260.0), Value(1700.0)})); t131420->put(NM(416), Value(0.24)); t131420->put(NM(420), Value(13.0)); t131420->put(NM(245), Value(4.0)); t131420->put(NM(402), add(get(G.LEVEL4_1783, NM(2813), SITE(88326)), Value(6.0))); t131420->put(NM(326), Value((-0.5))); t131420->put(NM(400), made(SHAPE(1008), {get(G.LEVEL4_1783, NM(2813), SITE(88327))})); t131420->put(NM(316), get(G.BANK3_1784, NM(2813), SITE(88328))); t131420->put(NM(313), Value(true)); t131420->put(NM(1768), get(G.SHAPE3_1792, NM(2813), SITE(88329))); t131420->put(NM(1330), listed({Value(146.0), Value(98.0), Value(78.0)})); t131420->put(NM(275), Value(900.0)); t131420->put(NM(435), Value(1700.0)); t131420->put(NM(1446), Value(0.0)); t131420->put(NM(448), Value(90.0)); t131420->put(NM(342), listed({Value(172.0), Value(128.0), Value(96.0)})); t131420->put(NM(829), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t131420->put(NM(1392), Value(0.2)); t131420->put(NM(315), listed({Value(152.0), Value(98.0), Value(76.0)})); t131420->put(NM(871), Value(0.34)); t131420->put(NM(62), Value(0.0)); t131420->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1811), Value(0.3), Value(0.5), Value(0.08)})})); t131420->put(NM(872), Value(function(w9603, "species", 1, {}, 2))); t131420->put(NM(434), listed({listed({TX(7124), Value(260.0), Value(300.0)}), listed({TX(7125), Value(160.0), Value(235.0)}), listed({TX(7126), Value(130.0), Value(170.0)}), listed({TX(7127), Value(108.0), Value(126.0)}), listed({TX(7128), Value(152.0), Value(210.0)}), listed({TX(7129), Value(108.0), Value(124.0)}), listed({TX(7125), Value(160.0), Value(252.0)}), listed({TX(7126), Value(130.0), Value(170.0)})})); t131420->put(NM(470), listed({listed({TX(6032), Value(2.4)}), listed({TX(6783), Value(1.6)}), listed({TX(7071), Value(1.4)}), listed({TX(6354), Value(0.6)})})); t131420->put(NM(1114), listed({listed({TX(7130), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7131), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(2077), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7132), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(760), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7069), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(767), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842}), listed({TX(7133), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w9604, "", 1, {}, 2))}), listed({TX(7068), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1840}), listed({TX(7016), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t131420->put(NM(1413), listed({listed({TX(7134), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(189), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1839})})); Value{t131420}; }), ({ Obj* t131421 = object(46); copyInto(t131421, basin2_59481); t131421->put(NM(18), TX(7135)); t131421->put(NM(479), Value(0.15)); t131421->put(NM(458), Value(false)); t131421->put(NM(444), Value(true)); t131421->put(NM(401), Value(2360.0)); t131421->put(NM(24), Value(4200.0)); t131421->put(NM(454), Value(46.0)); t131421->put(NM(376), listed({Value(360.0), Value(540.0)})); t131421->put(NM(455), Value(7.0)); t131421->put(NM(260), Value(7.4)); t131421->put(NM(394), Value(44.0)); t131421->put(NM(395), Value(24.0)); t131421->put(NM(108), listed({Value(220.0), Value(1700.0)})); t131421->put(NM(416), Value(0.3)); t131421->put(NM(420), Value(22.0)); t131421->put(NM(245), Value(4.0)); t131421->put(NM(326), Value(0.1)); t131421->put(NM(448), Value(90.0)); t131421->put(NM(1768), get(G.SHAPE3_1792, NM(2826), SITE(88330))); t131421->put(NM(275), Value(1500.0)); t131421->put(NM(435), Value(2400.0)); t131421->put(NM(1330), listed({Value(112.0), Value(118.0), Value(92.0)})); t131421->put(NM(1446), Value(0.4)); t131421->put(NM(1405), Value(true)); t131421->put(NM(402), Value(1200.0)); t131421->put(NM(562), TX(7033)); t131421->put(NM(860), TX(1738)); t131421->put(NM(1390), Value(false)); t131421->put(NM(636), listed({Value(2000.0), Value(3050.0), ({ const Value t131422[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1785, undefined, t131422, uint32_t(2)); })})); t131421->put(NM(342), ({ const Value t131423[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1785, undefined, t131423, uint32_t(2)); })); t131421->put(NM(829), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t131421->put(NM(1392), Value(0.2)); t131421->put(NM(315), listed({Value(150.0), Value(132.0), Value(116.0)})); t131421->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.1)})})); t131421->put(NM(871), Value(0.74)); t131421->put(NM(62), Value(0.01)); t131421->put(NM(1339), Value(0.24)); t131421->put(NM(1389), listed({Value(156.0), Value(158.0), Value(92.0)})); t131421->put(NM(1404), Value(3000.0)); t131421->put(NM(872), Value(function(w9605, "species", 3, {}, 2))); t131421->put(NM(434), listed({listed({TX(7136), Value(151.0), Value(164.0)}), listed({TX(7137), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7138), Value(300.0), Value(460.0)}), listed({TX(7139), Value(151.0), Value(164.0)}), listed({TX(7140), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7141), Value(151.0), Value(170.0)}), listed({TX(7136), Value(151.0), Value(164.0)}), listed({TX(7142), Value(420.0), Value(760.0)})})); t131421->put(NM(470), listed({listed({TX(7143), Value(2.4)}), listed({TX(6783), Value(1.8)}), listed({TX(6035), Value(1.4)}), listed({TX(2041), Value(2.0)})})); t131421->put(NM(428), listed({listed({TX(44), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t131421->put(NM(1114), listed({listed({TX(7144), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(7145), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7146), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_1842}), listed({TX(7147), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_1844}), listed({TX(7148), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7149), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_1843}), listed({TX(7150), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_1843}), listed({TX(7151), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_1845}), listed({TX(7152), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7068), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1840}), listed({TX(749), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_1841}), listed({TX(7153), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7154), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(7086), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_1841})})); t131421->put(NM(1413), listed({listed({TX(743), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_1841}), listed({TX(7155), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1838}), listed({TX(7092), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1841})})); Value{t131421}; }), ({ Obj* t131424 = object(47); copyInto(t131424, basin2_59481); copyInto(t131424, water5_59486); t131424->put(NM(18), TX(7156)); t131424->put(NM(479), Value(1.01)); t131424->put(NM(458), Value(false)); t131424->put(NM(444), Value(false)); t131424->put(NM(401), add(get(G.LEVEL4_1783, NM(1507), SITE(88331)), Value(9.0))); t131424->put(NM(24), Value(2600.0)); t131424->put(NM(454), Value(5.0)); t131424->put(NM(376), listed({Value(340.0), Value(470.0)})); t131424->put(NM(455), Value(2.6)); t131424->put(NM(260), Value(6.0)); t131424->put(NM(394), Value(55.0)); t131424->put(NM(395), Value(26.0)); t131424->put(NM(108), listed({Value(240.0), Value(1600.0)})); t131424->put(NM(416), Value(0.24)); t131424->put(NM(420), Value(14.0)); t131424->put(NM(245), Value(3.0)); t131424->put(NM(402), add(get(G.LEVEL4_1783, NM(1507), SITE(88332)), Value(5.0))); t131424->put(NM(326), Value(0.1)); t131424->put(NM(448), Value(80.0)); t131424->put(NM(400), made(SHAPE(1008), {get(G.LEVEL4_1783, NM(1507), SITE(88333))})); t131424->put(NM(316), get(G.BANK3_1784, NM(1507), SITE(88334))); t131424->put(NM(2827), Value(true)); t131424->put(NM(1768), get(G.SHAPE3_1792, NM(1507), SITE(88335))); t131424->put(NM(1330), listed({Value(122.0), Value(122.0), Value(116.0)})); t131424->put(NM(275), Value(900.0)); t131424->put(NM(435), Value(1700.0)); t131424->put(NM(1446), Value(0.1)); t131424->put(NM(562), TX(7033)); t131424->put(NM(1390), Value(false)); t131424->put(NM(860), TX(1738)); t131424->put(NM(342), listed({Value(128.0), Value(118.0), Value(86.0)})); t131424->put(NM(829), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t131424->put(NM(1392), Value(0.16)); t131424->put(NM(315), listed({Value(168.0), Value(162.0), Value(152.0)})); t131424->put(NM(636), listed({add(get(G.LEVEL4_1783, NM(1507), SITE(88336)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t131424->put(NM(871), Value(0.52)); t131424->put(NM(62), Value(0.05)); t131424->put(NM(183), Value(array())); t131424->put(NM(1389), listed({Value(150.0), Value(148.0), Value(92.0)})); t131424->put(NM(1404), Value(2700.0)); t131424->put(NM(872), Value(function(w9606, "species", 1, {}, 2))); t131424->put(NM(434), listed({listed({TX(7157), Value(500.0), Value(900.0)}), listed({TX(7158), Value(175.0), Value(250.0)}), listed({TX(7159), Value(151.0), Value(170.0)}), listed({TX(7160), Value(160.0), Value(250.0)}), listed({TX(7161), Value(500.0), Value(900.0)}), listed({TX(7158), Value(170.0), Value(252.0)}), listed({TX(7162), Value(500.0), Value(900.0)}), listed({TX(7157), Value(500.0), Value(900.0)}), listed({TX(7142), Value(700.0), Value(1200.0)})})); t131424->put(NM(470), listed({listed({TX(6032), Value(1.6)}), listed({TX(7143), Value(1.8)}), listed({TX(6783), Value(1.2)}), listed({TX(6035), Value(1.4)}), listed({TX(2041), Value(1.4)})})); t131424->put(NM(1114), listed({listed({TX(7163), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7164), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(1092), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7165), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(7065), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7166), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1843}), listed({TX(7149), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1843}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(7145), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7131), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7133), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w9607, "", 1, {}, 2))}), listed({TX(7167), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7068), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1840})})); t131424->put(NM(1413), listed({listed({TX(7100), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841}), listed({TX(743), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1841})})); Value{t131424}; }), ({ Obj* t131425 = object(32); copyInto(t131425, mojave_59482); t131425->put(NM(18), TX(7168)); t131425->put(NM(401), Value(700.0)); t131425->put(NM(24), Value(12000.0)); t131425->put(NM(454), Value(8.0)); t131425->put(NM(376), listed({Value(900.0), Value(1500.0)})); t131425->put(NM(455), Value(1.4)); t131425->put(NM(260), Value(3.4)); t131425->put(NM(108), listed({Value(3500.0), Value(12000.0)})); t131425->put(NM(416), Value(0.8)); t131425->put(NM(420), Value(24.0)); t131425->put(NM(245), Value(5.0)); t131425->put(NM(1049), Value(false)); t131425->put(NM(314), Value(true)); t131425->put(NM(1446), Value(1.0)); t131425->put(NM(1768), get(G.SHAPE3_1792, NM(2828), SITE(88337))); t131425->put(NM(275), Value(1500.0)); t131425->put(NM(435), Value(2300.0)); t131425->put(NM(860), TX(1738)); t131425->put(NM(1330), listed({Value(142.0), Value(112.0), Value(94.0)})); t131425->put(NM(428), Value(array())); t131425->put(NM(342), listed({Value(192.0), Value(168.0), Value(132.0)})); t131425->put(NM(829), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t131425->put(NM(871), Value(0.26)); t131425->put(NM(62), Value(0.0)); t131425->put(NM(1339), Value(0.0)); t131425->put(NM(183), listed({listed({TX(7056), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1811), Value(0.3), Value(0.5), Value(0.08)})})); t131425->put(NM(872), Value(function(w9608, "species", 1, {}, 2))); t131425->put(NM(434), listed({listed({TX(7169), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7170), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7171), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7172), Value(420.0), Value(760.0)}), listed({TX(7169), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7173), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7174), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7041), Value(1700.0), Value(2700.0)})})); t131425->put(NM(470), listed({listed({TX(6353), Value(2.4)}), listed({TX(7042), Value(1.4)}), listed({TX(6783), Value(1.0)}), listed({TX(7071), Value(1.4)}), listed({TX(6354), Value(1.0)})})); t131425->put(NM(1114), listed({listed({TX(7175), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(7176), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7054), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1838}), listed({TX(7177), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7178), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7179), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_1841}), listed({TX(957), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(767), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1842}), listed({TX(766), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1794), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1776), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1841}), listed({TX(7049), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w9609, "", 1, {}, 2))}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6263), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1839}), listed({TX(7050), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1839})})); t131425->put(NM(1413), listed({listed({TX(189), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1839}), listed({TX(7180), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1838}), listed({TX(7181), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_1841})})); Value{t131425}; }), ({ Obj* t131426 = object(35); copyInto(t131426, get(old3_59479, NM(2829), SITE(88338))); t131426->put(NM(18), TX(7182)); t131426->put(NM(479), Value(0.15)); t131426->put(NM(401), Value(1420.0)); t131426->put(NM(24), Value(5000.0)); t131426->put(NM(454), Value(60.0)); t131426->put(NM(376), listed({Value(420.0), Value(680.0)})); t131426->put(NM(455), Value(7.0)); t131426->put(NM(260), Value(7.4)); t131426->put(NM(394), Value(44.0)); t131426->put(NM(395), Value(24.0)); t131426->put(NM(108), listed({Value(300.0), Value(2400.0)})); t131426->put(NM(416), Value(0.36)); t131426->put(NM(420), Value(20.0)); t131426->put(NM(245), Value(4.0)); t131426->put(NM(2830), Value(true)); t131426->put(NM(448), Value(90.0)); t131426->put(NM(1768), ({ const Value t131427[] = {made(SHAPE(1542), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_59480, undefined, t131427, uint32_t(1)); })); t131426->put(NM(275), Value(1300.0)); t131426->put(NM(435), Value(2100.0)); t131426->put(NM(1330), listed({Value(148.0), Value(104.0), Value(84.0)})); t131426->put(NM(1405), Value(true)); t131426->put(NM(860), TX(1738)); t131426->put(NM(326), Value((-0.44))); t131426->put(NM(342), listed({Value(162.0), Value(120.0), Value(90.0)})); t131426->put(NM(829), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t131426->put(NM(315), listed({Value(166.0), Value(104.0), Value(78.0)})); t131426->put(NM(871), Value(0.6)); t131426->put(NM(62), Value(0.03)); t131426->put(NM(1339), Value(0.42)); t131426->put(NM(872), Value(function(w9610, "species", 1, {}, 2))); t131426->put(NM(434), listed({listed({TX(7183), Value(1810.0), Value(1900.0)}), listed({TX(7184), Value(520.0), Value(900.0)}), listed({TX(7185), Value(260.0), Value(460.0)}), listed({TX(7186), Value(151.0), Value(164.0)}), listed({TX(7187), Value(700.0), Value(1200.0)}), listed({TX(7064), Value(170.0), Value(340.0)}), listed({TX(7183), Value(1810.0), Value(1900.0)}), listed({TX(7184), Value(560.0), Value(900.0)}), listed({TX(7185), Value(280.0), Value(480.0)}), listed({TX(7188), Value(100.0), Value(180.0), Value(1.0)})})); t131426->put(NM(428), listed({listed({TX(44), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(45), Value(0.5), Value(120.0), Value(340.0)})})); t131426->put(NM(1114), listed({listed({TX(7189), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1838}), listed({TX(7190), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7191), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7192), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(7193), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7194), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(760), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(931), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1794), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1789), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7195), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1838}), listed({TX(766), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7071), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1838}), listed({TX(7016), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7196), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1841}), listed({TX(610), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_1841})})); t131426->put(NM(1413), listed({listed({TX(7197), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_1841}), listed({TX(7198), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7199), Value(1.0), Value(54.0), Value(60.0)})})); Value{t131426}; }), ({ Obj* t131428 = object(32); copyInto(t131428, buttes2_59483); t131428->put(NM(18), TX(7200)); t131428->put(NM(401), Value(1660.0)); t131428->put(NM(24), Value(6000.0)); t131428->put(NM(454), Value(36.0)); t131428->put(NM(376), listed({Value(480.0), Value(800.0)})); t131428->put(NM(455), Value(5.0)); t131428->put(NM(108), listed({Value(700.0), Value(3600.0)})); t131428->put(NM(416), Value(0.46)); t131428->put(NM(420), Value(25.0)); t131428->put(NM(245), Value(5.0)); t131428->put(NM(1493), Value(0.0)); t131428->put(NM(1139), Value(true)); t131428->put(NM(1768), get(G.SHAPE3_1792, NM(2823), SITE(88339))); t131428->put(NM(275), Value(1700.0)); t131428->put(NM(435), Value(2700.0)); t131428->put(NM(1330), listed({Value(156.0), Value(108.0), Value(100.0)})); t131428->put(NM(1446), Value(0.1)); t131428->put(NM(342), listed({Value(186.0), Value(162.0), Value(140.0)})); t131428->put(NM(829), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t131428->put(NM(315), listed({Value(172.0), Value(128.0), Value(116.0)})); t131428->put(NM(183), listed({listed({TX(1811), Value(0.2), Value(0.5), Value(0.07)})})); t131428->put(NM(871), Value(0.16)); t131428->put(NM(1339), Value(0.0)); t131428->put(NM(62), Value(0.0)); t131428->put(NM(1389), listed({Value(176.0), Value(156.0), Value(104.0)})); t131428->put(NM(872), Value(function(w9611, "species", 1, {}, 2))); t131428->put(NM(428), listed({listed({TX(44), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t131428->put(NM(434), listed({listed({TX(7201), Value(130.0), Value(220.0)}), listed({TX(7202), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7203), Value(96.0), Value(103.0)}), listed({TX(7204), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7201), Value(150.0), Value(260.0)}), listed({TX(7205), Value(151.0), Value(166.0)}), listed({TX(7079), Value(151.0), Value(168.0)})})); t131428->put(NM(470), listed({listed({TX(6783), Value(2.0)}), listed({TX(7071), Value(1.6)}), listed({TX(7143), Value(1.4)}), listed({TX(6035), Value(1.6)})})); t131428->put(NM(1114), listed({listed({TX(7206), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7207), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_1841}), listed({TX(7208), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7209), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7210), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_1842}), listed({TX(465), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(6981), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1838}), listed({TX(610), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7090), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1841}), listed({TX(7154), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7198), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6263), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1839}), listed({TX(957), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(766), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6770), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1838})})); t131428->put(NM(1413), listed({listed({TX(7073), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7053), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1841}), listed({TX(7092), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1841})})); Value{t131428}; }), ({ Obj* t131429 = object(38); copyInto(t131429, basin2_59481); t131429->put(NM(18), TX(7211)); t131429->put(NM(458), Value(false)); t131429->put(NM(326), Value(0.1)); t131429->put(NM(401), Value(1500.0)); t131429->put(NM(24), Value(9000.0)); t131429->put(NM(454), Value(10.0)); t131429->put(NM(376), listed({Value(760.0), Value(1200.0)})); t131429->put(NM(455), Value(1.6)); t131429->put(NM(260), Value(4.0)); t131429->put(NM(108), listed({Value(1800.0), Value(8000.0)})); t131429->put(NM(416), Value(0.74)); t131429->put(NM(420), Value(18.0)); t131429->put(NM(245), Value(3.4)); t131429->put(NM(14), Value(0.6)); t131429->put(NM(1446), Value(0.8)); t131429->put(NM(2831), Value(true)); t131429->put(NM(1768), get(G.SHAPE3_1792, NM(2828), SITE(88340))); t131429->put(NM(275), Value(1200.0)); t131429->put(NM(435), Value(2000.0)); t131429->put(NM(860), TX(1738)); t131429->put(NM(1390), Value(false)); t131429->put(NM(1330), listed({Value(128.0), Value(108.0), Value(94.0)})); t131429->put(NM(562), TX(1781)); t131429->put(NM(448), Value(100.0)); t131429->put(NM(342), listed({Value(146.0), Value(138.0), Value(96.0)})); t131429->put(NM(829), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t131429->put(NM(1392), Value(0.72)); t131429->put(NM(871), Value(0.22)); t131429->put(NM(62), Value(0.1)); t131429->put(NM(1339), Value(0.0)); t131429->put(NM(183), listed({listed({TX(1811), Value(0.3), Value(0.7), Value(0.05)})})); t131429->put(NM(1389), listed({Value(146.0), Value(156.0), Value(84.0)})); t131429->put(NM(872), Value(function(w9612, "species", 1, {}, 2))); t131429->put(NM(434), listed({listed({TX(7212), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7213), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7214), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7215), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7216), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7212), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7217), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7218), Value(92.0), Value(150.0), Value(1.0)})})); t131429->put(NM(470), listed({listed({TX(6035), Value(2.0)}), listed({TX(6783), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(7219), Value(1.4)}), listed({TX(6812), Value(1.4)})})); t131429->put(NM(1114), listed({listed({TX(7220), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_1841}), listed({TX(7221), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_1845}), listed({TX(7222), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_1845}), listed({TX(7223), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_1841}), listed({TX(7224), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1838}), listed({TX(7225), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1838}), listed({TX(7226), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1838}), listed({TX(7227), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1842}), listed({TX(7228), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7229), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7121), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1791), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7230), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7231), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1838}), listed({TX(1787), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7232), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_1842})})); t131429->put(NM(1413), listed({listed({TX(1774), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_1841}), listed({TX(7233), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1838}), listed({TX(7234), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1841})})); Value{t131429}; })});
}
// golfcourse 62875
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value K_59989 = c[0]; Value i_59990 = c[1]; Value T4_59991 = c[2]; 
Value P14_59992 = ({ const Value t132521[] = {K_59989, T4_59991}; call(G.kit3_1879, undefined, t132521, uint32_t(2)); }); Value q2_59993 = ({ const Value t132522 = K_59989; ({ const Value t132523[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t132522, NM(253), SITE(88942), t132523, uint32_t(2)); }); });
(void)({ const Value t132524 = P14_59992; ({ const Value t132525[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_59993}; invoke(t132524, NM(211), SITE(88943), t132525, uint32_t(2)); }); });
(void)({ const Value t132526 = P14_59992; ({ const Value t132527[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t132526, NM(211), SITE(88944), t132527, uint32_t(3)); }); });
(void)({ const Value t132528 = P14_59992; ({ const Value t132529[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t132530 = K_59989; ({ const Value t132531[] = {({ const Value t132532 = K_59989; ({ const Value t132533[] = {get(get(K_59989, NM(154), SITE(88945)), NM(246), SITE(88946)), get(get(K_59989, NM(154), SITE(88947)), NM(63), SITE(88948)), Value(0.45)}; invoke(t132532, NM(199), SITE(88949), t132533, uint32_t(3)); }); })}; invoke(t132530, NM(198), SITE(88950), t132531, uint32_t(1)); }); }), Value(false)}; invoke(t132528, NM(211), SITE(88951), t132529, uint32_t(3)); }); });
(void)({ const Value t132534 = P14_59992; ({ const Value t132535[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t132534, NM(213), SITE(88952), t132535, uint32_t(3)); }); });
(void)({ const Value t132536 = P14_59992; ({ const Value t132537[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t132536, NM(211), SITE(88953), t132537, uint32_t(2)); }); });
for (Walk t132538(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t132538.next();) { Value a2_59994 = t132538.now();
(void)({ const Value t132539[] = {P14_59992, a2_59994, Value(0.0), Value((9.0 + double(i32(num(a2_59994)) & i32(3.0)))), Value(double(i32(num(a2_59994)) & i32(15.0)))}; call(G.palm_1613, undefined, t132539, uint32_t(5)); });
}
(void)({ const Value t132540 = P14_59992; ({ const Value t132541[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(72), Value(2.0)}; invoke(t132540, NM(229), SITE(88954), t132541, uint32_t(5)); }); });
(void)({ const Value t132542 = P14_59992; ({ const Value t132543[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t132542, NM(133), SITE(88955), t132543, uint32_t(8)); }); });
(void)({ const Value t132544 = P14_59992; ({ const Value t132545[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_59990, NM(86), SITE(88956)), made(SHAPE(423), {Value(1.0)})}; invoke(t132544, NM(222), SITE(88957), t132545, uint32_t(10)); }); });
(void)({ const Value t132546[] = {K_59989, i_59990, Value((num(get(i_59990, NM(88), SITE(88958))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(3), {TX(615), Value(1.0)})}), listed({Value(0.4), made(SHAPE(177), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1548), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_1885, undefined, t132546, uint32_t(4)); });
if (truthy(({ const Value t132547[] = {K_59989}; call(G.day6_1880, undefined, t132547, uint32_t(1)); }))) {
for (Walk t132548(listed({Value((-7.0)), Value(9.0)})); t132548.next();) { Value a2_59995 = t132548.now();
{
(void)({ const Value t132549 = P14_59992; ({ const Value t132550[] = {Value((num(a2_59995) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t132549, NM(212), SITE(88959), t132550, uint32_t(5)); }); });
(void)({ const Value t132551 = P14_59992; ({ const Value t132552[] = {listed({listed({listed({Value((num(a2_59995) - 0.8)), Value(1.2)}), listed({Value((num(a2_59995) - 0.7)), Value(2.1)})}), listed({listed({add(a2_59995, Value(0.8)), Value(1.2)}), listed({add(a2_59995, Value(0.7)), Value(2.1)})})}), get(P14_59992, NM(205), SITE(88960)), Value(1.0)}; invoke(t132551, NM(213), SITE(88961), t132552, uint32_t(3)); }); });
(void)({ const Value t132553 = P14_59992; ({ const Value t132554[] = {Value((num(a2_59995) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t132553, NM(212), SITE(88962), t132554, uint32_t(5)); }); });
for (Walk t132555(listed({Value((-0.7)), Value(0.7)})); t132555.next();) { Value b_59996 = t132555.now();
(void)({ const Value t132556 = P14_59992; ({ const Value t132557[] = {add(a2_59995, b_59996), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t132556, NM(215), SITE(88963), t132557, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 62980
Value w9703(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60028 = c.fn->held_()[0];  Value __60036 = c[0]; Value e_60037 = c[1]; 
return listed({Value(((-32.0) + (num(e_60037) * 8.6))), ({ Value t132706 = listed({TX(1943), TX(1274), TX(2040), TX(2041)}); element(t132706, double(i32(num(add(e_60037, get(i_60028, NM(86), SITE(89070))))) & i32(3.0))); }), ({ Value t132708 = G.PAINT_1889; element(t132708, Jmod(num(({ double t132707 = (num(e_60037) * 3.0); add(Value(t132707), get(i_60028, NM(86), SITE(89071))); })), 7.0)); }), Value((truthy(double(i32(num(e_60037)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// table5 63893
Value w9799(const Call& c) { (void)c;     Value P14_60614 = c[0]; Value a2_60615 = c[1]; Value t134317 = c[2]; if (t134317.undef()) t134317 = Value(1.8); Value w_60616 = t134317; 
(void)({ const Value t134318 = P14_60614; ({ const Value t134319[] = {a2_60615, Value(0.7), w_60616, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t134318, NM(212), SITE(90069), t134319, uint32_t(5)); }); });
(void)({ const Value t134320 = P14_60614; ({ const Value t134321[] = {listed({listed({listed({add(a2_60615, Value(0.2)), Value(0.0)}), listed({add(a2_60615, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_60615, w_60616)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_60615, w_60616)) - 0.2)), Value(0.7)})})}), get(P14_60614, NM(205), SITE(90070)), Value(1.0)}; invoke(t134320, NM(213), SITE(90071), t134321, uint32_t(3)); }); });
return undefined;
}
// crowd 64217
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K_60829 = c[0]; Value q2_60830 = c[1]; Value T4_60831 = c[2]; 
double n3_60832 = (less(get(get(K_60829, NM(154), SITE(90384)), NM(189), SITE(90385)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_60829, NM(102), SITE(90386)), NM(83), SITE(90387)), Value(0.5), 1)) {
return ({ const Value t134804[] = {K_60829, q2_60830, Value(1.0), Value(6.0)}; call(G.walkers_1919, undefined, t134804, uint32_t(4)); });
}
(void)({ const Value t134805[] = {K_60829, q2_60830, Value(n3_60832), Value(5.0)}; call(G.walkers_1919, undefined, t134805, uint32_t(4)); });
return undefined;
}
// shades 64459
Value w9862(const Call& c) { Globals& G = *now_; (void)c;     Value K_60964 = c[0]; Value q2_60965 = c[1]; Value T4_60966 = c[2]; 
if (!truthy(({ const Value t135164[] = {K_60964, q2_60965}; call(G.byWater_1900, undefined, t135164, uint32_t(2)); }))) {
return undefined;
}
Value P14_60967 = f92(K_60964, T4_60966, undefined);
if ((less(get(get(K_60964, NM(102), SITE(90606)), NM(83), SITE(90607)), Value(0.3), 1) || !truthy(({ const Value t135165[] = {K_60964}; call(G.day7_1904, undefined, t135165, uint32_t(1)); })))) {
return undefined;
}
{ double e_60968 = 0.0;
for (; (e_60968 < 3.0); (e_60968 = (e_60968 + 1.0))) {
{
(void)({ const Value t135167[] = {P14_60967, Value(((-5.0) + (e_60968 * 4.6))), Value(2.3), Value(1.4), ({ Value t135169 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t135169, Jmod(double(i32(num(({ double t135168 = e_60968; add(Value(t135168), get(q2_60965, NM(92), SITE(90608))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_1912, undefined, t135167, uint32_t(5)); });
(void)({ const Value t135170[] = {K_60964, q2_60965, Value(((-5.6) + (e_60968 * 4.6))), made(SHAPE(1227), {TX(856), Value(1.0), TX(7342)}), Value(e_60968)}; call(G.one4_1905, undefined, t135170, uint32_t(5)); });
(void)({ const Value t135171 = P14_60967; ({ const Value t135172[] = {Value(((-4.2) + (e_60968 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t135171, NM(212), SITE(90609), t135172, uint32_t(5)); }); });
}
} }
(void)({ const Value t135173 = K_60964; ({ const Value t135174[] = {add(get(q2_60965, NM(64), SITE(90610)), Value(7.0)), get(q2_60965, NM(88), SITE(90611)), ({ const Value t135175[] = {K_60964, get(q2_60965, NM(92), SITE(90612)), made(SHAPE(1208), {Value((-1.0)), TX(615)})}; call(G.kids_284, undefined, t135175, uint32_t(3)); })}; invoke(t135173, NM(107), SITE(90613), t135174, uint32_t(3)); }); });
return undefined;
}
// function 65978
Value w10005(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_61805 = c.fn->held_()[0]; const Value rough_61804 = c.fn->held_()[1]; const Value fan3_61802 = c.fn->held_()[2]; const Value crag2_61806 = c.fn->held_()[3]; const Value near13_61800 = c.fn->held_()[4]; const Value far6_61801 = c.fn->held_()[5]; const Value w_61803 = c.fn->held_()[6];  Value X_61807 = c[0]; Value z_61808 = c[1]; Value base9_61809 = c[2]; Value k_61810 = c[3]; Value sd_61811 = c[4]; 
double off3_61812 = Jmax(0.0, (num(z_61808) - 40.0)); double n3_61813 = ({ double t137379 = ({ double t137377 = (num(({ const Value t137375[] = {sd_61811, k_61810, Value((num(X_61807) / ((num(z_61808) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t137375, uint32_t(3)); })) * 0.6); (t137377 + (num(({ const Value t137376[] = {sd_61811, add(k_61810, Value(40.0)), Value((num(X_61807) / ((num(z_61808) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t137376, uint32_t(3)); })) * 0.28)); }); (t137379 + (num(({ const Value t137378[] = {sd_61811, add(k_61810, Value(80.0)), Value((num(X_61807) / ((num(z_61808) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t137378, uint32_t(3)); })) * 0.12)); });
if (less(z_61808, Value(60.0), 0)) {
return base9_61809;
}
double s2_61814 = (truthy(side7_61805) ? (num(({ const Value t137380[] = {Value((num(({ const Value t137381[] = {sd_61811, Value(610.0), Value((num(X_61807) / 2300.0))}; call(G.noise_30, undefined, t137381, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t137380, uint32_t(3)); })) * num(side7_61805)) : 0.0); Value low9_61815 = ({ Value t137384 = ({ Value t137383 = add(base9_61809, Value((Jmin(off3_61812, 460.0) * s2_61814))); add(t137383, Value(((num(({ const Value t137382[] = {Value(off3_61812), Value(20.0), Value(160.0)}; call(G.ease_28, undefined, t137382, uint32_t(3)); })) * num(rough_61804)) * ((1.6 * n3_61813) - 0.5)))); }); add(t137384, Value(((Jmax(0.0, (Jmin(num(z_61808), 5200.0) - 260.0)) * num(fan3_61802)) * ((0.55 + (0.75 * n3_61813)) + 0.3)))); });
if ((less(z_61808, Value(3000.0), 0) && !truthy(crag2_61806))) {
return low9_61815;
}
if (less(z_61808, Value(5000.0), 0)) {
{
double e_61822 = ((num(z_61808) * 0.2) + 60.0); double a2_61823 = (1.0 - std::fabs(num(({ const Value t137385[] = {sd_61811, add(k_61810, Value(180.0)), Value((num(X_61807) / (e_61822 * 2.6)))}; call(G.noise_30, undefined, t137385, uint32_t(3)); })))); double b_61824 = (1.0 - std::fabs(num(({ const Value t137386[] = {sd_61811, add(k_61810, Value(190.0)), Value((num(X_61807) / e_61822))}; call(G.noise_30, undefined, t137386, uint32_t(3)); })))); double d_61825 = (1.0 - std::fabs(num(({ const Value t137387[] = {sd_61811, add(k_61810, Value(195.0)), Value((num(X_61807) / (e_61822 * 0.34)))}; call(G.noise_30, undefined, t137387, uint32_t(3)); }))));
return add(low9_61815, Value(((truthy(crag2_61806) ? ({ double t137389 = (num(z_61808) * num(crag2_61806)); (t137389 * num(({ const Value t137388[] = {z_61808, Value(230.0), Value(800.0)}; call(G.ease_28, undefined, t137388, uint32_t(3)); }))); }) : ({ double t137392 = (num(near13_61800) * 0.24); (t137392 * num(({ const Value t137390[] = {({ const Value t137391[] = {sd_61811, add(k_61810, Value(185.0)), Value((num(X_61807) / 3400.0))}; call(G.noise_30, undefined, t137391, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_28, undefined, t137390, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_61823, 3.0))) + (((0.26 * b_61824) * b_61824) * a2_61823)) + ((0.1 * d_61825) * b_61824)))));
}
}
Value top2_61816 = (less(z_61808, Value(9000.0), 0) ? near13_61800 : (less(z_61808, Value(20000.0), 0) ? far6_61801 : Value((num(far6_61801) * 1.6)))); double u_61817 = ({ double t137393 = (num(w_61803) * 0.34); (t137393 + (num(z_61808) * 0.06)); }); double ridge7_61818 = (1.0 - std::fabs(num(({ const Value t137394[] = {sd_61811, add(k_61810, Value(100.0)), Value((num(X_61807) / u_61817))}; call(G.noise_30, undefined, t137394, uint32_t(3)); })))); double r22_61819 = (1.0 - std::fabs(num(({ const Value t137395[] = {sd_61811, add(k_61810, Value(120.0)), Value((num(X_61807) / (u_61817 * 0.36)))}; call(G.noise_30, undefined, t137395, uint32_t(3)); })))); double r32_61820 = (1.0 - std::fabs(num(({ const Value t137396[] = {sd_61811, add(k_61810, Value(140.0)), Value((num(X_61807) / (u_61817 * 0.13)))}; call(G.noise_30, undefined, t137396, uint32_t(3)); })))); Value on13_61821 = ({ const Value t137397[] = {({ const Value t137398[] = {sd_61811, add(k_61810, Value(160.0)), Value((num(X_61807) / (num(w_61803) * 1.4)))}; call(G.noise_30, undefined, t137398, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t137397, uint32_t(3)); });
return add(low9_61815, Value(((num(top2_61816) * num(on13_61821)) * (((0.16 + (0.58 * Jpow(ridge7_61818, 3.0))) + (((0.3 * r22_61819) * r22_61819) * ridge7_61818)) + ((0.13 * r32_61820) * r22_61819)))));
}
// rocks2 67541
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_62692 = c[0]; Value P14_62693 = c[1]; Value mat5_62694 = c[2]; Value l_62695 = c[3]; Value s2_62696 = c[4]; Value t139149 = c[5]; if (t139149.undef()) t139149 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_62697 = t139149; 
for (Walk t139150(l_62695); t139150.next();) { const Value t139151 = listOf(t139150.now()); Value x_62698 = element(t139151, 0.0); Value y_62699 = element(t139151, 1.0); Value r_62700 = element(t139151, 2.0); Value t139152 = element(t139151, 3.0); if (t139152.undef()) t139152 = Value(0.8); Value k_62701 = t139152;
{
double n3_62702 = 11.0; Value g_62703 = Value(array());
{ double e_62704 = 0.0;
for (; (e_62704 < n3_62702); (e_62704 = (e_62704 + 1.0))) {
{
double a2_62705 = ({ double t139154 = (e_62704 / n3_62702); (t139154 * G.TAU36_1985); }); double q2_62706 = (num(r_62700) * (0.9 + (0.2 * num(({ const Value t139155[] = {s2_62696, Value(e_62704), Value(Jround(({ double t139156 = (num(x_62698) * 7.0); (t139156 + (num(y_62699) * 13.0)); })))}; call(G.hash_29, undefined, t139155, uint32_t(3)); })))));
(void)({ const Value t139157 = g_62703; ({ const Value t139158[] = {listed({add(x_62698, Value((std::cos(a2_62705) * q2_62706))), Value(Jmax((-0.2), num(add(y_62699, Value(((std::sin(a2_62705) * q2_62706) * num(k_62701)))))))})}; invoke(t139157, NM(5), SITE(92943), t139158, uint32_t(1)); }); });
}
} }
(void)({ const Value t139159 = P14_62693; ({ const Value t139160[] = {g_62703, ({ const Value t139161[] = {({ const Value t139162 = K_62692; ({ const Value t139163[] = {col_62697, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t139164[] = {s2_62696, Value(Jround(({ double t139165 = (num(x_62698) * 5.0); (t139165 + (num(r_62700) * 9.0)); })))}; call(G.hash_29, undefined, t139164, uint32_t(2)); }))))}; invoke(t139162, NM(199), SITE(92944), t139163, uint32_t(3)); }); })}; call(mat5_62694, undefined, t139161, uint32_t(1)); })}; invoke(t139159, NM(211), SITE(92945), t139160, uint32_t(2)); }); });
(void)({ const Value t139166 = P14_62693; ({ const Value t139167[] = {listed({listed({add(x_62698, Value((num(r_62700) * 0.15))), add(y_62699, Value(((num(r_62700) * 0.75) * num(k_62701))))}), listed({add(x_62698, Value((num(r_62700) * 0.7))), add(y_62699, Value(((num(r_62700) * 0.55) * num(k_62701))))}), listed({add(x_62698, Value((num(r_62700) * 0.95))), y_62699}), listed({add(x_62698, Value((num(r_62700) * 0.7))), Value(Jmax((-0.2), (num(y_62699) - ((num(r_62700) * 0.6) * num(k_62701)))))}), listed({add(x_62698, Value((num(r_62700) * 0.1))), Value(Jmax((-0.2), (num(y_62699) - ((num(r_62700) * 0.8) * num(k_62701)))))}), listed({add(x_62698, Value((num(r_62700) * 0.45))), y_62699})}), ({ const Value t139168 = K_62692; ({ const Value t139169[] = {G.BLACK9_1988, Value(0.15)}; invoke(t139168, NM(198), SITE(92946), t139169, uint32_t(2)); }); }), Value(false)}; invoke(t139166, NM(211), SITE(92947), t139167, uint32_t(3)); }); });
}
}
return undefined;
}
// farm 67786
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value K_62864 = c[0]; Value i_62865 = c[1]; Value T4_62866 = c[2]; 
if (!truthy(({ const Value t139685[] = {K_62864, i_62865, Value((-50.0)), Value(50.0)}; call(G.wide2_2019, undefined, t139685, uint32_t(4)); }))) {
return undefined;
}
Value white2_62867 = ({ const Value t139686 = T4_62866; ({ const Value t139687[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t139686, NM(206), SITE(93310), t139687, uint32_t(1)); }); }); Value th_62868 = ({ const Value t139688 = T4_62866; ({ const Value t139689[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t139688, NM(206), SITE(93311), t139689, uint32_t(1)); }); }); Value lit6_62869 = ({ const Value t139690[] = {K_62864, get(i_62865, NM(86), SITE(93312))}; call(G.inside6_2017, undefined, t139690, uint32_t(2)); }); Value P14_62870 = ({ const Value t139691[] = {K_62864, i_62865, T4_62866}; call(G.at5_2018, undefined, t139691, uint32_t(3)); });
for (Walk t139692(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t139692.next();) { const Value t139693 = listOf(t139692.now()); Value a2_62872 = element(t139693, 0.0); Value h4_62873 = element(t139693, 1.0);
(void)({ Value t139694 = add(get(i_62865, NM(64), SITE(93313)), a2_62872); Value t139695 = add(get(i_62865, NM(88), SITE(93314)), Value(3.0)); Value t139696 = add(get(i_62865, NM(86), SITE(93315)), a2_62872); f2526(K_62864, TX(7517), t139694, t139695, h4_62873, t139696, get(T4_62866, NM(206), SITE(93316)), undefined, undefined); });
}
(void)({ const Value t139697 = P14_62870; ({ const Value t139698[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_62868}; invoke(t139697, NM(211), SITE(93317), t139698, uint32_t(2)); }); });
(void)({ const Value t139699 = P14_62870; ({ const Value t139700[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_62867}; invoke(t139699, NM(212), SITE(93318), t139700, uint32_t(5)); }); });
for (Walk t139701(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t139701.next();) { Value x_62874 = t139701.now();
{
double c2_62875 = (truthy(x_62874) ? 0.8 : 1.15);
(void)({ const Value t139702 = P14_62870; ({ const Value t139703[] = {listed({listed({Value((num(x_62874) - (2.6 * c2_62875))), Value(3.0)}), listed({Value((num(x_62874) - (2.5 * c2_62875))), Value(4.0)}), listed({Value((num(x_62874) - (1.9 * c2_62875))), Value(4.3)}), listed({Value((num(x_62874) - (1.8 * c2_62875))), Value(5.4)}), listed({Value((num(x_62874) - (1.1 * c2_62875))), Value(5.7)}), listed({Value((num(x_62874) - (0.8 * c2_62875))), Value(6.8)}), listed({x_62874, Value(7.3)}), listed({add(x_62874, Value((0.8 * c2_62875))), Value(6.8)}), listed({add(x_62874, Value((1.1 * c2_62875))), Value(5.7)}), listed({add(x_62874, Value((1.8 * c2_62875))), Value(5.4)}), listed({add(x_62874, Value((1.9 * c2_62875))), Value(4.3)}), listed({add(x_62874, Value((2.5 * c2_62875))), Value(4.0)}), listed({add(x_62874, Value((2.6 * c2_62875))), Value(3.0)})}), white2_62867}; invoke(t139702, NM(211), SITE(93319), t139703, uint32_t(2)); }); });
(void)({ const Value t139704 = P14_62870; ({ const Value t139705[] = {Value((num(x_62874) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t139706 = K_62864; ({ const Value t139707[] = {({ const Value t139708 = K_62864; ({ const Value t139709[] = {({ const Value t139710 = get(K_62864, NM(154), SITE(93320)); ({ const Value t139711[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t139710, NM(237), SITE(93321), t139711, uint32_t(1)); }); }), G.WARM9_1987, lit6_62869}; invoke(t139708, NM(199), SITE(93322), t139709, uint32_t(3)); }); })}; invoke(t139706, NM(198), SITE(93323), t139707, uint32_t(1)); }); })}; invoke(t139704, NM(212), SITE(93324), t139705, uint32_t(5)); }); });
}
}
for (Walk t139712(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t139712.next();) { Value x_62876 = t139712.now();
(void)({ const Value t139713 = P14_62870; ({ const Value t139714[] = {x_62876, Value(0.9), Value(1.1), Value(1.6), ({ const Value t139715 = K_62864; ({ const Value t139716[] = {({ const Value t139717 = K_62864; ({ const Value t139718[] = {({ const Value t139719 = get(K_62864, NM(154), SITE(93325)); ({ const Value t139720[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t139719, NM(237), SITE(93326), t139720, uint32_t(1)); }); }), G.WARM9_1987, Value((less(({ const Value t139721 = T4_62866; ({ const Value t139722[] = {add(x_62876, Value(40.0))}; invoke(t139721, NM(108), SITE(93327), t139722, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_62869)) : 0.0))}; invoke(t139717, NM(199), SITE(93328), t139718, uint32_t(3)); }); })}; invoke(t139715, NM(198), SITE(93329), t139716, uint32_t(1)); }); })}; invoke(t139713, NM(212), SITE(93330), t139714, uint32_t(5)); }); });
}
(void)({ const Value t139723 = P14_62870; ({ const Value t139724[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t139725 = T4_62866; ({ const Value t139726[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t139725, NM(206), SITE(93331), t139726, uint32_t(1)); }); })}; invoke(t139723, NM(212), SITE(93332), t139724, uint32_t(5)); }); });
(void)({ const Value t139727 = P14_62870; ({ const Value t139728[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t139729 = T4_62866; ({ const Value t139730[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t139729, NM(206), SITE(93333), t139730, uint32_t(1)); }); })}; invoke(t139727, NM(212), SITE(93334), t139728, uint32_t(5)); }); });
Value Q_62871 = ({ const Value t139731[] = {K_62864, i_62865, T4_62866, Value(42.0)}; call(G.at5_2018, undefined, t139731, uint32_t(4)); });
(void)({ const Value t139732[] = {K_62864, Q_62871, get(T4_62866, NM(206), SITE(93335)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2021, undefined, t139732, uint32_t(5)); });
(void)({ const Value t139733[] = {K_62864, Q_62871, get(T4_62866, NM(206), SITE(93336)), Value(2.6), Value(7.0)}; call(G.dam_2022, undefined, t139733, uint32_t(5)); });
{ double j_62877 = 0.0;
for (; (j_62877 < 6.0); (j_62877 = (j_62877 + 1.0))) {
(void)({ const Value t139735 = K_62864; ({ const Value t139736[] = {TX(1225), Value(({ double t139737 = (num(get(i_62865, NM(64), SITE(93337))) - 44.0); (t139737 + (j_62877 * 2.4)); })), Value((num(get(i_62865, NM(88), SITE(93338))) - 2.0)), made(SHAPE(1658), {Value((truthy(double(i32(j_62877) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7513), TX(7513)})}; invoke(t139735, NM(926), SITE(93339), t139736, uint32_t(4)); }); });
} }
(void)({ const Value t139738 = K_62864; ({ const Value t139739[] = {made(SHAPE(430), {TX(1274), add(get(i_62865, NM(64), SITE(93340)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7296), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62865, NM(88), SITE(93341))) - 2.0)), get(get(K_62864, NM(101), SITE(93342)), NM(344), SITE(93343))}; invoke(t139738, NM(1454), SITE(93344), t139739, uint32_t(3)); }); });
return undefined;
}
// function 67819
Value w10242(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_62881 = c.fn->held_()[0]; const double x_62885 = num(c.fn->held_()[1]); const double R3_62886 = num(c.fn->held_()[2]); const Value K_62878 = c.fn->held_()[3];   
return ({ const Value t139774 = P14_62881; ({ const Value t139775[] = {listed({listed({Value((x_62885 - (R3_62886 * 0.1))), Value((R3_62886 * 0.8))}), listed({Value((x_62885 - (R3_62886 * 0.05))), Value((R3_62886 * 1.69))}), listed({Value((x_62885 + (R3_62886 * 0.15))), Value((R3_62886 * 1.68))}), listed({Value((x_62885 + (R3_62886 * 0.1))), Value((R3_62886 * 0.8))})}), ({ const Value t139776 = K_62878; ({ const Value t139777[] = {G.BLACK9_1988, Value(0.9)}; invoke(t139776, NM(198), SITE(93359), t139777, uint32_t(2)); }); }), Value(false)}; invoke(t139774, NM(211), SITE(93360), t139775, uint32_t(3)); }); });
}
// ruins 70648
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64026 = c[0]; Value i_64027 = c[1]; Value T4_64028 = c[2]; 
const Value t142891 = T4_64028; needObject(t142891); Value r_64029 = get(t142891, NM(108), SITE(95327)); double dir_64030 = (less(({ const Value t142892[] = {Value(1.0)}; call(r_64029, undefined, t142892, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_64031 = ({ const Value t142893[] = {K_64026, get(T4_64028, NM(90), SITE(95328)), add(get(T4_64028, NM(33), SITE(95329)), Value(1.0)), get(T4_64028, NM(200), SITE(95330)), get(T4_64028, NM(204), SITE(95331)), Value(dir_64030)}; call(G.pen5_2078, undefined, t142893, uint32_t(6)); }); Value st4_64032 = ({ const Value t142894 = T4_64028; ({ const Value t142895[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t142894, NM(206), SITE(95332), t142895, uint32_t(1)); }); }); Value dk_64033 = ({ const Value t142896 = T4_64028; ({ const Value t142897[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t142896, NM(206), SITE(95333), t142897, uint32_t(1)); }); }); Value moss_64034 = ({ const Value t142898 = T4_64028; ({ const Value t142899[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t142898, NM(206), SITE(95334), t142899, uint32_t(1)); }); }); const Value t142900 = K_64026; needObject(t142900); Value c2_64035 = get(t142900, NM(110), SITE(95335));
(void)({ const double t142901 = 0.9; set(c2_64035, NM(144), Value(t142901), SITE(95336)); t142901; });
(void)({ const Value t142902 = P14_64031; ({ const Value t142903[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_64032}; invoke(t142902, NM(211), SITE(95337), t142903, uint32_t(2)); }); });
(void)({ const Value t142904 = P14_64031; ({ const Value t142905[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_64032}; invoke(t142904, NM(211), SITE(95338), t142905, uint32_t(2)); }); });

(void)f10477((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t142906[] = {Value(5.0)}; call(r_64029, undefined, t142906, uint32_t(1)); })))), 40.0, r_64029, P14_64031, st4_64032, K_64026, T4_64028);
(void)f10477(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t142907[] = {Value(6.0)}; call(r_64029, undefined, t142907, uint32_t(1)); })))), 60.0, r_64029, P14_64031, st4_64032, K_64026, T4_64028);
(void)f10477(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t142908[] = {Value(7.0)}; call(r_64029, undefined, t142908, uint32_t(1)); })))), 80.0, r_64029, P14_64031, st4_64032, K_64026, T4_64028);
(void)({ const Value t142909 = P14_64031; ({ const Value t142910[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_64033}; invoke(t142909, NM(212), SITE(95339), t142910, uint32_t(5)); }); });
(void)({ const Value t142911 = P14_64031; ({ const Value t142912[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_64032}; invoke(t142911, NM(211), SITE(95340), t142912, uint32_t(2)); }); });
(void)({ const Value t142913 = c2_64035; invoke(t142913, NM(141), SITE(95341), nullptr, uint32_t(0)); });
for (Walk t142914(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t142914.next();) { const Value t142915 = listOf(t142914.now()); Value a2_64051 = element(t142915, 0.0); Value h4_64052 = element(t142915, 1.0);
{ double e_64053 = 0.0;
for (; (e_64053 < 6.0); (e_64053 = (e_64053 + 1.0))) {
{
Value x_64054 = add(a2_64051, Value(((e_64053 - 2.5) * 0.55)));
(void)({ const Value t142917 = c2_64035; ({ const Value t142918[] = {({ const Value t142919 = P14_64031; ({ const Value t142920[] = {a2_64051}; invoke(t142919, NM(90), SITE(95342), t142920, uint32_t(1)); }); }), ({ const Value t142921 = P14_64031; ({ const Value t142922[] = {add(h4_64052, Value(1.0))}; invoke(t142921, NM(207), SITE(95343), t142922, uint32_t(1)); }); })}; invoke(t142917, NM(148), SITE(95344), t142918, uint32_t(2)); }); });
(void)({ const Value t142923 = c2_64035; ({ const Value t142924[] = {({ const Value t142925 = P14_64031; ({ const Value t142926[] = {add(x_64054, Value(0.3))}; invoke(t142925, NM(90), SITE(95345), t142926, uint32_t(1)); }); }), ({ const Value t142927 = P14_64031; ({ const Value t142928[] = {h4_64052}; invoke(t142927, NM(207), SITE(95346), t142928, uint32_t(1)); }); }), ({ const Value t142929 = P14_64031; ({ const Value t142930[] = {Value((num(x_64054) - 0.4))}; invoke(t142929, NM(90), SITE(95347), t142930, uint32_t(1)); }); }), ({ const Value t142931 = P14_64031; ({ const Value t142932[] = {Value((num(h4_64052) * 0.5))}; invoke(t142931, NM(207), SITE(95348), t142932, uint32_t(1)); }); }), ({ const Value t142933 = P14_64031; ({ const Value t142934[] = {Value(({ double t142935 = (num(x_64054) * 1.0); (t142935 + ((e_64053 - 2.5) * 0.5)); }))}; invoke(t142933, NM(90), SITE(95349), t142934, uint32_t(1)); }); }), ({ const Value t142936 = P14_64031; ({ const Value t142937[] = {Value(0.0)}; invoke(t142936, NM(207), SITE(95350), t142937, uint32_t(1)); }); })}; invoke(t142923, NM(340), SITE(95351), t142924, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t142940 = ({ const Value t142938 = T4_64028; ({ const Value t142939[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t142938, NM(206), SITE(95352), t142939, uint32_t(1)); }); }); set(c2_64035, NM(140), t142940, SITE(95353)); t142940; });
(void)({ const double t142941 = Jmax(1.2, (0.34 * num(get(T4_64028, NM(200), SITE(95354))))); set(c2_64035, NM(144), Value(t142941), SITE(95355)); t142941; });
(void)({ const Value t142942 = c2_64035; invoke(t142942, NM(145), SITE(95356), nullptr, uint32_t(0)); });
(void)({ const double t142943 = 0.9; set(c2_64035, NM(144), Value(t142943), SITE(95357)); t142943; });
for (Walk t142944(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t142944.next();) { const Value t142945 = listOf(t142944.now()); Value a2_64055 = element(t142945, 0.0); Value h4_64056 = element(t142945, 1.0); Value w_64057 = element(t142945, 2.0);
{
(void)({ const Value t142946 = P14_64031; ({ const Value t142947[] = {listed({listed({Value((num(a2_64055) - 1.0)), Value(4.4)}), listed({Value((num(a2_64055) - 0.5)), Value(6.0)}), listed({Value((num(a2_64055) - 2.8)), h4_64056}), listed({Value((num(a2_64055) - 2.0)), h4_64056}), listed({a2_64055, Value(6.8)}), listed({add(a2_64055, Value(1.6)), add(h4_64056, Value(1.4))}), listed({add(a2_64055, Value(2.4)), add(h4_64056, Value(1.2))}), listed({add(a2_64055, Value(0.6)), Value(6.0)}), listed({add(a2_64055, Value(1.0)), Value(4.4)})}), ({ const Value t142948 = T4_64028; ({ const Value t142949[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t142948, NM(206), SITE(95358), t142949, uint32_t(1)); }); }), Value(false)}; invoke(t142946, NM(211), SITE(95359), t142947, uint32_t(3)); }); });
(void)({ const Value t142950 = P14_64031; ({ const Value t142951[] = {({ const Value t142952[] = {({ Value t142953 = get(i_64027, NM(86), SITE(95360)); add(t142953, Value(double(i32(num(a2_64055)) | i32(0.0)))); }), a2_64055, h4_64056, w_64057, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2092, undefined, t142952, uint32_t(7)); }), ({ const Value t142954 = T4_64028; ({ const Value t142955[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t142954, NM(206), SITE(95361), t142955, uint32_t(1)); }); })}; invoke(t142950, NM(211), SITE(95362), t142951, uint32_t(2)); }); });
(void)({ const Value t142956 = P14_64031; ({ const Value t142957[] = {({ const Value t142958[] = {add(get(i_64027, NM(86), SITE(95363)), Value(9.0)), add(a2_64055, Value(1.4)), add(h4_64056, Value(2.2)), Value((num(w_64057) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2092, undefined, t142958, uint32_t(7)); }), ({ const Value t142959 = T4_64028; ({ const Value t142960[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t142959, NM(206), SITE(95364), t142960, uint32_t(1)); }); })}; invoke(t142956, NM(211), SITE(95365), t142957, uint32_t(2)); }); });
}
}
(void)({ const Value t142961 = P14_64031; ({ const Value t142962[] = {({ const Value t142963[] = {get(i_64027, NM(86), SITE(95366)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t142963, uint32_t(7)); }), moss_64034, Value(false)}; invoke(t142961, NM(211), SITE(95367), t142962, uint32_t(3)); }); });
(void)({ const Value t142964 = P14_64031; ({ const Value t142965[] = {({ const Value t142966[] = {add(get(i_64027, NM(86), SITE(95368)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t142966, uint32_t(7)); }), moss_64034, Value(false)}; invoke(t142964, NM(211), SITE(95369), t142965, uint32_t(3)); }); });
if (less(({ const Value t142967[] = {Value(8.0)}; call(r_64029, undefined, t142967, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_64058 = 0.0;
for (; (e_64058 < 3.0); (e_64058 = (e_64058 + 1.0))) {
(void)({ const Value t142969 = K_64026; ({ const Value t142970[] = {TX(571), ({ Value t142971 = get(i_64027, NM(64), SITE(95370)); add(t142971, Value((dir_64030 * ((-24.0) + (e_64058 * 1.3))))); }), Value((num(get(i_64027, NM(88), SITE(95371))) - 1.0)), made(SHAPE(1553), {Value((truthy(double(i32(e_64058) & i32(1.0))) ? (-1.0) : 1.0)), TX(7557), ({ Value t142972 = get(K_64026, NM(105), SITE(95372)); add(t142972, Value(e_64058)); })})}; invoke(t142969, NM(926), SITE(95373), t142970, uint32_t(4)); }); });
} }
}
return undefined;
}
// sampans 70774
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64114 = c[0]; Value i_64115 = c[1]; Value T4_64116 = c[2]; 
const Value t143219 = T4_64116; needObject(t143219); Value r_64117 = get(t143219, NM(108), SITE(95524)); const Value t143220 = K_64114; needObject(t143220); Value c2_64118 = get(t143220, NM(110), SITE(95525)); double end_64119 = (less(({ Value t143223; t143223 = ({ const Value t143227 = get(({ Value t143226 = get(K_64114, NM(351), SITE(95528)); element(t143226, get(({ const Value t143224 = get(K_64114, NM(101), SITE(95529)); ({ const Value t143225[] = {get(i_64115, NM(64), SITE(95530)), Value(12.0)}; invoke(t143224, NM(6), SITE(95531), t143225, uint32_t(2)); }); }), NM(355), SITE(95532))); }), NM(400), SITE(95533)); if (t143227.none()) goto L143222; get(t143227, NM(401), SITE(95534)); }); L143222: t143223; }), Value(1.0), 1) ? (num(({ const Value t143221[] = {get(K_64114, NM(101), SITE(95526)), get(i_64115, NM(64), SITE(95527))}; call(G.far2_358, undefined, t143221, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_64119 < 130.0)) {
return undefined;
}
{ double j_64120 = 0.0;
for (; (j_64120 < 4.0); (j_64120 = (j_64120 + 1.0))) {
{
const Value t143233 = listOf(({ const Value t143229[] = {({ Value t143231 = get(K_64114, NM(105), SITE(95535)); add(t143231, Value((300.0 * num(({ const Value t143230[] = {Value((4.0 + j_64120))}; call(r_64117, undefined, t143230, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t143232[] = {Value(j_64120)}; call(r_64117, undefined, t143232, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1874, undefined, t143229, uint32_t(4)); })); Value run9_64121 = element(t143233, 0.0); Value off3_64122 = element(t143233, 1.0); Value turned3_64123 = element(t143233, 2.0); Value z_64124 = add(Value((104.0 + (((end_64119 - 104.0) * j_64120) / 3.0))), off3_64122); double m3_64125 = ({ Value t143234 = get(K_64114, NM(166), SITE(95536)); (num(t143234) / num(add(z_64124, get(K_64114, NM(257), SITE(95537))))); }); Value P14_64126 = ({ const Value t143235[] = {K_64114, ({ const Value t143236 = K_64114; ({ const Value t143237[] = {add(get(i_64115, NM(64), SITE(95538)), run9_64121), z_64124}; invoke(t143236, NM(268), SITE(95539), t143237, uint32_t(2)); }); }), ({ const Value t143238 = K_64114; ({ const Value t143239[] = {({ const Value t143240[] = {K_64114}; call(G.level_2127, undefined, t143240, uint32_t(1)); }), z_64124}; invoke(t143238, NM(269), SITE(95540), t143239, uint32_t(2)); }); }), Value(m3_64125), get(T4_64116, NM(204), SITE(95541)), ({ const Value t143241[] = {turned3_64123, Value(0.4)}; call(G.broad_1875, undefined, t143241, uint32_t(2)); })}; call(G.pen5_2078, undefined, t143235, uint32_t(6)); });
(void)({ const double t143242 = 0.9; set(c2_64118, NM(144), Value(t143242), SITE(95542)); t143242; });
bool barge_64127 = ((j_64120 == 3.0) && less(({ const Value t143243[] = {Value(9.0)}; call(r_64117, undefined, t143243, uint32_t(1)); }), Value(0.7), 0));
if (barge_64127) {
{
(void)({ const Value t143244 = P14_64126; ({ const Value t143245[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t143246 = T4_64116; ({ const Value t143247[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t143246, NM(206), SITE(95543), t143247, uint32_t(1)); }); })}; invoke(t143244, NM(461), SITE(95544), t143245, uint32_t(2)); }); });
(void)({ const Value t143248 = P14_64126; ({ const Value t143249[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t143250 = T4_64116; ({ const Value t143251[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t143250, NM(206), SITE(95545), t143251, uint32_t(1)); }); })}; invoke(t143248, NM(212), SITE(95546), t143249, uint32_t(5)); }); });
(void)({ const Value t143252 = P14_64126; ({ const Value t143253[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t143254 = T4_64116; ({ const Value t143255[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t143254, NM(206), SITE(95547), t143255, uint32_t(1)); }); })}; invoke(t143252, NM(211), SITE(95548), t143253, uint32_t(2)); }); });
(void)({ const Value t143256 = P14_64126; ({ const Value t143257[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t143258[] = {K_64114, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143258, uint32_t(3)); })}; invoke(t143256, NM(212), SITE(95549), t143257, uint32_t(5)); }); });
(void)({ const Value t143259 = P14_64126; ({ const Value t143260[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t143261 = T4_64116; ({ const Value t143262[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t143261, NM(206), SITE(95550), t143262, uint32_t(1)); }); })}; invoke(t143259, NM(215), SITE(95551), t143260, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t143263[] = {K_64114, P14_64126, Value(0.0), Value(7.0), ({ const Value t143264 = T4_64116; ({ const Value t143265[] = {({ Value t143266 = G.TEAK_2117; element(t143266, j_64120); })}; invoke(t143264, NM(206), SITE(95552), t143265, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t143263, uint32_t(5)); });
if ((m3_64125 > 1.6)) {
{
Value Q_64128 = ({ const Value t143267[] = {K_64114, ({ const Value t143268 = P14_64126; ({ const Value t143269[] = {Value((-2.4))}; invoke(t143268, NM(90), SITE(95553), t143269, uint32_t(1)); }); }), ({ const Value t143270 = P14_64126; ({ const Value t143271[] = {Value(0.6)}; invoke(t143270, NM(207), SITE(95554), t143271, uint32_t(1)); }); }), Value(m3_64125), get(T4_64116, NM(204), SITE(95555)), get(P14_64126, NM(96), SITE(95556))}; call(G.pen5_2078, undefined, t143267, uint32_t(6)); }); double w_64129 = (std::sin(({ double t143272 = (num(get(K_64114, NM(105), SITE(95557))) * 1.6); (t143272 + j_64120); })) * 0.2);
(void)({ const Value t143273 = Q_64128; ({ const Value t143274[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t143275 = T4_64116; ({ const Value t143276[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t143275, NM(206), SITE(95558), t143276, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_64125)))}; invoke(t143273, NM(213), SITE(95559), t143274, uint32_t(3)); }); });
(void)({ const Value t143277 = Q_64128; ({ const Value t143278[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_64129 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_64129 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t143279 = T4_64116; ({ const Value t143280[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t143279, NM(206), SITE(95560), t143280, uint32_t(1)); }); })}; invoke(t143277, NM(211), SITE(95561), t143278, uint32_t(2)); }); });
(void)({ const Value t143281 = Q_64128; ({ const Value t143282[] = {listed({listed({listed({Value((0.2 + (w_64129 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_64129)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_64129)), Value(1.9)}), listed({Value((1.8 - w_64129)), Value((-0.7))})})}), get(T4_64116, NM(204), SITE(95562)), Value(1.0)}; invoke(t143281, NM(213), SITE(95563), t143282, uint32_t(3)); }); });
(void)({ const Value t143283[] = {K_64114, ({ const Value t143284 = Q_64128; ({ const Value t143285[] = {Value((0.1 + (w_64129 * 0.4)))}; invoke(t143284, NM(90), SITE(95564), t143285, uint32_t(1)); }); }), ({ const Value t143286 = P14_64126; ({ const Value t143287[] = {Value(0.6)}; invoke(t143286, NM(207), SITE(95565), t143287, uint32_t(1)); }); }), Value(m3_64125), Value(1.62), Value(0.3), z_64124}; call(G.cone4_2119, undefined, t143283, uint32_t(7)); });
}
}
}
}
(void)({ const Value t143288 = P14_64126; ({ const Value t143289[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t143290 = K_64114; ({ const Value t143291[] = {({ const Value t143292 = K_64114; ({ const Value t143293[] = {get(get(K_64114, NM(154), SITE(95566)), NM(204), SITE(95567)), G.WHITE12_2068, Value((0.4 * num(get(get(K_64114, NM(154), SITE(95568)), NM(231), SITE(95569)))))}; invoke(t143292, NM(199), SITE(95570), t143293, uint32_t(3)); }); }), Value(0.35)}; invoke(t143290, NM(198), SITE(95571), t143291, uint32_t(2)); }); }), Value(0.8)}; invoke(t143288, NM(213), SITE(95572), t143289, uint32_t(3)); }); });
if (less(get(get(K_64114, NM(154), SITE(95573)), NM(189), SITE(95574)), Value(0.01), 1)) {
(void)({ const Value t143294[] = {K_64114, P14_64126, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2115, Value(0.9), Value(2.0)}; call(G.lampRow_2128, undefined, t143294, uint32_t(6)); });
}
}
} }
return undefined;
}
// plain3 72114
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value X_64922 = c[0]; Value z_64923 = c[1]; Value base9_64924 = c[2]; Value k_64925 = c[3]; Value sd_64926 = c[4]; 
double n3_64927 = ({ double t145530 = (num(({ const Value t145528[] = {sd_64926, k_64925, Value((num(X_64922) / ((num(z_64923) * 0.4) + 220.0)))}; call(G.noise_30, undefined, t145528, uint32_t(3)); })) * 0.7); (t145530 + (num(({ const Value t145529[] = {sd_64926, add(k_64925, Value(40.0)), Value((num(X_64922) / ((num(z_64923) * 0.14) + 60.0)))}; call(G.noise_30, undefined, t145529, uint32_t(3)); })) * 0.3)); }); double r_64928 = (1.06 - Jhypot(num(({ const Value t145531[] = {sd_64926, add(k_64925, Value(100.0)), Value((num(X_64922) / ((num(z_64923) * 0.3) + 800.0)))}; call(G.noise_30, undefined, t145531, uint32_t(3)); })), 0.16));
return Value(({ double t145532 = ((num(base9_64924) - 0.8) + ((Jmin(num(z_64923), 900.0) * 0.004) * n3_64927)); (t145532 + (less(z_64923, Value(5000.0), 0) ? 0.0 : ((less(z_64923, Value(9000.0), 0) ? 90.0 : (less(z_64923, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_64928) * r_64928)) + (0.3 * n3_64927))))); }));
}
// ridge4 73836
Value w10690(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65778 = c[0]; Value k_65779 = c[1]; Value x_65780 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t148076[] = {sd_65778, k_65779, x_65780}; call(G.noise_30, undefined, t148076, uint32_t(3)); })))));
}
// function 74451
Value w10721(const Call& c) { (void)c;     Value __66001 = c[0]; Value e_66002 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_66002) * 2.0)))}), listed({Value(((-134.0) + (num(e_66002) * 13.0))), Value(15.0)})});
}
// dry 76258
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value d_66736 = c[0]; 
return Value(((0.2 * num(({ const Value t150520[] = {d_66736}; call(G.rainNorth_2241, undefined, t150520, uint32_t(1)); }))) - 0.4));
}
// function 76548
Value w10874(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66757 = c.fn->held_()[0]; const Value x_66758 = c.fn->held_()[1]; const Value e_66759 = c.fn->held_()[2];   
if (less(({ const Value t150551 = S37_66757; ({ const Value t150552[] = {Value(70.0)}; invoke(t150551, NM(108), SITE(100055), t150552, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150553[] = {get(S37_66757, NM(968), SITE(100056)), add(get(S37_66757, NM(90), SITE(100057)), x_66758), add(get(S37_66757, NM(88), SITE(100058)), Value(0.4)), Value(double(i32(num(add(get(S37_66757, NM(92), SITE(100059)), e_66759))) & i32(4095.0))), made(SHAPE(177), {Value((less(({ const Value t150554 = S37_66757; ({ const Value t150555[] = {Value(72.0)}; invoke(t150554, NM(108), SITE(100060), t150555, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2121, undefined, t150553, uint32_t(5)); });
} else {
(void)({ const Value t150556 = S37_66757; ({ const Value t150557[] = {x_66758, made(SHAPE(1666), {Value((-0.4)), Value((less(({ const Value t150558 = S37_66757; ({ const Value t150559[] = {Value(72.0)}; invoke(t150558, NM(108), SITE(100061), t150559, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t150560 = S37_66757; ({ const Value t150561[] = {Value(71.0)}; invoke(t150560, NM(108), SITE(100062), t150561, uint32_t(1)); }); }), Value(0.5), 0) ? TX(615) : TX(51))}), e_66759}; invoke(t150556, NM(107), SITE(100063), t150557, uint32_t(3)); }); });
}
return undefined;
}
// stalls 76860
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_66897 = c[0]; Value t151001 = c[1]; if (t151001.undef()) t151001 = Value(0.9); Value free4_66898 = t151001; 
return f2594(K_66897, made(SHAPE(1711), {Value(47.0), Value(7.3), free4_66898, Value((less(free4_66898, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w10920, "kinds", 1, {}, 2)), (equal(get(({ Value t151004 = get(K_66897, NM(351), SITE(100328)); element(t151004, get(({ const Value t151002 = get(K_66897, NM(101), SITE(100329)); ({ const Value t151003[] = {get(K_66897, NM(64), SITE(100330))}; invoke(t151002, NM(66), SITE(100331), t151003, uint32_t(1)); }); }), NM(68), SITE(100332))); }), NM(70), SITE(100333)), TX(7654)) ? G.DRAWK_2269 : G.draw3_2258)}));
}
// function 76868
Value w10924(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66903 = c.fn->held_()[0]; const Value sd_66905 = c.fn->held_()[1];  Value i_66906 = c[0]; Value X_66907 = c[1]; Value m3_66908 = c[2]; 
double b_66909 = std::floor((num(i_66906) / 5.0)); double j_66910 = Jmod((Jmod(num(i_66906), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t151012[] = {K_66903, X_66907}; call(G.isTown_2261, undefined, t151012, uint32_t(2)); })) || !truthy(({ const Value t151013[] = {K_66903, add(X_66907, Value(2.2)), Value(2.4)}; call(G.room3_2264, undefined, t151013, uint32_t(3)); }))) || ((j_66910 == 4.0) && less(({ const Value t151014[] = {sd_66905, Value(3341.0), Value(b_66909)}; call(G.hash_29, undefined, t151014, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t151017 = ({ const Value t151015[] = {K_66903, X_66907}; call(G.isTown_2261, undefined, t151015, uint32_t(2)); }); !truthy(t151017) ? t151017 : ({ const Value t151016[] = {K_66903, add(X_66907, Value(2.2)), Value(3.0)}; call(G.room3_2264, undefined, t151016, uint32_t(3)); }); }))) {
(void)({ const Value t151018[] = {K_66903, add(X_66907, Value(2.0)), m3_66908, i_66906}; call(G.tree2_2271, undefined, t151018, uint32_t(4)); });
}
return undefined;
}
}
(void)f2796(K_66903, i_66906, X_66907, m3_66908);
return undefined;
}
// liveoak 77979
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67213 = c[0]; 
Value m3_67214 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_67216 = 0.0;
for (; (i_67216 < 7.0); (i_67216 = (i_67216 + 1.0))) {
{
double u_67217 = (((i_67216 / 6.0) * 2.0) - 1.0);
(void)({ const Value t151564 = m3_67214; ({ const Value t151565[] = {({ const Value t151566[] = {Value(({ double t151567 = (num(s2_67213) * 13.0); (t151567 + i_67216); })), Value((u_67217 * 0.56)), Value(((0.6 - ((0.1 * u_67217) * u_67217)) + (0.06 * num(({ const Value t151568[] = {s2_67213, Value(i_67216)}; call(G.hash_29, undefined, t151568, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t151566, uint32_t(7)); })}; invoke(t151564, NM(5), SITE(100640), t151565, uint32_t(1)); }); });
}
} }
(void)({ const Value t151569 = m3_67214; ({ const Value t151570[] = {({ const Value t151571[] = {s2_67213, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2092, undefined, t151571, uint32_t(7)); })}; invoke(t151569, NM(5), SITE(100641), t151570, uint32_t(1)); }); });
{ double i_67218 = 0.0;
for (; (i_67218 < 13.0); (i_67218 = (i_67218 + 1.0))) {
{
double x_67219 = ({ double t151574 = ((((i_67218 / 12.0) * 2.0) - 1.0) * 0.62); (t151574 + (0.04 * (num(({ const Value t151573[] = {s2_67213, Value(i_67218), Value(8.0)}; call(G.hash_29, undefined, t151573, uint32_t(3)); })) - 0.5))); }); double y_67220 = (0.5 - (0.06 * num(({ const Value t151575[] = {s2_67213, Value(i_67218), Value(6.0)}; call(G.hash_29, undefined, t151575, uint32_t(3)); })))); double L2_67221 = (0.1 + (0.16 * num(({ const Value t151576[] = {s2_67213, Value(i_67218), Value(5.0)}; call(G.hash_29, undefined, t151576, uint32_t(3)); }))));
(void)({ const Value t151577 = m3_67214; ({ const Value t151578[] = {listed({listed({Value((x_67219 - 0.014)), Value(y_67220)}), listed({Value((x_67219 - 0.01)), Value((y_67220 - (L2_67221 * 0.6)))}), listed({Value(x_67219), Value((y_67220 - L2_67221))}), listed({Value((x_67219 + 0.012)), Value((y_67220 - (L2_67221 * 0.5)))}), listed({Value((x_67219 + 0.014)), Value(y_67220)})})}; invoke(t151577, NM(5), SITE(100642), t151578, uint32_t(1)); }); });
}
} }
Value g_67215 = ({ const Value t151579[] = {m3_67214}; call(G.many3_2088, undefined, t151579, uint32_t(1)); });
(void)({ const Value t151580 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_67215, NM(195), t151580, SITE(100643)); t151580; });
(void)({ const double t151581 = 24.0; set(g_67215, NM(1402), Value(t151581), SITE(100644)); t151581; });
(void)({ const Value t151582 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_67215, NM(312), t151582, SITE(100645)); t151582; });
return g_67215;
}
// doyOf2 80310
Value w11189(const Call& c) { (void)c;     Value K_68459 = c[0]; 
return Value(Jmod(num(({ Value t155399 = get(get(K_68459, NM(101), SITE(103014)), NM(327), SITE(103015)); add(t155399, Value((num(get(get(K_68459, NM(103), SITE(103016)), NM(104), SITE(103017))) / 24.0))); })), 365.0));
}
// buildsite 81108
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68719 = c[0]; Value i_68720 = c[1]; Value T4_68721 = c[2]; 
Value P14_68722 = ({ const Value t155984[] = {K_68719, i_68720, T4_68721}; call(G.PT3_2380, undefined, t155984, uint32_t(3)); }); const Value t155985 = T4_68721; needObject(t155985); Value mat5_68723 = get(t155985, NM(206), SITE(103317)); Value r_68724 = get(t155985, NM(108), SITE(103318)); Value con_68725 = ({ const Value t155986[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_68723, undefined, t155986, uint32_t(1)); }); double done2_68726 = (11.0 + double(i32((num(({ const Value t155987[] = {Value(1.0)}; call(r_68724, undefined, t155987, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_68727 = 24.0;
(void)({ const Value t155988 = P14_68722; ({ const Value t155989[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_68727 * 3.4)), ({ const Value t155990[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_68723, undefined, t155990, uint32_t(1)); })}; invoke(t155988, NM(212), SITE(103319), t155989, uint32_t(5)); }); });
(void)({ const Value t155991[] = {K_68719, P14_68722, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_68727 * 3.4) - 7.0)), Value(7.0), Value((n3_68727 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_68720, NM(86), SITE(103320)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2388, undefined, t155991, uint32_t(12)); });
(void)({ const Value t155992 = P14_68722; ({ const Value t155993[] = {({ const Value t155994 = global(NM(136), SITE(103321)); ({ const Value t155995[] = {made(SHAPE(10), {Value((n3_68727 - 2.0))}), Value(function(w11230, "", 2, {}, 2))}; invoke(t155994, NM(80), SITE(103322), t155995, uint32_t(2)); }); }), ({ const Value t155996[] = {G.CREAM3_2378}; call(mat5_68723, undefined, t155996, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_68722, NM(200), SITE(103323))))))}; invoke(t155992, NM(213), SITE(103324), t155993, uint32_t(3)); }); });
{ double e_68735 = 0.0;
for (; (e_68735 < done2_68726); (e_68735 = (e_68735 + 1.0))) {
{
double y_68736 = (e_68735 * 3.4);
(void)({ const Value t155998 = P14_68722; ({ const Value t155999[] = {Value(6.0), Value((y_68736 + 3.0)), Value(24.0), Value(0.45), con_68725}; invoke(t155998, NM(212), SITE(103325), t155999, uint32_t(5)); }); });
(void)({ const Value t156000 = P14_68722; ({ const Value t156001[] = {({ const Value t156002 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t156003[] = {Value(function(w11231, "", 1, {Value(y_68736)}, 2))}; invoke(t156002, NM(41), SITE(103326), t156003, uint32_t(1)); }); }), con_68725, Value(Jmax(1.2, (0.7 * num(get(P14_68722, NM(200), SITE(103327))))))}; invoke(t156000, NM(213), SITE(103328), t156001, uint32_t(3)); }); });
if ((e_68735 < (done2_68726 - 5.0))) {
(void)({ const Value t156004 = P14_68722; ({ const Value t156005[] = {Value(6.4), Value((y_68736 + 0.1)), Value(23.2), Value(2.9), ({ const Value t156006 = K_68719; ({ const Value t156007[] = {({ const Value t156008 = K_68719; ({ const Value t156009[] = {({ const Value t156010 = get(K_68719, NM(154), SITE(103329)); ({ const Value t156011[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t156010, NM(237), SITE(103330), t156011, uint32_t(1)); }); }), get(get(K_68719, NM(154), SITE(103331)), NM(246), SITE(103332)), Value(0.2)}; invoke(t156008, NM(199), SITE(103333), t156009, uint32_t(3)); }); })}; invoke(t156006, NM(198), SITE(103334), t156007, uint32_t(1)); }); }), Value(false)}; invoke(t156004, NM(212), SITE(103335), t156005, uint32_t(6)); }); });
} else {
if ((e_68735 < (done2_68726 - 2.0))) {
(void)({ const Value t156012 = P14_68722; ({ const Value t156013[] = {Value(6.2), Value((y_68736 + 0.1)), Value(11.0), Value(2.8), ({ const Value t156014[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_68723, undefined, t156014, uint32_t(1)); }), Value(false)}; invoke(t156012, NM(212), SITE(103336), t156013, uint32_t(6)); }); });
}
}
}
} }
double X_68728 = 34.0; double H6_68729 = ((done2_68726 * 3.4) + 24.0); Value crane3_68730 = ({ const Value t156015[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_68723, undefined, t156015, uint32_t(1)); });
(void)({ const Value t156016 = P14_68722; ({ const Value t156017[] = {({ Arr* t156018 = array(3); t156018->push(listed({listed({Value((X_68728 - 0.9)), Value(0.0)}), listed({Value((X_68728 - 0.9)), Value(H6_68729)})})); t156018->push(listed({listed({Value((X_68728 + 0.9)), Value(0.0)}), listed({Value((X_68728 + 0.9)), Value(H6_68729)})})); spread(t156018, ({ const Value t156019 = global(NM(136), SITE(103337)); ({ const Value t156020[] = {made(SHAPE(10), {Value(double(i32((H6_68729 / 3.0)) | i32(0.0)))}), Value(function(w11232, "", 2, {Value(X_68728)}, 2))}; invoke(t156019, NM(80), SITE(103338), t156020, uint32_t(2)); }); })); Value{t156018}; }), crane3_68730, Value(1.0)}; invoke(t156016, NM(213), SITE(103339), t156017, uint32_t(3)); }); });
double g_68731 = (1.0 + (0.16 * std::sin(num(({ double t156021 = (num(get(K_68719, NM(105), SITE(103340))) * 0.05); add(Value(t156021), get(i_68720, NM(86), SITE(103341))); }))))); double a2_68732 = (X_68728 - (44.0 * g_68731));
(void)({ const Value t156022 = P14_68722; ({ const Value t156023[] = {listed({listed({listed({Value(a2_68732), Value(H6_68729)}), listed({Value((X_68728 + 13.0)), Value(H6_68729)})}), listed({listed({Value(a2_68732), Value(H6_68729)}), listed({Value(X_68728), Value((H6_68729 + 7.0))})}), listed({listed({Value((X_68728 + 13.0)), Value(H6_68729)}), listed({Value(X_68728), Value((H6_68729 + 7.0))})}), listed({listed({Value(X_68728), Value(H6_68729)}), listed({Value(X_68728), Value((H6_68729 + 7.0))})}), listed({listed({Value(a2_68732), Value((H6_68729 + 1.4))}), listed({Value(X_68728), Value((H6_68729 + 1.4))})})}), crane3_68730, Value(1.4)}; invoke(t156022, NM(213), SITE(103342), t156023, uint32_t(3)); }); });
(void)({ const Value t156024 = P14_68722; ({ const Value t156025[] = {Value((X_68728 + 9.0)), Value((H6_68729 - 3.0)), Value(4.0), Value(3.0), con_68725}; invoke(t156024, NM(212), SITE(103343), t156025, uint32_t(5)); }); });
(void)({ const Value t156026 = P14_68722; ({ const Value t156027[] = {listed({listed({listed({Value((a2_68732 + 14.0)), Value(H6_68729)}), listed({Value((a2_68732 + 14.0)), Value(((H6_68729 - 16.0) - (6.0 * std::sin((num(get(K_68719, NM(105), SITE(103344))) * 0.1)))))})})}), ({ const Value t156028[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_68723, undefined, t156028, uint32_t(1)); }), Value(0.8)}; invoke(t156026, NM(213), SITE(103345), t156027, uint32_t(3)); }); });
(void)({ const Value t156029 = P14_68722; ({ const Value t156030[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t156031[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_68723, undefined, t156031, uint32_t(1)); })}; invoke(t156029, NM(212), SITE(103346), t156030, uint32_t(5)); }); });
(void)({ const Value t156032 = P14_68722; ({ const Value t156033[] = {TX(7861), Value(4.0), Value(0.8), Value(1.2), ({ const Value t156034 = K_68719; ({ const Value t156035[] = {G.WHITE16_2371, Value(0.95)}; invoke(t156034, NM(198), SITE(103347), t156035, uint32_t(2)); }); })}; invoke(t156032, NM(60), SITE(103348), t156033, uint32_t(5)); }); });
(void)({ const Value t156036[] = {K_68719, P14_68722, listed({listed({Value(X_68728), Value((H6_68729 + 7.0))}), listed({Value(a2_68732), Value(H6_68729)}), listed({Value((X_68728 + 13.0)), Value(H6_68729)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t156036, uint32_t(4)); });
(void)({ const Value t156037[] = {K_68719, P14_68722, ({ const Value t156038 = global(NM(136), SITE(103349)); ({ const Value t156039[] = {made(SHAPE(10), {Value(done2_68726)}), Value(function(w11233, "", 2, {}, 2))}; invoke(t156038, NM(80), SITE(103350), t156039, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2128, undefined, t156037, uint32_t(4)); });
return undefined;
}
// function 81624
Value w11276(const Call& c) { (void)c;   const double H6_69074 = num(c.fn->held_()[0]);  Value __69079 = c[0]; Value e_69080 = c[1]; 
return listed({listed({f11274((num(e_69080) * 5.0), H6_69074), Value((num(e_69080) * 5.0))}), listed({Value((-num(f11274(((num(e_69080) * 5.0) + 5.0), H6_69074)))), Value(((num(e_69080) * 5.0) + 5.0))})});
}
// canoes 82131
Value w11332(const Call& c) { Globals& G = *now_; (void)c;     Value K_69440 = c[0]; Value q2_69441 = c[1]; Value T4_69442 = c[2]; 
Value f3_69443 = get(T4_69442, NM(143), SITE(104589)); const Value t158405 = listOf(({ const Value t158404[] = {K_69440, T4_69442, Value(1.1), Value(34.0)}; call(G.pace3_2422, undefined, t158404, uint32_t(4)); })); Value u_69444 = element(t158405, 0.0); Value a2_69445 = element(t158405, 1.0); double dir_69446 = (less(({ const Value t158406 = T4_69442; ({ const Value t158407[] = {Value(1.0)}; invoke(t158406, NM(108), SITE(104590), t158407, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t158408[] = {K_69440, a2_69445, Value(function(w11333, "", 0, {q2_69441, Value(dir_69446), u_69444, K_69440, T4_69442, f3_69443}, 2))}; call(G.faded2_2423, undefined, t158408, uint32_t(3)); });
return undefined;
}
// function 82240
Value w11345(const Call& c) { Globals& G = *now_; (void)c;   const double cx_69539 = num(c.fn->held_()[0]); const double r_69536 = num(c.fn->held_()[1]); const double h4_69537 = num(c.fn->held_()[2]); const double d_69528 = num(c.fn->held_()[3]);  Value __69541 = c[0]; Value e_69542 = c[1]; 
double a2_69543 = ({ double t158660 = (num(e_69542) / 18.0); (t158660 * G.TAU42_2370); });
return listed({Value(f11344((cx_69539 + (std::cos(a2_69543) * r_69536)), d_69528)), Value((h4_69537 + ((std::sin(a2_69543) * r_69536) * 0.4)))});
}
// spot2 83758
Value w11470(const Call& c) { (void)c;     Value w_69932 = c[0]; Value s2_69933 = c[1]; 
Value c2_69934 = ({ const Value t159505 = w_69932; ({ const Value t159506[] = {s2_69933}; invoke(t159505, NM(66), SITE(105261), t159506, uint32_t(1)); }); });
return ({ const Value t159514 = ({ const Value t159513 = ({ Value t159508; t159508 = ({ const Value t159509 = get(c2_69934, NM(1271), SITE(105262)); if (t159509.none()) goto L159507; get(t159509, NM(2864), SITE(105263)); }); L159507: t159508; }); truthy(t159513) ? t159513 : ({ Value t159511; t159511 = ({ const Value t159512 = get(c2_69934, NM(823), SITE(105264)); if (t159512.none()) goto L159510; get(t159512, NM(2864), SITE(105265)); }); L159510: t159511; }); }); truthy(t159514) ? t159514 : null; });
}
// glow 84212
Value w11519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70110 = c[0]; Value y_70111 = c[1]; Value r_70112 = c[2]; Value v_70113 = c[3]; Value a2_70114 = c[4]; 
const Value t159811 = self; needObject(t159811); Value c2_70115 = get(t159811, NM(110), SITE(105501)); Value g_70116 = ({ const Value t159812 = c2_70115; ({ const Value t159813[] = {x_70110, y_70111, Value(0.0), x_70110, y_70111, r_70112}; invoke(t159812, NM(244), SITE(105502), t159813, uint32_t(6)); }); });
(void)({ const Value t159814 = g_70116; ({ const Value t159815[] = {Value(0.0), ({ const Value t159816[] = {v_70113, a2_70114}; call(G.css2_2517, undefined, t159816, uint32_t(2)); })}; invoke(t159814, NM(234), SITE(105503), t159815, uint32_t(2)); }); });
(void)({ const Value t159817 = g_70116; ({ const Value t159818[] = {Value(0.4), ({ const Value t159819[] = {v_70113, Value((num(a2_70114) * 0.3))}; call(G.css2_2517, undefined, t159819, uint32_t(2)); })}; invoke(t159817, NM(234), SITE(105504), t159818, uint32_t(2)); }); });
(void)({ const Value t159820 = g_70116; ({ const Value t159821[] = {Value(1.0), ({ const Value t159822[] = {v_70113, Value(0.0)}; call(G.css2_2517, undefined, t159822, uint32_t(2)); })}; invoke(t159820, NM(234), SITE(105505), t159821, uint32_t(2)); }); });
(void)({ const Value t159823 = g_70116; set(c2_70115, NM(49), t159823, SITE(105506)); t159823; });
(void)({ const Value t159824 = c2_70115; ({ const Value t159825[] = {Value((num(x_70110) - num(r_70112))), Value((num(y_70111) - num(r_70112))), Value((2.0 * num(r_70112))), Value((2.0 * num(r_70112)))}; invoke(t159824, NM(243), SITE(105507), t159825, uint32_t(4)); }); });
return undefined;
}
// tank 84503
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70294 = c[0]; Value w_70295 = c[1]; Value h4_70296 = c[2]; Value sd_70297 = c[3]; 
double n3_70298 = (2.0 + Jmod(num(sd_70297), 2.0)); double W8_70299 = (num(w_70295) / n3_70298);
{ double i_70300 = 0.0;
for (; (i_70300 < n3_70298); (i_70300 = (i_70300 + 1.0))) {
{
double x_70301 = ({ double t160130 = ((-num(w_70295)) / 2.0); (t160130 + (W8_70299 * (i_70300 + 0.5))); }); double H6_70302 = (num(h4_70296) * (0.7 + (0.3 * num(({ const Value t160131[] = {sd_70297, Value(i_70300)}; call(G.hash_29, undefined, t160131, uint32_t(2)); }))))); Value q2_70303 = ({ Value t160132 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t160132, Jmod(num(add(sd_70297, Value(i_70300))), 3.0)); }); double R3_70304 = (W8_70299 * 0.44);
(void)({ const Value t160133 = B12_70294; ({ const Value t160134[] = {listed({listed({Value((x_70301 - R3_70304)), Value(0.0)}), listed({Value((x_70301 - R3_70304)), Value((H6_70302 - (R3_70304 * 0.5)))}), listed({Value((x_70301 - R3_70304)), Value(H6_70302), Value(x_70301), Value(H6_70302)}), listed({Value((x_70301 + R3_70304)), Value(H6_70302), Value((x_70301 + R3_70304)), Value((H6_70302 - (R3_70304 * 0.5)))}), listed({Value((x_70301 + R3_70304)), Value(0.0)})}), q2_70303}; invoke(t160133, NM(211), SITE(105642), t160134, uint32_t(2)); }); });
(void)({ const Value t160135 = B12_70294; ({ const Value t160136[] = {Value((x_70301 - R3_70304)), Value(0.0), Value((2.0 * R3_70304)), Value((H6_70302 - (R3_70304 * 0.3))), Value(0.4)}; invoke(t160135, NM(40), SITE(105643), t160136, uint32_t(5)); }); });
{ double y_70305 = (H6_70302 * 0.2);
for (; (y_70305 < (H6_70302 * 0.9)); (void)(y_70305 = (y_70305 + (H6_70302 * 0.22)))) {
(void)({ const Value t160138 = B12_70294; ({ const Value t160139[] = {listed({listed({Value((x_70301 - R3_70304)), Value(y_70305)}), listed({Value((x_70301 + R3_70304)), Value(y_70305)})}), null, Value(0.0), Value(0.5)}; invoke(t160138, NM(204), SITE(105644), t160139, uint32_t(4)); }); });
} }
(void)({ const Value t160140 = B12_70294; ({ const Value t160141[] = {listed({listed({Value(((x_70301 + R3_70304) + 0.6)), Value(0.0)}), listed({Value(((x_70301 + R3_70304) + 0.6)), Value((H6_70302 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t160140, NM(204), SITE(105645), t160141, uint32_t(3)); }); });
(void)({ const Value t160142 = B12_70294; ({ const Value t160143[] = {Value((x_70301 - (R3_70304 * 0.7))), Value((H6_70302 * 0.52)), Value((R3_70304 * 1.4)), Value((H6_70302 * 0.07)), (truthy(Jmod(num(sd_70297), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t160142, NM(212), SITE(105646), t160143, uint32_t(6)); }); });
}
} }
(void)({ const Value t160144 = B12_70294; ({ const Value t160145[] = {listed({listed({Value(((-num(w_70295)) / 2.0)), Value((num(h4_70296) * 0.3))}), listed({Value((num(w_70295) / 2.0)), Value((num(h4_70296) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t160144, NM(204), SITE(105647), t160145, uint32_t(3)); }); });
return undefined;
}
// function 84649
Value w11571(const Call& c) { (void)c;     Value p_70428 = c[0]; 
return element(p_70428, 1.0);
}
// sport 84858
Value w11589(const Call& c) { (void)c;     Value r_70557 = c[0]; 
return Value((8.0 + (2.4 * num(r_70557))));
}
// KIOSK 85887
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70894 = c[0]; Value w_70895 = c[1]; Value h4_70896 = c[2]; Value sd_70897 = c[3]; 
Value q2_70898 = ({ Value t161450 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t161450, Jmod(num(sd_70897), 3.0)); });
(void)({ const Value t161451 = B12_70894; ({ const Value t161452[] = {Value(((-num(w_70895)) / 2.0)), Value(0.0), w_70895, Value(1.1), q2_70898}; invoke(t161451, NM(212), SITE(106362), t161452, uint32_t(5)); }); });
(void)({ const Value t161453 = B12_70894; ({ const Value t161454[] = {Value((((-num(w_70895)) / 2.0) + 0.1)), Value(1.1), Value((num(w_70895) - 0.2)), Value(1.2), ({ const Value t161455 = B12_70894; ({ const Value t161456[] = {G.WARM17_2519, Value(0.95), Value(0.4)}; invoke(t161455, NM(81), SITE(106363), t161456, uint32_t(3)); }); }), Value(0.5)}; invoke(t161453, NM(212), SITE(106364), t161454, uint32_t(6)); }); });
(void)({ const Value t161457 = B12_70894; ({ const Value t161458[] = {listed({listed({Value((((-num(w_70895)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_70895)) / 2.0)), Value(2.9)}), listed({Value((num(w_70895) / 2.0)), Value(2.9)}), listed({Value(((num(w_70895) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2526, 2.0)}; invoke(t161457, NM(211), SITE(106365), t161458, uint32_t(2)); }); });
{ double i_70899 = 0.0;
for (; (i_70899 < 6.0); (i_70899 = (i_70899 + 1.0))) {
(void)({ const Value t161460 = B12_70894; ({ const Value t161461[] = {Value(({ double t161463 = (((-num(w_70895)) / 2.0) + 0.4); (t161463 + (({ double t161462 = i_70899; (t161462 * (num(w_70895) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t161464 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t161464, double(i32(num(add(Value(i_70899), sd_70897))) & i32(3.0))); })}; invoke(t161460, NM(215), SITE(106366), t161461, uint32_t(4)); }); });
} }
(void)({ const Value t161465 = B12_70894; ({ const Value t161466[] = {({ Value t161467 = listed({TX(6709), TX(8021), TX(6245)}); element(t161467, Jmod(num(sd_70897), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_70894, NM(97), SITE(106367))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t161465, NM(60), SITE(106368), t161466, uint32_t(5)); }); });
return undefined;
}
// pumps 87707
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71095 = c[0]; Value w_71096 = c[1]; Value h4_71097 = c[2]; Value sd_71098 = c[3]; 
(void)({ const Value t161843[] = {B12_71095, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161843, uint32_t(3)); });
(void)({ const Value t161844 = B12_71095; ({ const Value t161845[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t161846 = B12_71095; ({ const Value t161847[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t161846, NM(81), SITE(106607), t161847, uint32_t(3)); }); }), Value(0.7)}; invoke(t161844, NM(212), SITE(106608), t161845, uint32_t(6)); }); });
for (Walk t161848(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t161848.next();) { Value x_71099 = t161848.now();
{
(void)({ const Value t161849 = B12_71095; ({ const Value t161850[] = {listed({listed({Value((num(x_71099) - 1.2)), Value(1.5)}), listed({Value((num(x_71099) - 1.2)), Value(2.6)}), listed({Value((num(x_71099) - 1.2)), Value(3.4), x_71099, Value(3.4)}), listed({add(x_71099, Value(1.2)), Value(3.4), add(x_71099, Value(1.2)), Value(2.6)}), listed({add(x_71099, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t161849, NM(211), SITE(106609), t161850, uint32_t(3)); }); });
(void)({ const Value t161851 = B12_71095; ({ const Value t161852[] = {x_71099, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t161851, NM(215), SITE(106610), t161852, uint32_t(5)); }); });
(void)({ const Value t161853 = B12_71095; ({ const Value t161854[] = {x_71099, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t161853, NM(215), SITE(106611), t161854, uint32_t(4)); }); });
(void)({ const Value t161855 = B12_71095; ({ const Value t161856[] = {listed({listed({x_71099, Value(3.4)}), listed({x_71099, Value(4.3)}), listed({add(x_71099, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t161855, NM(204), SITE(106612), t161856, uint32_t(3)); }); });
}
}
for (Walk t161857(listed({Value((-1.7)), Value(1.7)})); t161857.next();) { Value x_71100 = t161857.now();
(void)({ const Value t161858 = B12_71095; ({ const Value t161859[] = {listed({listed({x_71100, Value(1.5)}), listed({x_71100, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t161858, NM(204), SITE(106613), t161859, uint32_t(3)); }); });
}
(void)({ const Value t161860 = B12_71095; ({ const Value t161861[] = {TX(8034), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t161860, NM(60), SITE(106614), t161861, uint32_t(5)); }); });
(void)({ const Value t161862[] = {B12_71095, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2661, undefined, t161862, uint32_t(4)); });
(void)({ const Value t161863[] = {B12_71095, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161863, uint32_t(2)); });
(void)({ sd_71098; undefined; });
return undefined;
}
// farcity 88312
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value K_71229 = c[0]; Value i_71230 = c[1]; Value T4_71231 = c[2]; 
const Value t162136 = K_71229; needObject(t162136); Value c2_71232 = get(t162136, NM(110), SITE(106740)); Value L2_71233 = get(t162136, NM(154), SITE(106741)); Value m3_71234 = get(T4_71231, NM(200), SITE(106742)); Value X_71235 = get(T4_71231, NM(90), SITE(106743)); double R3_71237 = ((330.0 + (190.0 * num(f11792(1.0, i_71230)))) * num(m3_71234)); double H6_71238 = (R3_71237 * 0.42); Value y_71239 = add(get(T4_71231, NM(33), SITE(106744)), Value(2.0)); Value n3_71240 = get(L2_71233, NM(189), SITE(106745));
if ((({ Value t162137 = add(X_71235, Value((R3_71237 * 1.8))); less(t162137, get(get(K_71229, NM(212), SITE(106746)), NM(0), SITE(106747)), 0); }) || ({ double t162138 = (num(X_71235) - (R3_71237 * 1.8)); less(Value(t162138), get(K_71229, NM(272), SITE(106748)), 1); }))) {
return undefined;
}
if (less(n3_71240, Value(0.02), 1)) {
{
(void)({ const Value t162139 = c2_71232; invoke(t162139, NM(54), SITE(106749), nullptr, uint32_t(0)); });
(void)({ const Value t162140 = c2_71232; ({ const Value t162141[] = {X_71235, y_71239}; invoke(t162140, NM(165), SITE(106750), t162141, uint32_t(2)); }); });
(void)({ const Value t162142 = c2_71232; ({ const Value t162143[] = {Value(1.0), Value(0.16)}; invoke(t162142, NM(137), SITE(106751), t162143, uint32_t(2)); }); });
(void)({ const Value t162144[] = {K_71229, Value(0.0), Value(0.0), Value((R3_71237 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_71240)))}; call(G.glow2_2079, undefined, t162144, uint32_t(6)); });
(void)({ const Value t162145 = c2_71232; invoke(t162145, NM(61), SITE(106752), nullptr, uint32_t(0)); });
}
}

(void)f11793(1.0, MISSING, c2_71232, X_71235, R3_71237, y_71239, H6_71238);
(void)({ const Value t162154 = ({ const Value t162146 = K_71229; ({ const Value t162147[] = {({ const Value t162148 = K_71229; ({ const Value t162149[] = {({ const Value t162150 = K_71229; ({ const Value t162151[] = {({ const Value t162152 = L2_71233; ({ const Value t162153[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t162152, NM(237), SITE(106753), t162153, uint32_t(1)); }); }), get(L2_71233, NM(63), SITE(106754)), Value(0.3)}; invoke(t162150, NM(199), SITE(106755), t162151, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_71240)))}; invoke(t162148, NM(199), SITE(106756), t162149, uint32_t(3)); }); }), Value(0.8)}; invoke(t162146, NM(198), SITE(106757), t162147, uint32_t(2)); }); }); set(c2_71232, NM(49), t162154, SITE(106758)); t162154; });
(void)({ const Value t162155 = c2_71232; invoke(t162155, NM(143), SITE(106759), nullptr, uint32_t(0)); });
(void)({ const Value t162156 = c2_71232; invoke(t162156, NM(54), SITE(106760), nullptr, uint32_t(0)); });
(void)f11793(0.985, MISSING, c2_71232, X_71235, R3_71237, y_71239, H6_71238);
(void)({ const Value t162157 = c2_71232; invoke(t162157, NM(262), SITE(106761), nullptr, uint32_t(0)); });
if (less(n3_71240, Value(0.02), 1)) {
{
Value g_71247 = ({ const Value t162158 = c2_71232; ({ const Value t162159[] = {Value(0.0), Value((num(y_71239) - H6_71238)), Value(0.0), y_71239}; invoke(t162158, NM(233), SITE(106762), t162159, uint32_t(4)); }); });
(void)({ const Value t162160 = g_71247; ({ const Value t162161[] = {Value(0.0), ({ const Value t162162 = K_71229; ({ const Value t162163[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_71240)))}; invoke(t162162, NM(198), SITE(106763), t162163, uint32_t(2)); }); })}; invoke(t162160, NM(234), SITE(106764), t162161, uint32_t(2)); }); });
(void)({ const Value t162164 = g_71247; ({ const Value t162165[] = {Value(1.0), ({ const Value t162166 = K_71229; ({ const Value t162167[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_71240)))}; invoke(t162166, NM(198), SITE(106765), t162167, uint32_t(2)); }); })}; invoke(t162164, NM(234), SITE(106766), t162165, uint32_t(2)); }); });
(void)({ const Value t162168 = g_71247; set(c2_71232, NM(49), t162168, SITE(106767)); t162168; });
(void)({ const Value t162169 = c2_71232; ({ const Value t162170[] = {Value((num(X_71235) - R3_71237)), Value((num(y_71239) - H6_71238)), Value((2.0 * R3_71237)), Value(H6_71238)}; invoke(t162169, NM(243), SITE(106768), t162170, uint32_t(4)); }); });
}
}
{ Box* e_71248 = box(Value(0.0));
for (bool t162171 = false;; t162171 = true) { if (t162171) { e_71248 = box(e_71248->v); (e_71248->v = Value((num(e_71248->v) + 1.0)));
 } if (!less(e_71248->v, Value(15.0), 0)) break;
{
double u_71249 = (((num(add(e_71248->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_71250 = (Jpow(std::sin(std::acos(u_71249)), 0.86) * H6_71238); double h4_71251 = Jmin((top2_71250 * 0.82), ((30.0 + ((110.0 * num(({ const Value t162172[] = {get(i_71230, NM(86), SITE(106769)), e_71248->v, Value(2.0)}; call(G.hash_29, undefined, t162172, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_71249))))) * num(m3_71234))); double w_71252 = ((14.0 + (14.0 * num(({ const Value t162173[] = {get(i_71230, NM(86), SITE(106770)), e_71248->v, Value(3.0)}; call(G.hash_29, undefined, t162173, uint32_t(3)); })))) * num(m3_71234)); Value k_71253 = ({ Value t162175 = listed({TX(8047), TX(799), TX(2133), TX(2134), TX(2135)}); element(t162175, double(i32((num(({ const Value t162174[] = {get(i_71230, NM(86), SITE(106771)), e_71248->v, Value(4.0)}; call(G.hash_29, undefined, t162174, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_71254 = Jmax(16.0, (Jround(((h4_71251 / num(m3_71234)) / 12.0)) * 12.0)); double wm_71255 = Jmax(12.0, (Jround(((w_71252 / num(m3_71234)) / 4.0)) * 4.0));
(void)({ const Value t162176[] = {K_71229, glue({TX(8048), k_71253, TX(477), Value(wm_71255), TX(477), Value(hm_71254), TX(477), Value(Jmod(num(e_71248->v), 5.0))}), Value((wm_71255 * 1.4)), Value((-2.0)), Value((hm_71254 + 8.0)), add(X_71235, Value((u_71249 * R3_71237))), y_71239, m3_71234, Value(function(w11794, "", 1, {k_71253, Value(wm_71255), Value(hm_71254), Value(reinterpret_cast<uint64_t>(e_71248), 0)}, 2))}; call(G.lay_5860, undefined, t162176, uint32_t(9)); });
}
} }
(void)({ const Value t162183 = ({ const Value t162177 = K_71229; ({ const Value t162178[] = {({ const Value t162179 = K_71229; ({ const Value t162180[] = {({ const Value t162181 = L2_71233; ({ const Value t162182[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t162181, NM(237), SITE(106772), t162182, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_71240)))}; invoke(t162179, NM(199), SITE(106773), t162180, uint32_t(3)); }); })}; invoke(t162177, NM(198), SITE(106774), t162178, uint32_t(1)); }); }); set(c2_71232, NM(49), t162183, SITE(106775)); t162183; });
(void)({ const Value t162184 = c2_71232; ({ const Value t162185[] = {Value((num(X_71235) - R3_71237)), Value((num(y_71239) - (7.0 * num(m3_71234)))), Value((2.0 * R3_71237)), Value(9.0)}; invoke(t162184, NM(243), SITE(106776), t162185, uint32_t(4)); }); });
(void)({ const Value t162186 = c2_71232; invoke(t162186, NM(61), SITE(106777), nullptr, uint32_t(0)); });
(void)({ const Value t162193 = ({ const Value t162187 = K_71229; ({ const Value t162188[] = {({ const Value t162189 = K_71229; ({ const Value t162190[] = {({ const Value t162191 = L2_71233; ({ const Value t162192[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t162191, NM(237), SITE(106778), t162192, uint32_t(1)); }); }), G.WHITE20_2680, Value((0.3 * num(n3_71240)))}; invoke(t162189, NM(199), SITE(106779), t162190, uint32_t(3)); }); }), Value(0.6)}; invoke(t162187, NM(198), SITE(106780), t162188, uint32_t(2)); }); }); set(c2_71232, NM(140), t162193, SITE(106781)); t162193; });
(void)({ const double t162194 = 0.9; set(c2_71232, NM(144), Value(t162194), SITE(106782)); t162194; });
(void)f11793(1.0, MISSING, c2_71232, X_71235, R3_71237, y_71239, H6_71238);
(void)({ const Value t162195 = c2_71232; invoke(t162195, NM(145), SITE(106783), nullptr, uint32_t(0)); });
(void)({ const Value t162196 = c2_71232; invoke(t162196, NM(141), SITE(106784), nullptr, uint32_t(0)); });
for (Walk t162197(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t162197.next();) { Value u_71257 = t162197.now();
{ double e_71258 = 0.0;
for (; (e_71258 <= 10.0); (e_71258 = (e_71258 + 1.0))) {
{
double a2_71259 = (((e_71258 / 10.0) * M_PI) / 2.0); Value x_71260 = add(X_71235, Value(((num(u_71257) * R3_71237) * std::cos(a2_71259)))); double yy_71261 = (num(y_71239) - (Jpow(std::sin(a2_71259), 0.86) * H6_71238));
(void)({ const Value t162199 = c2_71232; const Value t162200 = element(t162199, (truthy(e_71258) ? TX(89) : TX(90))); ({ const Value t162201[] = {x_71260, Value(yy_71261)}; call(t162200, t162199, t162201, uint32_t(2)); }); });
}
} }
}
for (Walk t162202(listed({Value(0.4), Value(0.75)})); t162202.next();) { Value v_71262 = t162202.now();
{
double h4_71263 = (Jpow(std::sin(num(v_71262)), 0.86) * H6_71238);
(void)({ const Value t162203 = c2_71232; ({ const Value t162204[] = {Value((num(X_71235) - (R3_71237 * std::cos(num(v_71262))))), Value((num(y_71239) - h4_71263))}; invoke(t162203, NM(148), SITE(106785), t162204, uint32_t(2)); }); });
(void)({ const Value t162205 = c2_71232; ({ const Value t162206[] = {add(X_71235, Value((R3_71237 * std::cos(num(v_71262))))), Value((num(y_71239) - h4_71263))}; invoke(t162205, NM(147), SITE(106786), t162206, uint32_t(2)); }); });
}
}
(void)({ const Value t162213 = ({ const Value t162207 = K_71229; ({ const Value t162208[] = {({ const Value t162209 = K_71229; ({ const Value t162210[] = {({ const Value t162211 = L2_71233; ({ const Value t162212[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t162211, NM(237), SITE(106787), t162212, uint32_t(1)); }); }), G.WHITE20_2680, Value(0.3)}; invoke(t162209, NM(199), SITE(106788), t162210, uint32_t(3)); }); }), Value(0.3)}; invoke(t162207, NM(198), SITE(106789), t162208, uint32_t(2)); }); }); set(c2_71232, NM(140), t162213, SITE(106790)); t162213; });
(void)({ const double t162214 = 0.7; set(c2_71232, NM(144), Value(t162214), SITE(106791)); t162214; });
(void)({ const Value t162215 = c2_71232; invoke(t162215, NM(145), SITE(106792), nullptr, uint32_t(0)); });
if (less(get(L2_71233, NM(254), SITE(106793)), Value(0.1), 1)) {
{
(void)({ const Value t162218 = ({ const Value t162216 = K_71229; ({ const Value t162217[] = {G.WHITE20_2680, Value((0.7 * num(get(L2_71233, NM(254), SITE(106794)))))}; invoke(t162216, NM(198), SITE(106795), t162217, uint32_t(2)); }); }); set(c2_71232, NM(140), t162218, SITE(106796)); t162218; });
(void)({ const double t162219 = 2.0; set(c2_71232, NM(144), Value(t162219), SITE(106797)); t162219; });
(void)({ const Value t162220 = c2_71232; invoke(t162220, NM(141), SITE(106798), nullptr, uint32_t(0)); });
double a0_71264 = (less(get(L2_71233, NM(91), SITE(106799)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_71265 = 0.0;
for (; (e_71265 <= 8.0); (e_71265 = (e_71265 + 1.0))) {
{
double u_71266 = (a0_71264 + ((e_71265 / 8.0) * 0.45));
(void)({ const Value t162222 = c2_71232; ({ const Value t162223[] = {add(X_71235, Value(((std::cos(u_71266) * R3_71237) * 0.93))), Value((num(y_71239) - ((Jpow(std::sin(u_71266), 0.86) * H6_71238) * 0.93)))}; invoke(t162222, NM(147), SITE(106800), t162223, uint32_t(2)); }); });
}
} }
(void)({ const Value t162224 = c2_71232; invoke(t162224, NM(145), SITE(106801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// behind5 89452
Value w11866(const Call& c) { (void)c;     Value K_71711 = c[0]; 
(void)f3120(K_71711);
(void)f3174(K_71711);
return undefined;
}
// ajisai 90817
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72479 = c[0]; 
return ({ const Value t165252[] = {({ Arr* t165253 = array(2); t165253->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t165253, ({ const Value t165257 = ({ Arr* t165254 = array(1); spread(t165254, ({ const Value t165256 = ({ const Value t165255[] = {Value(6.0)}; call(global(NM(136), SITE(108517)), undefined, t165255, uint32_t(1)); }); invoke(t165256, NM(421), SITE(108518), nullptr, uint32_t(0)); })); Value{t165254}; }); ({ const Value t165258[] = {Value(function(w12004, "", 1, {s2_72479}, 2))}; invoke(t165257, NM(41), SITE(108519), t165258, uint32_t(1)); }); })); Value{t165253}; })}; call(G.many3_2088, undefined, t165252, uint32_t(1)); });
}
// cover2 91431
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_72687 = c[0]; Value kind3_72688 = c[1]; Value x_72689 = c[2]; Value y_72690 = c[3]; Value w_72691 = c[4]; Value h4_72692 = c[5]; Value cw_72693 = c[6]; Value ch2_72694 = c[7]; Value al_72695 = c[8]; Value t165622 = c[9]; if (t165622.undef()) t165622 = Value(0.0); Value seed2_72696 = t165622; 
if (((less(al_72695, Value((0.02 + (0.1 * num(({ const Value t165623[] = {K_72687}; call(G.eve3_2801, undefined, t165623, uint32_t(1)); }))))), 0) || less(w_72691, Value(1.0), 0)) || less(h4_72692, Value(1.0), 0))) {
return undefined;
}
const Value t165624 = K_72687; needObject(t165624); Value c2_72697 = get(t165624, NM(110), SITE(108693)); double want_72698 = (num(cw_72693) * 2.4); double px3_72699 = ((want_72698 > 22.0) ? 28.0 : ((want_72698 > 10.0) ? 14.0 : ((want_72698 > 5.0) ? 7.0 : 4.0))); Value t_72700 = ({ const Value t165625[] = {K_72687, kind3_72688, Value(px3_72699)}; call(G.tex_2866, undefined, t165625, uint32_t(3)); });
if (!truthy(t_72700)) {
return undefined;
}
double sx_72701 = (num(cw_72693) / px3_72699); double sy_72702 = (num(ch2_72694) / px3_72699); double ox_72703 = (num(({ const Value t165626[] = {Value((num(seed2_72696) * 5.0)), Value(16.0)}; call(G.mod2_2855, undefined, t165626, uint32_t(2)); })) * px3_72699); double oy_72704 = (num(({ const Value t165627[] = {Value((num(seed2_72696) * 11.0)), Value(32.0)}; call(G.mod2_2855, undefined, t165627, uint32_t(2)); })) * px3_72699);
(void)({ const Value t165628 = c2_72697; invoke(t165628, NM(54), SITE(108694), nullptr, uint32_t(0)); });
(void)({ const Value t165629 = c2_72697; const Value t165631 = get(t165629, NM(163), SITE(108695)); const double t165632 = (num(t165631) * num(al_72695)); set(t165629, NM(163), Value(t165632), SITE(108696)); t165632; });
(void)({ const Value t165633 = c2_72697; ({ const Value t165634[] = {x_72689, y_72690}; invoke(t165633, NM(165), SITE(108697), t165634, uint32_t(2)); }); });
(void)({ const Value t165635 = c2_72697; ({ const Value t165636[] = {Value(sx_72701), Value(sy_72702)}; invoke(t165635, NM(137), SITE(108698), t165636, uint32_t(2)); }); });
(void)({ const Value t165637 = c2_72697; ({ const Value t165638[] = {Value((-ox_72703)), Value((-oy_72704))}; invoke(t165637, NM(165), SITE(108699), t165638, uint32_t(2)); }); });
(void)({ const Value t165639 = t_72700; set(c2_72697, NM(49), t165639, SITE(108700)); t165639; });
(void)({ const Value t165640 = c2_72697; ({ const Value t165641[] = {Value(ox_72703), Value(oy_72704), Value((num(w_72691) / sx_72701)), Value((num(h4_72692) / sy_72702))}; invoke(t165640, NM(243), SITE(108701), t165641, uint32_t(4)); }); });
(void)({ const Value t165642 = c2_72697; invoke(t165642, NM(61), SITE(108702), nullptr, uint32_t(0)); });
return undefined;
}
// suburb 92045
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_72803 = c[0]; Value P14_72804 = c[1]; Value r_72805 = c[2]; Value i_72806 = c[3]; Value G15_72807 = c[4]; Value X_72808 = c[5]; 
Value u_72809 = ({ const Value t165760[] = {Value(1.0)}; call(r_72805, undefined, t165760, uint32_t(1)); }); double n3_72810 = ((std::fabs(num(i_72806)) * 4.0) + 7.0);
if (less(u_72809, Value(0.14), 0)) {
(void)({ const Value t165761[] = {K_72803, P14_72804, Value(0.5), Value((num(G15_72807) - 2.0)), Value(n3_72810), X_72808, Value((3.0 + double(i32((num(({ const Value t165762[] = {Value(2.0)}; call(r_72805, undefined, t165762, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_2879, undefined, t165761, uint32_t(7)); });
} else {
if (less(u_72809, Value(0.24), 0)) {
{
(void)f3395(K_72803, P14_72804, 0.4, (num(G15_72807) - 0.8), n3_72810, X_72808);
}
} else {
if (less(u_72809, Value(0.3), 0)) {
{
(void)({ const Value t165763[] = {K_72803, P14_72804, Value(0.0), Value((num(G15_72807) * 0.6)), Value(n3_72810), X_72808}; call(G.oldshop_2881, undefined, t165763, uint32_t(6)); });
(void)f3357(K_72803, P14_72804, Value((num(G15_72807) * 0.68)), Value(n3_72810), MISSING);
}
} else {
{
(void)({ const Value t165764[] = {K_72803, P14_72804, Value(0.4), Value((num(G15_72807) - 0.8)), Value(n3_72810), X_72808}; call(G.villa_2886, undefined, t165764, uint32_t(6)); });
}
}
}
}
return undefined;
}
// DAYTIME 94740
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value t_73840 = c[0]; 
return Value(Jmin(1.0, ({ double t168444 = ({ double t168442 = (0.05 + (0.75 * num(({ const Value t168440[] = {t_73840, Value(11.0), Value(2.4)}; call(G.bump_2962, undefined, t168440, uint32_t(3)); })))); (t168442 + (0.8 * num(({ const Value t168441[] = {t_73840, Value(15.6), Value(2.4)}; call(G.bump_2962, undefined, t168441, uint32_t(3)); })))); }); (t168444 + (0.3 * num(({ const Value t168443[] = {t_73840, Value(19.0), Value(1.6)}; call(G.bump_2962, undefined, t168443, uint32_t(3)); })))); })));
}
// hasa 94996
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value K_73991 = c[0]; Value q2_73992 = c[1]; Value T4_73993 = c[2]; 
Value P14_73994 = ({ const Value t168995[] = {K_73991, T4_73993}; call(G.at7_2945, undefined, t168995, uint32_t(2)); }); Value f3_73995 = ({ const Value t168996[] = {K_73991}; call(G.near6_2075, undefined, t168996, uint32_t(1)); }); double n3_73996 = 5.0;
{ double e_73997 = 0.0;
for (; (e_73997 <= n3_73996); (e_73997 = (e_73997 + 1.0))) {
{
double a2_73998 = ((-6.0) + (e_73997 * 2.4));
(void)({ const Value t168998 = P14_73994; ({ const Value t168999[] = {listed({listed({listed({Value((a2_73998 - 0.3)), Value(0.0)}), listed({Value(a2_73998), Value(1.7)})}), listed({listed({Value((a2_73998 + 0.3)), Value(0.0)}), listed({Value(a2_73998), Value(1.7)})})}), ({ const Value t169000[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_73995, undefined, t169000, uint32_t(1)); }), Value(1.2)}; invoke(t168998, NM(213), SITE(110438), t168999, uint32_t(3)); }); });
}
} }
(void)({ const Value t169001 = P14_73994; ({ const Value t169002[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t169003[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_73995, undefined, t169003, uint32_t(1)); }), Value(1.4)}; invoke(t169001, NM(213), SITE(110439), t169002, uint32_t(3)); }); });
{ double e_73999 = 0.0;
for (; (e_73999 < 30.0); (e_73999 = (e_73999 + 1.0))) {
{
double a2_74000 = ((-6.0) + (e_73999 * 0.4));
(void)({ const Value t169005 = P14_73994; ({ const Value t169006[] = {listed({listed({Value(a2_74000), Value(1.6)}), listed({Value((a2_74000 + 0.38)), Value(1.6)}), listed({Value((a2_74000 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t169007[] = {get(q2_73992, NM(92), SITE(110440)), Value(e_73999)}; call(G.hash_29, undefined, t169007, uint32_t(2)); })))))}), listed({Value((a2_74000 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t169008[] = {get(q2_73992, NM(92), SITE(110441)), Value((e_73999 + 40.0))}; call(G.hash_29, undefined, t169008, uint32_t(2)); })))))})}), ({ const Value t169009[] = {({ const Value t169010[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t169011[] = {get(q2_73992, NM(92), SITE(110442)), Value(e_73999), Value(3.0)}; call(G.hash_29, undefined, t169011, uint32_t(3)); })}; call(G.rgb4_2796, undefined, t169010, uint32_t(3)); })}; call(f3_73995, undefined, t169009, uint32_t(1)); }), Value((less(get(P14_73994, NM(200), SITE(110443)), Value(7.0), 1) && (Jmod(e_73999, 3.0) == 0.0)))}; invoke(t169005, NM(211), SITE(110444), t169006, uint32_t(3)); }); });
}
} }
return undefined;
}
// vendrow 95140
Value w12258(const Call& c) { Globals& G = *now_; (void)c;     Value K_74116 = c[0]; Value q2_74117 = c[1]; Value T4_74118 = c[2]; 
Value P14_74119 = ({ const Value t169305[] = {K_74116, T4_74118}; call(G.at7_2945, undefined, t169305, uint32_t(2)); }); double n3_74120 = (3.0 + double(i32((num(({ const Value t169306 = T4_74118; ({ const Value t169307[] = {Value(1.0)}; invoke(t169306, NM(108), SITE(110618), t169307, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t169308 = T4_74118; ({ const Value t169309[] = {get(T4_74118, NM(0), SITE(110619)), get(T4_74118, NM(33), SITE(110620)), Value((n3_74120 * 0.55))}; invoke(t169308, NM(289), SITE(110621), t169309, uint32_t(3)); }); });
{ double e_74121 = 0.0;
for (; (e_74121 < n3_74120); (e_74121 = (e_74121 + 1.0))) {
(void)({ double t169312 = ((e_74121 - (n3_74120 / 2.0)) * 1.08); f3357(K_74116, P14_74119, Value(t169312), ({ Value t169311 = get(q2_74117, NM(92), SITE(110622)); add(t169311, Value((e_74121 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t169313 = T4_74118; ({ const Value t169314[] = {Value(2.0)}; invoke(t169313, NM(108), SITE(110623), t169314, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t169315 = K_74116; ({ const Value t169316[] = {get(q2_74117, NM(64), SITE(110624)), Value((num(get(q2_74117, NM(88), SITE(110625))) - 0.3)), ({ Obj* t169317 = object(3); copyInto(t169317, ({ const Value t169318 = K_74116; ({ const Value t169319[] = {get(q2_74117, NM(92), SITE(110626))}; invoke(t169318, NM(330), SITE(110627), t169319, uint32_t(1)); }); })); t169317->put(NM(95), TX(647)); t169317->put(NM(96), Value(1.0)); Value{t169317}; })}; invoke(t169315, NM(107), SITE(110628), t169316, uint32_t(3)); }); });
}
return undefined;
}
// taxirank 95146
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value K_74122 = c[0]; Value q2_74123 = c[1]; Value T4_74124 = c[2]; 
Value P14_74125 = ({ const Value t169320[] = {K_74122, T4_74124}; call(G.at7_2945, undefined, t169320, uint32_t(2)); });
(void)({ const Value t169321[] = {K_74122, P14_74125, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_2956, undefined, t169321, uint32_t(6)); });
(void)({ const Value t169322 = P14_74125; ({ const Value t169323[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t169325 = ({ const Value t169324[] = {K_74122}; call(G.near6_2075, undefined, t169324, uint32_t(1)); }); ({ const Value t169326[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t169325, undefined, t169326, uint32_t(1)); }); }), Value(1.4)}; invoke(t169322, NM(213), SITE(110629), t169323, uint32_t(3)); }); });
(void)({ const Value t169327 = P14_74125; ({ const Value t169328[] = {TX(8172), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t169330 = ({ const Value t169329[] = {K_74122}; call(G.near6_2075, undefined, t169329, uint32_t(1)); }); ({ const Value t169331[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t169330, undefined, t169331, uint32_t(1)); }); })}; invoke(t169327, NM(60), SITE(110630), t169328, uint32_t(5)); }); });
{ double e_74126 = 0.0;
for (; (e_74126 < 2.0); (e_74126 = (e_74126 + 1.0))) {
(void)({ const Value t169333[] = {K_74122, Value(({ double t169334 = (num(get(q2_74123, NM(64), SITE(110631))) - 2.0); (t169334 + (e_74126 * 5.0)); })), get(q2_74123, NM(88), SITE(110632)), TX(2293), Value(1.0), ({ Value t169335 = get(q2_74123, NM(92), SITE(110633)); add(t169335, Value(e_74126)); })}; call(G.park3_2909, undefined, t169333, uint32_t(6)); });
} }
(void)({ const Value t169336 = K_74122; ({ const Value t169337[] = {Value((num(get(q2_74123, NM(64), SITE(110634))) - 5.8)), Value((num(get(q2_74123, NM(88), SITE(110635))) - 0.2)), ({ Obj* t169338 = object(2); copyInto(t169338, ({ const Value t169339 = K_74122; ({ const Value t169340[] = {get(q2_74123, NM(92), SITE(110636))}; invoke(t169339, NM(330), SITE(110637), t169340, uint32_t(1)); }); })); t169338->put(NM(95), TX(49)); Value{t169338}; })}; invoke(t169336, NM(107), SITE(110638), t169337, uint32_t(3)); }); });
return undefined;
}
// greensign 95508
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value K_74383 = c[0]; Value q2_74384 = c[1]; Value T4_74385 = c[2]; 
Value P14_74386 = ({ const Value t170141[] = {K_74383, T4_74385}; call(G.at7_2945, undefined, t170141, uint32_t(2)); }); Value f3_74387 = ({ const Value t170142[] = {K_74383}; call(G.near6_2075, undefined, t170142, uint32_t(1)); }); Value W8_74388 = ({ const Value t170143[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_74387, undefined, t170143, uint32_t(1)); }); Value k_74389 = ({ const Value t170144[] = {get(q2_74384, NM(92), SITE(111120)), Value(3.0)}; call(G.mod2_2855, undefined, t170144, uint32_t(2)); }); const Value t170147 = listOf(({ Value t170146 = G.ROUTES_2959; element(t170146, ({ const Value t170145[] = {get(q2_74384, NM(92), SITE(111121)), Value(8.0)}; call(G.mod2_2855, undefined, t170145, uint32_t(2)); })); })); Value near1_74390 = element(t170147, 0.0); Value far1_74391 = element(t170147, 1.0); Value gap3_74392 = element(t170147, 2.0); double w_74393 = 4.6;
(void)({ const Value t170148 = P14_74386; ({ const Value t170149[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t170150[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_74387, undefined, t170150, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_74386, NM(200), SITE(111122))))))}; invoke(t170148, NM(213), SITE(111123), t170149, uint32_t(3)); }); });
(void)({ const Value t170151 = P14_74386; ({ const Value t170152[] = {Value(((-w_74393) / 2.0)), Value(2.7), Value(w_74393), Value(2.7), W8_74388}; invoke(t170151, NM(212), SITE(111124), t170152, uint32_t(5)); }); });
(void)({ const Value t170153 = P14_74386; ({ const Value t170154[] = {Value((((-w_74393) / 2.0) + 0.07)), Value(2.77), Value((w_74393 - 0.14)), Value(2.56), ({ const Value t170155 = K_74383; ({ const Value t170156[] = {({ const Value t170157 = K_74383; ({ const Value t170158[] = {({ const Value t170159 = get(K_74383, NM(154), SITE(111125)); ({ const Value t170160[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t170159, NM(237), SITE(111126), t170160, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t170161[] = {K_74383}; call(G.eve3_2801, undefined, t170161, uint32_t(1)); }))))}; invoke(t170157, NM(199), SITE(111127), t170158, uint32_t(3)); }); })}; invoke(t170155, NM(198), SITE(111128), t170156, uint32_t(1)); }); }), Value(false)}; invoke(t170153, NM(212), SITE(111129), t170154, uint32_t(6)); }); });
if (equal(k_74389, Value(2.0))) {
{
(void)({ const Value t170162 = P14_74386; ({ const Value t170163[] = {TX(8202), Value(0.0), Value(4.6), Value(0.46), W8_74388}; invoke(t170162, NM(60), SITE(111130), t170163, uint32_t(5)); }); });
(void)({ const Value t170164 = P14_74386; ({ const Value t170165[] = {TX(8203), Value(0.0), Value(3.9), Value(0.5), W8_74388}; invoke(t170164, NM(60), SITE(111131), t170165, uint32_t(5)); }); });
(void)({ const Value t170166 = listed({listed({TX(1430), Value(0.0)}), listed({TX(8204), Value(1.0)}), listed({TX(8205), Value(2.0)})}); ({ const Value t170167[] = {Value(function(w12300, "", 1, {P14_74386, W8_74388, f3_74387}, 2))}; invoke(t170166, NM(12), SITE(111132), t170167, uint32_t(1)); }); });
}
} else {
{ double e_74396 = 0.0;
for (; (e_74396 < 2.0); (e_74396 = (e_74396 + 1.0))) {
{
const Value t170170 = listOf(({ Value t170169 = G.PLACES4_2958; element(t170169, (truthy(e_74396) ? far1_74391 : near1_74390)); })); Value jp_74397 = element(t170170, 0.0); Value en_74398 = element(t170170, 1.0); double y_74399 = (4.36 - (e_74396 * 1.24));
(void)({ const Value t170171 = P14_74386; ({ const Value t170172[] = {jp_74397, Value((-2.0)), Value(y_74399), Value(0.66), W8_74388, TX(35)}; invoke(t170171, NM(60), SITE(111133), t170172, uint32_t(6)); }); });
(void)({ const Value t170173 = P14_74386; ({ const Value t170174[] = {en_74398, Value((-2.0)), Value((y_74399 - 0.34)), Value(0.26), W8_74388, TX(35)}; invoke(t170173, NM(60), SITE(111134), t170174, uint32_t(6)); }); });
(void)({ const Value t170175 = P14_74386; ({ const Value t170176[] = {add(Value(({ double t170178 = (8.0 + double(i32((num(({ const Value t170177[] = {get(q2_74384, NM(92), SITE(111135)), Value(8.0)}; call(G.hash_29, undefined, t170177, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t170178 + (e_74396 * num(gap3_74392))); })), TX(2573)), Value(2.05), Value(y_74399), Value(0.54), W8_74388, TX(32)}; invoke(t170175, NM(60), SITE(111136), t170176, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// spot 96972
Value w12409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74856 = c[0]; Value o_74857 = c[1]; Value t171157 = c[2]; if (t171157.undef()) t171157 = Value(0.0); Value u_74858 = t171157; Value H6_74859 = c[3]; 
Value p_74860 = ({ const Value t171158 = self; ({ const Value t171159[] = {s2_74856, G.P10_3026}; invoke(t171158, NM(6), SITE(111645), t171159, uint32_t(2)); }); });
return listed({({ Value t171160 = get(p_74860, NM(0), SITE(111646)); add(t171160, Value((std::cos(num(get(p_74860, NM(75), SITE(111647)))) * num(o_74857)))); }), add(({ const Value t171161 = H6_74859; !t171161.none() ? t171161 : get(p_74860, NM(33), SITE(111648)); }), u_74858), ({ Value t171162 = get(p_74860, NM(88), SITE(111649)); add(t171162, Value((std::sin(num(get(p_74860, NM(75), SITE(111650)))) * num(o_74857)))); })});
}
// function 98010
Value w12476(const Call& c) { (void)c;   const Value c2_75116 = c.fn->held_()[0];  Value i_75124 = c[0]; 
return ({ const Value t171646 = get(c2_75116, NM(2917), SITE(112062)); ({ const Value t171647[] = {i_75124, Value(4.6)}; invoke(t171646, NM(1471), SITE(112063), t171647, uint32_t(2)); }); });
}
// function 100796
Value w12727(const Call& c) { (void)c;     Value f3_76422 = c[0]; 
return add(get(f3_76422, NM(1650), SITE(113680)), Value(1.36));
}
// stopNear 100829
Value f12734(Value s2_76468, Value stops2_76463) { 
return ({ const Value t174384 = stops2_76463; ({ const Value t174385[] = {Value(function(w12735, "", 1, {s2_76468}, 2))}; invoke(t174384, NM(8), SITE(113754), t174385, uint32_t(1)); }); });
}
Value w12734(const Call& c) { (void)c; const Value stops2_76463 = c.fn->held_()[0]; return Value(f12734(c[0], stops2_76463)); }
// grow3 100876
Value f12746(Value p_76552, double i_76553) { 
return listed({({ Value t174427 = element(p_76552, 0.0); add(t174427, element(listed({Value((-0.7)), Value((-0.7)), Value((-0.35)), Value(0.35), Value(0.7), Value(0.7)}), i_76553)); }), ({ Value t174428 = element(p_76552, 1.0); add(t174428, element(listed({Value(0.0), Value(0.35), Value(0.7), Value(0.7), Value(0.35), Value(0.0)}), i_76553)); })});
}
// avenue 101219
Value w12848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// step 101418
Value w12892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t175297 = !truthy(get(self, NM(840), SITE(114380))); !t175297 ? Value(t175297) : get(self, NM(2964), SITE(114381)); }))) {
{
(void)({ const Value t175298 = self; invoke(t175298, NM(70), SITE(114382), nullptr, uint32_t(0)); });
(void)({ const Value t175300 = ({ const Value t175299 = self; invoke(t175299, NM(2964), SITE(114383), nullptr, uint32_t(0)); }); set(self, NM(840), t175300, SITE(114384)); t175300; });
(void)({ const Value t175303 = ({ Arr* t175301 = array(1); spread(t175301, ({ const Value t175302 = get(self, NM(840), SITE(114385)); invoke(t175302, NM(1277), SITE(114386), nullptr, uint32_t(0)); })); Value{t175301}; }); set(self, NM(73), t175303, SITE(114387)); t175303; });
(void)({ const double t175304 = 0.0; set(self, NM(6), Value(t175304), SITE(114388)); t175304; });
return undefined;
}
}
if (!truthy(get(self, NM(840), SITE(114389)))) {
{
(void)({ const Value t175305 = self; invoke(t175305, NM(70), SITE(114390), nullptr, uint32_t(0)); });
(void)({ const Value t175306 = get(self, NM(97), SITE(114391)); set(self, NM(2965), t175306, SITE(114392)); t175306; });
Value D9_77270 = ({ const Value t175307 = construct(global(NM(375), SITE(114393)), nullptr, uint32_t(0)); set(self, NM(840), t175307, SITE(114394)); t175307; }); Value w_77271 = get(get(self, NM(1283), SITE(114395)), NM(30), SITE(114396)); Value q2_77272 = get(self, NM(529), SITE(114397)); Value a2_77273 = ({ const Value t175309 = get(q2_77272, NM(75), SITE(114398)); !t175309.none() ? t175309 : Value(({ Value t175308 = get(q2_77272, NM(1039), SITE(114399)); (num(t175308) - num(get(q2_77272, NM(69), SITE(114400)))); })); }); Value b_77274 = ({ const Value t175311 = get(q2_77272, NM(76), SITE(114401)); !t175311.none() ? t175311 : ({ Value t175310 = get(q2_77272, NM(1039), SITE(114402)); add(t175310, get(q2_77272, NM(69), SITE(114403))); }); });
(void)({ const Value t175312 = construct(global(NM(375), SITE(114404)), nullptr, uint32_t(0)); set(self, NM(889), t175312, SITE(114405)); t175312; });
for (Walk t175313(listed({Value((-1.0)), Value(1.0)})); t175313.next();) { Value side7_77275 = t175313.now();
{
Value Q_77276 = ({ const Value t175314[] = {w_77271, q2_77272, side7_77275}; call(G.place32_2618, undefined, t175314, uint32_t(3)); });
(void)f3134(w_77271, Q_77276, a2_77273, b_77274, Value(function(w12893, "", 2, {Q_77276, D9_77270, side7_77275, self}, 2)), undefined);
}
}
if (!equal(get(q2_77272, NM(9), SITE(114406)), TX(1766))) {
(void)({ const Value t175315 = self; ({ const Value t175316[] = {a2_77273, b_77274}; invoke(t175315, NM(1657), SITE(114407), t175316, uint32_t(2)); }); });
}
(void)({ const Value t175319 = ({ Arr* t175317 = array(1); spread(t175317, ({ const Value t175318 = D9_77270; invoke(t175318, NM(1277), SITE(114408), nullptr, uint32_t(0)); })); Value{t175317}; }); set(self, NM(73), t175319, SITE(114409)); t175319; });
(void)({ const double t175320 = 0.0; set(self, NM(6), Value(t175320), SITE(114410)); t175320; });
return undefined;
}
}
if (({ Value t175321 = get(self, NM(6), SITE(114411)); less(t175321, lengthOf(get(self, NM(73), SITE(114412)), SITE(114413)), 0); })) {
{
(void)({ const Value t175322 = self; ({ const Value t175323[] = {({ Value t175328 = get(self, NM(73), SITE(114414)); element(t175328, ({ const Value t175324 = self; const double t175326 = num(get(t175324, NM(6), SITE(114415))); const double t175327 = (t175326 + 1.0); set(t175324, NM(6), Value(t175327), SITE(114416)); t175326; })); })}; invoke(t175322, NM(2966), SITE(114417), t175323, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(104), SITE(114418)))) {
{
(void)({ const Value t175331 = ({ const Value t175329 = get(self, NM(73), SITE(114419)); ({ const Value t175330[] = {Value(function(w12894, "", 1, {}, 2))}; invoke(t175329, NM(4), SITE(114420), t175330, uint32_t(1)); }); }); set(self, NM(73), t175331, SITE(114421)); t175331; });
(void)({ const Value t175332 = self; invoke(t175332, NM(129), SITE(114422), nullptr, uint32_t(0)); });
(void)({ const Value t175335 = ({ const Value t175333 = get(get(self, NM(1283), SITE(114423)), NM(286), SITE(114424)); ({ const Value t175334[] = {get(self, NM(2962), SITE(114425)), get(self, NM(2963), SITE(114426))}; invoke(t175333, NM(1302), SITE(114427), t175334, uint32_t(2)); }); }); set(self, NM(104), t175335, SITE(114428)); t175335; });
(void)({ const Value t175337 = ({ const Value t175336 = get(self, NM(73), SITE(114429)); invoke(t175336, NM(197), SITE(114430), nullptr, uint32_t(0)); }); set(self, NM(2967), t175337, SITE(114431)); t175337; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(2967), SITE(114432)), SITE(114433)))) {
{
(void)({ const Value t175338 = self; ({ const Value t175339[] = {({ const Value t175340 = get(self, NM(2967), SITE(114434)); invoke(t175340, NM(188), SITE(114435), nullptr, uint32_t(0)); })}; invoke(t175338, NM(427), SITE(114436), t175339, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t175341 = get(get(self, NM(1283), SITE(114437)), NM(286), SITE(114438)); ({ const Value t175342[] = {get(self, NM(104), SITE(114439))}; invoke(t175341, NM(2913), SITE(114440), t175342, uint32_t(1)); }); });
(void)({ const bool t175343 = true; set(self, NM(1802), Value(t175343), SITE(114441)); t175343; });
return undefined;
}
// beside3 102455
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value p_77644 = c[0]; Value l_77645 = c[1]; 
double g_77646 = 1000000000.0; double y02_77647 = 1000000000.0; double y12_77648 = (-1000000000.0);
for (Walk t175901(p_77644); t175901.next();) { Value q2_77649 = t175901.now();
{
(void)(y02_77647 = ({ double t175902 = y02_77647; Jmin(t175902, num(element(q2_77649, 1.0))); }));
(void)(y12_77648 = ({ double t175903 = y12_77648; Jmax(t175903, num(element(q2_77649, 1.0))); }));
}
}
{ double e_77650 = 0.0;
for (; (e_77650 < 4.0); (e_77650 = (e_77650 + 1.0))) {
{
Value s2_77651 = ({ const Value t175905[] = {p_77644, ({ const Value t175906[] = {({ const Value t175907[] = {element(l_77645, 1.0), element(l_77645, 3.0), Value((e_77650 / 3.0))}; call(G.mix_26, undefined, t175907, uint32_t(3)); }), Value((y02_77647 + 0.01)), Value((y12_77648 - 0.01))}; call(G.clamp_25, undefined, t175906, uint32_t(3)); })}; call(G.span5_3213, undefined, t175905, uint32_t(2)); });
if (truthy(s2_77651)) {
(void)(g_77646 = ({ double t175915 = g_77646; Jmin(t175915, ({ double t175914 = ({ double t175910 = ({ Value t175908 = element(s2_77651, 0.0); (num(t175908) - num(element(l_77645, 2.0))); }); Jmax(Jmax(0.0, t175910), ({ Value t175909 = element(l_77645, 0.0); (num(t175909) - num(element(s2_77651, 1.0))); })); }); Jhypot(t175914, ({ double t175913 = ({ double t175911 = y02_77647; (t175911 - num(element(l_77645, 3.0))); }); Jmax(Jmax(0.0, t175913), ({ Value t175912 = element(l_77645, 1.0); (num(t175912) - y12_77648); })); })); })); }));
}
}
} }
return Value(g_77646);
}
// barrier 102910
Value w12981(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6129;
}
// lights 102917
Value w12988(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6132;
}
// asia 104166
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value K_77888 = c[0]; Value n3_77889 = c[1]; Value l_77890 = restArgs(c, 2); 
return ({ Arr* t176430 = array(2); t176430->push(K_77888); spread(t176430, l_77890); const Value t176430r = call(G.skyline3_5792, undefined, t176430->a, uint32_t(t176430->n)); keep(t176430); t176430r; });
}
// data 104392
Value w13061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t176527[] = {get(self, NM(76), SITE(115303)), Value(0.0), Value((num(get(self, NM(97), SITE(115304))) * 24.0))}; construct(global(NM(1118), SITE(115305)), t176527, uint32_t(3)); });
}
// function 104634
Value w13110(const Call& c) { (void)c;     Value t_78163 = c[0]; 
return listed({Value((num(get(t_78163, NM(64), SITE(115979))) - 0.01)), add(get(t_78163, NM(64), SITE(115980)), Value(0.01)), Value((num(get(t_78163, NM(65), SITE(115981))) - 0.01)), add(get(t_78163, NM(65), SITE(115982)), Value(0.01))});
}
// function 104887
Value w13169(const Call& c) { (void)c;     Value i_78367 = c[0]; 
return Value((equal(get(i_78367, NM(9), SITE(116238)), TX(40)) && !truthy(get(i_78367, NM(74), SITE(116239)))));
}
// function 105160
Value w13228(const Call& c) { (void)c;   const Value X_78687 = c.fn->held_()[0];  Value q3_78713 = c[0]; 
return Value((less(X_78687, add(get(q3_78713, NM(64), SITE(116707)), Value(60.0)), 1) && less(X_78687, Value((num(get(q3_78713, NM(65), SITE(116708))) - 60.0)), 0)));
}
// work 105301
Value w13247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_78884 = c[0]; Value most_78885 = c[1]; Value t178374 = c[2]; if (t178374.undef()) t178374 = Value(7.0); Value budget_78886 = t178374; Value t178375 = c[3]; if (t178375.undef()) t178375 = Value(0.0); Value lead_78887 = t178375; 
Value t0_78888 = ({ const Value t178376 = global(NM(1009), SITE(116983)); invoke(t178376, NM(919), SITE(116984), nullptr, uint32_t(0)); });
Value n3_78889 = ({ const Value t178377 = get(self, NM(103), SITE(116985)); ({ const Value t178378[] = {Value(8.0)}; invoke(t178377, NM(1399), SITE(116986), t178378, uint32_t(1)); }); });
if (truthy(get(self, NM(299), SITE(116987)))) {
{
(void)(n3_78889 = ({ Value t178381 = n3_78889; add(t178381, ({ const Value t178379 = get(self, NM(299), SITE(116988)); ({ const Value t178380[] = {self, s2_78884, Value((num(budget_78886) * 0.7))}; invoke(t178379, NM(1170), SITE(116989), t178380, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t178382 = global(NM(1009), SITE(116990)); invoke(t178382, NM(919), SITE(116991), nullptr, uint32_t(0)); })) - num(t0_78888))), budget_78886, 1)) {
return n3_78889;
}
}
}
for (Walk t178383(({ const Value t178384 = get(self, NM(183), SITE(116992)); invoke(t178384, NM(1277), SITE(116993), nullptr, uint32_t(0)); })); t178383.next();) { Value q2_78891 = t178383.now();
if ((((!truthy(get(q2_78891, NM(2176), SITE(116994))) && !truthy(({ const Value t178386 = get(get(self, NM(30), SITE(116995)), NM(71), SITE(116996)); !truthy(t178386) ? t178386 : ({ const Value t178385[] = {get(self, NM(30), SITE(116997)), add(get(q2_78891, NM(64), SITE(116998)), Value(50.0))}; call(G.near11_3307, undefined, t178385, uint32_t(2)); }); }))) && ({ Value t178388 = ({ Value t178387 = get(q2_78891, NM(64), SITE(116999)); add(t178387, Value(G.PIECE_3352)); }); less(t178388, Value(((num(s2_78884) - 10.0) + Jmin(0.0, num(lead_78887)))), 1); })) && ((num(get(q2_78891, NM(64), SITE(117000))) - num(s2_78884)) < (330.0 + Jmax(0.0, num(lead_78887)))))) {
{
(void)({ const bool t178389 = true; set(q2_78891, NM(2176), Value(t178389), SITE(117001)); t178389; });
(void)({ const Value t178390 = get(self, NM(812), SITE(117002)); ({ const Value t178391[] = {self, q2_78891, G.NEARD_3361, made(SHAPE(1902), {({ const Value t178394 = ({ const Value t178392 = get(q2_78891, NM(73), SITE(117003)); ({ const Value t178393[] = {Value(function(w13248, "", 1, {}, 2))}; invoke(t178392, NM(4), SITE(117004), t178393, uint32_t(1)); }); }); ({ const Value t178395[] = {(truthy(get(self, NM(299), SITE(117009))) ? ({ const Value t178396 = get(self, NM(299), SITE(117005)); ({ const Value t178397[] = {get(q2_78891, NM(64), SITE(117006)), add(get(q2_78891, NM(64), SITE(117007)), Value(100.0))}; invoke(t178396, NM(2176), SITE(117008), t178397, uint32_t(2)); }); }) : Value(array()))}; invoke(t178394, NM(366), SITE(117010), t178395, uint32_t(1)); }); }), ({ const Value t178398 = get(q2_78891, NM(73), SITE(117011)); ({ const Value t178399[] = {Value(function(w13249, "", 1, {}, 2))}; invoke(t178398, NM(4), SITE(117012), t178399, uint32_t(1)); }); }), ({ const Value t178400 = get(q2_78891, NM(73), SITE(117013)); ({ const Value t178401[] = {Value(function(w13250, "", 1, {}, 2))}; invoke(t178400, NM(4), SITE(117014), t178401, uint32_t(1)); }); })})}; invoke(t178390, NM(1010), SITE(117015), t178391, uint32_t(4)); }); });
if ((less((n3_78889 = Value((num(n3_78889) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t178402 = global(NM(1009), SITE(117016)); invoke(t178402, NM(919), SITE(117017), nullptr, uint32_t(0)); })) - num(t0_78888))), budget_78886, 1))) {
return n3_78889;
}
}
}
}
Value all6_78890 = Value(array());
for (Walk t178403(({ const Value t178404 = get(self, NM(183), SITE(117018)); invoke(t178404, NM(1277), SITE(117019), nullptr, uint32_t(0)); })); t178403.next();) { Value q2_78895 = t178403.now();
for (Walk t178405(get(q2_78895, NM(419), SITE(117020))); t178405.next();) { Value i_78896 = t178405.now();
{
if (truthy(get(i_78896, NM(1695), SITE(117021)))) {
continue;
}
double d_78897 = (num(get(i_78896, NM(90), SITE(117022))) - num(s2_78884)); Value want_78898 = ({ const Value t178406[] = {Value(Jmax(num((equal(get(i_78896, NM(9), SITE(117024)), TX(652)) ? get(i_78896, NM(88), SITE(117023)) : Value(0.0))), (d_78897 - Jmax(0.0, num(lead_78887)))))}; call(G.levelAt_3359, undefined, t178406, uint32_t(1)); });
if (truthy(({ const bool t178410 = (d_78897 < Jmin((-60.0), num(lead_78887))); t178410 ? Value(t178410) : ({ const Value t178409 = ({ const Value t178407 = get(i_78896, NM(838), SITE(117025)); !truthy(t178407) ? t178407 : Value(less(get(i_78896, NM(401), SITE(117026)), want_78898, 3)); }); !truthy(t178409) ? t178409 : Value(!truthy(({ const Value t178408 = get(i_78896, NM(365), SITE(117027)); !truthy(t178408) ? t178408 : Value((d_78897 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t178411 = all6_78890; ({ const Value t178412[] = {listed({Value(({ double t178414 = (truthy(get(i_78896, NM(838), SITE(117029))) ? (less(get(i_78896, NM(401), SITE(117028)), want_78898, 0) ? 300.0 : 2500.0) : 0.0); (t178414 + (std::fabs(d_78897) * (truthy(({ const Value t178413 = get(i_78896, NM(838), SITE(117030)); !truthy(t178413) ? t178413 : Value(less(get(i_78896, NM(401), SITE(117031)), want_78898, 0)); })) ? 0.5 : 1.0))); })), i_78896, q2_78895, (truthy(get(i_78896, NM(838), SITE(117033))) ? Value(Jmax(num(want_78898), num(get(i_78896, NM(401), SITE(117032))))) : want_78898)})}; invoke(t178411, NM(5), SITE(117034), t178412, uint32_t(1)); }); });
}
}
}
(void)({ const Value t178415 = all6_78890; ({ const Value t178416[] = {Value(function(w13251, "", 2, {}, 2))}; invoke(t178415, NM(21), SITE(117035), t178416, uint32_t(1)); }); });
for (Walk t178417(all6_78890); t178417.next();) { const Value t178418 = listOf(t178417.now()); Value i_78901 = element(t178418, 1.0); Value q2_78902 = element(t178418, 2.0); Value l_78903 = element(t178418, 3.0);
{
if ((less(n3_78889, most_78885, 3) || less(Value((num(({ const Value t178419 = global(NM(1009), SITE(117036)); invoke(t178419, NM(919), SITE(117037), nullptr, uint32_t(0)); })) - num(t0_78888))), budget_78886, 1))) {
break;
}
(void)({ const Value t178420 = self; ({ const Value t178421[] = {i_78901, q2_78902, l_78903}; invoke(t178420, NM(1325), SITE(117038), t178421, uint32_t(3)); }); });
(n3_78889 = Value((num(n3_78889) + 1.0)));
}
}
(void)({ const double t178423 = Jmax(0.0, ({ Value t178422 = lengthOf(all6_78890, SITE(117039)); (num(t178422) - num(n3_78889)); })); set(self, NM(1567), Value(t178423), SITE(117040)); t178423; });
return n3_78889;
}
// function 105668
Value w13303(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_79254 = c.fn->held_()[0]; const Value sg_79279 = c.fn->held_()[1]; const Value out8_79255 = c.fn->held_()[2]; const Value off3_79261 = c.fn->held_()[3];  Value m3_79282 = c[0]; Value b_79283 = c[1]; 
Value p_79284 = ({ const Value t179149 = self; ({ const Value t179150[] = {Value(({ Value t179151 = add(get(i_79254, NM(90), SITE(117928)), Value(25.0)); (num(t179151) - (num(sg_79279) * num(m3_79282))); })), out8_79255}; invoke(t179149, NM(156), SITE(117929), t179150, uint32_t(2)); }); }); Value o_79285 = ({ const Value t179152[] = {p_79284, ({ Value t179153 = f13300(p_79284, i_79254, off3_79261); add(t179153, Value((num(sg_79279) * num(b_79283)))); })}; call(G.bow2_3027, undefined, t179152, uint32_t(2)); });
return listed({({ Value t179154 = get(p_79284, NM(0), SITE(117930)); add(t179154, Value((num(get(p_79284, NM(110), SITE(117931))) * num(o_79285)))); }), Value(({ Value t179155 = get(p_79284, NM(186), SITE(117932)); (num(t179155) - num(get(out8_79255, NM(33), SITE(117933)))); })), ({ Value t179156 = get(p_79284, NM(88), SITE(117934)); add(t179156, Value((num(get(p_79284, NM(97), SITE(117935))) * num(o_79285)))); })});
}
// sec 107354
Value w13402(const Call& c) { (void)c;     Value p_79731 = restArgs(c, 0); 
Value o_79732 = Value(array());
(void)({ const Value t180204 = p_79731; ({ const Value t180205[] = {Value(function(w13403, "", 2, {p_79731, o_79732}, 2))}; invoke(t180204, NM(12), SITE(118889), t180205, uint32_t(1)); }); });
return o_79732;
}
// back 107926
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79851 = c[0]; 
(void)({ const Value t180634 = P14_79851; ({ const Value t180635[] = {TX(8351), Value(0.5), TX(2429), Value(0.7)}; invoke(t180634, NM(168), SITE(119019), t180635, uint32_t(4)); }); });
(void)({ const Value t180636[] = {P14_79851, TX(8352)}; call(G.line5_3436, undefined, t180636, uint32_t(2)); });
(void)({ const Value t180637 = P14_79851; ({ const Value t180638[] = {({ const Value t180639[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3415, undefined, t180639, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180637, NM(166), SITE(119020), t180638, uint32_t(3)); }); });
(void)({ const Value t180640 = P14_79851; ({ const Value t180641[] = {({ const Value t180642[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3413, undefined, t180642, uint32_t(5)); }), TX(1413), Value(0.85)}; invoke(t180640, NM(166), SITE(119021), t180641, uint32_t(3)); }); });
(void)({ const Value t180643[] = {P14_79851, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8353), Value(false), Value(3.0), TX(8325)}; call(G.lam_6156, undefined, t180643, uint32_t(6)); });
(void)({ const Value t180644 = P14_79851; ({ const Value t180645[] = {TX(1411), ({ const Value t180646[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3413, undefined, t180646, uint32_t(5)); })}; invoke(t180644, NM(225), SITE(119022), t180645, uint32_t(2)); }); });
(void)({ const Value t180647 = P14_79851; ({ const Value t180648[] = {({ const Value t180649[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3415, undefined, t180649, uint32_t(5)); }), TX(2434)}; invoke(t180647, NM(166), SITE(119023), t180648, uint32_t(2)); }); });
for (Walk t180650(listed({Value(56.0), Value(47.0)})); t180650.next();) { Value x_79852 = t180650.now();
(void)({ const Value t180651 = P14_79851; ({ const Value t180652[] = {({ const Value t180653[] = {x_79852, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3414, undefined, t180653, uint32_t(4)); }), TX(2466)}; invoke(t180651, NM(76), SITE(119024), t180652, uint32_t(2)); }); });
}
for (Walk t180654(listed({Value(56.0), Value(47.0)})); t180654.next();) { Value x_79853 = t180654.now();
(void)({ const Value t180655 = P14_79851; ({ const Value t180656[] = {({ const Value t180657[] = {x_79853, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3414, undefined, t180657, uint32_t(4)); }), TX(1414)}; invoke(t180655, NM(76), SITE(119025), t180656, uint32_t(2)); }); });
}
(void)({ const Value t180658 = P14_79851; ({ const Value t180659[] = {({ const Value t180660[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3413, undefined, t180660, uint32_t(5)); }), TX(8325)}; invoke(t180658, NM(76), SITE(119026), t180659, uint32_t(2)); }); });
return undefined;
}
// first 110500
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80307 = c[0]; 
(void)({ const Value t183316[] = {P14_80307, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3504, undefined, t183316, uint32_t(4)); });
return undefined;
}
// first 110729
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80358 = c[0]; Value back4_80359 = c[1]; 
if (!truthy(back4_80359)) {
(void)f4354(P14_80358, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t183570 = P14_80358; ({ const Value t183571[] = {({ const Value t183572[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3413, undefined, t183572, uint32_t(4)); }), TX(2468)}; invoke(t183570, NM(76), SITE(119864), t183571, uint32_t(2)); }); });
(void)f4354(P14_80358, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t183573 = P14_80358; ({ const Value t183574[] = {({ const Value t183575[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3413, undefined, t183575, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183573, NM(166), SITE(119865), t183574, uint32_t(2)); }); });
(void)({ const Value t183576 = P14_80358; ({ const Value t183577[] = {({ const Value t183578[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3413, undefined, t183578, uint32_t(4)); }), TX(2434)}; invoke(t183576, NM(76), SITE(119866), t183577, uint32_t(2)); }); });
(void)({ const Value t183579 = P14_80358; ({ const Value t183580[] = {({ const Value t183581[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3413, undefined, t183581, uint32_t(5)); }), TX(2434)}; invoke(t183579, NM(166), SITE(119867), t183580, uint32_t(2)); }); });
(void)({ const Value t183582 = P14_80358; ({ const Value t183583[] = {({ const Value t183584[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3413, undefined, t183584, uint32_t(5)); }), TX(1416)}; invoke(t183582, NM(166), SITE(119868), t183583, uint32_t(2)); }); });
(void)({ const Value t183585 = P14_80358; ({ const Value t183586[] = {({ const Value t183587[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3413, undefined, t183587, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t183585, NM(201), SITE(119869), t183586, uint32_t(4)); }); });
return undefined;
}
// face 110825
Value w13667(const Call& c) { (void)c;     Value P14_80372 = c[0]; 
(void)({ const Value t183707 = P14_80372; ({ const Value t183708[] = {TX(8526), TX(2479), Value(0.92)}; invoke(t183707, NM(166), SITE(119911), t183708, uint32_t(3)); }); });
(void)({ const Value t183709 = P14_80372; ({ const Value t183710[] = {TX(8527), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t183709, NM(166), SITE(119912), t183710, uint32_t(3)); }); });
return undefined;
}
// crowd2 111313
Value w13694(const Call& c) { (void)c;     Value P14_80473 = c[0]; Value l_80474 = c[1]; Value t184404 = c[2]; if (t184404.undef()) t184404 = Value(0.9); Value s2_80475 = t184404; 
return ({ const Value t184405 = l_80474; ({ const Value t184406[] = {Value(function(w13695, "", 1, {P14_80473, s2_80475}, 2))}; invoke(t184405, NM(12), SITE(120156), t184406, uint32_t(1)); }); });
}
// function 111585
Value w13710(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80527 = c.fn->held_()[0];   
(void)({ const Value t184787[] = {P14_80527, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3424, undefined, t184787, uint32_t(4)); });
(void)f4299(P14_80527, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// memo 112342
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value k_80664 = c[0]; Value f3_80665 = c[1]; 
Value v_80666 = ({ const Value t185516 = G.kept10_3538; ({ const Value t185517[] = {k_80664}; invoke(t185516, NM(159), SITE(120493), t185517, uint32_t(1)); }); });
if (!truthy(v_80666)) {
(void)({ const Value t185518 = G.kept10_3538; ({ const Value t185519[] = {k_80664, (v_80666 = call(f3_80665, undefined, nullptr, uint32_t(0)))}; invoke(t185518, NM(162), SITE(120494), t185519, uint32_t(2)); }); });
}
return v_80666;
}
// bonnet 112851
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80786 = c[0]; 
Value d_80787 = ({ const Value t186554[] = {TX(8885)}; call(G.s_3542, undefined, t186554, uint32_t(1)); });
(void)({ const Value t186555 = P14_80786; ({ const Value t186556[] = {d_80787}; invoke(t186555, NM(166), SITE(120853), t186556, uint32_t(1)); }); });
(void)({ const Value t186557 = P14_80786; ({ const Value t186558[] = {d_80787, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t186557, NM(201), SITE(120854), t186558, uint32_t(4)); }); });
(void)({ const Value t186559 = P14_80786; ({ const Value t186560[] = {({ const Value t186561[] = {TX(8886)}; call(G.s_3542, undefined, t186561, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t186559, NM(168), SITE(120855), t186560, uint32_t(4)); }); });
(void)({ const Value t186562 = P14_80786; ({ const Value t186563[] = {({ const Value t186564[] = {TX(8887)}; call(G.s_3542, undefined, t186564, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t186562, NM(168), SITE(120856), t186563, uint32_t(4)); }); });
return undefined;
}
// tube7 114170
Value f13850(Value d_81133, double w_81134, Value P14_81127) { 
(void)({ const Value t189380 = P14_81127; ({ const Value t189381[] = {d_81133, Value((w_81134 + 0.6)), TX(1414), Value(0.35)}; invoke(t189380, NM(168), SITE(121840), t189381, uint32_t(4)); }); });
(void)({ const Value t189382 = P14_81127; ({ const Value t189383[] = {d_81133, Value(w_81134), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t189382, NM(168), SITE(121841), t189383, uint32_t(4)); }); });
(void)({ const Value t189384 = P14_81127; ({ const Value t189385[] = {d_81133, Value((w_81134 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t189384, NM(168), SITE(121842), t189385, uint32_t(4)); }); });
(void)({ const Value t189386 = P14_81127; ({ const Value t189387[] = {d_81133, Value((w_81134 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t189386, NM(168), SITE(121843), t189387, uint32_t(4)); }); });
return undefined;
}
// draw 114491
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81217 = c[0]; 
Value R3_81218 = ({ const Value t189911[] = {TX(9528)}; call(G.m_3543, undefined, t189911, uint32_t(1)); });
(void)({ const Value t189912 = P14_81217; ({ const Value t189913[] = {R3_81218, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t189912, NM(168), SITE(122020), t189913, uint32_t(4)); }); });
(void)({ const Value t189914 = P14_81217; ({ const Value t189915[] = {R3_81218, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t189914, NM(168), SITE(122021), t189915, uint32_t(4)); }); });
(void)({ const Value t189916 = P14_81217; ({ const Value t189917[] = {({ const Value t189918[] = {TX(9529)}; call(G.s_3542, undefined, t189918, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t189916, NM(168), SITE(122022), t189917, uint32_t(4)); }); });
(void)({ const Value t189919 = P14_81217; ({ const Value t189920[] = {({ const Value t189921[] = {TX(9530)}; call(G.s_3542, undefined, t189921, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t189919, NM(168), SITE(122023), t189920, uint32_t(4)); }); });
(void)({ const Value t189922 = P14_81217; ({ const Value t189923[] = {({ const Value t189924[] = {TX(9531)}; call(G.s_3542, undefined, t189924, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t189922, NM(168), SITE(122024), t189923, uint32_t(4)); }); });
(void)({ const Value t189925 = P14_81217; ({ const Value t189926[] = {({ const Value t189927[] = {TX(9532)}; call(G.s_3542, undefined, t189927, uint32_t(1)); }), TX(1414)}; invoke(t189925, NM(166), SITE(122025), t189926, uint32_t(2)); }); });
(void)({ const Value t189928 = P14_81217; ({ const Value t189929[] = {({ const Value t189930[] = {TX(9533)}; call(G.s_3542, undefined, t189930, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t189928, NM(1753), SITE(122026), t189929, uint32_t(4)); }); });
(void)({ const Value t189931 = P14_81217; ({ const Value t189932[] = {({ const Value t189933[] = {TX(9534)}; call(G.s_3542, undefined, t189933, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t189931, NM(1753), SITE(122027), t189932, uint32_t(4)); }); });
Value F6_81219 = ({ const Value t189934[] = {TX(9535)}; call(G.s_3542, undefined, t189934, uint32_t(1)); });
(void)({ const Value t189935 = P14_81217; ({ const Value t189936[] = {F6_81219, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t189935, NM(166), SITE(122028), t189936, uint32_t(2)); }); });
(void)({ const Value t189937 = P14_81217; ({ const Value t189938[] = {F6_81219, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1414), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t189937, NM(201), SITE(122029), t189938, uint32_t(4)); }); });
(void)({ const Value t189939 = P14_81217; ({ const Value t189940[] = {F6_81219, Value(0.3), TX(1414), Value(0.8)}; invoke(t189939, NM(168), SITE(122030), t189940, uint32_t(4)); }); });
(void)({ const Value t189941 = P14_81217; ({ const Value t189942[] = {({ const Value t189943[] = {TX(9536)}; call(G.s_3542, undefined, t189943, uint32_t(1)); }), TX(1414)}; invoke(t189941, NM(76), SITE(122031), t189942, uint32_t(2)); }); });
(void)({ const Value t189944 = P14_81217; ({ const Value t189945[] = {({ const Value t189946[] = {TX(9537)}; call(G.s_3542, undefined, t189946, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t189944, NM(1753), SITE(122032), t189945, uint32_t(4)); }); });
(void)({ const Value t189947 = P14_81217; ({ const Value t189948[] = {({ const Value t189949[] = {TX(9538)}; call(G.s_3542, undefined, t189949, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t189947, NM(76), SITE(122033), t189948, uint32_t(2)); }); });
(void)({ const Value t189950 = P14_81217; ({ const Value t189951[] = {({ const Value t189952[] = {TX(9538)}; call(G.s_3542, undefined, t189952, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t189950, NM(1753), SITE(122034), t189951, uint32_t(4)); }); });
Value A3_81220 = ({ const Value t189953[] = {TX(9539)}; call(G.m_3543, undefined, t189953, uint32_t(1)); });
(void)({ const Value t189954 = P14_81217; ({ const Value t189955[] = {A3_81220, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t189954, NM(166), SITE(122035), t189955, uint32_t(2)); }); });
(void)({ const Value t189956 = P14_81217; ({ const Value t189957[] = {A3_81220, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t189956, NM(201), SITE(122036), t189957, uint32_t(4)); }); });
(void)({ const Value t189958 = P14_81217; ({ const Value t189959[] = {A3_81220, Value(0.35), TX(1414), Value(0.8)}; invoke(t189958, NM(168), SITE(122037), t189959, uint32_t(4)); }); });
(void)({ const Value t189960 = P14_81217; ({ const Value t189961[] = {({ const Value t189962[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3545, undefined, t189962, uint32_t(3)); }), TX(1414)}; invoke(t189960, NM(166), SITE(122038), t189961, uint32_t(2)); }); });
(void)({ const Value t189963 = P14_81217; ({ const Value t189964[] = {({ const Value t189965[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3545, undefined, t189965, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t189963, NM(166), SITE(122039), t189964, uint32_t(2)); }); });
(void)({ const Value t189966 = P14_81217; ({ const Value t189967[] = {({ const Value t189968[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3545, undefined, t189968, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t189966, NM(166), SITE(122040), t189967, uint32_t(2)); }); });
(void)({ const Value t189969 = P14_81217; ({ const Value t189970[] = {({ const Value t189971[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3545, undefined, t189971, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t189969, NM(168), SITE(122041), t189970, uint32_t(4)); }); });
(void)({ const Value t189972 = P14_81217; ({ const Value t189973[] = {({ const Value t189974[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3545, undefined, t189974, uint32_t(3)); }), TX(1414)}; invoke(t189972, NM(166), SITE(122042), t189973, uint32_t(2)); }); });
(void)({ const Value t189975 = P14_81217; ({ const Value t189976[] = {({ const Value t189977[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3545, undefined, t189977, uint32_t(3)); }), Value(0.25), TX(2466), Value(0.7)}; invoke(t189975, NM(168), SITE(122043), t189976, uint32_t(4)); }); });
(void)({ const Value t189978 = P14_81217; ({ const Value t189979[] = {({ const Value t189980[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3545, undefined, t189980, uint32_t(3)); }), TX(1414)}; invoke(t189978, NM(166), SITE(122044), t189979, uint32_t(2)); }); });
(void)({ const Value t189981 = P14_81217; ({ const Value t189982[] = {({ const Value t189983[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3545, undefined, t189983, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t189981, NM(168), SITE(122045), t189982, uint32_t(4)); }); });
(void)({ const Value t189984 = P14_81217; ({ const Value t189985[] = {TX(9540), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t189984, NM(168), SITE(122046), t189985, uint32_t(4)); }); });
(void)({ const Value t189986 = P14_81217; ({ const Value t189987[] = {({ const Value t189988[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3546, undefined, t189988, uint32_t(5)); }), TX(1414)}; invoke(t189986, NM(166), SITE(122047), t189987, uint32_t(2)); }); });
(void)({ const Value t189989 = P14_81217; ({ const Value t189990[] = {TX(9541), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t189989, NM(168), SITE(122048), t189990, uint32_t(4)); }); });
return undefined;
}
// v 117131
Value f13991(double x_81894, double y_81895, double w_81896, double h4_81897, Value P14_81892) { Globals& G = *now_; 
(void)({ const Value t195183 = P14_81892; ({ const Value t195184[] = {({ const Value t195185[] = {Value(x_81894), Value(y_81895), Value(w_81896), Value(h4_81897), Value(1.0)}; call(G.box7_3621, undefined, t195185, uint32_t(5)); }), TX(1414)}; invoke(t195183, NM(166), SITE(123784), t195184, uint32_t(2)); }); });
{ double i_81898 = 1.0;
for (; (i_81898 < 5.0); (i_81898 = (i_81898 + 1.0))) {
(void)({ const Value t195187 = P14_81892; ({ const Value t195188[] = {glue({TX(1625), Value(((x_81894 - (w_81896 / 2.0)) + 1.0)), TX(25), Value(((y_81895 - (h4_81897 / 2.0)) + ((i_81898 * h4_81897) / 5.0))), TX(2426), Value(((x_81894 + (w_81896 / 2.0)) - 1.0)), TX(25), Value(((y_81895 - (h4_81897 / 2.0)) + ((i_81898 * h4_81897) / 5.0)))}), Value(0.5), TX(2448), Value(0.55)}; invoke(t195187, NM(168), SITE(123785), t195188, uint32_t(4)); }); });
} }
(void)({ const Value t195189 = P14_81892; ({ const Value t195190[] = {glue({TX(1625), Value(x_81894), TX(25), Value(((y_81895 - (h4_81897 / 2.0)) + 1.0)), TX(2431), Value((h4_81897 - 2.0))}), Value(0.5), TX(2448), Value(0.6)}; invoke(t195189, NM(168), SITE(123786), t195190, uint32_t(4)); }); });
return undefined;
}
// rim3 118568
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82275 = c[0]; Value r_82276 = c[1]; Value t_82277 = c[2]; Value t197590 = c[3]; if (t197590.undef()) t197590 = TX(10232); Value col_82278 = t197590; Value t197591 = c[4]; if (t197591.undef()) t197591 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_82279 = t197591; 
Value e_82280 = ({ const Value t197592[] = {Value(0.0), Value(0.0), r_82276}; call(G.el_3653, undefined, t197592, uint32_t(3)); });
(void)({ const Value t197593 = P14_82275; ({ const Value t197594[] = {e_82280, t_82277, col_82278, Value(1.0)}; invoke(t197593, NM(168), SITE(124759), t197594, uint32_t(4)); }); });
(void)({ const Value t197595 = P14_82275; ({ const Value t197596[] = {({ const Value t197597[] = {Value(0.0), Value(0.0), Value((num(r_82276) - (num(t_82277) * 0.32)))}; call(G.el_3653, undefined, t197597, uint32_t(3)); }), Value((num(t_82277) * 0.3)), TX(1414), Value(0.5)}; invoke(t197595, NM(168), SITE(124760), t197596, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_82275; ({ const Value t197599[] = {glue({TX(1625), Value(((-num(r_82276)) * 0.82)), TX(25), Value(({ double t197600 = (num(r_82276) * 0.57); (t197600 + (num(t_82277) * 0.2)); })), TX(9543), add(r_82276, Value((num(t_82277) * 0.2))), TX(25), add(r_82276, Value((num(t_82277) * 0.2))), TX(6227), Value((num(r_82276) * 0.82)), TX(25), Value(({ double t197601 = (num(r_82276) * 0.57); (t197601 + (num(t_82277) * 0.2)); }))}), Value((num(t_82277) * 0.22)), lit6_82279, Value(0.55)}; invoke(t197598, NM(168), SITE(124761), t197599, uint32_t(4)); }); });
return undefined;
}
// draw 119696
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82510 = c[0]; 
Value d_82511 = TX(11405);
(void)({ const Value t199583 = P14_82510; ({ const Value t199584[] = {d_82511, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t199583, NM(166), SITE(125522), t199584, uint32_t(2)); }); });
(void)({ const Value t199585 = P14_82510; ({ const Value t199586[] = {d_82511, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t199585, NM(201), SITE(125523), t199586, uint32_t(4)); }); });
(void)({ const Value t199587 = P14_82510; ({ const Value t199588[] = {d_82511, Value(0.45), TX(1414), Value(0.8)}; invoke(t199587, NM(168), SITE(125524), t199588, uint32_t(4)); }); });
(void)({ const Value t199589[] = {P14_82510, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3663, undefined, t199589, uint32_t(5)); });
Value p_82512 = TX(11406);
(void)({ const Value t199590 = P14_82510; ({ const Value t199591[] = {p_82512, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199590, NM(166), SITE(125525), t199591, uint32_t(2)); }); });
(void)({ const Value t199592 = P14_82510; ({ const Value t199593[] = {p_82512, Value(0.35), TX(1414), Value(0.8)}; invoke(t199592, NM(168), SITE(125526), t199593, uint32_t(4)); }); });
{ double i_82513 = (-3.0);
for (; (i_82513 < 4.0); (i_82513 = (i_82513 + 1.0))) {
(void)({ const Value t199595 = P14_82510; ({ const Value t199596[] = {glue({TX(1625), Value(((-2.6) + (i_82513 * 0.3))), TX(25), Value((i_82513 * 0.9)), TX(2426), Value((4.0 - (std::fabs(i_82513) * 0.4))), TX(25), Value(((i_82513 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t199595, NM(168), SITE(125527), t199596, uint32_t(4)); }); });
} }
return undefined;
}
// front 120146
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82612 = c[0]; 
(void)({ const Value t200346 = P14_82612; ({ const Value t200347[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t200346, NM(518), SITE(125824), t200347, uint32_t(3)); }); });
(void)({ const Value t200348 = P14_82612; ({ const Value t200349[] = {TX(11555), TX(1414)}; invoke(t200348, NM(166), SITE(125825), t200349, uint32_t(2)); }); });
Value O2_82613 = ({ const Value t200350[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3650, undefined, t200350, uint32_t(1)); });
(void)({ const Value t200351[] = {P14_82612, O2_82613, Value(90.75), Value(131.5), made(SHAPE(1956), {Value(0.45), Value(0.3)})}; call(G.shell3_3654, undefined, t200351, uint32_t(5)); });
(void)({ const Value t200352[] = {P14_82612, ({ const Value t200353[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3650, undefined, t200353, uint32_t(1)); }), ({ const Value t200354[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3650, undefined, t200354, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t200352, uint32_t(6)); });
(void)({ const Value t200355 = P14_82612; ({ const Value t200356[] = {TX(11556), Value(1.0), TX(1414)}; invoke(t200355, NM(168), SITE(125826), t200356, uint32_t(3)); }); });
(void)({ const Value t200357 = P14_82612; ({ const Value t200358[] = {TX(11557), Value(1.0), TX(1414)}; invoke(t200357, NM(168), SITE(125827), t200358, uint32_t(3)); }); });
(void)({ const Value t200359 = P14_82612; ({ const Value t200360[] = {({ const Value t200361[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3650, undefined, t200361, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1345), Value(0.75)}), listed({Value(0.45), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t200359, NM(201), SITE(125828), t200360, uint32_t(4)); }); });
(void)({ const Value t200362[] = {P14_82612, TX(11558), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1406), Value(0.35)})})}; call(G.side4_3658, undefined, t200362, uint32_t(5)); });
for (Walk t200363(listed({Value(1.0)})); t200363.next();) { Value x_82619 = t200363.now();
(void)({ const Value t200364 = P14_82612; ({ const Value t200365[] = {TX(11559), Value(0.5), TX(1406), Value(0.7)}; invoke(t200364, NM(1753), SITE(125829), t200365, uint32_t(4)); }); });
}
(void)({ const Value t200366 = P14_82612; ({ const Value t200367[] = {TX(11560), Value(0.95), TX(1414), Value(0.85)}; invoke(t200366, NM(168), SITE(125830), t200367, uint32_t(4)); }); });
(void)({ const Value t200368 = P14_82612; ({ const Value t200369[] = {TX(11561), Value(0.6), TX(1414), Value(0.75)}; invoke(t200368, NM(1753), SITE(125831), t200369, uint32_t(4)); }); });
(void)({ const Value t200370 = P14_82612; ({ const Value t200371[] = {TX(11562), Value(0.4), TX(2429), Value(0.55)}; invoke(t200370, NM(1753), SITE(125832), t200371, uint32_t(4)); }); });
(void)({ const Value t200372[] = {P14_82612, TX(11563), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.35), TX(1345), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.4)})})}; call(G.side4_3658, undefined, t200372, uint32_t(5)); });
Value L2_82614 = TX(11564);
(void)({ const Value t200373 = P14_82612; ({ const Value t200374[] = {TX(11565), TX(1345), Value(0.45)}; invoke(t200373, NM(76), SITE(125833), t200374, uint32_t(3)); }); });
(void)({ const Value t200375 = P14_82612; ({ const Value t200376[] = {TX(11566), Value(0.4), TX(1406), Value(0.5)}; invoke(t200375, NM(1753), SITE(125834), t200376, uint32_t(4)); }); });
(void)({ const Value t200377 = P14_82612; ({ const Value t200378[] = {L2_82614, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t200377, NM(76), SITE(125835), t200378, uint32_t(2)); }); });
Value i_82615 = TX(11567);
(void)({ const Value t200379 = P14_82612; ({ const Value t200380[] = {i_82615, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t200379, NM(76), SITE(125836), t200380, uint32_t(2)); }); });
(void)({ const Value t200381 = P14_82612; ({ const Value t200382[] = {i_82615, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t200381, NM(1754), SITE(125837), t200382, uint32_t(4)); }); });
(void)({ const Value t200383 = P14_82612; ({ const Value t200384[] = {TX(11568), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t200383, NM(76), SITE(125838), t200384, uint32_t(2)); }); });
(void)({ const Value t200385 = P14_82612; ({ const Value t200386[] = {({ const Value t200387[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3652, undefined, t200387, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200385, NM(76), SITE(125839), t200386, uint32_t(2)); }); });
(void)({ const Value t200388 = P14_82612; ({ const Value t200389[] = {({ const Value t200390[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3652, undefined, t200390, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t200388, NM(1753), SITE(125840), t200389, uint32_t(4)); }); });
(void)({ const Value t200391 = P14_82612; ({ const Value t200392[] = {({ const Value t200393[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3653, undefined, t200393, uint32_t(3)); }), TX(1414)}; invoke(t200391, NM(76), SITE(125841), t200392, uint32_t(2)); }); });
(void)({ const Value t200394 = P14_82612; ({ const Value t200395[] = {TX(173), ({ const Value t200396[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3653, undefined, t200396, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t200394, NM(225), SITE(125842), t200395, uint32_t(3)); }); });
if (!truthy(({ const Value t200397[] = {P14_82612, TX(173)}; call(G.on2_3656, undefined, t200397, uint32_t(2)); }))) {
(void)({ const Value t200398 = P14_82612; ({ const Value t200399[] = {({ const Value t200400[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3653, undefined, t200400, uint32_t(3)); }), TX(1557), Value(0.7)}; invoke(t200398, NM(76), SITE(125843), t200399, uint32_t(3)); }); });
}
(void)({ const Value t200401 = P14_82612; ({ const Value t200402[] = {TX(8301), ({ const Value t200403[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3653, undefined, t200403, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t200401, NM(225), SITE(125844), t200402, uint32_t(3)); }); });
(void)({ const Value t200404 = P14_82612; ({ const Value t200405[] = {({ const Value t200406[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3653, undefined, t200406, uint32_t(3)); }), TX(1414), Value(0.5)}; invoke(t200404, NM(76), SITE(125845), t200405, uint32_t(3)); }); });
(void)({ const Value t200407 = P14_82612; ({ const Value t200408[] = {TX(1838), TX(11569), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t200407, NM(225), SITE(125846), t200408, uint32_t(3)); }); });
for (Walk t200409(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t200409.next();) { Value x_82620 = t200409.now();
(void)({ const Value t200410 = P14_82612; ({ const Value t200411[] = {glue({TX(1625), x_82620, TX(10467), add(x_82620, Value(0.6)), TX(11570)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t200410, NM(1753), SITE(125847), t200411, uint32_t(4)); }); });
}
(void)({ const Value t200412 = P14_82612; ({ const Value t200413[] = {TX(11571), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t200412, NM(1753), SITE(125848), t200413, uint32_t(4)); }); });
(void)({ const Value t200414 = P14_82612; ({ const Value t200415[] = {TX(11572), TX(1557), Value(0.22)}; invoke(t200414, NM(76), SITE(125849), t200415, uint32_t(3)); }); });
(void)({ const Value t200416 = P14_82612; ({ const Value t200417[] = {L2_82614, Value(0.5), TX(1414), Value(0.85)}; invoke(t200416, NM(1753), SITE(125850), t200417, uint32_t(4)); }); });
(void)({ const Value t200418 = P14_82612; ({ const Value t200419[] = {({ const Value t200420[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3650, undefined, t200420, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.45), TX(1345), Value(0.25)}), listed({Value(0.8), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t200418, NM(201), SITE(125851), t200419, uint32_t(4)); }); });
(void)({ const Value t200421 = P14_82612; ({ const Value t200422[] = {TX(11573), TX(1406), Value(0.55)}; invoke(t200421, NM(76), SITE(125852), t200422, uint32_t(3)); }); });
(void)({ const Value t200423 = P14_82612; ({ const Value t200424[] = {TX(11573), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.3)})})}; invoke(t200423, NM(1754), SITE(125853), t200424, uint32_t(4)); }); });
(void)({ const Value t200425 = P14_82612; ({ const Value t200426[] = {TX(11574), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t200425, NM(1753), SITE(125854), t200426, uint32_t(4)); }); });
Value e_82616 = TX(11575);
(void)({ const Value t200427 = P14_82612; ({ const Value t200428[] = {e_82616, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(0.8), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t200427, NM(201), SITE(125855), t200428, uint32_t(4)); }); });
(void)({ const Value t200429 = P14_82612; ({ const Value t200430[] = {TX(11576), Value(0.4), TX(2429), Value(0.5)}; invoke(t200429, NM(1753), SITE(125856), t200430, uint32_t(4)); }); });
Value m3_82617 = TX(11577);
(void)({ const Value t200431 = P14_82612; ({ const Value t200432[] = {m3_82617, TX(1414)}; invoke(t200431, NM(166), SITE(125857), t200432, uint32_t(2)); }); });
for (Walk t200433(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t200433.next();) { const Value t200434 = listOf(t200433.now()); Value y_82621 = element(t200434, 0.0); Value x_82622 = element(t200434, 1.0);
(void)({ const Value t200435 = P14_82612; ({ const Value t200436[] = {glue({TX(1625), Value((-num(x_82622))), TX(25), add(y_82621, Value(0.4)), TX(11578), Value((num(y_82621) - 0.4)), TX(8490), Value((num(y_82621) - 0.4)), TX(190), x_82622, TX(25), add(y_82621, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t200435, NM(168), SITE(125858), t200436, uint32_t(4)); }); });
}
(void)({ const Value t200437 = P14_82612; ({ const Value t200438[] = {TX(11579), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t200437, NM(1753), SITE(125859), t200438, uint32_t(4)); }); });
(void)({ const Value t200439 = P14_82612; ({ const Value t200440[] = {TX(11580), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t200439, NM(1753), SITE(125860), t200440, uint32_t(4)); }); });
(void)({ const Value t200441 = P14_82612; ({ const Value t200442[] = {m3_82617, Value(0.5), TX(1414), Value(0.8)}; invoke(t200441, NM(168), SITE(125861), t200442, uint32_t(4)); }); });
Value b_82618 = TX(11581);
(void)({ const Value t200443 = P14_82612; ({ const Value t200444[] = {b_82618, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t200443, NM(201), SITE(125862), t200444, uint32_t(4)); }); });
(void)({ const Value t200445 = P14_82612; ({ const Value t200446[] = {TX(11582), Value(0.35), TX(2429), Value(0.4)}; invoke(t200445, NM(168), SITE(125863), t200446, uint32_t(4)); }); });
(void)({ const Value t200447 = P14_82612; ({ const Value t200448[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t200447, NM(547), SITE(125864), t200448, uint32_t(4)); }); });
return undefined;
}
// function 121855
Value w14177(const Call& c) { (void)c;   const Value s2_83114 = c.fn->held_()[0];  const Value t203363 = listOf(c[0]); Value x_83118 = element(t203363, 0.0); Value y_83119 = element(t203363, 1.0); 
return glue({Value((num(s2_83114) * num(x_83118))), TX(25), y_83119});
}
// dash 122377
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83204 = c[0]; 
(void)({ const Value t204346 = P14_83204; ({ const Value t204347[] = {({ const Value t204348[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3572, undefined, t204348, uint32_t(5)); }), TX(1414)}; invoke(t204346, NM(166), SITE(127347), t204347, uint32_t(2)); }); });
(void)({ const Value t204349 = P14_83204; ({ const Value t204350[] = {({ const Value t204351[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3572, undefined, t204351, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204349, NM(201), SITE(127348), t204350, uint32_t(4)); }); });
(void)({ const Value t204352 = P14_83204; ({ const Value t204353[] = {({ const Value t204354[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3572, undefined, t204354, uint32_t(4)); }), TX(1414)}; invoke(t204352, NM(166), SITE(127349), t204353, uint32_t(2)); }); });
Value d_83205 = ({ const Value t204355[] = {TX(12355)}; call(G.shut_3569, undefined, t204355, uint32_t(1)); });
(void)({ const Value t204356 = P14_83204; ({ const Value t204357[] = {d_83205, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t204356, NM(166), SITE(127350), t204357, uint32_t(2)); }); });
(void)({ const Value t204358 = P14_83204; ({ const Value t204359[] = {d_83205, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t204358, NM(201), SITE(127351), t204359, uint32_t(4)); }); });
(void)({ const Value t204360 = P14_83204; ({ const Value t204361[] = {({ const Value t204362[] = {TX(12356)}; call(G.shut_3569, undefined, t204362, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t204360, NM(201), SITE(127352), t204361, uint32_t(4)); }); });
(void)({ const Value t204363 = P14_83204; ({ const Value t204364[] = {({ const Value t204365[] = {TX(12357)}; call(G.run4_3570, undefined, t204365, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t204363, NM(168), SITE(127353), t204364, uint32_t(4)); }); });
(void)({ const Value t204366 = P14_83204; ({ const Value t204367[] = {({ const Value t204368[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3572, undefined, t204368, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204366, NM(166), SITE(127354), t204367, uint32_t(3)); }); });
(void)({ const Value t204369[] = {P14_83204, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204369, uint32_t(7)); });
(void)({ const Value t204370[] = {P14_83204, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204370, uint32_t(7)); });
(void)({ const Value t204371 = P14_83204; ({ const Value t204372[] = {({ const Value t204373[] = {TX(12358)}; call(G.shut_3569, undefined, t204373, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t204371, NM(166), SITE(127355), t204372, uint32_t(2)); }); });
(void)({ const Value t204374 = P14_83204; ({ const Value t204375[] = {({ const Value t204376[] = {TX(12359)}; call(G.shut_3569, undefined, t204376, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204374, NM(166), SITE(127356), t204375, uint32_t(2)); }); });
(void)({ const Value t204377 = P14_83204; ({ const Value t204378[] = {({ const Value t204379[] = {TX(12360)}; call(G.run4_3570, undefined, t204379, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204377, NM(168), SITE(127357), t204378, uint32_t(4)); }); });
for (Walk t204380(listed({Value((-33.4)), Value(33.4)})); t204380.next();) { Value x_83206 = t204380.now();
{
Value q2_83207 = ({ const Value t204381[] = {Value((num(x_83206) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3572, undefined, t204381, uint32_t(5)); });
(void)({ const Value t204382 = P14_83204; ({ const Value t204383[] = {q2_83207, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t204382, NM(166), SITE(127358), t204383, uint32_t(2)); }); });
(void)({ const Value t204384 = P14_83204; ({ const Value t204385[] = {q2_83207, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t204384, NM(201), SITE(127359), t204385, uint32_t(4)); }); });
(void)({ const Value t204386 = P14_83204; ({ const Value t204387[] = {q2_83207, Value(0.5), TX(1414), Value(0.8)}; invoke(t204386, NM(168), SITE(127360), t204387, uint32_t(4)); }); });
(void)({ const Value t204388 = P14_83204; ({ const Value t204389[] = {({ const Value t204390[] = {x_83206, Value((-24.8)), Value(4.7)}; call(G.ov2_3571, undefined, t204390, uint32_t(3)); }), TX(1414)}; invoke(t204388, NM(166), SITE(127361), t204389, uint32_t(2)); }); });
(void)({ const Value t204391 = P14_83204; ({ const Value t204392[] = {({ const Value t204393[] = {x_83206, Value((-24.8)), Value(4.5)}; call(G.ov2_3571, undefined, t204393, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t204391, NM(168), SITE(127362), t204392, uint32_t(4)); }); });
for (Walk t204394(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t204394.next();) { Value k_83208 = t204394.now();
(void)({ const Value t204395 = P14_83204; ({ const Value t204396[] = {glue({TX(1625), Value((num(x_83206) - 3.4)), TX(25), Value(((-24.8) + (num(k_83208) * 0.9))), TX(2426), add(x_83206, Value(3.4)), TX(25), Value((((-24.8) + (num(k_83208) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t204395, NM(168), SITE(127363), t204396, uint32_t(4)); }); });
}
(void)({ const Value t204397 = P14_83204; ({ const Value t204398[] = {({ const Value t204399[] = {x_83206, Value((-36.2)), Value(5.0)}; call(G.ov2_3571, undefined, t204399, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t204397, NM(166), SITE(127364), t204398, uint32_t(2)); }); });
(void)({ const Value t204400 = P14_83204; ({ const Value t204401[] = {({ const Value t204402[] = {x_83206, Value((-36.2)), Value(4.9)}; call(G.ov2_3571, undefined, t204402, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t204400, NM(168), SITE(127365), t204401, uint32_t(4)); }); });
(void)({ const Value t204403 = P14_83204; ({ const Value t204404[] = {({ const Value t204405[] = {glue({Value((num(x_83206) - 1.3)), TX(12361), add(x_83206, Value(1.3)), TX(12361), add(x_83206, Value(1.3)), TX(12362), Value((num(x_83206) - 1.3)), TX(12363)})}; call(G.shut_3569, undefined, t204405, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t204403, NM(166), SITE(127366), t204404, uint32_t(2)); }); });
(void)({ const Value t204406 = P14_83204; ({ const Value t204407[] = {glue({TX(1625), x_83206, TX(12364)}), Value(0.6), TX(1557), Value(0.8)}; invoke(t204406, NM(168), SITE(127367), t204407, uint32_t(4)); }); });
}
}
(void)({ const Value t204408 = P14_83204; ({ const Value t204409[] = {({ const Value t204410[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3572, undefined, t204410, uint32_t(5)); }), TX(1414)}; invoke(t204408, NM(166), SITE(127368), t204409, uint32_t(2)); }); });
(void)({ const Value t204411 = P14_83204; ({ const Value t204412[] = {({ const Value t204413[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t204413, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t204411, NM(166), SITE(127369), t204412, uint32_t(3)); }); });
(void)({ const Value t204414 = P14_83204; ({ const Value t204415[] = {({ const Value t204416[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3572, undefined, t204416, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t204414, NM(201), SITE(127370), t204415, uint32_t(4)); }); });
(void)({ const Value t204417[] = {P14_83204, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204417, uint32_t(7)); });
(void)({ const Value t204418 = P14_83204; ({ const Value t204419[] = {({ const Value t204420[] = {TX(12365)}; call(G.shut_3569, undefined, t204420, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t204418, NM(166), SITE(127371), t204419, uint32_t(2)); }); });
(void)({ const Value t204421 = P14_83204; ({ const Value t204422[] = {({ const Value t204423[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3572, undefined, t204423, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t204421, NM(166), SITE(127372), t204422, uint32_t(2)); }); });
for (Walk t204424(listed({listed({Value((-38.6)), Value(49.0), TX(2466)}), listed({Value((-41.4)), Value(55.0), TX(2466)})})); t204424.next();) { const Value t204425 = listOf(t204424.now()); Value y_83209 = element(t204425, 0.0); Value x_83210 = element(t204425, 1.0); Value c2_83211 = element(t204425, 2.0);
{
(void)({ const Value t204426 = P14_83204; ({ const Value t204427[] = {glue({TX(12366), y_83209, TX(12367)}), Value(0.5), (less(y_83209, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t204426, NM(168), SITE(127373), t204427, uint32_t(4)); }); });
(void)({ const Value t204428 = P14_83204; ({ const Value t204429[] = {({ const Value t204430[] = {x_83210, Value((num(y_83209) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3572, undefined, t204430, uint32_t(5)); }), c2_83211, Value(0.9)}; invoke(t204428, NM(166), SITE(127374), t204429, uint32_t(3)); }); });
}
}
(void)({ const Value t204431 = P14_83204; ({ const Value t204432[] = {({ const Value t204433[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3571, undefined, t204433, uint32_t(3)); }), TX(1414)}; invoke(t204431, NM(166), SITE(127375), t204432, uint32_t(2)); }); });
(void)({ const Value t204434 = P14_83204; ({ const Value t204435[] = {({ const Value t204436[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3571, undefined, t204436, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t204434, NM(168), SITE(127376), t204435, uint32_t(4)); }); });
(void)({ const Value t204437 = P14_83204; ({ const Value t204438[] = {({ const Value t204439[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3572, undefined, t204439, uint32_t(5)); }), TX(1414)}; invoke(t204437, NM(166), SITE(127377), t204438, uint32_t(2)); }); });
(void)({ const Value t204440 = P14_83204; ({ const Value t204441[] = {({ const Value t204442[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3572, undefined, t204442, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204440, NM(166), SITE(127378), t204441, uint32_t(2)); }); });
(void)({ const Value t204443 = P14_83204; ({ const Value t204444[] = {({ const Value t204445[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t204445, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t204443, NM(166), SITE(127379), t204444, uint32_t(3)); }); });
for (Walk t204446(listed({Value(46.4), Value(60.4)})); t204446.next();) { Value x_83212 = t204446.now();
(void)({ const Value t204447 = P14_83204; ({ const Value t204448[] = {({ const Value t204449[] = {x_83212, Value((-56.0)), Value(1.2)}; call(G.ov2_3571, undefined, t204449, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t204447, NM(166), SITE(127380), t204448, uint32_t(2)); }); });
}
(void)({ const Value t204450 = P14_83204; ({ const Value t204451[] = {({ const Value t204452[] = {TX(12368)}; call(G.shut_3569, undefined, t204452, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t204450, NM(201), SITE(127381), t204451, uint32_t(4)); }); });
(void)({ const Value t204453 = P14_83204; ({ const Value t204454[] = {TX(12369), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t204453, NM(168), SITE(127382), t204454, uint32_t(4)); }); });
(void)({ const Value t204455 = P14_83204; ({ const Value t204456[] = {({ const Value t204457[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3571, undefined, t204457, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204455, NM(201), SITE(127383), t204456, uint32_t(4)); }); });
return undefined;
}
// draw 123148
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83374 = c[0]; 
(void)({ const Value t205933[] = {P14_83374, Value(3.6), Value(25.0)}; call(G.stalks_3581, undefined, t205933, uint32_t(3)); });
Value c2_83375 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t205934(listed({Value((-1.0)), Value(1.0)})); t205934.next();) { Value k_83377 = t205934.now();
(void)({ const Value t205935[] = {P14_83374, listed({listed({Value((num(k_83377) * 5.0)), Value(1.4)}), listed({Value((num(k_83377) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_83375}; call(G.spoke2_3579, undefined, t205935, uint32_t(5)); });
}
(void)({ const Value t205936[] = {P14_83374, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_83375}; call(G.spoke2_3579, undefined, t205936, uint32_t(5)); });
(void)({ const Value t205937[] = {P14_83374, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_83375}; call(G.spoke2_3579, undefined, t205937, uint32_t(5)); });
(void)({ const Value t205938[] = {P14_83374, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3578, undefined, t205938, uint32_t(4)); });
Value h4_83376 = ({ const Value t205939[] = {TX(12638)}; call(G.half2_3567, undefined, t205939, uint32_t(1)); });
(void)({ const Value t205940 = P14_83374; ({ const Value t205941[] = {h4_83376, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t205940, NM(201), SITE(127871), t205941, uint32_t(4)); }); });
(void)({ const Value t205942 = P14_83374; ({ const Value t205943[] = {h4_83376, Value(0.45), TX(1414), Value(0.8)}; invoke(t205942, NM(168), SITE(127872), t205943, uint32_t(4)); }); });
(void)({ const Value t205944 = P14_83374; ({ const Value t205945[] = {({ const Value t205946[] = {TX(12639)}; call(G.arch2_3568, undefined, t205946, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t205944, NM(168), SITE(127873), t205945, uint32_t(4)); }); });
return undefined;
}
// mesh 124667
Value w14383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_84213 = c[0]; Value data_84214 = c[1]; 
Value m3_84215 = made(SHAPE(494), {(G.ids_3763 = Value((num(G.ids_3763) + 1.0)))});
(void)({ const Value t208413 = self; ({ const Value t208414[] = {TX(1394), get(m3_84215, NM(1), SITE(128630)), kind3_84213, ((instanceOf(data_84214, global(NM(490), SITE(128632))) || ({ Value t208416 = get(data_84214, NM(2941), SITE(128633)); !equal(t208416, get(get(data_84214, NM(1643), SITE(128634)), NM(2941), SITE(128635))); })) ? ({ const Value t208415 = data_84214; invoke(t208415, NM(197), SITE(128631), nullptr, uint32_t(0)); }) : data_84214)}; invoke(t208413, NM(947), SITE(128636), t208414, uint32_t(4)); }); });
return m3_84215;
}
// Ride 125228
Value w14441(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4079;
}
// place 126496
Value w14542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85101 = c[0]; Value K_85102 = c[1]; Value s2_85103 = c[2]; Value own8_85104 = c[3]; 
Value w_85105 = get(A3_85101, NM(30), SITE(130802)); Value t_85106 = get(A3_85101, NM(1415), SITE(130803)); Value l_85107 = get(self, NM(168), SITE(130804));
(void)({ const double t210810 = 0.0; set(l_85107, NM(7), Value(t210810), SITE(130805)); t210810; });
Value land_85108 = get(get(w_85105, NM(63), SITE(130806)), NM(1), SITE(130807)); Value H6_85109 = Value(function(w14543, "H6", 1, {w_85105}, 2));
for (Walk t210811(get(get(self, NM(809), SITE(130808)), NM(168), SITE(130809))); t210811.next();) { Value o_85113 = t210811.now();
{
double d_85114 = (num(get(o_85113, NM(64), SITE(130810))) - num(s2_85103));
if (((d_85114 < (-14.0)) || (d_85114 > 1500.0))) {
continue;
}
const Value t210823 = listOf((truthy(get(o_85113, NM(1377), SITE(130819))) ? ({ const Value t210813 = o_85113; Value t210812 = get(t210813, NM(3116), SITE(130811)); if (!truthy(t210812)) { t210812 = ({ const Value t210814 = Value(function(w14544, "", 1, {o_85113}, 2)); ({ const Value t210815[] = {({ const Value t210817 = o_85113; Value t210816 = get(t210817, NM(1002), SITE(130813)); if (!truthy(t210816)) { t210816 = ({ const Value t210818[] = {get(o_85113, NM(117), SITE(130815)), ({ const Value t210819 = get(o_85113, NM(1), SITE(130816)); truthy(t210819) ? t210819 : Value(0.0); })}; call(G.other_1128, undefined, t210818, uint32_t(2)); }); set(t210817, NM(1002), t210816, SITE(130814)); } t210816; })}; call(t210814, undefined, t210815, uint32_t(1)); }); }); set(t210813, NM(3116), t210812, SITE(130812)); } t210812; }) : ({ const Value t210821 = o_85113; Value t210820 = get(t210821, NM(3116), SITE(130817)); if (!truthy(t210820)) { t210820 = ({ const Value t210822[] = {o_85113, land_85108}; call(G.specOf_3762, undefined, t210822, uint32_t(2)); }); set(t210821, NM(3116), t210820, SITE(130818)); } t210820; }))); Value key7_85115 = element(t210823, 0.0); Value spec_85116 = element(t210823, 1.0);
Value parts3_85117 = ({ const Value t210824 = get(A3_85101, NM(1740), SITE(130820)); ({ const Value t210825[] = {key7_85115, spec_85116}; invoke(t210824, NM(910), SITE(130821), t210825, uint32_t(2)); }); });
if (!truthy(parts3_85117)) {
continue;
}
Value aside5_85118 = ({ double t210832 = (-(num(({ const Value t210826 = w_85105; ({ const Value t210827[] = {get(o_85113, NM(64), SITE(130822)), get(o_85113, NM(6), SITE(130823)), get(o_85113, NM(96), SITE(130824))}; invoke(t210826, NM(88), SITE(130825), t210827, uint32_t(3)); }); })) - 30.0)); add(Value(t210832), ({ const Value t210831 = ({ Value t210829; t210829 = get(({ const Value t210830 = get(o_85113, NM(1422), SITE(130826)); if (t210830.none()) goto L210828; get(t210830, NM(584), SITE(130827)); }), NM(91), SITE(130828)); L210828: t210829; }); truthy(t210831) ? t210831 : Value(0.0); })); }); Value bad_85119 = ({ Value t210834; t210834 = ({ const Value t210835 = get(o_85113, NM(1422), SITE(130829)); if (t210835.none()) goto L210833; get(t210835, NM(584), SITE(130830)); }); L210833: t210834; }); Value own__85120 = ({ const Value t210837 = o_85113; Value t210836 = get(t210837, NM(3118), SITE(130831)); if (!truthy(t210836)) { t210836 = Value(object()); set(t210837, NM(3118), t210836, SITE(130832)); } t210836; }); Value st4_85121 = ({ const Value t210838[] = {o_85113, Value(function(w14545, "", 0, {o_85113, H6_85109}, 2))}; call(G.sure_3842, undefined, t210838, uint32_t(2)); });
if (!truthy(st4_85121)) {
continue;
}
if (({ Value t210839 = get(own__85120, NM(105), SITE(130833)); !equal(t210839, get(self, NM(105), SITE(130834))); })) {
{
(void)({ const Value t210840 = get(self, NM(105), SITE(130835)); set(own__85120, NM(105), t210840, SITE(130836)); t210840; });
(void)({ Value t210851 = get(o_85113, NM(64), SITE(130837)); Value t210852 = get(o_85113, NM(96), SITE(130838)); double t210853 = (0.28 * num(get(element(parts3_85117, 0.0), NM(11), SITE(130839)))); Value t210854 = get(self, NM(2309), SITE(130840)); double t210855 = ({ double t210845 = ({ double t210844 = Jpow(num(({ const Value t210841 = get(o_85113, NM(150), SITE(130841)); truthy(t210841) ? t210841 : Value(0.0); })), 2.0); (t210844 * num(get(({ const Value t210842 = t_85106; ({ const Value t210843[] = {get(o_85113, NM(64), SITE(130842)), Value(object())}; invoke(t210842, NM(6), SITE(130843), t210843, uint32_t(2)); }); }), NM(117), SITE(130844)))); }); (t210845 * num(get(o_85113, NM(96), SITE(130845)))); }); Value t210856 = ({ const Value t210846 = get(o_85113, NM(75), SITE(130846)); truthy(t210846) ? t210846 : Value(0.0); }); Value t210857 = (truthy(get(o_85113, NM(1377), SITE(130851))) ? ({ const Value t210847 = G.BIKES2_3838; ({ const Value t210848[] = {get(o_85113, NM(117), SITE(130847))}; invoke(t210847, NM(10), SITE(130848), t210848, uint32_t(1)); }); }) : ({ const Value t210849 = G.TWO2_3839; ({ const Value t210850[] = {get(o_85113, NM(117), SITE(130849))}; invoke(t210849, NM(10), SITE(130850), t210850, uint32_t(1)); }); })); f464(own__85120, t210851, aside5_85118, t210852, t210853, t210854, t210855, t210856, t210857, element(parts3_85117, 1.0)); });
if (truthy(get(o_85113, NM(2604), SITE(130852)))) {
{
(void)({ const Value t210858 = own__85120; const Value t210860 = get(t210858, NM(521), SITE(130853)); const Value t210861 = add(t210860, Value(({ double t210862 = (0.09 * num(get(o_85113, NM(2604), SITE(130854)))); (t210862 * num(get(o_85113, NM(96), SITE(130855)))); }))); set(t210858, NM(521), t210861, SITE(130856)); t210861; });
(void)({ const double t210863 = 0.0; set(o_85113, NM(2604), Value(t210863), SITE(130857)); t210863; });
}
}
Value g_85123 = get(o_85113, NM(582), SITE(130858));
if (truthy(({ const Value t210865 = g_85123; !truthy(t210865) ? t210865 : Value(({ Value t210864 = get(g_85123, NM(6), SITE(130859)); equal(t210864, get(get(self, NM(809), SITE(130860)), NM(105), SITE(130861))); })); }))) {
{
(void)({ const Value t210866 = get(g_85123, NM(576), SITE(130862)); set(own__85120, NM(576), t210866, SITE(130863)); t210866; });
(void)({ const Value t210867 = get(g_85123, NM(577), SITE(130864)); set(own__85120, NM(577), t210867, SITE(130865)); t210867; });
(void)({ const Value t210868 = get(g_85123, NM(514), SITE(130866)); set(own__85120, NM(514), t210868, SITE(130867)); t210868; });
}
}
}
}
(void)({ const Value t210869 = parts3_85117; ({ const Value t210870[] = {Value(function(w14546, "", 2, {st4_85121, o_85113, t_85106, aside5_85118, own__85120, l_85107, s2_85103, bad_85119}, 2))}; invoke(t210869, NM(12), SITE(130868), t210870, uint32_t(1)); }); });
}
}
Value G15_85110 = (truthy(({ const bool t210872 = ({ Value t210871 = get(get(self, NM(809), SITE(130871)), NM(168), SITE(130872)); equal(t210871, ({ 0.0; undefined; })); }); t210872 ? Value(t210872) : get(w_85105, NM(71), SITE(130873)); })) ? null : get(get(K_85102, NM(63), SITE(130869)), NM(1382), SITE(130870))); Value here3_85111 = ({ const Value t210877 = G15_85110; !truthy(t210877) ? t210877 : ({ const Value t210875 = ({ const Value t210873 = w_85105; ({ const Value t210874[] = {Value((num(s2_85103) - 260.0)), add(s2_85103, Value(900.0))}; invoke(t210873, NM(73), SITE(130874), t210874, uint32_t(2)); }); }); ({ const Value t210876[] = {Value(function(w14547, "", 1, {}, 2))}; invoke(t210875, NM(4), SITE(130875), t210876, uint32_t(1)); }); }); });
if (truthy(here3_85111)) {
for (Walk t210878(here3_85111); t210878.next();) { Value i_85132 = t210878.now();
for (Walk t210879(({ Arr* t210880 = array(2); spread(t210880, f3759(w_85105, i_85132)); spread(t210880, (equal(get(G15_85110, NM(92), SITE(130877)), i_85132) ? get(G15_85110, NM(168), SITE(130876)) : Value(array()))); Value{t210880}; })); t210879.next();) { Value o_85133 = t210879.now();
{
double d_85134 = (num(get(o_85133, NM(64), SITE(130878))) - num(s2_85103));
if (((d_85134 < (-14.0)) || (d_85134 > 900.0))) {
continue;
}
const Value t210884 = listOf(({ const Value t210882 = o_85133; Value t210881 = get(t210882, NM(3116), SITE(130879)); if (!truthy(t210881)) { t210881 = ({ const Value t210883[] = {o_85133, land_85108}; call(G.specOf_3762, undefined, t210883, uint32_t(2)); }); set(t210882, NM(3116), t210881, SITE(130880)); } t210881; })); Value key7_85135 = element(t210884, 0.0); Value spec_85136 = element(t210884, 1.0); Value parts3_85137 = ({ const Value t210885 = get(A3_85101, NM(1740), SITE(130881)); ({ const Value t210886[] = {key7_85135, spec_85136}; invoke(t210885, NM(910), SITE(130882), t210886, uint32_t(2)); }); });
if (!truthy(parts3_85137)) {
continue;
}
bool still11_85138 = ((less(get(o_85133, NM(833), SITE(130883)), Value(20.0), 1) && equal(get(o_85133, NM(104), SITE(130884)), Value(99.0))) && !truthy(get(o_85133, NM(2651), SITE(130885)))); Value st4_85139 = ({ const Value t210887[] = {o_85133, Value(function(w14548, "", 0, {o_85133, H6_85109}, 2))}; call(G.sure_3842, undefined, t210887, uint32_t(2)); }); Value lie2_85140 = (still11_85138 ? Value(0.0) : ({ const Value t210888[] = {Value(({ Value t210889 = get(o_85133, NM(64), SITE(130886)); (num(t210889) - num(get(i_85132, NM(64), SITE(130887)))); })), get(o_85133, NM(833), SITE(130888))}; call(G.slope_871, undefined, t210888, uint32_t(2)); }));
if (truthy(st4_85139)) {
(void)({ const Value t210890 = parts3_85137; ({ const Value t210891[] = {Value(function(w14549, "", 2, {st4_85139, Value(still11_85138), o_85133, t_85106, i_85132, l_85107, s2_85103, H6_85109, lie2_85140, w_85105}, 2))}; invoke(t210890, NM(12), SITE(130889), t210891, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_85105, NM(71), SITE(130890)))) {
(void)({ const Value t210892 = self; ({ const Value t210893[] = {A3_85101, K_85102, s2_85103, H6_85109}; invoke(t210892, NM(1345), SITE(130891), t210893, uint32_t(4)); }); });
}
(void)({ const Value t210894 = l_85107; ({ const Value t210895[] = {Value(function(w14550, "", 2, {}, 2))}; invoke(t210894, NM(21), SITE(130892), t210895, uint32_t(1)); }); });
if (truthy(own8_85104)) {
{
Value W8_85149 = get(own8_85104, NM(1422), SITE(130893)); Value b_85150 = ({ Value t210897; t210897 = ({ const Value t210898 = W8_85149; if (t210898.none()) goto L210896; get(t210898, NM(584), SITE(130894)); }); L210896: t210897; }); Value gone2_85151 = (truthy(({ const Value t210907 = ({ const Value t210906 = ({ const Value t210905 = W8_85149; !truthy(t210905) ? t210905 : ({ Value t210903; t210903 = ({ const Value t210904 = get(W8_85149, NM(489), SITE(130899)); if (t210904.none()) goto L210902; get(t210904, NM(2039), SITE(130900)); }); L210902: t210903; }); }); !truthy(t210906) ? t210906 : get(get(W8_85149, NM(489), SITE(130901)), NM(1638), SITE(130902)); }); !truthy(t210907) ? t210907 : Value(equal(get(get(W8_85149, NM(110), SITE(130903)), NM(9), SITE(130904)), TX(1216))); })) ? ({ const Value t210899 = get(A3_85101, NM(1740), SITE(130895)); ({ const Value t210900[] = {add(get(own8_85104, NM(179), SITE(130896)), TX(1385)), ({ Obj* t210901 = object(2); copyInto(t210901, get(own8_85104, NM(2106), SITE(130897))); t210901->put(NM(519), Value(true)); Value{t210901}; })}; invoke(t210899, NM(910), SITE(130898), t210900, uint32_t(2)); }); }) : null); Value parts3_85152 = ({ const Value t210910 = gone2_85151; truthy(t210910) ? t210910 : ({ const Value t210908 = get(A3_85101, NM(1740), SITE(130905)); ({ const Value t210909[] = {get(own8_85104, NM(179), SITE(130906)), get(own8_85104, NM(2106), SITE(130907))}; invoke(t210908, NM(910), SITE(130908), t210909, uint32_t(2)); }); }); });
if (truthy(({ const Value t210912 = ({ const Value t210911 = W8_85149; !truthy(t210911) ? t210911 : Value(equal(get(get(W8_85149, NM(110), SITE(130909)), NM(9), SITE(130910)), TX(1216))); }); !truthy(t210912) ? t210912 : get(own8_85104, NM(2355), SITE(130911)); }))) {
(void)({ const Value t210913 = get(A3_85101, NM(1740), SITE(130912)); ({ const Value t210914[] = {add(get(own8_85104, NM(179), SITE(130913)), TX(1385)), ({ Obj* t210915 = object(2); copyInto(t210915, get(own8_85104, NM(2106), SITE(130914))); t210915->put(NM(519), Value(true)); Value{t210915}; })}; invoke(t210913, NM(910), SITE(130915), t210914, uint32_t(2)); }); });
}
Value at14_85153 = ({ const Value t210916 = t_85106; ({ const Value t210917[] = {s2_85103, Value(object())}; invoke(t210916, NM(6), SITE(130916), t210917, uint32_t(2)); }); }); double g_85154 = std::atan((({ Value t210918 = f14543(add(s2_85103, Value(1.5)), w_85105); (num(t210918) - num(f14543(Value((num(s2_85103) - 1.5)), w_85105))); }) / 3.0));
(void)({ const Value t210971 = ({ const Value t210970 = parts3_85152; !truthy(t210970) ? t210970 : made(SHAPE(2011), {null, element(parts3_85152, 0.0), Value(0.0), ({ Value t210920; t210920 = ({ const Value t210921 = W8_85149; if (t210921.none()) goto L210919; ({ const Value t210922[] = {element(parts3_85152, 0.0)}; invoke(t210921, NM(3119), SITE(130917), t210922, uint32_t(1)); }); }); L210919: t210920; }), ({ Value t210929 = get(at14_85153, NM(0), SITE(130918)); add(t210929, Value(({ double t210928 = std::cos(num(get(at14_85153, NM(75), SITE(130919)))); (t210928 * num(({ Value t210927 = get(self, NM(91), SITE(130920)); add(t210927, ({ const Value t210926 = ({ Value t210924; t210924 = ({ const Value t210925 = b_85150; if (t210925.none()) goto L210923; get(t210925, NM(91), SITE(130921)); }); L210923: t210924; }); truthy(t210926) ? t210926 : Value(0.0); })); }))); }))); }), ({ Value t210937 = ({ Value t210936 = ({ Value t210931 = get(at14_85153, NM(33), SITE(130922)); add(t210931, ({ const Value t210930 = get(own8_85104, NM(616), SITE(130923)); truthy(t210930) ? t210930 : Value(0.0); })); }); add(t210936, ({ const Value t210935 = ({ Value t210933; t210933 = ({ const Value t210934 = b_85150; if (t210934.none()) goto L210932; get(t210934, NM(616), SITE(130924)); }); L210932: t210933; }); truthy(t210935) ? t210935 : Value(0.0); })); }); add(t210937, get(self, NM(3114), SITE(130925))); }), ({ Value t210944 = get(at14_85153, NM(88), SITE(130926)); add(t210944, Value(({ double t210943 = std::sin(num(get(at14_85153, NM(75), SITE(130927)))); (t210943 * num(({ Value t210942 = get(self, NM(91), SITE(130928)); add(t210942, ({ const Value t210941 = ({ Value t210939; t210939 = ({ const Value t210940 = b_85150; if (t210940.none()) goto L210938; get(t210940, NM(91), SITE(130929)); }); L210938: t210939; }); truthy(t210941) ? t210941 : Value(0.0); })); }))); }))); }), ({ Value t210952 = ({ Value t210947 = ({ Value t210945 = get(at14_85153, NM(75), SITE(130930)); add(t210945, get(self, NM(341), SITE(130931))); }); add(t210947, ({ const Value t210946 = get(own8_85104, NM(1935), SITE(130932)); truthy(t210946) ? t210946 : Value(0.0); })); }); add(t210952, ({ const Value t210951 = ({ Value t210949; t210949 = ({ const Value t210950 = b_85150; if (t210950.none()) goto L210948; get(t210950, NM(576), SITE(130933)); }); L210948: t210949; }); truthy(t210951) ? t210951 : Value(0.0); })); }), ({ Value t210959 = ({ Value t210954 = add(Value(g_85154), get(self, NM(578), SITE(130934))); add(t210954, ({ const Value t210953 = get(own8_85104, NM(152), SITE(130935)); truthy(t210953) ? t210953 : Value(0.0); })); }); add(t210959, ({ const Value t210958 = ({ Value t210956; t210956 = ({ const Value t210957 = b_85150; if (t210957.none()) goto L210955; get(t210957, NM(152), SITE(130936)); }); L210955: t210956; }); truthy(t210958) ? t210958 : Value(0.0); })); }), ({ Value t210967 = ({ Value t210962 = ({ Value t210960 = get(self, NM(521), SITE(130937)); add(t210960, get(self, NM(3113), SITE(130938))); }); add(t210962, ({ const Value t210961 = get(own8_85104, NM(521), SITE(130939)); truthy(t210961) ? t210961 : Value(0.0); })); }); add(t210967, ({ const Value t210966 = ({ Value t210964; t210964 = ({ const Value t210965 = b_85150; if (t210965.none()) goto L210963; get(t210965, NM(521), SITE(130940)); }); L210963: t210964; }); truthy(t210966) ? t210966 : Value(0.0); })); }), ({ const Value t210968 = get(own8_85104, NM(515), SITE(130941)); truthy(t210968) ? t210968 : Value(0.0); }), ({ const Value t210969 = get(own8_85104, NM(190), SITE(130942)); truthy(t210969) ? t210969 : Value(0.0); })}); }); set(self, NM(825), t210971, SITE(130943)); t210971; });
}
} else {
(void)({ const Value t210972 = null; set(self, NM(825), t210972, SITE(130944)); t210972; });
}
(void)({ const Value t210973 = get(A3_85101, NM(1740), SITE(130945)); invoke(t210973, NM(2118), SITE(130946), nullptr, uint32_t(0)); });
return undefined;
}
// TEMPS 127691
Value w14684(const Call& c) { (void)c;     Value p_85913 = c[0]; Value v_85914 = c[1]; Value x_85915 = c[2]; Value y_85916 = c[3]; Value w_85917 = c[4]; Value col_85918 = c[5]; Value dim10_85919 = c[6]; Value t213026 = c[7]; if (t213026.undef()) t213026 = Value(2.5); Value gap3_85920 = t213026; 
(void)({ const Value t213027 = listed({listed({TX(12941), Value(((num(get(v_85914, NM(1450), SITE(132816))) - 40.0) / 90.0)), Value(less(get(v_85914, NM(1450), SITE(132817)), Value(116.0), 1))}), listed({TX(12942), Value(((num(get(v_85914, NM(2212), SITE(132818))) - 40.0) / 110.0)), Value(less(get(v_85914, NM(2212), SITE(132819)), Value(135.0), 1))}), listed({TX(197), get(v_85914, NM(420), SITE(132820)), Value(less(get(v_85914, NM(420), SITE(132821)), Value(0.1), 0))})}); ({ const Value t213028[] = {Value(function(w14685, "", 2, {p_85913, x_85915, y_85916, gap3_85920, dim10_85919, w_85917, col_85918}, 2))}; invoke(t213027, NM(12), SITE(132822), t213028, uint32_t(1)); }); });
return undefined;
}
// function 128433
Value w14759(const Call& c) { (void)c;   const Value e_86320 = c.fn->held_()[0]; const double wd_86318 = num(c.fn->held_()[1]); const double h4_86303 = num(c.fn->held_()[2]);  Value o_86321 = c[0]; 
return Value((({ double t213832 = std::fabs(({ Value t213831 = element(o_86321, 1.0); (num(t213831) - num(element(e_86320, 1.0))); })); (t213832 > ((num(add(element(o_86321, 3.0), Value(wd_86318))) / 2.0) + (h4_86303 * 0.42))); }) || (std::fabs(({ Value t213833 = element(o_86321, 2.0); (num(t213833) - num(element(e_86320, 2.0))); })) > (h4_86303 * 1.14))));
}
// f 128673
Value w14786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86467 = c[0]; Value col_86468 = c[1]; Value t214194 = c[2]; if (t214194.undef()) t214194 = Value(1.0); Value a2_86469 = t214194; Value t214195 = c[3]; if (t214195.undef()) t214195 = Value(0.0); Value o_86470 = t214195; 
(void)({ const Value t214196 = get(self, NM(614), SITE(133874)); ({ const Value t214197[] = {({ const Value t214198 = self; ({ const Value t214199[] = {t_86467, Value(true), o_86470}; invoke(t214198, NM(766), SITE(133875), t214199, uint32_t(3)); }); }), col_86468, a2_86469}; invoke(t214196, NM(166), SITE(133876), t214197, uint32_t(3)); }); });
return undefined;
}
// door 129190
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86718 = c[0]; 
Value L2_86719 = TX(13080);
(void)({ const Value t214959 = D9_86718; ({ const Value t214960[] = {L2_86719, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t214959, NM(166), SITE(134275), t214960, uint32_t(2)); }); });
(void)({ const Value t214961 = D9_86718; ({ const Value t214962[] = {L2_86719, listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t214961, NM(201), SITE(134276), t214962, uint32_t(2)); }); });
(void)({ const Value t214963 = D9_86718; ({ const Value t214964[] = {TX(13081), Value(0.5), TX(1414), Value(0.8)}; invoke(t214963, NM(168), SITE(134277), t214964, uint32_t(4)); }); });
(void)({ const Value t214965 = D9_86718; ({ const Value t214966[] = {TX(13082), Value(0.45), TX(1414), Value(0.7)}; invoke(t214965, NM(168), SITE(134278), t214966, uint32_t(4)); }); });
Value I2_86720 = TX(13083);
(void)({ const Value t214967 = D9_86718; ({ const Value t214968[] = {I2_86720, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t214967, NM(166), SITE(134279), t214968, uint32_t(2)); }); });
(void)({ const Value t214969 = D9_86718; ({ const Value t214970[] = {I2_86720, listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t214969, NM(201), SITE(134280), t214970, uint32_t(2)); }); });
(void)({ const Value t214971 = D9_86718; ({ const Value t214972[] = {I2_86720, Value(0.4), TX(1414), Value(0.7)}; invoke(t214971, NM(313), SITE(134281), t214972, uint32_t(4)); }); });
(void)({ const Value t214973[] = {D9_86718, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3916, undefined, t214973, uint32_t(4)); });
(void)({ const Value t214974 = D9_86718; ({ const Value t214975[] = {({ const Value t214976 = D9_86718; ({ const Value t214977[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t214976, NM(40), SITE(134282), t214977, uint32_t(3)); }); }), TX(1414)}; invoke(t214974, NM(166), SITE(134283), t214975, uint32_t(2)); }); });
(void)({ const Value t214978 = D9_86718; ({ const Value t214979[] = {({ const Value t214980 = D9_86718; ({ const Value t214981[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t214980, NM(40), SITE(134284), t214981, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t214978, NM(313), SITE(134285), t214979, uint32_t(4)); }); });
(void)({ const Value t214982 = D9_86718; ({ const Value t214983[] = {TX(13084), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t214982, NM(166), SITE(134286), t214983, uint32_t(4)); }); });
(void)({ const Value t214984 = D9_86718; ({ const Value t214985[] = {TX(13085), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t214984, NM(168), SITE(134287), t214985, uint32_t(5)); }); });
(void)({ const Value t214986[] = {D9_86718, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3915, undefined, t214986, uint32_t(5)); });
return undefined;
}
// also 129379
Value w14851(const Call& c) { (void)c;     Value P14_86753 = c[0]; Value near13_86754 = c[1]; Value far6_86755 = c[2]; 
(void)({ const Value t215186 = P14_86753; ({ const Value t215187[] = {({ const Value t215188 = far6_86755; ({ const Value t215189[] = {TX(13114)}; invoke(t215188, NM(584), SITE(134378), t215189, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t215186, NM(166), SITE(134379), t215187, uint32_t(2)); }); });
(void)({ const Value t215190 = P14_86753; ({ const Value t215191[] = {({ const Value t215192 = far6_86755; ({ const Value t215193[] = {TX(13115)}; invoke(t215192, NM(584), SITE(134380), t215193, uint32_t(1)); }); }), TX(1414)}; invoke(t215190, NM(166), SITE(134381), t215191, uint32_t(2)); }); });
{ double y_86756 = (-26.4);
for (; (y_86756 > (-33.0)); (void)(y_86756 = (y_86756 - 1.8))) {
(void)({ const Value t215195 = P14_86753; ({ const Value t215196[] = {({ const Value t215197 = far6_86755; ({ const Value t215198[] = {listed({listed({Value(69.0), Value(y_86756)}), listed({Value(76.2), Value((y_86756 - 0.4))})}), Value(false)}; invoke(t215197, NM(584), SITE(134382), t215198, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t215195, NM(168), SITE(134383), t215196, uint32_t(4)); }); });
} }
return undefined;
}
// chip 131073
Value w14977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87241 = c[0]; Value from3_87242 = c[1]; const Value t217079 = c[2]; needObject(t217079); Value px3_87243 = get(t217079, NM(1767), SITE(135619)); Value py2_87244 = get(t217079, NM(3218), SITE(135620)); Value k_87245 = get(t217079, NM(117), SITE(135621)); Value span6_87246 = get(t217079, NM(151), SITE(135622)); Value D9_87247 = get(t217079, NM(840), SITE(135623)); Value X02_87248 = get(t217079, NM(99), SITE(135624)); Value Y02_87249 = get(t217079, NM(3219), SITE(135625)); Value W8_87250 = get(t217079, NM(747), SITE(135626)); Value H6_87251 = get(t217079, NM(186), SITE(135627)); Value calm2_87252 = get(t217079, NM(737), SITE(135628)); Value ex_87253 = get(t217079, NM(1686), SITE(135629)); Value ey_87254 = get(t217079, NM(3220), SITE(135630)); 
Value F6_87255 = get(x_87241, NM(255), SITE(135631));
Value t_87256 = null;
for (Walk t217080(get(self, NM(168), SITE(135632))); t217080.next();) { Value q2_87257 = t217080.now();
{
double u_87258 = ({ Value t217081 = get(q2_87257, NM(1117), SITE(135633)); (num(t217081) / num(get(q2_87257, NM(852), SITE(135634)))); }); double a2_87259 = (({ double t217082 = (std::sin((M_PI * Jmin(1.0, (((u_87258 * 1.6) > 1.0) ? (0.5 + ((u_87258 - 0.625) / 0.75)) : (u_87258 * 0.8))))) * num(get(q2_87257, NM(1378), SITE(135635)))); (t217082 * num(get(self, NM(1256), SITE(135636)))); }) * num(calm2_87252)); double up6_87260 = ({ Value t217083 = get(q2_87257, NM(1117), SITE(135637)); (num(t217083) * num(get(q2_87257, NM(360), SITE(135638)))); }); double tall_87261 = (Jmin(num(get(q2_87257, NM(981), SITE(135639))), (0.12 + (up6_87260 * 1.25))) * num(k_87245));
if (((a2_87259 < 0.03) || (tall_87261 < 5.0))) {
continue;
}
double lean5_87262 = ((-(0.05 + (0.09 * num(get(self, NM(245), SITE(135640)))))) * num(k_87245)); Value base9_87263 = add(px3_87243, Value(((num(get(q2_87257, NM(6), SITE(135641))) * num(span6_87246)) * num(k_87245))));
(void)({ lean5_87262; undefined; });
double w_87264 = std::ceil((((num(get(q2_87257, NM(271), SITE(135642))) * 3.4) * num(k_87245)) * num(D9_87247))); double h4_87265 = std::ceil((tall_87261 * num(D9_87247))); double x02_87266 = Jround((num(add(Value((num(base9_87263) * num(D9_87247))), ex_87253)) - (w_87264 / 2.0))); double y02_87267 = Jround((num(add(Value((num(py2_87244) * num(D9_87247))), ey_87254)) - h4_87265)); double sl_87268 = Jmax(2.0, (2.0 * num(D9_87247))); double n3_87269 = (std::ceil((h4_87265 / sl_87268)) + 1.0); Value R3_87270 = ({ const Value t217085 = self; Value t217084 = get(t217085, NM(586), SITE(135643)); if (!truthy(t217084)) { t217084 = Value(array()); set(t217085, NM(586), t217084, SITE(135644)); } t217084; });
(void)({ Value t217086 = t_87256; if (!truthy(t217086)) { t217086 = (truthy(from3_87242) ? ({ const Value t217087 = F6_87255; ({ const Value t217088[] = {from3_87242}; invoke(t217087, NM(3221), SITE(135645), t217088, uint32_t(1)); }); }) : ({ const Value t217089 = F6_87255; ({ const Value t217090[] = {x_87241, X02_87248, Y02_87249, W8_87250, H6_87251}; invoke(t217089, NM(3222), SITE(135646), t217090, uint32_t(5)); }); })); t_87256 = t217086; } t217086; });
(void)({ const double t217091 = (n3_87269 * 3.0); set(R3_87270, NM(7), Value(t217091), SITE(135647)); t217091; });
{ double i_87271 = 0.0;
for (; (i_87271 < n3_87269); (i_87271 = (i_87271 + 1.0))) {
{
double j_87272 = Jmin(h4_87265, (i_87271 * sl_87268)); double m3_87273 = (((h4_87265 - j_87272) / num(D9_87247)) / num(k_87245)); double f3_87274 = (1.0 - (j_87272 / h4_87265)); double amp_87275 = ((((num(D9_87247) * num(k_87245)) * 0.034) * a2_87259) * (1.0 - (0.45 * f3_87274)));
(void)({ const double t217093 = j_87272; put(R3_87270, Value((i_87271 * 3.0)), Value(t217093)); t217093; });
(void)({ double t217098 = ((i_87271 * 3.0) + 1.0); ({ const double t217097 = (amp_87275 * num(({ Value t217096 = ({ const Value t217094[] = {Value(((m3_87273 * 6.0) - (up6_87260 * 6.0))), get(q2_87257, NM(64), SITE(135648))}; call(G.noise2_3971, undefined, t217094, uint32_t(2)); }); add(t217096, Value((0.3 * num(({ const Value t217095[] = {Value(((m3_87273 * 13.0) - (up6_87260 * 12.0))), add(get(q2_87257, NM(64), SITE(135649)), Value(3.0))}; call(G.noise2_3971, undefined, t217095, uint32_t(2)); }))))); }))); put(R3_87270, Value(t217098), Value(t217097)); t217097; }); });
(void)({ double t217101 = ((i_87271 * 3.0) + 2.0); ({ const double t217100 = ((amp_87275 * 0.4) * num(({ const Value t217099[] = {Value(((m3_87273 * 7.0) - (up6_87260 * 8.0))), add(get(q2_87257, NM(64), SITE(135650)), Value(5.0))}; call(G.noise2_3971, undefined, t217099, uint32_t(2)); }))); put(R3_87270, Value(t217101), Value(t217100)); t217100; }); });
}
} }
(void)({ const Value t217102 = F6_87255; ({ const Value t217103[] = {x_87241, t_87256, (truthy(from3_87242) ? Value(0.0) : X02_87248), (truthy(from3_87242) ? Value(0.0) : Y02_87249), Value(x02_87266), Value(y02_87267), Value(w_87264), R3_87270, Value((((0.02 * num(k_87245)) * num(D9_87247)) * a2_87259)), G.SOFT5_3972}; invoke(t217102, NM(417), SITE(135651), t217103, uint32_t(10)); }); });
}
}
return undefined;
}
// grab 131337
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value o_87360 = c[0]; Value u_87361 = c[1]; Value d_87362 = c[2]; 
double s2_87363 = std::sin((num(({ const Value t217249[] = {Value((num(u_87361) / num(d_87362)))}; call(G.clamp18_3983, undefined, t217249, uint32_t(1)); })) * M_PI));
(void)({ const Value t217250[] = {o_87360, Value(G.STAND2_4002), Value((4.0 * s2_87363)), Value(4.0), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217250, uint32_t(6)); });
(void)({ const Value t217252 = ({ const Value t217251[] = {Value(0.03), Value(0.42), Value(s2_87363)}; call(G.mix13_3984, undefined, t217251, uint32_t(3)); }); put(o_87360, Value(11.0), t217252); t217252; });
(void)({ const Value t217254 = ({ const Value t217253[] = {Value((-0.6)), Value(0.1), Value(s2_87363)}; call(G.mix13_3984, undefined, t217253, uint32_t(3)); }); put(o_87360, Value(12.0), t217254); t217254; });
return undefined;
}
// function 133315
Value w15130(const Call& c) { (void)c;   const Value lh_88166 = c.fn->held_()[0];  Value p_88175 = c[0]; 
return Value(less(element(p_88175, 1.0), lh_88166, 3));
}
// draw 134810
Value w15258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88998 = c[0]; Value rival_88999 = c[1]; Value dt_89000 = c[2]; 
(void)({ const Value t222116 = get(self, NM(64), SITE(139949)); ({ const Value t222117[] = {Value(!truthy(({ Value t222119; t222119 = ({ const Value t222120 = get(self, NM(1453), SITE(139950)); if (t222120.none()) goto L222118; get(t222120, NM(1656), SITE(139951)); }); L222118: t222119; })))}; invoke(t222116, NM(2310), SITE(139952), t222117, uint32_t(1)); }); });
{ Finally fin_222121([&] {
(void)({ const Value t222122 = get(self, NM(64), SITE(139953)); invoke(t222122, NM(65), SITE(139954), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t222123 = self; ({ const Value t222124[] = {t_88998, rival_88999, dt_89000}; invoke(t222123, NM(237), SITE(139955), t222124, uint32_t(3)); }); });
}
}
return undefined;
}
// function 135226
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value k_89197 = c[0]; 
return listed({({ const Value t222805 = k_89197; ({ const Value t222806[] = {lengthOf(({ const Value t222807[] = {get(G.D7_4105, NM(919), SITE(140637))}; call(G.pre_4101, undefined, t222807, uint32_t(1)); }), SITE(140638))}; invoke(t222805, NM(197), SITE(140639), t222806, uint32_t(1)); }); }), ({ const Value t222808 = global(NM(3347), SITE(140640)); ({ const Value t222809[] = {k_89197}; invoke(t222808, NM(3348), SITE(140641), t222809, uint32_t(1)); }); })});
}
// function 135497
Value w15349(const Call& c) { (void)c;   const Value open10_89272 = c.fn->held_()[0];  Value __89293 = c[0]; Value g_89294 = c[1]; 
return ({ Value t223144 = add(TX(1346), g_89294); f15345(t223144, add(TX(13482), add(g_89294, Value(1.0))), 0.7, Value(1.4), 0.01, TX(26), open10_89272); });
}
// function 136491
Value w15437(const Call& c) { (void)c;     Value a2_89556 = c[0]; Value b_89557 = c[1]; 
return add(a2_89556, b_89557);
}
// hush 136561
Value w15452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t224469(({ Arr* t224470 = array(1); spread(t224470, get(self, NM(1341), SITE(142300))); Value{t224470}; })); t224469.next();) { Value v_89601 = t224469.now();
(void)({ const Value t224471 = self; ({ const Value t224472[] = {v_89601, Value(0.15)}; invoke(t224471, NM(893), SITE(142301), t224472, uint32_t(2)); }); });
}
(void)({ const Value t224473 = Value(array()); set(self, NM(424), t224473, SITE(142302)); t224473; });
if (truthy(get(self, NM(545), SITE(142303)))) {
{
(void)({ const Value t224474 = self; ({ const Value t224475[] = {get(self, NM(545), SITE(142304)), Value(0.0), Value(0.15), Value(true)}; invoke(t224474, NM(964), SITE(142305), t224475, uint32_t(4)); }); });
(void)({ const Value t224476 = null; set(self, NM(545), t224476, SITE(142306)); t224476; });
}
}
for (Keys t224477(get(self, NM(470), SITE(142307))); t224477.next();) { Value k_89602 = t224477.now();
if (truthy(get(element(get(self, NM(470), SITE(142308)), k_89602), NM(76), SITE(142309)))) {
{
(void)({ const Value t224478 = self; ({ const Value t224479[] = {get(element(get(self, NM(470), SITE(142310)), k_89602), NM(76), SITE(142311)), Value(0.0), Value(0.15), Value(true)}; invoke(t224478, NM(964), SITE(142312), t224479, uint32_t(4)); }); });
(void)({ const Value t224480 = null; set(element(get(self, NM(470), SITE(142313)), k_89602), NM(76), t224480, SITE(142314)); t224480; });
}
}
}
return undefined;
}
// function 136951
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value e_89804 = c[0]; 
return Value((({ Value t225531 = ({ const Value t225528[] = {e_89804, TX(13573)}; call(G.at11_4146, undefined, t225528, uint32_t(2)); }); (num(t225531) * num(({ const Value t225529 = e_89804; ({ const Value t225530[] = {Value(0.0), Value(5.0)}; invoke(t225529, NM(357), SITE(143042), t225530, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136963
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value e_89815 = c[0]; 
return Value((({ Value t225592 = ({ Value t225589 = ({ const Value t225587[] = {e_89815, TX(1887)}; call(G.at11_4146, undefined, t225587, uint32_t(2)); }); add(t225589, Value((0.5 * num(({ const Value t225588[] = {e_89815, TX(13572), TX(13574), TX(13576), TX(13570)}; call(G.at11_4146, undefined, t225588, uint32_t(5)); }))))); }); (num(t225592) * num(({ Value t225591 = ({ Value t225590 = get(e_89815, NM(231), SITE(143075)); add(t225590, get(e_89815, NM(3473), SITE(143076))); }); add(t225591, get(e_89815, NM(3472), SITE(143077))); }))); }) * 0.6));
}
// function 136970
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value e_89821 = c[0]; 
return Value((({ Value t225632 = ({ Value t225629 = ({ const Value t225626[] = {e_89821, TX(7725)}; call(G.at11_4146, undefined, t225626, uint32_t(2)); }); add(t225629, Value((0.7 * num(({ const Value t225627 = e_89821; ({ const Value t225628[] = {TX(7673)}; invoke(t225627, NM(6), SITE(143096), t225628, uint32_t(1)); }); }))))); }); (num(t225632) * num(({ const Value t225630 = e_89821; ({ const Value t225631[] = {Value(0.0), Value(6.0)}; invoke(t225630, NM(357), SITE(143097), t225631, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136973
Value w15591(const Call& c) { (void)c;     Value e_89824 = c[0]; 
return Value((({ Value t225648 = ({ const Value t225644 = e_89824; ({ const Value t225645[] = {TX(40), TX(175), TX(3111)}; invoke(t225644, NM(6), SITE(143105), t225645, uint32_t(3)); }); }); (num(t225648) * num(({ const Value t225646 = e_89824; ({ const Value t225647[] = {Value((-1.0)), Value(4.0)}; invoke(t225646, NM(357), SITE(143106), t225647, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136987
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value e_89837 = c[0]; 
return Value((({ double t225735 = ({ Value t225732 = ({ const Value t225729[] = {e_89837, TX(13584), TX(168), TX(13585), TX(2006), TX(13586)}; call(G.at11_4146, undefined, t225729, uint32_t(6)); }); (num(t225732) * num(({ Value t225731 = ({ Value t225730 = get(e_89837, NM(3473), SITE(143148)); add(t225730, get(e_89837, NM(300), SITE(143149))); }); add(t225731, Value((0.2 * num(get(e_89837, NM(231), SITE(143150)))))); }))); }); (t225735 * num(({ const Value t225733 = e_89837; ({ const Value t225734[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t225733, NM(374), SITE(143151), t225734, uint32_t(3)); }); }))); }) * 1.1));
}
// function 137019
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value e_89866 = c[0]; 
return Value((({ double t226002 = ({ double t226000 = ({ double t225997 = ({ Value t225995 = ({ const Value t225991 = e_89866; ({ const Value t225992[] = {TX(198)}; invoke(t225991, NM(6), SITE(143253), t225992, uint32_t(1)); }); }); (num(t225995) * (truthy(({ const Value t225993 = e_89866; ({ const Value t225994[] = {TX(143)}; invoke(t225993, NM(6), SITE(143254), t225994, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t225997 * num(({ const Value t225996[] = {e_89866, Value(10.5), Value(21.8)}; call(G.hours_4147, undefined, t225996, uint32_t(3)); }))); }); (t226000 * num(({ const Value t225998 = e_89866; ({ const Value t225999[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t225998, NM(374), SITE(143255), t225999, uint32_t(3)); }); }))); }); (t226002 * num(({ const Value t226001[] = {get(e_89866, NM(84), SITE(143256)), Value(15.0), Value(20.0)}; call(G.up3_4144, undefined, t226001, uint32_t(3)); }))); }) * 0.6));
}
// function 137027
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value e_89874 = c[0]; 
return Value((({ Value t226071 = ({ const Value t226067[] = {e_89874, TX(144), TX(105), TX(106), TX(6114)}; call(G.at11_4146, undefined, t226067, uint32_t(5)); }); (num(t226071) * num(({ Value t226070 = ({ Value t226068 = get(e_89874, NM(231), SITE(143281)); add(t226068, get(e_89874, NM(3473), SITE(143282))); }); add(t226070, Value(({ double t226069 = (0.3 * num(get(e_89874, NM(300), SITE(143283)))); (t226069 * ((less(get(e_89874, NM(82), SITE(143284)), Value(5.0), 1) && less(get(e_89874, NM(82), SITE(143285)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// between 137340
Value w15861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227438 = listOf(c[0]); Value a2_90104 = element(t227438, 0.0); Value b_90105 = element(t227438, 1.0); 
return add(a2_90104, Value(({ double t227440 = (num(b_90105) - num(a2_90104)); (t227440 * num(({ const Value t227439 = self; invoke(t227439, NM(1250), SITE(144040), nullptr, uint32_t(0)); }))); })));
}
// function 137579
Value w15893(const Call& c) { (void)c;   const Value r_90217 = c.fn->held_()[0];  Value k2_90232 = c[0]; 
return Value((!truthy(get(r_90217, NM(889), SITE(144575))) || ({ Value t228023 = ({ const Value t228021 = k2_90232; ({ const Value t228022[] = {regex(TX(13613), ""), TX(26)}; invoke(t228021, NM(1515), SITE(144576), t228022, uint32_t(2)); }); }); equal(t228023, get(r_90217, NM(889), SITE(144577))); })));
}
// constructor 137998
Value w15939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90426 = c[0]; Value t228612 = c[1]; if (t228612.undef()) t228612 = Value(object()); const Value t228613 = t228612; needObject(t228613); Value t228614 = get(t228613, NM(1251), SITE(145147)); if (t228614.undef()) t228614 = get(global(NM(39), SITE(145148)), NM(1251), SITE(145149)); Value random_90427 = t228614; Value t228615 = get(t228613, NM(1839), SITE(145150)); if (t228615.undef()) t228615 = null; Value log_90428 = t228615; 
(void)({ const Value t228616 = host4_90426; set(self, NM(167), t228616, SITE(145151)); t228616; });
(void)({ const Value t228617 = random_90427; set(self, NM(1250), t228617, SITE(145152)); t228617; });
(void)({ const Value t228618 = log_90428; set(self, NM(1839), t228618, SITE(145153)); t228618; });
(void)({ const Value t228619 = Value(object()); set(self, NM(3385), t228619, SITE(145154)); t228619; });
(void)({ const Value t228620 = Value(object()); set(self, NM(3517), t228620, SITE(145155)); t228620; });
(void)({ const Value t228621 = construct(global(NM(375), SITE(145156)), nullptr, uint32_t(0)); set(self, NM(2778), t228621, SITE(145157)); t228621; });
(void)({ const Value t228622 = null; set(self, NM(63), t228622, SITE(145158)); t228622; });
(void)({ const double t228623 = 0.8; set(self, NM(2223), Value(t228623), SITE(145159)); t228623; });
(void)({ const double t228624 = 0.8; set(self, NM(101), Value(t228624), SITE(145160)); t228624; });
(void)({ const double t228625 = 1.0; set(self, NM(2221), Value(t228625), SITE(145161)); t228625; });
(void)({ const double t228626 = 0.0; set(self, NM(703), Value(t228626), SITE(145162)); t228626; });
(void)({ const double t228627 = 0.0; set(self, NM(104), Value(t228627), SITE(145163)); t228627; });
(void)({ const Value t228628 = null; set(self, NM(1252), t228628, SITE(145164)); t228628; });
(void)({ const Value t228629 = Value(array()); set(self, NM(1341), t228629, SITE(145165)); t228629; });
(void)({ const Value t228630 = Value(array()); set(self, NM(424), t228630, SITE(145166)); t228630; });
(void)({ const Value t228631 = Value(object()); set(self, NM(261), t228631, SITE(145167)); t228631; });
(void)({ const Value t228632 = Value(object()); set(self, NM(438), t228632, SITE(145168)); t228632; });
(void)({ const double t228633 = 0.0; set(self, NM(183), Value(t228633), SITE(145169)); t228633; });
(void)({ const double t228634 = 0.0; set(self, NM(1777), Value(t228634), SITE(145170)); t228634; });
(void)({ const double t228635 = 0.0; set(self, NM(83), Value(t228635), SITE(145171)); t228635; });
(void)({ const double t228636 = (-9.0); set(self, NM(2757), Value(t228636), SITE(145172)); t228636; });
(void)({ const Value t228637 = Value(array()); set(self, NM(3518), t228637, SITE(145173)); t228637; });
(void)({ const Value t228638 = construct(global(NM(375), SITE(145174)), nullptr, uint32_t(0)); set(self, NM(1375), t228638, SITE(145175)); t228638; });
(void)({ const Value t228639 = null; set(self, NM(3519), t228639, SITE(145176)); t228639; });
(void)({ const Value t228640 = null; set(self, NM(919), t228640, SITE(145177)); t228640; });
(void)({ const Value t228641 = construct(global(NM(375), SITE(145178)), nullptr, uint32_t(0)); set(self, NM(3520), t228641, SITE(145179)); t228641; });
(void)({ const Value t228644 = ({ const Value t228642[] = {made(SHAPE(2180), {Value(function(w15940, "takes", 1, {self}, 2)), Value(function(w15941, "long", 1, {self}, 2)), Value(function(w15942, "sounding", 0, {self}, 2)), Value(function(w15945, "play", 1, {self}, 2)), Value(function(w15946, "stop", 2, {self}, 2)), Value(function(w15947, "warm", 1, {self}, 2)), Value(function(w15948, "cue", 3, {self}, 2))}), made(SHAPE(2181), {random_90427, ({ const Value t228643 = log_90428; !truthy(t228643) ? t228643 : Value(function(w15949, "", 1, {log_90428}, 2)); })})}; construct(G.Surround_4177, t228642, uint32_t(2)); }); set(self, NM(3521), t228644, SITE(145180)); t228644; });
return self;
}
// stop 138025
Value w15946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_90434 = c[0]; Value s2_90435 = c[1]; 
return ({ const Value t228662 = self; ({ const Value t228663[] = {v_90434, s2_90435}; invoke(t228662, NM(893), SITE(145197), t228663, uint32_t(2)); }); });
}
// function 139406
Value w16096(const Call& c) { (void)c;   Box* g_91046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_91060 = c[0]; 
return Value(({ Value t230755 = get(c3_91060, NM(18), SITE(147170)); equal(t230755, g_91046->v); }));
}
// function 139491
Value w16129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t230944 = listOf(c[0]); Value w_91128 = element(t230944, 0.0); Value c2_91129 = element(t230944, 1.0); 
return Value((({ Value t230946 = get(c2_91129, NM(1022), SITE(147327)); less(t230946, add(({ Value t230945 = G.LIMIT_4212; element(t230945, get(get(self, NM(162), SITE(147328)), NM(1022), SITE(147329))); }), Value(0.001)), 1); }) || !truthy(({ const Value t230947 = self; ({ const Value t230948[] = {({ Value t230949 = add(w_91128, TX(190)); add(t230949, get(c2_91129, NM(18), SITE(147330))); })}; invoke(t230947, NM(2598), SITE(147331), t230948, uint32_t(1)); }); }))));
}
// function 139518
Value w16135(const Call& c) { (void)c;     Value x_91152 = c[0]; 
return (equal(Value(kindOf(x_91152)), TX(88)) ? add(TX(6657), x_91152) : x_91152);
}
// function 139644
Value w16148(const Call& c) { (void)c;   const Value d_91176 = c.fn->held_()[0]; const Value ax2_91175 = c.fn->held_()[1];  Value __91177 = c[0]; Value n3_91178 = c[1]; 
return Value((equal(d_91176, Value(2.0)) || (equal(d_91176, Value(1.0)) ? equal(n3_91178, Value((num(lengthOf(ax2_91175, SITE(147433))) - 1.0))) : less(n3_91178, Value(Jmax(1.0, (num(lengthOf(ax2_91175, SITE(147434))) - 1.0))), 0))));
}
// tell 140907
Value w16236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_91695 = c[0]; Value t232738 = c[1]; if (t232738.undef()) t232738 = Value(true); Value strip4_91696 = t232738; 
if ((Jmod(num(get(self, NM(97), SITE(148844))), 60.0) == 1.0)) {
{
(void)f1695();
(void)({ const Value t232739 = Value(object()); set(self, NM(1939), t232739, SITE(148845)); t232739; });
}
}
Value h4_91697 = get(self, NM(102), SITE(148846)); Value own8_91698 = ({ const Value t232741 = ({ const Value t232740 = strip4_91696; !truthy(t232740) ? t232740 : Value(!truthy(get(self, NM(1142), SITE(148847)))); }); !truthy(t232741) ? t232741 : Value(!truthy(get(self, NM(2026), SITE(148848)))); });
if (truthy(strip4_91696)) {
(void)({ const Value t232742 = self; ({ const Value t232743[] = {send2_91695}; invoke(t232742, NM(1174), SITE(148849), t232743, uint32_t(1)); }); });
}
(void)({ const Value t232744 = get(get(self, NM(3332), SITE(148850)), NM(2140), SITE(148851)); ({ const Value t232745[] = {send2_91695, made(SHAPE(794), {({ Obj* t232746 = object(5); copyInto(t232746, h4_91697); t232746->put(NM(91), Value(0.0)); t232746->put(NM(1786), (truthy(strip4_91696) ? get(h4_91697, NM(1786), SITE(148852)) : Value(0.0))); t232746->put(NM(520), (truthy(own8_91698) ? get(h4_91697, NM(245), SITE(148853)) : Value(0.0))); t232746->put(NM(470), (truthy(own8_91698) ? get(h4_91697, NM(84), SITE(148854)) : Value(20.0))); Value{t232746}; })})}; invoke(t232744, NM(2015), SITE(148855), t232745, uint32_t(2)); }); });
return undefined;
}
// q_ 141174
double f16275(Value v_91963) { 
return (Jround((num(v_91963) / 10.0)) * 10.0);
}
Value w16275(const Call& c) { (void)c;  return Value(f16275(c[0])); }
// step 141375
Value w16301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233507 = c[0]; needObject(t233507); Value s2_92099 = get(t233507, NM(64), SITE(149570)); Value v_92100 = get(t233507, NM(150), SITE(149571)); Value dt_92101 = get(t233507, NM(2309), SITE(149572)); Value t233508 = get(t233507, NM(479), SITE(149573)); if (t233508.undef()) t233508 = Value(0.92); Value hold4_92102 = t233508; Value t233509 = get(t233507, NM(497), SITE(149574)); if (t233509.undef()) t233509 = Value(false); Value ask2_92103 = t233509; Value t233510 = get(t233507, NM(527), SITE(149575)); if (t233510.undef()) t233510 = Value(1.0); Value hand5_92104 = t233510; Value t233511 = get(t233507, NM(398), SITE(149576)); if (t233511.undef()) t233511 = Value(0.0); Value room7_92105 = t233511; Value t233512 = get(t233507, NM(1000), SITE(149577)); if (t233512.undef()) t233512 = Value(1.0); Value mode_92106 = t233512; Value t233513 = get(t233507, NM(429), SITE(149578)); if (t233513.undef()) t233513 = Value(false); Value low9_92107 = t233513; Value t233514 = get(t233507, NM(11), SITE(149579)); if (t233514.undef()) t233514 = Value(4.5); Value len_92108 = t233514; Value t233515 = get(t233507, NM(1344), SITE(149580)); if (t233515.undef()) t233515 = Value(array()); Value things20_92109 = t233515; 
Value w_92110 = get(self, NM(30), SITE(149581)); Value tap_92111 = ({ const Value t233516 = ask2_92103; !truthy(t233516) ? t233516 : Value(!truthy(get(self, NM(1181), SITE(149582)))); }); Value span6_92112 = ({ const Value t233520 = ({ const Value t233517 = w_92110; ({ const Value t233518[] = {Value((num(s2_92099) - 1600.0)), ({ Value t233519 = add(s2_92099, get(G.FUEL_556, NM(359), SITE(149583))); add(t233519, get(G.STOP_553, NM(80), SITE(149584))); })}; invoke(t233517, NM(73), SITE(149585), t233518, uint32_t(2)); }); }); ({ const Value t233521[] = {Value(function(w16302, "", 1, {}, 2))}; invoke(t233520, NM(4), SITE(149586), t233521, uint32_t(1)); }); });
(void)({ const Value t233522 = ask2_92103; set(self, NM(1181), t233522, SITE(149587)); t233522; });
Value ahead2_92113 = ({ const Value t233527 = element(({ const Value t233525 = ({ const Value t233523 = span6_92112; ({ const Value t233524[] = {Value(function(w16303, "", 1, {s2_92099}, 2))}; invoke(t233523, NM(4), SITE(149588), t233524, uint32_t(1)); }); }); ({ const Value t233526[] = {Value(function(w16304, "", 2, {}, 2))}; invoke(t233525, NM(21), SITE(149589), t233526, uint32_t(1)); }); }), 0.0); truthy(t233527) ? t233527 : null; }); Value behind6_92114 = ({ const Value t233533 = ({ const Value t233532 = ({ const Value t233530 = ({ const Value t233528 = span6_92112; ({ const Value t233529[] = {Value(function(w16305, "", 1, {s2_92099}, 2))}; invoke(t233528, NM(4), SITE(149590), t233529, uint32_t(1)); }); }); ({ const Value t233531[] = {Value(function(w16306, "", 2, {}, 2))}; invoke(t233530, NM(21), SITE(149591), t233531, uint32_t(1)); }); }); invoke(t233532, NM(188), SITE(149592), nullptr, uint32_t(0)); }); truthy(t233533) ? t233533 : null; }); Value here3_92115 = ({ const Value t233536 = ({ const Value t233534 = span6_92112; ({ const Value t233535[] = {Value(function(w16307, "", 1, {s2_92099}, 2))}; invoke(t233534, NM(332), SITE(149593), t233535, uint32_t(1)); }); }); truthy(t233536) ? t233536 : null; });
Value back4_92116 = (truthy(({ const Value t233542 = ({ const Value t233539 = ({ const Value t233538 = ({ const Value t233537 = tap_92111; !truthy(t233537) ? t233537 : Value(less(v_92100, Value(0.3), 0)); }); !truthy(t233538) ? t233538 : behind6_92114; }); !truthy(t233539) ? t233539 : Value(((num(s2_92099) - num(get(behind6_92114, NM(64), SITE(149594)))) < 1500.0)); }); !truthy(t233542) ? t233542 : Value(!truthy(({ const Value t233541 = ahead2_92113; !truthy(t233541) ? t233541 : Value(({ double t233540 = (num(get(ahead2_92113, NM(64), SITE(149595))) - num(s2_92099)); (t233540 < (num(s2_92099) - num(get(behind6_92114, NM(64), SITE(149596))))); })); }))); })) ? behind6_92114 : null);
Value i_92117 = ({ const Value t233552 = ({ const Value t233545 = ({ const Value t233544 = here3_92115; truthy(t233544) ? t233544 : ({ const bool t233543 = less(v_92100, Value((-0.3)), 0); !t233543 ? Value(t233543) : behind6_92114; }); }); truthy(t233545) ? t233545 : back4_92116; }); truthy(t233552) ? t233552 : (truthy(({ const Value t233551 = ({ const Value t233549 = ({ const Value t233546 = behind6_92114; !truthy(t233546) ? t233546 : Value(equal(behind6_92114, get(self, NM(1252), SITE(149597)))); }); !truthy(t233549) ? t233549 : ({ const Value t233548 = get(self, NM(341), SITE(149598)); truthy(t233548) ? t233548 : ({ const Value t233547 = low9_92107; !truthy(t233547) ? t233547 : Value(equal(get(behind6_92114, NM(9), SITE(149599)), TX(17))); }); }); }); !truthy(t233551) ? t233551 : Value(({ double t233550 = (num(s2_92099) - num(get(behind6_92114, NM(64), SITE(149600)))); (t233550 < (truthy(ahead2_92113) ? 500.0 : 1500.0)); })); })) ? behind6_92114 : ahead2_92113); });
if (truthy(({ const Value t233553 = i_92117; !truthy(t233553) ? t233553 : Value(!equal(i_92117, get(self, NM(1252), SITE(149601)))); }))) {
{
(void)({ const Value t233554 = i_92117; set(self, NM(1252), t233554, SITE(149602)); t233554; });
(void)({ const Value t233557 = ({ const bool t233556 = less(v_92100, Value((-0.3)), 0); !t233556 ? Value(t233556) : ({ const Value t233555 = get(self, NM(341), SITE(149603)); truthy(t233555) ? t233555 : Value(!!truthy(get(self, NM(2698), SITE(149604)))); }); }); set(self, NM(341), t233557, SITE(149605)); t233557; });
(void)({ const bool t233558 = false; set(self, NM(2698), Value(t233558), SITE(149606)); t233558; });
}
}
if (equal(({ Value t233560; t233560 = ({ const Value t233561 = i_92117; if (t233561.none()) goto L233559; get(t233561, NM(9), SITE(149607)); }); L233559: t233560; }), TX(18))) {
(void)(mode_92106 = Value(1.0));
}
if (!truthy(i_92117)) {
{
(void)({ const bool t233562 = false; set(self, NM(410), Value(t233562), SITE(149608)); t233562; });
(void)({ const Value t233563 = self; ({ const Value t233564[] = {Value(0.0), v_92100, dt_92101, hold4_92102, s2_92099, Value(false)}; invoke(t233563, NM(1173), SITE(149609), t233564, uint32_t(6)); }); });
(void)({ const bool t233565 = false; set(self, NM(341), Value(t233565), SITE(149610)); t233565; });
return ({ const Value t233566 = made(SHAPE(2255), {TX(196), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(420), t233566, SITE(149611)); t233566; });
}
}
double d_92118 = (num(s2_92099) - num(get(i_92117, NM(64), SITE(149612)))); double a2_92119 = std::fabs(d_92118); double gate3_92120 = (-Jmax(95.0, ({ double t233567 = (num(get(G.STOP_553, NM(80), SITE(149613))) - 12.0); Jmin(t233567, (26.0 + (num(v_92100) * 2.6))); })));
if (truthy(({ const Value t233568 = tap_92111; !truthy(t233568) ? t233568 : Value(!truthy(get(self, NM(410), SITE(149614)))); }))) {
{
(void)({ const bool t233569 = !truthy(get(self, NM(341), SITE(149615))); set(self, NM(341), Value(t233569), SITE(149616)); t233569; });
(void)({ const bool t233570 = false; set(self, NM(2698), Value(t233570), SITE(149617)); t233570; });
}
}
Value wants_92121 = ({ const Value t233571 = get(self, NM(341), SITE(149618)); truthy(t233571) ? t233571 : get(self, NM(2698), SITE(149619)); });
if (less(Value(a2_92119), get(G.STOP_553, NM(80), SITE(149620)), 1)) {
{
if (truthy(({ const Value t233572 = get(self, NM(410), SITE(149621)); !truthy(t233572) ? t233572 : Value(less(v_92100, Value(0.0), 1)); }))) {
(void)({ const bool t233573 = false; set(self, NM(341), Value(t233573), SITE(149622)); t233573; });
}
(void)({ const bool t233574 = false; set(self, NM(410), Value(t233574), SITE(149623)); t233574; });
}
} else {
if (!truthy(get(self, NM(410), SITE(149624)))) {
{
if (((less(v_92100, Value(0.0), 1) && (d_92118 < gate3_92120)) && !truthy(get(self, NM(1167), SITE(149625))))) {
{
if (truthy(({ const Value t233577 = get(self, NM(341), SITE(149626)); truthy(t233577) ? t233577 : ({ const Value t233576 = ({ const Value t233575 = mode_92106; !truthy(t233575) ? t233575 : Value(less(v_92100, Value(8.0), 0)); }); !truthy(t233576) ? t233576 : Value((d_92118 > (-180.0))); }); }))) {
(void)({ const bool t233578 = true; set(self, NM(410), Value(t233578), SITE(149627)); t233578; });
}
}
} else {
if (truthy(({ const bool t233581 = (less(v_92100, Value(0.0), 0) && (d_92118 > 95.0)); !t233581 ? Value(t233581) : ({ const Value t233580 = wants_92121; truthy(t233580) ? t233580 : ({ const Value t233579 = low9_92107; !truthy(t233579) ? t233579 : Value(equal(get(i_92117, NM(9), SITE(149628)), TX(17))); }); }); }))) {
(void)({ const bool t233582 = true; set(self, NM(410), Value(t233582), SITE(149629)); t233582; });
}
}
}
}
}
if (truthy(({ const Value t233584 = ({ const Value t233583 = get(self, NM(410), SITE(149630)); !truthy(t233583) ? t233583 : Value((d_92118 > (num(get(G.STOP_553, NM(80), SITE(149631))) - 8.0))); }); !truthy(t233584) ? t233584 : Value(less(v_92100, Value(0.0), 1)); }))) {
{
(void)({ const bool t233585 = false; set(self, NM(341), Value(t233585), SITE(149632)); t233585; });
}
}
(void)({ const Value t233586 = self; ({ const Value t233587[] = {Value(d_92118), v_92100, dt_92101, hold4_92102, s2_92099, ({ const Value t233591 = get(self, NM(410), SITE(149633)); truthy(t233591) ? t233591 : ({ const Value t233590 = ({ const Value t233589 = ({ const Value t233588 = get(self, NM(341), SITE(149634)); !truthy(t233588) ? t233588 : Value(!truthy(get(self, NM(1167), SITE(149635)))); }); !truthy(t233589) ? t233589 : Value(less(v_92100, Value(0.0), 1)); }); !truthy(t233590) ? t233590 : Value((d_92118 < gate3_92120)); }); })}; invoke(t233586, NM(1173), SITE(149636), t233587, uint32_t(6)); }); });
(void)({ const Value t233592 = self; ({ const Value t233593[] = {s2_92099, v_92100, dt_92101, Value(d_92118), len_92108, things20_92109, get(i_92117, NM(9), SITE(149637))}; invoke(t233592, NM(3012), SITE(149638), t233593, uint32_t(7)); }); });
double near13_92122 = (truthy(({ const Value t233594 = get(self, NM(410), SITE(149640)); truthy(t233594) ? t233594 : Value((a2_92119 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_92119 - 20.0)) / 230.0))) * (truthy(get(self, NM(410), SITE(149639))) ? 1.0 : 0.6)) : 0.0); Value out8_92123 = made(SHAPE(2255), {TX(196), Value(0.0), Value(near13_92122), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_92117, NM(64), SITE(149641))) - num(s2_92099))), i_92117});
(void)({ const Value t233595 = out8_92123; set(self, NM(420), t233595, SITE(149642)); t233595; });
if (equal(mode_92106, Value(0.0))) {
{
Value f3_92133 = ({ const Value t233596[] = {w_92110, Value((num(s2_92099) - (num(v_92100) * num(dt_92101)))), s2_92099, dt_92101, made(SHAPE(2256), {get(self, NM(410), SITE(149643)), room7_92105})}; call(G.fuelStop_5482, undefined, t233596, uint32_t(5)); });
(void)({ const Value t233600 = (truthy(({ const Value t233599 = get(self, NM(410), SITE(149646)); !truthy(t233599) ? t233599 : Value((d_92118 < (-num(get(G.FUEL_556, NM(498), SITE(149647)))))); })) ? TX(2592) : (truthy(({ const Value t233598 = ({ const Value t233597 = wants_92121; !truthy(t233597) ? t233597 : Value(!truthy(get(self, NM(410), SITE(149645)))); }); !truthy(t233598) ? t233598 : Value((d_92118 > gate3_92120)); })) ? TX(13512) : get(f3_92133, NM(499), SITE(149644)))); set(out8_92123, NM(499), t233600, SITE(149648)); t233600; });
(void)({ const Value t233601 = get(f3_92133, NM(500), SITE(149649)); set(out8_92123, NM(500), t233601, SITE(149650)); t233601; });
(void)({ const bool t233602 = less(get(f3_92133, NM(500), SITE(149651)), Value(0.0), 1); set(out8_92123, NM(3523), Value(t233602), SITE(149652)); t233602; });
if (!equal(get(f3_92133, NM(499), SITE(149653)), TX(196))) {
(void)({ const Value t233603 = get(f3_92133, NM(37), SITE(149654)); set(out8_92123, NM(37), t233603, SITE(149655)); t233603; });
}
(void)({ const Value t233607 = (truthy(({ const bool t233606 = (equal(get(out8_92123, NM(499), SITE(149658)), TX(198)) || equal(get(out8_92123, NM(499), SITE(149659)), TX(199))); t233606 ? Value(t233606) : ({ const Value t233605 = ({ const Value t233604 = get(self, NM(341), SITE(149660)); !truthy(t233604) ? t233604 : Value(!truthy(get(self, NM(410), SITE(149661)))); }); !truthy(t233605) ? t233605 : Value((d_92118 < (-num(get(G.STOP_553, NM(80), SITE(149662)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_553, NM(80), SITE(149656)))) - d_92118))) : get(f3_92133, NM(37), SITE(149657))); set(out8_92123, NM(3589), t233607, SITE(149663)); t233607; });
(void)({ const Value t233608 = get(f3_92133, NM(505), SITE(149664)); set(out8_92123, NM(505), t233608, SITE(149665)); t233608; });
if (truthy(get(f3_92133, NM(501), SITE(149666)))) {
(void)({ const Value t233609 = get(f3_92133, NM(501), SITE(149667)); set(out8_92123, NM(501), t233609, SITE(149668)); t233609; });
}
return out8_92123;
}
}
if (truthy(({ const Value t233610 = get(self, NM(410), SITE(149669)); !truthy(t233610) ? t233610 : Value(equal(get(i_92117, NM(9), SITE(149670)), TX(18))); }))) {
{
(void)({ const double t233611 = 0.0; set(out8_92123, NM(862), Value(t233611), SITE(149671)); t233611; });
{ double q2_92134 = 1.0;
for (; ({ double t233613 = q2_92134; less(Value(t233613), get(G.STOP_553, NM(854), SITE(149672)), 0); }); (q2_92134 = (q2_92134 + 1.0))) {
if (({ double t233616 = std::fabs((num(({ const Value t233614[] = {i_92117, Value(q2_92134)}; call(G.dockAt_555, undefined, t233614, uint32_t(2)); })) - num(s2_92099))); (t233616 < std::fabs((num(({ const Value t233615[] = {i_92117, get(out8_92123, NM(862), SITE(149673))}; call(G.dockAt_555, undefined, t233615, uint32_t(2)); })) - num(s2_92099)))); })) {
(void)({ const double t233617 = q2_92134; set(out8_92123, NM(862), Value(t233617), SITE(149674)); t233617; });
}
} }
(void)({ const Value t233618 = ((d_92118 < (-num(get(G.STOP_553, NM(484), SITE(149678))))) ? TX(2592) : (less(Value(d_92118), get(G.STOP_553, NM(484), SITE(149677)), 1) ? TX(6304) : ((((std::fabs(num(v_92100)) < 0.3) && less(Value(std::fabs(d_92118)), get(G.REST4_4256, NM(183), SITE(149675)), 2)) && less(get(self, NM(833), SITE(149676)), Value(12.0), 1)) ? TX(18) : TX(3)))); set(out8_92123, NM(499), t233618, SITE(149679)); t233618; });
(void)({ const double t233619 = ((d_92118 < (-num(get(G.REST4_4256, NM(183), SITE(149683))))) ? ((-num(get(G.REST4_4256, NM(183), SITE(149680)))) - d_92118) : (less(Value(d_92118), get(G.REST4_4256, NM(183), SITE(149682)), 1) ? (num(get(G.REST4_4256, NM(183), SITE(149681))) - d_92118) : 0.0)); set(out8_92123, NM(3589), Value(t233619), SITE(149684)); t233619; });
return out8_92123;
}
}
if (truthy(get(self, NM(410), SITE(149685)))) {
{
double n3_92135 = (-1.0); double best2_92136 = 1000000000.0;
{ double q2_92139 = 0.0;
for (; ({ double t233621 = q2_92139; less(Value(t233621), get(G.STOP_553, NM(854), SITE(149686)), 0); }); (q2_92139 = (q2_92139 + 1.0))) {
{
double e_92140 = (num(({ const Value t233622[] = {i_92117, Value(q2_92139)}; call(G.dockAt_555, undefined, t233622, uint32_t(2)); })) - num(s2_92099));
if (((e_92140 > (-num(get(G.STOP_553, NM(183), SITE(149687))))) && (e_92140 < best2_92136))) {
{
(void)(best2_92136 = e_92140);
(void)(n3_92135 = q2_92139);
}
}
}
} }
if ((n3_92135 < 0.0)) {
{
(void)(n3_92135 = (num(get(G.STOP_553, NM(854), SITE(149688))) - 1.0));
(void)(best2_92136 = (num(({ const Value t233623[] = {i_92117, Value(n3_92135)}; call(G.dockAt_555, undefined, t233623, uint32_t(2)); })) - num(s2_92099)));
}
}
(void)({ const double t233624 = n3_92135; set(out8_92123, NM(862), Value(t233624), SITE(149689)); t233624; });
(void)({ const double t233625 = best2_92136; set(out8_92123, NM(3589), Value(t233625), SITE(149690)); t233625; });
bool still11_92137 = (std::fabs(num(v_92100)) < 0.15); bool on13_92138 = ((still11_92137 && ({ double t233626 = std::fabs(best2_92136); less(Value(t233626), get(G.STOP_553, NM(183), SITE(149691)), 2); })) && (std::fabs(({ Value t233627 = get(self, NM(833), SITE(149692)); (num(t233627) - num(get(G.STOP_553, NM(833), SITE(149693)))); })) < 0.7));
(void)({ const Value t233628 = ((d_92118 < (-num(get(G.STOP_553, NM(484), SITE(149695))))) ? TX(2592) : (less(Value(d_92118), get(G.STOP_553, NM(484), SITE(149694)), 1) ? TX(6304) : TX(3))); set(out8_92123, NM(499), t233628, SITE(149696)); t233628; });
if (on13_92138) {
{
(void)({ const Value t233629 = (less(hand5_92104, Value(0.5), 1) ? (less(room7_92105, Value(0.05), 0) ? TX(648) : TX(647)) : TX(646)); set(out8_92123, NM(499), t233629, SITE(149697)); t233629; });
(void)({ const Value t233630 = (less(hand5_92104, Value(0.5), 1) ? add(get(self, NM(104), SITE(149698)), dt_92101) : Value(0.0)); set(self, NM(104), t233630, SITE(149699)); t233630; });
if ((equal(get(out8_92123, NM(499), SITE(149700)), TX(647)) && ({ Value t233631 = get(self, NM(104), SITE(149701)); less(t233631, get(G.STOP_553, NM(912), SITE(149702)), 1); }))) {
{
(void)({ const double t233632 = Jmin(num(room7_92105), (num(get(G.FUEL_556, NM(503), SITE(149703))) * num(dt_92101))); set(out8_92123, NM(500), Value(t233632), SITE(149704)); t233632; });
(void)({ const bool t233633 = true; set(out8_92123, NM(3523), Value(t233633), SITE(149705)); t233633; });
(void)({ const double t233635 = ({ Value t233634 = get(out8_92123, NM(500), SITE(149706)); (num(t233634) * num(get(i_92117, NM(457), SITE(149707)))); }); set(out8_92123, NM(505), Value(t233635), SITE(149708)); t233635; });
}
}
}
} else {
(void)({ const double t233636 = 0.0; set(self, NM(104), Value(t233636), SITE(149709)); t233636; });
}
return out8_92123;
}
}
(void)({ const double t233637 = 0.0; set(self, NM(104), Value(t233637), SITE(149710)); t233637; });
double to_92124 = ((-num(get(G.STOP_553, NM(80), SITE(149711)))) - d_92118);
if (((d_92118 > gate3_92120) && (d_92118 < 1500.0))) {
{
(void)({ const Value t233639 = (truthy(({ const bool t233638 = (d_92118 > 0.0); t233638 ? Value(t233638) : wants_92121; })) ? TX(13512) : TX(196)); set(out8_92123, NM(499), t233639, SITE(149712)); t233639; });
(void)({ const double t233640 = (d_92118 - gate3_92120); set(out8_92123, NM(3589), Value(t233640), SITE(149713)); t233640; });
if ((((d_92118 > 0.0) && (!truthy(low9_92107) || equal(get(i_92117, NM(9), SITE(149714)), TX(18)))) && !truthy(wants_92121))) {
(void)({ const Value t233641 = TX(196); set(out8_92123, NM(499), t233641, SITE(149715)); t233641; });
}
}
} else {
if (less(Value(to_92124), (equal(get(i_92117, NM(9), SITE(149718)), TX(18)) ? get(G.REST4_4256, NM(359), SITE(149716)) : get(G.FUEL_556, NM(359), SITE(149717))), 0)) {
{
(void)({ const Value t233642 = (less(Value(to_92124), get(G.FUEL_556, NM(350), SITE(149719)), 0) ? TX(198) : TX(199)); set(out8_92123, NM(499), t233642, SITE(149720)); t233642; });
(void)({ const double t233643 = Jmax(0.0, to_92124); set(out8_92123, NM(3589), Value(t233643), SITE(149721)); t233643; });
}
}
}
return out8_92123;
}
// rare 141928
Value w16339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_92296 = ({ const Value t234174 = ({ Value t234171; t234171 = ({ const Value t234172 = get(self, NM(3339), SITE(150252)); const Value t234173 = get(t234172, NM(2106), SITE(150253)); if (t234173.none()) goto L234170; call(t234173, t234172, nullptr, uint32_t(0)); }); L234170: t234171; }); truthy(t234174) ? t234174 : Value(object()); });
return Value((less(({ const Value t234175 = get(c2_92296, NM(374), SITE(150254)); truthy(t234175) ? t234175 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t234176 = get(c2_92296, NM(1779), SITE(150255)); truthy(t234176) ? t234176 : Value(0.0); }), Value(380.0), 1)));
}
// set 142655
static Sleeper g16423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_92615 = c[0]; 
if (!truthy(on13_92615)) {
{
(void)({ const bool t235263 = false; set(self, NM(81), Value(t235263), SITE(151652)); t235263; });
(void)({ const Value t235264 = TX(26); set(self, NM(499), t235264, SITE(151653)); t235264; });
(void)({ Value t235266; t235266 = ({ const Value t235267 = global(NM(1092), SITE(151654)); const Value t235268 = get(t235267, NM(3633), SITE(151655)); if (t235268.none()) goto L235265; ({ const Value t235269[] = {Value(false)}; call(t235268, t235267, t235269, uint32_t(1)); }); }); L235265: t235266; });
(void)({ const Value t235270[] = {TX(13835), get(self, NM(1896), SITE(151657))}; call(global(NM(3634), SITE(151656)), undefined, t235270, uint32_t(2)); });
(void)({ const Value t235271[] = {TX(13836), get(self, NM(3629), SITE(151659))}; call(global(NM(3634), SITE(151658)), undefined, t235271, uint32_t(2)); });
co_return ({ const Value t235272 = self; invoke(t235272, NM(2905), SITE(151660), nullptr, uint32_t(0)); });
}
}
Value D9_92616 = get(global(NM(1092), SITE(151661)), NM(3635), SITE(151662));
if (!truthy(D9_92616)) {
co_return ({ const Value t235273 = TX(196); set(self, NM(499), t235273, SITE(151663)); t235273; });
}
if (truthy(get(D9_92616, NM(3636), SITE(151664)))) {
{
{ bool t235276 = false; Value t235275; try {
if (!equal((co_await Wait{({ const Value t235277 = D9_92616; invoke(t235277, NM(3636), SITE(151665), nullptr, uint32_t(0)); })}), TX(13837))) {
co_return ({ const Value t235278 = TX(2627); set(self, NM(499), t235278, SITE(151666)); t235278; });
}
}
 catch (Thrown& t235274) { t235276 = true; t235275 = t235274.v; } if (t235276) { 
co_return ({ const Value t235279 = TX(50); set(self, NM(499), t235279, SITE(151667)); t235279; });
} }
}
}
if (!truthy(get(self, NM(81), SITE(151668)))) {
{
(void)({ const bool t235280 = true; set(self, NM(81), Value(t235280), SITE(151669)); t235280; });
(void)({ const Value t235281 = self; invoke(t235281, NM(2905), SITE(151670), nullptr, uint32_t(0)); });
(void)({ Value t235283; t235283 = ({ const Value t235284 = global(NM(1092), SITE(151671)); const Value t235285 = get(t235284, NM(3633), SITE(151672)); if (t235285.none()) goto L235282; ({ const Value t235286[] = {Value(true)}; call(t235285, t235284, t235286, uint32_t(1)); }); }); L235282: t235283; });
(void)({ const Value t235287[] = {TX(13835), get(self, NM(1896), SITE(151674))}; call(global(NM(2247), SITE(151673)), undefined, t235287, uint32_t(2)); });
(void)({ const Value t235288[] = {TX(13836), get(self, NM(3629), SITE(151676))}; call(global(NM(2247), SITE(151675)), undefined, t235288, uint32_t(2)); });
(void)({ const Value t235289 = TX(2376); set(self, NM(499), t235289, SITE(151677)); t235289; });
(void)(co_await Wait{({ const Value t235290[] = {Value(function(w16424, "", 1, {}, 2))}; construct(global(NM(2773), SITE(151678)), t235290, uint32_t(1)); })});
if ((equal(get(self, NM(528), SITE(151679)), null) && !truthy(get(self, NM(104), SITE(151680))))) {
(void)({ const Value t235291 = TX(196); set(self, NM(499), t235291, SITE(151681)); t235291; });
}
}
}
co_return get(self, NM(499), SITE(151682));
}
Value w16423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// body3 142782
Value f16435(double a2_92672, double r_92673, Value x_92641, double pw_92649, double ph_92650) { 
(void)({ const Value t235504 = x_92641; invoke(t235504, NM(141), SITE(151838), nullptr, uint32_t(0)); });
(void)({ const Value t235505 = x_92641; ({ const Value t235506[] = {Value((((-pw_92649) / 2.0) - a2_92672)), Value((((-ph_92650) / 2.0) - a2_92672)), Value((pw_92649 + (2.0 * a2_92672))), Value((ph_92650 + (2.0 * a2_92672))), Value((r_92673 + a2_92672))}; invoke(t235505, NM(1486), SITE(151839), t235506, uint32_t(5)); }); });
return undefined;
}
// beat3 143157
Value w16483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_92784 = c[0]; 
return Value((Jmod((num(get(self, NM(809), SITE(152161))) * num(f3_92784)), 1.0) < 0.5));
}
// fit 144672
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93086 = c[0]; Value c2_93087 = c[1]; 
return ({ const Value t236427 = ({ const Value t236426 = ({ const Value t236425[] = {s2_93086, c2_93087}; call(G.ready6_4427, undefined, t236425, uint32_t(2)); }); !truthy(t236426) ? t236426 : Value(!truthy(get(c2_93087, NM(1855), SITE(152549)))); }); !truthy(t236427) ? t236427 : Value(!truthy(get(c2_93087, NM(1990), SITE(152550)))); });
}
// ok 144694
Value w16697(const Call& c) { (void)c;     Value s2_93123 = c[0]; 
return Value(less(get(s2_93123, NM(864), SITE(152612)), Value(900.0), 1));
}
// ok 144697
Value w16703(const Call& c) { (void)c;      
return Value(true);
}
// dials 146533
Value w16847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93494 = c[0]; Value c2_93495 = c[1]; 
Value l_93496 = ({ const Value t237821[] = {c2_93495}; call(G.tuneLimits_4526, undefined, t237821, uint32_t(1)); }); Value o_93497 = Value(array());
for (Walk t237822(listed({listed({TX(4263), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4580)}), listed({TX(4539), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4715)})})); t237822.next();) { const Value t237823 = listOf(t237822.now()); Value k_93498 = element(t237823, 0.0); Value list4_93499 = element(t237823, 1.0); Value name_93500 = element(t237823, 2.0);
if (({ Value t237824 = element(element(l_93496, k_93498), 1.0); less(t237824, Value((equal(k_93498, TX(4263)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t237825(list4_93499); t237825.next();) { Value v_93501 = t237825.now();
if (!equal(({ const Value t237829 = ({ Value t237827; t237827 = ({ const Value t237828 = get(c2_93495, NM(162), SITE(153655)); if (t237828.none()) goto L237826; element(t237828, k_93498); }); L237826: t237827; }); !t237829.none() ? t237829 : Value((equal(k_93498, TX(4263)) ? 0.0 : 1.0)); }), v_93501)) {
(void)({ const Value t237830 = o_93497; ({ const Value t237831[] = {({ const Value t237832[] = {glue({name_93500, TX(190), ((equal(k_93498, TX(4263)) && !truthy(v_93501)) ? TX(3020) : add(Value(Jround((num(v_93501) * 100.0))), TX(4454)))}), listed({TX(2576), get(c2_93495, NM(1), SITE(153656)), k_93498, v_93501}), made(SHAPE(681), {(equal(k_93498, TX(4263)) ? (less(v_93501, Value(0.2), 1) ? TX(14179) : (truthy(v_93501) ? TX(14180) : TX(26))) : (less(v_93501, Value(1.1), 1) ? TX(14181) : TX(26)))})}; call(G.ch_4550, undefined, t237832, uint32_t(3)); })}; invoke(t237830, NM(5), SITE(153657), t237831, uint32_t(1)); }); });
}
}
}
}
}
return o_93497;
}
// function 146667
Value w16875(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93534 = c.fn->held_()[0]; const Value refs_93538 = c.fn->held_()[1];  Value x_93555 = c[0]; 
return ({ const Value t238011[] = {get(get(x_93555, NM(529), SITE(153898)), NM(18), SITE(153899)), listed({TX(3404), get(x_93555, NM(117), SITE(153900))}), made(SHAPE(2331), {({ const Value t238013 = glue({get(get(x_93555, NM(529), SITE(153901)), NM(60), SITE(153902)), TX(190), ({ const Value t238012[] = {get(x_93555, NM(529), SITE(153903)), s2_93534}; call(G.paid_4555, undefined, t238012, uint32_t(2)); })}); invoke(t238013, NM(1037), SITE(153904), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t238014 = global(NM(39), SITE(153905)); ({ Arr* t238015 = array(1); spread(t238015, ({ Arr* t238016 = array(2); spread(t238016, ({ const Value t238021 = ({ const Value t238019 = ({ const Value t238017 = refs_93538; ({ const Value t238018[] = {Value(function(w16876, "", 1, {s2_93534, x_93555}, 2))}; invoke(t238017, NM(41), SITE(153906), t238018, uint32_t(1)); }); }); ({ const Value t238020[] = {Value(function(w16877, "", 1, {}, 2))}; invoke(t238019, NM(4), SITE(153907), t238020, uint32_t(1)); }); }); ({ const Value t238022[] = {Value(function(w16878, "", 1, {}, 2))}; invoke(t238021, NM(41), SITE(153908), t238022, uint32_t(1)); }); })); t238016->push(Value((truthy(get(get(x_93555, NM(529), SITE(153909)), NM(890), SITE(153910))) ? 0.0 : 1000000000.0))); Value{t238016}; })); const Value t238015r = invoke(t238014, NM(259), SITE(153911), t238015->a, uint32_t(t238015->n)); keep(t238015); t238015r; }); })), 1000000000.0))})}; call(G.go_4551, undefined, t238011, uint32_t(3)); });
}
// function 146813
Value w16979(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93757 = c[0]; 
return get(element(G.FAULTS_4360, f3_93757), NM(18), SITE(154914));
}
// run 146858
Value w17006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t239110; t239110 = ({ const Value t239111 = get(get(get(self, NM(3339), SITE(155018)), NM(575), SITE(155019)), NM(2191), SITE(155020)); if (t239111.none()) goto L239109; get(t239111, NM(311), SITE(155021)); }); L239109: t239110; });
}
// place 146888
Value w17010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93810 = c[0]; 
Value t_93811 = ({ const Value t239152 = get(self, NM(3339), SITE(155083)); invoke(t239152, NM(3332), SITE(155084), nullptr, uint32_t(0)); }); Value v_93812 = ({ Value t239154; t239154 = ({ const Value t239155 = get(self, NM(3339), SITE(155085)); const Value t239156 = get(t239155, NM(3331), SITE(155086)); if (t239156.none()) goto L239153; call(t239156, t239155, nullptr, uint32_t(0)); }); L239153: t239154; }); Value k_93813 = get(self, NM(1362), SITE(155087));
if (!truthy(v_93812)) {
return undefined;
}
(void)({ const Value t239157 = t_93811; invoke(t239157, NM(350), SITE(155088), nullptr, uint32_t(0)); });
(void)({ const Value t239158 = made(SHAPE(2389), {get(get(t_93811, NM(162), SITE(155089)), NM(389), SITE(155090)), get(t_93811, NM(82), SITE(155091)), get(get(t_93811, NM(2140), SITE(155092)), NM(919), SITE(155093))}); set(k_93813, NM(295), t239158, SITE(155094)); t239158; });
if (truthy(({ const Value t239164 = ({ const Value t239162 = ({ Value t239160; t239160 = ({ const Value t239161 = get(run9_93810, NM(909), SITE(155095)); if (t239161.none()) goto L239159; get(t239161, NM(63), SITE(155096)); }); L239159: t239160; }); !truthy(t239162) ? t239162 : Value(less(lengthOf(G.LANDS6_4559, SITE(155097)), Value(1.0), 1)); }); !truthy(t239164) ? t239164 : Value(({ Value t239163 = get(self, NM(63), SITE(155098)); !equal(t239163, get(get(run9_93810, NM(909), SITE(155099)), NM(63), SITE(155100))); })); }))) {
{
Value n4_93817 = ({ const Value t239165 = G.LANDS6_4559; ({ const Value t239166[] = {Value(function(w17011, "", 1, {run9_93810}, 2))}; invoke(t239165, NM(480), SITE(155101), t239166, uint32_t(1)); }); }); Value was_93818 = get(get(t_93811, NM(162), SITE(155102)), NM(63), SITE(155103));
if (less(n4_93817, Value(0.0), 3)) {
{
(void)({ const Value t239167 = made(SHAPE(58), {was_93818}); set(k_93813, NM(63), t239167, SITE(155104)); t239167; });
(void)({ const Value t239168 = self; ({ const Value t239169[] = {(equal(Value(kindOf(was_93818)), TX(1736)) ? n4_93817 : get(element(G.LANDS6_4559, n4_93817), NM(1), SITE(155105)))}; invoke(t239168, NM(3705), SITE(155106), t239169, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239170 = v_93812; ({ const Value t239171[] = {({ const Value t239175 = ({ Value t239173; t239173 = ({ const Value t239174 = get(run9_93810, NM(909), SITE(155107)); if (t239174.none()) goto L239172; get(t239174, NM(1702), SITE(155108)); }); L239172: t239173; }); truthy(t239175) ? t239175 : null; })}; invoke(t239170, NM(1702), SITE(155109), t239171, uint32_t(1)); }); });
(void)({ const bool t239176 = !!truthy(get(run9_93810, NM(2026), SITE(155110))); set(v_93812, NM(2026), Value(t239176), SITE(155111)); t239176; });
if (!truthy(get(run9_93810, NM(295), SITE(155112)))) {
return undefined;
}
(void)({ const Value t239177 = t_93811; invoke(t239177, NM(350), SITE(155113), nullptr, uint32_t(0)); });
Value warm14_93814 = get(({ const Value t239178 = get(t_93811, NM(101), SITE(155114)); ({ const Value t239179[] = {get(t_93811, NM(1716), SITE(155115)), Value(14.0)}; invoke(t239178, NM(6), SITE(155116), t239179, uint32_t(2)); }); }), NM(84), SITE(155117)); Value w_93815 = ((equal(get(get(run9_93810, NM(295), SITE(155120)), NM(30), SITE(155121)), TX(3009)) && !less(warm14_93814, Value(16.0), 1)) ? TX(3005) : get(get(run9_93810, NM(295), SITE(155118)), NM(30), SITE(155119))); Value n3_93816 = ({ const Value t239180 = G.WEATHERS_1283; ({ const Value t239181[] = {w_93815}; invoke(t239180, NM(334), SITE(155122), t239181, uint32_t(1)); }); });
if (less(n3_93816, Value(0.0), 3)) {
{
(void)({ const Value t239182 = t_93811; ({ const Value t239183[] = {TX(13754), n3_93816}; invoke(t239182, NM(427), SITE(155123), t239183, uint32_t(2)); }); });
(void)({ const Value t239184 = get(t_93811, NM(2140), SITE(155124)); ({ const Value t239185[] = {n3_93816, Value(true)}; invoke(t239184, NM(427), SITE(155125), t239185, uint32_t(2)); }); });
}
}
(void)({ const Value t239186 = get(get(run9_93810, NM(295), SITE(155126)), NM(167), SITE(155127)); set(t_93811, NM(82), t239186, SITE(155128)); t239186; });
return undefined;
}
// function 147165
Value w17052(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_93952 = c.fn->held_()[0]; const Value t0_93953 = c.fn->held_()[1]; const Value broke_93949 = c.fn->held_()[2]; const Value S37_93951 = c.fn->held_()[3]; const Value car3_93948 = c.fn->held_()[4];   
Value t_93954 = get(host4_93952, NM(919), SITE(155699));
if (((((num(({ const Value t239589 = global(NM(1009), SITE(155700)); invoke(t239589, NM(919), SITE(155701), nullptr, uint32_t(0)); })) - num(t0_93953)) > 900.0) && less(get(t_93954, NM(2211), SITE(155702)), Value(0.0), 1)) || ((num(({ const Value t239590 = global(NM(1009), SITE(155703)); invoke(t239590, NM(919), SITE(155704), nullptr, uint32_t(0)); })) - num(t0_93953)) > 9000.0))) {
{
(void)({ const Value t239591 = host4_93952; ({ const Value t239592[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t239591, NM(2207), SITE(155705), t239592, uint32_t(2)); }); });
(void)({ const Value t239593[] = {get(self, NM(179), SITE(155707))}; call(global(NM(2228), SITE(155706)), undefined, t239593, uint32_t(1)); });
if (truthy(broke_93949)) {
(void)({ const Value t239595 = ({ const Value t239594[] = {Value(function(w17053, "", 0, {host4_93952, S37_93951, car3_93948, broke_93949, self}, 2)), Value(200.0)}; call(global(NM(2231), SITE(155708)), undefined, t239594, uint32_t(2)); }); set(self, NM(179), t239595, SITE(155709)); t239595; });
}
}
}
return undefined;
}
// function 147754
Value w17086(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93996 = c.fn->held_()[0];  Value p2_93998 = c[0]; 
Value d_93999 = ({ const Value t239697 = get(get(c2_93996, NM(64), SITE(155813)), NM(2121), SITE(155814)); truthy(t239697) ? t239697 : construct(global(NM(491), SITE(155815)), nullptr, uint32_t(0)); }); double q2_94000 = Jmod(num(get(c2_93996, NM(104), SITE(155816))), 2.0);
(void)({ const Value t239698[] = {p2_93998, d_93999, made(SHAPE(2399), {add(({ const Value t239699 = d_93999; invoke(t239699, NM(3576), SITE(155817), nullptr, uint32_t(0)); }), Value(((q2_94000 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1383, undefined, t239698, uint32_t(3)); });
return undefined;
}
// put 148119
Value w17141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94175 = c[0]; Value car3_94176 = c[1]; Value w_94177 = c[2]; Value h4_94178 = c[3]; 
if ((!equal(get(self, NM(92), SITE(156262)), i_94175) || !equal(get(self, NM(910), SITE(156263)), car3_94176))) {
(void)({ const Value t240174 = self; ({ const Value t240175[] = {i_94175, car3_94176}; invoke(t240174, NM(2203), SITE(156264), t240175, uint32_t(2)); }); });
}
(void)({ const Value t240176 = self; ({ const Value t240177[] = {w_94177, h4_94178}; invoke(t240176, NM(424), SITE(156265), t240177, uint32_t(2)); }); });
return self;
}
// function 149564
Value w17365(const Call& c) { (void)c;     Value p2_94687 = c[0]; 
(void)({ const Value t241401 = p2_94687; ({ const Value t241402[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3746)}; invoke(t241401, NM(108), SITE(157209), t241402, uint32_t(5)); }); });
(void)({ const Value t241403 = p2_94687; ({ const Value t241404[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3747), Value(0.0)}; invoke(t241403, NM(584), SITE(157210), t241404, uint32_t(3)); }); });
return undefined;
}
// function 150056
Value w17444(const Call& c) { (void)c;     Value c2_94756 = c[0]; 
return ({ const Value t241608 = c2_94756; ({ const Value t241609[] = {TX(3831), Value(function(w17445, "", 1, {c2_94756}, 2))}; invoke(t241608, NM(2107), SITE(157370), t241609, uint32_t(2)); }); });
}
// things17 150191
Value w17468(const Call& c) { (void)c;      
return Value(array());
}
// machine 150249
Value w17481(const Call& c) { (void)c;     Value p_94856 = c[0]; Value t_94857 = c[1]; Value t241848 = c[2]; if (t241848.undef()) t241848 = Value(object()); Value s2_94858 = t241848; 
double j_94859 = (truthy(get(s2_94858, NM(1571), SITE(157595))) ? (std::sin((num(t_94857) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t241849 = p_94856; ({ const Value t241850[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t241849, NM(289), SITE(157596), t241850, uint32_t(3)); }); });
(void)({ const Value t241851 = p_94856; ({ const Value t241852[] = {add(({ const Value t241853 = get(s2_94858, NM(3744), SITE(157597)); truthy(t241853) ? t241853 : Value(0.0); }), Value(j_94859)), Value(0.0), Value(function(w17482, "", 1, {t_94857, s2_94858}, 2))}; invoke(t241851, NM(410), SITE(157598), t241852, uint32_t(3)); }); });
return undefined;
}
// at 151028
Value w17561(const Call& c) { Globals& G = *now_; (void)c;   const Value g_95061 = c.fn->held_()[0]; const Value t0_95063 = c.fn->held_()[1]; const Value t1_95064 = c.fn->held_()[2]; const double x_95060 = num(c.fn->held_()[3]); const Value P14_95059 = c.fn->held_()[4]; const Value h4_95062 = c.fn->held_()[5];  Value t_95065 = c[0]; 
Value m3_95066 = ({ const Value t242518 = g_95061; ({ const Value t242519[] = {t_95065}; invoke(t242518, NM(6), SITE(158059), t242519, uint32_t(1)); }); }); Value run9_95067 = ({ const Value t242520[] = {t_95065, add(t0_95063, Value(5.9)), add(t0_95063, Value(10.0))}; call(G.on5_4726, undefined, t242520, uint32_t(3)); }); Value a2_95068 = (less(t_95065, t0_95063, 0) ? (truthy(m3_95066) ? add(get(m3_95066, NM(0), SITE(158060)), Value(0.86)) : Value((-99.0))) : Value((less(t_95065, t1_95064, 0) ? (Jmax((x_95060 - 0.35), num(add(get(P14_95059, NM(37), SITE(158061)), Value(0.42)))) + 0.86) : (truthy(m3_95066) ? (num(get(m3_95066, NM(0), SITE(158062))) - 0.86) : (-99.0)))));
return made(SHAPE(2434), {({ const Value t242521 = h4_95062; ({ const Value t242522[] = {t_95065}; invoke(t242521, NM(6), SITE(158063), t242522, uint32_t(1)); }); }), listed({m3_95066}), made(SHAPE(185), {run9_95067}), (less(a2_95068, Value((-90.0)), 1) ? listed({Value(function(w17562, "", 1, {a2_95068, t_95065, run9_95067, t1_95064}, 2))}) : Value(array()))});
}
// at 151134
Value w17594(const Call& c) { (void)c;   const Value h4_95152 = c.fn->held_()[0]; const Value g_95151 = c.fn->held_()[1];  Value t_95154 = c[0]; 
return made(SHAPE(2426), {({ const Value t242813 = h4_95152; ({ const Value t242814[] = {t_95154}; invoke(t242813, NM(6), SITE(158253), t242814, uint32_t(1)); }); }), listed({({ const Value t242815 = g_95151; ({ const Value t242816[] = {t_95154}; invoke(t242815, NM(6), SITE(158254), t242816, uint32_t(1)); }); })})});
}
// function 153356
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95779 = c[0]; 
const Value t244204 = c2_95779; needObject(t244204); Value P14_95780 = get(t244204, NM(614), SITE(159149)); Value G15_95781 = get(t244204, NM(404), SITE(159150)); Value x_95782 = add(get(P14_95780, NM(110), SITE(159151)), Value(0.7)); Value w_95783 = ({ const Value t244205[] = {TX(2732), get(P14_95780, NM(426), SITE(159152))}; construct(G.Way2_4614, t244205, uint32_t(2)); });
(void)({ const Value t244208 = ({ const Value t244206 = w_95783; ({ const Value t244207[] = {x_95782}; invoke(t244206, NM(898), SITE(159153), t244207, uint32_t(1)); }); }); ({ const Value t244209[] = {Value((-1.0))}; invoke(t244208, NM(625), SITE(159154), t244209, uint32_t(1)); }); });
Value t0_95784 = get(w_95783, NM(104), SITE(159155));
(void)({ const Value t244216 = ({ const Value t244214 = ({ const Value t244212 = ({ const Value t244210 = w_95783; ({ const Value t244211[] = {TX(682), Value(3.4), made(SHAPE(101), {TX(771), TX(326)})}; invoke(t244210, NM(902), SITE(159156), t244211, uint32_t(3)); }); }); ({ const Value t244213[] = {TX(752), Value(1.8)}; invoke(t244212, NM(902), SITE(159157), t244213, uint32_t(2)); }); }); ({ const Value t244215[] = {get(P14_95780, NM(426), SITE(159158))}; invoke(t244214, NM(898), SITE(159159), t244215, uint32_t(1)); }); }); invoke(t244216, NM(65), SITE(159160), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95783, NM(104), SITE(159161)), listed({listed({add(t0_95784, Value(3.5)), TX(2732), TX(15140)})}), Value(array()), Value(function(w17833, "at", 1, {w_95783, x_95782, G15_95781, t0_95784}, 2))});
}
// function 153413
Value w17845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95826 = c[0]; 
const Value t244338 = c2_95826; needObject(t244338); Value P14_95827 = get(t244338, NM(614), SITE(159257)); Value w_95828 = ({ const Value t244339[] = {TX(2732), get(P14_95827, NM(426), SITE(159258))}; construct(G.Way2_4614, t244339, uint32_t(2)); });
(void)({ const Value t244348 = ({ const Value t244346 = ({ const Value t244344 = ({ const Value t244342 = ({ const Value t244340 = w_95828; ({ const Value t244341[] = {Value((-1.0))}; invoke(t244340, NM(625), SITE(159259), t244341, uint32_t(1)); }); }); ({ const Value t244343[] = {TX(51), Value(3.0)}; invoke(t244342, NM(902), SITE(159260), t244343, uint32_t(2)); }); }); ({ const Value t244345[] = {TX(51), Value(1.2), made(SHAPE(840), {made(SHAPE(864), {Value(0.5)})})}; invoke(t244344, NM(902), SITE(159261), t244345, uint32_t(3)); }); }); ({ const Value t244347[] = {TX(752), Value(2.6), made(SHAPE(840), {made(SHAPE(864), {Value(0.4)})})}; invoke(t244346, NM(902), SITE(159262), t244347, uint32_t(3)); }); }); invoke(t244348, NM(65), SITE(159263), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {Value(10.0), listed({listed({Value(4.4), TX(2732), TX(15144)})}), Value(array()), Value(function(w17846, "at", 1, {P14_95827, w_95828}, 0))});
}
// function 153554
Value w17891(const Call& c) { (void)c;      
return Value(1.0);
}
// function 154961
Value w18101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_96528 = c.fn->held_()[0];  Value id_96536 = c[0]; 
Value l_96537 = element(G.BY_4852, id_96536);
if (truthy(l_96537)) {
(void)({ Value t246726 = get(self, NM(1991), SITE(161521)); ({ const Value t246725 = element(l_96537, 3.0); set(t246726, NM(2205), t246725, SITE(161522)); t246725; }); });
}
(void)({ Value t246728; t246728 = ({ const Value t246729 = app_96528; const Value t246730 = get(t246729, NM(2225), SITE(161523)); if (t246730.none()) goto L246727; ({ const Value t246731[] = {get(self, NM(337), SITE(161524)), id_96536}; call(t246730, t246729, t246731, uint32_t(2)); }); }); L246727: t246728; });
return undefined;
}
// back 155227
Value w18151(const Call& c) { (void)c;     Value p_96665 = c[0]; Value P14_96666 = c[1]; 
(void)({ const Value t247095 = p_96665; ({ const Value t247096[] = {add(get(P14_96666, NM(108), SITE(161886)), Value(0.1)), Value(0.02), Value(function(w18152, "", 1, {}, 2))}; invoke(t247095, NM(410), SITE(161887), t247096, uint32_t(3)); }); });
return undefined;
}
// S35 155436
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value t_96750 = c[0]; Value a2_96751 = c[1]; Value b_96752 = c[2]; 
return ({ const Value t247220[] = {Value(({ double t247221 = (num(t_96750) - num(a2_96751)); (t247221 / (num(b_96752) - num(a2_96751))); }))}; call(G.ease22_4941, undefined, t247220, uint32_t(1)); });
}
// function 155769
Value w18238(const Call& c) { (void)c;   const Value q2_96860 = c.fn->held_()[0];  Value c2_96862 = c[0]; 
return Value(({ Value t247551 = get(c2_96862, NM(92), SITE(162232)); equal(t247551, get(q2_96860, NM(92), SITE(162233))); }));
}
// function 156322
Value w18320(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97221 = c.fn->held_()[0]; const Value p_97220 = c.fn->held_()[1];  Value a2_97231 = c[0]; Value n3_97232 = c[1]; 
Value o_97233 = ({ const Value t248387 = G.lot3_5008; ({ const Value t248388[] = {c2_97221, n3_97232}; invoke(t248387, NM(81), SITE(162684), t248388, uint32_t(2)); }); });
for (Walk t248389(listed({Value((-1.0)), Value(1.0)})); t248389.next();) { Value s2_97234 = t248389.now();
{
(void)({ const Value t248390 = p_97220; ({ const Value t248391[] = {listed({listed({add(a2_97231, Value((num(s2_97234) * 0.44))), Value(4.69)}), listed({add(a2_97231, Value((num(s2_97234) * 0.93))), Value(4.61)}), listed({add(a2_97231, Value((num(s2_97234) * 0.92))), Value(4.57)}), listed({add(a2_97231, Value((num(s2_97234) * 0.46))), Value(4.64)})}), (less(o_97233, Value(0.3), 1) ? TX(15414) : TX(1618)), Value(0.0)}; invoke(t248390, NM(584), SITE(162685), t248391, uint32_t(3)); }); });
if (less(o_97233, Value(0.01), 1)) {
(void)({ const Value t248392 = p_97220; ({ const Value t248393[] = {add(a2_97231, Value((num(s2_97234) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_97233)))}; invoke(t248392, NM(288), SITE(162686), t248393, uint32_t(5)); }); });
}
}
}
if (less(o_97233, Value(0.01), 1)) {
{
(void)({ const Value t248394 = p_97220; ({ const Value t248395[] = {a2_97231, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_97233))), Value(2.3)}; invoke(t248394, NM(288), SITE(162687), t248395, uint32_t(6)); }); });
(void)({ const Value t248396 = p_97220; ({ const Value t248397[] = {Value((0.35 * num(o_97233))), Value(function(w18321, "", 1, {a2_97231}, 2))}; invoke(t248396, NM(964), SITE(162688), t248397, uint32_t(2)); }); });
}
}
return undefined;
}
// function 157734
Value w18494(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_97964 = c.fn->held_()[0]; const bool oil3_97965 = truthy(c.fn->held_()[1]); const Value cloth4_97962 = c.fn->held_()[2]; const Value cuff2_97963 = c.fn->held_()[3]; const Value a2_97961 = c.fn->held_()[4];  Value p2_97966 = c[0]; 
(void)({ const Value t250336 = p2_97966; ({ const Value t250337[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_97964, Value(0.017)}; invoke(t250336, NM(223), SITE(164300), t250337, uint32_t(3)); }); });
(void)({ const Value t250338 = p2_97966; ({ const Value t250339[] = {TX(15623), skin3_97964, G.INK19_5048, Value(0.0018)}; invoke(t250338, NM(766), SITE(164301), t250339, uint32_t(4)); }); });
(void)({ const Value t250340 = p2_97966; ({ const Value t250341[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_97964, Value(0.0185)}; invoke(t250340, NM(223), SITE(164302), t250341, uint32_t(3)); }); });
(void)({ const Value t250342 = p2_97966; ({ const Value t250343[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_97964, Value(0.017)}; invoke(t250342, NM(168), SITE(164303), t250343, uint32_t(3)); }); });
(void)({ const Value t250344 = p2_97966; ({ const Value t250345[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(15624), Value(0.0014)}; invoke(t250344, NM(168), SITE(164304), t250345, uint32_t(3)); }); });
(void)({ const Value t250346 = p2_97966; ({ const Value t250347[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_97964, Value(0.0185)}; invoke(t250346, NM(223), SITE(164305), t250347, uint32_t(3)); }); });
(void)({ const Value t250348 = p2_97966; ({ const Value t250349[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_97964, Value(0.017)}; invoke(t250348, NM(168), SITE(164306), t250349, uint32_t(3)); }); });
(void)({ const Value t250350 = p2_97966; ({ const Value t250351[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(15284), Value(0.0)}; invoke(t250350, NM(599), SITE(164307), t250351, uint32_t(6)); }); });
if (oil3_97965) {
{
(void)({ const Value t250352 = p2_97966; ({ const Value t250353[] = {Value(0.09), Value(0.006), Value(0.006), TX(15625), Value(0.0)}; invoke(t250352, NM(94), SITE(164308), t250353, uint32_t(5)); }); });
(void)({ const Value t250354 = p2_97966; ({ const Value t250355[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(15625), Value(0.0)}; invoke(t250354, NM(94), SITE(164309), t250355, uint32_t(5)); }); });
}
}
(void)({ const Value t250356 = p2_97966; ({ const Value t250357[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t250358 = p2_97966; ({ const Value t250359[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3511)}), listed({Value(1.0), TX(1433)})}; invoke(t250358, NM(201), SITE(164310), t250359, uint32_t(6)); }); }), Value(0.0)}; invoke(t250356, NM(584), SITE(164311), t250357, uint32_t(3)); }); });
(void)({ const Value t250360 = p2_97966; ({ const Value t250361[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_97962, G.INK19_5048, Value(0.002)}; invoke(t250360, NM(584), SITE(164312), t250361, uint32_t(4)); }); });
(void)({ const Value t250362 = p2_97966; ({ const Value t250363[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(15626), Value(0.0)}; invoke(t250362, NM(584), SITE(164313), t250363, uint32_t(3)); }); });
for (Walk t250364(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t250364.next();) { const Value t250365 = listOf(t250364.now()); Value u_97967 = element(t250365, 0.0); Value h4_97968 = element(t250365, 1.0);
(void)({ const Value t250366 = p2_97966; ({ const Value t250367[] = {listed({listed({u_97967, h4_97968}), listed({add(u_97967, Value(0.022)), Value((num(h4_97968) - 0.032))})}), TX(15627), Value(0.002)}; invoke(t250366, NM(168), SITE(164314), t250367, uint32_t(3)); }); });
}
(void)({ const Value t250368 = p2_97966; ({ const Value t250369[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_97963, G.INK19_5048, Value(0.005), Value(0.0018)}; invoke(t250368, NM(108), SITE(164315), t250369, uint32_t(8)); }); });
if (equal(get(a2_97961, NM(889), SITE(164316)), TX(2817))) {
(void)({ const Value t250370 = p2_97966; ({ const Value t250371[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(15628), G.INK19_5048, Value(0.001)}; invoke(t250370, NM(94), SITE(164317), t250371, uint32_t(6)); }); });
}
if ((equal(get(a2_97961, NM(889), SITE(164318)), TX(3318)) || equal(cuff2_97963, TX(3447)))) {
(void)({ const Value t250372 = p2_97966; ({ const Value t250373[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(15629), Value(0.0)}; invoke(t250372, NM(94), SITE(164319), t250373, uint32_t(5)); }); });
}
return undefined;
}
// function 157831
Value w18506(const Call& c) { (void)c;   const Value q2_97994 = c.fn->held_()[0];  Value o2_98001 = c[0]; 
return ({ const Value t250523 = o2_98001; ({ const Value t250524[] = {get(q2_97994, NM(92), SITE(164433)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(650), {get(q2_97994, NM(1002), SITE(164434))})}; invoke(t250523, NM(910), SITE(164435), t250524, uint32_t(5)); }); });
}
// lit6 158185
Value f18554(Value u_98209, Value v_98210, Value rx_98211, Value ry_98212, Value col_98213, double al_98214, Value y_98201, double X02_98194, Value g_98182, double X_98189, double n3_98197, double Y02_98195, double Y_98190) { 
return ({ double t251109 = ((((X02_98194 + (num(u_98209) * num(g_98182))) - X_98189) / n3_98197) + 1.0); double t251110 = ((((Y02_98195 - (num(v_98210) * num(g_98182))) - Y_98190) / n3_98197) + 1.0); double t251111 = ((num(rx_98211) * num(g_98182)) / n3_98197); f1710(y_98201, Value(t251109), Value(t251110), Value(t251111), Value(((num(ry_98212) * num(g_98182)) / n3_98197)), col_98213, Value(al_98214)); });
}
// bands 158257
Value w18563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98264 = c[0]; Value a2_98265 = c[1]; Value b_98266 = c[2]; Value sway_98267 = c[3]; 
double n3_98268 = Jmin(10.0, num(lengthOf(get(get(self, NM(766), SITE(164823)), NM(2178), SITE(164824)), SITE(164825))));
(void)({ const Value t251145 = p_98264; ({ const Value t251146[] = {a2_98265, b_98266, Value(function(w18564, "", 1, {Value(n3_98268)}, 2)), sway_98267}; invoke(t251145, NM(410), SITE(164826), t251146, uint32_t(4)); }); });
return undefined;
}
// function 158358
Value w18574(const Call& c) { (void)c;   const Value q2_98301 = c.fn->held_()[0];  Value x_98302 = c[0]; Value k_98303 = c[1]; 
return f486(x_98302, Value(0.0), Value(0.0), k_98303, q2_98301);
}
// walk3 158360
Value w18575(const Call& c) { Globals& G = *now_; (void)c;     Value p_98304 = c[0]; Value t_98305 = c[1]; Value who4_98306 = c[2]; Value way2_98307 = c[3]; Value t251248 = c[4]; if (t251248.undef()) t251248 = Value(object()); Value o_98308 = t251248; 
double i_98309 = 0.0;
while ((({ double t251249 = i_98309; (t251249 < (num(lengthOf(way2_98307, SITE(164916))) - 2.0)); }) && less(element(element(way2_98307, (i_98309 + 1.0)), 0.0), t_98305, 2))) {
(i_98309 = (i_98309 + 1.0));
}
const Value t251250 = listOf(listed({element(way2_98307, i_98309), element(way2_98307, (i_98309 + 1.0))})); Value a2_98310 = element(t251250, 0.0); Value b_98311 = element(t251250, 1.0); Value u_98312 = ({ const Value t251251[] = {Value(({ double t251253 = (num(t_98305) - num(element(a2_98310, 0.0))); (t251253 / Jmax(0.001, ({ Value t251252 = element(b_98311, 0.0); (num(t251252) - num(element(a2_98310, 0.0))); }))); }))}; call(G.clamp50_5096, undefined, t251251, uint32_t(1)); }); Value x_98313 = ({ const Value t251254[] = {element(a2_98310, 1.0), element(b_98311, 1.0), u_98312}; call(G.mix38_5097, undefined, t251254, uint32_t(3)); }); bool on13_98314 = ((less(u_98312, Value(0.0), 1) && less(u_98312, Value(1.0), 0)) && (std::fabs(({ Value t251255 = element(a2_98310, 1.0); (num(t251255) - num(element(b_98311, 1.0))); })) > 0.05)); Value dir_98315 = ((((std::fabs(({ Value t251258 = element(a2_98310, 1.0); (num(t251258) - num(element(b_98311, 1.0))); })) > 0.05) && (on13_98314 || less(u_98312, Value(1.0), 3))) && !truthy(({ const bool t251259 = less(u_98312, Value(1.0), 3); !t251259 ? Value(t251259) : get(o_98308, NM(96), SITE(164918)); }))) ? Value(Jsign(({ Value t251256 = element(b_98311, 1.0); (num(t251256) - num(element(a2_98310, 1.0))); }))) : ({ const Value t251257 = get(o_98308, NM(96), SITE(164917)); truthy(t251257) ? t251257 : Value(1.0); }));
(void)({ const Value t251260[] = {p_98304, x_98313, who4_98306, ({ Obj* t251261 = object(4); t251261->put(NM(104), t_98305); copyInto(t251261, o_98308); t251261->put(NM(96), dir_98315); copyInto(t251261, (on13_98314 ? made(SHAPE(2557), {Value(((num(x_98313) * 4.8) * num(dir_98315))), Value((truthy(get(o_98308, NM(10), SITE(164919))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t251261}; })}; call(G.man2_5105, undefined, t251260, uint32_t(4)); });
return x_98313;
}
// live 158996
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value p_98658 = c[0]; Value t_98659 = c[1]; 
Value c2_98660 = made(SHAPE(2516), {Value(19.0), Value(1.0)}); double a2_98661 = 5.4; double n3_98662 = (a2_98661 + (num(({ const Value t252088[] = {c2_98660}; call(G.long2_5107, undefined, t252088, uint32_t(1)); })) / 2.0));
Value b_98663 = listed({Value((n3_98662 - 1.02)), Value(0.98)}); double u_98664 = 1.02;
(void)({ const Value t252089[] = {p_98658, c2_98660, Value(a2_98661)}; call(G.auto_5109, undefined, t252089, uint32_t(3)); });
(void)({ const Value t252090 = p_98658; ({ const Value t252091[] = {listed({listed({element(b_98663, 0.0), Value((num(element(b_98663, 1.0)) - 0.04))}), listed({Value((n3_98662 - 0.12)), Value(0.72)}), listed({Value((n3_98662 - 0.16)), Value(0.62)}), listed({add(element(b_98663, 0.0), Value(0.04)), Value(0.86)})}), TX(5097), Value(0.0)}; invoke(t252090, NM(584), SITE(165268), t252091, uint32_t(3)); }); });
(void)({ const Value t252092 = p_98658; ({ const Value t252093[] = {listed({listed({element(b_98663, 0.0), element(b_98663, 1.0)}), listed({add(element(b_98663, 0.0), Value((std::cos(u_98664) * 0.95))), add(element(b_98663, 1.0), Value((std::sin(u_98664) * 0.95)))}), listed({add(add(element(b_98663, 0.0), Value((std::cos(u_98664) * 0.95))), Value(0.05)), Value((num(add(element(b_98663, 1.0), Value((std::sin(u_98664) * 0.95)))) - 0.03))}), listed({add(element(b_98663, 0.0), Value(0.06)), Value((num(element(b_98663, 1.0)) - 0.02))})}), TX(1615)}; invoke(t252092, NM(584), SITE(165269), t252093, uint32_t(2)); }); });
(void)({ const Value t252094 = p_98658; ({ const Value t252095[] = {listed({listed({Value((n3_98662 - 0.3)), Value(0.74)}), listed({add(element(b_98663, 0.0), Value((std::cos(u_98664) * 0.8))), add(element(b_98663, 1.0), Value((std::sin(u_98664) * 0.8)))})}), TX(1618), Value(0.02)}; invoke(t252094, NM(168), SITE(165270), t252095, uint32_t(3)); }); });
(void)({ const Value t252096[] = {p_98658, t_98659, Value((n3_98662 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5112, undefined, t252096, uint32_t(11)); });
(void)({ const Value t252097[] = {p_98658, Value((n3_98662 + 0.52)), TX(4169), made(SHAPE(2577), {t_98659, Value((-1.0)), (less(t_98659, Value(2.4), 0) ? TX(1100) : (less(t_98659, Value(5.0), 0) ? TX(978) : TX(782)))})}; call(G.man2_5105, undefined, t252097, uint32_t(4)); });
(void)({ const Value t252098[] = {p_98658, Value(0.95), TX(2726), made(SHAPE(2580), {t_98659, (less(t_98659, Value(4.0), 0) ? TX(51) : TX(4109)), (less(t_98659, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1280), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5105, undefined, t252098, uint32_t(4)); });
return undefined;
}
// function 159045
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98683 = c[0]; 
(void)({ const Value t252137 = p3_98683; ({ const Value t252138[] = {TX(15841), TX(4884)}; invoke(t252137, NM(766), SITE(165281), t252138, uint32_t(2)); }); });
(void)({ const Value t252139 = p3_98683; ({ const Value t252140[] = {Value(0.0), Value(0.0), Value(0.2), TX(3789)}; invoke(t252139, NM(94), SITE(165282), t252140, uint32_t(4)); }); });
(void)({ const Value t252141 = p3_98683; ({ const Value t252142[] = {Value(0.0), Value(0.0), Value(0.05), TX(1618)}; invoke(t252141, NM(94), SITE(165283), t252142, uint32_t(4)); }); });
{ double i_98684 = 0.0;
for (; (i_98684 < 5.0); (i_98684 = (i_98684 + 1.0))) {
(void)({ const Value t252144 = p3_98683; ({ const Value t252145[] = {Value(0.0), Value(0.0), Value(function(w18685, "", 1, {}, 2)), Value((({ double t252146 = i_98684; (t252146 * num(G.TAU84_5094)); }) / 5.0))}; invoke(t252144, NM(410), SITE(165284), t252145, uint32_t(4)); }); });
} }
(void)({ const Value t252147 = p3_98683; ({ const Value t252148[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(15842), Value(0.022)}; invoke(t252147, NM(168), SITE(165285), t252148, uint32_t(3)); }); });
(void)({ const Value t252149 = p3_98683; ({ const Value t252150[] = {Value(0.175), Value(0.365), Value(0.018), TX(15842), G.INK21_5095, Value(0.006)}; invoke(t252149, NM(94), SITE(165286), t252150, uint32_t(6)); }); });
return undefined;
}
// X 159670
Value w18792(const Call& c) { (void)c;   const Value P14_98954 = c.fn->held_()[0]; const Value cx_98951 = c.fn->held_()[1]; const double M7_98947 = num(c.fn->held_()[2]);  Value a2_98955 = c[0]; 
return Value((num(add(Value((num(a2_98955) - num(get(P14_98954, NM(110), SITE(165654))))), cx_98951)) * M7_98947));
}
// function 159901
Value w18837(const Call& c) { (void)c;   const double id_99026 = num(c.fn->held_()[0]);  Value l_99031 = c[0]; 
return Value(equal(get(l_99031, NM(1), SITE(165953)), Value(id_99026)));
}
// words 160152
Value w18878(const Call& c) { (void)c;     Value k_99116 = c[0]; 
return ({ Value t253701 = ({ const Value t253698 = element(k_99116, 0.0); invoke(t253698, NM(1542), SITE(166423), nullptr, uint32_t(0)); }); add(t253701, ({ const Value t253699 = k_99116; ({ const Value t253700[] = {Value(1.0)}; invoke(t253699, NM(197), SITE(166424), t253700, uint32_t(1)); }); })); });
}
// buzz 160738
Value w19018(const Call& c) { Globals& G = *now_; (void)c;     Value ms_99378 = c[0]; 
if (truthy(get(get(G.S36_5175, NM(2254), SITE(167319)), NM(3114), SITE(167320)))) {
{
Box* at14_99379 = box(Value(0.0));
if (truthy(({ const Value t254563 = global(NM(136), SITE(167321)); ({ const Value t254564[] = {ms_99378}; invoke(t254563, NM(1445), SITE(167322), t254564, uint32_t(1)); }); }))) {
(void)({ const Value t254565 = ms_99378; ({ const Value t254566[] = {Value(function(w19019, "", 2, {Value(reinterpret_cast<uint64_t>(at14_99379), 0)}, 2))}; invoke(t254565, NM(12), SITE(167323), t254566, uint32_t(1)); }); });
} else {
if (less(ms_99378, Value(30.0), 3)) {
(void)({ const Value t254567 = G.rum_5370; ({ const Value t254568[] = {Value(Jmax(60.0, num(ms_99378))), Value((less(ms_99378, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_99378, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t254567, NM(836), SITE(167324), t254568, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t254572 = get(get(G.S36_5175, NM(2254), SITE(167325)), NM(3114), SITE(167326)); !truthy(t254572) ? t254572 : ({ Value t254570; t254570 = ({ const Value t254571 = get(global(NM(2318), SITE(167327)), NM(3843), SITE(167328)); if (t254571.none()) goto L254569; get(t254571, NM(3844), SITE(167329)); }); L254569: t254570; }); }))) {
{ try {
(void)({ Value t254575; t254575 = ({ const Value t254576 = global(NM(2318), SITE(167330)); const Value t254577 = get(t254576, NM(3845), SITE(167331)); if (t254577.none()) goto L254574; ({ const Value t254578[] = {ms_99378}; call(t254577, t254576, t254578, uint32_t(1)); }); }); L254574: t254575; });
}
 catch (Thrown& t254573) { (void)t254573; 
} }
}
return undefined;
}
// rules 161668
Value w19150(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_99509 = ({ const Value t255299[] = {get(G.S36_5175, NM(401), SITE(167992)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t255299, uint32_t(2)); }); Value fr_99510 = get(({ Value t255300 = G.LEVELS3_3784; element(t255300, get(G.S36_5175, NM(401), SITE(167993))); }), NM(450), SITE(167994));
return glue({TX(16405), (truthy(get(G.S36_5175, NM(2191), SITE(167995))) ? TX(4669) : TX(26)), TX(13481), ({ const Value t255301[] = {get(G.S36_5175, NM(401), SITE(167996)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t255301, uint32_t(2)); }), TX(2606), (truthy(lengthOf(m3_99509, SITE(167997))) ? TX(16406) : TX(16407)), TX(4474), ({ const Value t255304 = ({ const Value t255302 = G.GROUPS_3782; ({ const Value t255303[] = {Value(function(w19151, "", 1, {fr_99510, m3_99509}, 2))}; invoke(t255302, NM(41), SITE(167998), t255303, uint32_t(1)); }); }); ({ const Value t255305[] = {TX(26)}; invoke(t255304, NM(42), SITE(167999), t255305, uint32_t(1)); }); })});
}
// doing 161702
Value w19171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99540 = c[0]; 
return ({ const Value t255454 = ({ const Value t255452 = G.ACTIONS_4304; ({ const Value t255453[] = {Value(function(w19172, "", 1, {c2_99540}, 2))}; invoke(t255452, NM(4), SITE(168172), t255453, uint32_t(1)); }); }); ({ const Value t255455[] = {Value(function(w19173, "", 1, {}, 2))}; invoke(t255454, NM(41), SITE(168173), t255455, uint32_t(1)); }); });
}
// padPage 161719
Value w19181(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_99559 = ({ const Value t255498 = G.store4_4106; ({ const Value t255499[] = {TX(84), Value(object())}; invoke(t255498, NM(159), SITE(168216), t255499, uint32_t(2)); }); }); Value w_99560 = ({ const Value t255501 = G.chosen_5320; !truthy(t255501) ? t255501 : ({ const Value t255500[] = {G.chosen_5320}; call(G.doing_5322, undefined, t255500, uint32_t(1)); }); });
return glue({TX(16600), (truthy(get(G.pad_5371, NM(81), SITE(168218))) ? (truthy(get(G.pad_5371, NM(2418), SITE(168217))) ? TX(16601) : TX(16602)) : TX(16603)), TX(16604), ({ const Value t255502[] = {TX(16605), TX(16606), G.STEER_4308, ({ const Value t255503 = get(c2_99559, NM(2281), SITE(168219)); truthy(t255503) ? t255503 : Value(0.0); }), TX(16607)}; call(G.ask_5314, undefined, t255502, uint32_t(5)); }), ({ const Value t255504[] = {TX(16608), TX(16609), G.PEDALS_4309, ({ const Value t255505 = get(c2_99559, NM(2280), SITE(168220)); truthy(t255505) ? t255505 : Value(0.0); }), glue({TX(16610)})}; call(G.ask_5314, undefined, t255504, uint32_t(5)); }), (equal(call(G.feet2_5332, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(16611) : TX(26)), (truthy(get(G.pad_5371, NM(81), SITE(168221))) ? call(G.rumbleAsk_5328, undefined, nullptr, uint32_t(0)) : TX(26)), TX(16612), ({ const Value t255506[] = {TX(35)}; call(G.padRow_5324, undefined, t255506, uint32_t(1)); }), TX(16613), G.PADPIC_5325, ({ const Value t255509 = ({ const Value t255507 = get(G.PLACES5_4306, NM(37), SITE(168222)); ({ const Value t255508[] = {Value(function(w19182, "", 2, {}, 2))}; invoke(t255507, NM(41), SITE(168223), t255508, uint32_t(1)); }); }); ({ const Value t255510[] = {TX(26)}; invoke(t255509, NM(42), SITE(168224), t255510, uint32_t(1)); }); }), ({ const Value t255513 = ({ const Value t255511 = get(G.PLACES5_4306, NM(272), SITE(168225)); ({ const Value t255512[] = {Value(function(w19183, "", 2, {}, 2))}; invoke(t255511, NM(41), SITE(168226), t255512, uint32_t(1)); }); }); ({ const Value t255514[] = {TX(26)}; invoke(t255513, NM(42), SITE(168227), t255514, uint32_t(1)); }); }), TX(16614), ({ const Value t255515[] = {TX(32)}; call(G.padRow_5324, undefined, t255515, uint32_t(1)); }), TX(16615), ({ const Value t255518 = ({ const Value t255516 = listed({listed({TX(13873), Value(0.0)}), listed({TX(13874), Value(2.0)})}); ({ const Value t255517[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t255516, NM(41), SITE(168228), t255517, uint32_t(1)); }); }); ({ const Value t255519[] = {TX(26)}; invoke(t255518, NM(42), SITE(168229), t255519, uint32_t(1)); }); }), TX(4424), (truthy(G.chosen_5320) ? glue({TX(16616), ({ const Value t255520 = G.pad_5371; ({ const Value t255521[] = {G.chosen_5320}; invoke(t255520, NM(18), SITE(168230), t255521, uint32_t(1)); }); }), TX(2609), ({ const Value t255524 = ({ const Value t255522 = w_99560; ({ const Value t255523[] = {TX(2701)}; invoke(t255522, NM(42), SITE(168231), t255523, uint32_t(1)); }); }); truthy(t255524) ? t255524 : TX(3371); }), TX(16617), ({ const Value t255527 = ({ const Value t255525 = G.ACTIONS_4304; ({ const Value t255526[] = {Value(function(w19188, "", 1, {}, 2))}; invoke(t255525, NM(41), SITE(168232), t255526, uint32_t(1)); }); }); ({ const Value t255528[] = {TX(26)}; invoke(t255527, NM(42), SITE(168233), t255528, uint32_t(1)); }); }), TX(16618), (truthy(lengthOf(w_99560, SITE(168234))) ? TX(26) : TX(2376)), TX(16619)}) : TX(26)), TX(16426), ({ const Value t255529[] = {TX(16620), TX(16621), listed({listed({TX(1432), TX(16622)}), listed({TX(16623), TX(16624)}), listed({TX(16625), TX(16626)})}), (equal(get(G.pad_5371, NM(367), SITE(168236)), TX(16627)) ? TX(1432) : get(G.pad_5371, NM(367), SITE(168235)))}; call(G.ask_5314, undefined, t255529, uint32_t(4)); }), ({ const Value t255530[] = {TX(16628), TX(16629), listed({TX(16630), TX(16631), TX(16632)}), get(G.pad_5371, NM(461), SITE(168237)), TX(16633)}; call(G.ask_5314, undefined, t255530, uint32_t(5)); }), TX(16634), ({ const Value t255533 = ({ const Value t255531 = G.ACTIONS_4304; ({ const Value t255532[] = {Value(function(w19189, "", 1, {}, 2))}; invoke(t255531, NM(41), SITE(168238), t255532, uint32_t(1)); }); }); ({ const Value t255534[] = {TX(26)}; invoke(t255533, NM(42), SITE(168239), t255534, uint32_t(1)); }); }), TX(4426), (truthy(lengthOf(({ const Value t255535 = global(NM(2), SITE(168240)); ({ const Value t255536[] = {({ const Value t255537 = get(c2_99559, NM(41), SITE(168241)); truthy(t255537) ? t255537 : Value(object()); })}; invoke(t255535, NM(421), SITE(168242), t255536, uint32_t(1)); }); }), SITE(168243))) ? TX(16635) : TX(26)), TX(16636), ({ const Value t255538 = G.pad_5371; ({ const Value t255539[] = {add(TX(562), ({ const Value t255540 = G.pad_5371; invoke(t255540, NM(1872), SITE(168244), nullptr, uint32_t(0)); }))}; invoke(t255538, NM(18), SITE(168245), t255539, uint32_t(1)); }); }), TX(16637), ({ const Value t255541 = G.pad_5371; ({ const Value t255542[] = {add(TX(562), ({ const Value t255543 = G.pad_5371; invoke(t255543, NM(1167), SITE(168246), nullptr, uint32_t(0)); }))}; invoke(t255541, NM(18), SITE(168247), t255542, uint32_t(1)); }); }), TX(16638), ({ const Value t255544 = G.pad_5371; ({ const Value t255545[] = {TX(16639)}; invoke(t255544, NM(18), SITE(168248), t255545, uint32_t(1)); }); }), TX(3265), ({ const Value t255546 = G.pad_5371; ({ const Value t255547[] = {TX(16640)}; invoke(t255546, NM(18), SITE(168249), t255547, uint32_t(1)); }); }), TX(16641), (truthy(get(({ const Value t255553[] = {TX(16669)}; call(global(NM(3853), SITE(168253)), undefined, t255553, uint32_t(1)); }), NM(2255), SITE(168254))) ? glue({TX(16642), ({ const Value t255551 = ({ const Value t255549 = ({ Arr* t255548 = array(21); t255548->push(listed({TX(16643), TX(4592)})); t255548->push(listed({TX(16644), TX(16645)})); t255548->push(listed({TX(16646), TX(16647)})); t255548->push(listed({TX(16648), TX(16649)})); t255548->push(listed({TX(922), TX(4483)})); t255548->push(listed({TX(1604), TX(16305)})); t255548->push(listed({TX(1875), TX(14443)})); t255548->push(listed({TX(1878), TX(16650)})); t255548->push(listed({TX(8232), TX(16651)})); t255548->push(listed({TX(16652), TX(16653)})); t255548->push(listed({TX(1877), TX(4579)})); t255548->push(listed({TX(1507), TX(16654)})); t255548->push(listed({TX(1430), TX(4585)})); t255548->push(listed({TX(38), TX(16655)})); t255548->push(listed({TX(1625), TX(16656)})); t255548->push(listed({TX(16657), TX(16658)})); t255548->push(listed({TX(16659), TX(16660)})); t255548->push(listed({TX(6226), TX(16661)})); t255548->push(listed({TX(16662), TX(16663)})); spread(t255548, (truthy(get(G.tour_5348, NM(2268), SITE(168250))) ? listed({listed({TX(16664), TX(16665)})}) : listed({listed({TX(16666), TX(16667)})}))); t255548->push(listed({TX(7298), TX(16668)})); Value{t255548}; }); ({ const Value t255550[] = {Value(function(w19190, "", 1, {}, 2))}; invoke(t255549, NM(41), SITE(168251), t255550, uint32_t(1)); }); }); ({ const Value t255552[] = {TX(26)}; invoke(t255551, NM(42), SITE(168252), t255552, uint32_t(1)); }); }), TX(16203)}) : TX(26))});
}
// controls 161801
Value w19222(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255716 = ({ const Value t255710 = ({ const Value t255708 = global(NM(2), SITE(168372)); ({ const Value t255709[] = {G.CONTROLS_5173}; invoke(t255708, NM(421), SITE(168373), t255709, uint32_t(1)); }); }); ({ const Value t255711[] = {Value(function(w19223, "", 1, {}, 2))}; invoke(t255710, NM(276), SITE(168374), t255711, uint32_t(1)); }); }); !truthy(t255716) ? t255716 : Value(!truthy(lengthOf(({ const Value t255712 = global(NM(2), SITE(168375)); ({ const Value t255713[] = {({ const Value t255714 = G.store4_4106; ({ const Value t255715[] = {TX(84), Value(object())}; invoke(t255714, NM(159), SITE(168376), t255715, uint32_t(2)); }); })}; invoke(t255712, NM(421), SITE(168377), t255713, uint32_t(1)); }); }), SITE(168378)))); });
}
// here2 162335
Value w19302(const Call& c) { Globals& G = *now_; (void)c;      
Value l_99677 = call(G.things19_5360, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t256147 = G.focusOn_5361; !truthy(t256147) ? t256147 : ({ const Value t256145 = l_99677; ({ const Value t256146[] = {G.focusOn_5361}; invoke(t256145, NM(249), SITE(168739), t256146, uint32_t(1)); }); }); })) ? G.focusOn_5361 : null);
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f50, "flow.js:16 gust"},
{(const void*)f93, "germanykit.js:7 X"}, {(const void*)w93, "germanykit.js:7 X"},
{(const void*)w161, "germanyview.js:106 function"},
{(const void*)f234, "window.js:21 man4"},
{(const void*)w247, "germanyland.js:114 r"},
{(const void*)w296, "road.js:131 name"},
{(const void*)w409, "road.js:211 heading"},
{(const void*)f671, "wildkin.js:38 go4"},
{(const void*)f692, "wildkin.js:132 q2"},
{(const void*)f700, "nature.js:18 tamed"},
{(const void*)w776, "roadstop.js:39 text"},
{(const void*)w808, "restplace.js:36 function"},
{(const void*)f833, "restplace.js:59 dark4"},
{(const void*)g1023, "stationlocal.js:152 moonhop"}, {(const void*)w1023, "stationlocal.js:152 moonhop"},
{(const void*)w1035, "stationlocal.js:160 function"},
{(const void*)w1094, "stationwild.js:30 function"},
{(const void*)g1152, "stationwild.js:56 function"}, {(const void*)w1152, "stationwild.js:56 function"},
{(const void*)g1236, "stationrest.js:59 function"}, {(const void*)w1236, "stationrest.js:59 function"},
{(const void*)f1456, "africabeasts.js:97 neck"},
{(const void*)f1490, "bodylight.js:16 shape3"},
{(const void*)w1516, "carpipes.js:26 function"},
{(const void*)w1551, "carart.js:1235 bezierCurveTo"},
{(const void*)w1570, "carart.js:1296 function"},
{(const void*)w1573, "carart.js:1296 function"},
{(const void*)f1790, "roadpaint.js:16 col"},
{(const void*)f1813, "roadpaint.js:46 ends4"},
{(const void*)f1844, "roadpaint.js:71 mid6"}, {(const void*)w1844, "roadpaint.js:71 mid6"},
{(const void*)f1949, "roadview.js:325 mouth2"},
{(const void*)w1964, "roadview.js:344 function"},
{(const void*)f2010, "roadview.js:422 on13"},
{(const void*)f2075, "roadview.js:573 tall"},
{(const void*)w2189, "roadview.js:181 function"},
{(const void*)w2212, "roadview.js:268 function"},
{(const void*)w2217, "roadview.js:268 function"},
{(const void*)f2452, "nevadaland.js:169 suburbFronts"},
{(const void*)f2525, "africahouses.js:33 fire2"},
{(const void*)f2611, "africamarket.js:89 backs"},
{(const void*)w2655, "asiaview.js:137 function"},
{(const void*)f2771, "africaplaces.js:80 medinahouse"}, {(const void*)w2771, "africaplaces.js:80 medinahouse"},
{(const void*)f2910, "moonlock.js:32 airLevel"},
{(const void*)f2978, "mooncity.js:62 q2"},
{(const void*)f2979, "mooncity.js:63 person3"},
{(const void*)w3116, "mooncity.js:217 function"},
{(const void*)f3169, "moonsky.js:77 at14"},
{(const void*)f3198, "moonlockview.js:99 slab"},
{(const void*)f3215, "moonlockview.js:131 boardFace"},
{(const void*)w3309, "japankit.js:168 function"},
{(const void*)w3325, "japantokyo.js:15 function"},
{(const void*)w3386, "japantokyo.js:160 function"},
{(const void*)f3466, "japantowns.js:38 behindTown"},
{(const void*)w3514, "japansights.js:90 function"},
{(const void*)w3546, "japancars.js:28 function"},
{(const void*)f3618, "gallery.js:15 lo"}, {(const void*)w3618, "gallery.js:15 lo"},
{(const void*)f3640, "portal.js:34 high4"},
{(const void*)w3791, "form3.js:78 function"},
{(const void*)f3828, "form3.js:138 uv"},
{(const void*)f3933, "houses.js:45 e"},
{(const void*)f4072, "wetland.js:16 pond2"},
{(const void*)f4076, "wetland.js:20 r"},
{(const void*)f4110, "skin.js:24 at14"},
{(const void*)w4128, "solid.js:8 function"},
{(const void*)f4187, "solid.js:53 put5"}, {(const void*)w4187, "solid.js:53 put5"},
{(const void*)f4228, "solid.js:72 d"},
{(const void*)w4292, "solid.js:131 function"},
{(const void*)f4356, "traffic.js:522 hays"},
{(const void*)f4399, "moonview.js:37 moonPools"},
{(const void*)w4450, "crash.js:130 function"},
{(const void*)w4461, "crash.js:143 function"},
{(const void*)w4469, "order.js:10 function"},
{(const void*)f4670, "career.js:249 dnf"},
{(const void*)f4734, "career.js:470 situation"},
{(const void*)w4743, "career.js:499 function"},
{(const void*)w4811, "career.js:792 function"},
{(const void*)w4831, "career.js:834 south"},
{(const void*)w4886, "shopcal.js:15 function"},
{(const void*)f4906, "shoprudy.js:30 at14"},
{(const void*)w4997, "shopunder.js:33 function"},
{(const void*)w5004, "shopunder.js:39 function"},
{(const void*)w5076, "shopollie.js:132 function"},
{(const void*)w5461, "shopacts.js:67 function"},
{(const void*)w5555, "shopdeal.js:74 at"},
{(const void*)w5647, "main.js:45 function"},
{(const void*)f5712, "main.js:467 clock5"},
{(const void*)w5719, "main.js:572 function"},
{(const void*)w5894, "draw.js:101 function"},
{(const void*)w6073, "dials2.js:250 max"},
{(const void*)w6144, "dials2.js:411 back"},
{(const void*)f6176, "dials.js:52 has8"},
{(const void*)w6271, "dials.js:264 live"},
{(const void*)w6432, "sightnames.js:48 function"},
{(const void*)w6447, "leafwork.js:12 box"},
{(const void*)w6465, "form.js:39 quadraticCurveTo"},
{(const void*)w6501, "water.js:64 function"},
{(const void*)w6534, "germanyview.js:71 frisian"},
{(const void*)w6720, "alpsview.js:123 calves"},
{(const void*)w6803, "germanysights.js:83 fairycastle"},
{(const void*)f6817, "germanysights.js:102 pil"},
{(const void*)w6829, "germanysights.js:123 spa"},
{(const void*)w6846, "germanysights.js:160 function"},
{(const void*)f6848, "germanysights.js:161 merlons"},
{(const void*)w6856, "germanyland.js:6 lakes"},
{(const void*)w6962, "germanylittles.js:6 stripes"},
{(const void*)w6974, "germanylittles.js:28 quayanglers"},
{(const void*)w7002, "germanylittles.js:80 pinkpipes"},
{(const void*)w7019, "germanylittles.js:103 function"},
{(const void*)w7177, "roadfast.js:77 function"},
{(const void*)w7185, "roadfast.js:83 function"},
{(const void*)w7244, "roadroom.js:15 nose"},
{(const void*)w7278, "roadhand.js:23 ask"},
{(const void*)w7318, "traffic.js:23 pick"},
{(const void*)w7438, "figure.js:87 sweep"},
{(const void*)w7449, "figure.js:98 bow"},
{(const void*)w7530, "wildkin.js:137 macaqueWalk"},
{(const void*)w7546, "nature.js:6 lin"},
{(const void*)w7554, "roadside.js:15 signOff"},
{(const void*)w7698, "roadstop.js:128 function"},
{(const void*)w7713, "roadstop.js:159 function"},
{(const void*)w7730, "restplace.js:15 paintOf"},
{(const void*)w7779, "stationrest.js:28 meal"},
{(const void*)w7861, "stationplays.js:106 function"},
{(const void*)w7981, "stationlife.js:139 trip"},
{(const void*)w8083, "stationlife.js:251 dart"},
{(const void*)w8168, "roadherd.js:15 constructor"},
{(const void*)w8272, "carart.js:1283 HAT"},
{(const void*)w8278, "carart.js:1307 function"},
{(const void*)w8290, "carart.js:1321 function"},
{(const void*)w8355, "shopthings.js:1 laptop"},
{(const void*)w8383, "roadage.js:47 soft_"},
{(const void*)w8506, "cloudpaint.js:127 function"},
{(const void*)w8563, "clouds.js:136 ask"},
{(const void*)w8590, "weather.js:86 eye"},
{(const void*)w8638, "wild.js:69 parasol"},
{(const void*)w8678, "wild.js:136 function"},
{(const void*)w8693, "wild.js:152 function"},
{(const void*)w8779, "shopthings.js:33 function"},
{(const void*)w8882, "shopwrecks.js:67 function"},
{(const void*)w9000, "stills.js:21 drop"},
{(const void*)w9097, "alpssights.js:42 function"},
{(const void*)w9337, "alps.js:65 cypress"},
{(const void*)w9373, "nevadaview.js:27 stick"},
{(const void*)w9375, "nevadaview.js:30 saguaro"},
{(const void*)w9439, "nevadaview.js:233 bigboards"},
{(const void*)w9491, "nevadaview.js:295 nosedown"},
{(const void*)f9511, "nevadaview.js:343 mat5"},
{(const void*)w9555, "nevadaland.js:74 function"},
{(const void*)w9578, "nevadaland.js:144 function"},
{(const void*)w9594, "nevadaregions.js:7 regions5"},
{(const void*)w9696, "nevadasights.js:71 golfcourse"},
{(const void*)w9703, "nevadasights.js:79 function"},
{(const void*)w9799, "nevadalittles.js:21 table5"},
{(const void*)w9838, "nevadalittles.js:77 crowd"},
{(const void*)w9862, "nevadalittles.js:105 shades"},
{(const void*)w10005, "nevada.js:7 function"},
{(const void*)w10206, "africaview.js:11 rocks2"},
{(const void*)w10239, "africaview.js:42 farm"},
{(const void*)w10242, "africaview.js:44 function"},
{(const void*)w10476, "asiaview.js:235 ruins"},
{(const void*)w10483, "asiaview.js:257 sampans"},
{(const void*)w10584, "asiaplaces.js:29 plain3"},
{(const void*)w10690, "africaplaces.js:17 ridge4"},
{(const void*)w10721, "africaplaces.js:134 function"},
{(const void*)w10862, "africa.js:152 dry"},
{(const void*)w10874, "asiabazaar.js:8 function"},
{(const void*)w10919, "asiabazaar.js:54 stalls"},
{(const void*)w10924, "asiabazaar.js:57 function"},
{(const void*)w11005, "floridaview.js:23 liveoak"},
{(const void*)w11189, "floridaplaces.js:9 doyOf2"},
{(const void*)w11229, "floridaplaces.js:158 buildsite"},
{(const void*)w11276, "floridaplaces.js:206 function"},
{(const void*)w11332, "floridaplaces.js:256 canoes"},
{(const void*)w11345, "floridaplaces.js:272 function"},
{(const void*)w11470, "moonlock.js:19 spot2"},
{(const void*)w11519, "moonstamp.js:19 glow"},
{(const void*)w11550, "moonstamp.js:72 tank"},
{(const void*)w11571, "moontown.js:16 function"},
{(const void*)w11589, "moontown.js:45 sport"},
{(const void*)w11688, "mooncity.js:86 KIOSK"},
{(const void*)w11754, "moonlockview.js:24 pumps"},
{(const void*)w11791, "moonsights.js:8 farcity"},
{(const void*)w11866, "dreamview.js:52 behind5"},
{(const void*)w12003, "japankit.js:98 ajisai"},
{(const void*)w12044, "japantokyo.js:29 cover2"},
{(const void*)w12070, "japantokyo.js:156 suburb"},
{(const void*)w12221, "japanlittles.js:40 DAYTIME"},
{(const void*)w12243, "japanlittles.js:70 hasa"},
{(const void*)w12258, "japanlittles.js:85 vendrow"},
{(const void*)w12259, "japanlittles.js:86 taxirank"},
{(const void*)w12299, "japanlittles.js:126 greensign"},
{(const void*)w12409, "track.js:30 spot"},
{(const void*)w12476, "rails.js:19 function"},
{(const void*)w12727, "moon.js:69 function"},
{(const void*)f12734, "moon.js:77 stopNear"}, {(const void*)w12734, "moon.js:77 stopNear"},
{(const void*)f12746, "moon.js:86 grow3"},
{(const void*)w12848, "moon.js:148 avenue"},
{(const void*)w12892, "moon.js:180 step"},
{(const void*)w12966, "form3.js:148 beside3"},
{(const void*)w12981, "meet.js:1 barrier"},
{(const void*)w12988, "meet.js:1 lights"},
{(const void*)w13045, "skyline.js:8 asia"},
{(const void*)w13061, "scene.js:21 data"},
{(const void*)w13110, "scene.js:80 function"},
{(const void*)w13169, "scene.js:112 function"},
{(const void*)w13228, "scene.js:167 function"},
{(const void*)w13247, "scene.js:204 work"},
{(const void*)w13303, "scene.js:274 function"},
{(const void*)w13402, "traffic.js:14 sec"},
{(const void*)w13444, "traffic.js:125 back"},
{(const void*)w13637, "traffic.js:469 first"},
{(const void*)w13661, "traffic.js:503 first"},
{(const void*)w13667, "traffic.js:509 face"},
{(const void*)w13694, "traffic.js:567 crowd2"},
{(const void*)w13710, "traffic.js:600 function"},
{(const void*)w13781, "eight.js:3 memo"},
{(const void*)w13809, "eight.js:201 bonnet"},
{(const void*)f13850, "eight.js:631 tube7"},
{(const void*)w13857, "v12.js:88 draw"},
{(const void*)f13991, "street.js:97 v"},
{(const void*)w14060, "icons.js:27 rim3"},
{(const void*)w14103, "icons.js:510 draw"},
{(const void*)w14117, "icons.js:686 front"},
{(const void*)w14177, "cars3.js:458 function"},
{(const void*)w14199, "cars2.js:191 dash"},
{(const void*)w14220, "cars2.js:442 draw"},
{(const void*)w14383, "maker.js:6 mesh"},
{(const void*)w14441, "ride.js:1 Ride"},
{(const void*)w14542, "others.js:31 place"},
{(const void*)w14684, "clocks.js:45 TEMPS"},
{(const void*)w14759, "clocks.js:288 function"},
{(const void*)w14786, "room.js:28 f"},
{(const void*)w14840, "street.js:29 door"},
{(const void*)w14851, "eight.js:19 also"},
{(const void*)w14977, "heat.js:35 chip"},
{(const void*)w15006, "scene.js:138 grab"},
{(const void*)w15130, "scene.js:594 function"},
{(const void*)w15258, "strip.js:35 draw"},
{(const void*)w15313, "profile.js:18 function"},
{(const void*)w15349, "garage.js:60 function"},
{(const void*)w15437, "crowd.js:231 function"},
{(const void*)w15452, "crowd.js:251 hush"},
{(const void*)w15571, "surroundlife.js:94 function"},
{(const void*)w15582, "surroundlife.js:105 function"},
{(const void*)w15588, "surroundlife.js:112 function"},
{(const void*)w15591, "surroundlife.js:115 function"},
{(const void*)w15604, "surroundlife.js:129 function"},
{(const void*)w15633, "surroundlife.js:160 function"},
{(const void*)w15641, "surroundlife.js:168 function"},
{(const void*)w15861, "surround.js:178 between"},
{(const void*)w15893, "surround.js:228 function"},
{(const void*)w15939, "station.js:35 constructor"},
{(const void*)w15946, "station.js:37 stop"},
{(const void*)w16096, "announcer.js:48 function"},
{(const void*)w16129, "announcer.js:77 function"},
{(const void*)w16135, "announcer.js:89 function"},
{(const void*)w16148, "stage.js:27 function"},
{(const void*)w16236, "venue.js:38 tell"},
{(const void*)f16275, "venue.js:98 q_"}, {(const void*)w16275, "venue.js:98 q_"},
{(const void*)w16301, "roaddock.js:20 step"},
{(const void*)w16339, "tour.js:32 rare"},
{(const void*)g16423, "tilt.js:12 set"}, {(const void*)w16423, "tilt.js:12 set"},
{(const void*)f16435, "hello.js:27 body3"},
{(const void*)w16483, "rumble.js:17 beat3"},
{(const void*)w16633, "career.js:448 fit"},
{(const void*)w16697, "career.js:467 ok"},
{(const void*)w16703, "career.js:468 ok"},
{(const void*)w16847, "career.js:838 dials"},
{(const void*)w16875, "career.js:894 function"},
{(const void*)w16979, "career.js:965 function"},
{(const void*)w17006, "careerrun.js:19 run"},
{(const void*)w17010, "careerrun.js:30 place"},
{(const void*)w17052, "careerrun.js:108 function"},
{(const void*)w17086, "shoprudy.js:65 function"},
{(const void*)w17141, "shopmarta.js:6 put"},
{(const void*)w17365, "shopollie.js:183 function"},
{(const void*)w17444, "shopdrive.js:59 function"},
{(const void*)w17468, "shopdrive.js:69 things17"},
{(const void*)w17481, "shophome.js:25 machine"},
{(const void*)w17561, "shophome.js:130 at"},
{(const void*)w17594, "shophome.js:140 at"},
{(const void*)w17832, "shoplife.js:34 function"},
{(const void*)w17845, "shoplife.js:37 function"},
{(const void*)w17891, "shoplife.js:55 function"},
{(const void*)w18101, "shopview.js:18 function"},
{(const void*)w18151, "shopdeal.js:43 back"},
{(const void*)w18190, "shopbig.js:4 S35"},
{(const void*)w18238, "shopfilm.js:43 function"},
{(const void*)w18320, "firstplaces.js:121 function"},
{(const void*)w18494, "tin.js:62 function"},
{(const void*)w18506, "tin.js:86 function"},
{(const void*)f18554, "lastweek.js:65 lit6"},
{(const void*)w18563, "lastweek.js:79 bands"},
{(const void*)w18574, "weekcard.js:24 function"},
{(const void*)w18575, "weekcard.js:26 walk3"},
{(const void*)w18674, "weekcard.js:118 live"},
{(const void*)w18684, "weekcard.js:124 function"},
{(const void*)w18792, "weekcard.js:201 X"},
{(const void*)w18837, "careerview.js:91 function"},
{(const void*)w18878, "careerview.js:145 words"},
{(const void*)w19018, "main.js:117 buzz"},
{(const void*)w19150, "main.js:308 rules"},
{(const void*)w19171, "main.js:321 doing"},
{(const void*)w19181, "main.js:330 padPage"},
{(const void*)w19222, "main.js:353 controls"},
{(const void*)w19302, "main.js:435 here2"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
