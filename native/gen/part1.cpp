#include "game.hpp"
// puff 9838
Value f68(Value c2_7879, Value x_7880, Value y_7881, double r_7882, Value col_7883, Value a2_7884, Value n3_7885) { Globals& G = *now_; if (missing(n3_7885)) n3_7885 = Value(0.0); 
if (truthy(G.list_372)) {
{
if (less(a2_7884, Value(0.004), 1)) {
(void)({ const Value t658[] = {c2_7879, x_7880, y_7881, Value(r_7882), col_7883, a2_7884, n3_7885}; call(G.ball_376, undefined, t658, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_7884, Value(0.004), 1) || !(r_7882 > 0.2))) {
return undefined;
}
const Value t661 = listOf(({ const Value t659 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t660[] = {Value(function(w69, "", 1, {col_7883}, 2))}; invoke(t659, NM(16), SITE(529), t660, uint32_t(1)); }); })); Value p_7886 = element(t661, 0.0); Value q2_7887 = element(t661, 1.0); Value s2_7888 = element(t661, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_7882 < 1.6))) {
{
(void)({ const Value t664 = glue({TX(89), p_7886, TX(1), q2_7887, TX(1), s2_7888, TX(1), ({ const Value t662 = Value((num(a2_7884) * 0.8)); ({ const Value t663[] = {Value(3.0)}; invoke(t662, NM(189), SITE(530), t663, uint32_t(1)); }); }), TX(21)}); set(c2_7879, NM(25), t664, SITE(531)); t664; });
(void)({ const Value t665 = c2_7879; invoke(t665, NM(174), SITE(532), nullptr, uint32_t(0)); });
(void)({ const Value t666 = c2_7879; ({ const Value t667[] = {x_7880, y_7881, Value(r_7882), Value(0.0), Value((M_PI * 2.0))}; invoke(t666, NM(190), SITE(533), t667, uint32_t(5)); }); });
(void)({ const Value t668 = c2_7879; invoke(t668, NM(176), SITE(534), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_7889 = ({ double t671 = ({ double t670 = ({ double t669 = double(int32_t(u32(num(p_7886)) << (u32(18.0) & 31))); double(i32(t669) | i32(double(int32_t(u32(num(q2_7887)) << (u32(10.0) & 31))))); }); double(i32(t670) | i32(double(int32_t(u32(num(s2_7888)) << (u32(2.0) & 31))))); }); double(i32(t671) | i32(Jmod((Jmod(num(n3_7885), 3.0) + 3.0), 3.0))); });
Value cv_7890 = ({ const Value t672 = G.kept_368; ({ const Value t673[] = {Value(k_7889)}; invoke(t672, NM(191), SITE(535), t673, uint32_t(1)); }); });
if (({ Value t674 = cv_7890; equal(t674, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_368, NM(192), SITE(536)), Value(72.0), 1)) {
(void)({ const Value t675 = G.kept_368; invoke(t675, NM(193), SITE(537), nullptr, uint32_t(0)); });
}
(void)({ const Value t676 = G.kept_368; ({ const Value t677[] = {Value(k_7889), (cv_7890 = ({ const Value t678[] = {p_7886, q2_7887, s2_7888, Value(Jmod((Jmod(num(n3_7885), 3.0) + 3.0), 3.0))}; call(G.make_371, undefined, t678, uint32_t(4)); }))}; invoke(t676, NM(194), SITE(538), t677, uint32_t(2)); }); });
}
}
if (!truthy(cv_7890)) {
return undefined;
}
Value al_7891 = get(c2_7879, NM(45), SITE(539)); double R4_7892 = (r_7882 * 1.25);
(void)({ const double t679 = (num(al_7891) * Jmin(1.0, (num(a2_7884) * 1.5))); set(c2_7879, NM(45), Value(t679), SITE(540)); t679; });
(void)({ const Value t680 = c2_7879; ({ const Value t681[] = {cv_7890, Value((num(x_7880) - R4_7892)), Value((num(y_7881) - R4_7892)), Value((R4_7892 * 2.0)), Value((R4_7892 * 2.0))}; invoke(t680, NM(46), SITE(541), t681, uint32_t(5)); }); });
(void)({ const Value t682 = al_7891; set(c2_7879, NM(45), t682, SITE(542)); t682; });
return undefined;
}
// function 10301
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8033 = c.fn->held_()[0]; const Value sh3_8028 = c.fn->held_()[1]; const Value out10_8031 = c.fn->held_()[2]; const double s2_8029 = num(c.fn->held_()[3]);  Value l_8144 = c[0]; Value n3_8145 = c[1]; 
const Value t1034 = listOf(({ const Value t1033[] = {listed({l_8144})}; call(G.box_403, undefined, t1033, uint32_t(1)); })); Value a2_8146 = element(t1034, 0.0); Value b_8147 = element(t1034, 1.0); Value d_8148 = element(t1034, 2.0); Value e_8149 = element(t1034, 3.0); double k_8150 = Jmax(6.0, Jround(((num(b_8147) - num(a2_8146)) / 0.05))); Value T5_8151 = Value(array()); Value U2_8152 = Value(array());
{ double i_8154 = 0.0;
for (; (i_8154 <= k_8150); (i_8154 = (i_8154 + 1.0))) {
{
Value x_8155 = ({ const Value t1036[] = {a2_8146, b_8147, Value((0.03 + ((0.94 * i_8154) / k_8150)))}; call(G.mix3_225, undefined, t1036, uint32_t(3)); }); Value g_8156 = ({ const Value t1037[] = {listed({l_8144}), x_8155, Value(0.0)}; call(G.span2_404, undefined, t1037, uint32_t(3)); });
if (truthy(({ const Value t1039 = g_8156; !truthy(t1039) ? t1039 : Value(({ Value t1038 = element(g_8156, 1.0); less(t1038, add(low9_8033, Value(0.12)), 1); })); }))) {
{
double v_8157 = ({ Value t1041 = element(g_8156, 0.0); double t1042 = ({ Value t1040 = element(g_8156, 1.0); (num(t1040) - ((num(e_8149) - num(d_8148)) * 0.9)); }); Jmax(Jmax(num(t1041), t1042), num((truthy(get(sh3_8028, NM(223), SITE(737))) ? Value(0.0) : add(low9_8033, Value(0.1))))); });
(void)({ const Value t1043 = T5_8151; ({ const Value t1044[] = {listed({x_8155, element(g_8156, 1.0), Value((num(element(g_8156, 1.0)) - v_8157))})}; invoke(t1043, NM(2), SITE(738), t1044, uint32_t(1)); }); });
(void)({ const Value t1045 = U2_8152; ({ const Value t1046[] = {listed({x_8155, Value(v_8157)})}; invoke(t1045, NM(2), SITE(739), t1046, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T5_8151, SITE(740)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8153 = ({ const Value t1047 = U2_8152; ({ const Value t1048[] = {Value(function(w101, "", 2, {}, 2))}; invoke(t1047, NM(16), SITE(741), t1048, uint32_t(1)); }); });
{ Value i_8160 = lengthOf(U2_8152, SITE(742));
for (; truthy(({ const double t1050 = num(i_8160); i_8160 = Value((t1050 - 1.0)); t1050; })); ) {
(void)({ const Value t1051 = dark5_8153; ({ const Value t1052[] = {listed({element(element(U2_8152, i_8160), 0.0), ({ Value t1056 = element(element(U2_8152, i_8160), 1.0); add(t1056, Value(({ double t1055 = ({ Value t1053 = element(element(T5_8151, i_8160), 2.0); (num(t1053) * (truthy(double(i32(num(i_8160)) & i32(1.0))) ? 0.46 : 0.28)); }); (t1055 * (0.8 + (0.4 * num(f93(({ double t1054 = (num(n3_8145) * 40.0); add(Value(t1054), i_8160); }), 4.0, s2_8029))))); }))); })})}; invoke(t1051, NM(2), SITE(743), t1052, uint32_t(1)); }); });
} }
(void)({ const Value t1057 = get(out10_8031, NM(218), SITE(744)); ({ const Value t1058[] = {dark5_8153}; invoke(t1057, NM(2), SITE(745), t1058, uint32_t(1)); }); });
for (Walk t1059(listed({Value(0.0), Value(1.0)})); t1059.next();) { Value o_8161 = t1059.now();
{
double from3_8162 = (truthy(o_8161) ? std::floor((num(lengthOf(T5_8151, SITE(746))) * 0.3)) : 0.0); Value to_8163 = (truthy(o_8161) ? lengthOf(T5_8151, SITE(747)) : Value(std::ceil((num(lengthOf(T5_8151, SITE(748))) * 0.7)))); Value q2_8164 = ({ const Value t1060 = T5_8151; ({ const Value t1061[] = {Value(from3_8162), to_8163}; invoke(t1060, NM(226), SITE(749), t1061, uint32_t(2)); }); }); Value l2_8165 = ({ const Value t1062 = q2_8164; ({ const Value t1063[] = {Value(function(w102, "", 1, {}, 2))}; invoke(t1062, NM(16), SITE(750), t1063, uint32_t(1)); }); });
{ Value i_8167 = lengthOf(q2_8164, SITE(751));
for (; truthy(({ const double t1065 = num(i_8167); i_8167 = Value((t1065 - 1.0)); t1065; })); ) {
(void)({ const Value t1066 = l2_8165; ({ const Value t1067[] = {listed({element(element(q2_8164, i_8167), 0.0), Value(({ Value t1071 = element(element(q2_8164, i_8167), 1.0); (num(t1071) - ({ Value t1070 = element(element(q2_8164, i_8167), 2.0); (num(t1070) * (truthy(({ const Value t1069 = i_8167; !truthy(t1069) ? t1069 : Value(({ Value t1068 = i_8167; less(t1068, Value((num(lengthOf(q2_8164, SITE(752))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8167)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t1066, NM(2), SITE(753), t1067, uint32_t(1)); }); });
} }
(void)({ const Value t1072 = element(get(out10_8031, NM(219), SITE(754)), o_8161); ({ const Value t1073[] = {l2_8165}; invoke(t1072, NM(2), SITE(755), t1073, uint32_t(1)); }); });
}
}
{ double i_8168 = 0.0;
for (; (i_8168 < (k_8150 * 1.5)); (i_8168 = (i_8168 + 1.0))) {
{
Value x_8169 = ({ const Value t1075[] = {a2_8146, b_8147, f93(Value(({ double t1076 = (num(n3_8145) * 60.0); (t1076 + i_8168); })), 5.0, s2_8029)}; call(G.mix3_225, undefined, t1075, uint32_t(3)); }); Value y_8170 = ({ const Value t1077[] = {d_8148, e_8149, f93(Value(({ double t1078 = (num(n3_8145) * 60.0); (t1078 + i_8168); })), 6.0, s2_8029)}; call(G.mix3_225, undefined, t1077, uint32_t(3)); }); double q2_8171 = (0.012 + (0.01 * num(f93(Value(i_8168), 7.0, s2_8029))));
if (truthy(({ const Value t1080 = ({ const Value t1079[] = {l_8144, x_8169, y_8170}; call(G.inside2_402, undefined, t1079, uint32_t(3)); }); !truthy(t1080) ? t1080 : Value(less(y_8170, low9_8033, 1)); }))) {
{
Value v_8172 = listed({listed({Value((num(x_8169) - q2_8171)), Value((num(y_8170) - (q2_8171 * 0.6)))}), listed({add(x_8169, Value((q2_8171 * 0.2))), add(y_8170, Value((q2_8171 * 0.9)))}), listed({add(x_8169, Value(q2_8171)), Value((num(y_8170) - (q2_8171 * 0.3)))})});
if (truthy(double(i32(i_8168) & i32(1.0)))) { (void)({ const Value t1081 = get(out10_8031, NM(218), SITE(756)); ({ const Value t1082[] = {v_8172}; invoke(t1081, NM(2), SITE(757), t1082, uint32_t(1)); }); });
 } else { (void)({ const Value t1083 = element(get(out10_8031, NM(220), SITE(758)), 0.0); ({ const Value t1084[] = {v_8172}; invoke(t1083, NM(2), SITE(759), t1084, uint32_t(1)); }); });
(void)({ const Value t1085 = element(get(out10_8031, NM(220), SITE(760)), 1.0); ({ const Value t1086[] = {v_8172}; invoke(t1085, NM(2), SITE(761), t1086, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// go4 10442
Value f107(Value c2_8236, Value x_8237, Value y_8238, Value r_8239, Box* cur_8224, Box* subs_8223, Box* M7_8222) { Globals& G = *now_; 
if (!truthy(cur_8224->v)) {
{
(void)({ const Value t1113 = subs_8223->v; ({ const Value t1114[] = {(cur_8224->v = Value(array()))}; invoke(t1113, NM(2), SITE(774), t1114, uint32_t(1)); }); });
}
}
if (truthy(r_8239)) {
(void)({ const double t1115 = 1.0; set(cur_8224->v, NM(15), Value(t1115), SITE(775)); t1115; });
}
if (({ Value t1116 = lengthOf(cur_8224->v, SITE(776)); less(t1116, Value(G.MOST3_409), 0); })) {
(void)({ const Value t1117 = cur_8224->v; ({ const Value t1118[] = {f106(c2_8236, x_8237, y_8238, M7_8222)}; invoke(t1117, NM(2), SITE(777), t1118, uint32_t(1)); }); });
} else {
(void)({ const double t1119 = 1.0; set(cur_8224->v, NM(233), Value(t1119), SITE(778)); t1119; });
}
return undefined;
}
// at15 11844
double f194(double b_8977, double H6_8962, double rise_8963, Value w_8959) { 
return ((b_8977 <= H6_8962) ? 0.0 : ((((b_8977 - H6_8962) / rise_8963) * num(w_8959)) / 2.0));
}
// x 12346
Value f211(double a2_9101, Value T5_9079, Value X_9085) { 
return element(({ const Value t2709 = T5_9079; ({ const Value t2710[] = {add(X_9085, Value(a2_9101))}; invoke(t2709, NM(53), SITE(1777), t2710, uint32_t(1)); }); }), 0.0);
}
// function 20103
Value w343(const Call& c) { (void)c;   Box* top3_9964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10160 = c[0]; 
return Value(({ Value t5123 = get(q2_10160, NM(7), SITE(3233)); less(t5123, top3_9964->v, 0); }));
}
// function 20365
Value w436(const Call& c) { (void)c;     Value R4_10453 = c[0]; 
return ({ const Value t5486 = get(R4_10453, NM(524), SITE(3552)); truthy(t5486) ? t5486 : Value(0.0); });
}
// plan 20596
Value f466(Value o_10595, double d_10596, Value acc_10597, double top3_10598, Value kind3_10599) { Globals& G = *now_; 
Value c2_10600 = ({ const Value t5582[] = {o_10595}; call(G.share_807, undefined, t5582, uint32_t(1)); }); double fast_10601 = (num(element(G.FAST_801, kind3_10599)) * num(c2_10600)); double most_10602 = ({ double t5584 = (num(acc_10597) * G.LANE2_799); Jmin(t5584, ({ double t5583 = G.G3_798; (t5583 * std::tan((num(element(G.MOST4_802, kind3_10599)) * num(c2_10600)))); })); }); double v_10603 = ({ Value t5586 = ({ const Value t5585 = get(o_10595, NM(545), SITE(3617)); truthy(t5585) ? t5585 : Value(0.0); }); (num(t5586) * G.LANE2_799); }); double a2_10604 = ({ double t5587 = G.G3_798; (t5587 * std::tan(num(get(o_10595, NM(546), SITE(3618))))); }); double j_10605 = ({ double t5590 = ({ Value t5588 = get(o_10595, NM(547), SITE(3619)); (num(t5588) * G.G3_798); }); (t5590 * (1.0 + ({ double t5589 = ((a2_10604 * a2_10604) / G.G3_798); (t5589 / G.G3_798); }))); }); double V4_10606 = (Jmax((top3_10598 * G.LANE2_799), std::fabs(v_10603)) * 1.05); double A3_10607 = (Jmax(most_10602, std::fabs(a2_10604)) * 1.03); double F6_10608 = (Jmax(fast_10601, std::fabs(num(get(o_10595, NM(547), SITE(3620))))) * 1.03);
Value best2_10609 = null; double least_10610 = 1000000000.0; double T5_10611 = Jmax(0.35, (num(({ const Value t5591[] = {Value(std::fabs(d_10596)), Value(most_10602), Value((top3_10598 * G.LANE2_799)), Value(fast_10601)}; call(G.secs_808, undefined, t5591, uint32_t(4)); })) * (((d_10596 * v_10603) > 0.0) ? 0.5 : 1.0)));
double lo_10612 = Jmin(0.0, d_10596); double hi_10613 = Jmax(0.0, d_10596);
{ double n3_10614 = 0.0;
for (; (n3_10614 < 26.0); (n3_10614 = (n3_10614 + 1.0)), (void)(T5_10611 = (T5_10611 * 1.09))) {
{
Value C6_10615 = ({ const Value t5593[] = {Value(d_10596), Value(v_10603), Value(a2_10604), Value(j_10605), Value(T5_10611)}; call(G.curve_809, undefined, t5593, uint32_t(5)); });
double bad_10616 = (({ double t5596 = (std::fabs(num(({ const Value t5594[] = {Value(a2_10604), Value(({ double t5595 = (24.0 * num(element(get(C6_10615, NM(154), SITE(3621)), 0.0))); (t5595 / Jpow(T5_10611, 4.0)); }))}; call(G.tipOf_811, undefined, t5594, uint32_t(2)); }))) / fast_10601); (t5596 / G.SOFT2_803); }) / 1.6);
{ double i_10617 = 1.0;
for (; ((i_10617 < 14.0) && ({ double t5598 = bad_10616; (t5598 < least_10610); })); (i_10617 = (i_10617 + 1.0))) {
{
const Value t5600 = listOf(({ const Value t5599[] = {C6_10615, Value((i_10617 / 14.0))}; call(G.at2_810, undefined, t5599, uint32_t(2)); })); Value x_10618 = element(t5600, 0.0); Value q2_10619 = element(t5600, 1.0); Value r_10620 = element(t5600, 2.0); Value s2_10621 = element(t5600, 3.0);
(void)(bad_10616 = ({ double t5603 = bad_10616; double t5604 = (std::fabs(num(({ const Value t5601[] = {r_10620, s2_10621}; call(G.tipOf_811, undefined, t5601, uint32_t(2)); }))) / F6_10608); Jmax(Jmax(Jmax(Jmax(t5603, (std::fabs(num(q2_10619)) / V4_10606)), (std::fabs(num(r_10620)) / A3_10607)), t5604), ((((d_10596 * v_10603) > 0.0) || !truthy(v_10603)) ? (({ double t5602 = (lo_10612 - num(x_10618)); Jmax(t5602, (num(x_10618) - hi_10613)); }) / 0.25) : 0.0)); }));
}
} }
if (({ double t5605 = bad_10616; (t5605 < least_10610); })) {
{
(void)(least_10610 = bad_10616);
(void)(best2_10609 = C6_10615);
}
}
if ((bad_10616 <= 1.0)) {
break;
}
}
} }
return best2_10609;
}
// on13 21238
Value f492(Value w2_10852, Value o_10853) { if (missing(o_10853)) o_10853 = Value(0.0); 
Value x_10854 = (less(lengthOf(w2_10852, SITE(4087)), Value(1.0), 1) ? ({ const Value t6231 = w2_10852; ({ const Value t6232[] = {Value(function(w493, "", 1, {o_10853}, 2))}; invoke(t6231, NM(16), SITE(4086), t6232, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t6236 = ({ Value t6234; t6234 = ({ const Value t6235 = element(w2_10852, 0.0); if (t6235.none()) goto L6233; element(t6235, 0.0); }); L6233: t6234; }); !t6236.none() ? t6236 : Value(0.0); }), o_10853)) - 0.6)), add(add(({ const Value t6240 = ({ Value t6238; t6238 = ({ const Value t6239 = element(w2_10852, 0.0); if (t6239.none()) goto L6237; element(t6239, 0.0); }); L6237: t6238; }); !t6240.none() ? t6240 : Value(0.0); }), o_10853), Value(0.6))}));
return listed({({ const Value t6241 = global(NM(14), SITE(4088)); ({ Arr* t6242 = array(1); spread(t6242, x_10854); const Value t6242r = invoke(t6241, NM(302), SITE(4089), t6242->a, uint32_t(t6242->n)); keep(t6242); t6242r; }); }), ({ const Value t6243 = global(NM(14), SITE(4090)); ({ Arr* t6244 = array(1); spread(t6244, x_10854); const Value t6244r = invoke(t6243, NM(303), SITE(4091), t6244->a, uint32_t(t6244->n)); keep(t6244); t6244r; }); })});
}
// alone 26438
Value f557(Value f4_11483, Box* few_11430, Value got_11431, Value c2_11404, bool big3_11417, double w_11411, Value line8_11414) { 
(void)f551(got_11431, c2_11404, big3_11417, w_11411, line8_11414);
bool k2_11484 = truthy(few_11430->v);
(void)(few_11430->v = Value(false));
(void)call(f4_11483, undefined, nullptr, uint32_t(0));
(void)(few_11430->v = Value(k2_11484));
return undefined;
}
// paper 27032
Value w617(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8382 = (num(x_11580) - 0.02); double t8383 = (num(y_11581) - 0.04); f579(Value(t8382), Value(t8383), 0.2, 0.26, ({ const Value t8381[] = {TX(418)}; call(tint4_11572, undefined, t8381, uint32_t(1)); }), undefined, area5_11575); });
}
// R4 28695
Value f720(Value u_12113, Value v_12114, Value bx2_12053, Value ct_12062, Value st4_12063, double by3_12060) { 
return listed({Value(({ Value t10647 = add(bx2_12053, Value((num(u_12113) * num(ct_12062)))); (num(t10647) - (num(v_12114) * num(st4_12063))); })), Value(({ double t10648 = (by3_12060 + (num(u_12113) * num(st4_12063))); (t10648 + (num(v_12114) * num(ct_12062))); }))});
}
// function 29433
Value w745(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_12236 = c.fn->held_()[0]; Box* A3_12266 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_12238 = c.fn->held_()[2]; Box* c2_12231 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_12244 = c.fn->held_()[4]; const Value base10_12241 = c.fn->held_()[5]; const Value m0_12234 = c.fn->held_()[6]; const Value skin3_12249 = c.fn->held_()[7]; const Value near13_12243 = c.fn->held_()[8];   
if (truthy(get(q2_12236, NM(809), SITE(7337)))) {
{
(void)({ Value t11301 = c2_12231->v; ({ const double t11300 = ({ Value t11299 = A3_12266->v; (num(t11299) * num(get(K_12238, NM(202), SITE(7338)))); }); set(t11301, NM(45), Value(t11300), SITE(7339)); t11300; }); });
(void)({ Value t11303 = c2_12231->v; ({ const Value t11302 = get(K_12238, NM(48), SITE(7340)); set(t11303, NM(173), t11302, SITE(7341)); t11302; }); });
(void)({ Value t11305 = c2_12231->v; ({ const double t11304 = (num(get(K_12238, NM(857), SITE(7342))) * 2.0); set(t11305, NM(177), Value(t11304), SITE(7343)); t11304; }); });
if (truthy(fine_12244)) {
{
(void)({ const Value t11306 = c2_12231->v; ({ const Value t11307[] = {get(q2_12236, NM(115), SITE(7344))}; invoke(t11306, NM(178), SITE(7345), t11307, uint32_t(1)); }); });
(void)({ const Value t11308 = c2_12231->v; ({ const Value t11309[] = {get(q2_12236, NM(215), SITE(7346))}; invoke(t11308, NM(178), SITE(7347), t11309, uint32_t(1)); }); });
}
}
(void)({ Value t11311 = c2_12231->v; ({ const Value t11310 = A3_12266->v; set(t11311, NM(45), t11310, SITE(7348)); t11310; }); });
(void)({ const Value t11312 = base10_12241; set(c2_12231->v, NM(25), t11312, SITE(7349)); t11312; });
(void)({ const Value t11313 = c2_12231->v; ({ const Value t11314[] = {get(q2_12236, NM(215), SITE(7350))}; invoke(t11313, NM(176), SITE(7351), t11314, uint32_t(1)); }); });
(void)({ Value t11317 = c2_12231->v; ({ const Value t11316 = ({ const Value t11315[] = {base10_12241, TX(625), Value(0.2)}; call(G.blend3_1042, undefined, t11315, uint32_t(3)); }); set(t11317, NM(25), t11316, SITE(7352)); t11316; }); });
(void)({ const Value t11318 = c2_12231->v; ({ const Value t11319[] = {get(q2_12236, NM(115), SITE(7353))}; invoke(t11318, NM(176), SITE(7354), t11319, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_12244)) {
{
(void)({ Value t11322 = c2_12231->v; ({ const double t11321 = ({ Value t11320 = A3_12266->v; (num(t11320) * num(get(K_12238, NM(202), SITE(7355)))); }); set(t11322, NM(45), Value(t11321), SITE(7356)); t11321; }); });
(void)({ Value t11324 = c2_12231->v; ({ const Value t11323 = get(K_12238, NM(48), SITE(7357)); set(t11324, NM(173), t11323, SITE(7358)); t11323; }); });
(void)({ Value t11326 = c2_12231->v; ({ const double t11325 = (num(get(K_12238, NM(857), SITE(7359))) * 2.0); set(t11326, NM(177), Value(t11325), SITE(7360)); t11325; }); });
(void)({ const Value t11327 = c2_12231->v; ({ const Value t11328[] = {get(q2_12236, NM(215), SITE(7361))}; invoke(t11327, NM(178), SITE(7362), t11328, uint32_t(1)); }); });
(void)({ Value t11330 = c2_12231->v; ({ const Value t11329 = A3_12266->v; set(t11330, NM(45), t11329, SITE(7363)); t11329; }); });
}
}
(void)({ const Value t11331 = base10_12241; set(c2_12231->v, NM(25), t11331, SITE(7364)); t11331; });
(void)({ const Value t11332 = c2_12231->v; ({ const Value t11333[] = {get(q2_12236, NM(215), SITE(7365))}; invoke(t11332, NM(176), SITE(7366), t11333, uint32_t(1)); }); });
}
}
if ((!truthy(fine_12244) && less(m0_12234, Value(5.0), 1))) {
{
(void)({ const Value t11334 = skin3_12249; set(c2_12231->v, NM(25), t11334, SITE(7367)); t11334; });
(void)({ const Value t11335 = c2_12231->v; ({ const Value t11336[] = {get(q2_12236, NM(298), SITE(7368))}; invoke(t11335, NM(176), SITE(7369), t11336, uint32_t(1)); }); });
}
}
if (truthy(fine_12244)) {
{
if (!truthy(get(q2_12236, NM(809), SITE(7370)))) {
{
(void)({ const Value t11337 = c2_12231->v; invoke(t11337, NM(174), SITE(7371), nullptr, uint32_t(0)); });
(void)({ const Value t11338[] = {c2_12231->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_1089, undefined, t11338, uint32_t(2)); });
(void)({ const Value t11339 = K_12238; ({ const Value t11340[] = {({ const Value t11341[] = {base10_12241, TX(625), Value(0.28)}; call(G.blend3_1042, undefined, t11341, uint32_t(3)); })}; invoke(t11339, NM(176), SITE(7372), t11340, uint32_t(1)); }); });
}
}
(void)({ const Value t11342 = skin3_12249; set(c2_12231->v, NM(25), t11342, SITE(7373)); t11342; });
(void)({ const Value t11343 = c2_12231->v; ({ const Value t11344[] = {get(q2_12236, NM(298), SITE(7374))}; invoke(t11343, NM(176), SITE(7375), t11344, uint32_t(1)); }); });
(void)({ const Value t11345 = c2_12231->v; invoke(t11345, NM(174), SITE(7376), nullptr, uint32_t(0)); });
(void)({ const Value t11346 = c2_12231->v; ({ const Value t11347[] = {Value(0.052), Value(0.124)}; invoke(t11346, NM(181), SITE(7377), t11347, uint32_t(2)); }); });
(void)({ const Value t11348 = c2_12231->v; ({ const Value t11349[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t11348, NM(227), SITE(7378), t11349, uint32_t(4)); }); });
(void)({ const Value t11350 = K_12238; ({ const Value t11351[] = {({ const Value t11352[] = {base10_12241, TX(486), Value(0.5)}; call(G.blend3_1042, undefined, t11352, uint32_t(3)); }), Value(0.011)}; invoke(t11350, NM(322), SITE(7379), t11351, uint32_t(2)); }); });
}
}
(void)({ Value t11354 = c2_12231->v; ({ const Value t11353 = A3_12266->v; set(t11354, NM(45), t11353, SITE(7380)); t11353; }); });
double ex_12314 = (truthy(get(q2_12236, NM(809), SITE(7381))) ? (-0.012) : (-0.006)); double ey_12315 = (truthy(get(q2_12236, NM(809), SITE(7382))) ? 0.082 : 0.078); double er_12316 = (truthy(get(q2_12236, NM(809), SITE(7383))) ? 0.019 : 0.026);
if (truthy(fine_12244)) {
{
(void)({ const Value t11355 = c2_12231->v; invoke(t11355, NM(174), SITE(7384), nullptr, uint32_t(0)); });
(void)({ const Value t11356 = c2_12231->v; ({ const Value t11357[] = {Value(ex_12314), Value(ey_12315), Value((er_12316 * 0.82)), Value(er_12316), Value(0.25), Value(0.0), Value(G.TAU17_1079)}; invoke(t11356, NM(175), SITE(7385), t11357, uint32_t(7)); }); });
(void)({ const Value t11358 = K_12238; ({ const Value t11359[] = {(truthy(get(q2_12236, NM(809), SITE(7386))) ? ({ const Value t11360[] = {base10_12241, TX(626), Value(0.3)}; call(G.blend3_1042, undefined, t11360, uint32_t(3)); }) : ({ const Value t11361[] = {skin3_12249, base10_12241, Value(0.25)}; call(G.blend3_1042, undefined, t11361, uint32_t(3)); }))}; invoke(t11358, NM(176), SITE(7387), t11359, uint32_t(1)); }); });
}
}
if (truthy(near13_12243)) {
{
(void)({ const Value t11362 = K_12238; ({ const Value t11363[] = {TX(627), get(K_12238, NM(857), SITE(7388))}; invoke(t11362, NM(322), SITE(7389), t11363, uint32_t(2)); }); });
(void)({ const Value t11364 = c2_12231->v; invoke(t11364, NM(174), SITE(7390), nullptr, uint32_t(0)); });
(void)({ const Value t11365 = c2_12231->v; ({ const Value t11366[] = {Value((ex_12314 + 0.003)), Value((ey_12315 - 0.002)), Value((er_12316 * 0.42)), Value((er_12316 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_1079)}; invoke(t11365, NM(175), SITE(7391), t11366, uint32_t(7)); }); });
(void)({ const Value t11367 = K_12238; ({ const Value t11368[] = {({ const Value t11369[] = {skin3_12249, TX(628), Value(0.4)}; call(G.blend3_1042, undefined, t11369, uint32_t(3)); })}; invoke(t11367, NM(176), SITE(7392), t11368, uint32_t(1)); }); });
}
}
return undefined;
}
// leg3 30065
Value f763(double i_12499, bool far7_12500, Value q2_12488, Value o_12487, Value c2_12482, Box* m3_12486, bool step4_12490, bool big3_12491) { 
const Value t12119 = listOf(element(get(q2_12488, NM(92), SITE(7861)), i_12499)); Value X_12501 = element(t12119, 0.0); Value H6_12502 = element(t12119, 1.0); Value T5_12503 = element(t12119, 2.0);
if (truthy(get(o_12487, NM(793), SITE(7862)))) {
return undefined;
}
if (truthy(({ const Value t12120 = get(o_12487, NM(791), SITE(7863)); !truthy(t12120) ? t12120 : Value((i_12499 < 2.0)); }))) {
{
(void)(H6_12502 = Value(({ Value t12121 = H6_12502; (num(t12121) * (1.0 - (0.42 * num(get(o_12487, NM(791), SITE(7864)))))); })));
(void)(X_12501 = add(X_12501, Value(0.05)));
}
}
if (truthy(({ const Value t12122 = get(o_12487, NM(675), SITE(7865)); !truthy(t12122) ? t12122 : Value((i_12499 == 1.0)); }))) {
{
(void)({ const Value t12123 = c2_12482; invoke(t12123, NM(174), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t12124 = c2_12482; ({ const Value t12125[] = {X_12501, H6_12502}; invoke(t12124, NM(181), SITE(7867), t12125, uint32_t(2)); }); });
(void)({ const Value t12126 = c2_12482; ({ const Value t12127[] = {Value(({ Value t12128 = X_12501; (num(t12128) - (0.3 * num(H6_12502))); })), Value((num(H6_12502) * 1.08))}; invoke(t12126, NM(180), SITE(7868), t12127, uint32_t(2)); }); });
(void)({ const Value t12129 = c2_12482; ({ const Value t12130[] = {Value(({ Value t12131 = X_12501; (num(t12131) - (0.72 * num(H6_12502))); })), Value((num(H6_12502) * 0.72))}; invoke(t12129, NM(180), SITE(7869), t12130, uint32_t(2)); }); });
(void)({ const Value t12132 = get(o_12487, NM(176), SITE(7870)); set(c2_12482, NM(173), t12132, SITE(7871)); t12132; });
(void)({ const double t12133 = Jmax(num(T5_12503), (1.1 / num(m3_12486->v))); set(c2_12482, NM(177), Value(t12133), SITE(7872)); t12133; });
(void)({ const Value t12134 = c2_12482; invoke(t12134, NM(178), SITE(7873), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_12504 = (step4_12490 ? ({ Value t12135 = get(o_12487, NM(136), SITE(7874)); add(t12135, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_12499) & i32(3.0)))); }) : Value(0.0)); double sw_12505 = (step4_12490 ? ((std::sin(num(a2_12504)) * num(H6_12502)) * 0.3) : 0.0); double up6_12506 = (step4_12490 ? ((Jmax(0.0, std::cos(num(a2_12504))) * num(H6_12502)) * 0.12) : 0.0); Value kx2_12507 = ({ Value t12137 = add(X_12501, Value((sw_12505 * 0.45))); add(t12137, Value(({ double t12136 = (((i_12499 < 2.0) && less(lengthOf(get(q2_12488, NM(92), SITE(7875)), SITE(7876)), Value(2.0), 1)) ? (-0.05) : 0.02); (t12136 * num(H6_12502)); }))); });
(void)({ const Value t12138 = c2_12482; invoke(t12138, NM(174), SITE(7877), nullptr, uint32_t(0)); });
(void)({ const Value t12139 = c2_12482; ({ const Value t12140[] = {X_12501, H6_12502}; invoke(t12139, NM(181), SITE(7878), t12140, uint32_t(2)); }); });
(void)({ const Value t12141 = c2_12482; ({ const Value t12142[] = {kx2_12507, Value(((num(H6_12502) * 0.5) + up6_12506))}; invoke(t12141, NM(180), SITE(7879), t12142, uint32_t(2)); }); });
(void)({ const Value t12143 = c2_12482; ({ const Value t12144[] = {add(X_12501, Value(sw_12505)), Value((up6_12506 + 0.01))}; invoke(t12143, NM(180), SITE(7880), t12144, uint32_t(2)); }); });
(void)({ const Value t12146 = (far7_12500 ? ({ const Value t12145 = get(o_12487, NM(330), SITE(7881)); truthy(t12145) ? t12145 : get(o_12487, NM(176), SITE(7882)); }) : get(o_12487, NM(176), SITE(7883))); set(c2_12482, NM(173), t12146, SITE(7884)); t12146; });
(void)({ const double t12147 = Jmax(num(T5_12503), (1.1 / num(m3_12486->v))); set(c2_12482, NM(177), Value(t12147), SITE(7885)); t12147; });
(void)({ const Value t12148 = c2_12482; invoke(t12148, NM(178), SITE(7886), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12149 = get(o_12487, NM(671), SITE(7887)); !truthy(t12149) ? t12149 : Value(big3_12491); }))) {
{
(void)({ const Value t12150 = c2_12482; invoke(t12150, NM(174), SITE(7888), nullptr, uint32_t(0)); });
(void)({ const Value t12151 = c2_12482; ({ const Value t12152[] = {add(X_12501, Value(sw_12505)), Value((up6_12506 + 0.012))}; invoke(t12151, NM(181), SITE(7889), t12152, uint32_t(2)); }); });
(void)({ const Value t12153 = c2_12482; ({ const Value t12154[] = {add(X_12501, Value(sw_12505)), Value((up6_12506 + (0.16 * num(H6_12502))))}; invoke(t12153, NM(180), SITE(7890), t12154, uint32_t(2)); }); });
(void)({ const Value t12155 = get(get(o_12487, NM(671), SITE(7891)), NM(804), SITE(7892)); set(c2_12482, NM(173), t12155, SITE(7893)); t12155; });
(void)({ const double t12156 = (Jmax(num(T5_12503), (1.1 / num(m3_12486->v))) * 1.25); set(c2_12482, NM(177), Value(t12156), SITE(7894)); t12156; });
(void)({ const Value t12157 = c2_12482; invoke(t12157, NM(178), SITE(7895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 31178
Value w803(const Call& c) { (void)c;   const Value r_12766 = c.fn->held_()[0]; Box* e_12820 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12821 = c[0]; 
return Value((num(v_12821) * (0.78 + (0.34 * num(({ const Value t13021[] = {Value(70.0), e_12820->v}; call(r_12766, undefined, t13021, uint32_t(2)); }))))));
}
// disc 32053
Value w861(const Call& c) { (void)c; Value self = c.self;  const Value c2_13117 = c.fn->held_()[0]; const double m3_13129 = num(c.fn->held_()[1]); const Value css12_13119 = c.fn->held_()[2];  Value x_13157 = c[0]; Value y_13158 = c[1]; Value r_13159 = c[2]; Value fill_13160 = c[3]; 
(void)({ const Value t13543 = c2_13117; invoke(t13543, NM(174), SITE(8785), nullptr, uint32_t(0)); });
(void)({ const Value t13544 = c2_13117; ({ const Value t13545[] = {({ const Value t13546 = self; ({ const Value t13547[] = {x_13157}; invoke(t13546, NM(108), SITE(8786), t13547, uint32_t(1)); }); }), ({ const Value t13548 = self; ({ const Value t13549[] = {y_13158, x_13157}; invoke(t13548, NM(256), SITE(8787), t13549, uint32_t(2)); }); }), Value((num(r_13159) * m3_13129)), Value(0.0), Value(7.0)}; invoke(t13544, NM(190), SITE(8788), t13545, uint32_t(5)); }); });
(void)({ const Value t13551 = (equal(Value(kindOf(fill_13160)), TX(104)) ? fill_13160 : ({ const Value t13550[] = {fill_13160, Value(1.0)}; call(css12_13119, undefined, t13550, uint32_t(2)); })); set(c2_13117, NM(25), t13551, SITE(8789)); t13551; });
(void)({ const Value t13552 = c2_13117; invoke(t13552, NM(176), SITE(8790), nullptr, uint32_t(0)); });
return undefined;
}
// near13 32733
Value f884(Value X_13311, Value i_13285) { Globals& G = *now_; 
return ({ const Value t13946[] = {Value((num(X_13311) - num(get(i_13285, NM(77), SITE(9094)))))}; call(G.tarmac_1169, undefined, t13946, uint32_t(1)); });
}
Value w884(const Call& c) { (void)c; const Value i_13285 = c.fn->held_()[0]; return Value(f884(c[0], i_13285)); }
// function 33409
Value w955(const Call& c) { (void)c;     Value a2_13609 = c[0]; 
return ({ const Value t14910 = a2_13609; ({ const Value t14911[] = {TX(62), Value(4.0)}; invoke(t14910, NM(949), SITE(9583), t14911, uint32_t(2)); }); });
}
// function 33632
static Sleeper g1002(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13703 = c[0]; 
Value o_13704 = ({ const Value t15397 = S37_13703; ({ const Value t15398[] = {TX(804), TX(12)}; invoke(t15397, NM(947), SITE(9911), t15398, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15399 = o_13704; ({ const Value t15400[] = {Value((num(get(S37_13703, NM(7), SITE(9912))) - 2.0)), get(S37_13703, NM(133), SITE(9913))}; invoke(t15399, NM(945), SITE(9914), t15400, uint32_t(2)); }); })});
(void)({ const double t15401 = 1.0; set(o_13704, NM(139), Value(t15401), SITE(9915)); t15401; });
Value c2_13705 = ({ const Value t15402 = S37_13703; ({ const Value t15403[] = {TX(587), add(get(S37_13703, NM(7), SITE(9916)), Value(1.4)), get(S37_13703, NM(133), SITE(9917))}; invoke(t15402, NM(954), SITE(9918), t15403, uint32_t(3)); }); });
{ double i_13706 = 0.0;
for (; (i_13706 < 3.0); (i_13706 = (i_13706 + 1.0))) {
{
(void)(co_await Each{({ const Value t15405 = o_13704; ({ const Value t15406[] = {TX(1015), Value(3.0), made(SHAPE(118), {TX(723)})}; invoke(t15405, NM(949), SITE(9919), t15406, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15407 = o_13704; ({ const Value t15408[] = {TX(991), Value(1.2), made(SHAPE(118), {TX(723)})}; invoke(t15407, NM(949), SITE(9920), t15408, uint32_t(3)); }); })});
if ((i_13706 == 2.0)) {
{
(void)({ const Value t15409 = S37_13703; ({ const Value t15410[] = {TX(836), Value((-20.0)), o_13704}; invoke(t15409, NM(930), SITE(9921), t15410, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15411 = o_13704; ({ const Value t15412[] = {TX(836), Value(2.0)}; invoke(t15411, NM(949), SITE(9922), t15412, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t15413 = o_13704; ({ const Value t15414[] = {TX(983), Value(1.3)}; invoke(t15413, NM(949), SITE(9923), t15414, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t15415 = true; set(c2_13705, NM(955), Value(t15415), SITE(9924)); t15415; });
(void)(co_await Each{({ const Value t15416 = o_13704; ({ const Value t15417[] = {Value((-1.0))}; invoke(t15416, NM(951), SITE(9925), t15417, uint32_t(1)); }); })});
co_return undefined;
}
Value w1002(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1002(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34235
static Sleeper g1107(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13914 = c[0]; 
Value v_13915 = (co_await Each{({ const Value t16701 = S37_13914; ({ const Value t16702[] = {made(SHAPE(215), {TX(988), TX(1106), Value((num(({ const Value t16703 = get(get(S37_13914, NM(956), SITE(10833)), NM(886), SITE(10834)); !t16703.none() ? t16703 : Value(0.0); })) - 5.0))})}; invoke(t16701, NM(957), SITE(10835), t16702, uint32_t(1)); }); })});
if (!truthy(v_13915)) {
co_return undefined;
}
(void)({ const Value t16704 = S37_13914; ({ const Value t16705[] = {TX(1107), Value((-14.0)), v_13915}; invoke(t16704, NM(930), SITE(10836), t16705, uint32_t(3)); }); });
Value l_13916 = Value(array());
{ Box* i_13917 = box(Value(0.0));
for (bool t16706 = false;; t16706 = true) { if (t16706) { i_13917 = box(i_13917->v); (i_13917->v = Value((num(i_13917->v) + 1.0)));
 } if (!less(i_13917->v, Value(6.0), 0)) break;
{
(void)({ const Value t16707 = l_13916; ({ const Value t16708[] = {({ const Value t16709 = v_13915; ({ const Value t16710[] = {({ const Value t16711 = S37_13914; ({ const Value t16712[] = {TX(715), TX(943), TX(943), TX(762), TX(39)}; invoke(t16711, NM(946), SITE(10837), t16712, uint32_t(5)); }); }), Value((0.4 + (num(i_13917->v) * 0.15)))}; invoke(t16709, NM(951), SITE(10838), t16710, uint32_t(2)); }); })}; invoke(t16707, NM(2), SITE(10839), t16708, uint32_t(1)); }); });
Value a2_13918 = element(l_13916, i_13917->v);
(void)({ const Value t16713 = S37_13914; ({ const Value t16714[] = {({ const Value t16715 = Value(function(w1108, "", 0, {a2_13918, v_13915, Value(reinterpret_cast<uint64_t>(i_13917), 0), S37_13914}, 0)); call(t16715, undefined, nullptr, uint32_t(0)); })}; invoke(t16713, NM(332), SITE(10840), t16714, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16716 = S37_13914; ({ const Value t16717[] = {Value(0.9)}; invoke(t16716, NM(881), SITE(10841), t16717, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16718 = S37_13914; ({ const Value t16719[] = {Value(24.0)}; invoke(t16718, NM(881), SITE(10842), t16719, uint32_t(1)); }); })});
(void)({ const Value t16720 = S37_13914; ({ const Value t16721[] = {TX(1108), Value((-14.0)), v_13915}; invoke(t16720, NM(930), SITE(10843), t16721, uint32_t(3)); }); });
for (Walk t16722(l_13916); t16722.next();) { Value a2_13919 = t16722.now();
(void)({ const Value t16723 = S37_13914; ({ const Value t16724[] = {({ const Value t16725 = v_13915; ({ const Value t16726[] = {a2_13919, Value(0.6)}; invoke(t16725, NM(958), SITE(10844), t16726, uint32_t(2)); }); })}; invoke(t16723, NM(332), SITE(10845), t16724, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16727 = S37_13914; ({ const Value t16728[] = {Value(function(w1109, "", 0, {l_13916}, 2)), Value(60.0)}; invoke(t16727, NM(962), SITE(10846), t16728, uint32_t(2)); }); })});
(void)({ const Value t16729 = v_13915; invoke(t16729, NM(959), SITE(10847), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16730 = S37_13914; ({ const Value t16731[] = {Value(1.4)}; invoke(t16730, NM(881), SITE(10848), t16731, uint32_t(1)); }); })});
(void)({ const Value t16732 = v_13915; invoke(t16732, NM(960), SITE(10849), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 34466
static Sleeper g1139(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13990 = c[0]; Value c2_13991 = c[1]; Value r_13992 = c[2]; 
(void)(co_await Each{({ const Value t17184 = c2_13991; ({ const Value t17185[] = {Value(({ Value t17186 = get(r_13992, NM(7), SITE(11132)); (num(t17186) - (num(get(r_13992, NM(139), SITE(11133))) * 0.55)); })), get(r_13992, NM(133), SITE(11134)), made(SHAPE(218), {Value(true)})}; invoke(t17184, NM(945), SITE(11135), t17185, uint32_t(3)); }); })});
(void)({ const double t17188 = (({ Value t17187 = get(r_13992, NM(7), SITE(11136)); less(t17187, get(c2_13991, NM(7), SITE(11137)), 1); }) ? 1.0 : (-1.0)); set(c2_13991, NM(139), Value(t17188), SITE(11138)); t17188; });
(void)({ const Value t17189 = get(c2_13991, NM(139), SITE(11139)); set(r_13992, NM(139), t17189, SITE(11140)); t17189; });
(void)({ const Value t17190 = S37_13990; ({ const Value t17191[] = {TX(1118), Value((-16.0)), r_13992}; invoke(t17190, NM(930), SITE(11141), t17191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17192 = S37_13990; ({ const Value t17193[] = {({ const Value t17194 = c2_13991; ({ const Value t17195[] = {TX(1119), Value(3.0)}; invoke(t17194, NM(949), SITE(11142), t17195, uint32_t(2)); }); }), ({ const Value t17196 = r_13992; ({ const Value t17197[] = {TX(1120), Value(3.0)}; invoke(t17196, NM(949), SITE(11143), t17197, uint32_t(2)); }); })}; invoke(t17192, NM(285), SITE(11144), t17193, uint32_t(2)); }); })});
(void)({ const Value t17199 = ({ const Value t17198 = TX(1120); set(r_13992, NM(138), t17198, SITE(11145)); t17198; }); set(r_13992, NM(476), t17199, SITE(11146)); t17199; });
(void)({ const double t17200 = 0.0; set(r_13992, NM(692), Value(t17200), SITE(11147)); t17200; });
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34606
static Sleeper g1166(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14039 = c.fn->held_()[0]; const Value o_14040 = c.fn->held_()[1]; const Value x_14043 = c.fn->held_()[2]; Box* i_14042 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17619 = S37_14039; ({ const Value t17620[] = {Value(0.4)}; invoke(t17619, NM(881), SITE(11395), t17620, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17621 = o_14040; ({ const Value t17622[] = {add(x_14043, Value((truthy(double(i32(num(i_14042->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_14039, NM(133), SITE(11396)), made(SHAPE(218), {Value(true)})}; invoke(t17621, NM(945), SITE(11397), t17622, uint32_t(3)); }); })});
co_return undefined;
}
Value w1166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34883
Value w1191(const Call& c) { (void)c;   const Value S37_14111 = c.fn->held_()[0];  Value r_14117 = c[0]; Value i_14118 = c[1]; 
return ({ const Value t18203 = r_14117; ({ const Value t18204[] = {Value(({ double t18205 = (num(get(S37_14111, NM(7), SITE(11811))) - 0.3); (t18205 - (num(i_14118) * 0.5)); })), Value((num(get(S37_14111, NM(133), SITE(11812))) - 0.06)), made(SHAPE(207), {Value(1.0)})}; invoke(t18203, NM(945), SITE(11813), t18204, uint32_t(3)); }); });
}
// function 35344
Value w1235(const Call& c) { (void)c;   const Value f3_14219 = c.fn->held_()[0]; const Value S37_14216 = c.fn->held_()[1];  Value b_14225 = c[0]; 
return ({ const Value t19182 = Value(function(w1236, "", 0, {b_14225, f3_14219, S37_14216}, 0)); call(t19182, undefined, nullptr, uint32_t(0)); });
}
// function 35550
Value w1262(const Call& c) { (void)c;   const Value S37_14263 = c.fn->held_()[0];  Value m3_14270 = c[0]; Value i_14271 = c[1]; 
(void)({ const Value t19589 = TX(622); set(m3_14270, NM(973), t19589, SITE(12797)); t19589; });
(void)({ const double t19590 = 1.0; set(m3_14270, NM(790), Value(t19590), SITE(12798)); t19590; });
if (less(i_14271, Value(3.0), 0)) {
{
(void)({ const double t19591 = (equal(i_14271, Value(1.0)) ? 2.35 : 1.0); set(m3_14270, NM(665), Value(t19591), SITE(12799)); t19591; });
(void)({ const Value t19592 = get(S37_14263, NM(133), SITE(12800)); set(m3_14270, NM(133), t19592, SITE(12801)); t19592; });
}
}
return undefined;
}
// function 36016
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14413 = c[0]; 
Value l_14414 = ({ const Value t20438 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t20439[] = {Value(function(w1320, "", 2, {S37_14413}, 2))}; invoke(t20438, NM(16), SITE(13310), t20439, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20440 = S37_14413; ({ Arr* t20441 = array(1); spread(t20441, ({ const Value t20442 = l_14414; ({ const Value t20443[] = {Value(function(w1321, "", 1, {S37_14413}, 2))}; invoke(t20442, NM(16), SITE(13311), t20443, uint32_t(1)); }); })); const Value t20441r = invoke(t20440, NM(285), SITE(13312), t20441->a, uint32_t(t20441->n)); keep(t20441); t20441r; }); })});
for (Walk t20444(listed({TX(775), TX(1096), TX(1109), ({ const Value t20445 = S37_14413; ({ const Value t20446[] = {TX(1031), TX(551)}; invoke(t20445, NM(946), SITE(13313), t20446, uint32_t(2)); }); }), TX(775)})); t20444.next();) { Value p_14419 = t20444.now();
(void)(co_await Each{({ const Value t20447 = S37_14413; ({ Arr* t20448 = array(1); spread(t20448, ({ const Value t20449 = l_14414; ({ const Value t20450[] = {Value(function(w1322, "", 2, {p_14419}, 2))}; invoke(t20449, NM(16), SITE(13314), t20450, uint32_t(1)); }); })); const Value t20448r = invoke(t20447, NM(285), SITE(13315), t20448->a, uint32_t(t20448->n)); keep(t20448); t20448r; }); })});
}
(void)({ const Value t20451 = S37_14413; ({ const Value t20452[] = {TX(1090), Value((-23.0)), element(l_14414, 1.0)}; invoke(t20451, NM(930), SITE(13316), t20452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20453 = S37_14413; ({ Arr* t20454 = array(1); spread(t20454, ({ const Value t20455 = l_14414; ({ const Value t20456[] = {Value(function(w1323, "", 1, {}, 2))}; invoke(t20455, NM(16), SITE(13317), t20456, uint32_t(1)); }); })); const Value t20454r = invoke(t20453, NM(285), SITE(13318), t20454->a, uint32_t(t20454->n)); keep(t20454); t20454r; }); })});
(void)(co_await Each{({ const Value t20457 = S37_14413; ({ Arr* t20458 = array(1); spread(t20458, ({ const Value t20459 = l_14414; ({ const Value t20460[] = {Value(function(w1324, "", 1, {}, 2))}; invoke(t20459, NM(16), SITE(13319), t20460, uint32_t(1)); }); })); const Value t20458r = invoke(t20457, NM(285), SITE(13320), t20458->a, uint32_t(t20458->n)); keep(t20458); t20458r; }); })});
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 38250
Value f1436(Value id_14819, double r_14820, Value o_14821, Value f3_14822, Value P15_14810, Value MO_14811) { 
return ({ const Value t22936[] = {id_14819, Value(r_14820), ({ Obj* t22937 = object(5); t22937->put(NM(928), MO_14811); t22937->put(NM(340), Value(1.0)); t22937->put(NM(510), Value(1.0)); t22937->put(NM(508), Value(true)); copyInto(t22937, o_14821); Value{t22937}; }), f3_14822}; call(P15_14810, undefined, t22936, uint32_t(4)); });
}
// function 38325
Value w1451(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14863 = c[0]; 
return ({ const Value t23161 = a2_14863; ({ const Value t23162[] = {Value(1.0), G.slow3_1319}; invoke(t23161, NM(951), SITE(15073), t23162, uint32_t(2)); }); });
}
// function 38399
static Sleeper g1463(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14879 = c.fn->held_()[0]; const Value c2_14882 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23346 = S37_14879; ({ const Value t23347[] = {Value(3.0)}; invoke(t23346, NM(881), SITE(15204), t23347, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23348 = c2_14882; ({ const Value t23349[] = {TX(997), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t23348, NM(949), SITE(15205), t23349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23350 = c2_14882; ({ const Value t23351[] = {TX(1016), Value(4.0)}; invoke(t23350, NM(949), SITE(15206), t23351, uint32_t(2)); }); })});
co_return undefined;
}
Value w1463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// head6 41280
Value f1545(Value f3_15278, Value c2_15221, Value q2_15227, double turn5_15246, double bob_15240) { 
return f1544(Value(function(w1546, "", 0, {c2_15221, q2_15227, Value(turn5_15246), f3_15278}, 2)), c2_15221, bob_15240);
}
// function 42821
Value w1581(const Call& c) { (void)c;   const double x02_15513 = num(c.fn->held_()[0]); const double s2_15512 = num(c.fn->held_()[1]); const Value high4_15514 = c.fn->held_()[2];  const Value t25255 = listOf(c[0]); Value x_15529 = element(t25255, 0.0); Value y_15530 = element(t25255, 1.0); 
return listed({Value(((num(x_15529) - x02_15513) * s2_15512)), Value(((num(high4_15514) - num(y_15530)) * s2_15512))});
}
// vent2 43622
Value f1604(Value c2_15824, Value q2_15825, Value A3_15826, Value sun_15827, bool fine_15828) { 
const Value t25729 = listOf(get(q2_15825, NM(121), SITE(16969))); Value x02_15829 = element(t25729, 0.0); Value y02_15830 = element(t25729, 1.0); Value x12_15831 = element(t25729, 2.0); Value y12_15832 = element(t25729, 3.0); double w_15833 = (num(x12_15831) - num(x02_15829)); double h4_15834 = (num(y12_15832) - num(y02_15830)); double a2_15835 = ((num(({ const Value t25730 = get(q2_15825, NM(120), SITE(16970)); truthy(t25730) ? t25730 : Value(0.0); })) * M_PI) / 180.0); double ux_15836 = std::cos(a2_15835); double uy_15837 = std::sin(a2_15835); double r_15838 = (((std::fabs(ux_15836) * w_15833) + (std::fabs(uy_15837) * h4_15834)) / 2.0); double X_15839 = (num(add(x02_15829, x12_15831)) / 2.0); double Y_15840 = (num(add(y02_15830, y12_15832)) / 2.0);
(void)({ const Value t25731 = c2_15824; invoke(t25731, NM(31), SITE(16971), nullptr, uint32_t(0)); });
(void)({ const Value t25732 = A3_15826; set(c2_15824, NM(45), t25732, SITE(16972)); t25732; });
if (equal(get(q2_15825, NM(56), SITE(16973)), TX(1412))) {
{
Value g2_15847 = ({ const Value t25733 = c2_15824; ({ const Value t25734[] = {Value((X_15839 - (ux_15836 * r_15838))), Value((Y_15840 - (uy_15837 * r_15838))), Value((X_15839 + (ux_15836 * r_15838))), Value((Y_15840 + (uy_15837 * r_15838)))}; invoke(t25733, NM(280), SITE(16974), t25734, uint32_t(4)); }); });
(void)({ const Value t25735 = g2_15847; ({ const Value t25736[] = {Value(0.0), f1605(Value(0.0))}; invoke(t25735, NM(43), SITE(16975), t25736, uint32_t(2)); }); });
(void)({ const Value t25737 = g2_15847; ({ const Value t25738[] = {Value(0.5), f1605(Value(0.22))}; invoke(t25737, NM(43), SITE(16976), t25738, uint32_t(2)); }); });
(void)({ const Value t25739 = g2_15847; ({ const Value t25740[] = {Value(1.0), f1605(get(q2_15825, NM(158), SITE(16977)))}; invoke(t25739, NM(43), SITE(16978), t25740, uint32_t(2)); }); });
(void)({ const Value t25741 = g2_15847; set(c2_15824, NM(25), t25741, SITE(16979)); t25741; });
(void)({ const Value t25742 = c2_15824; ({ const Value t25743[] = {get(q2_15825, NM(236), SITE(16980))}; invoke(t25742, NM(176), SITE(16981), t25743, uint32_t(1)); }); });
(void)({ const Value t25744 = c2_15824; invoke(t25744, NM(38), SITE(16982), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_15842 = (equal(get(q2_15825, NM(56), SITE(16985)), TX(1413)) ? ({ const Value t25745 = c2_15824; ({ const Value t25746[] = {Value((X_15839 - (ux_15836 * r_15838))), Value((Y_15840 - (uy_15837 * r_15838))), Value((X_15839 + (ux_15836 * r_15838))), Value((Y_15840 + (uy_15837 * r_15838)))}; invoke(t25745, NM(280), SITE(16983), t25746, uint32_t(4)); }); }) : ({ const Value t25747 = c2_15824; ({ const Value t25748[] = {Value(0.0), y12_15832, Value(0.0), y02_15830}; invoke(t25747, NM(280), SITE(16984), t25748, uint32_t(4)); }); }));
if (equal(get(q2_15825, NM(56), SITE(16986)), TX(1413))) {
{
Value m3_15848 = get(q2_15825, NM(250), SITE(16987));
(void)({ const Value t25749 = g_15842; ({ const Value t25750[] = {Value(0.0), f1605(Value(((fine_15828 ? 0.1 : 0.3) * num(m3_15848))))}; invoke(t25749, NM(43), SITE(16988), t25750, uint32_t(2)); }); });
(void)({ const Value t25751 = g_15842; ({ const Value t25752[] = {Value((num(get(q2_15825, NM(158), SITE(16989))) * 0.55)), f1605(Value(((fine_15828 ? 0.34 : 0.5) * num(m3_15848))))}; invoke(t25751, NM(43), SITE(16990), t25752, uint32_t(2)); }); });
(void)({ const Value t25753 = g_15842; ({ const Value t25754[] = {Value((num(get(q2_15825, NM(158), SITE(16991))) * 0.9)), f1605(Value((0.72 * num(m3_15848))))}; invoke(t25753, NM(43), SITE(16992), t25754, uint32_t(2)); }); });
(void)({ const Value t25755 = g_15842; ({ const Value t25756[] = {({ Value t25757 = get(q2_15825, NM(158), SITE(16993)); add(t25757, Value(((1.0 - num(get(q2_15825, NM(158), SITE(16994)))) * 0.25))); }), f1605(Value((0.96 * num(m3_15848))))}; invoke(t25755, NM(43), SITE(16995), t25756, uint32_t(2)); }); });
(void)({ const Value t25758 = g_15842; ({ const Value t25759[] = {Value(1.0), f1605(m3_15848)}; invoke(t25758, NM(43), SITE(16996), t25759, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25760 = g_15842; ({ const Value t25761[] = {Value(0.0), f1605(Value(1.0))}; invoke(t25760, NM(43), SITE(16997), t25761, uint32_t(2)); }); });
(void)({ const Value t25762 = g_15842; ({ const Value t25763[] = {Value(0.6), f1605(Value(0.97))}; invoke(t25762, NM(43), SITE(16998), t25763, uint32_t(2)); }); });
(void)({ const Value t25764 = g_15842; ({ const Value t25765[] = {Value(1.0), f1605(Value((fine_15828 ? 0.9 : 0.97)))}; invoke(t25764, NM(43), SITE(16999), t25765, uint32_t(2)); }); });
}
}
(void)({ const Value t25766 = g_15842; set(c2_15824, NM(25), t25766, SITE(17000)); t25766; });
(void)({ const Value t25767 = c2_15824; ({ const Value t25768[] = {get(q2_15825, NM(236), SITE(17001))}; invoke(t25767, NM(176), SITE(17002), t25768, uint32_t(1)); }); });
if (!fine_15828) {
{
(void)({ const Value t25769 = c2_15824; invoke(t25769, NM(38), SITE(17003), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25770 = c2_15824; invoke(t25770, NM(31), SITE(17004), nullptr, uint32_t(0)); });
(void)({ const Value t25771 = c2_15824; ({ const Value t25772[] = {get(q2_15825, NM(236), SITE(17005))}; invoke(t25771, NM(305), SITE(17006), t25772, uint32_t(1)); }); });
Value t_15844 = get(q2_15825, NM(147), SITE(17007));
if (equal(get(q2_15825, NM(56), SITE(17008)), TX(1414))) {
{
{ double n3_15853 = 0.0;
for (; ({ double t25774 = n3_15853; less(Value(t25774), get(q2_15825, NM(140), SITE(17009)), 0); }); (n3_15853 = (n3_15853 + 1.0))) {
{
Value y_15854 = add(y02_15830, Value(({ double t25775 = (h4_15834 * (n3_15853 + 0.5)); (t25775 / num(get(q2_15825, NM(140), SITE(17010)))); }))); double z_15855 = Jmin(num(t_15844), ((h4_15834 / num(get(q2_15825, NM(140), SITE(17011)))) * 0.5)); Value b_15856 = ({ const Value t25776 = c2_15824; ({ const Value t25777[] = {Value(0.0), add(y_15854, Value((z_15855 / 2.0))), Value(0.0), Value((num(y_15854) - (z_15855 / 2.0)))}; invoke(t25776, NM(280), SITE(17012), t25777, uint32_t(4)); }); });
(void)({ const Value t25778 = b_15856; ({ const Value t25779[] = {Value(0.0), TX(1415)}; invoke(t25778, NM(43), SITE(17013), t25779, uint32_t(2)); }); });
(void)({ const Value t25780 = b_15856; ({ const Value t25781[] = {Value(0.3), TX(1416)}; invoke(t25780, NM(43), SITE(17014), t25781, uint32_t(2)); }); });
(void)({ const Value t25782 = b_15856; ({ const Value t25783[] = {Value(1.0), TX(1417)}; invoke(t25782, NM(43), SITE(17015), t25783, uint32_t(2)); }); });
(void)({ const Value t25784 = b_15856; set(c2_15824, NM(25), t25784, SITE(17016)); t25784; });
(void)({ const Value t25785 = c2_15824; ({ const Value t25786[] = {Value((num(x02_15829) - 1.0)), Value((num(y_15854) - (z_15855 / 2.0))), Value((w_15833 + 2.0)), Value(z_15855)}; invoke(t25785, NM(44), SITE(17017), t25786, uint32_t(4)); }); });
}
} }
(void)({ double t25787 = ((-num(t_15844)) * 0.8); f1606(0.0, t25787, f1605(Value(0.6)), MISSING, c2_15824, A3_15826, q2_15825); });
}
} else {
if (equal(get(q2_15825, NM(56), SITE(17018)), TX(1413))) {
{
(void)({ double t25788 = ((-num(t_15844)) * 1.5); f1606(0.0, t25788, f1605(Value(0.2)), MISSING, c2_15824, A3_15826, q2_15825); });
(void)({ double t25789 = ((-num(t_15844)) * 0.8); f1606(0.0, t25789, f1605(Value(0.42)), MISSING, c2_15824, A3_15826, q2_15825); });
Value s2_15857 = ({ const Value t25790 = c2_15824; ({ const Value t25791[] = {Value((X_15839 - (ux_15836 * r_15838))), Value((Y_15840 - (uy_15837 * r_15838))), Value((X_15839 + (ux_15836 * r_15838))), Value((Y_15840 + (uy_15837 * r_15838)))}; invoke(t25790, NM(280), SITE(17019), t25791, uint32_t(4)); }); });
(void)({ const Value t25792 = s2_15857; ({ const Value t25793[] = {Value(0.0), glue({TX(89), sun_15827, TX(1418)})}; invoke(t25792, NM(43), SITE(17020), t25793, uint32_t(2)); }); });
(void)({ const Value t25794 = s2_15857; ({ const Value t25795[] = {Value((num(get(q2_15825, NM(158), SITE(17021))) * 0.7)), glue({TX(89), sun_15827, TX(1419)})}; invoke(t25794, NM(43), SITE(17022), t25795, uint32_t(2)); }); });
(void)({ const Value t25796 = s2_15857; ({ const Value t25797[] = {Value(Jmin(1.0, num(add(get(q2_15825, NM(158), SITE(17023)), Value(0.12))))), glue({TX(89), sun_15827, TX(1420)})}; invoke(t25796, NM(43), SITE(17024), t25797, uint32_t(2)); }); });
(void)({ const Value t25798 = s2_15857; ({ const Value t25799[] = {Value(1.0), glue({TX(89), sun_15827, TX(1421)})}; invoke(t25798, NM(43), SITE(17025), t25799, uint32_t(2)); }); });
(void)f1606(0.0, (num(t_15844) * 0.75), s2_15857, MISSING, c2_15824, A3_15826, q2_15825);
}
} else {
{
Value s2_15858 = ({ const Value t25800 = c2_15824; ({ const Value t25801[] = {Value(0.0), y12_15832, Value(0.0), y02_15830}; invoke(t25800, NM(280), SITE(17026), t25801, uint32_t(4)); }); });
(void)({ const Value t25802 = s2_15858; ({ const Value t25803[] = {Value(0.0), TX(1422)}; invoke(t25802, NM(43), SITE(17027), t25803, uint32_t(2)); }); });
(void)({ const Value t25804 = s2_15858; ({ const Value t25805[] = {Value(1.0), TX(1423)}; invoke(t25804, NM(43), SITE(17028), t25805, uint32_t(2)); }); });
(void)({ double t25806 = (num(t_15844) * 0.8); f1606(t25806, (num(t_15844) * 0.55), s2_15858, MISSING, c2_15824, A3_15826, q2_15825); });
(void)({ double t25807 = (num(t_15844) * 0.28); double t25808 = (num(t_15844) * 0.2); f1606(t25807, t25808, f1605(Value(0.35)), MISSING, c2_15824, A3_15826, q2_15825); });
}
}
}
(void)({ const Value t25809 = c2_15824; invoke(t25809, NM(38), SITE(17029), nullptr, uint32_t(0)); });
(void)({ const Value t25810 = c2_15824; invoke(t25810, NM(31), SITE(17030), nullptr, uint32_t(0)); });
(void)({ const Value t25811 = c2_15824; ({ const Value t25812[] = {get(q2_15825, NM(137), SITE(17031)), TX(230)}; invoke(t25811, NM(305), SITE(17032), t25812, uint32_t(2)); }); });
(void)({ const Value t25813 = TX(86); set(c2_15824, NM(171), t25813, SITE(17033)); t25813; });
Value e_15845 = ({ const Value t25814 = c2_15824; ({ const Value t25815[] = {Value(0.0), y12_15832, Value(0.0), y02_15830}; invoke(t25814, NM(280), SITE(17034), t25815, uint32_t(4)); }); });
(void)({ const Value t25816 = e_15845; ({ const Value t25817[] = {Value(0.0), f1605(Value(0.55))}; invoke(t25816, NM(43), SITE(17035), t25817, uint32_t(2)); }); });
(void)({ const Value t25818 = e_15845; ({ const Value t25819[] = {Value(0.35), f1605(Value(0.22))}; invoke(t25818, NM(43), SITE(17036), t25819, uint32_t(2)); }); });
(void)({ const Value t25820 = e_15845; ({ const Value t25821[] = {Value(0.6), glue({TX(89), sun_15827, TX(1420)})}; invoke(t25820, NM(43), SITE(17037), t25821, uint32_t(2)); }); });
(void)({ const Value t25822 = e_15845; ({ const Value t25823[] = {Value(1.0), glue({TX(89), sun_15827, TX(1424)})}; invoke(t25822, NM(43), SITE(17038), t25823, uint32_t(2)); }); });
(void)({ const Value t25824 = e_15845; set(c2_15824, NM(173), t25824, SITE(17039)); t25824; });
(void)({ const double t25825 = Jmin(1.1, (0.4 + (num(t_15844) * 0.5))); set(c2_15824, NM(177), Value(t25825), SITE(17040)); t25825; });
(void)({ const Value t25826 = c2_15824; ({ const Value t25827[] = {get(q2_15825, NM(236), SITE(17041))}; invoke(t25826, NM(178), SITE(17042), t25827, uint32_t(1)); }); });
(void)({ const Value t25828 = c2_15824; invoke(t25828, NM(38), SITE(17043), nullptr, uint32_t(0)); });
(void)({ const Value t25829 = c2_15824; invoke(t25829, NM(38), SITE(17044), nullptr, uint32_t(0)); });
return undefined;
}
// function 47984
Value w1746(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16387 = c.fn->held_()[0];  Value c2_16753 = c[0]; 
return ({ const Value t28392[] = {c2_16753, get(P15_16387, NM(154), SITE(18947))}; call(G.rubyOf_1504, undefined, t28392, uint32_t(2)); });
}
// function 54435
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const double base10_18002 = num(c.fn->held_()[0]); const double mid5_17974 = num(c.fn->held_()[1]); const Value dip2_17973 = c.fn->held_()[2]; const Value sd_17971 = c.fn->held_()[3]; Box* e_18001 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17961 = c.fn->held_()[5];  Value p_18004 = c[0]; 
return Value(({ Value t30834 = element(p_18004, 1.0); (num(t30834) - (({ double t30833 = (base10_18002 + ((num(element(p_18004, 3.0)) - mid5_17974) * num(dip2_17973))); (t30833 + (0.5 * num(({ const Value t30831[] = {sd_17971, Value(995.0), Value(({ double t30832 = (num(element(p_18004, 3.0)) / 14.0); (t30832 + (num(e_18001->v) * 0.3)); }))}; call(G.noise_229, undefined, t30831, uint32_t(3)); })))); }) * num(m3_17961))); }));
}
// function 54435
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value t_18003 = c.fn->held_()[0]; const Value sd_17971 = c.fn->held_()[1]; Box* e_18001 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_18005 = c[0]; 
return Value(({ double t30836 = (0.5 + (0.5 * num(t_18003))); (t30836 + (0.18 * num(({ const Value t30835[] = {sd_17971, Value((1014.0 + double(i32(num(e_18001->v)) & i32(7.0)))), Value((num(X_18005) / 6.0))}; call(G.noise_229, undefined, t30835, uint32_t(3)); })))); }));
}
// max12 55304
double f1934(Value k_18643, Value M7_18552, Value Q5_18551) { 
double n3_18644 = 0.0;
{ double i_18645 = 0.0;
for (; less(Value(i_18645), M7_18552, 2); (void)(i_18645 = (i_18645 + 8.0))) {
(void)(n3_18644 = ({ double t31708 = n3_18644; Jmax(t31708, num(element(element(Q5_18551, i_18645), k_18643))); }));
} }
return std::ceil((n3_18644 - 0.02));
}
// function 55318
Value w1946(const Call& c) { Globals& G = *now_; (void)c;   Box* l_18657 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t31719 = G.OURS_233; (t31719 + ({ double t31718 = G.LANE_232; (t31718 * (num(l_18657->v) - 0.5)); })); }));
}
// function 55346
Value w1962(const Call& c) { (void)c;   const Value blind_18580 = c.fn->held_()[0];  Value q2_18687 = c[0]; Value i_18688 = c[1]; 
return ({ const bool t31761 = (f1957(q2_18687) && !f1955(q2_18687)); !t31761 ? Value(t31761) : element(blind_18580, i_18688); });
}
// mul 55990
Value f2009(Value k_19117, double s2_19118, Value b__18977, Value bare6_18985) { 
return listed({Value(({ double t32609 = ({ double t32608 = (num(b__18977) * s2_19118); (t32608 * num(element(bare6_18985, 0.0))); }); (t32609 * num(element(k_19117, 0.0))); })), Value(({ double t32611 = ({ double t32610 = (num(b__18977) * s2_19118); (t32610 * num(element(bare6_18985, 1.0))); }); (t32611 * num(element(k_19117, 1.0))); })), Value(({ double t32613 = ({ double t32612 = (num(b__18977) * s2_19118); (t32612 * num(element(bare6_18985, 2.0))); }); (t32613 * num(element(k_19117, 2.0))); }))});
}
// lightning 57128
Value f2034(Value world_19402, Value land2_19403, Value time_19404, Value here3_19405) { 
double often_19406 = (({ Value t33024 = get(here3_19405, NM(1192), SITE(21364)); !equal(t33024, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_19405, NM(1192), SITE(21360)))) : ((less(get(here3_19405, NM(128), SITE(21362)), Value(0.75), 0) || less(get(here3_19405, NM(129), SITE(21363)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_19405, NM(128), SITE(21361))) - 0.55))));
if ((often_19406 <= 0.0)) {
return null;
}
double n3_19407 = std::floor((num(time_19404) / 11.0));
if (less(f2035(1300.0, world_19402, n3_19407), Value(often_19406), 1)) {
return null;
}
double u_19409 = ({ double t33025 = (num(time_19404) - (n3_19407 * 11.0)); (t33025 - (9.0 * num(f2035(1301.0, world_19402, n3_19407)))); });
if (((u_19409 < 0.0) || (u_19409 > 0.55))) {
return null;
}
double dist_19410 = (700.0 + (7000.0 * Jpow(num(f2035(1302.0, world_19402, n3_19407)), 1.4)));
if (!equal(get(land2_19403, NM(1361), SITE(21365)), Value(n3_19407))) {
{
(void)({ const double t33026 = n3_19407; set(land2_19403, NM(1361), Value(t33026), SITE(21366)); t33026; });
(void)({ const Value t33029 = ({ const Value t33028 = land2_19403; Value t33027 = get(t33028, NM(1359), SITE(21367)); if (!truthy(t33027)) { t33027 = Value(array()); set(t33028, NM(1359), t33027, SITE(21368)); } t33027; }); ({ const Value t33030[] = {made(SHAPE(372), {TX(1810), Value(dist_19410), Value(((num(f2035(1303.0, world_19402, n3_19407)) * 1.6) - 0.8))})}; invoke(t33029, NM(2), SITE(21369), t33030, uint32_t(1)); }); });
}
}
return made(SHAPE(373), {f2035(1303.0, world_19402, n3_19407), Value(dist_19410), Value((std::exp(((-u_19409) * 7.0)) * (((u_19409 > 0.12) && (u_19409 < 0.2)) ? 0.25 : 1.0))), Value(n3_19407)});
}
// deg 57496
double f2038(Value Y2_19688, Box* yh_19445, Box* f3_19433) { Globals& G = *now_; 
return ({ double t34507 = std::atan(((num(yh_19445->v) - num(Y2_19688)) / num(f3_19433->v))); (t34507 / G.RAD7_1879); });
}
Value w2038(const Call& c) { (void)c; Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2038(c[0], yh_19445, f3_19433)); }
// shadow3 60923
Value f2273(Value x_21477, double y_21478, double W9_21479, Value z_21480, Value dir_21481, Box* f3_19433, Box* dz_19425, Value world_19414, Box* L3_19469, Box* bore2_19476, Box* SOFT9_19472, Box* onGround_19475, Box* s2_19435, Box* carX_19443, Box* PX_19448, Box* PY_19449, Box* c2_19412, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; if (missing(dir_21481)) dir_21481 = Value(1.0); 
double m3_21482 = (num(f3_19433->v) / num(add(z_21480, dz_19425->v))); double bareAir_21483 = (truthy(get(get(world_19414, NM(78), SITE(24978)), NM(874), SITE(24979))) ? 1.0 : 0.0); double sun_21484 = ({ double t39046 = ({ Value t39044 = get(L3_19469->v, NM(297), SITE(24980)); (num(t39044) * (1.0 - num(bore2_19476->v))); }); (t39046 * (truthy(bareAir_21483) ? 0.8 : ({ double t39045 = (0.3 + (0.1 * num(get(L3_19469->v, NM(277), SITE(24981))))); (t39045 * (1.0 - (0.3 * num(get(L3_19469->v, NM(1349), SITE(24982)))))); }))); });
if ((sun_21484 > 0.01)) {
{
Value D__21485 = ({ const Value t39047 = f76(get(L3_19469->v, NM(1065), SITE(24983)), Value(6.0)); set(G.drawRoad_6553, NM(1482), t39047, SITE(24984)); t39047; }); double high4_21486 = (((W9_21479 / m3_21482) > 7.0) ? 3.4 : 1.3); double half5_21487 = (num(get(SOFT9_19472->v, NM(202), SITE(24985))) * 0.5); Value cells3_21488 = ({ const Value t39048[] = {Value(({ double t39051 = (truthy(get(get(world_19414, NM(78), SITE(24986)), NM(874), SITE(24987))) ? 1.0 : 4.0); Jmax(t39051, (num(({ Value t39050 = get(SOFT9_19472->v, NM(203), SITE(24988)); add(t39050, Value(({ double t39049 = (num(get(SOFT9_19472->v, NM(202), SITE(24989))) * high4_21486); (t39049 * Jhypot(1.0, num(get(D__21485, NM(198), SITE(24990))))); }))); })) * m3_21482)); }))}; call(G.rings_386, undefined, t39048, uint32_t(1)); });
for (Walk t39052(cells3_21488); t39052.next();) { Value e_21489 = t39052.now();
{
Value p_21490 = f82(({ const Value t39056 = ({ Value t39053 = add(s2_19435->v, Value(((num(x_21477) - num(carX_19443->v)) / m3_21482))); double t39054 = (7.0 - num(dz_19425->v)); double t39055 = (num(e_21489) * half5_21487); f86(D__21485, onGround_19475->v, t39053, z_21480, (W9_21479 / m3_21482), dir_21481, t39054, t39055, (num(e_21489) * num(get(SOFT9_19472->v, NM(203), SITE(24991))))); }); ({ const Value t39057[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t39056, NM(16), SITE(24992), t39057, uint32_t(1)); }); })); double dy_21491 = (num(({ const Value t39058 = p_21490; ({ const Value t39059[] = {Value(function(w2275, "", 2, {}, 2)), Value(y_21478)}; invoke(t39058, NM(459), SITE(24993), t39059, uint32_t(2)); }); })) - y_21478); Value A4_21492 = ({ const Value t39060[] = {Value(({ double t39064 = (sun_21484 * num(({ const Value t39061[] = {Value(0.6), Value(1.0), Value(({ Value t39063 = get(D__21485, NM(198), SITE(24994)); (num(t39063) / num(({ const Value t39062 = get(get(L3_19469->v, NM(1065), SITE(24995)), NM(58), SITE(24996)); truthy(t39062) ? t39062 : Value(1.0); }))); }))}; call(G.mix3_225, undefined, t39061, uint32_t(3)); }))); (t39064 * num(get(SOFT9_19472->v, NM(32), SITE(24997)))); })), lengthOf(cells3_21488, SITE(24998))}; call(G.each_387, undefined, t39060, uint32_t(2)); }); Value long5_21493 = ({ const Value t39065[] = {Value(dy_21491), Value(4.0), Value(22.0)}; call(G.ease_227, undefined, t39065, uint32_t(3)); }); Value col_21494 = ({ const Value t39066[] = {G.BLACK7_1894, get(L3_19469->v, NM(78), SITE(24999)), Value((0.35 * num(long5_21493)))}; call(G.mixc2_1816, undefined, t39066, uint32_t(3)); });
if (less(long5_21493, Value(0.0), 1)) {
{
Value g_21498 = ({ const Value t39067 = c2_19412->v; ({ const Value t39068[] = {Value(0.0), Value(y_21478), Value(0.0), Value((y_21478 + dy_21491))}; invoke(t39067, NM(280), SITE(25000), t39068, uint32_t(4)); }); });
(void)({ const Value t39069 = g_21498; ({ const Value t39070[] = {Value(0.0), ({ const Value t39071[] = {col_21494, A4_21492}; call(G.css2_1815, undefined, t39071, uint32_t(2)); })}; invoke(t39069, NM(43), SITE(25001), t39070, uint32_t(2)); }); });
(void)({ const Value t39072 = g_21498; ({ const Value t39073[] = {Value(0.55), ({ const Value t39074[] = {col_21494, Value((num(A4_21492) * (1.0 - (0.35 * num(long5_21493)))))}; call(G.css2_1815, undefined, t39074, uint32_t(2)); })}; invoke(t39072, NM(43), SITE(25002), t39073, uint32_t(2)); }); });
(void)({ const Value t39075 = g_21498; ({ const Value t39076[] = {Value(1.0), ({ const Value t39077[] = {col_21494, Value((num(A4_21492) * (1.0 - (0.8 * num(long5_21493)))))}; call(G.css2_1815, undefined, t39077, uint32_t(2)); })}; invoke(t39075, NM(43), SITE(25003), t39076, uint32_t(2)); }); });
(void)({ const Value t39078 = g_21498; set(c2_19412->v, NM(25), t39078, SITE(25004)); t39078; });
}
} else {
(void)({ Value t39081 = c2_19412->v; ({ const Value t39080 = ({ const Value t39079[] = {G.BLACK7_1894, A4_21492}; call(G.css2_1815, undefined, t39079, uint32_t(2)); }); set(t39081, NM(25), t39080, SITE(25005)); t39080; }); });
}
(void)({ const Value t39082 = c2_19412->v; invoke(t39082, NM(174), SITE(25006), nullptr, uint32_t(0)); });
(void)({ const Value t39083 = p_21490; ({ const Value t39084[] = {Value(function(w2276, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; invoke(t39083, NM(21), SITE(25007), t39084, uint32_t(1)); }); });
(void)({ const Value t39085 = c2_19412->v; invoke(t39085, NM(179), SITE(25008), nullptr, uint32_t(0)); });
(void)({ const Value t39086 = c2_19412->v; invoke(t39086, NM(176), SITE(25009), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t39090 = c2_19412->v; ({ const Value t39089 = ({ const Value t39087[] = {G.BLACK7_1894, ({ const Value t39088[] = {Value((0.3 + (0.16 * num(get(L3_19469->v, NM(277), SITE(25010)))))), Value(6.0)}; call(G.each_387, undefined, t39088, uint32_t(2)); })}; call(G.css2_1815, undefined, t39087, uint32_t(2)); }); set(t39090, NM(25), t39089, SITE(25011)); t39089; }); });
{ double e_21501 = 0.0;
for (; (e_21501 < 6.0); (e_21501 = (e_21501 + 1.0))) {
{
double k2_21502 = ({ double t39092 = ((e_21501 - 2.5) / 2.5); (t39092 * (1.0 - ((0.85 * bareAir_21483) * num(get(L3_19469->v, NM(297), SITE(25012)))))); });
(void)({ const Value t39093 = c2_19412->v; invoke(t39093, NM(174), SITE(25013), nullptr, uint32_t(0)); });
(void)({ const Value t39094 = c2_19412->v; ({ const Value t39095[] = {add(x_21477, Value((W9_21479 * 0.02))), Value((y_21478 + 1.0)), Value((W9_21479 * (0.49 + (0.055 * k2_21502)))), Value(((Jmax(1.6, (m3_21482 * 0.2)) * (1.0 + (0.75 * k2_21502))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU34_1878)}; invoke(t39094, NM(175), SITE(25014), t39095, uint32_t(7)); }); });
(void)({ const Value t39096 = c2_19412->v; invoke(t39096, NM(176), SITE(25015), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// puff3 61103
Value f2297(Value x_21609, Value y_21610, Value r_21611, Value col_21612, Value a2_21613, Box* c2_19412) { Globals& G = *now_; 
Value g_21614 = ({ const Value t39404 = c2_19412->v; ({ const Value t39405[] = {x_21609, y_21610, Value(0.0), x_21609, y_21610, r_21611}; invoke(t39404, NM(42), SITE(25221), t39405, uint32_t(6)); }); });
(void)({ const Value t39406 = g_21614; ({ const Value t39407[] = {Value(0.0), ({ const Value t39408[] = {col_21612, a2_21613}; call(G.css2_1815, undefined, t39408, uint32_t(2)); })}; invoke(t39406, NM(43), SITE(25222), t39407, uint32_t(2)); }); });
(void)({ const Value t39409 = g_21614; ({ const Value t39410[] = {Value(0.5), ({ const Value t39411[] = {col_21612, Value((num(a2_21613) * 0.55))}; call(G.css2_1815, undefined, t39411, uint32_t(2)); })}; invoke(t39409, NM(43), SITE(25223), t39410, uint32_t(2)); }); });
(void)({ const Value t39412 = g_21614; ({ const Value t39413[] = {Value(1.0), ({ const Value t39414[] = {col_21612, Value(0.0)}; call(G.css2_1815, undefined, t39414, uint32_t(2)); })}; invoke(t39412, NM(43), SITE(25224), t39413, uint32_t(2)); }); });
(void)({ const Value t39415 = g_21614; set(c2_19412->v, NM(25), t39415, SITE(25225)); t39415; });
(void)({ const Value t39416 = c2_19412->v; ({ const Value t39417[] = {Value((num(x_21609) - num(r_21611))), Value((num(y_21610) - num(r_21611))), Value((num(r_21611) * 2.0)), Value((num(r_21611) * 2.0))}; invoke(t39416, NM(44), SITE(25226), t39417, uint32_t(4)); }); });
return undefined;
}
// dry6 57237
Value f2336(Value q2_21869, Value world_19414, Box* bare6_19460, Box* doy_19458, Box* here3_19440) { Globals& G = *now_; 
return (truthy(get(get(world_19414, NM(78), SITE(25523)), NM(874), SITE(25524))) ? q2_21869 : ({ const Value t39968[] = {get(get(world_19414, NM(78), SITE(25520)), NM(49), SITE(25521)), ({ const Value t39969[] = {q2_21869, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_19460->v) * 0.3))}; call(G.mixc2_1816, undefined, t39969, uint32_t(3)); }), doy_19458->v, get(here3_19440->v, NM(40), SITE(25522))}; call(G.straw_789, undefined, t39968, uint32_t(4)); }));
}
Value w2336(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2336(c[0], world_19414, bare6_19460, doy_19458, here3_19440)); }
// blocked 57739
bool f2370(Value X_22010, Box* tunnels_19558, Box* stations_19559) { 
for (Walk t40204(tunnels_19558->v); t40204.next();) { Value i_22011 = t40204.now();
if ((less(X_22010, Value((num(get(i_22011, NM(77), SITE(25663))) - 6.0)), 1) && less(X_22010, add(get(i_22011, NM(75), SITE(25664)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t40205(stations_19559->v); t40205.next();) { Value i_22012 = t40205.now();
if ((std::fabs((num(X_22010) - num(get(i_22012, NM(77), SITE(25665))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2370(const Call& c) { (void)c; Box* tunnels_19558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_19559 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2370(c[0], tunnels_19558, stations_19559)); }
// function 60157
Value w2408(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19546 = num(c.fn->held_()[2]); const Value A3_19552 = c.fn->held_()[3]; Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19414 = c.fn->held_()[5]; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_19550 = c.fn->held_()[8]; const Value V4_19551 = c.fn->held_()[9]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22186 = c[0]; Value k2_22187 = c[1]; 
return ({ const Value t40333 = c2_19412->v; const Value t40334 = element(t40333, (truthy(k2_22187) ? TX(106) : TX(107))); ({ Arr* t40335 = array(1); spread(t40335, f2405(i_22186, X02_19547, dX_19546, A3_19552, seaNow_19537, world_19414, PX_19448, PY_19449, P15_19550, V4_19551, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); const Value t40335r = call(t40334, t40333, t40335->a, uint32_t(t40335->n)); keep(t40335); t40335r; }); });
}
// function 60684
Value w2419(const Call& c) { (void)c;   const Value X_22253 = c.fn->held_()[0];  Value i_22254 = c[0]; 
return Value(((equal(get(i_22254, NM(56), SITE(25759)), TX(56)) && less(X_22253, get(i_22254, NM(77), SITE(25760)), 1)) && less(X_22253, get(i_22254, NM(75), SITE(25761)), 0)));
}
// function 63334
Value w2488(const Call& c) { (void)c;     Value l_22623 = c[0]; 
return Value(equal(l_22623, TX(1927)));
}
// function 67030
Value w2616(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_23522 = c.fn->held_()[0]; const Value H6_23523 = c.fn->held_()[1]; const double s2_23524 = num(c.fn->held_()[2]);  Value K2_23530 = c[0]; Value P16_23531 = c[1]; 
Value L3_23532 = get(K2_23530, NM(186), SITE(27468)); Value c2_23533 = get(K2_23530, NM(154), SITE(27469)); double a3_23534 = (num(W9_23522) * 0.1); double w2_23535 = (num(W9_23522) * 0.56); double b_23536 = 3.0; double h4_23537 = (num(H6_23523) - 1.0); Value C6_23538 = ({ const Value t42921[] = {K2_23530, Value(Jmod(s2_23524, 13.0)), Value(9.0)}; call(G.hue2_2167, undefined, t42921, uint32_t(3)); }); Value D10_23539 = ({ const Value t42922[] = {K2_23530, Value(Jmod((s2_23524 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2167, undefined, t42922, uint32_t(3)); }); double lum2_23540 = (0.3 + (0.7 * num(get(L3_23532, NM(218), SITE(27470)))));
(void)({ const Value t42923 = P16_23531; ({ const Value t42924[] = {Value(a3_23534), Value(b_23536), Value(w2_23535), Value(h4_23537), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t42923, NM(107), SITE(27471), t42924, uint32_t(5)); }); });
(void)({ const Value t42925 = c2_23533; invoke(t42925, NM(31), SITE(27472), nullptr, uint32_t(0)); });
(void)({ const Value t42926 = P16_23531; ({ const Value t42927[] = {listed({listed({Value((a3_23534 + 0.4)), Value((b_23536 + 0.4))}), listed({Value(((a3_23534 + w2_23535) - 0.4)), Value((b_23536 + 0.4))}), listed({Value(((a3_23534 + w2_23535) - 0.4)), Value(((b_23536 + h4_23537) - 0.4))}), listed({Value((a3_23534 + 0.4)), Value(((b_23536 + h4_23537) - 0.4))})})}; invoke(t42926, NM(259), SITE(27473), t42927, uint32_t(1)); }); });
(void)({ const Value t42928 = c2_23533; invoke(t42928, NM(305), SITE(27474), nullptr, uint32_t(0)); });
{ double e_23541 = 0.0;
for (; (e_23541 < 5.0); (e_23541 = (e_23541 + 1.0))) {
{
double u_23542 = (0.5 + (0.5 * std::sin(({ double t42931 = (({ Value t42930 = get(K2_23530, NM(148), SITE(27475)); (num(t42930) * (0.23 + (0.05 * e_23541))); }) + s2_23524); (t42931 + (e_23541 * 1.9)); })))); double v_23543 = (0.5 + (0.5 * std::sin((({ double t42932 = (num(get(K2_23530, NM(148), SITE(27476))) * 0.19); (t42932 + (e_23541 * 2.3)); }) + s2_23524)))); double R4_23544 = (h4_23537 * (0.5 + (0.16 * e_23541))); Value g_23545 = ({ const Value t42933 = c2_23533; ({ const Value t42934[] = {({ const Value t42935 = P16_23531; ({ const Value t42936[] = {Value((a3_23534 + (w2_23535 * u_23542)))}; invoke(t42935, NM(108), SITE(27477), t42936, uint32_t(1)); }); }), ({ const Value t42937 = P16_23531; ({ const Value t42938[] = {Value((b_23536 + (h4_23537 * v_23543)))}; invoke(t42937, NM(256), SITE(27478), t42938, uint32_t(1)); }); }), Value(0.0), ({ const Value t42939 = P16_23531; ({ const Value t42940[] = {Value((a3_23534 + (w2_23535 * u_23542)))}; invoke(t42939, NM(108), SITE(27479), t42940, uint32_t(1)); }); }), ({ const Value t42941 = P16_23531; ({ const Value t42942[] = {Value((b_23536 + (h4_23537 * v_23543)))}; invoke(t42941, NM(256), SITE(27480), t42942, uint32_t(1)); }); }), Value((R4_23544 * num(get(P16_23531, NM(250), SITE(27481)))))}; invoke(t42933, NM(42), SITE(27482), t42934, uint32_t(6)); }); });
(void)({ const Value t42943 = g_23545; ({ const Value t42944[] = {Value(0.0), ({ const Value t42945 = K2_23530; ({ const Value t42946[] = {(truthy(double(i32(e_23541) & i32(1.0))) ? C6_23538 : D10_23539), Value((0.8 * lum2_23540))}; invoke(t42945, NM(248), SITE(27483), t42946, uint32_t(2)); }); })}; invoke(t42943, NM(43), SITE(27484), t42944, uint32_t(2)); }); });
(void)({ const Value t42947 = g_23545; ({ const Value t42948[] = {Value(1.0), ({ const Value t42949 = K2_23530; ({ const Value t42950[] = {(truthy(double(i32(e_23541) & i32(1.0))) ? C6_23538 : D10_23539), Value(0.0)}; invoke(t42949, NM(248), SITE(27485), t42950, uint32_t(2)); }); })}; invoke(t42947, NM(43), SITE(27486), t42948, uint32_t(2)); }); });
(void)({ const Value t42951 = g_23545; set(c2_23533, NM(25), t42951, SITE(27487)); t42951; });
(void)({ const Value t42952 = c2_23533; ({ const Value t42953[] = {({ const Value t42954 = P16_23531; ({ const Value t42955[] = {Value(a3_23534)}; invoke(t42954, NM(108), SITE(27488), t42955, uint32_t(1)); }); }), ({ const Value t42956 = P16_23531; ({ const Value t42957[] = {Value((b_23536 + h4_23537))}; invoke(t42956, NM(256), SITE(27489), t42957, uint32_t(1)); }); }), Value((w2_23535 * num(get(P16_23531, NM(250), SITE(27490))))), Value((h4_23537 * num(get(P16_23531, NM(250), SITE(27491)))))}; invoke(t42952, NM(44), SITE(27492), t42953, uint32_t(4)); }); });
}
} }
(void)({ const Value t42958 = P16_23531; ({ const Value t42959[] = {element(listed({TX(1963), TX(1964), TX(1965), TX(1966), TX(1967), TX(1968)}), Jmod(s2_23524, 6.0)), Value((a3_23534 + (w2_23535 / 2.0))), Value((b_23536 + (h4_23537 * 0.34))), Value(Jmin((h4_23537 * 0.44), (w2_23535 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t42958, NM(37), SITE(27493), t42959, uint32_t(7)); }); });
(void)({ const Value t42960 = c2_23533; invoke(t42960, NM(38), SITE(27494), nullptr, uint32_t(0)); });
if (less(get(L3_23532, NM(218), SITE(27495)), Value(0.02), 1)) {
(void)({ const Value t42961[] = {K2_23530, ({ const Value t42962 = P16_23531; ({ const Value t42963[] = {Value((a3_23534 + (w2_23535 / 2.0)))}; invoke(t42962, NM(108), SITE(27496), t42963, uint32_t(1)); }); }), ({ const Value t42964 = P16_23531; ({ const Value t42965[] = {Value((b_23536 + (h4_23537 / 2.0)))}; invoke(t42964, NM(256), SITE(27497), t42965, uint32_t(1)); }); }), Value(((w2_23535 * 0.8) * num(get(P16_23531, NM(250), SITE(27498))))), C6_23538, Value((0.2 * num(get(L3_23532, NM(218), SITE(27499)))))}; call(G.glow2_2082, undefined, t42961, uint32_t(6)); });
}
return undefined;
}
// function 75267
Value w2791(const Call& c) { (void)c;     Value v_24793 = c[0]; 
return Value((num(v_24793) * 0.8));
}
// at15 75788
Value f2811(double a2_24901, double v_24902, Value l1_24886, Value r12_24887, Value l2_24888, Value r22_24889, Value ya_24890, Value yb_24891, Value yc_24892, Value yd_24893) { Globals& G = *now_; 
return listed({({ const Value t45931[] = {({ const Value t45932[] = {l1_24886, r12_24887, Value(a2_24901)}; call(G.mix3_225, undefined, t45932, uint32_t(3)); }), ({ const Value t45933[] = {l2_24888, r22_24889, Value(a2_24901)}; call(G.mix3_225, undefined, t45933, uint32_t(3)); }), Value(v_24902)}; call(G.mix3_225, undefined, t45931, uint32_t(3)); }), ({ const Value t45934[] = {({ const Value t45935[] = {ya_24890, yb_24891, Value(a2_24901)}; call(G.mix3_225, undefined, t45935, uint32_t(3)); }), ({ const Value t45936[] = {yc_24892, yd_24893, Value(a2_24901)}; call(G.mix3_225, undefined, t45936, uint32_t(3)); }), Value(v_24902)}; call(G.mix3_225, undefined, t45934, uint32_t(3)); })});
}
// function 78156
Value w2886(const Call& c) { (void)c;     Value q2_25563 = c[0]; 
return ({ const Value t47427 = get(q2_25563, NM(1589), SITE(30191)); truthy(t47427) ? t47427 : Value(0.0); });
}
// function 80002
Value w2948(const Call& c) { (void)c;   const Value c2_26104 = c.fn->held_()[0];   
return ({ const Value t48623 = c2_26104; invoke(t48623, NM(176), SITE(30841), nullptr, uint32_t(0)); });
}
// r 86080
Value f3030(Value n3_26934, Value world_26906, Box* i_26930) { Globals& G = *now_; 
return ({ const Value t50197[] = {get(world_26906, NM(131), SITE(31769)), add(Value(2300.0), n3_26934), i_26930->v}; call(G.hash_228, undefined, t50197, uint32_t(3)); });
}
Value w3030(const Call& c) { (void)c; const Value world_26906 = c.fn->held_()[0]; Box* i_26930 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3030(c[0], world_26906, i_26930)); }
// function 86919
Value w3078(const Call& c) { (void)c;     Value v_27413 = c[0]; 
return Value(((num(v_27413) * 0.6) + 70.0));
}
// airLevel 89875
Value f3102(Value w_27613, Value s2_27614, Value still12_27615) { Globals& G = *now_; 
Value q2_27616 = ({ const Value t51869[] = {w_27613, s2_27614}; call(G.lockAt_2842, undefined, t51869, uint32_t(2)); });
if (!truthy(q2_27616)) {
return Value((truthy(still12_27615) ? (truthy(({ const Value t51870[] = {w_27613, s2_27614}; call(still12_27615, undefined, t51870, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_27617 = ({ const Value t51871[] = {w_27613, q2_27616}; call(G.lockState_2850, undefined, t51871, uint32_t(2)); }); const Value t51873 = listOf(({ const Value t51872[] = {q2_27616}; call(G.ends3_2845, undefined, t51872, uint32_t(1)); })); Value lo_27618 = element(t51873, 0.0); Value hi_27619 = element(t51873, 1.0); Value i_27621 = ({ const Value t51874[] = {q2_27616, s2_27614}; call(G.roomAt_2846, undefined, t51874, uint32_t(2)); });
Value p_27622 = f3103(i_27621, lo_27618, q2_27616, hi_27619, S37_27617);
{ double k_27624 = 0.0;
for (; ({ double t51876 = k_27624; less(Value(t51876), lengthOf(get(q2_27616, NM(1609), SITE(32572)), SITE(32573)), 0); }); (k_27624 = (k_27624 + 1.0))) {
{
double d_27625 = (num(s2_27614) - num(({ Value t51877 = get(q2_27616, NM(1609), SITE(32574)); element(t51877, k_27624); })));
if (((std::fabs(d_27625) < 5.0) && less(({ Value t51878 = get(S37_27617, NM(137), SITE(32575)); element(t51878, k_27624); }), Value(0.0), 1))) {
(void)(p_27622 = ({ const Value t51879[] = {p_27622, ({ const Value t51880[] = {f3103(Value((k_27624 - 1.0)), lo_27618, q2_27616, hi_27619, S37_27617), f3103(Value(k_27624), lo_27618, q2_27616, hi_27619, S37_27617), ({ const Value t51881[] = {Value((0.5 + (d_27625 / 10.0)))}; call(G.clamp4_224, undefined, t51881, uint32_t(1)); })}; call(G.mix3_225, undefined, t51880, uint32_t(3)); }), ({ Value t51882 = get(S37_27617, NM(137), SITE(32576)); element(t51882, k_27624); })}; call(G.mix3_225, undefined, t51879, uint32_t(3)); }));
}
}
} }
return p_27622;
}
// lay 90406
Value w3129(const Call& c) { Globals& G = *now_; (void)c;     Value K_27802 = c[0]; Value key7_27803 = c[1]; Value w_27804 = c[2]; Value lo_27805 = c[3]; Value hi_27806 = c[4]; Value x_27807 = c[5]; Value y_27808 = c[6]; Value m3_27809 = c[7]; Value paint4_27810 = c[8]; Value t52335 = c[9]; if (t52335.undef()) t52335 = get(get(K_27802, NM(186), SITE(32933)), NM(218), SITE(32934)); Value n3_27811 = t52335; Value t52336 = c[10]; if (t52336.undef()) t52336 = Value(object()); const Value t52337 = t52336; needObject(t52337); Value t52338 = get(t52337, NM(793), SITE(32935)); if (t52338.undef()) t52338 = Value(false); Value down5_27812 = t52338; Value t52339 = get(t52337, NM(120), SITE(32936)); if (t52339.undef()) t52339 = Value(1.0); Value a2_27813 = t52339; Value t52340 = get(t52337, NM(1013), SITE(32937)); if (t52340.undef()) t52340 = Value(false); Value flip4_27814 = t52340; 
if (truthy(get(K_27802, NM(1619), SITE(32938)))) {
{
(void)({ const Value t52341 = K_27802; ({ const Value t52342[] = {TX(2150), made(SHAPE(487), {key7_27803, w_27804, lo_27805, hi_27806, x_27807, Value((1.0 / num(m3_27809))), Value((-num(y_27808))), paint4_27810, down5_27812, a2_27813, flip4_27814})}; invoke(t52341, NM(1619), SITE(32939), t52342, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t52344 = ({ Value t52343 = x_27807; add(t52343, Value(((num(w_27804) * num(m3_27809)) / 2.0))); }); less(t52344, Value((num(get(get(K_27802, NM(107), SITE(32940)), NM(7), SITE(32941))) - 2.0)), 0); }) || ({ double t52346 = ({ Value t52345 = x_27807; (num(t52345) - ((num(w_27804) * num(m3_27809)) / 2.0)); }); less(Value(t52346), add(get(K_27802, NM(315), SITE(32942)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t52347 = K_27802; needObject(t52347); Value c2_27815 = get(t52347, NM(154), SITE(32943)); Value S37_27816 = f3127(key7_27803, w_27804, lo_27805, hi_27806, m3_27809, paint4_27810); Value o_27817 = get(c2_27815, NM(45), SITE(32944));
if (!truthy(S37_27816)) {
{
(void)({ const Value t52348 = c2_27815; invoke(t52348, NM(31), SITE(32945), nullptr, uint32_t(0)); });
(void)({ const Value t52349 = c2_27815; ({ const Value t52350[] = {x_27807, y_27808}; invoke(t52349, NM(195), SITE(32946), t52350, uint32_t(2)); }); });
(void)({ const Value t52351 = c2_27815; ({ const Value t52352[] = {(truthy(flip4_27814) ? Value((-num(m3_27809))) : m3_27809), (truthy(down5_27812) ? m3_27809 : Value((-num(m3_27809))))}; invoke(t52351, NM(170), SITE(32947), t52352, uint32_t(2)); }); });
(void)({ const double t52353 = (num(o_27817) * num(a2_27813)); set(c2_27815, NM(45), Value(t52353), SITE(32948)); t52353; });
(void)({ const Value t52354[] = {({ const Value t52355[] = {c2_27815, Value((less(n3_27811, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_27809)))}; construct(G.Brush_2887, t52355, uint32_t(3)); })}; call(paint4_27810, undefined, t52354, uint32_t(1)); });
(void)({ const Value t52356 = c2_27815; invoke(t52356, NM(38), SITE(32949), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t52357 = down5_27812; truthy(t52357) ? t52357 : flip4_27814; }))) {
{
(void)({ const Value t52358 = c2_27815; invoke(t52358, NM(31), SITE(32950), nullptr, uint32_t(0)); });
(void)({ const Value t52359 = c2_27815; ({ const Value t52360[] = {x_27807, y_27808}; invoke(t52359, NM(195), SITE(32951), t52360, uint32_t(2)); }); });
(void)({ const Value t52361 = c2_27815; ({ const Value t52362[] = {Value((truthy(flip4_27814) ? (-1.0) : 1.0)), Value((truthy(down5_27812) ? (-1.0) : 1.0))}; invoke(t52361, NM(170), SITE(32952), t52362, uint32_t(2)); }); });
(void)(x_27807 = (y_27808 = Value(0.0)));
}
}
double X_27818 = ({ Value t52363 = x_27807; (num(t52363) - ((num(get(S37_27816, NM(4), SITE(32953))) / 2.0) * num(m3_27809))); }); double Y_27819 = ({ Value t52364 = y_27808; (num(t52364) - (num(get(S37_27816, NM(665), SITE(32954))) * num(m3_27809))); }); double W9_27820 = (num(get(S37_27816, NM(4), SITE(32955))) * num(m3_27809)); double H6_27821 = (num(get(S37_27816, NM(197), SITE(32956))) * num(m3_27809));
(void)({ const double t52365 = (num(o_27817) * num(a2_27813)); set(c2_27815, NM(45), Value(t52365), SITE(32957)); t52365; });
if ((less(n3_27811, Value(0.995), 0) || less(a2_27813, Value(1.0), 0))) {
(void)({ const Value t52366 = c2_27815; ({ const Value t52367[] = {get(S37_27816, NM(278), SITE(32958)), Value(X_27818), Value(Y_27819), Value(W9_27820), Value(H6_27821)}; invoke(t52366, NM(46), SITE(32959), t52367, uint32_t(5)); }); });
}
if (less(n3_27811, Value(0.005), 1)) {
{
(void)({ const double t52368 = ((num(o_27817) * num(a2_27813)) * num(n3_27811)); set(c2_27815, NM(45), Value(t52368), SITE(32960)); t52368; });
(void)({ const Value t52369 = c2_27815; ({ const Value t52370[] = {get(S37_27816, NM(341), SITE(32961)), Value(X_27818), Value(Y_27819), Value(W9_27820), Value(H6_27821)}; invoke(t52369, NM(46), SITE(32962), t52370, uint32_t(5)); }); });
}
}
(void)({ const Value t52371 = o_27817; set(c2_27815, NM(45), t52371, SITE(32963)); t52371; });
if (truthy(({ const Value t52372 = down5_27812; truthy(t52372) ? t52372 : flip4_27814; }))) {
(void)({ const Value t52373 = c2_27815; invoke(t52373, NM(38), SITE(32964), nullptr, uint32_t(0)); });
}
return undefined;
}
// scene 91445
Value f3130(Value K_27822, Value Q5_27823, Value U2_27824, Value what_27825, double X_27826, double z_27827, Value r_27828, Value i_27829, Value kiosk2_27830) { Globals& G = *now_; 
double m3_27831 = ({ Value t52374 = get(K_27822, NM(196), SITE(32965)); (num(t52374) / num(add(Value(z_27827), get(K_27822, NM(300), SITE(32966))))); }); Value P15_27832 = ({ const Value t52375[] = {K_27822, ({ const Value t52376 = K_27822; ({ const Value t52377[] = {Value(X_27826), Value(z_27827)}; invoke(t52376, NM(311), SITE(32967), t52377, uint32_t(2)); }); }), ({ const Value t52378 = K_27822; ({ const Value t52379[] = {add(({ const Value t52380 = Q5_27823; ({ const Value t52381[] = {Value(X_27826)}; invoke(t52380, NM(381), SITE(32968), t52381, uint32_t(1)); }); }), Value(0.3)), Value(z_27827)}; invoke(t52378, NM(312), SITE(32969), t52379, uint32_t(2)); }); }), Value(m3_27831), ({ const Value t52382 = K_27822; ({ const Value t52383[] = {({ const Value t52384 = K_27822; ({ const Value t52385[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_27822, NM(186), SITE(32970)), NM(218), SITE(32971))}; invoke(t52384, NM(249), SITE(32972), t52385, uint32_t(3)); }); }), Value(0.6)}; invoke(t52382, NM(248), SITE(32973), t52383, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t52375, uint32_t(5)); });
(void)({ const double t52386 = 0.8; set(get(K_27822, NM(154), SITE(32974)), NM(177), Value(t52386), SITE(32975)); t52386; });
Value col_27834 = Value(function(w3132, "col", 1, {K_27822}, 2));
Value E2_27835 = made(SHAPE(488), {K_27822, Q5_27823, U2_27824, Value(X_27826), Value(z_27827), r_27828, i_27829, get(K_27822, NM(148), SITE(32976)), get(U2_27824, NM(950), SITE(32977)), Value((less(get(K_27822, NM(127), SITE(32978)), Value(6.8), 1) && less(get(K_27822, NM(127), SITE(32979)), Value(21.2), 0))), Value(m3_27831), P15_27832, col_27834, Value(function(w3134, "who", 2, {K_27822, Value(X_27826), Value(z_27827), Q5_27823, i_27829}, 2)), Value(function(w3135, "fig", 3, {K_27822, Value(z_27827), Q5_27823, i_27829}, 2)), Value(function(w3136, "put", 5, {U2_27824, Value(X_27826), Value(z_27827)}, 2)), Value(function(w3138, "tree", 5, {U2_27824, Value(X_27826), Value(z_27827)}, 2)), Value(function(w3139, "kiosk", 1, {U2_27824, Value(X_27826), Value(z_27827), kiosk2_27830}, 2))});
(void)({ const Value t52387 = G.ITEMS_2924; const Value t52388 = element(t52387, what_27825); ({ const Value t52389[] = {E2_27835}; call(t52388, t52387, t52389, uint32_t(1)); }); });
return undefined;
}
// col 91448
Value f3132(Value q2_27837, Value K_27822) { 
double n3_27838 = (0.5 * num(get(get(K_27822, NM(186), SITE(32981)), NM(218), SITE(32982))));
return ({ const Value t52391 = K_27822; ({ const Value t52392[] = {({ const Value t52393 = K_27822; ({ const Value t52394[] = {({ const Value t52395 = get(K_27822, NM(186), SITE(32983)); ({ const Value t52396[] = {q2_27837}; invoke(t52395, NM(282), SITE(32984), t52396, uint32_t(1)); }); }), ({ const Value t52397 = q2_27837; ({ const Value t52398[] = {Value(function(w3133, "", 1, {}, 2))}; invoke(t52397, NM(16), SITE(32985), t52398, uint32_t(1)); }); }), Value(n3_27838)}; invoke(t52393, NM(249), SITE(32986), t52394, uint32_t(3)); }); })}; invoke(t52391, NM(248), SITE(32987), t52392, uint32_t(1)); }); });
}
Value w3132(const Call& c) { (void)c; const Value K_27822 = c.fn->held_()[0]; return Value(f3132(c[0], K_27822)); }
// look 92201
Value w3217(const Call& c) { (void)c;     Value id_28357 = c[0]; 
return ({ Obj* t53572 = object(6); copyInto(t53572, f3170(id_28357)); t53572->put(NM(88), ({ Value t53573 = listed({TX(2172), TX(2173), TX(2158)}); element(t53573, Jmod(num(id_28357), 3.0)); })); t53572->put(NM(89), Value(0.0)); t53572->put(NM(161), Value(0.0)); t53572->put(NM(163), Value(0.0)); t53572->put(NM(158), Value(0.97)); Value{t53572}; });
}
// tram 92235
Value f3226(Value B13_28391, double end_28392, Value j_28393) { Globals& G = *now_; 
Value q2_28394 = (truthy(j_28393) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t53638 = B13_28391; ({ const Value t53639[] = {(truthy(end_28392) ? ({ const Value t53640 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t53641[] = {Value(function(w3227, "", 1, {Value(end_28392)}, 2))}; invoke(t53640, NM(16), SITE(33794), t53641, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t53638, NM(260), SITE(33795), t53639, uint32_t(3)); }); });
(void)({ const Value t53642 = B13_28391; ({ const Value t53643[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_28394, Value(0.0)}; invoke(t53642, NM(107), SITE(33796), t53643, uint32_t(6)); }); });
(void)({ const Value t53644 = B13_28391; ({ const Value t53645[] = {Value((-4.4)), Value(1.35), Value((truthy(end_28392) ? 7.4 : 8.8)), Value(1.3), ({ const Value t53646 = B13_28391; ({ const Value t53647[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t53646, NM(126), SITE(33797), t53647, uint32_t(3)); }); }), Value(0.6)}; invoke(t53644, NM(107), SITE(33798), t53645, uint32_t(6)); }); });
{ double x_28396 = (-3.2);
for (; (x_28396 < 3.0); (void)(x_28396 = (x_28396 + 2.2))) {
(void)({ const Value t53649 = B13_28391; ({ const Value t53650[] = {listed({listed({Value(x_28396), Value(1.35)}), listed({Value(x_28396), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t53649, NM(48), SITE(33799), t53650, uint32_t(3)); }); });
} }
{ double i_28397 = 0.0;
for (; (i_28397 < 6.0); (i_28397 = (i_28397 + 1.0))) {
if (less(({ const Value t53652[] = {j_28393, Value((end_28392 + 3.0)), Value(i_28397)}; call(G.hash_228, undefined, t53652, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_28398 = ((-3.8) + (i_28397 * 1.3));
(void)({ const Value t53653 = B13_28391; ({ const Value t53654[] = {Value(x_28398), Value(2.02), Value(0.16), (truthy(get(B13_28391, NM(140), SITE(33800))) ? ({ const Value t53655[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2957, undefined, t53655, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t53653, NM(246), SITE(33801), t53654, uint32_t(4)); }); });
(void)({ const Value t53656 = B13_28391; ({ const Value t53657[] = {Value((x_28398 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B13_28391, NM(140), SITE(33802))) ? ({ const Value t53658[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2957, undefined, t53658, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t53656, NM(107), SITE(33803), t53657, uint32_t(6)); }); });
}
}
} }
if (truthy(end_28392)) {
(void)({ const Value t53659 = B13_28391; ({ const Value t53660[] = {Value(((end_28392 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B13_28391, NM(140), SITE(33804))) ? ({ const Value t53661[] = {((end_28392 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2957, undefined, t53661, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t53659, NM(107), SITE(33805), t53660, uint32_t(6)); }); });
}
return undefined;
}
// y 92423
Value f3249(double X_28534, double h4_28535, Value K_28520, Value Q5_28521, double z_28523) { 
return ({ const Value t54075 = K_28520; ({ const Value t54076[] = {add(({ const Value t54077 = Q5_28521; ({ const Value t54078[] = {Value(X_28534)}; invoke(t54077, NM(381), SITE(34002), t54078, uint32_t(1)); }); }), Value(h4_28535)), Value(z_28523)}; invoke(t54075, NM(312), SITE(34003), t54076, uint32_t(2)); }); });
}
// function 97270
Value w3498(const Call& c) { (void)c;   const Value N8_30370 = c.fn->held_()[0]; const Value c2_30375 = c.fn->held_()[1]; const Value x02_30371 = c.fn->held_()[2]; const Value SP_30373 = c.fn->held_()[3]; const Value Y_30374 = c.fn->held_()[4]; const Value H22_30387 = c.fn->held_()[5]; const Value css12_30377 = c.fn->held_()[6]; const Value col_30392 = c.fn->held_()[7]; const Value here3_30389 = c.fn->held_()[8];  Value l_30413 = c[0]; 
Value a2_30414 = element(l_30413, 0.0); Value b_30415 = element(l_30413, (num(lengthOf(l_30413, SITE(36574))) - 1.0)); Value A3_30416 = ({ const Value t58190 = a2_30414; !truthy(t58190) ? t58190 : f3497(a2_30414, Value((num(a2_30414) - 1.0)), 2.5, here3_30389, H22_30387, Y_30374, x02_30371, SP_30373); }); Value B13_30417 = ({ const bool t58191 = less(b_30415, Value((num(N8_30370) - 1.0)), 0); !t58191 ? Value(t58191) : f3497(b_30415, add(b_30415, Value(1.0)), 2.5, here3_30389, H22_30387, Y_30374, x02_30371, SP_30373); });
(void)({ const Value t58192 = c2_30375; invoke(t58192, NM(174), SITE(36575), nullptr, uint32_t(0)); });
if (truthy(A3_30416)) {
(void)({ const Value t58193 = c2_30375; ({ const Value t58194[] = {element(A3_30416, 0.0), element(A3_30416, 1.0)}; invoke(t58193, NM(180), SITE(36576), t58194, uint32_t(2)); }); });
}
for (Walk t58195(l_30413); t58195.next();) { Value i_30418 = t58195.now();
(void)({ const Value t58196 = c2_30375; ({ const Value t58197[] = {add(x02_30371, Value((num(i_30418) * num(SP_30373)))), element(Y_30374, i_30418)}; invoke(t58196, NM(180), SITE(36577), t58197, uint32_t(2)); }); });
}
if (truthy(B13_30417)) {
{
(void)({ const Value t58198 = c2_30375; ({ const Value t58199[] = {element(B13_30417, 0.0), element(B13_30417, 1.0)}; invoke(t58198, NM(180), SITE(36578), t58199, uint32_t(2)); }); });
(void)({ const Value t58200 = c2_30375; ({ const Value t58201[] = {element(B13_30417, 0.0), add(element(B13_30417, 2.0), Value(1.0))}; invoke(t58200, NM(180), SITE(36579), t58201, uint32_t(2)); }); });
}
}
{ double e_30419 = (num(lengthOf(l_30413, SITE(36580))) - 1.0);
for (; (e_30419 >= 0.0); (e_30419 = (e_30419 - 1.0))) {
(void)({ const Value t58203 = c2_30375; ({ const Value t58204[] = {add(x02_30371, Value((num(element(l_30413, e_30419)) * num(SP_30373)))), add(element(H22_30387, element(l_30413, e_30419)), Value(1.0))}; invoke(t58203, NM(180), SITE(36581), t58204, uint32_t(2)); }); });
} }
if (truthy(A3_30416)) {
(void)({ const Value t58205 = c2_30375; ({ const Value t58206[] = {element(A3_30416, 0.0), add(element(A3_30416, 2.0), Value(1.0))}; invoke(t58205, NM(180), SITE(36582), t58206, uint32_t(2)); }); });
}
(void)({ const Value t58207 = c2_30375; invoke(t58207, NM(179), SITE(36583), nullptr, uint32_t(0)); });
(void)({ const Value t58209 = ({ const Value t58208[] = {col_30392}; call(css12_30377, undefined, t58208, uint32_t(1)); }); set(c2_30375, NM(25), t58209, SITE(36584)); t58209; });
(void)({ const Value t58210 = c2_30375; invoke(t58210, NM(176), SITE(36585), nullptr, uint32_t(0)); });
return undefined;
}
// r 98062
Value f3574(double n3_31019, Value s2_31006) { Globals& G = *now_; 
return ({ const Value t59575[] = {s2_31006, Value(n3_31019), Value(35.0)}; call(G.hash_228, undefined, t59575, uint32_t(3)); });
}
// function 98292
Value w3602(const Call& c) { (void)c;     Value e_31175 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_31175) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_31175) * 0.7))), Value(1.6)})});
}
// school2 99365
Value f3695(Value K_31844, Value i_31845, Value T5_31846) { Globals& G = *now_; 
Value P15_31847 = ({ const Value t61798[] = {K_31844, T5_31846}; call(G.at7_3266, undefined, t61798, uint32_t(2)); }); Value f3_31848 = ({ const Value t61799[] = {K_31844}; call(G.near6_2426, undefined, t61799, uint32_t(1)); }); const Value t61800 = K_31844; needObject(t61800); Value L3_31849 = get(t61800, NM(186), SITE(38324)); Value s2_31850 = get(i_31845, NM(131), SITE(38325));
(void)({ const Value t61801 = P15_31847; ({ const Value t61802[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t61803[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_31848, undefined, t61803, uint32_t(1)); })}; invoke(t61801, NM(107), SITE(38326), t61802, uint32_t(5)); }); });
(void)({ const Value t61804[] = {K_31844, P15_31847, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_31850, made(SHAPE(557), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3166, undefined, t61804, uint32_t(10)); });
for (Walk t61805(listed({Value(3.7), Value(7.4), Value(11.1)})); t61805.next();) { Value y_31852 = t61805.now();
(void)({ const Value t61806 = P15_31847; ({ const Value t61807[] = {Value((-26.2)), y_31852, Value(40.4), Value(0.3), ({ const Value t61808[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_31848, undefined, t61808, uint32_t(1)); }), Value(false)}; invoke(t61806, NM(107), SITE(38327), t61807, uint32_t(6)); }); });
}
(void)({ const Value t61809 = P15_31847; ({ const Value t61810[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t61811[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_31848, undefined, t61811, uint32_t(1)); })}; invoke(t61809, NM(107), SITE(38328), t61810, uint32_t(5)); }); });
(void)({ const Value t61812 = P15_31847; ({ const Value t61813[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t61814 = K_31844; ({ const Value t61815[] = {({ const Value t61816 = K_31844; ({ const Value t61817[] = {({ const Value t61818 = L3_31849; ({ const Value t61819[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t61818, NM(282), SITE(38329), t61819, uint32_t(1)); }); }), G.WHITE24_3139, Value(0.3)}; invoke(t61816, NM(249), SITE(38330), t61817, uint32_t(3)); }); })}; invoke(t61814, NM(248), SITE(38331), t61815, uint32_t(1)); }); })}; invoke(t61812, NM(246), SITE(38332), t61813, uint32_t(4)); }); });
Value h4_31851 = ({ const Value t61820[] = {K_31844}; call(G.hourOf_3148, undefined, t61820, uint32_t(1)); });
(void)({ const Value t61821 = P15_31847; ({ const Value t61822[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t61823 = (num(h4_31851) / 12.0); (t61823 * G.TAU54_3138); })) * 0.5))), Value((12.8 + (std::cos(({ double t61824 = (num(h4_31851) / 12.0); (t61824 * G.TAU54_3138); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t61825 = Jmod(num(h4_31851), 1.0); (t61825 * G.TAU54_3138); })) * 0.8))), Value((12.8 + (std::cos(({ double t61826 = Jmod(num(h4_31851), 1.0); (t61826 * G.TAU54_3138); })) * 0.8)))})})}), ({ const Value t61827[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_31848, undefined, t61827, uint32_t(1)); }), Value(1.2)}; invoke(t61821, NM(261), SITE(38333), t61822, uint32_t(3)); }); });
(void)({ const Value t61828 = P15_31847; ({ const Value t61829[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t61830[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_31848, undefined, t61830, uint32_t(1)); })}; invoke(t61828, NM(501), SITE(38334), t61829, uint32_t(2)); }); });
(void)({ const Value t61831 = P15_31847; ({ const Value t61832[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t61833[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_31848, undefined, t61833, uint32_t(1)); })}; invoke(t61831, NM(107), SITE(38335), t61832, uint32_t(5)); }); });
(void)({ const Value t61834[] = {K_31844, P15_31847, listed({listed({Value((-31.0)), Value(7.0), TX(2355)}), listed({Value((-27.0)), Value(6.4), TX(2355)}), listed({Value((-20.0)), Value(6.8), TX(2355)}), listed({Value((-13.0)), Value(6.2), TX(2355)}), listed({Value(2.0), Value(6.6), TX(2355)}), listed({Value(9.0), Value(6.4), TX(2355)})}), s2_31850}; call(G.trees_3271, undefined, t61834, uint32_t(4)); });
(void)({ const Value t61835 = P15_31847; ({ const Value t61836[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t61837[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_31848, undefined, t61837, uint32_t(1)); })}; invoke(t61835, NM(107), SITE(38336), t61836, uint32_t(5)); }); });
if (((less(h4_31851, Value(8.0), 1) && less(h4_31851, Value(16.5), 0)) && less(get(get(K_31844, NM(145), SITE(38337)), NM(128), SITE(38338)), Value(0.1), 0))) {
(void)({ const Value t61838[] = {K_31844, add(get(i_31845, NM(77), SITE(38339)), Value(8.0)), Value((num(get(i_31845, NM(133), SITE(38340))) - 3.0)), Value(6.0), s2_31850, Value(20.0), made(SHAPE(587), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_31850)) & i32(1.0))) ? TX(2380) : TX(1054)), TX(2381), TX(2382)})}; call(G.crowd_3268, undefined, t61838, uint32_t(7)); });
}
return undefined;
}
Value w3695(const Call& c) { (void)c;  return Value(f3695(c[0], c[1], c[2])); }
// function 103740
Value w3776(const Call& c) { (void)c;   const double sun_32540 = num(c.fn->held_()[0]); Box* e_32534 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32535 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_32510 = c.fn->held_()[3];  Value v_32543 = c[0]; 
return Value(({ double t63485 = (num(v_32543) * sun_32540); (t63485 * (0.96 + (0.08 * num(({ Value t63484 = add(Value(30.0), e_32534->v); f3773(t63484, i_32535->v, seed2_32510); }))))); }));
}
// function 104494
Value w3884(const Call& c) { (void)c;   const Value A3_33490 = c.fn->held_()[0]; const Value N8_33405 = c.fn->held_()[1];  Value l_33491 = c[0]; Value i_33492 = c[1]; 
return ({ const Value t65047 = l_33491; ({ const Value t65048[] = {Value(function(w3885, "", 2, {l_33491, A3_33490, i_33492, N8_33405}, 2))}; invoke(t65047, NM(16), SITE(40179), t65048, uint32_t(1)); }); });
}
// function 104616
Value w3920(const Call& c) { (void)c;   const double sg_33604 = num(c.fn->held_()[0]); const double m3_33606 = num(c.fn->held_()[1]);  Value v_33610 = c[0]; 
return Value((0.5 + (((0.49 * sg_33604) * num(v_33610)) / m3_33606)));
}
// g 105030
Value f3971(Value v_33861, Value S37_33819, double z_33857, double mid5_33827) { 
return listed({({ Value t65625 = element(v_33861, 0.0); add(t65625, Value((({ Value t65624 = element(v_33861, 0.0); less(t65624, Value((num(({ Value t65623 = get(S37_33819, NM(120), SITE(40754)); add(t65623, get(S37_33819, NM(121), SITE(40755))); })) / 2.0)), 1); }) ? z_33857 : (-z_33857)))); }), ({ Value t65626 = element(v_33861, 1.0); add(t65626, Value((less(element(v_33861, 1.0), Value(mid5_33827), 1) ? z_33857 : (-z_33857)))); })});
}
// layout2 108551
Value f4091(Value site_34890, Value n3_34891, Value s2_34892, Value finish2_34893, double three_34894) { Globals& G = *now_; if (missing(three_34894)) three_34894 = 0.0; 
Value K_34895 = ({ const Value t67271[] = {n3_34891, s2_34892, site_34890}; construct(G.Kit_3582, t67271, uint32_t(3)); });
(void)({ const double t67272 = three_34894; set(K_34895, NM(1750), Value(t67272), SITE(41589)); t67272; });
Value X_34896 = get(K_34895, NM(108), SITE(41590)); double near13_34897 = (less(X_34896, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t67273[] = {Value((num(X_34896) / Jmax(230.0, (num(finish2_34893) * 0.7))))}; call(G.clamp4_224, undefined, t67273, uint32_t(1)); })), 0.8))));
(void)({ const Value t67274 = finish2_34893; set(K_34895, NM(298), t67274, SITE(41591)); t67274; });
if (less(n3_34891, Value((-2.0)), 0)) {
return K_34895;
}
if (truthy(get(site_34890, NM(1751), SITE(41592)))) {
{
if (less(X_34896, add(finish2_34893, Value(40.0)), 0)) {
(void)({ const Value t67275 = site_34890; ({ const Value t67276[] = {K_34895, X_34896, ({ const Value t67277[] = {Value(near13_34897)}; call(G.clamp4_224, undefined, t67277, uint32_t(1)); }), s2_34892}; invoke(t67275, NM(467), SITE(41593), t67276, uint32_t(4)); }); });
}
return K_34895;
}
}
if (less(X_34896, add(finish2_34893, Value((truthy(get(site_34890, NM(264), SITE(41594))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t67278 = K_34895; ({ const Value t67279[] = {add(X_34896, Value(12.0)), Value(0.0)}; invoke(t67278, NM(53), SITE(41595), t67279, uint32_t(2)); }); });
Value up6_34898 = ({ const Value t67280 = site_34890; ({ const Value t67281[] = {X_34896}; invoke(t67280, NM(665), SITE(41596), t67281, uint32_t(1)); }); });
(void)({ const bool t67282 = equal(up6_34898, TX(2449)); set(K_34895, NM(388), Value(t67282), SITE(41597)); t67282; });
(void)({ const Value t67283 = G.FENCE_3585; const Value t67284 = element(t67283, up6_34898); ({ const Value t67285[] = {K_34895, Value((num(X_34896) - 4.0)), add(X_34896, Value(30.0))}; call(t67284, t67283, t67285, uint32_t(3)); }); });
(void)({ const Value t67286 = K_34895; ({ const Value t67287[] = {X_34896, Value(1.0)}; invoke(t67286, NM(53), SITE(41598), t67287, uint32_t(2)); }); });
if ((less(X_34896, Value((truthy(get(site_34890, NM(264), SITE(41599))) ? (-90.0) : (-40.0))), 1) && less(X_34896, add(finish2_34893, Value((truthy(get(site_34890, NM(264), SITE(41600))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t67288 = site_34890; ({ const Value t67289[] = {K_34895, X_34896, ({ const Value t67290[] = {Value((near13_34897 * (less(X_34896, add(finish2_34893, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_224, undefined, t67290, uint32_t(1)); }), s2_34892}; invoke(t67288, NM(467), SITE(41601), t67289, uint32_t(4)); }); });
}
}
}
return K_34895;
}
// function 109539
Value w4206(const Call& c) { (void)c;     Value q2_35851 = c[0]; 
return Value(equal(Value(kindOf(element(q2_35851, 0.0))), TX(104)));
}
// function 111259
Value w4222(const Call& c) { (void)c;   const Value base10_35930 = c.fn->held_()[0];  Value s2_35934 = c[0]; 
return Value(!truthy(({ const Value t69032 = base10_35930; ({ const Value t69033[] = {s2_35934}; invoke(t69032, NM(57), SITE(42622), t69033, uint32_t(1)); }); })));
}
// function 112212
Value w4360(const Call& c) { (void)c;   Box* phi_36673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_36698 = truthy(c.fn->held_()[1]);  Value s2_36700 = c[0]; 
return Value(({ double t70337 = ({ double t70334 = ({ double t70333 = std::fabs(num(get(s2_36700, NM(237), SITE(43780)))); Jmax(t70333, std::fabs(num(get(s2_36700, NM(238), SITE(43781))))); }); (t70334 * std::sin(num(phi_36673->v))); }); (t70337 + ({ Value t70336 = (back5_36698 ? ({ Value t70335 = get(s2_36700, NM(121), SITE(43782)); add(t70335, get(s2_36700, NM(887), SITE(43783))); }) : Value((-num(get(s2_36700, NM(121), SITE(43784)))))); (num(t70336) * std::cos(num(phi_36673->v))); })); }));
}
// aside 112707
Value f4414(Value x_37018, double X_37019, Value y_37020, double k_37021, Value H6_37022, Value tint4_37023) { Globals& G = *now_; 
Value P15_37024 = get(H6_37022, NM(663), SITE(44175));
if (!truthy(P15_37024)) {
return undefined;
}
Value f3_37025 = get(H6_37022, NM(196), SITE(44176)); Value w_37026 = get(H6_37022, NM(110), SITE(44177)); double reach7_37027 = (equal(w_37026, TX(1402)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_37024, NM(232), SITE(44178))) / 0.35)))) : (equal(w_37026, TX(721)) ? 0.34 : (equal(w_37026, TX(2493)) ? 0.2 : (equal(w_37026, TX(702)) ? 0.44 : 0.06)))); Value up6_37028 = element(get(P15_37024, NM(197), SITE(44179)), 1.0);
(void)f547(x_37018, Value(X_37019), y_37020, Value(k_37021), made(SHAPE(643), {Value((equal(w_37026, TX(2494)) ? 1.0 : (-1.0))), TX(65), get(H6_37022, NM(147), SITE(44180)), ({ const Value t70828 = get(H6_37022, NM(136), SITE(44181)); truthy(t70828) ? t70828 : ({ 0.0; undefined; }); }), Value(!equal(w_37026, TX(2494))), (equal(w_37026, TX(2494)) ? null : made(SHAPE(644), {listed({Value(reach7_37027), (equal(w_37026, TX(721)) ? Value((0.02 - (0.02 * num(element(get(P15_37024, NM(197), SITE(44182)), 0.0))))) : up6_37028)}), listed({Value((reach7_37027 + (equal(w_37026, TX(721)) ? 0.02 : 0.04))), (equal(w_37026, TX(721)) ? Value(((-0.05) - (num(element(get(P15_37024, NM(197), SITE(44183)), 0.0)) * 0.55))) : add(up6_37028, Value(0.03)))}), Value((equal(w_37026, TX(702)) ? 0.08 : 0.0))})), G.SHIRT2_3743, G.LEGS7_3745, G.SKIN8_3746, TX(1459), G.CAP2_3748, tint4_37023}));
(void)({ f3_37025; undefined; });
(void)({ G.ease6_3733; undefined; });
return undefined;
}
// box10 113499
Value f4483(double X02_37387, Value X12_37388, double o0_37389, Value o1_37390, double y02_37391, double y12_37392, Value c2_37393, double k_37394, Value L3_37243, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { Globals& G = *now_; if (missing(k_37394)) k_37394 = 3.0; 
double s2_37395 = ({ const double t71744 = Jsign(({ double t71743 = (num(add(Value(o0_37389), o1_37390)) / 2.0); (t71743 - G.MID2_3797); })); truthy(t71744) ? t71744 : 1.0; }); double i_37396 = ((s2_37395 > 0.0) ? Jmin(o0_37389, num(o1_37390)) : Jmax(o0_37389, num(o1_37390)));
(void)f4481(Value(X02_37387), Value(X02_37387), o0_37389, o1_37390, y02_37391, Value(y12_37392), f4478(c2_37393, 0.86), k_37394, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
(void)f4481(Value(X02_37387), X12_37388, i_37396, Value(i_37396), y02_37391, Value(y12_37392), f4478(c2_37393, 0.76), k_37394, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
(void)f4482(Value(X02_37387), X12_37388, o0_37389, o1_37390, Value(y12_37392), f4478(c2_37393, 1.05), k_37394, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
if ((y02_37391 > 1.7)) {
(void)f4482(Value(X02_37387), X12_37388, o0_37389, o1_37390, Value(y02_37391), f4478(c2_37393, 0.5), k_37394, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
}
return undefined;
}
// s2 114105
Value f4536(double k_37788, double y_37789, Value e_37782, Value dx_37784, double r_37786, Value dz_37785) { 
return listed({({ Value t72345 = element(e_37782, 0.0); add(t72345, Value(((num(dx_37784) * k_37788) * r_37786))); }), add(element(e_37782, 1.0), Value(y_37789)), ({ Value t72346 = element(e_37782, 2.0); add(t72346, Value(((num(dz_37785) * k_37788) * r_37786))); })});
}
// hh 114223
double f4547(Value X_37894, double H6_37873, Value a0_37885, Value b0_37886) { Globals& G = *now_; 
return (H6_37873 * num(({ const Value t72495[] = {Value(({ double t72496 = (num(X_37894) - num(a0_37885)); Jmin(t72496, (num(b0_37886) - num(X_37894))); })), Value(0.0), Value(190.0)}; call(G.ease_227, undefined, t72495, uint32_t(3)); })));
}
Value w4547(const Call& c) { (void)c; const double H6_37873 = num(c.fn->held_()[0]); const Value a0_37885 = c.fn->held_()[1]; const Value b0_37886 = c.fn->held_()[2]; return Value(f4547(c[0], H6_37873, a0_37885, b0_37886)); }
// function 117351
Value w4631(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_38343 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_38338 = c.fn->held_()[1]; const Value l_38336 = c.fn->held_()[2]; const Value e_38342 = c.fn->held_()[3];  Value v_38344 = c[0]; Value i_38345 = c[1]; 
while ((({ Value t73147 = h4_38343->v; less(t73147, Value((num(lengthOf(have2_38338, SITE(45567))) - 1.0)), 0); }) && less(element(have2_38338, add(h4_38343->v, Value(1.0))), i_38345, 2))) {
(h4_38343->v = Value((num(h4_38343->v) + 1.0)));
}
Value a2_38346 = element(have2_38338, h4_38343->v); Value b_38347 = element(have2_38338, ({ double t73148 = (num(lengthOf(have2_38338, SITE(45568))) - 1.0); Jmin(t73148, num(add(h4_38343->v, Value(1.0)))); }));
return ((less(i_38345, a2_38346, 2) || equal(a2_38346, b_38347)) ? element(element(l_38336, a2_38346), e_38342) : ({ const Value t73149[] = {element(element(l_38336, a2_38346), e_38342), element(element(l_38336, b_38347), e_38342), Value(({ double t73150 = (num(i_38345) - num(a2_38346)); (t73150 / (num(b_38347) - num(a2_38346))); }))}; call(G.mix3_225, undefined, t73149, uint32_t(3)); }));
}
// shape9 117617
Value w4681(const Call& c) { Globals& G = *now_; (void)c;     Value gl_38589 = c[0]; const Value t73344 = c[1]; needObject(t73344); Value side7_38590 = get(t73344, NM(109), SITE(45716)); Value E2_38591 = get(t73344, NM(521), SITE(45717)); Value body3_38592 = get(t73344, NM(6), SITE(45718)); Box* trim_38593 = box(get(t73344, NM(1086), SITE(45719))); Value big3_38594 = get(t73344, NM(30), SITE(45720)); Box* more7_38595 = box(get(t73344, NM(137), SITE(45721))); 
if (truthy(({ const Value t73345 = get(E2_38591, NM(595), SITE(45722)); !truthy(t73345) ? t73345 : trim_38593->v; }))) {
{
(void)(more7_38595->v = ({ Obj* t73346 = object(2); copyInto(t73346, more7_38595->v); t73346->put(NM(595), trim_38593->v); Value{t73346}; }));
(void)(trim_38593->v = null);
}
}
(void)({ Value t73347 = trim_38593->v; if (!truthy(t73347)) { t73347 = get(E2_38591, NM(1086), SITE(45723)); trim_38593->v = t73347; } t73347; });
Value ink_38596 = trim_38593->v;
if (((!truthy(get(side7_38590, NM(119), SITE(45724))) && !truthy(get(E2_38591, NM(517), SITE(45725)))) && !truthy(get(E2_38591, NM(1086), SITE(45726))))) {
(void)(trim_38593->v = null);
}
double S37_38597 = (truthy(big3_38594) ? 2048.0 : 1024.0); Value own9_38598 = ({ const Value t73349 = ({ const Value t73348 = big3_38594; !truthy(t73348) ? t73348 : get(E2_38591, NM(1304), SITE(45727)); }); !truthy(t73349) ? t73349 : Value(!truthy(get(E2_38591, NM(667), SITE(45728)))); }); double TT_38599 = (truthy(own9_38598) ? (S37_38597 * 1.5) : S37_38597); Value atlas2_38600 = ({ const Value t73350[] = {Value(S37_38597), Value(TT_38599)}; call(G.sheet5_3913, undefined, t73350, uint32_t(2)); }); Value w_38601 = get(E2_38591, NM(4), SITE(45729)); double h4_38602 = ({ Value t73352 = get(E2_38591, NM(197), SITE(45730)); Jmax(num(t73352), num(({ const Value t73351 = get(side7_38590, NM(444), SITE(45731)); truthy(t73351) ? t73351 : Value(0.0); }))); }); Value len2_38603 = get(side7_38590, NM(58), SITE(45732)); double half5_38604 = (S37_38597 / 2.0); double kS_38605 = Jmin((S37_38597 / num(add(len2_38603, Value(6.0)))), ((S37_38597 * 0.3) / ((h4_38602 * 1.06) + 4.0))); double sideY_38606 = (S37_38597 * 0.32); double tw_38607 = (S37_38597 / 3.0); double th2_38608 = (S37_38597 * 0.33); double kE_38609 = Jmin((tw_38607 / ((num(w_38601) * 1.08) + 4.0)), (th2_38608 / ((h4_38602 * 1.05) + 3.0))); Value c2_38610 = atlas2_38600;
(void)({ half5_38604; undefined; });
(void)({ const Value t73353 = c2_38610; invoke(t73353, NM(31), SITE(45733), nullptr, uint32_t(0)); });
(void)({ const Value t73354 = c2_38610; invoke(t73354, NM(174), SITE(45734), nullptr, uint32_t(0)); });
(void)({ const Value t73355 = c2_38610; ({ const Value t73356[] = {Value(0.0), Value(0.0), Value(S37_38597), Value(sideY_38606)}; invoke(t73355, NM(229), SITE(45735), t73356, uint32_t(4)); }); });
(void)({ const Value t73357 = c2_38610; invoke(t73357, NM(305), SITE(45736), nullptr, uint32_t(0)); });
(void)({ const Value t73358 = c2_38610; ({ const Value t73359[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38605)), Value((sideY_38606 - 3.0))}; invoke(t73358, NM(1069), SITE(45737), t73359, uint32_t(6)); }); });
(void)({ const Value t73360 = side7_38590; ({ const Value t73361[] = {c2_38610, Value(kS_38605)}; invoke(t73360, NM(322), SITE(45738), t73361, uint32_t(2)); }); });
(void)({ const Value t73362 = c2_38610; invoke(t73362, NM(38), SITE(45739), nullptr, uint32_t(0)); });
Value Ol_38611 = (truthy(get(E2_38591, NM(667), SITE(45741))) ? null : f4665(side7_38590, h4_38602, c2_38610, S37_38597, kS_38605, (sideY_38606 - 3.0), element(({ const Value t73363 = get(E2_38591, NM(772), SITE(45740)); truthy(t73363) ? t73363 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t73364 = get(side7_38590, NM(570), SITE(45742)); !truthy(t73364) ? t73364 : Ol_38611; }))) {
{
double z0_38649 = (num(get(get(side7_38590, NM(570), SITE(45743)), NM(133), SITE(45744))) - 24.0); Value z1_38650 = add(get(get(side7_38590, NM(570), SITE(45745)), NM(133), SITE(45746)), Value(30.0));
(void)({ const Value t73365 = c2_38610; invoke(t73365, NM(31), SITE(45747), nullptr, uint32_t(0)); });
(void)({ const Value t73366 = c2_38610; invoke(t73366, NM(174), SITE(45748), nullptr, uint32_t(0)); });
(void)({ const Value t73367 = c2_38610; ({ const Value t73368[] = {Value(f4682(Value(z0_38649), kS_38605)), Value(sideY_38606)}; invoke(t73367, NM(181), SITE(45749), t73368, uint32_t(2)); }); });
{ double z_38655 = z0_38649;
for (; less(Value(z_38655), z1_38650, 2); (void)(z_38655 = (z_38655 + 2.0))) {
(void)({ const Value t73370 = c2_38610; ({ const Value t73371[] = {Value(f4682(Value(z_38655), kS_38605)), Value(f4683(z_38655, sideY_38606, Ol_38611, len2_38603, kS_38605))}; invoke(t73370, NM(180), SITE(45750), t73371, uint32_t(2)); }); });
} }
(void)({ const Value t73372 = c2_38610; ({ const Value t73373[] = {Value(f4682(z1_38650, kS_38605)), Value(sideY_38606)}; invoke(t73372, NM(180), SITE(45751), t73373, uint32_t(2)); }); });
(void)({ const Value t73374 = c2_38610; invoke(t73374, NM(179), SITE(45752), nullptr, uint32_t(0)); });
(void)({ const Value t73375 = c2_38610; invoke(t73375, NM(305), SITE(45753), nullptr, uint32_t(0)); });
(void)({ const Value t73376 = c2_38610; ({ const Value t73377[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38605)), Value((sideY_38606 - 3.0))}; invoke(t73376, NM(1069), SITE(45754), t73377, uint32_t(6)); }); });
(void)({ const Value t73378 = side7_38590; ({ const Value t73379[] = {c2_38610, Value(kS_38605), Value(true)}; invoke(t73378, NM(322), SITE(45755), t73379, uint32_t(3)); }); });
(void)({ const Value t73380 = c2_38610; invoke(t73380, NM(38), SITE(45756), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_38591, NM(667), SITE(45757)))) {
{
(void)({ const Value t73381 = c2_38610; invoke(t73381, NM(31), SITE(45758), nullptr, uint32_t(0)); });
(void)({ const Value t73382 = TX(2557); set(c2_38610, NM(235), t73382, SITE(45759)); t73382; });
(void)({ const Value t73383 = c2_38610; ({ const Value t73384[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73383, NM(1069), SITE(45760), t73384, uint32_t(6)); }); });
Value g_38656 = ({ const Value t73385 = c2_38610; ({ const Value t73386[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_38606)}; invoke(t73385, NM(280), SITE(45761), t73386, uint32_t(4)); }); });
(void)({ const Value t73387 = g_38656; ({ const Value t73388[] = {Value(0.0), ({ const Value t73389[] = {body3_38592}; call(G.css5_3914, undefined, t73389, uint32_t(1)); })}; invoke(t73387, NM(43), SITE(45762), t73388, uint32_t(2)); }); });
(void)({ const Value t73390 = g_38656; ({ const Value t73391[] = {Value(0.6), ({ const Value t73392[] = {body3_38592}; call(G.css5_3914, undefined, t73392, uint32_t(1)); })}; invoke(t73390, NM(43), SITE(45763), t73391, uint32_t(2)); }); });
(void)({ const Value t73393 = g_38656; ({ const Value t73394[] = {Value(1.0), ({ const Value t73395[] = {({ const Value t73396 = body3_38592; ({ const Value t73397[] = {Value(function(w4684, "", 1, {}, 2))}; invoke(t73396, NM(16), SITE(45764), t73397, uint32_t(1)); }); })}; call(G.css5_3914, undefined, t73395, uint32_t(1)); })}; invoke(t73393, NM(43), SITE(45765), t73394, uint32_t(2)); }); });
(void)({ const Value t73398 = g_38656; set(c2_38610, NM(25), t73398, SITE(45766)); t73398; });
double y02_38657 = (truthy(get(E2_38591, NM(665), SITE(45769))) ? ((sideY_38606 - 3.0) - (num(element(({ const Value t73399 = get(E2_38591, NM(1841), SITE(45767)); ({ const Value t73400[] = {Value((-1.0))}; invoke(t73399, NM(53), SITE(45768), t73400, uint32_t(1)); }); }), 1.0)) * kS_38605)) : 0.0);
(void)({ const Value t73401 = c2_38610; ({ const Value t73402[] = {Value(0.0), Value(y02_38657), Value(S37_38597), Value((sideY_38606 - y02_38657))}; invoke(t73401, NM(44), SITE(45770), t73402, uint32_t(4)); }); });
(void)({ const Value t73403 = c2_38610; invoke(t73403, NM(38), SITE(45771), nullptr, uint32_t(0)); });
}
}
bool hang2_38612 = ((!truthy(get(E2_38591, NM(667), SITE(45772))) && !truthy(get(E2_38591, NM(1842), SITE(45773)))) && less(element(element(get(E2_38591, NM(1841), SITE(45774)), 0.0), 1.0), Value(45.0), 1)); Value cut3_38613 = ({ const Value t73407 = ({ const bool t73406 = !truthy(get(E2_38591, NM(667), SITE(45775))); !t73406 ? Value(t73406) : ({ const Value t73405 = ({ const Value t73404 = get(E2_38591, NM(665), SITE(45776)); truthy(t73404) ? t73404 : Value(hang2_38612); }); truthy(t73405) ? t73405 : get(E2_38591, NM(1842), SITE(45777)); }); }); !truthy(t73407) ? t73407 : Value(!truthy(get(E2_38591, NM(608), SITE(45778)))); });
Value feet4_38614 = Value(array()); Value note2_38615 = Value(array()); Value notef_38616 = Value(array()); Value wheels2_38617 = Value(array()); Value wheelsF_38618 = Value(array()); Value pipes_38619 = Value(array());
(void)f4685(0.0, 0.0, get(E2_38591, NM(582), SITE(45779)), null, note2_38615, tw_38607, sideY_38606, th2_38608, c2_38610, E2_38591, body3_38592, cut3_38613, kE_38609, more7_38595, ink_38596, note2_38615, wheels2_38617, wheelsF_38618, pipes_38619);
(void)({ Value t73408 = get(E2_38591, NM(582), SITE(45780)); f4685(1.0, 0.0, t73408, made(SHAPE(683), {Value(1.0)}), undefined, tw_38607, sideY_38606, th2_38608, c2_38610, E2_38591, body3_38592, cut3_38613, kE_38609, more7_38595, ink_38596, note2_38615, wheels2_38617, wheelsF_38618, pipes_38619); });
(void)({ Value t73409 = get(E2_38591, NM(582), SITE(45781)); f4685(2.0, 0.0, t73409, made(SHAPE(684), {Value(1.0), Value(1.0)}), undefined, tw_38607, sideY_38606, th2_38608, c2_38610, E2_38591, body3_38592, cut3_38613, kE_38609, more7_38595, ink_38596, note2_38615, wheels2_38617, wheelsF_38618, pipes_38619); });
(void)f4685(0.0, 1.0, get(E2_38591, NM(376), SITE(45782)), null, notef_38616, tw_38607, sideY_38606, th2_38608, c2_38610, E2_38591, body3_38592, cut3_38613, kE_38609, more7_38595, ink_38596, note2_38615, wheels2_38617, wheelsF_38618, pipes_38619);
(void)({ Value t73410 = get(E2_38591, NM(376), SITE(45783)); f4685(1.0, 1.0, t73410, made(SHAPE(685), {Value(1.0)}), undefined, tw_38607, sideY_38606, th2_38608, c2_38610, E2_38591, body3_38592, cut3_38613, kE_38609, more7_38595, ink_38596, note2_38615, wheels2_38617, wheelsF_38618, pipes_38619); });
if (truthy(get(E2_38591, NM(1074), SITE(45784)))) {
for (Walk t73411(get(E2_38591, NM(1074), SITE(45785))); t73411.next();) { Value t_38691 = t73411.now();
(void)({ const Value t73412 = pipes_38619; ({ const Value t73413[] = {t_38691}; invoke(t73412, NM(2), SITE(45786), t73413, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73415 = ({ const Value t73414 = get(E2_38591, NM(1721), SITE(45787)); truthy(t73414) ? t73414 : get(E2_38591, NM(903), SITE(45788)); }); truthy(t73415) ? t73415 : lengthOf(pipes_38619, SITE(45789)); }))) {
{
(void)({ const Value t73416 = c2_38610; ({ const Value t73417[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73416, NM(1069), SITE(45790), t73417, uint32_t(6)); }); });
(void)({ const Value t73418 = TX(2558); set(c2_38610, NM(25), t73418, SITE(45791)); t73418; });
(void)({ const Value t73419 = c2_38610; ({ const Value t73420[] = {Value(13.0), Value((S37_38597 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73419, NM(44), SITE(45792), t73420, uint32_t(4)); }); });
(void)({ const Value t73421 = TX(2559); set(c2_38610, NM(25), t73421, SITE(45793)); t73421; });
(void)({ const Value t73422 = c2_38610; ({ const Value t73423[] = {Value(26.0), Value((S37_38597 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73422, NM(44), SITE(45794), t73423, uint32_t(4)); }); });
if (truthy(({ Value t73425; t73425 = ({ const Value t73426 = get(E2_38591, NM(1721), SITE(45795)); if (t73426.none()) goto L73424; get(t73426, NM(154), SITE(45796)); }); L73424: t73425; }))) {
{
(void)({ const Value t73427 = get(get(E2_38591, NM(1721), SITE(45797)), NM(154), SITE(45798)); set(c2_38610, NM(25), t73427, SITE(45799)); t73427; });
(void)({ const Value t73428 = c2_38610; ({ const Value t73429[] = {Value(39.0), Value((S37_38597 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73428, NM(44), SITE(45800), t73429, uint32_t(4)); }); });
}
}
Value g_38692 = ({ const Value t73430 = c2_38610; ({ const Value t73431[] = {Value(0.0), Value((S37_38597 - 12.0)), Value(0.0), Value(S37_38597)}; invoke(t73430, NM(280), SITE(45801), t73431, uint32_t(4)); }); });
(void)({ const Value t73432 = g_38692; ({ const Value t73433[] = {Value(0.0), TX(2560)}; invoke(t73432, NM(43), SITE(45802), t73433, uint32_t(2)); }); });
(void)({ const Value t73434 = g_38692; ({ const Value t73435[] = {Value(1.0), TX(2561)}; invoke(t73434, NM(43), SITE(45803), t73435, uint32_t(2)); }); });
(void)({ const Value t73436 = g_38692; set(c2_38610, NM(25), t73436, SITE(45804)); t73436; });
(void)({ const Value t73437 = c2_38610; ({ const Value t73438[] = {Value(0.0), Value((S37_38597 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73437, NM(44), SITE(45805), t73438, uint32_t(4)); }); });
Value g1_38693 = ({ const Value t73439 = c2_38610; ({ const Value t73440[] = {Value(0.0), Value((S37_38597 - 12.0)), Value(0.0), Value(S37_38597)}; invoke(t73439, NM(280), SITE(45806), t73440, uint32_t(4)); }); });
(void)({ const Value t73441 = g1_38693; ({ const Value t73442[] = {Value(0.0), TX(2562)}; invoke(t73441, NM(43), SITE(45807), t73442, uint32_t(2)); }); });
(void)({ const Value t73443 = g1_38693; ({ const Value t73444[] = {Value(0.42), TX(2563)}; invoke(t73443, NM(43), SITE(45808), t73444, uint32_t(2)); }); });
(void)({ const Value t73445 = g1_38693; ({ const Value t73446[] = {Value(0.58), TX(2564)}; invoke(t73445, NM(43), SITE(45809), t73446, uint32_t(2)); }); });
(void)({ const Value t73447 = g1_38693; ({ const Value t73448[] = {Value(1.0), TX(2565)}; invoke(t73447, NM(43), SITE(45810), t73448, uint32_t(2)); }); });
(void)({ const Value t73449 = g1_38693; set(c2_38610, NM(25), t73449, SITE(45811)); t73449; });
(void)({ const Value t73450 = c2_38610; ({ const Value t73451[] = {Value(52.0), Value((S37_38597 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73450, NM(44), SITE(45812), t73451, uint32_t(4)); }); });
Value g2_38694 = ({ const Value t73452 = c2_38610; ({ const Value t73453[] = {Value(0.0), Value((S37_38597 - 12.0)), Value(0.0), Value(S37_38597)}; invoke(t73452, NM(280), SITE(45813), t73453, uint32_t(4)); }); });
(void)({ const Value t73454 = g2_38694; ({ const Value t73455[] = {Value(0.0), TX(2566)}; invoke(t73454, NM(43), SITE(45814), t73455, uint32_t(2)); }); });
(void)({ const Value t73456 = g2_38694; ({ const Value t73457[] = {Value(0.5), TX(2567)}; invoke(t73456, NM(43), SITE(45815), t73457, uint32_t(2)); }); });
(void)({ const Value t73458 = g2_38694; ({ const Value t73459[] = {Value(1.0), TX(2568)}; invoke(t73458, NM(43), SITE(45816), t73459, uint32_t(2)); }); });
(void)({ const Value t73460 = g2_38694; set(c2_38610, NM(25), t73460, SITE(45817)); t73460; });
(void)({ const Value t73461 = c2_38610; ({ const Value t73462[] = {Value(65.0), Value((S37_38597 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73461, NM(44), SITE(45818), t73462, uint32_t(4)); }); });
}
}
Box* hood_38621 = box(null);
if (truthy(Ol_38611)) {
{

double m3_38696 = (num(len2_38603) * 0.3);
{ double q2_38699 = m3_38696;
for (; ({ double t73464 = q2_38699; (t73464 < (num(len2_38603) * 0.7)); }); (void)(q2_38699 = (q2_38699 + 2.0))) {
if (({ Value t73465 = f4693(q2_38699, Ol_38611, len2_38603); less(t73465, add(f4693(m3_38696, Ol_38611, len2_38603), Value(0.5)), 1); })) {
(void)(m3_38696 = q2_38699);
}
} }

while ((({ double t73466 = m3_38696; (t73466 > (num(len2_38603) * 0.12)); }) && (f4694(m3_38696, Ol_38611, len2_38603) < 0.32))) {
(void)(m3_38696 = (m3_38696 - 2.0));
}
while ((({ double t73467 = m3_38696; (t73467 > (num(len2_38603) * 0.1)); }) && (f4694(m3_38696, Ol_38611, len2_38603) > 0.26))) {
(void)(m3_38696 = (m3_38696 - 2.0));
}
(void)(hood_38621->v = made(SHAPE(686), {({ const Value t73471 = ({ Value t73469; t73469 = ({ const Value t73470 = get(E2_38591, NM(1304), SITE(45819)); if (t73470.none()) goto L73468; get(t73470, NM(250), SITE(45820)); }); L73468: t73469; }); truthy(t73471) ? t73471 : Value(m3_38696); })}));
}
}
Value Hd_38622 = ({ const Value t73472 = hood_38621->v; !truthy(t73472) ? t73472 : get(E2_38591, NM(1304), SITE(45821)); }); Value Lh_38623 = (truthy(hood_38621->v) ? add(get(hood_38621->v, NM(250), SITE(45822)), Value(14.0)) : Value(0.0)); double zH_38624 = (num(len2_38603) - num(Lh_38623)); Value HB_38625 = (truthy(own9_38598) ? listed({Value(0.0), Value(S37_38597), Value(1400.0), Value((S37_38597 / 2.0))}) : listed({Value((tw_38607 * 2.0)), Value((sideY_38606 + th2_38608)), Value(tw_38607), Value(th2_38608)})); double kH_38626 = ({ double t73475 = ({ Value t73473 = element(HB_38625, 2.0); (num(t73473) / ((num(w_38601) * 1.04) + 4.0)); }); Jmin(t73475, ({ Value t73474 = element(HB_38625, 3.0); (num(t73474) / num(add(Lh_38623, Value(8.0)))); })); }); Value xH_38627 = ({ Value t73476 = element(HB_38625, 0.0); add(t73476, Value((num(element(HB_38625, 2.0)) / 2.0))); }); double yH_38628 = (num(({ Value t73477 = element(HB_38625, 1.0); add(t73477, element(HB_38625, 3.0)); })) - 3.0); Value uH_38629 = Value(function(w4695, "uH", 1, {xH_38627, Value(kH_38626), Value(S37_38597), Value(yH_38628), Value(zH_38624), Value(TT_38599)}, 2)); Value wideH_38631 = Value(function(w4697, "wideH", 1, {Value(zH_38624), E2_38591, w_38601, len2_38603, Ol_38611}, 2)); Value form2_38632 = Value(array());
if (truthy(Hd_38622)) {
{
(void)({ const Value t73478 = c2_38610; invoke(t73478, NM(31), SITE(45823), nullptr, uint32_t(0)); });
(void)({ const Value t73479 = c2_38610; ({ const Value t73480[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73479, NM(1069), SITE(45824), t73480, uint32_t(6)); }); });
(void)({ const Value t73481 = c2_38610; invoke(t73481, NM(174), SITE(45825), nullptr, uint32_t(0)); });
(void)({ const Value t73482 = c2_38610; ({ Arr* t73483 = array(1); spread(t73483, HB_38625); const Value t73483r = invoke(t73482, NM(229), SITE(45826), t73483->a, uint32_t(t73483->n)); keep(t73483); t73483r; }); });
(void)({ const Value t73484 = c2_38610; invoke(t73484, NM(305), SITE(45827), nullptr, uint32_t(0)); });
(void)({ const Value t73485 = c2_38610; ({ const Value t73486[] = {Value(kH_38626), Value(0.0), Value(0.0), Value((-kH_38626)), xH_38627, Value(yH_38628)}; invoke(t73485, NM(1069), SITE(45828), t73486, uint32_t(6)); }); });
Value P15_38709 = ({ const Value t73487[] = {c2_38610, ({ Obj* t73488 = object(3); copyInto(t73488, more7_38595->v); t73488->put(NM(6), body3_38592); t73488->put(NM(1086), ink_38596); Value{t73488}; })}; construct(G.Pen3_3909, t73487, uint32_t(2)); });
(void)({ const Value t73489 = null; set(get(P15_38709, NM(137), SITE(45829)), NM(219), t73489, SITE(45830)); t73489; });
if (truthy(own9_38598)) {
(void)({ const Value t73490 = form2_38632; set(get(P15_38709, NM(137), SITE(45831)), NM(398), t73490, SITE(45832)); t73490; });
}
if (truthy(({ const Value t73491 = trim_38593->v; !truthy(t73491) ? t73491 : get(E2_38591, NM(517), SITE(45833)); }))) {
(void)({ Value t73493 = get(P15_38709, NM(158), SITE(45834)); ({ const Value t73492 = trim_38593->v; set(t73493, NM(6), t73492, SITE(45835)); t73492; }); });
}
(void)({ Value t73495; t73495 = ({ const Value t73496 = get(E2_38591, NM(1304), SITE(45836)); const Value t73497 = get(t73496, NM(322), SITE(45837)); if (t73497.none()) goto L73494; ({ const Value t73498[] = {P15_38709, Lh_38623, wideH_38631}; call(t73497, t73496, t73498, uint32_t(3)); }); }); L73494: t73495; });
(void)({ const Value t73499 = c2_38610; invoke(t73499, NM(38), SITE(45838), nullptr, uint32_t(0)); });
}
}
Value wide0_38634 = (truthy(({ const Value t73502 = own9_38598; !truthy(t73502) ? t73502 : Hd_38622; })) ? ({ const Value t73500 = global(NM(169), SITE(45839)); ({ const Value t73501[] = {made(SHAPE(12), {Value((std::ceil(num(Lh_38623)) + 2.0))}), Value(function(w4699, "", 2, {wideH_38631, Lh_38623, Value(zH_38624), E2_38591, w_38601, len2_38603, Ol_38611}, 2))}; invoke(t73500, NM(125), SITE(45840), t73501, uint32_t(2)); }); }) : null); Value wideOf3_38635 = ({ const Value t73505 = wide0_38634; !truthy(t73505) ? t73505 : ({ const Value t73503 = wide0_38634; ({ const Value t73504[] = {Value(function(w4700, "", 2, {wide0_38634}, 2))}; invoke(t73503, NM(16), SITE(45841), t73504, uint32_t(1)); }); }); }); Value liftH_38636 = (!truthy(wideOf3_38635) ? null : Value(function(w4701, "", 2, {Lh_38623, wideOf3_38635, form2_38632, E2_38591}, 2)));
Value lid6_38637 = null; Box* topH_38638 = box(null); double lineAt_38639 = 0.0;
if (truthy(liftH_38636)) {
{
double xN_38729 = 1424.0; double wN_38730 = (S37_38597 - xN_38729); double kN_38731 = ({ double t73506 = (wN_38730 / ((num(w_38601) * 1.04) + 4.0)); Jmin(t73506, (((S37_38597 / 2.0) - 6.0) / num(add(Lh_38623, Value(8.0))))); }); double cN_38732 = (xN_38729 + (wN_38730 / 2.0)); double yN_38733 = (TT_38599 - 3.0); double hN_38734 = std::ceil((num(add(Lh_38623, Value(8.0))) * kN_38731)); Value im_38735 = ({ const Value t73507 = c2_38610; ({ const Value t73508[] = {Value(wN_38730), Value((S37_38597 / 2.0))}; invoke(t73507, NM(658), SITE(45842), t73508, uint32_t(2)); }); }); Value D10_38736 = get(im_38735, NM(659), SITE(45843));
(void)({ const Value t73509 = D10_38736; ({ const Value t73510[] = {Value(255.0)}; invoke(t73509, NM(176), SITE(45844), t73510, uint32_t(1)); }); });
{ double i_38744 = 0.0;
for (; ({ double t73512 = i_38744; less(Value(t73512), lengthOf(D10_38736, SITE(45845)), 0); }); (void)(i_38744 = (i_38744 + 4.0))) {
(void)({ double t73515 = i_38744; ({ const double t73514 = ({ const double t73513 = 128.0; put(D10_38736, Value((i_38744 + 1.0)), Value(t73513)); t73513; }); put(D10_38736, Value(t73515), Value(t73514)); t73514; }); });
} }
double nx_38737 = std::ceil((wN_38730 / 2.0)); Value l_38738 = ({ const Value t73516[] = {Value(((nx_38737 + 2.0) * (hN_38734 + 2.0)))}; construct(global(NM(528), SITE(45846)), t73516, uint32_t(1)); });
{ double j_38745 = 0.0;
for (; (j_38745 < (hN_38734 + 2.0)); (j_38745 = (j_38745 + 1.0))) {
{ double i_38746 = 0.0;
for (; (i_38746 < (nx_38737 + 2.0)); (i_38746 = (i_38746 + 1.0))) {
(void)({ double t73522 = ({ double t73520 = (j_38745 * (nx_38737 + 2.0)); (t73520 + i_38746); }); ({ const Value t73521 = ({ const Value t73519[] = {Value(((i_38746 - 1.0) / kN_38731)), Value(((j_38745 - 1.0) / kN_38731))}; call(liftH_38636, undefined, t73519, uint32_t(2)); }); put(l_38738, Value(t73522), t73521); t73521; }); });
} }
} }

{ double j_38752 = 1.0;
for (; (j_38752 <= hN_38734); (j_38752 = (j_38752 + 1.0))) {
{ double i_38753 = 1.0;
for (; (i_38753 <= nx_38737); (i_38753 = (i_38753 + 1.0))) {
{
double q2_38754 = ({ double t73525 = (j_38752 * (nx_38737 + 2.0)); (t73525 + i_38753); }); double a3_38755 = ((({ Value t73526 = element(l_38738, (q2_38754 + 1.0)); (num(t73526) - num(element(l_38738, (q2_38754 - 1.0)))); }) * kN_38731) / 2.0); double b_38756 = ((({ Value t73527 = element(l_38738, ((q2_38754 + nx_38737) + 2.0)); (num(t73527) - num(element(l_38738, ((q2_38754 - nx_38737) - 2.0)))); }) * kN_38731) / 2.0); double Y_38757 = Jround((((S37_38597 / 2.0) - 3.0) - (j_38752 - 1.0))); double X_38758 = (i_38753 - 1.0);
if (((Y_38757 < 0.0) || (Y_38757 >= (S37_38597 / 2.0)))) {
continue;
}
if ((((cN_38732 - xN_38729) + X_38758) < wN_38730)) {
(void)f4702((std::floor((wN_38730 / 2.0)) + X_38758), Y_38757, a3_38755, b_38756, wN_38730, D10_38736);
}
if (truthy(({ const double t73528 = X_38758; !truthy(t73528) ? Value(t73528) : Value((((wN_38730 / 2.0) - X_38758) >= 0.0)); }))) {
(void)f4702((std::floor((wN_38730 / 2.0)) - X_38758), Y_38757, (-a3_38755), b_38756, wN_38730, D10_38736);
}
}
} }
} }
(void)({ const Value t73529 = c2_38610; ({ const Value t73530[] = {im_38735, Value(xN_38729), Value(S37_38597)}; invoke(t73529, NM(660), SITE(45847), t73530, uint32_t(3)); }); });
double k_38740 = (kN_38731 / kH_38626);
(void)(lid6_38637 = listed({Value(((cN_38732 - (num(xH_38627) * k_38740)) / S37_38597)), Value(((yN_38733 - (yH_38628 * k_38740)) / TT_38599)), Value(k_38740), Value(k_38740)}));
Box* z0_38741 = box(Value((num(len2_38603) - num(get(hood_38621->v, NM(250), SITE(45848))))));
while ((less(z0_38741->v, Value((zH_38624 + 1.0)), 1) && (({ Value t73531 = f4696(Value((num(z0_38741->v) - 3.0)), Ol_38611, len2_38603); (num(t73531) - num(f4696(z0_38741->v, Ol_38611, len2_38603))); }) < 0.9))) {
(z0_38741->v = Value((num(z0_38741->v) - 1.0)));
}
(void)(lineAt_38639 = num(z0_38741->v));
double n3_38742 = (std::floor((num(len2_38603) - num(z0_38741->v))) - 1.0);
Box* a2_38743 = box(({ const Value t73532 = global(NM(169), SITE(45849)); ({ const Value t73533[] = {made(SHAPE(12), {Value((n3_38742 + 1.0))}), Value(function(w4703, "", 2, {Ol_38611, Value(reinterpret_cast<uint64_t>(z0_38741), 0)}, 2))}; invoke(t73532, NM(125), SITE(45850), t73533, uint32_t(2)); }); }));
{ double p_38761 = 0.0;
for (; (p_38761 < 2.0); (p_38761 = (p_38761 + 1.0))) {
(void)(a2_38743->v = ({ const Value t73535 = a2_38743->v; ({ const Value t73536[] = {Value(function(w4704, "", 2, {Value(n3_38742), Value(reinterpret_cast<uint64_t>(a2_38743), 0)}, 2))}; invoke(t73535, NM(16), SITE(45851), t73536, uint32_t(1)); }); }));
} }
(void)(topH_38638->v = Value(function(w4705, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_38741), 0), Value(n3_38742), Value(zH_38624), Ol_38611, Value(reinterpret_cast<uint64_t>(a2_38743), 0)}, 2)));
}
}
if (truthy(({ const Value t73540 = ({ const Value t73539 = ({ const Value t73538 = ({ const Value t73537 = Ol_38611; !truthy(t73537) ? t73537 : Value(!equal(get(E2_38591, NM(1843), SITE(45852)), Value(0.0))); }); !truthy(t73538) ? t73538 : Value(!truthy(get(E2_38591, NM(665), SITE(45853)))); }); !truthy(t73539) ? t73539 : Value(!truthy(get(E2_38591, NM(1844), SITE(45854)))); }); !truthy(t73540) ? t73540 : Value(less(element(element(get(E2_38591, NM(1841), SITE(45855)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_38772 = ({ const Value t73541 = get(E2_38591, NM(1843), SITE(45856)); truthy(t73541) ? t73541 : Value(11.0); }); Value over22_38775 = ({ const Value t73542 = get(E2_38591, NM(685), SITE(45857)); truthy(t73542) ? t73542 : Value(90.0); }); Value runs5_38776 = listed({Value(array())}); Value P05_38777 = ({ const Value t73543 = trim_38593->v; truthy(t73543) ? t73543 : body3_38592; }); double wide4_38778 = std::ceil(((num(len2_38603) * 0.5) * kS_38605)); double y02_38779 = Jmax(0.0, std::floor(((sideY_38606 - 3.0) - ((h4_38602 * 1.06) * kS_38605)))); Value seen2_38780 = get(({ const Value t73544 = c2_38610; ({ const Value t73545[] = {Value(0.0), Value(y02_38779), Value(wide4_38778), Value((std::ceil(((sideY_38606 - 3.0) - ((num(over22_38775) - 4.0) * kS_38605))) - y02_38779))}; invoke(t73544, NM(1070), SITE(45858), t73545, uint32_t(4)); }); }), NM(659), SITE(45859));
{ double z_38790 = (num(len2_38603) * 0.02);
for (; ({ double t73547 = z_38790; (t73547 < (num(len2_38603) * 0.48)); }); (void)(z_38790 = (z_38790 + 2.0))) {
{
Value y_38791 = f4707(z_38790, E2_38591, Ol_38611, len2_38603); double k_38792 = (({ Value t73548 = f4707((z_38790 + 5.0), E2_38591, Ol_38611, len2_38603); (num(t73548) - num(f4707((z_38790 - 5.0), E2_38591, Ol_38611, len2_38603))); }) / 10.0);
if ((less(y_38791, add(over22_38775, Value(1.0)), 1) && (k_38792 > 0.13))) {
(void)({ const Value t73551 = ({ const Value t73549 = runs5_38776; ({ const Value t73550[] = {Value((-1.0))}; invoke(t73549, NM(53), SITE(45860), t73550, uint32_t(1)); }); }); ({ const Value t73552[] = {listed({Value(z_38790), y_38791, Value(((num(d_38772) * f4706(z_38790, E2_38591)) * Jhypot(1.0, k_38792)))})}; invoke(t73551, NM(2), SITE(45861), t73552, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t73553 = runs5_38776; ({ const Value t73554[] = {Value((-1.0))}; invoke(t73553, NM(53), SITE(45862), t73554, uint32_t(1)); }); }), SITE(45863)))) {
(void)({ const Value t73555 = runs5_38776; ({ const Value t73556[] = {Value(array())}; invoke(t73555, NM(2), SITE(45864), t73556, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t73557 = c2_38610; invoke(t73557, NM(31), SITE(45865), nullptr, uint32_t(0)); });
(void)({ const Value t73558 = c2_38610; ({ const Value t73559[] = {Value(kS_38605), Value(0.0), Value(0.0), Value((-kS_38605)), Value((3.0 * kS_38605)), Value((sideY_38606 - 3.0))}; invoke(t73558, NM(1069), SITE(45866), t73559, uint32_t(6)); }); });
for (Walk t73560(runs5_38776); t73560.next();) { Value l_38793 = t73560.now();
if (less(lengthOf(l_38793, SITE(45867)), Value(6.0), 1)) {
{
const Value t73563 = listOf(({ const Value t73561 = l_38793; ({ const Value t73562[] = {Value((-1.0))}; invoke(t73561, NM(53), SITE(45868), t73562, uint32_t(1)); }); })); Value z_38794 = element(t73563, 0.0); Value y_38795 = element(t73563, 1.0); Value v_38796 = element(t73563, 2.0);
(void)({ const Value t73564 = l_38793; ({ const Value t73565[] = {listed({add(z_38794, Value(7.0)), f4696(add(z_38794, Value(7.0)), Ol_38611, len2_38603), Value((num(v_38796) * 0.8))})}; invoke(t73564, NM(2), SITE(45869), t73565, uint32_t(1)); }); });
Value col_38797 = P05_38777;
{ double i_38798 = 0.0;
for (; ({ double t73567 = i_38798; (t73567 < (num(lengthOf(l_38793, SITE(45870))) - 1.0)); }); (i_38798 = (i_38798 + 1.0))) {
{
const Value t73568 = listOf(element(l_38793, i_38798)); Value a2_38799 = element(t73568, 0.0); Value b_38800 = element(t73568, 1.0); Value e_38801 = element(t73568, 2.0); const Value t73569 = listOf(element(l_38793, (i_38798 + 1.0))); Value a1_38802 = element(t73569, 0.0); Value b1_38803 = element(t73569, 1.0); Value e1_38804 = element(t73569, 2.0); double lo_38805 = ({ double t73570 = (num(b_38800) - num(e_38801)); Jmax(t73570, num(add(over22_38775, Value(0.5)))); }); double lo1_38806 = ({ double t73571 = (num(b1_38803) - num(e1_38804)); Jmax(t73571, num(add(over22_38775, Value(0.5)))); });
(void)(col_38797 = ({ const Value t73572 = f4708(a2_38799, (lo_38805 - 2.0), sideY_38606, kS_38605, y02_38779, wide4_38778, seen2_38780, P05_38777); truthy(t73572) ? t73572 : col_38797; }));
(void)({ const Value t73574 = ({ const Value t73573[] = {col_38797}; call(G.css5_3914, undefined, t73573, uint32_t(1)); }); set(c2_38610, NM(25), t73574, SITE(45871)); t73574; });
(void)({ const Value t73575 = c2_38610; invoke(t73575, NM(174), SITE(45872), nullptr, uint32_t(0)); });
(void)({ const Value t73576 = c2_38610; ({ const Value t73577[] = {a2_38799, add(b_38800, Value(3.0))}; invoke(t73576, NM(181), SITE(45873), t73577, uint32_t(2)); }); });
(void)({ const Value t73578 = c2_38610; ({ const Value t73579[] = {add(a1_38802, Value(0.4)), add(b1_38803, Value(3.0))}; invoke(t73578, NM(180), SITE(45874), t73579, uint32_t(2)); }); });
(void)({ const Value t73580 = c2_38610; ({ const Value t73581[] = {add(a1_38802, Value(0.4)), Value(lo1_38806)}; invoke(t73580, NM(180), SITE(45875), t73581, uint32_t(2)); }); });
(void)({ const Value t73582 = c2_38610; ({ const Value t73583[] = {a2_38799, Value(lo_38805)}; invoke(t73582, NM(180), SITE(45876), t73583, uint32_t(2)); }); });
(void)({ const Value t73584 = c2_38610; invoke(t73584, NM(179), SITE(45877), nullptr, uint32_t(0)); });
(void)({ const Value t73585 = c2_38610; invoke(t73585, NM(176), SITE(45878), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t73586 = c2_38610; invoke(t73586, NM(38), SITE(45879), nullptr, uint32_t(0)); });
}
}
Value V4_38642 = Value(array()); Value put7_38643 = Value(function(w4712, "put7", 5, {V4_38642, len2_38603}, 2));
if (truthy(get(E2_38591, NM(667), SITE(45880)))) {
{
double X_38817 = ((num(w_38601) * 0.54) + 1.0); double Y_38818 = (h4_38602 * 1.04);

(void)f4713((num(len2_38603) * 0.42), 0.0, 1.0, X_38817, Y_38818, put7_38643, V4_38642, len2_38603, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599);
(void)f4713((num(len2_38603) * 0.58), 1.0, (-1.0), X_38817, Y_38818, put7_38643, V4_38642, len2_38603, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599);
Value l_38820 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_38603}), listed({Value(0.0), Value(Y_38818), len2_38603}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_38818), len2_38603}), listed({Value(0.0), Value(Y_38818), Value(0.0)})});
for (Walk t73587(l_38820); t73587.next();) { Value p_38833 = t73587.now();
(void)({ Value t73589 = ({ Value t73588 = element(p_38833, 2.0); f4710(t73588, element(p_38833, 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); }); f4712(p_38833, t73589, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V4_38642, len2_38603); });
}
}
} else {
{
Value O2_38834 = Ol_38611; Value W9_38835 = Value(function(w4715, "W9", 1, {E2_38591}, 2)); Value shut3_38836 = ({ const Value t73595 = ({ const Value t73592 = ({ const Value t73591 = ({ const Value t73590 = get(side7_38590, NM(119), SITE(45881)); !truthy(t73590) ? t73590 : Value(!truthy(get(E2_38591, NM(665), SITE(45882)))); }); !truthy(t73591) ? t73591 : Value(!truthy(get(E2_38591, NM(1844), SITE(45883)))); }); !truthy(t73592) ? t73592 : Value(!truthy(get(E2_38591, NM(1842), SITE(45884)))); }); !truthy(t73595) ? t73595 : Value(!truthy(({ const Value t73593 = get(side7_38590, NM(610), SITE(45885)); ({ const Value t73594[] = {Value(function(w4716, "", 1, {E2_38591, len2_38603}, 2))}; invoke(t73593, NM(55), SITE(45886), t73594, uint32_t(1)); }); }))); }); Value sill3_38837 = (truthy(shut3_38836) ? element(({ const Value t73598 = ({ const Value t73596 = global(NM(169), SITE(45887)); ({ const Value t73597[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w4717, "", 2, {O2_38834, len2_38603}, 2))}; invoke(t73596, NM(125), SITE(45888), t73597, uint32_t(2)); }); }); ({ const Value t73599[] = {Value(function(w4718, "", 2, {}, 2))}; invoke(t73598, NM(67), SITE(45889), t73599, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_38838 = (truthy(shut3_38836) ? Value(Jmin(num(element(element(get(E2_38591, NM(1841), SITE(45890)), 0.0), 1.0)), Jmax(12.0, num(sill3_38837)))) : element(element(get(E2_38591, NM(1841), SITE(45891)), 0.0), 1.0)); Value roof5_38839 = element(({ const Value t73600 = get(E2_38591, NM(1841), SITE(45892)); ({ const Value t73601[] = {Value((-1.0))}; invoke(t73600, NM(53), SITE(45893), t73601, uint32_t(1)); }); }), 1.0); Value bay4_38840 = ({ Value t73603; t73603 = ({ const Value t73604 = get(E2_38591, NM(1844), SITE(45894)); if (t73604.none()) goto L73602; get(t73604, NM(7), SITE(45895)); }); L73602: t73603; }); Value xs_38841 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_38879 = 1.0;
for (; (i_38879 < 36.0); (i_38879 = (i_38879 + 1.0))) {
(void)({ const Value t73606 = xs_38841; ({ const Value t73607[] = {Value((0.06 + ((0.88 * i_38879) / 36.0)))}; invoke(t73606, NM(2), SITE(45896), t73607, uint32_t(1)); }); });
} }
(void)({ const Value t73608 = xs_38841; ({ const Value t73609[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t73608, NM(2), SITE(45897), t73609, uint32_t(6)); }); });
if (truthy(liftH_38636)) {
{
Value b_38880 = ({ const Value t73610 = get(E2_38591, NM(125), SITE(45898)); truthy(t73610) ? t73610 : Value(0.0); }); Value l_38881 = Value(array());
{ double z_38882 = (zH_38624 + 2.0);
for (; ({ double t73613 = z_38882; (t73613 < (num(len2_38603) - 6.0)); }); (void)(z_38882 = ({ double t73611 = z_38882; (t73611 + ((z_38882 < (zH_38624 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t73614 = l_38881; ({ const Value t73615[] = {Value(({ double t73616 = (z_38882 - num(b_38880)); (t73616 / (num(len2_38603) - num(b_38880))); }))}; invoke(t73614, NM(2), SITE(45899), t73615, uint32_t(1)); }); });
} }
for (Walk t73617(l_38881); t73617.next();) { Value u_38883 = t73617.now();
if (truthy(({ const Value t73618 = xs_38841; ({ const Value t73619[] = {Value(function(w4719, "", 1, {u_38883}, 2))}; invoke(t73618, NM(319), SITE(45900), t73619, uint32_t(1)); }); }))) {
(void)({ const Value t73620 = xs_38841; ({ const Value t73621[] = {u_38883}; invoke(t73620, NM(2), SITE(45901), t73621, uint32_t(1)); }); });
}
}
(void)({ const Value t73622 = xs_38841; ({ const Value t73623[] = {Value(function(w4720, "", 2, {}, 2))}; invoke(t73622, NM(67), SITE(45902), t73623, uint32_t(1)); }); });
}
}

Box* hem_38843 = box(null);
if (truthy(({ const Value t73624 = shut3_38836; !truthy(t73624) ? t73624 : Value(!truthy(get(E2_38591, NM(682), SITE(45903)))); }))) {
{
double b_38892 = 1000000000.0;
{ double z_38893 = 1.0;
for (; (z_38893 < 18.0); (z_38893 = (z_38893 + 1.0))) {
(void)(b_38892 = ({ double t73630 = b_38892; Jmin(t73630, num(element(({ const Value t73626 = O2_38834; ({ const Value t73627[] = {({ Value t73629 = ({ const Value t73628 = get(E2_38591, NM(125), SITE(45904)); truthy(t73628) ? t73628 : Value(0.0); }); add(t73629, Value(z_38893)); })}; invoke(t73626, NM(53), SITE(45905), t73627, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_38843->v = listed({add(({ const Value t73631 = get(E2_38591, NM(125), SITE(45906)); truthy(t73631) ? t73631 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_38838), b_38892))}));
}
}
double M7_38844 = 12.0; Value TOP13_38845 = (truthy(liftH_38636) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_38846 = ({ const Value t73632 = get(E2_38591, NM(125), SITE(45907)); truthy(t73632) ? t73632 : Value(0.0); }); Value ring7_38848 = ({ const Value t73633 = xs_38841; ({ const Value t73634[] = {Value(function(w4723, "", 1, {back0_38846, len2_38603, E2_38591, Value(M7_38844), W9_38835, TOP13_38845, O2_38834, Value(reinterpret_cast<uint64_t>(topH_38638), 0), base10_38838, Value(reinterpret_cast<uint64_t>(hem_38843), 0), roof5_38839, bay4_38840}, 2))}; invoke(t73633, NM(16), SITE(45908), t73634, uint32_t(1)); }); });
Value n3_38849 = lengthOf(ring7_38848, SITE(45909)); Value m3_38850 = lengthOf(element(ring7_38848, 0.0), SITE(45910)); Value nor_38851 = ({ const Value t73635 = ring7_38848; ({ const Value t73636[] = {Value(function(w4724, "", 2, {ring7_38848, n3_38849, m3_38850, Value(M7_38844)}, 2))}; invoke(t73635, NM(16), SITE(45911), t73636, uint32_t(1)); }); });
const Value t73638 = listOf(({ const Value t73637 = get(E2_38591, NM(772), SITE(45912)); truthy(t73637) ? t73637 : listed({Value(17.0), Value(33.0)}); })); Value pz_38852 = element(t73638, 0.0); Value py2_38853 = element(t73638, 1.0);
Value open11_38855 = ({ const Value t73639 = get(side7_38590, NM(610), SITE(45913)); ({ const Value t73640[] = {Value(function(w4729, "", 1, {E2_38591, len2_38603}, 2))}; invoke(t73639, NM(52), SITE(45914), t73640, uint32_t(1)); }); });
Value face5_38857 = Value(function(w4732, "face5", 9, {open11_38855, E2_38591, len2_38603, big3_38594, side7_38590, Value(reinterpret_cast<uint64_t>(trim_38593), 0), bay4_38840, Hd_38622, Value(zH_38624), uH_38629, put7_38643, pz_38852, py2_38853, V4_38642, Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599), Value(kS_38605)}, 2));
if ((!truthy(lengthOf(open11_38855, SITE(45915))) && !truthy(get(side7_38590, NM(291), SITE(45916))))) {
{ double i_38957 = 0.0;
for (; less(Value(i_38957), n3_38849, 0); (i_38957 = (i_38957 + 1.0))) {
{ double j_38958 = 1.0;
for (; (j_38958 < M7_38844); (j_38958 = (j_38958 + 1.0))) {
{
const Value t73644 = listOf(({ Value t73643 = element(ring7_38848, i_38957); element(t73643, j_38958); })); Value x_38959 = element(t73644, 0.0); Value y_38960 = element(t73644, 1.0); Value z_38961 = element(t73644, 2.0);
if (less(x_38959, Value(1.0), 1)) {
(void)({ Value t73653 = element(nor_38851, i_38957); double t73654 = j_38958; ({ const Value t73652 = ({ const Value t73645[] = {listed({Value(1.0), ({ const Value t73646[] = {Value((({ Value t73647 = f4740(Value((num(y_38960) - 2.0)), z_38961, W9_38835, E2_38591, len2_38603); (num(t73647) - num(f4740(add(y_38960, Value(2.0)), z_38961, W9_38835, E2_38591, len2_38603))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_224, undefined, t73646, uint32_t(3)); }), Value(({ Value t73651 = ({ const Value t73648[] = {Value((({ Value t73649 = f4740(y_38960, Value((num(z_38961) - 2.0)), W9_38835, E2_38591, len2_38603); (num(t73649) - num(f4740(y_38960, add(z_38961, Value(2.0)), W9_38835, E2_38591, len2_38603))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_224, undefined, t73648, uint32_t(3)); }); (num(t73651) - (truthy(i_38957) ? (({ double t73650 = i_38957; (t73650 == (num(n3_38849) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_3917, undefined, t73645, uint32_t(1)); }); put(t73653, Value(t73654), t73652); t73652; }); });
}
}
} }
} }
}
Value X__38859 = Value(function(w4742, "X_", 2, {W9_38835, E2_38591, len2_38603}, 2)); Value skin3_38860 = (truthy(({ const Value t73657 = lengthOf(open11_38855, SITE(45919)); truthy(t73657) ? t73657 : get(side7_38590, NM(291), SITE(45920)); })) ? null : ({ const Value t73655[] = {made(SHAPE(687), {W9_38835, X__38859, Value(function(w4743, "plan", 1, {E2_38591, len2_38603}, 2)), len2_38603, back0_38846, base10_38838, roof5_38839, ({ const Value t73656 = get(E2_38591, NM(685), SITE(45917)); truthy(t73656) ? t73656 : Value(90.0); }), get(E2_38591, NM(1832), SITE(45918))})}; call(G.seams_7066, undefined, t73655, uint32_t(1)); })); Value kind3_38861 = Value(array());
if (truthy(skin3_38860)) {
{ double i_38969 = 0.0;
for (; ({ double t73659 = i_38969; (t73659 < (num(n3_38849) - 1.0)); }); (i_38969 = (i_38969 + 1.0))) {
{
Value a2_38970 = ({ Value t73660 = element(nor_38851, i_38969); element(t73660, (num(m3_38850) - 1.0)); }); Value b_38971 = ({ Value t73661 = element(nor_38851, (i_38969 + 1.0)); element(t73661, (num(m3_38850) - 1.0)); }); Value N8_38972 = ({ const Value t73662[] = {listed({Value(0.0), ({ Value t73663 = element(a2_38970, 1.0); add(t73663, element(b_38971, 1.0)); }), ({ Value t73664 = element(a2_38970, 2.0); add(t73664, element(b_38971, 2.0)); })})}; call(G.norm2_3917, undefined, t73662, uint32_t(1)); }); double y_38973 = (num(({ Value t73667 = element(({ Value t73665 = element(ring7_38848, i_38969); element(t73665, (num(m3_38850) - 1.0)); }), 1.0); add(t73667, element(({ Value t73666 = element(ring7_38848, (i_38969 + 1.0)); element(t73666, (num(m3_38850) - 1.0)); }), 1.0)); })) / 2.0); bool over22_38974 = less(Value(y_38973), add(({ const Value t73668 = get(E2_38591, NM(685), SITE(45921)); truthy(t73668) ? t73668 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t73669 = kind3_38861; ({ const Value t73670[] = {Value((({ double t73674 = (-num(element(N8_38972, 2.0))); less(Value(t73674), (over22_38974 ? ({ const Value t73672 = get(E2_38591, NM(669), SITE(45922)); truthy(t73672) ? t73672 : Value(0.2); }) : ({ const Value t73673 = get(E2_38591, NM(434), SITE(45923)); truthy(t73673) ? t73673 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_38972, 2.0), Value((over22_38974 ? 0.16 : 0.5)), 1) && (({ Value t73671 = element(N8_38972, 2.0); less(t73671, Value((num(element(N8_38972, 1.0)) * 0.9)), 1); }) || over22_38974)) ? 2.0 : 0.0)))}; invoke(t73669, NM(2), SITE(45924), t73670, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_38860)) {
{
Value e_38975 = ({ const Value t73675 = kind3_38861; ({ const Value t73676[] = {Value(0.0)}; invoke(t73675, NM(372), SITE(45925), t73676, uint32_t(1)); }); }); Value g_38976 = ({ const Value t73677 = kind3_38861; ({ const Value t73678[] = {Value(1.0), e_38975}; invoke(t73677, NM(372), SITE(45926), t73678, uint32_t(2)); }); });
if (((less(e_38975, Value(0.0), 1) && less(g_38976, Value(0.0), 1)) && ({ Value t73679 = f4741(g_38976, ring7_38848); less(t73679, Value((num(len2_38603) / 2.0)), 0); }))) {
{ double i_38977 = 0.0;
for (; less(Value(i_38977), e_38975, 0); (i_38977 = (i_38977 + 1.0))) {
{
Value a2_38978 = ({ Value t73681 = element(nor_38851, i_38977); element(t73681, (num(m3_38850) - 1.0)); }); Value b_38979 = ({ Value t73682 = element(nor_38851, (i_38977 + 1.0)); element(t73682, (num(m3_38850) - 1.0)); }); Value N8_38980 = ({ const Value t73683[] = {listed({Value(0.0), ({ Value t73684 = element(a2_38978, 1.0); add(t73684, element(b_38979, 1.0)); }), ({ Value t73685 = element(a2_38978, 2.0); add(t73685, element(b_38979, 2.0)); })})}; call(G.norm2_3917, undefined, t73683, uint32_t(1)); });
if (({ double t73687 = (-num(element(N8_38980, 2.0))); less(Value(t73687), ({ const Value t73686 = get(E2_38591, NM(434), SITE(45927)); truthy(t73686) ? t73686 : Value(0.6); }), 0); })) {
(void)({ const double t73688 = 0.0; put(kind3_38861, Value(i_38977), Value(t73688)); t73688; });
}
}
} }
}
}
}
if (truthy(liftH_38636)) {
{

double i_38982 = (num(n3_38849) - 1.0);
while (((i_38982 > 0.0) && ({ Value t73689 = f4741(Value(i_38982), ring7_38848); less(t73689, Value((num(len2_38603) - (num(get(hood_38621->v, NM(250), SITE(45928))) * 0.55))), 1); }))) {
(i_38982 = (i_38982 - 1.0));
}
while ((((i_38982 > 0.0) && !f4744(i_38982, skin3_38860, kind3_38861, nor_38851, m3_38850, ring7_38848, E2_38591)) && less(f4741(Value(i_38982), ring7_38848), Value((zH_38624 - 6.0)), 1))) {
(i_38982 = (i_38982 - 1.0));
}
(void)({ Value t73693 = hood_38621->v; ({ const double t73692 = ({ double t73691 = ({ Value t73690 = f4741(Value((i_38982 + 1.0)), ring7_38848); Jmax(num(t73690), (lineAt_38639 + 4.0)); }); (t73691 - (num(len2_38603) - num(get(hood_38621->v, NM(250), SITE(45929))))); }); set(t73693, NM(203), Value(t73692), SITE(45930)); t73692; }); });
for (Walk t73694(ring7_38848); t73694.next();) { Value l_38988 = t73694.now();
{ double j_38989 = (M7_38844 + 1.0);
for (; less(Value(j_38989), m3_38850, 0); (j_38989 = (j_38989 + 1.0))) {
if (({ Value t73696 = element(element(l_38988, j_38989), 2.0); less(t73696, Value((num(f4741(Value((i_38982 + 1.0)), ring7_38848)) - 0.1)), 1); })) {
(void)({ const Value t73697 = element(l_38988, j_38989); const Value t73698 = Value(1.0); const Value t73699 = element(t73697, t73698); const Value t73700 = add(t73699, ({ const Value t73701[] = {element(element(l_38988, j_38989), 0.0), Value((num(element(element(l_38988, j_38989), 2.0)) - zH_38624))}; call(liftH_38636, undefined, t73701, uint32_t(2)); })); put(t73697, t73698, t73700); t73700; });
}
} }
}
}
}


if (truthy(skin3_38860)) {
{
Value us_39022 = ({ const Value t73702 = xs_38841; ({ const Value t73703[] = {Value(function(w4758, "", 1, {back0_38846, len2_38603}, 2))}; invoke(t73702, NM(16), SITE(45931), t73703, uint32_t(1)); }); }); Value edge5_39023 = Value(function(w4759, "edge5", 1, {n3_38849, us_39022, kind3_38861, Hd_38622, Value(zH_38624), own9_38598, bay4_38840, skin3_38860, O2_38834, len2_38603, Value(reinterpret_cast<uint64_t>(topH_38638), 0), base10_38838, E2_38591, Value(reinterpret_cast<uint64_t>(hem_38843), 0), roof5_38839}, 2));
(void)({ const Value t73704 = get(skin3_38860, NM(13), SITE(45932)); set(edge5_39023, NM(444), t73704, SITE(45933)); t73704; });
Value Y_39024 = ({ const Value t73705 = global(NM(169), SITE(45934)); ({ const Value t73706[] = {made(SHAPE(12), {Value((std::ceil((num(roof5_38839) - num(base10_38838))) + 1.0))}), Value(function(w4760, "", 2, {base10_38838}, 2))}; invoke(t73705, NM(125), SITE(45935), t73706, uint32_t(2)); }); }); Value fst_39026 = f4761(1.0, Y_39024, len2_38603, back0_38846, base10_38838, O2_38834, topH_38638, E2_38591, hem_38843, roof5_38839, bay4_38840); Value lst_39027 = f4761((-1.0), Y_39024, len2_38603, back0_38846, base10_38838, O2_38834, topH_38638, E2_38591, hem_38843, roof5_38839, bay4_38840);
Value joints_39029 = Value(array());
{ double i_39052 = 1.0;
for (; ({ double t73708 = i_39052; (t73708 < (num(n3_38849) - 1.0)); }); (i_39052 = (i_39052 + 1.0))) {
if (((({ Value t73709 = element(us_39022, i_39052); less(t73709, Value((num(len2_38603) / 2.0)), 0); }) && ({ Value t73710 = element(kind3_38861, i_39052); !equal(t73710, element(kind3_38861, (i_39052 - 1.0))); })) && equal(({ Value t73711 = element(kind3_38861, i_39052); add(t73711, element(kind3_38861, (i_39052 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t73712 = joints_39029; ({ const Value t73713[] = {listed({element(({ Value t73714 = element(ring7_38848, i_39052); element(t73714, (num(m3_38850) - 1.0)); }), 1.0), Value((truthy(element(kind3_38861, i_39052)) ? (-1.0) : 1.0))})}; invoke(t73712, NM(2), SITE(45936), t73713, uint32_t(1)); }); });
}
} }
(void)({ const Value t73715[] = {c2_38610, made(SHAPE(688), {get(side7_38590, NM(119), SITE(45937)), Value(S37_38597), Value(std::floor((sideY_38606 + (2.0 * th2_38608)))), made(SHAPE(689), {Value(kS_38605), Value((3.0 * kS_38605)), Value((sideY_38606 - 3.0))}), len2_38603, base10_38838, ({ const Value t73716 = get(E2_38591, NM(685), SITE(45938)); truthy(t73716) ? t73716 : Value(90.0); }), body3_38592, trim_38593->v, ({ const Value t73718 = ({ const Value t73717 = get(E2_38591, NM(517), SITE(45939)); truthy(t73717) ? t73717 : get(E2_38591, NM(685), SITE(45940)); }); truthy(t73718) ? t73718 : Value(90.0); }), edge5_39023, f4763(fst_39026, base10_38838), f4763(lst_39027, base10_38838), ({ const Value t73719 = get(E2_38591, NM(772), SITE(45941)); truthy(t73719) ? t73719 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t73720 = get(E2_38591, NM(122), SITE(45942)); truthy(t73720) ? t73720 : Value(array()); }), joints_39029, (truthy(get(E2_38591, NM(682), SITE(45943))) ? Value(function(w4765, "", 1, {E2_38591, O2_38834}, 2)) : (truthy(hem_38843->v) ? Value(function(w4766, "", 1, {O2_38834, Value(reinterpret_cast<uint64_t>(hem_38843), 0)}, 2)) : null)), listed({made(SHAPE(690), {Value(kE_38609), Value(((sideY_38606 + th2_38608) - 2.0)), Value((tw_38607 / 2.0)), Value(1.0), listed({Value((tw_38607 / 2.0)), Value((tw_38607 * 1.5)), Value((tw_38607 * 2.5))}), get(skin3_38860, NM(582), SITE(45944)), Value(function(w4767, "wide", 1, {X__38859, skin3_38860, W9_38835, E2_38591, len2_38603}, 2))}), made(SHAPE(690), {Value(kE_38609), Value(((sideY_38606 + (2.0 * th2_38608)) - 2.0)), Value((tw_38607 / 2.0)), Value((-1.0)), listed({Value((tw_38607 / 2.0)), Value((tw_38607 * 1.5))}), get(skin3_38860, NM(376), SITE(45945)), Value(function(w4768, "wide", 1, {X__38859, skin3_38860, W9_38835, E2_38591, len2_38603}, 2))})})})}; call(G.weld_7068, undefined, t73715, uint32_t(2)); });
for (Walk t73721(({ const Value t73722 = get(E2_38591, NM(1845), SITE(45946)); truthy(t73722) ? t73722 : Value(array()); })); t73721.next();) { Value g_39057 = t73721.now();
{
(void)({ const Value t73723 = c2_38610; ({ const Value t73724[] = {Value(kS_38605), Value(0.0), Value(0.0), Value((-kS_38605)), Value((3.0 * kS_38605)), Value((sideY_38606 - 3.0))}; invoke(t73723, NM(1069), SITE(45947), t73724, uint32_t(6)); }); });
(void)({ const Value t73727 = ({ const Value t73725[] = {({ const Value t73726[] = {get(g_39057, NM(154), SITE(45948)), body3_38592}; call(G.ruby_1459, undefined, t73726, uint32_t(2)); })}; call(G.css5_3914, undefined, t73725, uint32_t(1)); }); set(c2_38610, NM(25), t73727, SITE(45949)); t73727; });
(void)({ const Value t73728 = c2_38610; invoke(t73728, NM(174), SITE(45950), nullptr, uint32_t(0)); });
for (Walk t73729(get(g_39057, NM(53), SITE(45951))); t73729.next();) { const Value t73730 = listOf(t73729.now()); Value z_39058 = element(t73730, 0.0); Value y_39059 = element(t73730, 1.0);
(void)({ const Value t73731 = c2_38610; ({ const Value t73732[] = {z_39058, y_39059}; invoke(t73731, NM(180), SITE(45952), t73732, uint32_t(2)); }); });
}
(void)({ const Value t73733 = c2_38610; invoke(t73733, NM(179), SITE(45953), nullptr, uint32_t(0)); });
(void)({ const Value t73734 = c2_38610; invoke(t73734, NM(176), SITE(45954), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t73735 = trim_38593->v; !truthy(t73735) ? t73735 : get(E2_38591, NM(848), SITE(45955)); }))) {
{
{ double e_39060 = 1.0;
for (; ({ double t73737 = e_39060; less(Value(t73737), lengthOf(get(E2_38591, NM(848), SITE(45956)), SITE(45957)), 0); }); (e_39060 = (e_39060 + 1.0))) {
if (less(element(({ Value t73738 = get(E2_38591, NM(848), SITE(45958)); element(t73738, e_39060); }), 1.0), Value(60.0), 0)) {
{
const Value t73740 = listOf(({ Value t73739 = get(E2_38591, NM(848), SITE(45959)); element(t73739, (e_39060 - 1.0)); })); Value z0_39061 = element(t73740, 0.0); Value x02_39062 = element(t73740, 1.0); const Value t73742 = listOf(({ Value t73741 = get(E2_38591, NM(848), SITE(45960)); element(t73741, e_39060); })); Value z1_39063 = element(t73742, 0.0); Value x12_39064 = element(t73742, 1.0); double L3_39065 = ({ double t73743 = (num(z1_39063) - num(z0_39061)); Jhypot(t73743, (num(x12_39064) - num(x02_39062))); }); double N8_39066 = std::floor((L3_39065 / 9.0)); double dz_39067 = ((num(z1_39063) - num(z0_39061)) / L3_39065); double dx_39068 = ((num(x12_39064) - num(x02_39062)) / L3_39065);
{ double q2_39077 = 0.0;
for (; (q2_39077 < N8_39066); (q2_39077 = (q2_39077 + 1.0))) {
for (Walk t73745(listed({Value(1.0), Value((-1.0))})); t73745.next();) { Value s2_39078 = t73745.now();
{
Value a2_39079 = listed({add(z0_39061, Value((dz_39067 * ((q2_39077 * 9.0) + 2.0)))), add(x02_39062, Value((dx_39068 * ((q2_39077 * 9.0) + 2.0))))}); Value b_39080 = listed({add(element(a2_39079, 0.0), Value((dz_39067 * 5.0))), add(element(a2_39079, 1.0), Value((dx_39068 * 5.0)))}); Value l_39081 = ({ const Value t73746 = listed({listed({a2_39079, Value((-1.2))}), listed({b_39080, Value((-1.2))}), listed({b_39080, Value(1.2)}), listed({a2_39079, Value(1.2)})}); ({ const Value t73747[] = {Value(function(w4771, "", 1, {Value(dx_39068), Value(dz_39067), s2_39078, n3_38849, m3_38850, Value(M7_38844), ring7_38848}, 2))}; invoke(t73746, NM(16), SITE(45961), t73747, uint32_t(1)); }); }); Value g_39082 = s2_39078;
for (Walk t73748((less(g_39082, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t73748.next();) { Value i_39087 = t73748.now();
(void)({ Value t73749 = element(l_39081, i_39087); Value t73750 = listed({Value((18.0 / S37_38597)), Value(((S37_38597 - 6.0) / TT_38599))}); f4712(t73749, t73750, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V4_38642, len2_38603); });
}
}
}
} }
}
}
} }
}
}
Value flip4_38864 = Value(function(w4772, "flip4", 1, {}, 2));
for (Walk t73751(listed({Value(1.0), Value((-1.0))})); t73751.next();) { Value sx_39089 = t73751.now();
{
Value q2_39090 = (less(sx_39089, Value(0.0), 1) ? Value(function(w4773, "", 1, {}, 2)) : flip4_38864);
{ double i_39092 = 0.0;
for (; ({ double t73753 = i_39092; (t73753 < (num(n3_38849) - 1.0)); }); (i_39092 = (i_39092 + 1.0))) {
{ double j_39093 = 0.0;
for (; ({ double t73755 = j_39093; (t73755 < (num(m3_38850) - 1.0)); }); (j_39093 = (j_39093 + 1.0))) {
{
Value l_39094 = listed({listed({Value(i_39092), Value(j_39093)}), listed({Value(i_39092), Value((j_39093 + 1.0))}), listed({Value((i_39092 + 1.0)), Value((j_39093 + 1.0))}), listed({Value((i_39092 + 1.0)), Value(j_39093)})});
if (truthy(skin3_38860)) {
(void)({ Value t73758 = ({ const Value t73756 = l_39094; ({ const Value t73757[] = {Value(function(w4774, "", 1, {q2_39090, ring7_38848, nor_38851}, 2))}; invoke(t73756, NM(16), SITE(45962), t73757, uint32_t(1)); }); }); double t73759 = i_39092; f4752(t73758, sx_39089, t73759, j_39093, trim_38593, E2_38591, kind3_38861, M7_38844, skin3_38860, own9_38598, zH_38624, bay4_38840, Hd_38622, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608); });
} else {
(void)({ Arr* t73760 = array(3); spread(t73760, ({ const Value t73761 = l_39094; ({ const Value t73762[] = {Value(function(w4775, "", 1, {q2_39090, ring7_38848}, 2))}; invoke(t73761, NM(16), SITE(45963), t73762, uint32_t(1)); }); })); spread(t73760, ({ const Value t73763 = l_39094; ({ const Value t73764[] = {Value(function(w4776, "", 1, {q2_39090, nor_38851}, 2))}; invoke(t73763, NM(16), SITE(45964), t73764, uint32_t(1)); }); })); t73760->push(sx_39089); const Value t73760r = call(face5_38857, undefined, t73760->a, uint32_t(t73760->n)); keep(t73760); t73760r; });
}
}
} }
} }
if (truthy(({ const Value t73765 = own9_38598; !truthy(t73765) ? t73765 : Hd_38622; }))) {
{
{ double i_39101 = 0.0;
for (; ({ double t73767 = i_39101; (t73767 < (num(n3_38849) - 1.0)); }); (i_39101 = (i_39101 + 1.0))) {
if (less(f4741(Value(i_39101), ring7_38848), Value(zH_38624), 1)) {
{ double j_39102 = (M7_38844 - 2.0);
for (; (j_39102 < (M7_38844 + 2.0)); (j_39102 = (j_39102 + 1.0))) {
{
Value l_39103 = ({ const Value t73769 = listed({listed({Value(i_39101), Value(j_39102)}), listed({Value(i_39101), Value((j_39102 + 1.0))}), listed({Value((i_39101 + 1.0)), Value((j_39102 + 1.0))}), listed({Value((i_39101 + 1.0)), Value(j_39102)})}); ({ const Value t73770[] = {Value(function(w4777, "", 1, {q2_39090, ring7_38848, nor_38851}, 2))}; invoke(t73769, NM(16), SITE(45965), t73770, uint32_t(1)); }); });
(void)f4745(l_39103, Value(0.0), sx_39089, undefined, E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
}
} }
}
} }
}
}
for (Walk t73771(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_38849) - 1.0)), Value(1.0), Value(1.0)})})); t73771.next();) { const Value t73772 = listOf(t73771.now()); Value i_39107 = element(t73772, 0.0); Value r_39108 = element(t73772, 1.0); Value dir_39109 = element(t73772, 2.0);
{ double j_39110 = 0.0;
for (; ({ double t73774 = j_39110; (t73774 < (num(m3_38850) - 1.0)); }); (j_39110 = (j_39110 + 1.0))) {
{
Value a2_39111 = ({ const Value t73775[] = {({ Value t73776 = element(ring7_38848, i_39107); element(t73776, j_39110); })}; call(q2_39090, undefined, t73775, uint32_t(1)); }); Value b_39112 = ({ const Value t73777[] = {({ Value t73778 = element(ring7_38848, i_39107); element(t73778, (j_39110 + 1.0)); })}; call(q2_39090, undefined, t73777, uint32_t(1)); }); Value e_39113 = listed({Value(0.0), element(b_39112, 1.0), element(a2_39111, 2.0)}); Value g_39114 = listed({Value(0.0), element(a2_39111, 1.0), element(a2_39111, 2.0)}); Value l_39116 = listed({a2_39111, b_39112, e_39113, a2_39111, e_39113, g_39114}); bool bent2_39117 = less(({ const Value t73779[] = {get(E2_38591, NM(463), SITE(45966)), Value((truthy(i_39107) ? 1.0 : 0.0))}; call(G.line4_3916, undefined, t73779, uint32_t(2)); }), Value(0.975), 0); Value na_39118 = ({ const Value t73780[] = {({ Value t73781 = element(nor_38851, i_39107); element(t73781, j_39110); })}; call(q2_39090, undefined, t73780, uint32_t(1)); }); Value nb_39119 = ({ const Value t73782[] = {({ Value t73783 = element(nor_38851, i_39107); element(t73783, (j_39110 + 1.0)); })}; call(q2_39090, undefined, t73782, uint32_t(1)); });
if (((num(sx_39089) * num(dir_39109)) > 0.0)) {
(void)({ const Value t73784 = l_39116; invoke(t73784, NM(216), SITE(45967), nullptr, uint32_t(0)); });
}
for (Walk t73785(l_39116); t73785.next();) { Value p_39121 = t73785.now();
(void)({ Value t73787 = f4778(p_39121, r_39108, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); double t73788 = (truthy(r_39108) ? 2.0 : 1.0); f4712(p_39121, t73787, Value(0.0), Value(t73788), ((bent2_39117 && equal(p_39121, a2_39111)) ? na_39118 : ((bent2_39117 && equal(p_39121, b_39112)) ? nb_39119 : ({ const Value t73786[] = {listed({Value((num(element(p_39121, 0.0)) * 0.004)), Value(0.0), dir_39109})}; call(G.norm2_3917, undefined, t73786, uint32_t(1)); }))), V4_38642, len2_38603); });
}
}
} }
}
{ double i_39122 = 0.0;
for (; ({ double t73790 = i_39122; (t73790 < (num(n3_38849) - 1.0)); }); (i_39122 = (i_39122 + 1.0))) {
{
Value a2_39123 = ({ const Value t73791[] = {element(element(ring7_38848, i_39122), 0.0)}; call(q2_39090, undefined, t73791, uint32_t(1)); }); Value b_39124 = ({ const Value t73792[] = {element(element(ring7_38848, (i_39122 + 1.0)), 0.0)}; call(q2_39090, undefined, t73792, uint32_t(1)); }); Value l_39125 = listed({a2_39123, b_39124, listed({Value(0.0), element(b_39124, 1.0), element(b_39124, 2.0)}), a2_39123, listed({Value(0.0), element(b_39124, 1.0), element(b_39124, 2.0)}), listed({Value(0.0), element(a2_39123, 1.0), element(a2_39123, 2.0)})});
if (less(sx_39089, Value(0.0), 0)) {
(void)({ const Value t73793 = l_39125; invoke(t73793, NM(216), SITE(45968), nullptr, uint32_t(0)); });
}
double wall5_39126 = (({ double t73797 = std::fabs(({ Value t73795 = element(b_39124, 1.0); (num(t73795) - num(element(a2_39123, 1.0))); })); (t73797 > (std::fabs(({ Value t73796 = element(b_39124, 2.0); (num(t73796) - num(element(a2_39123, 2.0))); })) * 0.8)); }) ? (({ double t73794 = i_39122; (t73794 < (num(n3_38849) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t73798(l_39125); t73798.next();) { Value p_39127 = t73798.now();
if (truthy(wall5_39126)) {
(void)({ Value t73800 = ({ Value t73799 = ((wall5_39126 == 2.0) ? Value((-num(element(p_39127, 0.0)))) : element(p_39127, 0.0)); f4711(t73799, element(p_39127, 1.0), Value((wall5_39126 - 1.0)), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); }); f4712(p_39127, t73800, Value(0.0), Value(wall5_39126), listed({Value(0.0), Value(0.0), Value(((wall5_39126 == 2.0) ? 1.0 : (-1.0)))}), V4_38642, len2_38603); });
} else {
(void)({ Value t73801 = listed({Value(0.0), Value(0.0)}); f4712(p_39127, t73801, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V4_38642, len2_38603); });
}
}
}
} }
}
}
if (truthy(({ const Value t73802 = shut3_38836; !truthy(t73802) ? t73802 : get(E2_38591, NM(682), SITE(45969)); }))) {
{
double last4_39128 = num(({ const Value t73803 = global(NM(14), SITE(45970)); ({ Arr* t73804 = array(2); t73804->push(add(back0_38846, Value(38.0))); spread(t73804, ({ const Value t73805 = get(side7_38590, NM(610), SITE(45971)); ({ const Value t73806[] = {Value(function(w4779, "", 1, {}, 2))}; invoke(t73805, NM(16), SITE(45972), t73806, uint32_t(1)); }); })); const Value t73804r = invoke(t73803, NM(302), SITE(45973), t73804->a, uint32_t(t73804->n)); keep(t73804); t73804r; }); }));
{ double i_39130 = 0.0;
for (; (({ double t73808 = i_39130; (t73808 < (num(n3_38849) - 1.0)); }) && less(element(element(element(ring7_38848, i_39130), 0.0), 2.0), Value(last4_39128), 0)); (i_39130 = (i_39130 + 1.0))) {
{
const Value t73809 = listOf(listed({element(element(ring7_38848, i_39130), 0.0), element(element(ring7_38848, (i_39130 + 1.0)), 0.0)})); Value a2_39131 = element(t73809, 0.0); Value b_39132 = element(t73809, 1.0); double g_39133 = ({ Value t73810 = element(b_39132, 2.0); (num(t73810) - num(element(a2_39131, 2.0))); }); Value v_39134 = ({ const Value t73811[] = {listed({Value(0.0), Value((-g_39133)), Value((({ Value t73812 = element(b_39132, 1.0); (num(t73812) - num(element(a2_39131, 1.0))); }) - 0.2))})}; call(G.norm2_3917, undefined, t73811, uint32_t(1)); }); Value l_39135 = listed({listed({Value((-num(element(a2_39131, 0.0)))), element(a2_39131, 1.0), element(a2_39131, 2.0)}), a2_39131, b_39132, listed({Value((-num(element(b_39132, 0.0)))), element(b_39132, 1.0), element(b_39132, 2.0)})});
for (Walk t73813(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t73813.next();) { Value e_39136 = t73813.now();
(void)({ Value t73815 = element(l_39135, e_39136); f4712(t73815, ({ Value t73814 = element(element(l_39135, e_39136), 0.0); f4711(t73814, element(element(l_39135, e_39136), 1.0), Value(0.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); }), Value(0.0), Value(1.0), v_39134, V4_38642, len2_38603); });
}
}
} }
}
}
(void)({ const Value t73816 = get(side7_38590, NM(610), SITE(45974)); ({ const Value t73817[] = {Value(function(w4780, "", 1, {len2_38603, E2_38591, wheelsF_38618, wheels2_38617, w_38601, skin3_38860, X__38859, big3_38594, feet4_38614, put7_38643, W9_38835, V4_38642, Value(kS_38605), Value(S37_38597), Value(sideY_38606), Value(TT_38599)}, 2))}; invoke(t73816, NM(21), SITE(45975), t73817, uint32_t(1)); }); });
if (truthy(get(E2_38591, NM(1844), SITE(45976)))) {
for (Walk t73818(get(get(E2_38591, NM(1844), SITE(45977)), NM(560), SITE(45978))); t73818.next();) { Value p_39169 = t73818.now();
for (Walk t73819((truthy(get(p_39169, NM(53), SITE(45979))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t73819.next();) { Value m4_39170 = t73819.now();
{
double X_39171 = (num(({ const Value t73820 = get(p_39169, NM(53), SITE(45980)); truthy(t73820) ? t73820 : Value(0.0); })) * num(m4_39170)); const Value t73821 = listOf(get(p_39169, NM(4), SITE(45981))); Value w0_39172 = element(t73821, 0.0); Value w1_39173 = element(t73821, 1.0); Value l_39174 = get(p_39169, NM(48), SITE(45982)); Value tex3_39176 = Value(function(w4787, "tex3", 1, {Value(kS_38605), Value(S37_38597), Value(sideY_38606), Value(TT_38599)}, 2));
if (truthy(get(p_39169, NM(152), SITE(45983)))) {
{
Value rings4_39188 = ({ const Value t73822 = l_39174; ({ const Value t73823[] = {Value(function(w4788, "", 2, {l_39174, Value(X_39171), w0_39172, p_39169, w1_39173}, 2))}; invoke(t73822, NM(16), SITE(45984), t73823, uint32_t(1)); }); });
{ double i_39205 = 0.0;
for (; ({ double t73825 = i_39205; (t73825 < (num(lengthOf(rings4_39188, SITE(45985))) - 1.0)); }); (i_39205 = (i_39205 + 1.0))) {
{ double j_39206 = 0.0;
for (; ({ double t73827 = j_39206; (t73827 < (num(lengthOf(element(rings4_39188, i_39205), SITE(45986))) - 1.0)); }); (j_39206 = (j_39206 + 1.0))) {
(void)f4789(listed({({ Value t73828 = element(rings4_39188, i_39205); element(t73828, j_39206); }), ({ Value t73829 = element(rings4_39188, (i_39205 + 1.0)); element(t73829, j_39206); }), ({ Value t73830 = element(rings4_39188, (i_39205 + 1.0)); element(t73830, (j_39206 + 1.0)); }), ({ Value t73831 = element(rings4_39188, i_39205); element(t73831, (j_39206 + 1.0)); })}), put7_38643, V4_38642, len2_38603);
} }
} }
Value e0_39190 = element(rings4_39188, 0.0); Value n0_39191 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_39207 = 0.0;
for (; ({ double t73833 = j_39207; (t73833 < (num(lengthOf(e0_39190, SITE(45987))) - 1.0)); }); (j_39207 = (j_39207 + 1.0))) {
for (Walk t73834(listed({listed({Value(X_39171), get(p_39169, NM(8), SITE(45988)), element(element(l_39174, 0.0), 0.0)}), element(element(e0_39190, j_39207), 0.0), element(element(e0_39190, (j_39207 + 1.0)), 0.0)})); t73834.next();) { Value v_39208 = t73834.now();
(void)f4712(v_39208, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_39191, V4_38642, len2_38603);
}
} }
Value e1_39192 = ({ const Value t73835 = rings4_39188; ({ const Value t73836[] = {Value((-1.0))}; invoke(t73835, NM(53), SITE(45989), t73836, uint32_t(1)); }); });
{ double j_39209 = 0.0;
for (; ({ double t73838 = j_39209; (t73838 < (num(lengthOf(e1_39192, SITE(45990))) - 1.0)); }); (j_39209 = (j_39209 + 1.0))) {
for (Walk t73839(listed({element(element(e1_39192, (j_39209 + 1.0)), 0.0), element(element(e1_39192, j_39209), 0.0), listed({Value(X_39171), get(p_39169, NM(8), SITE(45991)), element(({ const Value t73840 = l_39174; ({ const Value t73841[] = {Value((-1.0))}; invoke(t73840, NM(53), SITE(45992), t73841, uint32_t(1)); }); }), 0.0)})})); t73839.next();) { Value v_39210 = t73839.now();
(void)({ Value t73843 = ({ double t73842 = (-num(element(v_39210, 0.0))); f4711(Value(t73842), element(v_39210, 1.0), Value(1.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); }); f4712(v_39210, t73843, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V4_38642, len2_38603); });
}
} }
continue;
}
}
{ double i_39211 = 0.0;
for (; ({ double t73845 = i_39211; (t73845 < (num(lengthOf(l_39174, SITE(45993))) - 1.0)); }); (i_39211 = (i_39211 + 1.0))) {
{
const Value t73846 = listOf(element(l_39174, i_39211)); Value a3_39212 = element(t73846, 0.0); Value ta2_39213 = element(t73846, 1.0); const Value t73847 = listOf(element(l_39174, (i_39211 + 1.0))); Value b2_39214 = element(t73847, 0.0); Value tb2_39215 = element(t73847, 1.0); Value slope2_39216 = ({ const Value t73848[] = {listed({Value(0.0), Value((num(b2_39214) - num(a3_39212))), Value((equal(a3_39212, b2_39214) ? 0.0 : (num(ta2_39213) - num(tb2_39215))))})}; call(G.norm2_3917, undefined, t73848, uint32_t(1)); });
for (Walk t73849(listed({Value(1.0), Value((-1.0))})); t73849.next();) { Value s2_39217 = t73849.now();
(void)({ Value t73851 = listed({listed({Value((X_39171 + (num(s2_39217) * num(w0_39172)))), get(p_39169, NM(8), SITE(45994)), a3_39212}), listed({Value((X_39171 + (num(s2_39217) * num(w0_39172)))), get(p_39169, NM(8), SITE(45995)), b2_39214}), listed({Value((X_39171 + (num(s2_39217) * num(w1_39173)))), tb2_39215, b2_39214}), listed({Value((X_39171 + (num(s2_39217) * num(w1_39173)))), ta2_39213, a3_39212})}); f4786(t73851, tex3_39176, 0.0, 0.0, ({ const Value t73850[] = {listed({s2_39217, Value(0.25), Value(0.0)})}; call(G.norm2_3917, undefined, t73850, uint32_t(1)); }), put7_38643, V4_38642, len2_38603); });
}
(void)({ Value t73852 = listed({listed({Value((X_39171 - num(w1_39173))), ta2_39213, a3_39212}), listed({add(Value(X_39171), w1_39173), ta2_39213, a3_39212}), listed({add(Value(X_39171), w1_39173), tb2_39215, b2_39214}), listed({Value((X_39171 - num(w1_39173))), tb2_39215, b2_39214})}); Value t73853 = Value(function(w4790, "", 1, {p_39169, Value(X_39171), w1_39173, Value(kS_38605), Value(S37_38597), Value(sideY_38606), Value(TT_38599)}, 2)); f4786(t73852, t73853, (truthy(get(p_39169, NM(665), SITE(45996))) ? 0.0 : 1.0), 0.0, slope2_39216, put7_38643, V4_38642, len2_38603); });
}
} }
const Value t73854 = listOf(element(l_39174, 0.0)); Value a2_39177 = element(t73854, 0.0); Value ta_39178 = element(t73854, 1.0); const Value t73857 = listOf(({ const Value t73855 = l_39174; ({ const Value t73856[] = {Value((-1.0))}; invoke(t73855, NM(53), SITE(45997), t73856, uint32_t(1)); }); })); Value b_39179 = element(t73857, 0.0); Value tb_39180 = element(t73857, 1.0);
(void)({ Value t73858 = listed({listed({Value((X_39171 - num(w0_39172))), get(p_39169, NM(8), SITE(45998)), a2_39177}), listed({add(Value(X_39171), w0_39172), get(p_39169, NM(8), SITE(45999)), a2_39177}), listed({add(Value(X_39171), w1_39173), ta_39178, a2_39177}), listed({Value((X_39171 - num(w1_39173))), ta_39178, a2_39177})}); Value t73859 = Value(function(w4791, "", 1, {p_39169, a2_39177, Value(kS_38605), Value(S37_38597), Value(sideY_38606), Value(TT_38599)}, 2)); double t73860 = (truthy(get(p_39169, NM(665), SITE(46000))) ? 0.0 : 1.0); f4786(t73858, t73859, t73860, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_38643, V4_38642, len2_38603); });
(void)({ Value t73861 = listed({listed({Value((X_39171 - num(w0_39172))), get(p_39169, NM(8), SITE(46001)), b_39179}), listed({add(Value(X_39171), w0_39172), get(p_39169, NM(8), SITE(46002)), b_39179}), listed({add(Value(X_39171), w1_39173), tb_39180, b_39179}), listed({Value((X_39171 - num(w1_39173))), tb_39180, b_39179})}); Value t73862 = Value(function(w4792, "", 1, {Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599)}, 2)); f4786(t73861, t73862, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_38643, V4_38642, len2_38603); });
}
}
}
}
if (truthy(({ const Value t73863 = Hd_38622; !truthy(t73863) ? t73863 : Value(!truthy(own9_38598)); }))) {
for (Walk t73864(({ const Value t73865 = get(get(E2_38591, NM(1304), SITE(46003)), NM(1846), SITE(46004)); truthy(t73865) ? t73865 : Value(array()); })); t73864.next();) { Value g_39221 = t73864.now();
for (Walk t73866((truthy(get(g_39221, NM(53), SITE(46005))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t73866.next();) { Value m4_39222 = t73866.now();
{
double X_39223 = (num(({ const Value t73867 = get(g_39221, NM(53), SITE(46006)); truthy(t73867) ? t73867 : Value(0.0); })) * num(m4_39222)); Value l_39224 = ({ const Value t73868 = get(g_39221, NM(48), SITE(46007)); ({ const Value t73869[] = {Value(function(w4793, "", 1, {Value(zH_38624), Ol_38611, len2_38603}, 2))}; invoke(t73868, NM(16), SITE(46008), t73869, uint32_t(1)); }); }); const Value t73870 = listOf(get(g_39221, NM(4), SITE(46009))); Value w0_39226 = element(t73870, 0.0); Value w1_39227 = element(t73870, 1.0);
{ double i_39234 = 0.0;
for (; ({ double t73872 = i_39234; (t73872 < (num(lengthOf(l_39224, SITE(46010))) - 1.0)); }); (i_39234 = (i_39234 + 1.0))) {
{
const Value t73873 = listOf(element(l_39224, i_39234)); Value a2_39235 = element(t73873, 0.0); Value ta_39236 = element(t73873, 1.0); Value fa_39237 = element(t73873, 2.0); const Value t73874 = listOf(element(l_39224, (i_39234 + 1.0))); Value b_39238 = element(t73874, 0.0); Value tb_39239 = element(t73874, 1.0); Value fb2_39240 = element(t73874, 2.0);
for (Walk t73875(listed({Value(1.0), Value((-1.0))})); t73875.next();) { Value s2_39241 = t73875.now();
(void)({ Value t73877 = listed({listed({Value((X_39223 + (num(s2_39241) * num(w0_39226)))), fa_39237, a2_39235}), listed({Value((X_39223 + (num(s2_39241) * num(w0_39226)))), fb2_39240, b_39238}), listed({Value((X_39223 + (num(s2_39241) * num(w1_39227)))), tb_39239, b_39238}), listed({Value((X_39223 + (num(s2_39241) * num(w1_39227)))), ta_39236, a2_39235})}); f4794(t73877, 1.0, ({ const Value t73876[] = {listed({s2_39241, Value(0.7), Value(0.0)})}; call(G.norm2_3917, undefined, t73876, uint32_t(1)); }), put7_38643, V4_38642, len2_38603); });
}
(void)({ Value t73879 = listed({listed({Value((X_39223 - num(w1_39227))), ta_39236, a2_39235}), listed({add(Value(X_39223), w1_39227), ta_39236, a2_39235}), listed({add(Value(X_39223), w1_39227), tb_39239, b_39238}), listed({Value((X_39223 - num(w1_39227))), tb_39239, b_39238})}); f4794(t73879, 1.0, ({ const Value t73878[] = {listed({Value(0.0), Value((num(b_39238) - num(a2_39235))), Value((num(ta_39236) - num(tb_39239)))})}; call(G.norm2_3917, undefined, t73878, uint32_t(1)); }), put7_38643, V4_38642, len2_38603); });
}
} }
for (Walk t73880(listed({listed({element(l_39224, 0.0), Value((-1.0))}), listed({({ const Value t73882 = l_39224; ({ const Value t73883[] = {Value((-1.0))}; invoke(t73882, NM(53), SITE(46011), t73883, uint32_t(1)); }); }), Value(1.0)})})); t73880.next();) { const Value t73881 = listOf(t73880.now()); Value e_39242 = element(t73881, 0.0); Value n4_39243 = element(t73881, 1.0);
{
const Value t73884 = listOf(e_39242); Value z_39244 = element(t73884, 0.0); Value t_39245 = element(t73884, 1.0); Value f3_39246 = element(t73884, 2.0);
(void)({ Value t73885 = listed({listed({Value((X_39223 - num(w0_39226))), f3_39246, z_39244}), listed({add(Value(X_39223), w0_39226), f3_39246, z_39244}), listed({add(Value(X_39223), w1_39227), t_39245, z_39244}), listed({Value((X_39223 - num(w1_39227))), t_39245, z_39244})}); f4794(t73885, 1.0, listed({Value(0.0), Value(0.2), n4_39243}), put7_38643, V4_38642, len2_38603); });
if (truthy(({ const bool t73886 = less(n4_39243, Value(0.0), 1); !t73886 ? Value(t73886) : get(g_39221, NM(836), SITE(46012)); }))) {
(void)({ Value t73887 = listed({listed({Value((X_39223 - (num(w0_39226) * 0.9))), add(f3_39246, Value(2.5)), add(z_39244, Value(0.4))}), listed({Value((X_39223 + (num(w0_39226) * 0.9))), add(f3_39246, Value(2.5)), add(z_39244, Value(0.4))}), listed({Value((X_39223 + (num(w1_39227) * 0.9))), Value((num(t_39245) - 1.4)), add(z_39244, Value(0.4))}), listed({Value((X_39223 - (num(w1_39227) * 0.9))), Value((num(t_39245) - 1.4)), add(z_39244, Value(0.4))})}); f4794(t73887, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_38643, V4_38642, len2_38603); });
}
}
}
}
}
}
}
if (truthy(get(side7_38590, NM(570), SITE(46013)))) {
{
Value H6_39247 = get(side7_38590, NM(570), SITE(46014)); Value x02_39248 = (truthy(get(H6_39247, NM(567), SITE(46017))) ? ({ const Value t73892 = ({ Value t73891 = made(SHAPE(691), {Value((-28.0)), Value(28.0)}); element(t73891, ({ Value t73889; t73889 = ({ const Value t73890 = get(E2_38591, NM(1477), SITE(46015)); if (t73890.none()) goto L73888; get(t73890, NM(109), SITE(46016)); }); L73888: t73889; })); }); truthy(t73892) ? t73892 : Value(0.0); }) : Value(0.0)); Value z0_39249 = ({ Value t73893 = get(H6_39247, NM(133), SITE(46018)); add(t73893, Value((truthy(get(H6_39247, NM(567), SITE(46019))) ? 20.0 : 0.0))); }); Value R4_39250 = (truthy(get(H6_39247, NM(291), SITE(46020))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_39259 = 0.0;
for (; (e_39259 < 8.0); (e_39259 = (e_39259 + 1.0))) {
{ double g_39260 = 0.0;
for (; (g_39260 < 14.0); (g_39260 = (g_39260 + 1.0))) {
{
Value a2_39261 = ({ double t73896 = e_39259; f4795(t73896, g_39260, R4_39250, x02_39248, H6_39247, z0_39249); }); Value b_39262 = ({ double t73897 = (e_39259 + 1.0); f4795(t73897, g_39260, R4_39250, x02_39248, H6_39247, z0_39249); }); Value c3_39263 = ({ double t73898 = (e_39259 + 1.0); f4795(t73898, (g_39260 + 1.0), R4_39250, x02_39248, H6_39247, z0_39249); }); Value d_39264 = ({ double t73899 = e_39259; f4795(t73899, (g_39260 + 1.0), R4_39250, x02_39248, H6_39247, z0_39249); });
for (Walk t73900(listed({a2_39261, d_39264, c3_39263, a2_39261, c3_39263, b_39262})); t73900.next();) { const Value t73901 = listOf(t73900.now()); Value q2_39265 = element(t73901, 0.0); Value n4_39266 = element(t73901, 1.0);
(void)f4712(q2_39265, f4796(q2_39265, H6_39247, z0_39249, kS_38605, S37_38597, sideY_38606, TT_38599), Value(0.0), Value(0.0), n4_39266, V4_38642, len2_38603);
}
}
} }
} }
if (truthy(get(H6_39247, NM(567), SITE(46021)))) {
{ double e_39267 = 0.0;
for (; (e_39267 < 8.0); (e_39267 = (e_39267 + 1.0))) {
{ double g_39268 = 0.0;
for (; (g_39268 < 14.0); (g_39268 = (g_39268 + 1.0))) {
{
Value i_39270 = ({ double t73904 = e_39267; f4797(t73904, g_39268, x02_39248, H6_39247, z0_39249, R4_39250); }); Value j_39271 = ({ double t73905 = (e_39267 + 1.0); f4797(t73905, g_39268, x02_39248, H6_39247, z0_39249, R4_39250); }); Value k_39272 = ({ double t73906 = (e_39267 + 1.0); f4797(t73906, (g_39268 + 1.0), x02_39248, H6_39247, z0_39249, R4_39250); }); Value l_39273 = ({ double t73907 = e_39267; f4797(t73907, (g_39268 + 1.0), x02_39248, H6_39247, z0_39249, R4_39250); });
for (Walk t73908(listed({i_39270, l_39273, k_39272, i_39270, k_39272, j_39271})); t73908.next();) { const Value t73909 = listOf(t73908.now()); Value q2_39277 = element(t73909, 0.0); Value n4_39278 = element(t73909, 1.0);
(void)f4712(q2_39277, ({ Value t73910 = add(get(H6_39247, NM(133), SITE(46022)), Value(31.0)); f4710(t73910, get(H6_39247, NM(8), SITE(46023)), kS_38605, S37_38597, sideY_38606, TT_38599); }), Value(0.0), Value(0.0), n4_39278, V4_38642, len2_38603);
}
}
} }
} }
}
if (truthy(get(H6_39247, NM(436), SITE(46024)))) {
{
Value l_39279 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_39280 = ({ double t73911 = (num(get(H6_39247, NM(133), SITE(46025))) - 5.0); f4710(Value(t73911), add(get(H6_39247, NM(8), SITE(46026)), Value(4.0)), kS_38605, S37_38597, sideY_38606, TT_38599); });
for (Walk t73912(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t73912.next();) { const Value t73913 = listOf(t73912.now()); Value o_39281 = element(t73913, 0.0); Value n4_39282 = element(t73913, 1.0);
for (Walk t73914(o_39281); t73914.next();) { Value i_39283 = t73914.now();
(void)({ Value t73918 = listed({element(element(l_39279, i_39283), 0.0), ({ Value t73916 = ({ Value t73915 = get(H6_39247, NM(8), SITE(46027)); add(t73915, element(element(l_39279, i_39283), 1.0)); }); add(t73916, Value((num(n4_39282) * 0.3))); }), ({ Value t73917 = get(H6_39247, NM(133), SITE(46028)); add(t73917, element(element(l_39279, i_39283), 2.0)); })}); f4712(t73918, u_39280, Value(0.0), Value(0.0), listed({Value(0.0), n4_39282, Value(0.0)}), V4_38642, len2_38603); });
}
}
}
}
}
}
for (Walk t73919(({ const Value t73921 = get(E2_38591, NM(1842), SITE(46029)); truthy(t73921) ? t73921 : Value(array()); })); t73919.next();) { const Value t73920 = listOf(t73919.now()); Value z_39284 = element(t73920, 0.0); Value x02_39285 = element(t73920, 1.0); Value x12_39286 = element(t73920, 2.0); Value y02_39287 = element(t73920, 3.0); Value y12_39288 = element(t73920, 4.0);
for (Walk t73922(listed({Value(1.0), Value((-1.0))})); t73922.next();) { Value s2_39289 = t73922.now();
{
Value q2_39290 = listed({listed({Value((num(s2_39289) * num(x02_39285))), y02_39287, z_39284}), listed({Value((num(s2_39289) * num(x12_39286))), y02_39287, z_39284}), listed({Value((num(s2_39289) * num(x12_39286))), y12_39288, z_39284}), listed({Value((num(s2_39289) * num(x02_39285))), y12_39288, z_39284})});
for (Walk t73923(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t73923.next();) { Value i_39291 = t73923.now();
(void)({ Value t73925 = element(q2_39290, i_39291); Value t73926 = ({ Value t73924 = element(element(q2_39290, i_39291), 0.0); f4711(t73924, element(element(q2_39290, i_39291), 1.0), Value(0.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); }); f4712(t73925, t73926, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V4_38642, len2_38603); });
}
}
}
}
if (truthy(get(E2_38591, NM(448), SITE(46030)))) {
{
Value G17_39292 = get(E2_38591, NM(448), SITE(46031)); Value a2_39293 = ({ const Value t73927 = get(side7_38590, NM(610), SITE(46032)); ({ const Value t73928[] = {Value(function(w4798, "", 2, {}, 2))}; invoke(t73927, NM(459), SITE(46033), t73928, uint32_t(1)); }); }); double N8_39294 = 12.0;
for (Walk t73929(listed({Value(1.0), Value((-1.0))})); t73929.next();) { Value s2_39302 = t73929.now();
{ double e_39303 = 0.0;
for (; (e_39303 < N8_39294); (e_39303 = (e_39303 + 1.0))) {
for (Walk t73931(listed({listed({get(G17_39292, NM(152), SITE(46034)), get(G17_39292, NM(152), SITE(46035)), element(get(G17_39292, NM(7), SITE(46036)), 0.0), element(get(G17_39292, NM(7), SITE(46037)), 1.0), Value(1.0), null}), listed({Value((num(get(G17_39292, NM(152), SITE(46038))) - 7.0)), Value((num(get(G17_39292, NM(152), SITE(46039))) - 7.0)), element(get(G17_39292, NM(7), SITE(46040)), 0.0), element(get(G17_39292, NM(7), SITE(46041)), 1.0), Value(4.0), null}), listed({get(G17_39292, NM(152), SITE(46042)), Value((num(get(G17_39292, NM(152), SITE(46043))) - 7.0)), element(get(G17_39292, NM(7), SITE(46044)), 1.0), element(get(G17_39292, NM(7), SITE(46045)), 1.0), Value(1.0), listed({s2_39302, Value(0.25), Value(0.0)})})})); t73931.next();) { const Value t73932 = listOf(t73931.now()); Value r0_39304 = element(t73932, 0.0); Value r12_39305 = element(t73932, 1.0); Value x02_39306 = element(t73932, 2.0); Value x12_39307 = element(t73932, 3.0); Value k_39308 = element(t73932, 4.0); Value n4_39309 = element(t73932, 5.0);
{
Value q2_39310 = listed({({ double t73933 = e_39303; f4799(t73933, r0_39304, (num(s2_39302) * num(x02_39306)), G17_39292, N8_39294, a2_39293); }), ({ double t73934 = (e_39303 + 1.0); f4799(t73934, r0_39304, (num(s2_39302) * num(x02_39306)), G17_39292, N8_39294, a2_39293); }), ({ double t73935 = (e_39303 + 1.0); f4799(t73935, r12_39305, (num(s2_39302) * num(x12_39307)), G17_39292, N8_39294, a2_39293); }), ({ double t73936 = e_39303; f4799(t73936, r12_39305, (num(s2_39302) * num(x12_39307)), G17_39292, N8_39294, a2_39293); })});
for (Walk t73937(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t73937.next();) { Value i_39311 = t73937.now();
(void)({ Value t73939 = element(element(q2_39310, i_39311), 0.0); Value t73940 = listed({Value(0.0), Value(0.0)}); f4712(t73939, t73940, k_39308, Value(0.0), ({ const Value t73938 = n4_39309; truthy(t73938) ? t73938 : element(element(q2_39310, i_39311), 1.0); }), V4_38642, len2_38603); });
}
}
}
} }
}
}
}

if (hang2_38612) {
for (Walk t73941(listed({listed({Value(0.0), note2_38615, wheels2_38617, Value(2.0)}), listed({Value(1.0), notef_38616, wheelsF_38618, Value((num(len2_38603) - 2.0))})})); t73941.next();) { const Value t73942 = listOf(t73941.now()); Value r_39320 = element(t73942, 0.0); Value l_39321 = element(t73942, 1.0); Value ws_39322 = element(t73942, 2.0); Value z_39323 = element(t73942, 3.0);
{
Value y12_39324 = add(element(element(get(E2_38591, NM(1841), SITE(46046)), 0.0), 1.0), Value(1.0)); double in__39325 = num(({ const Value t73943 = global(NM(14), SITE(46047)); ({ Arr* t73944 = array(2); t73944->push(Value((num(w_38601) / 2.0))); spread(t73944, ({ const Value t73945 = ws_39322; ({ const Value t73946[] = {Value(function(w4801, "", 1, {}, 2))}; invoke(t73945, NM(16), SITE(46048), t73946, uint32_t(1)); }); })); const Value t73944r = invoke(t73943, NM(302), SITE(46049), t73944->a, uint32_t(t73944->n)); keep(t73944); t73944r; }); })); double top3_39326 = num(({ const Value t73947 = global(NM(14), SITE(46050)); ({ Arr* t73948 = array(2); t73948->push(Value(0.0)); spread(t73948, ({ const Value t73949 = ws_39322; ({ const Value t73950[] = {Value(function(w4802, "", 1, {}, 2))}; invoke(t73949, NM(16), SITE(46051), t73950, uint32_t(1)); }); })); const Value t73948r = invoke(t73947, NM(303), SITE(46052), t73948->a, uint32_t(t73948->n)); keep(t73948); t73948r; }); }));
(void)f4800(z_39323, (-in__39325), in__39325, Jmax(24.0, (num(y12_39324) * (truthy(r_39320) ? 0.62 : 0.45))), y12_39324, r_39320, put7_38643, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599, V4_38642, len2_38603);
if ((top3_39326 < (num(y12_39324) - 8.0))) {
for (Walk t73951(listed({Value(1.0), Value((-1.0))})); t73951.next();) { Value s2_39329 = t73951.now();
(void)({ double t73952 = (num(s2_39329) * in__39325); f4800(z_39323, t73952, ((num(s2_39329) * num(w_38601)) / 2.0), top3_39326, y12_39324, r_39320, put7_38643, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599, V4_38642, len2_38603); });
}
} else {
for (Walk t73953(l_39321); t73953.next();) { Value q2_39330 = t73953.now();
{
const Value t73954 = listOf(get(q2_39330, NM(107), SITE(46053))); Value a2_39331 = element(t73954, 0.0); Value b_39332 = element(t73954, 1.0); Value d_39333 = element(t73954, 2.0); Value e_39334 = element(t73954, 3.0);
if ((less(b_39332, y12_39324, 0) && less(d_39333, Value(in__39325), 1))) {
for (Walk t73955(listed({Value(1.0), Value((-1.0))})); t73955.next();) { Value s2_39335 = t73955.now();
(void)({ double t73956 = (num(s2_39335) * Jmax(in__39325, (num(a2_39331) - 3.0))); double t73957 = (num(s2_39335) * num(add(d_39333, Value(3.0)))); double t73958 = (num(b_39332) - 3.0); f4800(z_39323, t73956, t73957, t73958, Value(Jmin(num(y12_39324), num(add(e_39334, Value(3.0))))), r_39320, put7_38643, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599, V4_38642, len2_38603); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_38591, NM(665), SITE(46054)))) {
{
double y02_39336 = (num(roof5_38839) - 1.5); double Y12_39337 = (h4_38602 * 1.02); double N8_39338 = std::ceil(((Y12_39337 - y02_39336) * kS_38605)); Value d_39339 = get(({ const Value t73959 = c2_38610; ({ const Value t73960[] = {Value(0.0), Value(0.0), Value(S37_38597), Value(std::ceil(sideY_38606))}; invoke(t73959, NM(1070), SITE(46055), t73960, uint32_t(4)); }); }), NM(659), SITE(46056)); Value top3_39340 = Value(array());
double z0_39342 = 1000000000.0; double z1_39343 = (-1.0);
double dz_39344 = 4.0;
(void)({ N8_39338; undefined; });
{ double z_39347 = 0.0;
for (; less(Value(z_39347), len2_38603, 2); (void)(z_39347 = (z_39347 + dz_39344))) {
{
double t_39348 = 0.0;
{ double y_39349 = Jmin(Y12_39337, ((sideY_38606 - 6.0) / kS_38605));
for (; ({ double t73963 = y_39349; less(Value(t73963), add(roof5_38839, Value(5.0)), 1); }); (void)(y_39349 = (y_39349 - 1.5))) {
if (({ double t73964 = z_39347; f4803(t73964, y_39349, d_39339, sideY_38606, kS_38605, S37_38597); })) {
{
(void)(t_39348 = y_39349);
break;
}
}
} }
(void)({ const Value t73965 = top3_39340; ({ const Value t73966[] = {Value(t_39348)}; invoke(t73965, NM(2), SITE(46057), t73966, uint32_t(1)); }); });
if (truthy(t_39348)) {
{
(void)(z0_39342 = ({ double t73967 = z0_39342; Jmin(t73967, z_39347); }));
(void)(z1_39343 = ({ double t73968 = z1_39343; Jmax(t73968, z_39347); }));
}
}
}
} }
if ((z1_39343 >= 0.0)) {
{
Value e_39350 = get(({ const Value t73969 = c2_38610; ({ const Value t73970[] = {Value(0.0), Value(std::floor(sideY_38606)), Value(std::floor(tw_38607)), Value(std::floor(th2_38608))}; invoke(t73969, NM(1070), SITE(46058), t73970, uint32_t(4)); }); }), NM(659), SITE(46059)); double W_2_39351 = std::floor(tw_38607);
double X_39352 = 0.0;
{ Value y_39359 = add(roof5_38839, Value(8.0));
for (; less(y_39359, Value(Y12_39337), 0); (void)(y_39359 = add(y_39359, Value(3.0)))) {
{
double py3_39360 = Jround(((th2_38608 - 2.0) - (num(y_39359) * kE_38609)));
if ((py3_39360 < 0.0)) {
break;
}
{ double x_39361 = std::floor((num(w_38601) * 0.54));
for (; ({ double t73973 = x_39361; (t73973 > X_39352); }); (x_39361 = (x_39361 - 1.0))) {
{
double px3_39362 = Jround(((tw_38607 / 2.0) + (x_39361 * kE_38609)));
if (((px3_39362 < W_2_39351) && less(element(e_39350, ((((py3_39360 * W_2_39351) + px3_39362) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_39352 = x_39361);
break;
}
}
}
} }
}
} }
(void)(X_39352 = ({ double t73975 = ({ const double t73974 = X_39352; truthy(t73974) ? t73974 : (num(w_38601) * 0.3); }); Jmin(t73975, (num(w_38601) * 0.5)); }));
double H6_39353 = num(({ const Value t73976 = global(NM(14), SITE(46060)); ({ Arr* t73977 = array(1); spread(t73977, top3_39340); const Value t73977r = invoke(t73976, NM(303), SITE(46061), t73977->a, uint32_t(t73977->n)); keep(t73977); t73977r; }); }));
Box* run9_39354 = box(Value(0.0)); Box* best2_39355 = box(Value(0.0)); Box* end_39356 = box(Value(0.0));
(void)({ const Value t73978 = top3_39340; ({ const Value t73979[] = {Value(function(w4804, "", 2, {roof5_38839, Value(H6_39353), Value(reinterpret_cast<uint64_t>(run9_39354), 0), top3_39340, Value(dz_39344), Value(reinterpret_cast<uint64_t>(best2_39355), 0), Value(reinterpret_cast<uint64_t>(end_39356), 0)}, 2))}; invoke(t73978, NM(21), SITE(46062), t73979, uint32_t(1)); }); });
bool covered2_39357 = less(best2_39355->v, Value(70.0), 1); double wide4_39358 = (num(w_38601) * 0.54);
(void)f4800(Value((z0_39342 + 1.0)), (-wide4_39358), wide4_39358, y02_39336, Value(Y12_39337), Value(0.0), put7_38643, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599, V4_38642, len2_38603);
(void)f4800(Value((z1_39343 - 1.0)), (-wide4_39358), wide4_39358, y02_39336, Value(Y12_39337), Value(1.0), put7_38643, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599, V4_38642, len2_38603);
for (Walk t73980((covered2_39357 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t73980.next();) { Value s2_39365 = t73980.now();
{
double x_39366 = (num(s2_39365) * (X_39352 - 2.0)); Value q2_39367 = listed({listed({Value(x_39366), Value(y02_39336), Value(0.0)}), listed({Value(x_39366), Value(y02_39336), len2_38603}), listed({Value(x_39366), Value(Y12_39337), len2_38603}), listed({Value(x_39366), Value(Y12_39337), Value(0.0)})});
for (Walk t73981(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t73981.next();) { Value i_39368 = t73981.now();
(void)({ Value t73984 = element(q2_39367, i_39368); Value t73985 = ({ Value t73982 = element(element(q2_39367, i_39368), 2.0); f4710(t73982, element(element(q2_39367, i_39368), 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); }); f4712(t73984, t73985, Value(0.25), Value(0.0), listed({({ const Value t73983 = s2_39365; truthy(t73983) ? t73983 : Value(1.0); }), Value(0.0), Value(0.0)}), V4_38642, len2_38603); });
}
}
}
if (covered2_39357) {
{ double i_39369 = (({ Value t73987 = end_39356->v; (num(t73987) - (num(best2_39355->v) / dz_39344)); }) + 1.0);
for (; ({ double t73988 = i_39369; less(Value(t73988), end_39356->v, 0); }); (i_39369 = (i_39369 + 1.0))) {
{
Value a2_39370 = element(top3_39340, i_39369); Value b_39371 = element(top3_39340, (i_39369 + 1.0)); Value l_39372 = listed({listed({Value((-X_39352)), a2_39370, Value((i_39369 * dz_39344))}), listed({Value(X_39352), a2_39370, Value((i_39369 * dz_39344))}), listed({Value(X_39352), b_39371, Value(((i_39369 * dz_39344) + dz_39344))}), listed({Value((-X_39352)), a2_39370, Value((i_39369 * dz_39344))}), listed({Value(X_39352), b_39371, Value(((i_39369 * dz_39344) + dz_39344))}), listed({Value((-X_39352)), b_39371, Value(((i_39369 * dz_39344) + dz_39344))})});
for (Walk t73989(l_39372); t73989.next();) { Value p_39373 = t73989.now();
(void)({ Value t73991 = ({ Value t73990 = element(p_39373, 2.0); f4710(t73990, Value((num(element(p_39373, 1.0)) - 2.5)), kS_38605, S37_38597, sideY_38606, TT_38599); }); f4712(p_39373, t73991, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V4_38642, len2_38603); });
}
}
} }
}
}
}
}
}
Value shine5_38866 = listed({Value((18.0 / S37_38597)), Value(((S37_38597 - 6.0) / TT_38599))}); Value rod3_38867 = listed({Value((32.0 / S37_38597)), Value(((S37_38597 - 6.0) / TT_38599))}); Value out__38868 = Value(function(w4805, "out_", 4, {}, 2)); Value back5_38870 = Value(function(w4809, "back5", 1, {Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599)}, 2));
for (Walk t73992(({ const Value t73993 = get(E2_38591, NM(903), SITE(46063)); truthy(t73993) ? t73993 : Value(array()); })); t73992.next();) { Value g_39391 = t73992.now();
for (Walk t73994((truthy(get(g_39391, NM(629), SITE(46064))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t73994.next();) { Value s2_39392 = t73994.now();
{
Value k_39393 = ({ const Value t73995 = get(g_39391, NM(158), SITE(46065)); !t73995.none() ? t73995 : Value(1.0); }); Value R4_39394 = ({ const Value t73996 = get(g_39391, NM(53), SITE(46066)); ({ const Value t73997[] = {Value(function(w4810, "", 1, {s2_39392}, 2))}; invoke(t73996, NM(16), SITE(46067), t73997, uint32_t(1)); }); });
{ double i_39400 = 0.0;
for (; ({ double t73999 = i_39400; (t73999 < (num(lengthOf(R4_39394, SITE(46068))) - 1.0)); }); (i_39400 = (i_39400 + 1.0))) {
for (Walk t74000(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_39392, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_39392))), Value(0.0), Value(0.0)})})})); t74000.next();) { const Value t74001 = listOf(t74000.now()); Value a2_39401 = element(t74001, 0.0); Value b_39402 = element(t74001, 1.0); Value n4_39403 = element(t74001, 2.0);
{
Value q2_39404 = listed({element(element(R4_39394, i_39400), a2_39401), element(element(R4_39394, i_39400), b_39402), element(element(R4_39394, (i_39400 + 1.0)), b_39402), element(element(R4_39394, (i_39400 + 1.0)), a2_39401)}); double u_39405 = ({ Value t74002 = element(element(q2_39404, 3.0), 2.0); (num(t74002) - num(element(element(q2_39404, 0.0), 2.0))); }); double y_39406 = ({ Value t74003 = element(element(q2_39404, 3.0), 1.0); (num(t74003) - num(element(element(q2_39404, 0.0), 1.0))); });
if (truthy(({ const Value t74004 = get(g_39391, NM(582), SITE(46069)); !truthy(t74004) ? t74004 : Value(!truthy(a2_39401)); }))) {
(void)f4808(q2_39404, Value(0.0), n4_39403, back5_38870, 1.0, out__38868, put7_38643, shine5_38866, V4_38642, len2_38603);
} else {
(void)({ Value t74009 = (truthy(get(g_39391, NM(744), SITE(46070))) ? Value(0.25) : k_39393); Value t74010 = (truthy(get(g_39391, NM(744), SITE(46072))) ? ({ const Value t74005 = n4_39403; ({ const Value t74006[] = {Value(function(w4811, "", 1, {}, 2))}; invoke(t74005, NM(16), SITE(46071), t74006, uint32_t(1)); }); }) : (truthy(element(n4_39403, 2.0)) ? ({ const Value t74007[] = {listed({Value(0.0), Value(((-u_39405) * num(element(n4_39403, 2.0)))), Value((y_39406 * num(element(n4_39403, 2.0))))})}; call(G.norm2_3917, undefined, t74007, uint32_t(1)); }) : n4_39403)); f4808(q2_39404, t74009, t74010, ({ const Value t74008 = get(g_39391, NM(744), SITE(46073)); !truthy(t74008) ? t74008 : Value(function(w4812, "", 0, {rod3_38867}, 2)); }), MISSING, out__38868, put7_38643, shine5_38866, V4_38642, len2_38603); });
}
}
}
} }
(void)({ Value t74014 = ({ const Value t74011 = R4_39394; ({ const Value t74012[] = {Value((-1.0))}; invoke(t74011, NM(53), SITE(46074), t74012, uint32_t(1)); }); }); Value t74015 = (truthy(get(g_39391, NM(744), SITE(46075))) ? Value(0.25) : k_39393); Value t74016 = listed({Value(0.0), Value((truthy(get(g_39391, NM(744), SITE(46076))) ? 0.001 : 1.0)), Value(0.0)}); f4808(t74014, t74015, t74016, ({ const Value t74013 = get(g_39391, NM(744), SITE(46077)); !truthy(t74013) ? t74013 : Value(function(w4813, "", 0, {rod3_38867}, 2)); }), MISSING, out__38868, put7_38643, shine5_38866, V4_38642, len2_38603); });
}
}
}
if ((!truthy(get(E2_38591, NM(665), SITE(46078))) && !truthy(get(side7_38590, NM(291), SITE(46079))))) {
for (Walk t74017(pipes_38619); t74017.next();) { const Value t74018 = listOf(t74017.now()); Value x_39408 = element(t74018, 0.0); Value y_39409 = element(t74018, 1.0); Value r_39410 = element(t74018, 2.0); Value ry_39411 = element(t74018, 3.0); Value both_39412 = element(t74018, 4.0);
for (Walk t74019((truthy(both_39412) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74019.next();) { Value s2_39413 = t74019.now();
{
Value T5_39414 = ({ const Value t74020 = get(E2_38591, NM(104), SITE(46080)); truthy(t74020) ? t74020 : Value(object()); }); double N8_39415 = 14.0; double X_39416 = (num(x_39408) * num(s2_39413)); double yy_39417 = Jmax(num(y_39409), num(add(base10_38838, Value(1.0))));
Value z_39418 = back0_38846;
if (({ Value t74021 = get(T5_39414, NM(133), SITE(46081)); !equal(t74021, ({ 0.0; undefined; })); })) {
(void)(z_39418 = get(T5_39414, NM(133), SITE(46082)));
} else {
{
while ((({ Value t74022 = z_39418; less(t74022, add(back0_38846, Value(60.0)), 0); }) && ({ Value t74023 = f4742(Value(yy_39417), z_39418, W9_38835, E2_38591, len2_38603); less(t74023, Value((std::fabs(num(x_39408)) + (num(r_39410) * 0.6))), 0); }))) {
(void)(z_39418 = add(z_39418, Value(0.5)));
}
Value e_39423 = add(z_39418, Value(24.0));
Value q2_39424 = z_39418;
while ((less(q2_39424, e_39423, 0) && ({ Value t74024 = element(f4722(q2_39424, O2_38834, len2_38603, topH_38638, base10_38838, E2_38591, hem_38843, roof5_38839, bay4_38840), 1.0); less(t74024, add(y_39409, Value((num(ry_39411) * 0.5))), 1); }))) {
(void)(q2_39424 = add(q2_39424, Value(0.5)));
}
if (less(q2_39424, e_39423, 0)) {
(void)(z_39418 = q2_39424);
}
(void)(z_39418 = Value(({ Value t74026 = z_39418; (num(t74026) - num(({ const Value t74025 = get(T5_39414, NM(951), SITE(46083)); !t74025.none() ? t74025 : Value(2.0); }))); })));
}
}
Value z1_39419 = ({ Value t74028 = z_39418; add(t74028, ({ const Value t74027 = get(T5_39414, NM(58), SITE(46084)); truthy(t74027) ? t74027 : Value(26.0); })); }); bool dark5_39422 = equal(get(T5_39414, NM(158), SITE(46085)), Value(3.0));
{ double t_39429 = 0.0;
for (; (t_39429 < N8_39415); (t_39429 = (t_39429 + 1.0))) {
{
Value n0_39430 = listed({Value(std::cos((((t_39429 / N8_39415) * 2.0) * M_PI))), Value(std::sin((((t_39429 / N8_39415) * 2.0) * M_PI))), Value(0.0)}); Value n1_39431 = listed({Value(std::cos(((((t_39429 + 1.0) / N8_39415) * 2.0) * M_PI))), Value(std::sin(((((t_39429 + 1.0) / N8_39415) * 2.0) * M_PI))), Value(0.0)}); Value a2_39433 = f4815(t_39429, T5_39414, S37_38597, N8_39415, TT_38599); Value b_39434 = f4815((t_39429 + 1.0), T5_39414, S37_38597, N8_39415, TT_38599); Value B13_39435 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t74032 = listed({({ double t74030 = t_39429; f4814(t74030, 1.0, z_39418, X_39416, N8_39415, r_39410, y_39409, ry_39411); }), ({ double t74031 = (t_39429 + 1.0); f4814(t74031, 1.0, z_39418, X_39416, N8_39415, r_39410, y_39409, ry_39411); }), f4814((t_39429 + 1.0), 1.0, z1_39419, X_39416, N8_39415, r_39410, y_39409, ry_39411), f4814(t_39429, 1.0, z1_39419, X_39416, N8_39415, r_39410, y_39409, ry_39411)}); Value t74033 = (dark5_39422 ? null : listed({a2_39433, b_39434, b_39434, a2_39433})); f4816(t74032, t74033, (dark5_39422 ? 3.0 : 0.0), listed({n0_39430, n1_39431, n1_39431, n0_39430}), out__38868, put7_38643, V4_38642, len2_38603); });
(void)({ Value t74038 = listed({({ double t74034 = t_39429; f4814(t74034, 1.0, z_39418, X_39416, N8_39415, r_39410, y_39409, ry_39411); }), ({ double t74035 = (t_39429 + 1.0); f4814(t74035, 1.0, z_39418, X_39416, N8_39415, r_39410, y_39409, ry_39411); }), ({ double t74036 = (t_39429 + 1.0); f4814(t74036, 0.84, z_39418, X_39416, N8_39415, r_39410, y_39409, ry_39411); }), ({ double t74037 = t_39429; f4814(t74037, 0.84, z_39418, X_39416, N8_39415, r_39410, y_39409, ry_39411); })}); Value t74039 = (dark5_39422 ? null : listed({shine5_38866, shine5_38866, shine5_38866, shine5_38866})); f4816(t74038, t74039, (dark5_39422 ? 3.0 : 0.0), listed({B13_39435, B13_39435, B13_39435, B13_39435}), out__38868, put7_38643, V4_38642, len2_38603); });
Value l_39436 = listed({listed({Value(X_39416), y_39409, add(z_39418, Value(0.5))}), ({ double t74040 = t_39429; f4814(t74040, 0.86, add(z_39418, Value(0.5)), X_39416, N8_39415, r_39410, y_39409, ry_39411); }), ({ double t74041 = (t_39429 + 1.0); f4814(t74041, 0.86, add(z_39418, Value(0.5)), X_39416, N8_39415, r_39410, y_39409, ry_39411); })});
for (Walk t74042((truthy(({ const Value t74043[] = {element(l_39436, 0.0), element(l_39436, 1.0), element(l_39436, 2.0), B13_39435}; call(out__38868, undefined, t74043, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t74042.next();) { Value i_39442 = t74042.now();
(void)({ Value t74044 = element(l_39436, i_39442); f4712(t74044, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B13_39435, V4_38642, len2_38603); });
}
}
} }
}
}
}
}
if (truthy(get(E2_38591, NM(1721), SITE(46086)))) {
{
Value M_2_39443 = ({ Obj* t74045 = object(3); t74045->put(NM(4), Value(20.0)); t74045->put(NM(197), Value(13.0)); copyInto(t74045, get(E2_38591, NM(1721), SITE(46087))); Value{t74045}; });
(void)({ const Value t74047 = M_2_39443; Value t74046 = get(t74047, NM(7), SITE(46088)); if (t74046.none()) { t74046 = Value((({ double t74051 = ({ Value t74050 = f4715(Value(({ Value t74048 = get(M_2_39443, NM(8), SITE(46090)); (num(t74048) - (num(get(M_2_39443, NM(197), SITE(46091))) * 0.3)); })), E2_38591); (num(t74050) * num(({ const Value t74049[] = {get(E2_38591, NM(463), SITE(46092)), Value((num(get(M_2_39443, NM(133), SITE(46093))) / num(len2_38603)))}; call(G.line4_3916, undefined, t74049, uint32_t(2)); }))); }); (t74051 + (num(get(M_2_39443, NM(4), SITE(46094))) / 2.0)); }) + 2.0)); set(t74047, NM(7), t74046, SITE(46089)); } t74046; });
double N8_39444 = 14.0; Value own10_39445 = ({ const Value t74052 = get(M_2_39443, NM(154), SITE(46095)); !truthy(t74052) ? t74052 : listed({Value((45.0 / S37_38597)), Value(((S37_38597 - 6.0) / TT_38599))}); }); Value k_39446 = (truthy(own10_39445) ? Value(5.0) : ({ const Value t74053 = get(M_2_39443, NM(158), SITE(46096)); !t74053.none() ? t74053 : Value(1.0); })); Value d_39447 = ({ const Value t74054 = get(M_2_39443, NM(232), SITE(46097)); truthy(t74054) ? t74054 : Value(9.0); }); Value foot8_39448 = ({ const Value t74056 = get(M_2_39443, NM(203), SITE(46098)); !t74056.none() ? t74056 : Value(({ Value t74055 = get(M_2_39443, NM(8), SITE(46099)); (num(t74055) - (num(get(M_2_39443, NM(197), SITE(46100))) * 0.3)); })); }); Value rim4_39449 = Value(function(w4817, "rim4", 3, {Value(N8_39444), M_2_39443}, 2)); double in__39450 = (({ Value t74058 = f4715(foot8_39448, E2_38591); (num(t74058) * num(({ const Value t74057[] = {get(E2_38591, NM(463), SITE(46101)), Value((num(get(M_2_39443, NM(133), SITE(46102))) / num(len2_38603)))}; call(G.line4_3916, undefined, t74057, uint32_t(2)); }))); }) - 3.0);
for (Walk t74059(listed({Value(1.0), Value((-1.0))})); t74059.next();) { Value s2_39459 = t74059.now();
{
Value m4_39460 = Value(function(w4819, "m4", 1, {s2_39459}, 2)); Value L3_39461 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_39447) * 0.35))}), listed({Value(0.86), Value((num(d_39447) * 0.75))}), listed({Value(0.55), d_39447})});
{ double t_39465 = 0.0;
for (; (t_39465 < N8_39444); (t_39465 = (t_39465 + 1.0))) {
{

{ double i_39469 = 0.0;
for (; (i_39469 < 3.0); (i_39469 = (i_39469 + 1.0))) {
{
Value l_39470 = listed({listed({Value(t_39465), Value(i_39469)}), listed({Value((t_39465 + 1.0)), Value(i_39469)}), listed({Value((t_39465 + 1.0)), Value((i_39469 + 1.0))}), listed({Value(t_39465), Value((i_39469 + 1.0))})}); Value q2_39471 = ({ const Value t74062 = l_39470; ({ const Value t74063[] = {Value(function(w4821, "", 1, {m4_39460, rim4_39449, L3_39461, s2_39459}, 2))}; invoke(t74062, NM(16), SITE(46103), t74063, uint32_t(1)); }); }); Value ns_39472 = ({ const Value t74064 = l_39470; ({ const Value t74065[] = {Value(function(w4822, "", 1, {s2_39459, Value(N8_39444)}, 2))}; invoke(t74064, NM(16), SITE(46104), t74065, uint32_t(1)); }); });
for (Walk t74066((truthy(({ const Value t74067[] = {element(q2_39471, 0.0), element(q2_39471, 1.0), element(q2_39471, 2.0), ({ double t74068 = (t_39465 + 0.5); f4820(Value(t74068), Value(i_39469), s2_39459, N8_39444); })}; call(out__38868, undefined, t74067, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74066.next();) { Value e_39477 = t74066.now();
(void)({ Value t74070 = element(q2_39471, e_39477); Value t74071 = (equal(k_39446, Value(5.0)) ? ({ const Value t74069 = own10_39445; truthy(t74069) ? t74069 : shine5_38866; }) : listed({Value(0.0), Value(0.0)})); Value t74072 = (equal(k_39446, Value(5.0)) ? Value(0.0) : k_39446); f4712(t74070, t74071, t74072, Value(0.0), element(ns_39472, e_39477), V4_38642, len2_38603); });
}
}
} }
for (Walk t74073(listed({listed({Value(1.0), Value(0.0), k_39446, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4823, "", 1, {s2_39459, M_2_39443, Value(S37_38597), Value(TT_38599)}, 2))}), listed({Value(0.55), d_39447, k_39446, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t74073.next();) { const Value t74074 = listOf(t74073.now()); Value f3_39479 = element(t74074, 0.0); Value dz_39480 = element(t74074, 1.0); Value kk_39481 = element(t74074, 2.0); Value n4_39482 = element(t74074, 3.0); Value uv_39483 = element(t74074, 4.0);
{
Value q2_39484 = ({ const Value t74077 = listed({listed({get(M_2_39443, NM(7), SITE(46105)), get(M_2_39443, NM(8), SITE(46106)), add(get(M_2_39443, NM(133), SITE(46107)), dz_39480)}), ({ const Value t74075[] = {f3_39479, dz_39480, Value(t_39465)}; call(rim4_39449, undefined, t74075, uint32_t(3)); }), ({ const Value t74076[] = {f3_39479, dz_39480, Value((t_39465 + 1.0))}; call(rim4_39449, undefined, t74076, uint32_t(3)); })}); ({ const Value t74078[] = {m4_39460}; invoke(t74077, NM(16), SITE(46108), t74078, uint32_t(1)); }); }); Value e_39485 = (equal(f3_39479, Value(0.84)) ? null : Value((equal(f3_39479, Value(1.0)) ? 0.0 : 3.0))); Value ns_39486 = listed({n4_39482, (equal(e_39485, null) ? n4_39482 : f4820(Value(t_39465), e_39485, s2_39459, N8_39444)), (equal(e_39485, null) ? n4_39482 : f4820(Value((t_39465 + 1.0)), e_39485, s2_39459, N8_39444))}); Value w3_39487 = (truthy(({ Arr* t74079 = array(2); spread(t74079, q2_39484); t74079->push(n4_39482); const Value t74079r = call(out__38868, undefined, t74079->a, uint32_t(t74079->n)); keep(t74079); t74079r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t74080(w3_39487); t74080.next();) { Value i_39488 = t74080.now();
(void)({ Value t74083 = element(q2_39484, i_39488); Value t74084 = (truthy(uv_39483) ? ({ const Value t74081[] = {element(q2_39484, i_39488)}; call(uv_39483, undefined, t74081, uint32_t(1)); }) : (equal(kk_39481, Value(5.0)) ? ({ const Value t74082 = own10_39445; truthy(t74082) ? t74082 : shine5_38866; }) : listed({Value(0.0), Value(0.0)}))); Value t74085 = (equal(kk_39481, Value(5.0)) ? Value(0.0) : kk_39481); f4712(t74083, t74084, t74085, Value(0.0), element(ns_39486, i_39488), V4_38642, len2_38603); });
}
}
}
}
} }
double x12_39462 = ({ Value t74086 = get(M_2_39443, NM(7), SITE(46109)); (num(t74086) - (num(get(M_2_39443, NM(4), SITE(46110))) * 0.3)); }); Value th__39463 = ({ const Value t74087 = get(M_2_39443, NM(1027), SITE(46111)); truthy(t74087) ? t74087 : Value(3.0); });
if ((x12_39462 > in__39450)) {
(void)({ Value t74088 = listed({f4819(listed({Value(in__39450), foot8_39448, add(get(M_2_39443, NM(133), SITE(46112)), Value(1.0))}), s2_39459), f4819(listed({Value(x12_39462), foot8_39448, add(get(M_2_39443, NM(133), SITE(46113)), Value(1.0))}), s2_39459), f4819(listed({Value(x12_39462), add(foot8_39448, th__39463), add(get(M_2_39443, NM(133), SITE(46114)), Value(1.0))}), s2_39459), f4819(listed({Value(in__39450), add(foot8_39448, th__39463), add(get(M_2_39443, NM(133), SITE(46115)), Value(1.0))}), s2_39459)}); Value t74089 = (truthy(own10_39445) ? Value(3.0) : k_39446); f4808(t74088, t74089, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__38868, put7_38643, shine5_38866, V4_38642, len2_38603); });
(void)({ Value t74092 = listed({f4819(listed({Value(in__39450), add(foot8_39448, th__39463), add(get(M_2_39443, NM(133), SITE(46116)), Value(1.0))}), s2_39459), f4819(listed({Value(x12_39462), add(foot8_39448, th__39463), add(get(M_2_39443, NM(133), SITE(46117)), Value(1.0))}), s2_39459), f4819(listed({Value(x12_39462), add(foot8_39448, th__39463), ({ Value t74090 = get(M_2_39443, NM(133), SITE(46118)); add(t74090, Value((num(d_39447) * 0.7))); })}), s2_39459), f4819(listed({Value(in__39450), add(foot8_39448, th__39463), ({ Value t74091 = get(M_2_39443, NM(133), SITE(46119)); add(t74091, Value((num(d_39447) * 0.7))); })}), s2_39459)}); Value t74093 = (truthy(own10_39445) ? Value(3.0) : k_39446); f4808(t74092, t74093, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__38868, put7_38643, shine5_38866, V4_38642, len2_38603); });
(void)({ Value t74098 = listed({f4819(listed({Value(in__39450), foot8_39448, ({ Value t74094 = get(M_2_39443, NM(133), SITE(46120)); add(t74094, Value((num(d_39447) * 0.7))); })}), s2_39459), f4819(listed({Value(x12_39462), foot8_39448, ({ Value t74095 = get(M_2_39443, NM(133), SITE(46121)); add(t74095, Value((num(d_39447) * 0.7))); })}), s2_39459), f4819(listed({Value(x12_39462), add(foot8_39448, th__39463), ({ Value t74096 = get(M_2_39443, NM(133), SITE(46122)); add(t74096, Value((num(d_39447) * 0.7))); })}), s2_39459), f4819(listed({Value(in__39450), add(foot8_39448, th__39463), ({ Value t74097 = get(M_2_39443, NM(133), SITE(46123)); add(t74097, Value((num(d_39447) * 0.7))); })}), s2_39459)}); Value t74099 = (truthy(own10_39445) ? Value(3.0) : k_39446); f4808(t74098, t74099, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__38868, put7_38643, shine5_38866, V4_38642, len2_38603); });
}
}
}
}
}
for (Walk t74100(({ Arr* t74101 = array(2); t74101->push(get(E2_38591, NM(608), SITE(46124))); spread(t74101, ({ const Value t74102 = get(E2_38591, NM(68), SITE(46125)); truthy(t74102) ? t74102 : Value(array()); })); Value{t74101}; })); t74100.next();) { Value g_39489 = t74100.now();
if (truthy(g_39489)) {
{
const Value t74105 = listOf(({ const Value t74103 = get(g_39489, NM(7), SITE(46126)); ({ const Value t74104[] = {Value(function(w4824, "", 1, {side7_38590}, 2))}; invoke(t74103, NM(16), SITE(46127), t74104, uint32_t(1)); }); })); Value z0_39490 = element(t74105, 0.0); Value z1_39491 = element(t74105, 1.0); double X_39492 = (num(get(g_39489, NM(4), SITE(46128))) / 2.0); Value y02_39493 = get(g_39489, NM(8), SITE(46129)); Value y12_39494 = ({ Value t74106 = get(g_39489, NM(8), SITE(46130)); add(t74106, get(g_39489, NM(147), SITE(46131))); }); Value box10_39495 = listed({listed({listed({Value((-X_39492)), y02_39493, z0_39490}), listed({Value(X_39492), y02_39493, z0_39490}), listed({Value(X_39492), y12_39494, z0_39490}), listed({Value((-X_39492)), y12_39494, z0_39490}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_39492)), y12_39494, z0_39490}), listed({Value(X_39492), y12_39494, z0_39490}), listed({Value(X_39492), y12_39494, z1_39491}), listed({Value((-X_39492)), y12_39494, z1_39491}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_39492), y02_39493, z1_39491}), listed({Value((-X_39492)), y02_39493, z1_39491}), listed({Value((-X_39492)), y12_39494, z1_39491}), listed({Value(X_39492), y12_39494, z1_39491}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_39492), y02_39493, z0_39490}), listed({Value(X_39492), y02_39493, z1_39491}), listed({Value(X_39492), y12_39494, z1_39491}), listed({Value(X_39492), y12_39494, z0_39490}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_39492)), y02_39493, z1_39491}), listed({Value((-X_39492)), y02_39493, z0_39490}), listed({Value((-X_39492)), y12_39494, z0_39490}), listed({Value((-X_39492)), y12_39494, z1_39491}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t74107(box10_39495); t74107.next();) { const Value t74108 = listOf(t74107.now()); Value a2_39497 = element(t74108, 0.0); Value b_39498 = element(t74108, 1.0); Value e_39499 = element(t74108, 2.0); Value d_39500 = element(t74108, 3.0); Value nn_39501 = element(t74108, 4.0); Value how_39502 = element(t74108, 5.0);
for (Walk t74109(listed({a2_39497, b_39498, e_39499, a2_39497, e_39499, d_39500})); t74109.next();) { Value p_39503 = t74109.now();
if (({ Value t74110 = get(g_39489, NM(158), SITE(46132)); !equal(t74110, ({ 0.0; undefined; })); })) {
(void)({ Value t74111 = listed({Value(0.0), Value(0.0)}); f4712(p_39503, t74111, get(g_39489, NM(158), SITE(46133)), Value(0.0), nn_39501, V4_38642, len2_38603); });
} else {
(void)({ Value t74114 = (equal(how_39502, Value(1.0)) ? ({ Value t74112 = element(p_39503, 0.0); f4711(t74112, element(p_39503, 1.0), Value(0.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); }) : (equal(how_39502, Value(2.0)) ? ({ double t74113 = (-num(element(p_39503, 0.0))); f4711(Value(t74113), element(p_39503, 1.0), Value(1.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); }) : listed({Value(0.0), Value(0.0)}))); double t74115 = ((equal(how_39502, Value(1.0)) || equal(how_39502, Value(2.0))) ? 0.0 : 1.0); f4712(p_39503, t74114, Value(t74115), Value((equal(how_39502, Value(1.0)) ? 1.0 : (equal(how_39502, Value(2.0)) ? 2.0 : 0.0))), nn_39501, V4_38642, len2_38603); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t74117 = ({ const Value t74116 = hood_38621->v; !truthy(t74116) ? t74116 : Hd_38622; }); !truthy(t74117) ? t74117 : liftH_38636; }))) {
{
Value m3_39504 = get(hood_38621->v, NM(250), SITE(46134));
(void)(hood_38621->v = made(SHAPE(692), {Value(((-((num(len2_38603) / 2.0) - num(m3_39504))) / 100.0)), Value((num(get(hood_38621->v, NM(203), SITE(46135))) / 100.0)), ({ const Value t74118 = get(get(E2_38591, NM(1304), SITE(46136)), NM(562), SITE(46137)); !t74118.none() ? t74118 : Value(0.24); }), ({ const Value t74119 = get(get(E2_38591, NM(1304), SITE(46138)), NM(665), SITE(46139)); truthy(t74119) ? t74119 : Value(0.0); }), ({ const Value t74120 = global(NM(169), SITE(46140)); ({ const Value t74121[] = {made(SHAPE(12), {Value(std::floor(((num(m3_39504) - 2.0) / 5.0)))}), Value(function(w4827, "", 2, {Value(reinterpret_cast<uint64_t>(topH_38638), 0), len2_38603, m3_39504, liftH_38636, Ol_38611}, 2))}; invoke(t74120, NM(125), SITE(46141), t74121, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_38621->v)) {
{
double m3_39511 = (num(get(hood_38621->v, NM(250), SITE(46142))) / 100.0); double y02_39512 = f4828(get(hood_38621->v, NM(250), SITE(46143)), len2_38603, Ol_38611);
double a2_39514 = 0.34;
while (((a2_39514 > 0.15) && (f4829(a2_39514, m3_39511, y02_39512, hood_38621, len2_38603, Ol_38611) > 0.37))) {
(void)(a2_39514 = (a2_39514 - 0.02));
}
while (((a2_39514 < 1.3) && (f4829(a2_39514, m3_39511, y02_39512, hood_38621, len2_38603, Ol_38611) < 0.13))) {
(void)(a2_39514 = (a2_39514 + 0.03));
}
(void)(hood_38621->v = made(SHAPE(693), {Value((-((num(len2_38603) / 200.0) - m3_39511))), Value(((y02_39512 + a2_39514) - 0.34))}));
}
}
}
if (truthy(({ Value t74123; t74123 = ({ const Value t74124 = get(E2_38591, NM(1844), SITE(46144)); if (t74124.none()) goto L74122; get(t74124, NM(832), SITE(46145)); }); L74122: t74123; }))) {
(void)(hood_38621->v = made(SHAPE(694), {Value((({ Value t74125 = element(get(get(E2_38591, NM(1844), SITE(46146)), NM(832), SITE(46147)), 0.0); (num(t74125) - (num(len2_38603) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_38591, NM(1844), SITE(46148)), NM(832), SITE(46149)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t74126 = element(get(get(E2_38591, NM(1844), SITE(46150)), NM(832), SITE(46151)), 2.0); truthy(t74126) ? t74126 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t74128; t74128 = ({ const Value t74129 = more7_38595->v; if (t74129.none()) goto L74127; get(t74129, NM(951), SITE(46152)); }); L74127: t74128; }))) {
(void)({ const Value t74130 = more7_38595->v; ({ const Value t74131[] = {made(SHAPE(695), {put7_38643, c2_38610, Value(S37_38597), Value(TT_38599), len2_38603, Value(function(w4830, "top", 1, {Ol_38611, Value(h4_38602), len2_38603}, 2))})}; invoke(t74130, NM(951), SITE(46153), t74131, uint32_t(1)); }); });
}
if (truthy(({ Value t74133; t74133 = ({ const Value t74134 = get(side7_38590, NM(570), SITE(46154)); if (t74134.none()) goto L74132; get(t74134, NM(567), SITE(46155)); }); L74132: t74133; }))) {
{
Value H6_39520 = get(side7_38590, NM(570), SITE(46156));
(void)({ const Value t74135 = c2_38610; invoke(t74135, NM(31), SITE(46157), nullptr, uint32_t(0)); });
(void)({ const Value t74136 = c2_38610; ({ const Value t74137[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38605)), Value((sideY_38606 - 3.0))}; invoke(t74136, NM(1069), SITE(46158), t74137, uint32_t(6)); }); });
(void)({ const Value t74138 = c2_38610; invoke(t74138, NM(174), SITE(46159), nullptr, uint32_t(0)); });
(void)({ const Value t74139 = c2_38610; ({ const Value t74140[] = {Value((num(get(H6_39520, NM(133), SITE(46160))) * kS_38605)), Value(((-num(get(H6_39520, NM(8), SITE(46161)))) * kS_38605)), Value(((truthy(get(H6_39520, NM(291), SITE(46162))) ? 12.0 : 15.0) * kS_38605)), Value(0.0), Value(7.0)}; invoke(t74139, NM(190), SITE(46163), t74140, uint32_t(5)); }); });
(void)({ const Value t74141 = c2_38610; invoke(t74141, NM(305), SITE(46164), nullptr, uint32_t(0)); });
(void)({ const Value t74142 = side7_38590; ({ const Value t74143[] = {c2_38610, Value(kS_38605)}; invoke(t74142, NM(322), SITE(46165), t74143, uint32_t(2)); }); });
(void)({ const Value t74144 = c2_38610; invoke(t74144, NM(38), SITE(46166), nullptr, uint32_t(0)); });
(void)({ const Value t74145 = c2_38610; invoke(t74145, NM(31), SITE(46167), nullptr, uint32_t(0)); });
(void)({ const Value t74146 = c2_38610; ({ const Value t74147[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38605)), Value((sideY_38606 - 3.0))}; invoke(t74146, NM(1069), SITE(46168), t74147, uint32_t(6)); }); });
(void)({ const Value t74148 = get(H6_39520, NM(1049), SITE(46169)); set(c2_38610, NM(25), t74148, SITE(46170)); t74148; });
(void)({ const Value t74149 = c2_38610; ({ const Value t74150[] = {Value((num(add(get(H6_39520, NM(133), SITE(46171)), Value(26.0))) * kS_38605)), Value(((-num(add(get(H6_39520, NM(8), SITE(46172)), Value(5.0)))) * kS_38605)), Value((10.0 * kS_38605)), Value((10.0 * kS_38605))}; invoke(t74149, NM(44), SITE(46173), t74150, uint32_t(4)); }); });
(void)({ const Value t74151 = c2_38610; invoke(t74151, NM(38), SITE(46174), nullptr, uint32_t(0)); });
}
}
Value tex2_38644 = ({ const Value t74152 = gl_38589; ({ const Value t74153[] = {Value(S37_38597), Value(TT_38599)}; invoke(t74152, NM(1344), SITE(46175), t74153, uint32_t(2)); }); });
(void)({ const Value t74154 = gl_38589; ({ const Value t74155[] = {tex2_38644, get(c2_38610, NM(1523), SITE(46176))}; invoke(t74154, NM(176), SITE(46177), t74155, uint32_t(2)); }); });

Value tails2_38647 = f4832(note2_38615, 1.0, V4_38642, len2_38603, E2_38591); Value high4_38648 = ({ const Value t74156 = tails2_38647; ({ const Value t74157[] = {Value(function(w4834, "", 1, {}, 2))}; invoke(t74156, NM(52), SITE(46178), t74157, uint32_t(1)); }); });
if (truthy(({ const Value t74161 = ({ const Value t74158 = lengthOf(high4_38648, SITE(46179)); !truthy(t74158) ? t74158 : Value(!truthy(get(E2_38591, NM(667), SITE(46180)))); }); !truthy(t74161) ? t74161 : Value(!truthy(({ const Value t74159 = tails2_38647; ({ const Value t74160[] = {Value(function(w4835, "", 1, {}, 2))}; invoke(t74159, NM(55), SITE(46181), t74160, uint32_t(1)); }); }))); }))) {
{
Value o_39550 = ({ const Value t74162 = high4_38648; ({ const Value t74163[] = {Value(function(w4836, "", 2, {}, 2))}; invoke(t74162, NM(459), SITE(46182), t74163, uint32_t(1)); }); }); const Value t74167 = listOf(({ double t74166 = ({ double t74164 = std::fabs(num(get(o_39550, NM(7), SITE(46183)))); (t74164 - Jmin(0.05, (num(get(o_39550, NM(152), SITE(46184))) * 0.5))); }); f4831(t74166, ({ Value t74165 = get(o_39550, NM(8), SITE(46185)); (num(t74165) - (num(get(o_39550, NM(152), SITE(46186))) * 0.45)); }), 1.0, undefined, V4_38642, len2_38603, E2_38591); })); Value x_39551 = element(t74167, 0.0); Value y_39552 = element(t74167, 1.0); Value z_39553 = element(t74167, 2.0);
(void)({ const Value t74168 = tails2_38647; ({ const Value t74169[] = {made(SHAPE(696), {TX(2569), x_39551, y_39552, Value(Jmin(0.05, (num(get(o_39550, NM(152), SITE(46187))) * 0.5))), z_39553})}; invoke(t74168, NM(2), SITE(46188), t74169, uint32_t(1)); }); });
}
}
return made(SHAPE(697), {({ const Value t74170 = gl_38589; ({ const Value t74171[] = {TX(2570), ({ const Value t74172[] = {V4_38642}; construct(global(NM(528), SITE(46189)), t74172, uint32_t(1)); })}; invoke(t74170, NM(1784), SITE(46190), t74171, uint32_t(2)); }); }), tex2_38644, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_38603) / 100.0)), Value((num(w_38601) / 100.0)), Value((h4_38602 / 100.0)), Value(!!truthy(get(E2_38591, NM(667), SITE(46191)))), hood_38621->v, lid6_38637, ({ const Value t74173 = body3_38592; ({ const Value t74174[] = {Value(function(w4837, "", 1, {}, 2))}; invoke(t74173, NM(16), SITE(46192), t74174, uint32_t(1)); }); }), ({ const Value t74176 = ({ const Value t74175 = trim_38593->v; truthy(t74175) ? t74175 : body3_38592; }); ({ const Value t74177[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t74176, NM(16), SITE(46193), t74177, uint32_t(1)); }); }), tails2_38647, f4832(notef_38616, (-1.0), V4_38642, len2_38603, E2_38591), ({ const Value t74178 = get(side7_38590, NM(610), SITE(46194)); ({ const Value t74179[] = {Value(function(w4839, "", 1, {len2_38603}, 2))}; invoke(t74178, NM(16), SITE(46195), t74179, uint32_t(1)); }); }), feet4_38614, Value(function(w4840, "free", 0, {gl_38589, tex2_38644}, 2))});
}
// function 118168
Value w4792(const Call& c) { (void)c;   const double tw_38607 = num(c.fn->held_()[0]); const double kE_38609 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double sideY_38606 = num(c.fn->held_()[3]); const double th2_38608 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]);  Value v_39220 = c[0]; 
return ({ double t74703 = (-num(element(v_39220, 0.0))); f4711(Value(t74703), element(v_39220, 1.0), Value(1.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// function 118171
Value w4793(const Call& c) { (void)c;   const double zH_38624 = num(c.fn->held_()[0]); const Value Ol_38611 = c.fn->held_()[1]; const Value len2_38603 = c.fn->held_()[2];  const Value t74704 = listOf(c[0]); Value y_39228 = element(t74704, 0.0); Value e_39229 = element(t74704, 1.0); 
return listed({add(Value(zH_38624), y_39228), add(f4696(add(Value(zH_38624), y_39228), Ol_38611, len2_38603), e_39229), Value((num(f4696(add(Value(zH_38624), y_39228), Ol_38611, len2_38603)) - 2.0))});
}
// function 118356
Value w4826(const Call& c) { (void)c;   const Value liftH_38636 = c.fn->held_()[0]; const double d_39506 = num(c.fn->held_()[1]);  Value x_39507 = c[0]; 
return ({ const Value t74782[] = {x_39507, Value((d_39506 + 14.0))}; call(liftH_38636, undefined, t74782, uint32_t(2)); });
}
// eye2 118540
Value f4855(Value P15_39617, Value d_39618, Value y02_39619, Value y12_39620, Value x_39621, Value y_39622, double r_39623, Value col_39624) { Globals& G = *now_; if (missing(col_39624)) col_39624 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t74915 = P15_39617; ({ const Value t74916[] = {TX(202), d_39618, col_39624}; invoke(t74915, NM(272), SITE(46523), t74916, uint32_t(3)); }); });
if (truthy(({ const Value t74917[] = {P15_39617}; call(G.dim12_3932, undefined, t74917, uint32_t(1)); }))) {
{
(void)({ const Value t74918 = P15_39617; ({ const Value t74919[] = {d_39618, y02_39619, y12_39620, listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.85), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t74918, NM(1856), SITE(46524), t74919, uint32_t(4)); }); });
if (truthy(r_39623)) {
{
(void)({ const Value t74920 = P15_39617; ({ const Value t74921[] = {({ const Value t74922[] = {x_39621, y_39622, Value(r_39623)}; call(G.ov_3924, undefined, t74922, uint32_t(3)); }), TX(1648), Value(0.8)}; invoke(t74920, NM(121), SITE(46525), t74921, uint32_t(3)); }); });
(void)({ const Value t74923 = P15_39617; ({ const Value t74924[] = {({ const Value t74925[] = {x_39621, y_39622, Value(r_39623)}; call(G.ov_3924, undefined, t74925, uint32_t(3)); }), Value(0.6), TX(2555), Value(0.7)}; invoke(t74923, NM(1855), SITE(46526), t74924, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t74926 = P15_39617; ({ const Value t74927[] = {d_39618, Value(0.8), TX(1477), Value(0.85)}; invoke(t74926, NM(1855), SITE(46527), t74927, uint32_t(4)); }); });
return undefined;
}
// function 118625
Value w4862(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39642 = c.fn->held_()[0]; const Value P15_39651 = c.fn->held_()[1]; const Value v_39655 = c.fn->held_()[2]; const double w_39645 = num(c.fn->held_()[3]);   
if (!equal(get(q2_39642, NM(1859), SITE(46584)), Value(0.0))) {
(void)({ const Value t75024[] = {P15_39651, Value((num(element(v_39655, 1.0)) * 0.5)), add(element(v_39655, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3934, undefined, t75024, uint32_t(4)); });
}
(void)({ double t75037 = ({ Value t75030 = ({ const Value t75025[] = {P15_39651, q2_39642}; call(G.drv_3935, undefined, t75025, uint32_t(2)); }); (num(t75030) * num(({ const Value t75029 = ({ Value t75027; t75027 = ({ const Value t75028 = get(q2_39642, NM(570), SITE(46585)); if (t75028.none()) goto L75026; element(t75028, 0.0); }); L75026: t75027; }); !t75029.none() ? t75029 : Value((w_39645 * 0.42)); }))); }); f4844(P15_39651, Value(t75037), ({ const Value t75036 = ({ Value t75032; t75032 = ({ const Value t75033 = get(q2_39642, NM(570), SITE(46586)); if (t75033.none()) goto L75031; element(t75033, 1.0); }); L75031: t75032; }); !t75036.none() ? t75036 : ({ Value t75035 = element(v_39655, 0.0); add(t75035, Value((({ Value t75034 = element(v_39655, 2.0); (num(t75034) - num(element(v_39655, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// rowsOf 136361
Value f4927(Value o_40015, Value room8_40016) { if (missing(room8_40016)) room8_40016 = Value(Jmin(364.0, (num(global(NM(9), SITE(47110))) - 76.0))); 


for (Walk t76174(listed({Value(14.0), Value(6.0)})); t76174.next();) { Value pad3_40033 = t76174.now();
{
Value c2_40034 = ({ Value t76175 = lengthOf(o_40015, SITE(47111)); f4932(t76175, f4930(o_40015, pad3_40033, room8_40016)); });
if (truthy(c2_40034)) {
return f4928(o_40015, c2_40034, Value(function(w4933, "", 0, {}, 2)));
}
}
}
Value top3_40020 = ({ const Value t76176 = o_40015; ({ const Value t76177[] = {Value(function(w4934, "", 1, {}, 2))}; invoke(t76176, NM(52), SITE(47112), t76177, uint32_t(1)); }); }); Value rest5_40021 = ({ const Value t76178 = o_40015; ({ const Value t76179[] = {Value(function(w4935, "", 1, {}, 2))}; invoke(t76178, NM(52), SITE(47113), t76179, uint32_t(1)); }); });
if (truthy(({ const Value t76180 = lengthOf(top3_40020, SITE(47114)); !truthy(t76180) ? t76180 : lengthOf(rest5_40021, SITE(47115)); }))) {
for (Walk t76181(listed({Value(14.0), Value(6.0)})); t76181.next();) { Value pad3_40037 = t76181.now();
{
Value c2_40038 = ({ Value t76182 = lengthOf(rest5_40021, SITE(47116)); f4932(t76182, f4930(rest5_40021, pad3_40037, room8_40016)); });
if (truthy(({ const Value t76183 = c2_40038; !truthy(t76183) ? t76183 : Value(less(c2_40038, lengthOf(top3_40020, SITE(47117)), 1)); }))) {
return ({ Value t76185 = ({ Arr* t76184 = array(2); spread(t76184, top3_40020); spread(t76184, rest5_40021); Value{t76184}; }); double t76186 = (num(c2_40038) * num(lengthOf(top3_40020, SITE(47118)))); f4928(t76185, Value(t76186), Value(function(w4936, "", 1, {top3_40020, c2_40038}, 2))); });
}
}
}
}
return ({ double t76187 = f4930(o_40015, Value(14.0), room8_40016); f4928(o_40015, Value(t76187), Value(function(w4937, "", 0, {}, 2))); });
}
// function 136704
Value w4947(const Call& c) { (void)c;     Value h4_40090 = c[0]; 
return listed({add(get(h4_40090, NM(120), SITE(47170)), Value(20.0)), Value((num(get(h4_40090, NM(121), SITE(47171))) - 20.0))});
}
// rubber 137856
Value f4954(Value A3_40129, Value st4_40130, double from3_40131, Value wet7_40132) { Globals& G = *now_; 
Value R4_40133 = get(st4_40130, NM(1874), SITE(47186)); Value m3_40134 = ({ Value t76312; t76312 = ({ const Value t76313 = R4_40133; if (t76313.none()) goto L76311; get(t76313, NM(250), SITE(47187)); }); L76311: t76312; });
if (((!truthy(m3_40134) || !truthy(get(m3_40134, NM(1875), SITE(47188)))) || less(({ Value t76314 = get(m3_40134, NM(1297), SITE(47189)); add(t76314, get(R4_40133, NM(77), SITE(47190))); }), Value(from3_40131), 0))) {
return undefined;
}
Value P15_40135 = get(m3_40134, NM(663), SITE(47191)); Value T5_40136 = get(A3_40129, NM(1459), SITE(47192)); Value E2_40137 = get(A3_40129, NM(832), SITE(47193)); Value gl_40138 = get(A3_40129, NM(327), SITE(47194));
Value S37_40139 = get(A3_40129, NM(1186), SITE(47195));
if (((!truthy(S37_40139) || !equal(get(S37_40139, NM(250), SITE(47196)), m3_40134)) || ({ Value t76315 = get(S37_40139, NM(1876), SITE(47197)); !equal(t76315, get(get(A3_40129, NM(1721), SITE(47198)), NM(1876), SITE(47199))); }))) {
(void)(S37_40139 = ({ const Value t76324 = made(SHAPE(710), {m3_40134, get(get(A3_40129, NM(1721), SITE(47200)), NM(1876), SITE(47201)), ({ const Value t76316[] = {Value(({ double t76317 = G.NR_4356; (t76317 * G.C4_4365); }))}; construct(global(NM(440), SITE(47202)), t76316, uint32_t(1)); }), ({ const Value t76318[] = {Value(G.NR_4356)}; construct(global(NM(1311), SITE(47203)), t76318, uint32_t(1)); }), ({ const Value t76323 = ({ Value t76320; t76320 = ({ const Value t76321 = S37_40139; if (t76321.none()) goto L76319; get(t76321, NM(826), SITE(47204)); }); L76319: t76320; }); truthy(t76323) ? t76323 : ({ const Value t76322[] = {Value((G.MOST15_4366 * 84.0))}; construct(global(NM(528), SITE(47205)), t76322, uint32_t(1)); }); })}); set(A3_40129, NM(1186), t76324, SITE(47206)); t76324; }));
}
Value W9_40140 = get(S37_40139, NM(799), SITE(47207)); Value B13_40141 = get(S37_40139, NM(826), SITE(47208)); Value F6_40142 = ({ const Value t76325[] = {A3_40129, R4_40133}; call(G.feet2_4371, undefined, t76325, uint32_t(2)); }); double pair3_40143 = (truthy(get(R4_40133, NM(629), SITE(47209))) ? 1.0 : 2.0);
double n3_40144 = 0.0;
{ double i_40145 = 0.0;
for (; (({ double t76327 = i_40145; (t76327 < G.NR_4356); }) && ({ double t76328 = n3_40144; (t76328 < (num(lengthOf(B13_40141, SITE(47210))) - 84.0)); })); (i_40145 = (i_40145 + 1.0))) {
{
Value v_40146 = ({ Value t76329 = get(m3_40134, NM(549), SITE(47211)); element(t76329, i_40145); });
if (!truthy(v_40146)) {
continue;
}
double j_40147 = ({ double t76330 = i_40145; (t76330 * G.RP_4357); }); Value s0_40148 = ({ Value t76331 = element(P15_40135, j_40147); add(t76331, get(R4_40133, NM(77), SITE(47212))); }); Value s1_40149 = ({ Value t76332 = element(P15_40135, (j_40147 + 3.0)); add(t76332, get(R4_40133, NM(77), SITE(47213))); });
if ((((less(s0_40148, Value(from3_40131), 0) && less(s1_40149, Value(from3_40131), 0)) || (less(s0_40148, Value((from3_40131 + G.SEEN3_4367)), 1) && less(s1_40149, Value((from3_40131 + G.SEEN3_4367)), 1))) || (equal(s0_40148, s1_40149) && less(element(P15_40135, (j_40147 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_40150 = ({ const Value t76333 = m3_40134; ({ const Value t76334[] = {Value(i_40145)}; invoke(t76333, NM(12), SITE(47214), t76334, uint32_t(1)); }); });
if (less(f3_40150, Value(0.0), 2)) {
{
(void)({ Value t76336 = get(m3_40134, NM(549), SITE(47215)); ({ const double t76335 = 0.0; put(t76336, Value(i_40145), Value(t76335)); t76335; }); });
continue;
}
}
double c2_40151 = ({ double t76337 = i_40145; (t76337 * G.C4_4365); }); Value half5_40152 = element(F6_40142, (num(element(P15_40135, (j_40147 + 6.0))) * 2.0)); Value h4_40153 = element(F6_40142, ((num(element(P15_40135, (j_40147 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t76338 = get(S37_40139, NM(549), SITE(47216)); element(t76338, i_40145); }), v_40146)) {
{
(void)({ Value t76340 = get(S37_40139, NM(549), SITE(47217)); ({ const Value t76339 = v_40146; put(t76340, Value(i_40145), t76339); t76339; }); });
{ double e_40156 = 0.0;
for (; (e_40156 < 2.0); (e_40156 = (e_40156 + 1.0))) {
{
Value p_40157 = ({ const Value t76342 = T5_40136; ({ const Value t76343[] = {(truthy(e_40156) ? s1_40149 : s0_40148), G.Q2_4364}; invoke(t76342, NM(53), SITE(47218), t76343, uint32_t(2)); }); }); Value o_40158 = ({ Value t76344 = element(P15_40135, (j_40147 + (truthy(e_40156) ? 4.0 : 1.0))); add(t76344, get(R4_40133, NM(137), SITE(47219))); }); double ca_40159 = std::cos(num(get(p_40157, NM(120), SITE(47220)))); double sa_40160 = std::sin(num(get(p_40157, NM(120), SITE(47221)))); double k_40161 = (c2_40151 + (e_40156 * 5.0));
(void)({ const Value t76346 = ({ Value t76345 = get(p_40157, NM(7), SITE(47222)); add(t76345, Value((ca_40159 * num(o_40158)))); }); put(W9_40140, Value(k_40161), t76346); t76346; });
(void)({ const Value t76347 = get(p_40157, NM(8), SITE(47223)); put(W9_40140, Value((k_40161 + 1.0)), t76347); t76347; });
(void)({ const Value t76349 = ({ Value t76348 = get(p_40157, NM(133), SITE(47224)); add(t76348, Value((sa_40160 * num(o_40158)))); }); put(W9_40140, Value((k_40161 + 2.0)), t76349); t76349; });
(void)({ const double t76350 = ca_40159; put(W9_40140, Value((k_40161 + 3.0)), Value(t76350)); t76350; });
(void)({ const double t76351 = sa_40160; put(W9_40140, Value((k_40161 + 4.0)), Value(t76351)); t76351; });
}
} }
}
}
Value k0_40154 = ({ const Value t76352[] = {Value((num(element(P15_40135, (j_40147 + 2.0))) * num(f3_40150))), wet7_40132}; call(G.share7_4369, undefined, t76352, uint32_t(2)); }); Value k1_40155 = ({ const Value t76353[] = {Value((num(element(P15_40135, (j_40147 + 5.0))) * num(f3_40150))), wet7_40132}; call(G.share7_4369, undefined, t76353, uint32_t(2)); });
{ double t_40162 = 0.0;
for (; (t_40162 < pair3_40143); (t_40162 = (t_40162 + 1.0))) {
{
Value g_40163 = ((pair3_40143 == 1.0) ? Value(0.0) : (truthy(t_40162) ? half5_40152 : Value((-num(half5_40152)))));
{ double q2_40164 = 0.0;
for (; (q2_40164 < 6.0); (q2_40164 = (q2_40164 + 1.0))) {
{
double end_40165 = ((((q2_40164 == 1.0) || (q2_40164 == 2.0)) || (q2_40164 == 4.0)) ? 5.0 : 0.0); double e_40166 = ((((q2_40164 == 0.0) || (q2_40164 == 1.0)) || (q2_40164 == 3.0)) ? (-1.0) : 1.0); double k_40167 = (c2_40151 + end_40165); Value x_40168 = element(W9_40140, (k_40167 + 3.0)); Value z_40169 = element(W9_40140, (k_40167 + 4.0));
(void)({ double t76360 = ({ const double t76358 = n3_40144; n3_40144 = (t76358 + 1.0); t76358; }); ({ const double t76359 = ({ Value t76357 = ({ Value t76356 = element(W9_40140, k_40167); add(t76356, Value((num(x_40168) * num(g_40163)))); }); (num(t76357) - num(element(E2_40137, 0.0))); }); put(B13_40141, Value(t76360), Value(t76359)); t76359; }); });
(void)({ double t76364 = ({ const double t76362 = n3_40144; n3_40144 = (t76362 + 1.0); t76362; }); ({ const double t76363 = ({ Value t76361 = element(W9_40140, (k_40167 + 1.0)); (num(t76361) - num(element(E2_40137, 1.0))); }); put(B13_40141, Value(t76364), Value(t76363)); t76363; }); });
(void)({ double t76369 = ({ const double t76367 = n3_40144; n3_40144 = (t76367 + 1.0); t76367; }); ({ const double t76368 = ({ Value t76366 = ({ Value t76365 = element(W9_40140, (k_40167 + 2.0)); add(t76365, Value((num(z_40169) * num(g_40163)))); }); (num(t76366) - num(element(E2_40137, 2.0))); }); put(B13_40141, Value(t76369), Value(t76368)); t76368; }); });
(void)({ double t76372 = ({ const double t76370 = n3_40144; n3_40144 = (t76370 + 1.0); t76370; }); ({ const double t76371 = (num(x_40168) * e_40166); put(B13_40141, Value(t76372), Value(t76371)); t76371; }); });
(void)({ double t76375 = ({ const double t76373 = n3_40144; n3_40144 = (t76373 + 1.0); t76373; }); ({ const double t76374 = (num(z_40169) * e_40166); put(B13_40141, Value(t76375), Value(t76374)); t76374; }); });
(void)({ double t76378 = ({ const double t76376 = n3_40144; n3_40144 = (t76376 + 1.0); t76376; }); ({ const double t76377 = (num(h4_40153) * e_40166); put(B13_40141, Value(t76378), Value(t76377)); t76377; }); });
(void)({ const Value t76380 = (truthy(end_40165) ? k1_40155 : k0_40154); put(B13_40141, Value(({ const double t76379 = n3_40144; n3_40144 = (t76379 + 1.0); t76379; })), t76380); t76380; });
}
} }
}
} }
}
} }
if (truthy(n3_40144)) {
{
(void)({ const Value t76381 = gl_40138; ({ const Value t76382[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76381, NM(194), SITE(47225), t76382, uint32_t(2)); }); });
(void)({ const Value t76383 = gl_40138; ({ const Value t76384[] = {TX(2645), B13_40141, Value(n3_40144)}; invoke(t76383, NM(818), SITE(47226), t76384, uint32_t(3)); }); });
}
}
return undefined;
}
// function 138531
Value w4963(const Call& c) { (void)c;   const Value L3_40296 = c.fn->held_()[0];  Value c2_40314 = c[0]; 
return ({ const Value t76720 = L3_40296; ({ const Value t76721[] = {c2_40314}; invoke(t76720, NM(282), SITE(47506), t76721, uint32_t(1)); }); });
}
// absorb 149011
double f5080(double f3_41105, Value T5_41106, Value hum2_41107) { if (missing(T5_41106)) T5_41106 = Value(15.0); if (missing(hum2_41107)) hum2_41107 = Value(65.0); 
Value K_41108 = add(T5_41106, Value(273.15)); double r_41109 = (num(K_41108) / 293.15); double sat_41110 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_41108)), 1.261)) + 4.6151)); double h4_41111 = (num(hum2_41107) * sat_41110); double fO_41112 = (24.0 + (((40400.0 * h4_41111) * (0.02 + h4_41111)) / (0.391 + h4_41111))); double fN_41113 = (Jpow(r_41109, (-0.5)) * (9.0 + ((280.0 * h4_41111) * std::exp(((-4.17) * (Jpow(r_41109, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_41105) * f3_41105) * ((1.84e-11 * std::sqrt(r_41109)) + (Jpow(r_41109, (-2.5)) * ({ double t78337 = ((0.01275 * std::exp(((-2239.1) / num(K_41108)))) / (fO_41112 + ((f3_41105 * f3_41105) / fO_41112))); (t78337 + ((0.1068 * std::exp(((-3352.0) / num(K_41108)))) / (fN_41113 + ((f3_41105 * f3_41105) / fN_41113)))); }))));
}
// function 156978
Value w5207(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_41250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_41623 = c[0]; Value x_41624 = c[1]; 
return ({ Value t79480 = add(n3_41623, get(x_41624, NM(496), SITE(49635))); add(t79480, Value(({ double t79479 = ({ Value t79478 = get(x_41624, NM(2021), SITE(49636)); (num(t79478) * G.HOURS3_4909); }); (t79479 * num(get(get(HANDS2_41250->v, NM(2042), SITE(49637)), NM(1614), SITE(49638)))); }))); });
}
// function 161221
Value w5470(const Call& c) { Globals& G = *now_; (void)c;     Value l_42556 = c[0]; 
return Value(!truthy(({ const Value t82783 = G.GONE_4643; ({ const Value t82784[] = {get(get(l_42556, NM(957), SITE(52854)), NM(135), SITE(52855))}; invoke(t82783, NM(57), SITE(52856), t82784, uint32_t(1)); }); })));
}
// function 162901
Value w5606(const Call& c) { (void)c;     Value q2_43014 = c[0]; 
return Value(!equal(get(q2_43014, NM(126), SITE(53699)), TX(226)));
}
// function 162933
Value w5617(const Call& c) { (void)c;     Value p2_43039 = c[0]; 
return undefined;
}
// function 163383
Value w5661(const Call& c) { (void)c;     Value q2_43212 = c[0]; 
return listed({get(q2_43212, NM(49), SITE(53906)), q2_43212});
}
// function 163721
Value w5685(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_43302 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_43301 = c.fn->held_()[1];  Value r_43303 = c[0]; Value n3_43304 = c[1]; 
bool last4_43305 = equal(n3_43304, Value(6.0));
(void)(a2_43302->v = add(a2_43302->v, r_43303));
if (!last4_43305) {
{
{ double q3_43306 = 0.0;
for (; ({ double t84585 = q3_43306; (t84585 < (12.0 + (num(n3_43304) * 3.0))); }); (q3_43306 = (q3_43306 + 1.0))) {
(void)({ const Value t84586 = p2_43301; ({ const Value t84587[] = {a2_43302->v, Value(0.27), Value(function(w5686, "", 1, {r_43303}, 2)), Value(({ double t84589 = ({ double t84588 = q3_43306; (t84588 * num(G.TAU72_5282)); }); (t84589 / (12.0 + (num(n3_43304) * 3.0))); }))}; invoke(t84586, NM(447), SITE(54055), t84587, uint32_t(4)); }); });
} }
(void)({ const Value t84590 = p2_43301; ({ const Value t84591[] = {a2_43302->v, Value(0.27), r_43303, TX(1748), G.INK11_5286, Value(0.008)}; invoke(t84590, NM(137), SITE(54056), t84591, uint32_t(6)); }); });
(void)({ const Value t84592 = p2_43301; ({ const Value t84593[] = {a2_43302->v, Value(0.27), Value((num(r_43303) * 0.62)), TX(1676), Value(0.0)}; invoke(t84592, NM(137), SITE(54057), t84593, uint32_t(5)); }); });
}
}
(void)({ const Value t84594 = p2_43301; ({ const Value t84595[] = {a2_43302->v, Value(0.27), Value(0.012), TX(4043)}; invoke(t84594, NM(137), SITE(54058), t84595, uint32_t(4)); }); });
(void)({ const Value t84596 = p2_43301; ({ const Value t84597[] = {element(listed({TX(4075), TX(4076), TX(4077), TX(4078), TX(4079), TX(4080), TX(4081)}), n3_43304), a2_43302->v, Value(0.055), Value(0.042), TX(4082)}; invoke(t84596, NM(147), SITE(54059), t84597, uint32_t(5)); }); });
if (last4_43305) {
{
(void)({ const Value t84598 = p2_43301; ({ const Value t84599[] = {a2_43302->v, Value(0.27), r_43303, Value(0.0), TX(4083), Value(0.006)}; invoke(t84598, NM(137), SITE(54060), t84599, uint32_t(6)); }); });
(void)({ const Value t84600 = p2_43301; ({ const Value t84601[] = {TX(4084), a2_43302->v, Value(0.3), Value(0.036), TX(4085)}; invoke(t84600, NM(147), SITE(54061), t84601, uint32_t(5)); }); });
(void)({ const Value t84602 = p2_43301; ({ const Value t84603[] = {TX(4086), a2_43302->v, Value(0.24), Value(0.036), TX(4085)}; invoke(t84602, NM(147), SITE(54062), t84603, uint32_t(5)); }); });
}
}
(void)(a2_43302->v = ({ Value t84604 = a2_43302->v; add(t84604, add(r_43303, Value(0.012))); }));
return undefined;
}
// function 165394
Value w5814(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43731 = c[0]; 
(void)({ const Value t85939 = p2_43731; ({ const Value t85940[] = {TX(4315), TX(4304)}; invoke(t85939, NM(232), SITE(54760), t85940, uint32_t(2)); }); });
(void)({ const Value t85941 = p2_43731; ({ const Value t85942[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_5375, Value(0.005)}; invoke(t85941, NM(198), SITE(54761), t85942, uint32_t(3)); }); });
(void)({ const Value t85943 = p2_43731; ({ const Value t85944[] = {TX(4316), Value(0.15), Value(0.003), Value(0.017), TX(4286)}; invoke(t85943, NM(147), SITE(54762), t85944, uint32_t(5)); }); });
return undefined;
}
// x 166834
Value f5971(Value t_44189, double hit2_44183) { Globals& G = *now_; 
return (less(t_44189, Value(hit2_44183), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_44189) / hit2_44183)), 1.35)) + 0.5)) : ({ const Value t86968[] = {Value(0.5), Value(0.0), ({ const Value t86969[] = {t_44189, Value(hit2_44183), Value((hit2_44183 + 0.35))}; call(G.S19_5425, undefined, t86969, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86968, uint32_t(3)); }));
}
// at 166838
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_44183 = num(c.fn->held_()[0]); const Value d_44187 = c.fn->held_()[1]; const Value P15_44181 = c.fn->held_()[2]; const Value G17_44182 = c.fn->held_()[3];  Value t_44191 = c[0]; 
Value dx_44192 = f5971(t_44191, hit2_44183); double push_44193 = ({ Value t86974 = ({ const Value t86972[] = {t_44191, Value(hit2_44183), Value((hit2_44183 + 0.3))}; call(G.S19_5425, undefined, t86972, uint32_t(3)); }); (num(t86974) * (1.0 - (0.25 * num(({ const Value t86973[] = {t_44191, Value((hit2_44183 + 0.3)), Value((hit2_44183 + 0.8))}; call(G.S19_5425, undefined, t86973, uint32_t(3)); }))))); }); Value M7_44194 = ({ const Value t86977 = listed({({ const Value t86975 = d_44187; ({ const Value t86976[] = {t_44191}; invoke(t86975, NM(53), SITE(55366), t86976, uint32_t(1)); }); })}); ({ const Value t86978[] = {global(NM(519), SITE(55367))}; invoke(t86977, NM(52), SITE(55368), t86978, uint32_t(1)); }); });
if (truthy(element(M7_44194, 0.0))) {
{
if ((({ Value t86979 = get(element(M7_44194, 0.0), NM(136), SITE(55369)); equal(t86979, ({ 0.0; undefined; })); }) && less(t_44191, Value(8.0), 0))) {
(void)({ const Value t86980 = TX(1001); set(element(M7_44194, 0.0), NM(57), t86980, SITE(55370)); t86980; });
(void)({ const Value t86981 = TX(4459); set(element(M7_44194, 0.0), NM(165), t86981, SITE(55371)); t86981; });
}
}
}
Value a2_44195 = ({ Value t86982 = listed({listed({Value(0.0), add(get(P15_44181, NM(315), SITE(55372)), Value(0.5)), TX(65)}), listed({Value(4.4), add(get(P15_44181, NM(315), SITE(55373)), Value(0.5)), TX(65)}), listed({Value(6.6), add(get(P15_44181, NM(154), SITE(55374)), Value(0.9)), TX(833)}), listed({Value(9.0), add(get(P15_44181, NM(154), SITE(55375)), Value(0.9)), TX(834)}), listed({Value(10.4), add(get(P15_44181, NM(154), SITE(55376)), Value(0.4)), TX(833)})}); f5622(t_44191, TX(2667), t86982, made(SHAPE(209), {Value((-1.0))})); }); Value b_44196 = ({ Value t86983 = listed({listed({Value(0.0), add(get(P15_44181, NM(315), SITE(55377)), Value(1.2)), TX(65)}), listed({Value(5.0), add(get(P15_44181, NM(315), SITE(55378)), Value(1.2)), TX(65)}), listed({Value(7.4), add(get(P15_44181, NM(154), SITE(55379)), Value(2.0)), TX(1170)}), listed({Value(10.0), add(get(P15_44181, NM(154), SITE(55380)), Value(2.0)), TX(834)})}); f5622(t_44191, TX(4460), t86983, made(SHAPE(209), {Value((-1.0))})); }); Value r_44197 = ({ Value t86984 = listed({listed({Value(0.0), Value((num(get(P15_44181, NM(12), SITE(55381))) - 0.6)), TX(65)}), listed({Value(6.2), Value((num(get(P15_44181, NM(12), SITE(55382))) - 0.6)), TX(65)}), listed({Value(7.4), add(get(P15_44181, NM(198), SITE(55383)), Value(0.35)), TX(807)}), listed({Value(8.9), add(get(P15_44181, NM(198), SITE(55384)), Value(0.35)), TX(833)}), listed({Value(9.8), add(get(P15_44181, NM(198), SITE(55385)), Value(0.35)), TX(1044)}), listed({Value(10.6), add(get(P15_44181, NM(198), SITE(55386)), Value(0.35)), TX(807)})}); f5622(t_44191, TX(2821), t86984, made(SHAPE(209), {Value(1.0)})); });
if (less(t_44191, Value(10.2), 1)) {
(void)({ const double t86985 = 1.0; set(r_44197, NM(697), Value(t86985), SITE(55387)); t86985; });
}
if ((({ Value t86986 = get(r_44197, NM(136), SITE(55388)); equal(t86986, ({ 0.0; undefined; })); }) || less(t_44191, Value(6.3), 1))) {
(void)({ const Value t86987 = TX(2821); set(r_44197, NM(116), t86987, SITE(55389)); t86987; });
}
return made(SHAPE(965), {made(SHAPE(966), {dx_44192, Value((num(dx_44192) / 0.33)), Value((num(dx_44192) / 0.33)), Value(0.0), Value(false)}), ({ const Value t86989 = ({ Arr* t86988 = array(4); spread(t86988, M7_44194); t86988->push(a2_44195); t86988->push(b_44196); t86988->push(r_44197); Value{t86988}; }); ({ const Value t86990[] = {Value(function(w5974, "", 1, {P15_44181}, 2))}; invoke(t86989, NM(52), SITE(55390), t86990, uint32_t(1)); }); }), listed({Value(function(w5975, "", 1, {P15_44181, Value(push_44193)}, 2))}), listed({Value(function(w5976, "", 1, {P15_44181, Value(push_44193), t_44191}, 2))}), Value(function(w5979, "fx", 2, {Value(hit2_44183), t_44191, G17_44182, P15_44181}, 2))});
}
// function 167105
Value w6044(const Call& c) { (void)c;     Value p2_44421 = c[0]; 
return ({ const Value t87414 = p2_44421; ({ const Value t87415[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(375), Value(0.6)}; invoke(t87414, NM(152), SITE(55693), t87415, uint32_t(6)); }); });
}
// swap2 167571
Value f6143(Value c2_44811) { Globals& G = *now_; 
const Value t88103 = c2_44811; needObject(t88103); Value G17_44812 = get(t88103, NM(441), SITE(56075)); Value i1_44813 = ({ const Value t88104 = get(c2_44811, NM(2258), SITE(56076)); !t88104.none() ? t88104 : get(G17_44812, NM(135), SITE(56077)); }); Value i2_44814 = ({ const Value t88105 = get(c2_44811, NM(2259), SITE(56078)); !t88105.none() ? t88105 : get(G17_44812, NM(135), SITE(56079)); }); Value H1_44815 = element(({ const Value t88106[] = {i1_44813}; call(G.engineSize_1704, undefined, t88106, uint32_t(1)); }), 1.0); double y02_44816 = (equal(get(G17_44812, NM(56), SITE(56080)), TX(1339)) ? 0.7 : 0.24); Value clear2_44817 = add(get(G17_44812, NM(2243), SITE(56081)), Value(0.12)); Value d_44818 = ({ const Value t88107[] = {G17_44812}; call(G.side6_5490, undefined, t88107, uint32_t(1)); }); Value H22_44819 = element(({ const Value t88108[] = {i2_44814}; call(G.engineSize_1704, undefined, t88108, uint32_t(1)); }), 1.0); Value far7_44820 = (less(d_44818, Value(0.0), 1) ? get(G17_44812, NM(561), SITE(56082)) : get(G17_44812, NM(563), SITE(56083)));
if (truthy(({ const Value t88109 = get(G17_44812, NM(2231), SITE(56084)); !truthy(t88109) ? t88109 : Value(!equal(get(G17_44812, NM(56), SITE(56085)), TX(1339))); }))) {
return f6148(c2_44811, i1_44813, i2_44814);
}
Value near13_44821 = listed({({ Value t88110 = get(G17_44812, NM(1980), SITE(56086)); add(t88110, Value((num(d_44818) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_44822 = listed({get(G17_44812, NM(154), SITE(56087)), Value(1.2), Value(1.08)});
return made(SHAPE(911), {TX(2787), listed({Value(3.75), Value(8.7)}), Value(function(w6144, "view", 1, {near13_44821, all6_44822}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_44811, NM(936), SITE(56088)), TX(2787)}), listed({Value(8.7), get(c2_44811, NM(936), SITE(56089)), TX(2795)}), listed({Value(11.3), get(c2_44811, NM(936), SITE(56090)), TX(4127)})}), ({ Arr* t88111 = array(8); t88111->push(listed({Value(0.34), TX(4552), Value((-4.0))})); spread(t88111, ({ const Value t88112[] = {({ const Value t88113[] = {Value(0.2), Value(2.1)}; call(G.strokes2_5262, undefined, t88113, uint32_t(2)); }), TX(227)}; call(G.cue_5265, undefined, t88112, uint32_t(2)); })); t88111->push(listed({Value(2.36), TX(3982), Value(0.0), Value(0.5), Value(3.74)})); t88111->push(listed({Value(3.75), TX(3982), Value(0.0), Value(0.5), Value(5.24)})); spread(t88111, ({ const Value t88114[] = {({ const Value t88115[] = {Value(5.4), Value(7.0)}; call(G.strokes2_5262, undefined, t88115, uint32_t(2)); }), TX(227)}; call(G.cue_5265, undefined, t88114, uint32_t(2)); })); t88111->push(listed({Value(7.0), TX(4552), Value((-7.0))})); t88111->push(listed({Value(7.46), TX(3982), Value(0.0), Value(0.5), Value(8.7)})); t88111->push(listed({Value(11.4), TX(836)})); Value{t88111}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6146, "at", 1, {Value(y02_44816), clear2_44817, c2_44811, G17_44812, H1_44815, H22_44819, d_44818, far7_44820, i1_44813, i2_44814}, 0))});
}
Value w6143(const Call& c) { (void)c;  return Value(f6143(c[0])); }
// seeded2 168410
Value f6174(double s2_44978_p) { Box* s2_44978 = box(Value(s2_44978_p)); 
return Value(function(w6175, "", 0, {Value(reinterpret_cast<uint64_t>(s2_44978), 0)}, 2));
}
// hints 180766
Value f6378() { Globals& G = *now_; 
(void)f6377();
(void)({ const Value t90495 = get(G.body2_5895, NM(18), SITE(58204)); ({ const Value t90496[] = {TX(4931), Value(!!truthy(get(G.pad2_6192, NM(126), SITE(58205))))}; invoke(t90495, NM(19), SITE(58206), t90496, uint32_t(2)); }); });
for (Walk t90497(listed({listed({TX(4932), TX(835)}), listed({TX(4849), TX(4858)}), listed({TX(4850), TX(4933)}), listed({TX(4934), TX(4778)}), listed({TX(4929), TX(40)}), listed({TX(4913), (equal(get(G.S36_5921, NM(1047), SITE(58211)), TX(2832)) ? (truthy(get(get(G.pad2_6192, NM(16), SITE(58207)), NM(2437), SITE(58208))) ? TX(4935) : TX(4936)) : (truthy(get(get(G.pad2_6192, NM(16), SITE(58209)), NM(2380), SITE(58210))) ? TX(4937) : TX(4778)))}), listed({TX(4938), TX(4664)}), listed({TX(4939), TX(4615)}), listed({TX(4940), TX(358)}), listed({TX(4941), TX(1388)}), listed({TX(4942), TX(4943)}), listed({TX(4944), TX(219)}), listed({TX(4945), TX(4893)}), listed({TX(4946), TX(4894)}), listed({TX(4892), TX(55)})})); t90497.next();) { const Value t90498 = listOf(t90497.now()); Value q2_45748 = element(t90498, 0.0); Value a2_45749 = element(t90498, 1.0);
{
Value n3_45750 = (truthy(get(G.pad2_6192, NM(126), SITE(58214))) ? ({ const Value t90499 = G.pad2_6192; ({ const Value t90500[] = {element(({ const Value t90501[] = {element(get(G.pad2_6192, NM(16), SITE(58212)), a2_45749)}; call(G.codes_4888, undefined, t90501, uint32_t(1)); }), 0.0)}; invoke(t90499, NM(64), SITE(58213), t90500, uint32_t(1)); }); }) : TX(2));
Value s2_45751 = ({ const Value t90502 = n3_45750; ({ const Value t90503[] = {regex(TX(4947), ""), TX(4948)}; invoke(t90502, NM(1561), SITE(58215), t90503, uint32_t(2)); }); });
{
Value m3_45754 = (equal(q2_45748, TX(4949)) ? TX(2) : n3_45750);
(void)({ const Value t90505 = get(({ const Value t90504[] = {q2_45748}; call(G.__5894, undefined, t90504, uint32_t(1)); }), NM(18), SITE(58216)); ({ const Value t90506[] = {TX(4950), Value(!!truthy(m3_45754))}; invoke(t90505, NM(19), SITE(58217), t90506, uint32_t(2)); }); });
}
bool small11_45752 = (equal(q2_45748, TX(4940)) || equal(q2_45748, TX(4941))); Value w_45753 = (small11_45752 ? ({ const Value t90507 = s2_45751; ({ const Value t90508[] = {regex(TX(4951), "")}; invoke(t90507, NM(1075), SITE(58218), t90508, uint32_t(1)); }); }) : null);
(void)({ Value t90511 = get(({ const Value t90509[] = {q2_45748}; call(G.__5894, undefined, t90509, uint32_t(1)); }), NM(2418), SITE(58220)); ({ const Value t90510 = (!small11_45752 ? n3_45750 : (truthy(w_45753) ? element(w_45753, 1.0) : (less(lengthOf(s2_45751, SITE(58219)), Value(4.0), 1) ? TX(2) : s2_45751))); set(t90511, NM(768), t90510, SITE(58221)); t90510; }); });
if (small11_45752) {
{
(void)({ const Value t90513 = get(({ const Value t90512[] = {q2_45748}; call(G.__5894, undefined, t90512, uint32_t(1)); }), NM(18), SITE(58222)); ({ const Value t90514[] = {TX(4952), Value(!!truthy(w_45753))}; invoke(t90513, NM(19), SITE(58223), t90514, uint32_t(2)); }); });
Value b_45755 = ({ const Value t90515[] = {add(q2_45748, TX(4953))}; call(G.__5894, undefined, t90515, uint32_t(1)); }); Value t_45756 = (truthy(w_45753) ? element(w_45753, 2.0) : TX(2));
if (!equal(get(get(b_45755, NM(2418), SITE(58224)), NM(4), SITE(58225)), t_45756)) {
{
(void)({ const Value t90516 = t_45756; set(get(b_45755, NM(2418), SITE(58226)), NM(4), t90516, SITE(58227)); t90516; });
(void)({ const Value t90518 = (truthy(t_45756) ? ({ const Value t90517[] = {t_45756}; call(G.way2_6148, undefined, t90517, uint32_t(1)); }) : TX(2)); set(b_45755, NM(2407), t90518, SITE(58228)); t90518; });
}
}
}
}
}
}
return undefined;
}
// function 2612
Value w6691(const Call& c) { (void)c;     Value q2_47290 = c[0]; 
return listed({element(q2_47290, 0.0), element(q2_47290, 1.0), add(element(q2_47290, 5.0), Value(2.0))});
}
// back 2850
Value w6713(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47452 = c[0]; Value S37_47453 = c[1]; Value D10_47454 = c[2]; 
Value W9_47455 = TX(5731); Value st4_47456 = made(SHAPE(1130), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t95324 = p_47452; ({ const Value t95325[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t95326 = p_47452; ({ const Value t95327[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5522), TX(5672), TX(5669)}; invoke(t95326, NM(1092), SITE(62043), t95327, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95324, NM(293), SITE(62044), t95325, uint32_t(5)); }); });
(void)({ const Value t95328 = p_47452; ({ const Value t95329[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5384), TX(5203), Value(1.2)}; invoke(t95328, NM(293), SITE(62045), t95329, uint32_t(5)); }); });
for (Walk t95330(listed({Value((-1.0)), Value(1.0)})); t95330.next();) { Value s2_47457 = t95330.now();
{
double X_47458 = (num(s2_47457) * 147.0);
(void)({ const Value t95331 = p_47452; ({ const Value t95332[] = {Value((X_47458 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t95333 = p_47452; ({ const Value t95334[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5705), TX(5732), TX(5733)}; invoke(t95333, NM(1092), SITE(62046), t95334, uint32_t(7)); }); }), TX(1761), Value(1.0)}; invoke(t95331, NM(107), SITE(62047), t95332, uint32_t(8)); }); });
(void)({ const Value t95335 = p_47452; ({ const Value t95336[] = {Value(X_47458), Value((-32.0)), Value(18.6), TX(5213)}; invoke(t95335, NM(246), SITE(62048), t95336, uint32_t(4)); }); });
(void)({ const Value t95337 = p_47452; ({ const Value t95338[] = {Value(X_47458), Value((-32.0)), Value(17.6), Value(1.4), TX(5734)}; invoke(t95337, NM(47), SITE(62049), t95338, uint32_t(5)); }); });
{ double k_47459 = (-2.0);
for (; (k_47459 <= 2.0); (k_47459 = (k_47459 + 1.0))) {
{
double h4_47460 = std::sqrt((256.0 - (({ double t95340 = k_47459; (t95340 * k_47459); }) * 36.0)));
(void)({ const Value t95341 = p_47452; ({ const Value t95342[] = {TX(5708), Value(2.0), Value((X_47458 - (h4_47460 * 0.96))), Value((((-32.0) + (k_47459 * 6.0)) - 3.0)), Value((X_47458 + (h4_47460 * 0.96))), Value((((-32.0) + (k_47459 * 6.0)) + 3.0))}; invoke(t95341, NM(48), SITE(62050), t95342, uint32_t(6)); }); });
}
} }
(void)({ const Value t95343 = p_47452; ({ const Value t95344[] = {Value(X_47458), Value(36.0), Value(20.0), TX(5282)}; invoke(t95343, NM(246), SITE(62051), t95344, uint32_t(4)); }); });
(void)({ const Value t95345 = p_47452; ({ const Value t95346[] = {Value(X_47458), Value(36.0), Value(19.4), Value(1.0), TX(5735)}; invoke(t95345, NM(47), SITE(62052), t95346, uint32_t(5)); }); });
(void)({ const Value t95347 = p_47452; ({ const Value t95348[] = {Value((X_47458 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t95349 = p_47452; ({ const Value t95350[] = {Value((X_47458 - 5.0)), Value(0.0), Value((X_47458 + 5.0)), Value(0.0), TX(5736), TX(5737)}; invoke(t95349, NM(1092), SITE(62053), t95350, uint32_t(6)); }); })}; invoke(t95347, NM(107), SITE(62054), t95348, uint32_t(6)); }); });
(void)({ const Value t95351 = p_47452; ({ const Value t95352[] = {TX(5738), Value(1.8), Value(X_47458), Value(20.0), Value(X_47458), Value(28.0)}; invoke(t95351, NM(48), SITE(62055), t95352, uint32_t(6)); }); });
(void)({ const Value t95353 = p_47452; ({ const Value t95354[] = {(less(s2_47457, Value(0.0), 0) ? TX(5739) : TX(5740)), Value(X_47458), Value(66.0), Value(6.0), TX(5741), made(SHAPE(1160), {Value(34.0)})}; invoke(t95353, NM(103), SITE(62056), t95354, uint32_t(6)); }); });
}
}
(void)({ const Value t95355[] = {p_47452, Value((-54.0)), Value(12.0), Value(52.0), f6567(D10_47454, TOP13_46419, bodyOf3_46409), made(SHAPE(1182), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_47456, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_46427, undefined, t95355, uint32_t(6)); });
(void)({ const Value t95356 = p_47452; ({ const Value t95357[] = {get(U2_46408, NM(140), SITE(62057)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5742)}; invoke(t95356, NM(103), SITE(62058), t95357, uint32_t(5)); }); });
(void)({ const Value t95358 = p_47452; ({ const Value t95359[] = {S37_47453, get(S37_47453, NM(1126), SITE(62059)), get(S37_47453, NM(303), SITE(62060)), Value(47.6), Value(4.6), TX(5743)}; invoke(t95358, NM(929), SITE(62061), t95359, uint32_t(6)); }); });
(void)({ const Value t95360 = p_47452; ({ const Value t95361[] = {S37_47453, Value(52.0), made(SHAPE(1156), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_47455, W9_47455, W9_47455}), TX(5744)})}; invoke(t95360, NM(2566), SITE(62062), t95361, uint32_t(3)); }); });
(void)({ const Value t95362 = p_47452; ({ const Value t95363[] = {S37_47453, Value(34.6), Value(11.0), W9_47455, made(SHAPE(1157), {st4_47456, TX(5745)})}; invoke(t95362, NM(2567), SITE(62063), t95363, uint32_t(5)); }); });
(void)({ const Value t95364 = p_47452; ({ const Value t95365[] = {add(add(TX(5220), get(S37_47453, NM(2568), SITE(62064))), TX(2720)), Value(54.0), Value((-8.0)), Value(6.0), TX(5742), made(SHAPE(1160), {Value(44.0)})}; invoke(t95364, NM(103), SITE(62065), t95365, uint32_t(6)); }); });
(void)({ const Value t95366 = get(self, NM(1182), SITE(62066)); ({ const Value t95367[] = {Value(function(w6714, "", 2, {clk2_46397, p_47452, W9_47455}, 2))}; invoke(t95366, NM(21), SITE(62067), t95367, uint32_t(1)); }); });
(void)({ const Value t95368 = p_47452; ({ const Value t95369[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5282), TX(5386), Value(0.8)}; invoke(t95368, NM(107), SITE(62068), t95369, uint32_t(8)); }); });
return undefined;
}
// function 2875
Value w6714(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_47452 = c.fn->held_()[1]; const Value W9_47455 = c.fn->held_()[2];  const Value t95370 = listOf(c[0]); Value X_47461 = element(t95370, 0.0); Value y_47462 = element(t95370, 1.0); Value d_47463 = element(t95370, 2.0); Value a2_47464 = element(t95370, 3.0); Value b_47465 = element(t95370, 4.0); Value i_47466 = c[1]; 
{ double k_47467 = 0.0;
for (; (k_47467 <= 4.0); (k_47467 = (k_47467 + 1.0))) {
{
Value w_47468 = ({ const Value t95372[] = {Value((num(d_47463) * ((-52.0) + (20.0 * k_47467))))}; call(clk2_46397, undefined, t95372, uint32_t(1)); }); double c2_47469 = std::cos(num(w_47468)); double s2_47470 = std::sin(num(w_47468));
(void)({ const Value t95373 = p_47452; ({ const Value t95374[] = {((truthy(i_47466) ? (k_47467 == 4.0) : (k_47467 == 0.0)) ? TX(5524) : W9_47455), Value((truthy(Jmod(k_47467, 2.0)) ? 1.0 : 2.0)), add(X_47461, Value((c2_47469 * 20.5))), add(y_47462, Value((s2_47470 * 20.5))), add(X_47461, Value((c2_47469 * 15.8))), add(y_47462, Value((s2_47470 * 15.8)))}; invoke(t95373, NM(48), SITE(62069), t95374, uint32_t(6)); }); });
}
} }
(void)({ const Value t95375 = p_47452; ({ const Value t95376[] = {a2_47464, Value((num(X_47461) - (num(d_47463) * 11.0))), add(y_47462, Value(6.0)), Value(6.4), W9_47455, made(SHAPE(122), {Value(5.0)})}; invoke(t95375, NM(103), SITE(62070), t95376, uint32_t(6)); }); });
(void)({ const Value t95377 = p_47452; ({ const Value t95378[] = {b_47465, add(X_47461, Value((num(d_47463) * 11.0))), add(y_47462, Value(6.0)), Value(6.4), W9_47455, made(SHAPE(122), {Value(5.0)})}; invoke(t95377, NM(103), SITE(62071), t95378, uint32_t(6)); }); });
return undefined;
}
// constructor 3907
Value w6766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47771 = c[0]; Value k_47772 = c[1]; 
(void)({ const Value t95991 = x_47771; set(self, NM(7), t95991, SITE(62432)); t95991; });
(void)({ const Value t95992 = k_47772; set(self, NM(158), t95992, SITE(62433)); t95992; });
return self;
}
// shape11 4262
Value f6806(Value x_48056, Value kind3_48050, Value T5_48057, double h4_48058, Value L3_48051, Value w_48052, Value o_48055) { 
(void)({ const Value t96440 = x_48056; invoke(t96440, NM(174), SITE(62747), nullptr, uint32_t(0)); });
if (equal(kind3_48050, TX(5223))) {
{
(void)({ const Value t96441 = x_48056; ({ const Value t96442[] = {Value((-num(T5_48057))), Value(((-h4_48058) * 1.15))}; invoke(t96441, NM(181), SITE(62748), t96442, uint32_t(2)); }); });
(void)({ const Value t96443 = x_48056; ({ const Value t96444[] = {L3_48051, Value((-0.5))}; invoke(t96443, NM(180), SITE(62749), t96444, uint32_t(2)); }); });
(void)({ const Value t96445 = x_48056; ({ const Value t96446[] = {L3_48051, Value(0.5)}; invoke(t96445, NM(180), SITE(62750), t96446, uint32_t(2)); }); });
(void)({ const Value t96447 = x_48056; ({ const Value t96448[] = {Value((-num(T5_48057))), Value((h4_48058 * 1.15))}; invoke(t96447, NM(180), SITE(62751), t96448, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48050, TX(5252))) {
{
(void)({ const Value t96449 = x_48056; ({ const Value t96450[] = {Value((-num(T5_48057))), Value((-h4_48058))}; invoke(t96449, NM(181), SITE(62752), t96450, uint32_t(2)); }); });
(void)({ const Value t96451 = x_48056; ({ const Value t96452[] = {Value((num(L3_48051) - num(w_48052))), Value((-h4_48058))}; invoke(t96451, NM(180), SITE(62753), t96452, uint32_t(2)); }); });
(void)({ const Value t96453 = x_48056; ({ const Value t96454[] = {L3_48051, Value(0.0)}; invoke(t96453, NM(180), SITE(62754), t96454, uint32_t(2)); }); });
(void)({ const Value t96455 = x_48056; ({ const Value t96456[] = {Value((num(L3_48051) - num(w_48052))), Value(h4_48058)}; invoke(t96455, NM(180), SITE(62755), t96456, uint32_t(2)); }); });
(void)({ const Value t96457 = x_48056; ({ const Value t96458[] = {Value((-num(T5_48057))), Value(h4_48058)}; invoke(t96457, NM(180), SITE(62756), t96458, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48050, TX(990))) {
{
(void)({ const Value t96459 = x_48056; ({ const Value t96460[] = {Value((-num(T5_48057))), Value((-h4_48058)), add(L3_48051, T5_48057), w_48052}; invoke(t96459, NM(229), SITE(62757), t96460, uint32_t(4)); }); });
}
} else {
if (equal(kind3_48050, TX(5298))) {
{
(void)({ const Value t96461 = x_48056; ({ const Value t96462[] = {Value((-num(T5_48057))), Value((-h4_48058))}; invoke(t96461, NM(181), SITE(62758), t96462, uint32_t(2)); }); });
(void)({ const Value t96463 = x_48056; ({ const Value t96464[] = {Value(((-num(T5_48057)) * 0.5)), Value(((-h4_48058) * 0.4))}; invoke(t96463, NM(180), SITE(62759), t96464, uint32_t(2)); }); });
(void)({ const Value t96465 = x_48056; ({ const Value t96466[] = {Value((num(L3_48051) * 0.56)), Value(((-h4_48058) * 0.4))}; invoke(t96465, NM(180), SITE(62760), t96466, uint32_t(2)); }); });
(void)({ const Value t96467 = x_48056; ({ const Value t96468[] = {Value((num(L3_48051) * 0.66)), Value((-h4_48058))}; invoke(t96467, NM(180), SITE(62761), t96468, uint32_t(2)); }); });
(void)({ const Value t96469 = x_48056; ({ const Value t96470[] = {L3_48051, Value(0.0)}; invoke(t96469, NM(180), SITE(62762), t96470, uint32_t(2)); }); });
(void)({ const Value t96471 = x_48056; ({ const Value t96472[] = {Value((num(L3_48051) * 0.66)), Value(h4_48058)}; invoke(t96471, NM(180), SITE(62763), t96472, uint32_t(2)); }); });
(void)({ const Value t96473 = x_48056; ({ const Value t96474[] = {Value((num(L3_48051) * 0.56)), Value((h4_48058 * 0.4))}; invoke(t96473, NM(180), SITE(62764), t96474, uint32_t(2)); }); });
(void)({ const Value t96475 = x_48056; ({ const Value t96476[] = {Value(((-num(T5_48057)) * 0.5)), Value((h4_48058 * 0.4))}; invoke(t96475, NM(180), SITE(62765), t96476, uint32_t(2)); }); });
(void)({ const Value t96477 = x_48056; ({ const Value t96478[] = {Value((-num(T5_48057))), Value(h4_48058)}; invoke(t96477, NM(180), SITE(62766), t96478, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48050, TX(5821))) {
{
(void)({ const Value t96479 = x_48056; ({ const Value t96480[] = {Value((-num(T5_48057))), Value(0.0)}; invoke(t96479, NM(181), SITE(62767), t96480, uint32_t(2)); }); });
(void)({ const Value t96481 = x_48056; ({ const Value t96482[] = {Value(0.0), Value(((-h4_48058) * 0.5))}; invoke(t96481, NM(180), SITE(62768), t96482, uint32_t(2)); }); });
(void)({ const Value t96483 = x_48056; ({ const Value t96484[] = {Value((num(L3_48051) * 0.62)), Value(((-h4_48058) * 0.35))}; invoke(t96483, NM(180), SITE(62769), t96484, uint32_t(2)); }); });
(void)({ const Value t96485 = x_48056; ({ const Value t96486[] = {Value((num(L3_48051) * 0.74)), Value(((-h4_48058) * 1.7)), L3_48051, Value(0.0)}; invoke(t96485, NM(227), SITE(62770), t96486, uint32_t(4)); }); });
(void)({ const Value t96487 = x_48056; ({ const Value t96488[] = {Value((num(L3_48051) * 0.74)), Value((h4_48058 * 1.7)), Value((num(L3_48051) * 0.62)), Value((h4_48058 * 0.35))}; invoke(t96487, NM(227), SITE(62771), t96488, uint32_t(4)); }); });
(void)({ const Value t96489 = x_48056; ({ const Value t96490[] = {Value(0.0), Value((h4_48058 * 0.5))}; invoke(t96489, NM(180), SITE(62772), t96490, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48050, TX(4669))) {
{
Value q2_48060 = ({ const Value t96491 = get(o_48055, NM(125), SITE(62773)); !t96491.none() ? t96491 : Value((num(L3_48051) * 0.6)); });
(void)({ const Value t96492 = x_48056; ({ const Value t96493[] = {q2_48060, Value((-h4_48058))}; invoke(t96492, NM(181), SITE(62774), t96493, uint32_t(2)); }); });
(void)({ const Value t96494 = x_48056; ({ const Value t96495[] = {L3_48051, Value((-0.7))}; invoke(t96494, NM(180), SITE(62775), t96495, uint32_t(2)); }); });
(void)({ const Value t96496 = x_48056; ({ const Value t96497[] = {L3_48051, Value(0.7)}; invoke(t96496, NM(180), SITE(62776), t96497, uint32_t(2)); }); });
(void)({ const Value t96498 = x_48056; ({ const Value t96499[] = {q2_48060, Value(h4_48058)}; invoke(t96498, NM(180), SITE(62777), t96499, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 4583
Value w6856(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48280 = c.fn->held_()[0];  Value f3_48285 = c[0]; Value i_48286 = c[1]; 
double x_48287 = (82.0 + (double(i32(num(i_48286)) & i32(1.0)) * 40.0)); double y_48288 = ((-31.0) + (double(i32(num(i_48286)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t96923 = p_48280; ({ const Value t96924[] = {Value(x_48287), Value(y_48288), ({ const Value t96925[] = {Value(((-58.0) + (116.0 * num(({ const Value t96926[] = {f3_48285}; call(G.clamp2_100, undefined, t96926, uint32_t(1)); })))))}; call(G.clk_101, undefined, t96925, uint32_t(1)); }), TX(5252), Value(16.0), Value(2.6), TX(5849), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t96923, NM(579), SITE(63068), t96924, uint32_t(9)); }); });
(void)({ const Value t96927 = p_48280; ({ const Value t96928[] = {Value(x_48287), Value(y_48288), Value(3.4), TX(5854)}; invoke(t96927, NM(246), SITE(63069), t96928, uint32_t(4)); }); });
return undefined;
}
// back 4604
Value w6857(const Call& c) { Globals& G = *now_; (void)c;     Value p_48289 = c[0]; Value S37_48290 = c[1]; 
Value x_48291 = get(p_48289, NM(7), SITE(63070));
(void)({ const Value t96929 = p_48289; ({ const Value t96930[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t96931 = p_48289; ({ const Value t96932[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5213), TX(5855), TX(5205), TX(5289)}; invoke(t96931, NM(1092), SITE(63071), t96932, uint32_t(8)); }); })}; invoke(t96929, NM(107), SITE(63072), t96930, uint32_t(6)); }); });
(void)({ const Value t96933 = p_48289; ({ const Value t96934[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t96935 = p_48289; ({ const Value t96936[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1597), TX(5856), TX(5371)}; invoke(t96935, NM(1092), SITE(63073), t96936, uint32_t(7)); }); }), TX(5205)}; invoke(t96933, NM(107), SITE(63074), t96934, uint32_t(7)); }); });
(void)({ const Value t96937 = p_48289; ({ const Value t96938[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t96937, NM(2580), SITE(63075), t96938, uint32_t(4)); }); });
(void)({ const Value t96939 = p_48289; ({ const Value t96940[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t96939, NM(2580), SITE(63076), t96940, uint32_t(4)); }); });
(void)({ const Value t96941 = p_48289; ({ const Value t96942[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t96943 = p_48289; ({ const Value t96944[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t96943, NM(1077), SITE(63077), t96944, uint32_t(3)); }); })}; invoke(t96941, NM(246), SITE(63078), t96942, uint32_t(4)); }); });
(void)({ const Value t96945 = p_48289; ({ const Value t96946[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1742)}; invoke(t96945, NM(47), SITE(63079), t96946, uint32_t(5)); }); });
(void)({ const Value t96947 = p_48289; ({ const Value t96948[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5476)}; invoke(t96947, NM(246), SITE(63080), t96948, uint32_t(4)); }); });
(void)({ const Value t96949 = p_48289; ({ const Value t96950[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5857)}; invoke(t96949, NM(246), SITE(63081), t96950, uint32_t(4)); }); });
(void)({ const Value t96951 = p_48289; ({ const Value t96952[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5858), ({ const Value t96953 = p_48289; ({ const Value t96954[] = {S37_48290, Value(0.0)}; invoke(t96953, NM(1411), SITE(63082), t96954, uint32_t(2)); }); }), ({ const Value t96955 = p_48289; ({ const Value t96956[] = {S37_48290, get(S37_48290, NM(303), SITE(63083))}; invoke(t96955, NM(1411), SITE(63084), t96956, uint32_t(2)); }); })}; invoke(t96951, NM(47), SITE(63085), t96952, uint32_t(7)); }); });
(void)({ const Value t96957 = p_48289; ({ const Value t96958[] = {S37_48290, Value(62.0), made(SHAPE(1198), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1411), TX(1411), TX(5859)}), TX(5376)})}; invoke(t96957, NM(2566), SITE(63086), t96958, uint32_t(3)); }); });
(void)({ const Value t96959 = p_48289; ({ const Value t96960[] = {S37_48290, get(S37_48290, NM(1126), SITE(63087)), get(S37_48290, NM(303), SITE(63088)), Value(65.0), Value(5.0), TX(5376)}; invoke(t96959, NM(929), SITE(63089), t96960, uint32_t(6)); }); });
(void)({ const Value t96961 = p_48289; ({ const Value t96962[] = {S37_48290, Value(41.0), Value(16.5), TX(288), made(SHAPE(1157), {({ Obj* t96963 = object(3); copyInto(t96963, G.BOLD_134); t96963->put(NM(4), Value(0.56)); t96963->put(NM(147), Value(0.19)); Value{t96963}; }), TX(5860)})}; invoke(t96961, NM(2567), SITE(63090), t96962, uint32_t(5)); }); });
(void)({ const Value t96964 = p_48289; ({ const Value t96965[] = {add(TX(5466), get(S37_48290, NM(2568), SITE(63091))), Value(0.0), Value(29.0), Value(8.0), TX(5825), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t96964, NM(103), SITE(63092), t96965, uint32_t(6)); }); });
(void)({ const Value t96966 = p_48289; ({ const Value t96967[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t96968 = p_48289; ({ const Value t96969[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t96968, NM(1748), SITE(63093), t96969, uint32_t(3)); }); }), TX(5205)}; invoke(t96966, NM(293), SITE(63094), t96967, uint32_t(4)); }); });
(void)({ const Value t96970 = p_48289; ({ const Value t96971[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5213), TX(1592)}; invoke(t96970, NM(284), SITE(63095), t96971, uint32_t(7)); }); });
(void)({ const Value t96972 = p_48289; ({ const Value t96973[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5213), TX(1592)}; invoke(t96972, NM(284), SITE(63096), t96973, uint32_t(7)); }); });
return undefined;
}
// live 4655
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value p_48299 = c[0]; Value S37_48300 = c[1]; Value D10_48301 = c[2]; Value v_48302 = c[3]; 
(void)({ const Value t97026 = p_48299; ({ const Value t97027[] = {get(v_48302, NM(35), SITE(63128)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t97028 = v_48302; ({ const Value t97029[] = {TX(5875), TX(5876)}; invoke(t97028, NM(254), SITE(63129), t97029, uint32_t(2)); }); }), ({ Obj* t97030 = object(2); copyInto(t97030, G.SQUARE_133); t97030->put(NM(2518), Value(27.0)); Value{t97030}; })}; invoke(t97026, NM(2565), SITE(63130), t97027, uint32_t(6)); }); });
(void)({ const Value t97031 = p_48299; ({ const Value t97032[] = {get(v_48302, NM(927), SITE(63131)), Value(32.5), Value(19.5), Value(12.0), TX(5867), ({ Obj* t97033 = object(3); copyInto(t97033, G.SQUARE_133); t97033->put(NM(147), Value(0.15)); t97033->put(NM(2518), Value(37.0)); Value{t97033}; })}; invoke(t97031, NM(2565), SITE(63132), t97032, uint32_t(6)); }); });
(void)({ const Value t97034 = p_48299; ({ const Value t97035[] = {get(v_48302, NM(2574), SITE(63133)), Value(55.0), Value(37.0), Value(7.6), TX(5877), made(SHAPE(1201), {Value(700.0), Value(20.0)})}; invoke(t97034, NM(37), SITE(63134), t97035, uint32_t(6)); }); });
(void)({ const Value t97036 = p_48299; ({ const Value t97037[] = {Value(0.0), Value(1.0), ({ const Value t97038 = p_48299; ({ const Value t97039[] = {S37_48300, get(v_48302, NM(0), SITE(63135))}; invoke(t97038, NM(1411), SITE(63136), t97039, uint32_t(2)); }); }), TX(5223), Value(79.0), Value(6.0), TX(5869), Value(14.0)}; invoke(t97036, NM(579), SITE(63137), t97037, uint32_t(8)); }); });
(void)({ const Value t97040 = p_48299; ({ const Value t97041[] = {Value(0.0), Value(1.0), Value(12.0), TX(5878)}; invoke(t97040, NM(246), SITE(63138), t97041, uint32_t(4)); }); });
(void)({ const Value t97042 = p_48299; ({ const Value t97043[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5879)}; invoke(t97042, NM(47), SITE(63139), t97043, uint32_t(5)); }); });
return undefined;
}
// V 5555
Value w6924(const Call& c) { Globals& G = *now_; (void)c;     Value D10_48679 = c[0]; 
double top3_48680 = ({ Value t98381 = ({ const Value t98380 = get(get(D10_48679, NM(957), SITE(63968)), NM(2367), SITE(63969)); truthy(t98380) ? t98380 : Value(256.0); }); (num(t98381) * num(get(G.U_21, NM(158), SITE(63970)))); }); double st4_48681 = ((top3_48680 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1223), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_48680 / st4_48681)) * st4_48681)), Value(st4_48681), Value(1.0), Value(1000000000.0)});
}
// live 6229
Value w7005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49002 = c[0]; Value S37_49003 = c[1]; Value D10_49004 = c[2]; Value v_49005 = c[3]; 
(void)({ const Value t99374[] = {Value(38.0), Value(function(w7006, "", 2, {v_49005, S37_49003, p_49002, self}, 2))}; call(G.rowOf_139, undefined, t99374, uint32_t(2)); });
(void)({ const Value t99375 = p_49002; ({ const Value t99376[] = {get(v_49005, NM(927), SITE(64622)), Value((-2.0)), Value(5.0), Value(38.0), TX(6316), TX(6317), made(SHAPE(1161), {Value(3.0), Value(78.0)})}; invoke(t99375, NM(1097), SITE(64623), t99376, uint32_t(7)); }); });
(void)({ const Value t99377 = p_49002; ({ const Value t99378[] = {get(v_49005, NM(2574), SITE(64624)), Value(54.0), Value(18.0), Value(9.0), TX(6318), made(SHAPE(1160), {Value(24.0)})}; invoke(t99377, NM(37), SITE(64625), t99378, uint32_t(6)); }); });
(void)({ const Value t99379 = p_49002; ({ const Value t99380[] = {get(v_49005, NM(35), SITE(64626)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t99381 = v_49005; ({ const Value t99382[] = {TX(6316), TX(6319)}; invoke(t99381, NM(254), SITE(64627), t99382, uint32_t(2)); }); }), TX(6317)}; invoke(t99379, NM(1097), SITE(64628), t99380, uint32_t(6)); }); });
Value f3_49006 = (truthy(get(v_49005, NM(225), SITE(64631))) ? Value(1.0) : (truthy(get(v_49005, NM(126), SITE(64630))) ? ({ const Value t99383[] = {get(v_49005, NM(147), SITE(64629)), D10_49004}; call(G.fuel_121, undefined, t99383, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t99384 = p_49002; ({ const Value t99385[] = {TX(5176), Value(108.0), Value((-8.0)), Value(8.4), TX(6318)}; invoke(t99384, NM(37), SITE(64632), t99385, uint32_t(5)); }); });
(void)({ const Value t99386[] = {Value(8.0), Value(function(w7007, "", 2, {p_49002, f3_49006}, 2))}; call(G.rowOf_139, undefined, t99386, uint32_t(2)); });
return undefined;
}
// on 7361
Value w7115(const Call& c) { Globals& G = *now_; (void)c;     Value p_49552 = c[0]; Value v_49553 = c[1]; Value t_49554 = c[2]; Value c2_49555 = c[3]; 
Value I2_49556 = TX(6427); Value x_49557 = get(p_49552, NM(7), SITE(65758));
if (truthy(get(c2_49555, NM(562), SITE(65759)))) {
{
(void)({ const Value t100585 = x_49557; invoke(t100585, NM(174), SITE(65760), nullptr, uint32_t(0)); });
(void)({ const Value t100586 = x_49557; ({ const Value t100587[] = {Value((-7.7)), Value(3.6)}; invoke(t100586, NM(181), SITE(65761), t100587, uint32_t(2)); }); });
(void)({ const Value t100588 = x_49557; ({ const Value t100589[] = {Value((-7.7)), Value((-0.4))}; invoke(t100588, NM(180), SITE(65762), t100589, uint32_t(2)); }); });
(void)({ const Value t100590 = x_49557; ({ const Value t100591[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t100590, NM(227), SITE(65763), t100591, uint32_t(4)); }); });
(void)({ const Value t100592 = x_49557; ({ const Value t100593[] = {Value(5.1), Value((-3.2))}; invoke(t100592, NM(180), SITE(65764), t100593, uint32_t(2)); }); });
(void)({ const Value t100594 = x_49557; ({ const Value t100595[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t100594, NM(227), SITE(65765), t100595, uint32_t(4)); }); });
(void)({ const Value t100596 = x_49557; ({ const Value t100597[] = {Value(7.7), Value(3.6)}; invoke(t100596, NM(180), SITE(65766), t100597, uint32_t(2)); }); });
(void)({ const Value t100598 = x_49557; invoke(t100598, NM(179), SITE(65767), nullptr, uint32_t(0)); });
(void)({ const Value t100599 = get(c2_49555, NM(562), SITE(65768)); set(x_49557, NM(25), t100599, SITE(65769)); t100599; });
(void)({ const Value t100600 = x_49557; invoke(t100600, NM(176), SITE(65770), nullptr, uint32_t(0)); });
}
}
Value f3_49558 = ({ const Value t100601[] = {Value(((({ Value t100602 = get(v_49553, NM(0), SITE(65771)); (num(t100602) / num(get(v_49553, NM(1126), SITE(65772)))); }) - 0.72) / 0.26))}; call(G.clamp3_152, undefined, t100601, uint32_t(1)); });
{ double i_49559 = 0.0;
for (; (i_49559 < 9.0); (i_49559 = (i_49559 + 1.0))) {
{
double a2_49560 = (M_PI * (0.12 + (0.095 * i_49559)));
if (({ double t100604 = (num(f3_49558) * 9.0); (t100604 > i_49559); })) {
(void)({ const Value t100605 = p_49552; ({ const Value t100606[] = {Value(((-std::cos(a2_49560)) * 9.0)), Value((1.6 - (std::sin(a2_49560) * 7.6))), Value(0.46), ((i_49559 < 4.0) ? TX(6430) : ((i_49559 < 7.0) ? TX(6431) : TX(5518)))}; invoke(t100605, NM(246), SITE(65773), t100606, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t100607[] = {p_49552, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t100608 = get(v_49553, NM(0), SITE(65774)); (num(t100608) / num(get(v_49553, NM(303), SITE(65775)))); })), I2_49556, TX(6432)}; call(G.bar_178, undefined, t100607, uint32_t(8)); });
(void)({ const Value t100609 = p_49552; ({ const Value t100610[] = {get(v_49553, NM(35), SITE(65776)), Value(0.0), Value(1.0), Value(2.9), I2_49556}; invoke(t100609, NM(2495), SITE(65777), t100610, uint32_t(5)); }); });
(void)({ const Value t100611 = p_49552; ({ const Value t100612[] = {({ const Value t100613 = G.U_21; ({ const Value t100614[] = {TX(5006), get(v_49553, NM(1497), SITE(65778))}; invoke(t100613, NM(2495), SITE(65779), t100614, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_49556}; invoke(t100611, NM(2495), SITE(65780), t100612, uint32_t(5)); }); });
(void)({ const Value t100615 = p_49552; ({ const Value t100616[] = {TX(5180), Value((-4.9)), Value(2.4), Value(0.8), I2_49556}; invoke(t100615, NM(2610), SITE(65781), t100616, uint32_t(5)); }); });
(void)({ const Value t100617 = p_49552; ({ const Value t100618[] = {({ const Value t100619 = G.U_21; ({ const Value t100620[] = {TX(5006), get(v_49553, NM(2379), SITE(65782))}; invoke(t100619, NM(2495), SITE(65783), t100620, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_49556}; invoke(t100617, NM(2495), SITE(65784), t100618, uint32_t(5)); }); });
(void)({ const Value t100621 = p_49552; ({ const Value t100622[] = {TX(3880), Value(4.9), Value(2.4), Value(0.8), I2_49556}; invoke(t100621, NM(2610), SITE(65785), t100622, uint32_t(5)); }); });
return undefined;
}
// function 8254
Value w7239(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t101984 = false; set(self, NM(950), Value(t101984), SITE(67137)); t101984; });
return undefined;
}
// tick 8282
Value w7245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50065 = c[0]; 
if (((equal(get(self, NM(147), SITE(67157)), null) || ((num(ts_50065) - num(get(self, NM(1297), SITE(67158)))) > 250.0)) || less(ts_50065, get(self, NM(1297), SITE(67159)), 0))) {
{
(void)({ const double t102002 = ((equal(get(self, NM(147), SITE(67161)), null) || less(ts_50065, get(self, NM(1297), SITE(67162)), 0)) ? 0.0 : (num(ts_50065) - num(get(self, NM(1297), SITE(67160))))); set(self, NM(2468), Value(t102002), SITE(67163)); t102002; });
(void)({ const Value t102004 = ({ const Value t102003 = ts_50065; set(self, NM(1297), t102003, SITE(67164)); t102003; }); set(self, NM(147), t102004, SITE(67165)); t102004; });
return get(self, NM(147), SITE(67166));
}
}
double d_50066 = (num(ts_50065) - num(get(self, NM(1297), SITE(67167))));
(void)({ const Value t102005 = ts_50065; set(self, NM(1297), t102005, SITE(67168)); t102005; });
Value P15_50067 = get(self, NM(663), SITE(67169));
if (!truthy(P15_50067)) {
{
(void)(P15_50067 = ({ const Value t102008 = ({ const Value t102006 = self; ({ const Value t102007[] = {Value(d_50066)}; invoke(t102006, NM(1941), SITE(67170), t102007, uint32_t(1)); }); }); set(self, NM(663), t102008, SITE(67171)); t102008; }));
if (!truthy(P15_50067)) {
{
double to2_50071 = Jmax(num(ts_50065), num(get(self, NM(147), SITE(67172))));
(void)({ const double t102009 = (to2_50071 - num(get(self, NM(147), SITE(67173)))); set(self, NM(2468), Value(t102009), SITE(67174)); t102009; });
return Value(({ const double t102010 = to2_50071; set(self, NM(147), Value(t102010), SITE(67175)); t102010; }));
}
}
}
}
double n3_50068 = Jround((d_50066 / num(P15_50067)));
if (((n3_50068 < 1.0) || ({ double t102012 = std::fabs((d_50066 - ({ double t102011 = n3_50068; (t102011 * num(P15_50067)); }))); (t102012 > ((0.22 * num(P15_50067)) + 0.6)); }))) {
{
({ const Value t102013 = self; const Value t102015 = get(t102013, NM(923), SITE(67176)); const double t102016 = (num(t102015) + 1.0); set(t102013, NM(923), Value(t102016), SITE(67177)); t102016; });
if (less(get(self, NM(923), SITE(67178)), Value(6.0), 1)) {
{
(void)({ const double t102017 = 0.0; set(self, NM(663), Value(t102017), SITE(67179)); t102017; });
(void)({ const Value t102018 = Value(array()); set(self, NM(475), t102018, SITE(67180)); t102018; });
(void)({ const double t102019 = 0.0; set(self, NM(923), Value(t102019), SITE(67181)); t102019; });
}
}
(void)(n3_50068 = Jmax(1.0, n3_50068));
}
} else {
{
(void)({ const double t102020 = Jmax(0.0, (num(get(self, NM(923), SITE(67182))) - 0.5)); set(self, NM(923), Value(t102020), SITE(67183)); t102020; });
(void)({ const Value t102021 = self; const Value t102023 = get(t102021, NM(663), SITE(67184)); const Value t102024 = add(t102023, Value(({ double t102026 = (({ double t102025 = (d_50066 / n3_50068); (t102025 - num(P15_50067)); }) * 0.03); (t102026 / n3_50068); }))); set(t102021, NM(663), t102024, SITE(67185)); t102024; });
}
}
Value to_50069 = ({ Value t102028 = get(self, NM(147), SITE(67186)); add(t102028, Value(({ double t102027 = n3_50068; (t102027 * num(P15_50067)); }))); }); double e_50070 = (num(ts_50065) - num(to_50069));
if ((std::fabs(e_50070) > Jmax(6.0, (0.8 * num(P15_50067))))) {
(void)(to_50069 = ts_50065);
} else {
(void)(to_50069 = add(to_50069, Value((e_50070 * 0.06))));
}
(void)({ const double t102030 = Jmax(0.0, ({ Value t102029 = to_50069; (num(t102029) - num(get(self, NM(147), SITE(67187)))); })); set(self, NM(2468), Value(t102030), SITE(67188)); t102030; });
return ({ const Value t102031 = to_50069; set(self, NM(147), t102031, SITE(67189)); t102031; });
}
// function 9454
Value w7369(const Call& c) { (void)c;   const Value X_50727 = c.fn->held_()[0]; const Value r_50728 = c.fn->held_()[1];  Value i_50729 = c[0]; 
return Value(((({ Value t103216 = get(i_50729, NM(75), SITE(68100)); !equal(t103216, ({ 0.0; undefined; })); }) && !equal(get(i_50729, NM(56), SITE(68101)), TX(56))) ? (less(X_50727, Value((num(get(i_50729, NM(77), SITE(68092))) - num(r_50728))), 1) && less(X_50727, add(get(i_50729, NM(75), SITE(68093)), r_50728), 0)) : (((!equal(get(i_50729, NM(56), SITE(68094)), TX(56)) && !equal(get(i_50729, NM(56), SITE(68095)), TX(194))) || less(Value(std::fabs((num(X_50727) - num(get(i_50729, NM(77), SITE(68096)))))), r_50728, 0)) && ({ double t103215 = std::fabs((num(X_50727) - num(get(i_50729, NM(77), SITE(68097))))); less(Value(t103215), ((equal(get(i_50729, NM(56), SITE(68098)), TX(40)) || equal(get(i_50729, NM(56), SITE(68099)), TX(41))) ? Value(90.0) : r_50728), 0); }))));
}
// frac 9710
Value w7376(const Call& c) { (void)c;     Value x_50745 = c[0]; 
return Value((num(x_50745) - std::floor(num(x_50745))));
}
// round 10162
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value l_50857 = c[0]; 
double p_50858 = 0.0;
{ double i_50859 = 0.0; double j_50860 = (num(lengthOf(l_50857, SITE(68218))) - 1.0);
for (; ({ double t103397 = i_50859; less(Value(t103397), lengthOf(l_50857, SITE(68219)), 0); }); (void)(j_50860 = ({ const double t103395 = i_50859; i_50859 = (t103395 + 1.0); t103395; }))) {
(void)(p_50858 = ({ double t103401 = p_50858; (t103401 + ({ double t103400 = ({ Value t103398 = element(element(l_50857, i_50859), 0.0); (num(t103398) - num(element(element(l_50857, j_50860), 0.0))); }); Jhypot(t103400, ({ Value t103399 = element(element(l_50857, i_50859), 1.0); (num(t103399) - num(element(element(l_50857, j_50860), 1.0))); })); })); }));
} }
return Value(({ Value t103405 = ({ const Value t103402[] = {l_50857}; call(G.area_400, undefined, t103402, uint32_t(1)); }); (num(t103405) / ({ const double t103404 = ({ double t103403 = p_50858; (t103403 * p_50858); }); truthy(t103404) ? t103404 : 1.0; })); }));
}
// winter 11576
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value doy_51152 = c[0]; 
return ({ const Value t103876[] = {Value(std::cos(({ double t103877 = ((num(doy_51152) - 28.0) / 365.0); (t103877 * G.TAU9_478); }))), Value(0.72), Value(0.93)}; call(G.ease_227, undefined, t103876, uint32_t(3)); });
}
// function 12836
Value w7579(const Call& c) { (void)c;   const double k_51751 = num(c.fn->held_()[0]);  Value e_51757 = c[0]; 
return Value((num(e_51757) * Jmin(1.1, (0.3 + (0.72 * k_51751)))));
}
// oldfront 12928
Value w7582(const Call& c) { Globals& G = *now_; (void)c;     Value K_51761 = c[0]; Value l_51762 = c[1]; Value T5_51763 = c[2]; 
Value p_51764 = element(l_51762, 0.0); Value P15_51765 = f128(K_51761, made(SHAPE(38), {get(p_51764, NM(7), SITE(69574)), get(p_51764, NM(8), SITE(69575)), get(T5_51763, NM(250), SITE(69576)), ({ const Value t105445[] = {K_51761, get(T5_51763, NM(133), SITE(69577))}; call(G.matAt_541, undefined, t105445, uint32_t(2)); }), get(T5_51763, NM(254), SITE(69578)), get(T5_51763, NM(152), SITE(69579))}), undefined); double G17_51766 = 58.0;
double a2_51767 = 0.0; Box* e_51768 = box(Value(0.0));
if (less(({ const Value t105446 = T5_51763; ({ const Value t105447[] = {Value(3.0)}; invoke(t105446, NM(152), SITE(69580), t105447, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t105448 = P15_51765; ({ const Value t105449[] = {Value(8.0), Value(0.0), Value(15.0), TX(86), Value(2.0)}; invoke(t105448, NM(276), SITE(69581), t105449, uint32_t(5)); }); });
(void)({ const Value t105450 = P15_51765; ({ const Value t105451[] = {Value(20.0), Value(0.0), Value(17.0), TX(86), Value(5.0)}; invoke(t105450, NM(276), SITE(69582), t105451, uint32_t(5)); }); });
(void)({ const Value t105452 = P15_51765; ({ const Value t105453[] = {Value(34.0), Value(0.0), Value(14.0), TX(86), Value(1.0)}; invoke(t105452, NM(276), SITE(69583), t105453, uint32_t(5)); }); });
(void)({ const Value t105454 = P15_51765; ({ const Value t105455[] = {Value(48.0), Value(0.0), Value(16.0), TX(86), Value(3.0)}; invoke(t105454, NM(276), SITE(69584), t105455, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_51767 < (G17_51766 - 6.0))) {
{
double w_51770 = ({ double t105456 = (G17_51766 - a2_51767); Jmin(t105456, (5.6 + (3.0 * num(f7583(1.0, T5_51763, e_51768))))); });
if (less(f7583(5.0, T5_51763, e_51768), Value(0.13), 0)) {
{
(void)({ double t105458 = a2_51767; double t105459 = Jmin((G17_51766 - a2_51767), 14.0); double t105460 = (15.0 + (4.0 * num(f7583(2.0, T5_51763, e_51768)))); double t105461 = double(i32(num(({ double t105457 = (num(get(T5_51763, NM(251), SITE(69585))) * 9.0); add(Value(t105457), e_51768->v); }))) & i32(1023.0)); f228(P15_51765, t105458, t105459, t105460, t105461, get(T5_51763, NM(250), SITE(69586)), undefined); });
(void)(a2_51767 = ({ double t105462 = a2_51767; (t105462 + Jmin((G17_51766 - a2_51767), 14.0)); }));
}
} else {
{
(void)({ double t105465 = a2_51767; double t105466 = (13.0 + (5.5 * num(f7583(2.0, T5_51763, e_51768)))); Value t105467 = ({ Value t105463 = G.TINTS_549; element(t105463, double(i32((num(f7583(3.0, T5_51763, e_51768)) * 9.0)) | i32(0.0))); }); double t105468 = double(i32(num(({ double t105464 = (num(get(T5_51763, NM(251), SITE(69587))) * 13.0); add(Value(t105464), e_51768->v); }))) & i32(4095.0)); f226(P15_51765, t105465, w_51770, t105466, t105467, t105468, get(T5_51763, NM(250), SITE(69588))); });
(void)(a2_51767 = (a2_51767 + w_51770));
}
}
(e_51768->v = Value((num(e_51768->v) + 1.0)));
}
}
(void)({ const Value t105469 = P15_51765; ({ const Value t105470[] = {Value((-1.0)), Value((-6.0)), Value((G17_51766 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t105469, NM(107), SITE(69589), t105470, uint32_t(5)); }); });
(void)({ const Value t105471 = P15_51765; ({ const Value t105472[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_422, Value(0.2)}; invoke(t105471, NM(274), SITE(69590), t105472, uint32_t(5)); }); });
{ double q2_51772 = 0.0;
for (; (q2_51772 < 6.0); (q2_51772 = (q2_51772 + 1.0))) {
(void)({ const Value t105474 = P15_51765; ({ const Value t105475[] = {Value((3.0 + (q2_51772 * 10.0))), Value(2.6), Value(1.6), G.WARM4_422, Value(0.9), Value((0.2 + (0.1 * q2_51772)))}; invoke(t105474, NM(272), SITE(69591), t105475, uint32_t(6)); }); });
} }
return undefined;
}
// shop 13727
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value K_52276 = c[0]; Value i_52277 = c[1]; Value B13_52278 = c[2]; Value T5_52279 = c[3]; 
Value P15_52280 = get(T5_52279, NM(663), SITE(70455)); Value wall5_52281 = ({ const Value t106760[] = {i_52277}; call(G.brickOf_585, undefined, t106760, uint32_t(1)); }); Value sheet10_52282 = ({ const Value t106761[] = {G.SHEET_625}; call(P15_52280, undefined, t106761, uint32_t(1)); }); double plain11_52283 = Jmod(num(get(i_52277, NM(131), SITE(70456))), 3.0);
if (!truthy(get(T5_52279, NM(414), SITE(70457)))) {
{
(void)({ const Value t106762 = B13_52278; ({ const Value t106763[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t106764[] = {(truthy(plain11_52283) ? G.SHEET_625 : wall5_52281)}; call(P15_52280, undefined, t106764, uint32_t(1)); })}; invoke(t106762, NM(229), SITE(70458), t106763, uint32_t(5)); }); });
(void)({ const Value t106765 = B13_52278; ({ const Value t106766[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t106767[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_52280, undefined, t106767, uint32_t(1)); })}; invoke(t106765, NM(293), SITE(70459), t106766, uint32_t(2)); }); });
(void)({ const Value t106768 = B13_52278; ({ const Value t106769[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t106770[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_52280, undefined, t106770, uint32_t(1)); }), Value(false)}; invoke(t106768, NM(229), SITE(70460), t106769, uint32_t(6)); }); });
(void)({ const Value t106771 = B13_52278; ({ const Value t106772[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t106773[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_52280, undefined, t106773, uint32_t(1)); }), Value(false)}; invoke(t106771, NM(229), SITE(70461), t106772, uint32_t(6)); }); });
if (truthy(plain11_52283)) {
(void)({ const Value t106774 = B13_52278; ({ const Value t106775[] = {({ const Value t106776 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t106777[] = {Value(function(w7698, "", 1, {}, 2))}; invoke(t106776, NM(16), SITE(70462), t106777, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t106774, NM(261), SITE(70463), t106775, uint32_t(3)); }); });
}
(void)({ const Value t106778 = B13_52278; ({ const Value t106779[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t106778, NM(261), SITE(70464), t106779, uint32_t(3)); }); });
}
}
(void)({ const Value t106780 = B13_52278; ({ const Value t106781[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t106782[] = {wall5_52281}; call(P15_52280, undefined, t106782, uint32_t(1)); })}; invoke(t106780, NM(229), SITE(70465), t106781, uint32_t(5)); }); });
(void)({ const Value t106783 = B13_52278; ({ const Value t106784[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t106785[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_52280, undefined, t106785, uint32_t(1)); })}; invoke(t106783, NM(293), SITE(70466), t106784, uint32_t(2)); }); });
if ((less(get(B13_52278, NM(250), SITE(70467)), Value(6.0), 1) && less(element(wall5_52281, 0.0), Value(180.0), 0))) {
(void)({ const Value t106786 = B13_52278; ({ const Value t106787[] = {({ const Value t106788 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t106789[] = {Value(function(w7699, "", 1, {}, 2))}; invoke(t106788, NM(16), SITE(70468), t106789, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t106786, NM(261), SITE(70469), t106787, uint32_t(3)); }); });
}
(void)({ const Value t106790 = T5_52279; ({ const Value t106791[] = {B13_52278}; invoke(t106790, NM(435), SITE(70470), t106791, uint32_t(1)); }); });
(void)({ const Value t106792 = B13_52278; ({ const Value t106793[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t106794[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_52280, undefined, t106794, uint32_t(1)); })}; invoke(t106792, NM(229), SITE(70471), t106793, uint32_t(5)); }); });
(void)({ const Value t106795 = B13_52278; ({ const Value t106796[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t106797[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_52280, undefined, t106797, uint32_t(1)); })}; invoke(t106795, NM(229), SITE(70472), t106796, uint32_t(5)); }); });
(void)({ const Value t106798 = B13_52278; ({ const Value t106799[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t106798, NM(261), SITE(70473), t106799, uint32_t(3)); }); });
(void)({ const Value t106800 = B13_52278; ({ const Value t106801[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_52282}; invoke(t106800, NM(293), SITE(70474), t106801, uint32_t(2)); }); });
{ double e_52286 = 0.0;
for (; (e_52286 < 5.0); (e_52286 = (e_52286 + 1.0))) {
(void)({ const Value t106803 = B13_52278; ({ const Value t106804[] = {Value(((-4.9) + (Jmod(e_52286, 3.0) * 0.4))), Value((0.9 + ((e_52286 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t106805[] = {({ Value t106806 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t106806, double(i32(e_52286) & i32(1.0))); })}; call(P15_52280, undefined, t106805, uint32_t(1)); }), Value(false)}; invoke(t106803, NM(229), SITE(70475), t106804, uint32_t(6)); }); });
} }
(void)({ const Value t106807 = B13_52278; ({ const Value t106808[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t106809 = K_52276; ({ const Value t106810[] = {({ const Value t106811 = K_52276; ({ const Value t106812[] = {({ const Value t106813[] = {G.CREAM2_583}; call(P15_52280, undefined, t106813, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K_52276, NM(186), SITE(70476)), NM(218), SITE(70477)))))}; invoke(t106811, NM(249), SITE(70478), t106812, uint32_t(3)); }); })}; invoke(t106809, NM(248), SITE(70479), t106810, uint32_t(1)); }); })}; invoke(t106807, NM(229), SITE(70480), t106808, uint32_t(5)); }); });
(void)({ const Value t106814 = B13_52278; ({ const Value t106815[] = {TX(6584), Value(0.3), Value(3.34), Value(0.62), ({ const Value t106816 = K_52276; ({ const Value t106817[] = {({ const Value t106818[] = {G.BARN_584}; call(P15_52280, undefined, t106818, uint32_t(1)); })}; invoke(t106816, NM(248), SITE(70481), t106817, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106814, NM(37), SITE(70482), t106815, uint32_t(7)); }); });
(void)({ const Value t106819 = B13_52278; ({ const Value t106820[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t106819, NM(229), SITE(70483), t106820, uint32_t(5)); }); });
{ double e_52287 = 0.0;
for (; (e_52287 < 2.0); (e_52287 = (e_52287 + 1.0))) {
{ double q2_52288 = 0.0;
for (; (q2_52288 < 3.0); (q2_52288 = (q2_52288 + 1.0))) {
(void)({ const Value t106823 = B13_52278; ({ const Value t106824[] = {Value((8.36 + (q2_52288 * 0.31))), Value((0.06 + (e_52287 * 0.6))), Value(0.25), Value(0.48), ({ const Value t106825[] = {(truthy(e_52287) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_52280, undefined, t106825, uint32_t(1)); }), Value(false)}; invoke(t106823, NM(229), SITE(70484), t106824, uint32_t(6)); }); });
} }
} }
(void)({ const Value t106826 = B13_52278; ({ const Value t106827[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t106826, NM(261), SITE(70485), t106827, uint32_t(1)); }); });
return undefined;
}
// calves 14920
Value w7804(const Call& c) { (void)c;     Value K_52866 = c[0]; Value q2_52867 = c[1]; 
(void)({ const Value t108331 = K_52866; ({ const Value t108332[] = {q2_52867, TX(6593), made(SHAPE(1001), {Value(4.0)})}; invoke(t108331, NM(1473), SITE(71484), t108332, uint32_t(3)); }); });
return undefined;
}
// cattledrive 15296
Value w7824(const Call& c) { Globals& G = *now_; (void)c;     Value K_53031 = c[0]; Value q2_53032 = c[1]; Value T5_53033 = c[2]; 
double a2_53034 = (Jmod(({ double t108946 = (num(get(K_53031, NM(148), SITE(71963))) * 1.05); (t108946 + (num(({ const Value t108944 = T5_53033; ({ const Value t108945[] = {Value(1.0)}; invoke(t108944, NM(152), SITE(71964), t108945, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t108947 = K_53031; needObject(t108947); Value c2_53035 = get(t108947, NM(154), SITE(71965)); const Value t108948 = T5_53033; needObject(t108948); Value m3_53036 = get(t108948, NM(250), SITE(71966));
(void)({ const Value t108949 = c2_53035; const Value t108951 = get(t108949, NM(45), SITE(71967)); const double t108952 = (num(t108951) * num(({ const Value t108953[] = {Value(((119.0 - std::fabs(a2_53034)) / 9.0))}; call(G.clamp4_224, undefined, t108953, uint32_t(1)); }))); set(t108949, NM(45), Value(t108952), SITE(71968)); t108952; });
{ double j_53037 = 0.0;
for (; (j_53037 < 8.0); (j_53037 = (j_53037 + 1.0))) {
{
double X_53038 = ({ double t108956 = ({ Value t108955 = add(get(q2_53032, NM(77), SITE(71969)), Value(a2_53034)); (num(t108955) - (j_53037 * 3.1)); }); (t108956 - (truthy(j_53037) ? 2.0 : 0.0)); }); const Value t108959 = listOf(({ const Value t108957 = T5_53033; ({ const Value t108958[] = {Value(X_53038)}; invoke(t108957, NM(53), SITE(71970), t108958, uint32_t(1)); }); })); Value x_53039 = element(t108959, 0.0); Value y_53040 = element(t108959, 1.0);
if (!truthy(j_53037)) {
{
(void)({ const Value t108960 = K_53031; ({ const Value t108961[] = {Value((X_53038 + 1.8)), get(q2_53032, NM(133), SITE(71971)), made(SHAPE(1306), {TX(405), TX(6611), Value(2.0), TX(6612), Value((num(get(K_53031, NM(148), SITE(71972))) * 4.6)), TX(990), Value(1.0)})}; invoke(t108960, NM(151), SITE(71973), t108961, uint32_t(3)); }); });
}
}
(void)({ const Value t108962 = K_53031; ({ const Value t108963[] = {TX(492), Value(X_53038), get(q2_53032, NM(133), SITE(71974)), made(SHAPE(1307), {Value(1.0), Value(({ double t108964 = (num(get(K_53031, NM(148), SITE(71975))) * 3.4); (t108964 + (j_53037 * 1.3)); })), ({ Value t108965 = listed({TX(6594), TX(6595), TX(6597)}); element(t108965, Jmod(j_53037, 3.0)); }), ((Jmod(j_53037, 3.0) == 2.0) ? TX(6598) : null), Value(true), ({ Value t108966 = get(K_53031, NM(148), SITE(71976)); add(t108966, Value(j_53037)); })})}; invoke(t108962, NM(973), SITE(71977), t108963, uint32_t(4)); }); });
{ double e_53041 = 0.0;
for (; (e_53041 < 7.0); (e_53041 = (e_53041 + 1.0))) {
{
(void)({ const Value t108972 = ({ const Value t108968 = T5_53033; ({ const Value t108969[] = {({ Value t108971 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t108971, Jmod(({ double t108970 = e_53041; (t108970 + j_53037); }), 4.0)); })}; invoke(t108968, NM(176), SITE(71978), t108969, uint32_t(1)); }); }); set(c2_53035, NM(25), t108972, SITE(71979)); t108972; });
(void)({ const Value t108973 = c2_53035; invoke(t108973, NM(174), SITE(71980), nullptr, uint32_t(0)); });
(void)({ const Value t108974 = c2_53035; ({ const Value t108975[] = {add(x_53039, Value(((1.12 + (Jmod(e_53041, 4.0) * 0.14)) * num(m3_53036)))), Value((num(y_53040) - (({ double t108976 = (1.7 + ((e_53041 > 3.0) ? 0.2 : 0.0)); (t108976 + (truthy(j_53037) ? 0.0 : 0.12)); }) * num(m3_53036)))), Value((0.1 * num(m3_53036))), Value(0.0), Value(G.TAU11_637)}; invoke(t108974, NM(190), SITE(71981), t108975, uint32_t(5)); }); });
(void)({ const Value t108977 = c2_53035; invoke(t108977, NM(176), SITE(71982), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t108978 = K_53031; ({ const Value t108979[] = {({ Obj* t108980 = object(2); copyInto(t108980, q2_53032); t108980->put(NM(77), Value(((num(add(get(q2_53032, NM(77), SITE(71983)), Value(a2_53034))) - 28.0) + 0.0))); Value{t108980}; }), Value(0.01), Value(9.0), ({ Obj* t108981 = object(4); copyInto(t108981, ({ const Value t108982 = K_53031; ({ const Value t108983[] = {get(q2_53032, NM(135), SITE(71984))}; invoke(t108982, NM(368), SITE(71985), t108983, uint32_t(1)); }); })); t108981->put(NM(57), TX(990)); t108981->put(NM(98), Value(2.0)); t108981->put(NM(99), TX(6612)); Value{t108981}; }), null}; invoke(t108978, NM(1503), SITE(71986), t108979, uint32_t(5)); }); });
return undefined;
}
// sailboats 16784
Value w7906(const Call& c) { Globals& G = *now_; (void)c;     Value K_53744 = c[0]; Value i_53745 = c[1]; Value T5_53746 = c[2]; 
Value R4_53747 = ({ const Value t111199[] = {K_53744}; call(G.river2_669, undefined, t111199, uint32_t(1)); });
if ((!truthy(R4_53747) || less(get(get(K_53744, NM(186), SITE(73452)), NM(218), SITE(73453)), Value(0.97), 1))) {
return undefined;
}
double n3_53748 = (3.0 + double(i32((num(({ const Value t111200 = T5_53746; ({ const Value t111201[] = {Value(1.0)}; invoke(t111200, NM(152), SITE(73454), t111201, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_53749 = (1.0 - num(({ const Value t111202[] = {get(get(K_53744, NM(186), SITE(73455)), NM(218), SITE(73456)), Value(0.45), Value(0.95)}; call(G.ease_227, undefined, t111202, uint32_t(3)); })));
{ double e_53750 = 0.0;
for (; (e_53750 < n3_53748); (e_53750 = (e_53750 + 1.0))) {
{
Value z_53751 = ({ Value t111207 = get(i_53745, NM(133), SITE(73457)); add(t111207, Value(({ double t111206 = (22.0 * (num(({ const Value t111204 = T5_53746; ({ const Value t111205[] = {Value(2.0), Value(e_53750)}; invoke(t111204, NM(152), SITE(73458), t111205, uint32_t(2)); }); })) - 0.3)); (t111206 * Jmod(e_53750, 3.0)); }))); }); Value g_53752 = ({ const Value t111208[] = {K_53744, Value((60.0 + (40.0 * num(({ const Value t111209 = T5_53746; ({ const Value t111210[] = {Value(3.0), Value(e_53750)}; invoke(t111209, NM(152), SITE(73459), t111210, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t111211 = T5_53746; ({ const Value t111212[] = {Value(4.0), Value(e_53750)}; invoke(t111211, NM(152), SITE(73460), t111212, uint32_t(2)); }); })), Value((num(({ const Value t111213 = T5_53746; ({ const Value t111214[] = {Value(5.0), Value(e_53750)}; invoke(t111213, NM(152), SITE(73461), t111214, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_429, undefined, t111208, uint32_t(4)); }); Value X_53753 = ({ Value t111216 = ({ Value t111215 = get(i_53745, NM(77), SITE(73462)); add(t111215, Value(((e_53750 - (n3_53748 / 2.0)) * 26.0))); }); add(t111216, get(g_53752, NM(7), SITE(73463))); });
if (({ Value t111219 = ({ const Value t111217 = get(K_53744, NM(78), SITE(73464)); ({ const Value t111218[] = {X_53753, z_53751}; invoke(t111217, NM(53), SITE(73465), t111218, uint32_t(2)); }); }); less(t111219, Value((num(get(R4_53747, NM(438), SITE(73466))) - 0.4)), 1); })) {
continue;
}
double m3_53754 = ({ Value t111220 = get(K_53744, NM(196), SITE(73467)); (num(t111220) / num(add(z_53751, get(K_53744, NM(300), SITE(73468))))); }); Value P15_53755 = ({ Value t111226 = ({ Obj* t111221 = object(4); copyInto(t111221, T5_53746); t111221->put(NM(108), ({ const Value t111222 = K_53744; ({ const Value t111223[] = {X_53753, z_53751}; invoke(t111222, NM(311), SITE(73469), t111223, uint32_t(2)); }); })); t111221->put(NM(8), ({ const Value t111224 = K_53744; ({ const Value t111225[] = {get(R4_53747, NM(438), SITE(73470)), z_53751}; invoke(t111224, NM(312), SITE(73471), t111225, uint32_t(2)); }); })); t111221->put(NM(250), Value(m3_53754)); Value{t111221}; }); f128(K_53744, t111226, made(SHAPE(209), {get(g_53752, NM(139), SITE(73472))})); }); double h4_53756 = (8.0 + (3.0 * num(({ const Value t111227 = T5_53746; ({ const Value t111228[] = {Value(6.0), Value(e_53750)}; invoke(t111227, NM(152), SITE(73473), t111228, uint32_t(2)); }); })))); Value q2_53757 = (less(({ const Value t111230 = T5_53746; ({ const Value t111231[] = {Value(7.0), Value(e_53750)}; invoke(t111230, NM(152), SITE(73474), t111231, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t111229 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t111229, double(i32(e_53750) & i32(1.0))); })); double lean5_53758 = ((0.06 * Jmin(12.0, num(({ const Value t111232 = get(get(K_53744, NM(145), SITE(73475)), NM(334), SITE(73476)); truthy(t111232) ? t111232 : Value(3.0); })))) * 0.5);
(void)({ const Value t111233 = get(K_53744, NM(154), SITE(73477)); invoke(t111233, NM(31), SITE(73478), nullptr, uint32_t(0)); });
(void)({ const Value t111234 = get(K_53744, NM(154), SITE(73479)); const Value t111236 = get(t111234, NM(45), SITE(73480)); const double t111237 = (num(t111236) * (0.25 + (0.75 * calm2_53749))); set(t111234, NM(45), Value(t111237), SITE(73481)); t111237; });
(void)({ const Value t111238 = P15_53755; ({ const Value t111239[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t111238, NM(260), SITE(73482), t111239, uint32_t(2)); }); });
(void)({ const Value t111240 = P15_53755; ({ const Value t111241[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_53758 * 3.0))), Value(h4_53756)})})}), get(P15_53755, NM(254), SITE(73483)), Value(Jmax(0.8, (0.12 * m3_53754)))}; invoke(t111240, NM(261), SITE(73484), t111241, uint32_t(3)); }); });
(void)({ const Value t111242 = P15_53755; ({ const Value t111243[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_53758 * 3.0))), Value((h4_53756 - 0.2))}), listed({Value((-1.6)), Value((h4_53756 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_53757}; invoke(t111242, NM(260), SITE(73485), t111243, uint32_t(2)); }); });
(void)({ const Value t111244 = P15_53755; ({ const Value t111245[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_53758 * 2.6))), Value((h4_53756 * 0.82))}), listed({Value(2.2), Value((h4_53756 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_53757}; invoke(t111244, NM(260), SITE(73486), t111245, uint32_t(2)); }); });
(void)({ const Value t111246 = get(K_53744, NM(154), SITE(73487)); invoke(t111246, NM(38), SITE(73488), nullptr, uint32_t(0)); });
(void)({ const Value t111247[] = {K_53744, P15_53755, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_433, undefined, t111247, uint32_t(5)); });
}
} }
return undefined;
}
// species 18552
Value w8046(const Call& c) { (void)c;     Value r_54499 = c[0]; 
return (less(r_54499, Value(0.5), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : (less(r_54499, Value(0.62), 0) ? listed({TX(1823), Value(13.0), Value(20.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// whitegate 18828
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value K_54652 = c[0]; Value q2_54653 = c[1]; Value T5_54654 = c[2]; 
Value P15_54655 = f128(K_54652, T5_54654, undefined); Value w_54656 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_54657 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t113426(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t113426.next();) { Value a2_54658 = t113426.now();
(void)({ const Value t113427 = P15_54655; ({ const Value t113428[] = {Value((num(a2_54658) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_54658, Value(2.4)) || equal(a2_54658, Value((-2.6)))) ? 4.0 : 3.4)), w_54656}; invoke(t113427, NM(107), SITE(74835), t113428, uint32_t(5)); }); });
}
(void)({ const Value t113429 = P15_54655; ({ const Value t113430[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_54656}; invoke(t113429, NM(260), SITE(74836), t113430, uint32_t(2)); }); });
(void)({ const Value t113431 = P15_54655; ({ const Value t113432[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_54657}; invoke(t113431, NM(107), SITE(74837), t113432, uint32_t(5)); }); });
(void)({ const Value t113433 = P15_54655; ({ const Value t113434[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_54657}; invoke(t113433, NM(107), SITE(74838), t113434, uint32_t(5)); }); });
(void)({ const Value t113435 = P15_54655; ({ const Value t113436[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_54656, Value(1.2)}; invoke(t113435, NM(261), SITE(74839), t113436, uint32_t(3)); }); });
(void)({ const Value t113437 = P15_54655; ({ const Value t113438[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t113437, NM(246), SITE(74840), t113438, uint32_t(4)); }); });
if (less(get(K_54652, NM(291), SITE(74841)), Value(0.4), 0)) {
(void)({ const Value t113439[] = {P15_54655, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_749, undefined, t113439, uint32_t(7)); });
(void)({ const Value t113440[] = {P15_54655, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_749, undefined, t113440, uint32_t(7)); });
}
return undefined;
}
// function 19229
Value w8109(const Call& c) { (void)c;     Value a2_54899 = c[0]; 
return listed({listed({a2_54899, Value(0.0)}), listed({a2_54899, Value(1.1)})});
}
// altaz 20491
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value ha_55057 = c[0]; Value dec_55058 = c[1]; Value lat2_55059 = c[2]; 
double s2_55060 = ((std::sin(num(lat2_55059)) * std::sin(num(dec_55058))) + ((std::cos(num(lat2_55059)) * std::cos(num(dec_55058))) * std::cos(num(ha_55057)))); double el2_55061 = std::asin(num(({ const Value t114498[] = {Value(s2_55060), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t114498, uint32_t(3)); })));
return made(SHAPE(1357), {Value(el2_55061), Value(std::atan2(((-std::cos(num(dec_55058))) * std::sin(num(ha_55057))), ((std::sin(num(dec_55058)) * std::cos(num(lat2_55059))) - ((std::cos(num(dec_55058)) * std::sin(num(lat2_55059))) * std::cos(num(ha_55057))))))});
}
// row2 21003
Value w8176(const Call& c) { (void)c;     Value a2_55162 = c[0]; Value b_55163 = c[1]; Value n3_55164 = c[2]; Value y_55165 = c[3]; 
return ({ const Value t114632 = global(NM(169), SITE(75524)); ({ const Value t114633[] = {made(SHAPE(12), {n3_55164}), Value(function(w8177, "", 2, {a2_55162, b_55163, n3_55164, y_55165}, 2))}; invoke(t114632, NM(125), SITE(75525), t114633, uint32_t(2)); }); });
}
// honk 21900
Value w8219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55273 = c[0]; Value how_55274 = c[1]; Value why_55275 = c[2]; 
Value c2_55276 = ({ const Value t114861[] = {o_55273}; call(G.classOf_877, undefined, t114861, uint32_t(1)); });
if (truthy(({ const Value t114862 = G.SILENT_876; ({ const Value t114863[] = {get(o_55273, NM(158), SITE(75657))}; invoke(t114862, NM(57), SITE(75658), t114863, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_55277 = ({ const Value t114867 = ({ Value t114865; t114865 = ({ const Value t114866 = get(get(self, NM(1182), SITE(75659)), NM(1573), SITE(75660)); if (t114866.none()) goto L114864; element(t114866, c2_55276); }); L114864: t114865; }); truthy(t114867) ? t114867 : element(G.SETS_874, c2_55276); });
Value name_55278 = element(own9_55277, ({ Value t114868 = get(o_55273, NM(49), SITE(75661)); Jmod(num(t114868), num(lengthOf(own9_55277, SITE(75662)))); }));
if (({ Value t114869 = name_55278; equal(t114869, get(self, NM(1297), SITE(75663))); })) {
(void)(name_55278 = element(own9_55277, ({ Value t114870 = add(get(o_55273, NM(49), SITE(75664)), Value(1.0)); Jmod(num(t114870), num(lengthOf(own9_55277, SITE(75665)))); })));
}
if (({ Value t114871 = name_55278; equal(t114871, get(self, NM(1297), SITE(75666))); })) {
return Value(false);
}
if (truthy(({ const Value t114875 = ({ const bool t114874 = (equal(c2_55276, TX(1339)) && equal(how_55274, Value(G.LONG_882))); !t114874 ? Value(t114874) : ({ const Value t114872 = own9_55277; ({ const Value t114873[] = {TX(6720)}; invoke(t114872, NM(292), SITE(75667), t114873, uint32_t(1)); }); }); }); !truthy(t114875) ? t114875 : Value(!equal(get(self, NM(1297), SITE(75668)), TX(6720))); }))) {
(void)(name_55278 = TX(6720));
}
(void)({ const Value t114876 = name_55278; set(self, NM(1297), t114876, SITE(75669)); t114876; });
(void)({ Value t114879 = get(self, NM(1875), SITE(75671)); ({ const Value t114878 = add(({ const Value t114877 = element(get(self, NM(1875), SITE(75670)), why_55275); truthy(t114877) ? t114877 : Value(0.0); }), Value(1.0)); put(t114879, why_55275, t114878); t114878; }); });
(void)({ const Value t114880 = get(self, NM(550), SITE(75672)); ({ const Value t114881[] = {made(SHAPE(1359), {TX(342), ({ Value t114882 = G.number_872; element(t114882, name_55278); }), name_55278, how_55274, Value(({ Value t114883 = get(o_55273, NM(77), SITE(75673)); (num(t114883) - num(get(get(self, NM(550), SITE(75674)), NM(77), SITE(75675)))); })), ({ const Value t114884 = self; ({ const Value t114885[] = {o_55273}; invoke(t114884, NM(109), SITE(75676), t114885, uint32_t(1)); }); }), Value(({ Value t114886 = get(o_55273, NM(182), SITE(75677)); (num(t114886) * num(get(o_55273, NM(139), SITE(75678)))); })), why_55275}), Value(true)}; invoke(t114880, NM(2), SITE(75679), t114881, uint32_t(2)); }); });
return Value(true);
}
// function 22785
Value w8298(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_55591 = c.fn->held_()[0]; const Value t_55592 = c.fn->held_()[1];  Value q2_55606 = c[0]; 
if (less(get(q2_55606, NM(140), SITE(76658)), Value(0.0), 1)) {
{
({ const Value t115829 = q2_55606; const Value t115831 = get(t115829, NM(140), SITE(76659)); const double t115832 = (num(t115831) - 1.0); set(t115829, NM(140), Value(t115832), SITE(76660)); t115832; });
(void)({ const Value t115833 = out10_55591; ({ const Value t115834[] = {made(SHAPE(1373), {get(q2_55606, NM(49), SITE(76661)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t115833, NM(2), SITE(76662), t115834, uint32_t(1)); }); });
}
}
if ((((num(t_55592) - num(get(q2_55606, NM(147), SITE(76663)))) < 0.7) && less(t_55592, get(q2_55606, NM(147), SITE(76664)), 3))) {
return Value(true);
}
(void)({ const Value t115835 = get(self, NM(488), SITE(76665)); ({ const Value t115836[] = {get(q2_55606, NM(49), SITE(76666))}; invoke(t115835, NM(2), SITE(76667), t115836, uint32_t(1)); }); });
return Value(false);
}
// constructor 23527
Value w8358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55940 = c[0]; 
(void)({ const Value t116668 = T5_55940; set(self, NM(550), t116668, SITE(77602)); t116668; });
(void)({ const double t116669 = 1.0; set(self, NM(672), Value(t116669), SITE(77603)); t116669; });
(void)({ const double t116670 = 0.95; set(self, NM(1786), Value(t116670), SITE(77604)); t116670; });
(void)({ const double t116671 = 0.0; set(self, NM(789), Value(t116671), SITE(77605)); t116671; });
return self;
}
// function 27455
Value w8678(const Call& c) { (void)c;     Value a2_57326 = c[0]; Value b_57327 = c[1]; 
return add(Value((num(a2_57326) * 7.0)), b_57327);
}
// function 30514
Value w8750(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57647 = c.fn->held_()[0]; const Value X_57640 = c.fn->held_()[1]; const Value R4_57643 = c.fn->held_()[2];  Value d_57648 = c[0]; 
return Value(({ double t121192 = std::fabs(((({ Value t121191 = get(i_57647, NM(77), SITE(81963)); (num(t121191) - num(get(G.STOP_774, NM(125), SITE(81964)))); }) - num(d_57648)) - num(X_57640))); less(Value(t121192), add(R4_57643, Value(8.0)), 0); }));
}
// inLane 30677
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value du_57744 = c[0]; Value yaw_57745 = c[1]; 
return Value((less(({ const Value t121385[] = {du_57744}; call(G.abs4_1154, undefined, t121385, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t121386[] = {yaw_57745}; call(G.abs4_1154, undefined, t121386, uint32_t(1)); }), Value(0.06), 0)));
}
// coat 30838
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value id_57801 = c[0]; 
return made(SHAPE(1465), {({ const Value t121495[] = {({ const Value t121496 = G.KIDS_1192; ({ const Value t121497[] = {G.TOPS_1190}; invoke(t121496, NM(402), SITE(82179), t121497, uint32_t(1)); }); }), id_57801, Value(8120.0)}; call(G.q_1195, undefined, t121495, uint32_t(3)); }), ({ const Value t121498[] = {G.BOOTS_1193, id_57801, Value(8121.0)}; call(G.q_1195, undefined, t121498, uint32_t(3)); }), ({ const Value t121499[] = {G.PACKS_1194, id_57801, Value(8122.0)}; call(G.q_1195, undefined, t121499, uint32_t(3)); }), (less(({ const Value t121500[] = {id_57801, Value(8123.0)}; call(G.hash_228, undefined, t121500, uint32_t(2)); }), Value(0.5), 0) ? TX(676) : Value(0.0))});
}
// r 32093
Value w8884(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58197 = c.fn->held_()[0];  Value n3_58207 = c[0]; 
return ({ const Value t122820[] = {({ const Value t122821 = get(i_58197, NM(131), SITE(82976)); truthy(t122821) ? t122821 : Value(1.0); }), n3_58207}; call(G.hash_228, undefined, t122820, uint32_t(2)); });
}
// park 32386
Value w8909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_58302 = get(self, NM(135), SITE(83235)); Value land2_58303 = get(get(get(self, NM(4), SITE(83236)), NM(78), SITE(83237)), NM(613), SITE(83238)); Value R4_58304 = ({ const Value t123203 = ({ Value t123202 = G.PARKED_1252; element(t123202, get(get(get(self, NM(4), SITE(83239)), NM(78), SITE(83240)), NM(49), SITE(83241))); }); truthy(t123203) ? t123203 : get(G.PARKED_1252, NM(565), SITE(83242)); }); Value c2_58305 = get(land2_58303, NM(282), SITE(83243));
(void)({ const Value t123205 = self; Value t123204 = get(t123205, NM(966), SITE(83244)); if (!truthy(t123204)) { t123204 = made(SHAPE(422), {Value(0.0)}); set(t123205, NM(966), t123204, SITE(83245)); } t123204; });
for (Walk t123206(listed({listed({element(R4_58304, 0.0), Value(23.0), Value(0.8)}), listed({element(R4_58304, 1.0), Value((-26.0)), Value(0.55)})})); t123206.next();) { const Value t123207 = listOf(t123206.now()); Value l_58306 = element(t123207, 0.0); Value at15_58307 = element(t123207, 1.0); Value odds_58308 = element(t123207, 2.0);
{
if (less(({ const Value t123208 = self; invoke(t123208, NM(152), SITE(83246), nullptr, uint32_t(0)); }), odds_58308, 1)) {
continue;
}
Value k_58309 = element(l_58306, double(i32(({ Value t123210 = ({ const Value t123209 = self; invoke(t123209, NM(152), SITE(83247), nullptr, uint32_t(0)); }); (num(t123210) * num(lengthOf(l_58306, SITE(83248)))); })) | i32(0.0))); Value rear2_58310 = (equal(k_58309, TX(131)) ? ({ Value t123213 = G.HAULS_1253; element(t123213, double(i32(({ Value t123212 = ({ const Value t123211 = self; invoke(t123211, NM(152), SITE(83249), nullptr, uint32_t(0)); }); (num(t123212) * num(lengthOf(G.HAULS_1253, SITE(83250)))); })) | i32(0.0))); }) : TX(2)); Value len2_58311 = get(f488(k_58309, rear2_58310), NM(58), SITE(83251)); Value g_58312 = made(SHAPE(1474), {TX(1579), get(G.YARD_1162, NM(550), SITE(83252)), Value(0.0), Value((-2.0)), k_58309, rear2_58310, Value(1.0), len2_58311, ({ Value t123214 = add(get(i_58302, NM(77), SITE(83253)), at15_58307); add(t123214, Value((less(at15_58307, Value(0.0), 1) ? ((num(len2_58311) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_58305, double(i32(({ Value t123216 = ({ const Value t123215 = self; invoke(t123215, NM(152), SITE(83254), nullptr, uint32_t(0)); }); (num(t123216) * num(lengthOf(c2_58305, SITE(83255)))); })) | i32(0.0))), TX(2459), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t123217 = self; invoke(t123217, NM(152), SITE(83256), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t123218 = get(g_58312, NM(941), SITE(83257)); set(g_58312, NM(77), t123218, SITE(83258)); t123218; });
Value L3_58313 = (equal(Value(kindOf(get(land2_58303, NM(1463), SITE(83262)))), TX(115)) ? ({ const Value t123219 = land2_58303; ({ const Value t123220[] = {k_58309, get(self, NM(966), SITE(83259))}; invoke(t123219, NM(1463), SITE(83260), t123220, uint32_t(2)); }); }) : ({ Value t123222; t123222 = ({ const Value t123223 = get(land2_58303, NM(1463), SITE(83261)); if (t123223.none()) goto L123221; element(t123223, k_58309); }); L123221: t123222; }));
if (truthy(({ const Value t123226 = L3_58313; !truthy(t123226) ? t123226 : Value(({ Value t123225 = ({ const Value t123224 = self; invoke(t123224, NM(152), SITE(83263), nullptr, uint32_t(0)); }); less(t123225, element(L3_58313, 1.0), 0); })); }))) {
(void)({ const Value t123229 = element(({ const Value t123227[] = {element(L3_58313, 0.0), ({ const Value t123228 = self; invoke(t123228, NM(152), SITE(83264), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t123227, uint32_t(2)); }), 0.0); set(g_58312, NM(597), t123229, SITE(83265)); t123229; });
}
(void)({ const Value t123230 = get(self, NM(198), SITE(83266)); ({ const Value t123231[] = {g_58312}; invoke(t123230, NM(2), SITE(83267), t123231, uint32_t(1)); }); });
}
}
return undefined;
}
// function 32417
Value w8924(const Call& c) { (void)c;   const Value i_58346 = c.fn->held_()[0];  Value g2_58357 = c[0]; 
return Value((equal(get(g2_58357, NM(537), SITE(83389)), TX(1163)) && (std::fabs(({ Value t123367 = get(g2_58357, NM(77), SITE(83390)); (num(t123367) - num(get(i_58346, NM(77), SITE(83391)))); })) < 60.0)));
}
// function 37973
static Sleeper g9089(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58889 = c[0]; 
Value a2_58890 = ({ const Value t126192 = S37_58889; ({ const Value t126193[] = {TX(727), ({ const Value t126194 = S37_58889; ({ const Value t126195[] = {TX(12), TX(9)}; invoke(t126194, NM(946), SITE(85620), t126195, uint32_t(2)); }); })}; invoke(t126192, NM(947), SITE(85621), t126193, uint32_t(2)); }); });
(void)({ const Value t126196 = TX(825); set(a2_58890, NM(476), t126196, SITE(85622)); t126196; });
(void)({ const Value t126197 = TX(825); set(a2_58890, NM(138), t126197, SITE(85623)); t126197; });
(void)({ const Value t126200 = (truthy(({ const Value t126198 = S37_58889; ({ const Value t126199[] = {Value(0.5)}; invoke(t126198, NM(236), SITE(85624), t126199, uint32_t(1)); }); })) ? TX(736) : ({ 0.0; undefined; })); set(a2_58890, NM(57), t126200, SITE(85625)); t126200; });
(void)({ const Value t126201 = S37_58889; ({ const Value t126202[] = {TX(1218), Value((-24.0)), a2_58890}; invoke(t126201, NM(930), SITE(85626), t126202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126203 = a2_58890; ({ const Value t126204[] = {get(get(S37_58889, NM(956), SITE(85627)), NM(886), SITE(85628)), get(G.Z_1307, NM(356), SITE(85629)), made(SHAPE(241), {Value(true), Value(true)})}; invoke(t126203, NM(945), SITE(85630), t126204, uint32_t(3)); }); })});
(void)({ const double t126205 = 0.0; set(a2_58890, NM(476), Value(t126205), SITE(85631)); t126205; });
(void)(co_await Each{({ const Value t126206 = a2_58890; ({ const Value t126207[] = {TX(729), Value(2.6)}; invoke(t126206, NM(949), SITE(85632), t126207, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126208 = a2_58890; invoke(t126208, NM(465), SITE(85633), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp6 38891
Value w9122(const Call& c) { (void)c;     Value x_58992 = c[0]; Value t126741 = c[1]; if (t126741.undef()) t126741 = Value(0.0); Value a2_58993 = t126741; Value t126742 = c[2]; if (t126742.undef()) t126742 = Value(1.0); Value b_58994 = t126742; 
return (less(x_58992, a2_58993, 0) ? a2_58993 : (less(x_58992, b_58994, 1) ? b_58994 : x_58992));
}
// step 39409
Value w9187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59195 = c[0]; 
(void)({ const Value t127425 = self; const Value t127427 = get(t127425, NM(147), SITE(86586)); const Value t127428 = add(t127427, dt_59195); set(t127425, NM(147), t127428, SITE(86587)); t127428; });
for (Walk t127429(({ Arr* t127430 = array(1); spread(t127430, get(self, NM(1520), SITE(86588))); Value{t127430}; })); t127429.next();) { Value q2_59196 = t127429.now();
if (truthy(({ const bool t127433 = !truthy(get(q2_59196, NM(885), SITE(86589))); !t127433 ? Value(t127433) : get(({ const Value t127431 = get(q2_59196, NM(969), SITE(86590)); ({ const Value t127432[] = {dt_59195}; invoke(t127431, NM(514), SITE(86591), t127432, uint32_t(1)); }); }), NM(885), SITE(86592)); }))) {
(void)({ const bool t127434 = true; set(q2_59196, NM(885), Value(t127434), SITE(86593)); t127434; });
}
}
(void)({ const Value t127437 = ({ const Value t127435 = get(self, NM(1520), SITE(86594)); ({ const Value t127436[] = {Value(function(w9188, "", 1, {}, 2))}; invoke(t127435, NM(52), SITE(86595), t127436, uint32_t(1)); }); }); set(self, NM(1520), t127437, SITE(86596)); t127437; });
for (Walk t127438(get(self, NM(198), SITE(86597))); t127438.next();) { Value a2_59198 = t127438.now();
{
if (less(get(a2_59198, NM(665), SITE(86598)), Value(0.0), 0)) {
(void)({ const double t127439 = 0.0; set(a2_59198, NM(665), Value(t127439), SITE(86599)); t127439; });
}
(void)({ const Value t127440 = a2_59198; const Value t127442 = get(t127440, NM(147), SITE(86600)); const Value t127443 = add(t127442, dt_59195); set(t127440, NM(147), t127443, SITE(86601)); t127443; });
if (truthy(({ const Value t127446 = ({ const Value t127444 = get(a2_59198, NM(973), SITE(86602)); !truthy(t127444) ? t127444 : Value(!truthy(get(a2_59198, NM(2900), SITE(86603)))); }); !truthy(t127446) ? t127446 : ({ Value t127445 = G.FOWL_1077; element(t127445, get(a2_59198, NM(973), SITE(86604))); }); }))) {
{
double v_59199 = (less(dt_59195, Value(0.0), 1) ? (num(({ const Value t127447[] = {Value(({ Value t127451 = ({ const Value t127448 = get(a2_59198, NM(665), SITE(86605)); truthy(t127448) ? t127448 : Value(0.0); }); (num(t127451) - num(({ const Value t127450 = ({ const Value t127449 = get(a2_59198, NM(2911), SITE(86606)); !t127449.none() ? t127449 : get(a2_59198, NM(665), SITE(86607)); }); !t127450.none() ? t127450 : Value(0.0); }))); }))}; call(G.abs7_1346, undefined, t127447, uint32_t(1)); })) / num(dt_59195)) : 0.0);
(void)({ const Value t127455 = ({ const Value t127452[] = {({ Value t127454 = ({ const Value t127453 = get(a2_59198, NM(608), SITE(86608)); truthy(t127453) ? t127453 : Value(0.0); }); add(t127454, Value(((v_59199 > 0.4) ? (num(dt_59195) / 0.15) : ((-num(dt_59195)) / 0.4)))); })}; call(G.clamp6_1350, undefined, t127452, uint32_t(1)); }); set(a2_59198, NM(608), t127455, SITE(86609)); t127455; });
if (truthy(get(a2_59198, NM(608), SITE(86610)))) {
{
(void)({ const Value t127460 = ({ Value t127459 = ({ const Value t127456 = get(a2_59198, NM(847), SITE(86611)); truthy(t127456) ? t127456 : Value(0.0); }); add(t127459, Value(({ double t127458 = (num(dt_59195) * G.TAU19_1349); (t127458 * num(get(({ Value t127457 = G.FOWL_1077; element(t127457, get(a2_59198, NM(973), SITE(86612))); }), NM(2523), SITE(86613)))); }))); }); set(a2_59198, NM(847), t127460, SITE(86614)); t127460; });
(void)({ const double t127461 = ((v_59199 > 0.4) ? 1.0 : 0.0); set(a2_59198, NM(92), Value(t127461), SITE(86615)); t127461; });
}
}
}
}
(void)({ const Value t127463 = ({ const Value t127462 = get(a2_59198, NM(665), SITE(86616)); truthy(t127462) ? t127462 : Value(0.0); }); set(a2_59198, NM(2911), t127463, SITE(86617)); t127463; });
if (truthy(({ const Value t127464 = get(a2_59198, NM(984), SITE(86618)); !truthy(t127464) ? t127464 : Value(!truthy(get(a2_59198, NM(488), SITE(86619)))); }))) {
(void)({ const Value t127465 = self; ({ const Value t127466[] = {a2_59198, dt_59195}; invoke(t127465, NM(2524), SITE(86620), t127466, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127469 = ({ const Value t127467 = get(self, NM(198), SITE(86621)); ({ const Value t127468[] = {Value(function(w9189, "", 1, {}, 2))}; invoke(t127467, NM(52), SITE(86622), t127468, uint32_t(1)); }); }); set(self, NM(198), t127469, SITE(86623)); t127469; });
if (((less(get(self, NM(147), SITE(86624)), Value(420.0), 1) && !truthy(get(get(self, NM(919), SITE(86625)), NM(435), SITE(86626)))) && !truthy(get(get(self, NM(919), SITE(86627)), NM(119), SITE(86628))))) {
(void)({ const Value t127470 = Value(array()); set(self, NM(1520), t127470, SITE(86629)); t127470; });
}
return Value(less(lengthOf(get(self, NM(1520), SITE(86630)), SITE(86631)), Value(0.0), 1));
}
// trip 39612
Value w9203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59276 = c[0]; 
if (truthy(({ const Value t127782 = ({ const Value t127778 = get(self, NM(1786), SITE(86952)); truthy(t127778) ? t127778 : Value(!truthy(get(self, NM(872), SITE(86953)))); }); truthy(t127782) ? t127782 : Value(!equal(({ Value t127780; t127780 = ({ const Value t127781 = get(self, NM(956), SITE(86954)); if (t127781.none()) goto L127779; get(t127781, NM(56), SITE(86955)); }); L127779: t127780; }), TX(41))); }))) {
return Value(false);
}
Value S37_59277 = ({ const Value t127784 = ({ const Value t127783[] = {self, made(SHAPE(1512), {TX(674), Value((-1.0)), Value(true)}), made(SHAPE(224), {get(get(self, NM(872), SITE(86956)), NM(7), SITE(86957)), get(get(self, NM(872), SITE(86958)), NM(133), SITE(86959))})}; construct(G.Scene_1360, t127783, uint32_t(3)); }); set(self, NM(1786), t127784, SITE(86960)); t127784; });
(void)({ const Value t127785 = kind3_59276; set(S37_59277, NM(56), t127785, SITE(86961)); t127785; });
(void)({ const Value t127786 = self; ({ const Value t127787[] = {S37_59277, ({ const Value t127788[] = {S37_59277, kind3_59276}; call(G.trip2_6424, undefined, t127788, uint32_t(2)); })}; invoke(t127786, NM(351), SITE(86962), t127787, uint32_t(2)); }); });
return Value(true);
}
// cost 41751
double f9407(Value z_60359, Value q2_60346, Value a2_60351, Value b_60352, Value K_60330, double T5_60357) { Globals& G = *now_; 
return ({ double t130136 = ({ double t130134 = ({ double t130131 = ({ double t130128 = std::fabs((num(z_60359) - num(get(q2_60346, NM(133), SITE(88735))))); (t130128 + (equal(z_60359, Value(G.MID_1398)) ? 1.2 : 0.0)); }); (t130131 + ((less(a2_60351, Value(2.4), 0) && (({ double t130130 = (num(z_60359) - G.OURS2_1394); (t130130 * ({ Value t130129 = get(q2_60346, NM(133), SITE(88736)); (num(t130129) - G.OURS2_1394); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t130134 + ((less(b_60352, Value(2.4), 0) && (({ double t130133 = (num(z_60359) - G.THEIRS_1395); (t130133 * ({ Value t130132 = get(q2_60346, NM(133), SITE(88737)); (num(t130132) - G.THEIRS_1395); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t130136 + (({ double t130135 = std::fabs((num(z_60359) - num(get(q2_60346, NM(133), SITE(88738))))); (t130135 > (num(get(K_60330, NM(351), SITE(88739))) * (T5_60357 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 43322
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     const Value t130329 = listOf(c[0]); Value n3_60477 = element(t130329, 0.0); Value c2_60478 = element(t130329, 1.0); Value rim4_60479 = element(t130329, 2.0); Value brake_60480 = element(t130329, 3.0); Value more7_60481 = element(t130329, 4.0); 
return ({ Obj* t130330 = object(5); t130330->put(NM(140), n3_60477); t130330->put(NM(154), c2_60478); t130330->put(NM(221), ({ const Value t130331 = rim4_60479; truthy(t130331) ? t130331 : G.GREY2_1437; })); t130330->put(NM(564), ({ const Value t130332 = brake_60480; truthy(t130332) ? t130332 : TX(6932); })); copyInto(t130330, more7_60481); Value{t130330}; });
}
// PEAK 46623
Value w9500(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t130862 = G.peak2_1490; if (t130862.none()) { t130862 = ({ const Value t130863[] = {TX(7005)}; call(G.make3_1482, undefined, t130863, uint32_t(1)); }); G.peak2_1490 = t130862; } t130862; });
}
// lowOf 46786
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value i_60825 = c[0]; 
return ({ const Value t131013 = G.LOW3_1507; const Value t131014 = i_60825; Value t131012 = element(t131013, t131014); if (t131012.none()) { t131012 = ({ const Value t131015 = global(NM(14), SITE(89248)); ({ Arr* t131016 = array(1); spread(t131016, ({ const Value t131025 = ({ const Value t131023 = ({ const Value t131021 = ({ const Value t131019 = ({ const Value t131017 = Value(array()); ({ const Value t131018[] = {get(element(G.D4_1477, i_60825), NM(951), SITE(89249))}; invoke(t131017, NM(402), SITE(89250), t131018, uint32_t(1)); }); }); ({ const Value t131020[] = {TX(220)}; invoke(t131019, NM(17), SITE(89251), t131020, uint32_t(1)); }); }); ({ const Value t131022[] = {regex(TX(1528), "")}; invoke(t131021, NM(20), SITE(89252), t131022, uint32_t(1)); }); }); ({ const Value t131024[] = {Value(function(w9529, "", 1, {}, 2))}; invoke(t131023, NM(52), SITE(89253), t131024, uint32_t(1)); }); }); ({ const Value t131026[] = {Value(function(w9530, "", 1, {}, 2))}; invoke(t131025, NM(16), SITE(89254), t131026, uint32_t(1)); }); })); const Value t131016r = invoke(t131015, NM(302), SITE(89255), t131016->a, uint32_t(t131016->n)); keep(t131016); t131016r; }); }); put(t131013, t131014, t131012); } t131012; });
}
// on13 46810
Value f9550(double u_60876, Value L3_60864) { 
double j_60877 = ((u_60876 < 0.5) ? 0.0 : 1.0); double v_60878 = ((u_60876 * 2.0) - j_60877);
return listed({({ Value t131154 = element(element(L3_60864, j_60877), 0.0); add(t131154, Value((({ Value t131153 = element(element(L3_60864, (j_60877 + 1.0)), 0.0); (num(t131153) - num(element(element(L3_60864, j_60877), 0.0))); }) * v_60878))); }), ({ Value t131156 = element(element(L3_60864, j_60877), 1.0); add(t131156, Value((({ Value t131155 = element(element(L3_60864, (j_60877 + 1.0)), 1.0); (num(t131155) - num(element(element(L3_60864, j_60877), 1.0))); }) * v_60878))); })});
}
// outside 48146
Value w9562(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1763;
}
// extinguisher 48186
Value w9597(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1727;
}
// function 49845
Value w9808(const Call& c) { (void)c;     const Value t132864 = listOf(c[0]); Value z_62000 = element(t132864, 0.0); Value gap3_62001 = element(t132864, 1.0); Value far7_62002 = element(t132864, 2.0); Value i_62003 = c[1]; 
return made(SHAPE(1582), {TX(1651), z_62000, gap3_62001, (truthy(far7_62002) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_62002) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_62002) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_62003});
}
// under 51107
Value w9871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62371 = c[0]; Value t134224 = c[1]; if (t134224.undef()) t134224 = Value(0.0); Value side7_62372 = t134224; 
Value o_62373 = ({ const Value t134225 = get(self, NM(1297), SITE(91099)); truthy(t134225) ? t134225 : Value(object()); });
(void)({ const double t134227 = ({ const double t134226 = 0.0; set(self, NM(2974), Value(t134226), SITE(91100)); t134226; }); set(self, NM(2372), Value(t134227), SITE(91101)); t134227; });
if (truthy(get(o_62373, NM(471), SITE(91102)))) {
return Value(0.0);
}
double film2_62374 = ({ double t134229 = G.DEEP_1647; Jmin(t134229, num(({ const Value t134228 = get(o_62373, NM(1918), SITE(91103)); truthy(t134228) ? t134228 : Value(0.0); }))); });
double mm_62375 = film2_62374; double n3_62376 = 0.0; double deep4_62377 = 0.0;
for (Walk t134230(({ const Value t134231 = self; ({ const Value t134232[] = {Value(((num(s2_62371) - G.AXLE_1645) - 0.2)), add(add(s2_62371, Value(G.AXLE_1645)), Value(0.2))}; invoke(t134231, NM(1877), SITE(91104), t134232, uint32_t(2)); }); })); t134230.next();) { Value p_62378 = t134230.now();
for (Walk t134233(listed({Value((-G.AXLE_1645)), Value(G.AXLE_1645)})); t134233.next();) { Value y_62379 = t134233.now();
if (({ double t134235 = std::fabs(({ Value t134234 = add(s2_62371, y_62379); (num(t134234) - num(get(p_62378, NM(77), SITE(91105)))); })); less(Value(t134235), get(p_62378, NM(58), SITE(91106)), 0); })) {
{
for (Walk t134236(listed({Value((-G.WHEEL_1644)), Value(G.WHEEL_1644)})); t134236.next();) { Value e_62380 = t134236.now();
if (truthy(({ const bool t134241 = ({ double t134238 = std::fabs(({ Value t134237 = add(side7_62372, e_62380); (num(t134237) - num(get(p_62378, NM(7), SITE(91107)))); })); less(Value(t134238), add(get(p_62378, NM(4), SITE(91108)), Value(0.1)), 0); }); !t134241 ? Value(t134241) : ({ const Value t134239 = G.TREAD2_1646; ({ const Value t134240[] = {Value(function(w9872, "", 1, {p_62378, side7_62372, e_62380, s2_62371, y_62379}, 2))}; invoke(t134239, NM(55), SITE(91109), t134240, uint32_t(1)); }); }); }))) {
{
(n3_62376 = (n3_62376 + 1.0));
(void)(deep4_62377 = ({ double t134242 = deep4_62377; Jmax(t134242, num(get(p_62378, NM(153), SITE(91110)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t134244 = n3_62376; !truthy(t134244) ? Value(t134244) : Value(({ double t134243 = deep4_62377; (t134243 > mm_62375); })); }))) {
{
(void)(mm_62375 = deep4_62377);
(void)({ const double t134245 = (1.0 - (n3_62376 / 4.0)); set(self, NM(2372), Value(t134245), SITE(91111)); t134245; });
(void)({ const double t134246 = ((n3_62376 > 3.0) ? 0.0 : film2_62374); set(self, NM(2974), Value(t134246), SITE(91112)); t134246; });
}
}
for (Walk t134247(({ const Value t134248 = self; ({ const Value t134249[] = {Value((num(s2_62371) - 3.0)), add(s2_62371, Value(3.0))}; invoke(t134248, NM(1878), SITE(91113), t134249, uint32_t(2)); }); })); t134247.next();) { Value f3_62382 = t134247.now();
if (((less(s2_62371, get(f3_62382, NM(125), SITE(91114)), 1) && less(s2_62371, get(f3_62382, NM(522), SITE(91115)), 0)) && ({ double t134253 = (({ Value t134252 = get(f3_62382, NM(13), SITE(91116)); (num(t134252) - num(({ const Value t134250 = get(self, NM(144), SITE(91117)); ({ const Value t134251[] = {s2_62371}; invoke(t134250, NM(40), SITE(91118), t134251, uint32_t(1)); }); }))); }) * 1000.0); (t134253 > mm_62375); }))) {
{
(void)(mm_62375 = (({ Value t134256 = get(f3_62382, NM(13), SITE(91119)); (num(t134256) - num(({ const Value t134254 = get(self, NM(144), SITE(91120)); ({ const Value t134255[] = {s2_62371}; invoke(t134254, NM(40), SITE(91121), t134255, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t134258 = ({ const double t134257 = 0.0; set(self, NM(2974), Value(t134257), SITE(91122)); t134257; }); set(self, NM(2372), Value(t134258), SITE(91123)); t134258; });
}
}
}
return Value(mm_62375);
}
// when 51238
Value w9882(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62404 = c[0]; 
return Value(({ Value t134335 = ({ const Value t134334[] = {get(q2_62404, NM(146), SITE(91187)), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t134334, uint32_t(3)); }); (num(t134335) * (1.0 - (0.7 * num(get(q2_62404, NM(128), SITE(91188)))))); }));
}
// tick 52013
Value w9947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62713 = c[0]; Value here3_62714 = c[1]; 
(void)({ const Value t135504 = ({ Value t135503 = ({ const Value t135500 = get(self, NM(1807), SITE(92079)); truthy(t135500) ? t135500 : Value(0.0); }); add(t135503, Value((num(dt_62713) * num(({ const Value t135501[] = {Value(0.45), Value(1.35), ({ const Value t135502[] = {get(here3_62714, NM(128), SITE(92080)), Value(0.1), Value(0.85)}; call(G.ease_227, undefined, t135502, uint32_t(3)); })}; call(G.mix3_225, undefined, t135501, uint32_t(3)); }))))); }); set(self, NM(1807), t135504, SITE(92081)); t135504; });
return undefined;
}
// heavyOf 52264
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value o_62868 = c[0]; 
return (({ Value t135852 = get(o_62868, NM(468), SITE(92363)); equal(t135852, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t135844[] = {Value(({ double t135851 = ({ double t135850 = ({ double t135849 = ({ double t135847 = (1.05 * num(({ const Value t135845[] = {Value(({ Value t135846 = get(o_62868, NM(128), SITE(92356)); (num(t135846) * (1.0 - num(get(o_62868, NM(918), SITE(92357))))); })), Value(0.2), Value(1.0)}; call(G.ease_227, undefined, t135845, uint32_t(3)); }))); (t135847 + (0.3 * num(get(o_62868, NM(468), SITE(92358))))); }); (t135849 + ({ double t135848 = (0.42 * num(get(o_62868, NM(1192), SITE(92359)))); (t135848 * (1.0 - num(get(o_62868, NM(1368), SITE(92360))))); })); }); (t135850 + (0.5 * num(get(o_62868, NM(1281), SITE(92361))))); }); (t135851 + (0.4 * num(get(o_62868, NM(1368), SITE(92362))))); }))}; call(G.clamp4_224, undefined, t135844, uint32_t(1)); }));
}
// seen 52822
Value w10015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_63352 = c[0]; 
return add(own9_63352, ({ const Value t136769 = get(self, NM(953), SITE(93191)); truthy(t136769) ? t136769 : Value(0.0); }));
}
// function 53270
Value w10051(const Call& c) { (void)c;   const Value q2_63801 = c.fn->held_()[0];  const Value t137432 = listOf(c[0]); Value u_63802 = element(t137432, 0.0); Value v_63803 = element(t137432, 1.0); 
return ({ const Value t137433 = q2_63801; ({ const Value t137434[] = {u_63802, v_63803}; invoke(t137433, NM(43), SITE(93720), t137434, uint32_t(2)); }); });
}
// hub 53351
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value p_63861 = c[0]; Value t137512 = c[1]; if (t137512.undef()) t137512 = Value(object()); Value s2_63862 = t137512; 
if (truthy(get(s2_63862, NM(1100), SITE(93773)))) {
{
(void)({ const Value t137513 = p_63861; ({ const Value t137514[] = {Value(0.0), Value(0.0), Value(0.02), TX(7064), Value(0.8)}; invoke(t137513, NM(137), SITE(93774), t137514, uint32_t(5)); }); });
(void)({ const Value t137515 = p_63861; ({ const Value t137516[] = {Value(0.0), Value(0.0), Value(0.008), TX(233), Value(0.0)}; invoke(t137515, NM(137), SITE(93775), t137516, uint32_t(5)); }); });
(void)({ const Value t137517[] = {p_63861, Value(0.105), Value(0.1)}; call(G.caliper_1694, undefined, t137517, uint32_t(3)); });
return undefined;
}
}
Value R4_63863 = ({ const Value t137518 = get(s2_63862, NM(152), SITE(93776)); truthy(t137518) ? t137518 : Value(0.14); });
if (truthy(get(s2_63862, NM(1055), SITE(93777)))) {
{
(void)({ const Value t137519 = p_63861; ({ const Value t137520[] = {Value(0.0), Value(0.0), get(s2_63862, NM(1055), SITE(93778)), TX(1587), Value(0.0)}; invoke(t137519, NM(137), SITE(93779), t137520, uint32_t(5)); }); });
(void)({ const Value t137521 = get(p_63861, NM(7), SITE(93780)); invoke(t137521, NM(31), SITE(93781), nullptr, uint32_t(0)); });
(void)({ const Value t137522 = get(p_63861, NM(7), SITE(93782)); invoke(t137522, NM(174), SITE(93783), nullptr, uint32_t(0)); });
(void)({ const Value t137523 = get(p_63861, NM(7), SITE(93784)); ({ const Value t137524[] = {Value(0.0), Value(0.0), get(s2_63862, NM(1055), SITE(93785)), Value(0.0), Value(G.TAU29_1676)}; invoke(t137523, NM(190), SITE(93786), t137524, uint32_t(5)); }); });
(void)({ const Value t137525 = get(p_63861, NM(7), SITE(93787)); invoke(t137525, NM(305), SITE(93788), nullptr, uint32_t(0)); });
(void)({ const Value t137526 = p_63861; ({ const Value t137527[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_63862, NM(1055), SITE(93789))) * 1.05))})}), TX(7065), Value(0.045)}; invoke(t137526, NM(270), SITE(93790), t137527, uint32_t(3)); }); });
{ double n3_63864 = 0.0;
for (; (n3_63864 < 5.0); (n3_63864 = (n3_63864 + 1.0))) {
(void)({ const Value t137529 = p_63861; ({ const Value t137530[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_63864 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_63864 * 0.042)))})}), TX(3881), Value(0.017)}; invoke(t137529, NM(198), SITE(93791), t137530, uint32_t(3)); }); });
} }
(void)({ const Value t137531 = p_63861; ({ const Value t137532[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(7066), Value(0.035)}; invoke(t137531, NM(270), SITE(93792), t137532, uint32_t(3)); }); });
(void)({ const Value t137533 = get(p_63861, NM(7), SITE(93793)); invoke(t137533, NM(38), SITE(93794), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137534 = p_63861; ({ const Value t137535[] = {Value(0.0), Value(0.0), Value(0.075), TX(1687)}; invoke(t137534, NM(137), SITE(93795), t137535, uint32_t(4)); }); });
if (!equal(get(s2_63862, NM(246), SITE(93796)), Value(0.0))) {
(void)({ const Value t137536 = p_63861; ({ const Value t137537[] = {Value(0.0), ({ const Value t137538 = get(s2_63862, NM(1474), SITE(93797)); truthy(t137538) ? t137538 : Value(0.0); }), Value(function(w10064, "", 1, {s2_63862, R4_63863}, 2))}; invoke(t137536, NM(447), SITE(93798), t137537, uint32_t(3)); }); });
}
(void)({ const Value t137539 = p_63861; ({ const Value t137540[] = {Value(0.0), Value(0.0), Value(0.034), TX(7066)}; invoke(t137539, NM(137), SITE(93799), t137540, uint32_t(4)); }); });
{ double n3_63868 = 0.0;
for (; (n3_63868 < 5.0); (n3_63868 = (n3_63868 + 1.0))) {
(void)({ const Value t137542 = p_63861; ({ const Value t137543[] = {Value((std::cos(((({ double t137544 = n3_63868; (t137544 * G.TAU29_1676); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t137545 = n3_63868; (t137545 * G.TAU29_1676); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(7064), Value(0.6)}; invoke(t137542, NM(137), SITE(93800), t137543, uint32_t(5)); }); });
} }
if (!equal(get(s2_63862, NM(1149), SITE(93801)), null)) {
{
Value u_63869 = ({ const Value t137546 = get(s2_63862, NM(1149), SITE(93802)); truthy(t137546) ? t137546 : Value(0.0); }); Value a2_63870 = ({ const Value t137547[] = {Value(0.0), Value(1.05), u_63869}; call(G.mix6_1678, undefined, t137547, uint32_t(3)); });
(void)({ const Value t137548 = p_63861; ({ const Value t137549[] = {Value(({ double t137550 = (((-std::cos(0.35)) * num(R4_63863)) * 0.78); (t137550 - (num(u_63869) * 0.02)); })), Value(({ double t137551 = ((std::sin(0.35) * num(R4_63863)) * 0.78); (t137551 + (num(u_63869) * 0.17)); })), Value(function(w10066, "", 1, {s2_63862}, 2)), add(Value(0.35), a2_63870)}; invoke(t137548, NM(447), SITE(93803), t137549, uint32_t(4)); }); });
if (less(u_63869, Value(0.5), 1)) {
(void)({ const Value t137552 = p_63861; ({ const Value t137553[] = {listed({listed({Value((((-std::cos(0.35)) * num(R4_63863)) * 0.78)), Value(((num(R4_63863) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t137554 = get(s2_63862, NM(1055), SITE(93804)); truthy(t137554) ? t137554 : Value(0.34); })) * 0.96))})}), TX(7064), Value(0.009)}; invoke(t137552, NM(198), SITE(93805), t137553, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 53371
Value w10065(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_63865 = c.fn->held_()[0]; const Value R4_63863 = c.fn->held_()[1]; const Value s2_63862 = c.fn->held_()[2];   
(void)({ const Value t137558 = p2_63865; ({ const Value t137559[] = {Value(0.0), Value(0.0), R4_63863, (truthy(get(s2_63862, NM(1299), SITE(93810))) ? ({ const Value t137560 = p2_63865; ({ const Value t137561[] = {Value((-num(R4_63863))), R4_63863, R4_63863, Value((-num(R4_63863))), listed({Value(0.0), TX(7067)}), listed({Value(0.45), TX(4087)}), listed({Value(1.0), TX(7068)})}; invoke(t137560, NM(251), SITE(93808), t137561, uint32_t(7)); }); }) : ({ const Value t137562 = p2_63865; ({ const Value t137563[] = {Value((-num(R4_63863))), R4_63863, R4_63863, Value((-num(R4_63863))), listed({Value(0.0), TX(7069)}), listed({Value(0.5), TX(7070)}), listed({Value(1.0), TX(7071)})}; invoke(t137562, NM(251), SITE(93809), t137563, uint32_t(7)); }); }))}; invoke(t137558, NM(137), SITE(93811), t137559, uint32_t(4)); }); });
(void)({ const Value t137564 = p2_63865; ({ const Value t137565[] = {Value(0.0), Value(0.0), Value((num(R4_63863) * 0.62)), TX(1687)}; invoke(t137564, NM(137), SITE(93812), t137565, uint32_t(4)); }); });
if (!truthy(get(s2_63862, NM(1299), SITE(93813)))) {
for (Walk t137566(listed({Value(0.72), Value(0.8), Value(0.9)})); t137566.next();) { Value q2_63866 = t137566.now();
(void)({ const Value t137567 = p2_63865; ({ const Value t137568[] = {Value(0.0), Value(0.0), Value((num(R4_63863) * num(q2_63866))), Value(0.0), Value(G.TAU29_1676), TX(7072), Value(0.003)}; invoke(t137567, NM(190), SITE(93814), t137568, uint32_t(7)); }); });
}
} else {
{ double n3_63867 = 0.0;
for (; (n3_63867 < 10.0); (n3_63867 = (n3_63867 + 1.0))) {
(void)({ const Value t137570 = p2_63865; ({ const Value t137571[] = {Value(((std::cos(((({ double t137572 = n3_63867; (t137572 * G.TAU29_1676); }) / 10.0) + 0.3)) * num(R4_63863)) * 0.82)), Value(((std::sin(((({ double t137573 = n3_63867; (t137573 * G.TAU29_1676); }) / 10.0) + 0.3)) * num(R4_63863)) * 0.82)), Value(0.006), TX(7073), Value(0.0)}; invoke(t137570, NM(137), SITE(93815), t137571, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 54137
Value w10155(const Call& c) { (void)c;   const Value G17_64123 = c.fn->held_()[0]; const Value p_64122 = c.fn->held_()[1]; const Value hx7_64127 = c.fn->held_()[2]; const Value hy2_64128 = c.fn->held_()[3]; const double a2_64129 = num(c.fn->held_()[4]);  Value p3_64134 = c[0]; 
return f10152(Value(function(w10156, "", 1, {G17_64123}, 2)), p_64122, hx7_64127, hy2_64128, G17_64123, a2_64129);
}
// sack 54274
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value p_64214 = c[0]; Value t138577 = c[1]; if (t138577.undef()) t138577 = Value(0.55); Value h4_64215 = t138577; 
(void)({ const Value t138578 = p_64214; ({ const Value t138579[] = {glue({TX(1694), Value(((-num(h4_64215)) * 0.36)), TX(7291), Value(((-num(h4_64215)) * 0.46)), TX(220), Value((num(h4_64215) * 0.5)), TX(220), Value(((-num(h4_64215)) * 0.22)), TX(220), Value((num(h4_64215) * 0.82)), TX(1941), Value(((-num(h4_64215)) * 0.28)), TX(220), h4_64215, TX(1938), Value((num(h4_64215) * 0.28)), TX(1941), Value((num(h4_64215) * 0.22)), TX(220), Value((num(h4_64215) * 0.82)), TX(1578), Value((num(h4_64215) * 0.46)), TX(220), Value((num(h4_64215) * 0.5)), TX(220), Value((num(h4_64215) * 0.36)), TX(6761)}), TX(7292), G.INK5_1749, Value(0.01)}; invoke(t138578, NM(232), SITE(94360), t138579, uint32_t(4)); }); });
{ double n3_64216 = 0.0;
for (; (n3_64216 < 5.0); (n3_64216 = (n3_64216 + 1.0))) {
(void)({ const Value t138581 = p_64214; ({ const Value t138582[] = {listed({listed({Value(((-num(h4_64215)) * 0.34)), Value((num(h4_64215) * (0.12 + (n3_64216 * 0.15))))}), listed({Value((num(h4_64215) * 0.34)), Value((num(h4_64215) * (0.1 + (n3_64216 * 0.15))))})}), TX(7293), Value(0.007)}; invoke(t138581, NM(198), SITE(94361), t138582, uint32_t(3)); }); });
} }
(void)({ const Value t138583 = p_64214; ({ const Value t138584[] = {TX(7294), Value(0.0), Value((num(h4_64215) * 0.34)), Value((num(h4_64215) * 0.18)), TX(7295)}; invoke(t138583, NM(147), SITE(94362), t138584, uint32_t(5)); }); });
for (Walk t138585(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t138585.next();) { const Value t138586 = listOf(t138585.now()); Value a2_64217 = element(t138586, 0.0); Value b_64218 = element(t138586, 1.0);
(void)({ const Value t138587 = p_64214; ({ const Value t138588[] = {Value((num(a2_64217) * num(h4_64215))), Value((num(b_64218) * num(h4_64215))), Value(function(w10179, "", 1, {h4_64215}, 2))}; invoke(t138587, NM(447), SITE(94363), t138588, uint32_t(3)); }); });
}
return undefined;
}
// doomed 54374
Value w10197(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64265 = c[0]; 
return Value(!!truthy(({ const Value t138711 = element(G.OUT2_1771, place9_64265); !truthy(t138711) ? t138711 : ({ Value t138710 = G.DOOM_1772; element(t138710, element(element(G.OUT2_1771, place9_64265), 0.0)); }); })));
}
// squeeze 56200
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value d_64639 = c[0]; 
(void)(d_64639 = Value(({ Value t139379 = d_64639; (num(t139379) - ({ double t139378 = G.TAU32_1817; (t139378 * Jround(({ Value t139377 = d_64639; (num(t139377) / G.TAU32_1817); }))); })); })));
double a2_64640 = ({ double t139380 = std::fabs(num(d_64639)); (t139380 / G.RAD6_1818); });
return Value(({ double t139383 = (({ double t139381 = Jsign(num(d_64639)); (t139381 * G.RAD6_1818); }) * a2_64640); (t139383 * (0.27 + (0.73 * num(({ const Value t139382[] = {Value(a2_64640), Value(88.0), Value(180.0)}; call(G.ease_227, undefined, t139382, uint32_t(3)); }))))); }));
}
// function 63123
Value w10501(const Call& c) { (void)c;     Value R4_66093 = c[0]; 
return Value((truthy(get(R4_66093, NM(1402), SITE(97055))) ? 1.0 : 0.0));
}
// day2 63405
Value w10530(const Call& c) { (void)c;     Value e_66224 = c[0]; 
return Value(less(get(e_66224, NM(218), SITE(97172)), Value(0.6), 0));
}
// text 64636
Value w10656(const Call& c) { (void)c;   const Value m3_66672 = c.fn->held_()[0]; const Value K_66669 = c.fn->held_()[1]; const Value c2_66675 = c.fn->held_()[2]; const Value X_66676 = c.fn->held_()[3]; const Value Y_66677 = c.fn->held_()[4]; const Value x_66670 = c.fn->held_()[5]; const Value dir_66674 = c.fn->held_()[6]; const Value y_66671 = c.fn->held_()[7];  Value t_66701 = c[0]; Value a2_66702 = c[1]; Value b_66703 = c[2]; Value h4_66704 = c[3]; Value col_66705 = c[4]; Value t144117 = c[5]; if (t144117.undef()) t144117 = TX(11); Value al_66706 = t144117; Value t144118 = c[6]; if (t144118.undef()) t144118 = Value(700.0); Value w_66707 = t144118; 
if (((num(h4_66704) * num(m3_66672)) < 3.4)) {
return undefined;
}
(void)({ const Value t144121 = ({ const Value t144119 = K_66669; ({ const Value t144120[] = {Value((num(h4_66704) * num(m3_66672))), w_66707}; invoke(t144119, NM(298), SITE(97792), t144120, uint32_t(2)); }); }); set(c2_66675, NM(24), t144121, SITE(97793)); t144121; });
(void)({ const Value t144122 = al_66706; set(c2_66675, NM(28), t144122, SITE(97794)); t144122; });
(void)({ const Value t144123 = col_66705; set(c2_66675, NM(25), t144123, SITE(97795)); t144123; });
(void)({ const Value t144124 = c2_66675; ({ const Value t144125[] = {t_66701, f10650(a2_66702, x_66670, m3_66672, dir_66674), Value(f10651(b_66703, y_66671, m3_66672))}; invoke(t144124, NM(29), SITE(97796), t144125, uint32_t(3)); }); });
(void)({ const Value t144126 = TX(12); set(c2_66675, NM(28), t144126, SITE(97797)); t144126; });
return undefined;
}
// lights 66085
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_67478 = c[0]; Value q2_67479 = c[1]; Value T5_67480 = c[2]; 
const Value t146448 = K_67478; needObject(t146448); Value c2_67481 = get(t146448, NM(154), SITE(99257)); const Value t146449 = T5_67480; needObject(t146449); Value x_67482 = get(t146449, NM(7), SITE(99258)); Value y_67483 = get(t146449, NM(8), SITE(99259)); Value m3_67484 = get(t146449, NM(250), SITE(99260)); double t_67485 = Jmod(num(get(K_67478, NM(148), SITE(99261))), 40.0); double n3_67486 = 3.0; Value go4_67487 = ({ const Value t146450[] = {Value(t_67485), Value(30.0), Value(31.2)}; call(G.ease_227, undefined, t146450, uint32_t(3)); }); double a2_67488 = ({ double t146453 = ({ Value t146451 = get(get(K_67478, NM(186), SITE(99262)), NM(341), SITE(99263)); (num(t146451) * (1.0 - num(go4_67487))); }); (t146453 * num(({ const Value t146452[] = {Value(t_67485), Value(0.0), Value(4.0)}; call(G.ease_227, undefined, t146452, uint32_t(3)); }))); });
if ((a2_67488 < 0.02)) {
return undefined;
}
{ double j_67489 = 0.0;
for (; (j_67489 < n3_67486); (j_67489 = (j_67489 + 1.0))) {
{
Value X_67490 = ({ Value t146457 = ({ Value t146456 = add(x_67482, Value(((j_67489 - 1.0) * 13.0))); add(t146456, Value((5.0 * std::sin(({ double t146455 = (num(get(K_67478, NM(148), SITE(99264))) * 0.4); (t146455 + j_67489); }))))); }); add(t146457, Value((num(go4_67487) * 300.0))); }); double Y_67491 = ({ double t146460 = ({ double t146459 = (num(y_67483) - 34.0); (t146459 - (8.0 * std::sin(({ double t146458 = (num(get(K_67478, NM(148), SITE(99265))) * 0.3); (t146458 + (j_67489 * 2.0)); })))); }); (t146460 - (num(go4_67487) * 60.0)); });
(void)({ const Value t146461[] = {K_67478, X_67490, Value(Y_67491), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_67488))}; call(G.glow2_2082, undefined, t146461, uint32_t(6)); });
(void)({ const Value t146464 = ({ const Value t146462 = K_67478; ({ const Value t146463[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_67488)}; invoke(t146462, NM(248), SITE(99266), t146463, uint32_t(2)); }); }); set(c2_67481, NM(25), t146464, SITE(99267)); t146464; });
(void)({ const Value t146465 = c2_67481; invoke(t146465, NM(174), SITE(99268), nullptr, uint32_t(0)); });
(void)({ const Value t146466 = c2_67481; ({ const Value t146467[] = {X_67490, Value(Y_67491), Value(1.7), Value(0.0), Value(G.TAU35_2073)}; invoke(t146466, NM(190), SITE(99269), t146467, uint32_t(5)); }); });
(void)({ const Value t146468 = c2_67481; invoke(t146468, NM(176), SITE(99270), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_67484; undefined; });
return undefined;
}
// function 66450
Value w10827(const Call& c) { (void)c;   const Value f3_67672 = c.fn->held_()[0];  Value __67673 = c[0]; Value i_67674 = c[1]; 
return ({ const Value t146823[] = {add(i_67674, Value(1.0))}; call(f3_67672, undefined, t146823, uint32_t(1)); });
}
// function 66768
Value w10845(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_67736 = c.fn->held_()[0]; const Value water5_67737 = c.fn->held_()[1];  Value K_67738 = c[0]; Value n3_67739 = c[1]; Value z_67740 = c[2]; Value i0_67741 = c[3]; Value N8_67742 = c[4]; Value x02_67743 = c[5]; Value dx_67744 = c[6]; Value SP_67745 = c[7]; Value Y_67746 = c[8]; 
(void)({ const Value t146899[] = {K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746}; call(first3_67736, undefined, t146899, uint32_t(9)); });
if (truthy(({ const bool t146901 = equal(z_67740, Value(260.0)); !t146901 ? Value(t146901) : ({ const Value t146900[] = {K_67738, TX(6439)}; call(G.has4_2146, undefined, t146900, uint32_t(2)); }); }))) {
(void)f2563(K_67738);
}
(void)({ const Value t146902[] = {K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746}; call(water5_67737, undefined, t146902, uint32_t(9)); });
Value sd_67747 = get(get(K_67738, NM(144), SITE(99481)), NM(131), SITE(99482));
if (truthy(({ const Value t146903[] = {K_67738, TX(1947)}; call(G.has4_2146, undefined, t146903, uint32_t(2)); }))) {
{
if ((less(z_67740, Value(1800.0), 2) && less(z_67740, Value(68.0), 3))) {
(void)f2572(K_67738, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746, z_67740);
}
if (equal(z_67740, Value(53.0))) {
(void)f2569(K_67738);
}
}
}
if (truthy(({ const Value t146906 = ({ const Value t146905 = ({ const Value t146904[] = {K_67738, TX(7342)}; call(G.has4_2146, undefined, t146904, uint32_t(2)); }); !truthy(t146905) ? t146905 : Value(less(z_67740, Value(480.0), 3)); }); !truthy(t146906) ? t146906 : Value(less(z_67740, Value(3600.0), 2)); }))) {
(void)f159(K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746, made(SHAPE(1679), {Value(function(w10846, "share", 2, {sd_67747, K_67738}, 2)), element(made(SHAPE(1680), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_67740), ({ Value t146907 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t146907, Jmod(num(n3_67739), 4.0)); }), Value((less(z_67740, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1680), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_67740), Value(30.0)}));
}
if (truthy(({ const Value t146910 = ({ const Value t146909 = ({ const Value t146908[] = {K_67738, TX(7595)}; call(G.has4_2146, undefined, t146908, uint32_t(2)); }); !truthy(t146909) ? t146909 : Value(less(z_67740, Value(1800.0), 2)); }); !truthy(t146910) ? t146910 : Value(less(z_67740, Value(95.0), 3)); }))) {
{
Value th2_67750 = element(made(SHAPE(548), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_67740); Value top3_67751 = element(made(SHAPE(548), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_67740); double e0_67752 = std::floor((((num(get(K_67738, NM(643), SITE(99483))) - 8.0) / num(th2_67750)) / 2.0)); Value l_67753 = Value(array());
{ double e_67754 = e0_67752;
for (; ({ double t146912 = ((e_67754 * num(th2_67750)) * 2.0); less(Value(t146912), add(get(K_67738, NM(643), SITE(99484)), top3_67751), 0); }); (e_67754 = (e_67754 + 1.0))) {
(void)({ const Value t146913 = l_67753; ({ const Value t146914[] = {listed({Value(({ double t146916 = ((e_67754 * num(th2_67750)) * 2.0); (t146916 + (num(({ const Value t146915[] = {sd_67747, Value(e_67754), n3_67739}; call(G.hash_228, undefined, t146915, uint32_t(3)); })) * num(th2_67750))); })), Value(({ double t146918 = ((e_67754 * num(th2_67750)) * 2.0); (t146918 + (num(th2_67750) * (1.0 + (0.9 * num(({ const Value t146917[] = {sd_67747, Value(e_67754), add(n3_67739, Value(9.0))}; call(G.hash_228, undefined, t146917, uint32_t(3)); })))))); })), ({ Value t146919 = G.CLAY2_2164; element(t146919, Jmod((Jmod(num(add(Value((e_67754 * 3.0)), n3_67739)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_67754) & i32(63.0)) + 5.0))})}; invoke(t146913, NM(2), SITE(99485), t146914, uint32_t(1)); }); });
} }
(void)f2560(K_67738, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746, Value(function(w10847, "", 1, {}, 2)), l_67753, 0.8, MISSING);
}
}
if (truthy(({ const Value t146922 = ({ const Value t146921 = ({ const Value t146920[] = {K_67738, TX(6439)}; call(G.has4_2146, undefined, t146920, uint32_t(2)); }); !truthy(t146921) ? t146921 : Value(less(z_67740, Value(900.0), 3)); }); !truthy(t146922) ? t146922 : Value(less(z_67740, Value(3600.0), 2)); }))) {
(void)f159(K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746, made(SHAPE(1679), {Value(function(w10848, "share", 1, {K_67738, sd_67747, n3_67739, z_67740}, 2)), element(made(SHAPE(1681), {Value(16.0), Value(40.0), Value(80.0)}), z_67740), ({ Value t146923 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t146923, Jmod(num(n3_67739), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1681), {Value(10.0), Value(24.0), Value(48.0)}), z_67740), Value(34.0)}));
}
if (truthy(({ const Value t146925 = ({ const Value t146924[] = {K_67738, TX(1949)}; call(G.has4_2146, undefined, t146924, uint32_t(2)); }); !truthy(t146925) ? t146925 : Value(((equal(z_67740, Value(480.0)) || equal(z_67740, Value(900.0))) || equal(z_67740, Value(1800.0)))); }))) {
(void)f2577(K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744);
}
if (truthy(({ const Value t146926[] = {K_67738, TX(1948)}; call(G.has4_2146, undefined, t146926, uint32_t(2)); }))) {
(void)f2575(K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746);
}
if (((equal(get(({ Value t146927 = get(K_67738, NM(389), SITE(99486)); element(t146927, get(K_67738, NM(390), SITE(99487))); }), NM(615), SITE(99488)), TX(7596)) && !truthy(({ const Value t146928[] = {K_67738, TX(1950)}; call(G.has4_2146, undefined, t146928, uint32_t(2)); }))) && (((equal(z_67740, Value(480.0)) || equal(z_67740, Value(900.0))) || equal(z_67740, Value(1800.0))) || equal(z_67740, Value(3600.0))))) {
(void)f2580(K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746);
}
if (truthy(({ const Value t146930 = ({ const Value t146929[] = {K_67738, TX(1951)}; call(G.has4_2146, undefined, t146929, uint32_t(2)); }); !truthy(t146930) ? t146930 : Value(((equal(z_67740, Value(900.0)) || equal(z_67740, Value(1800.0))) || equal(z_67740, Value(3600.0)))); }))) {
(void)f2583(K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744, SP_67745, Y_67746);
}
if (truthy(({ const Value t146932 = ({ const Value t146931[] = {K_67738, TX(1952)}; call(G.has4_2146, undefined, t146931, uint32_t(2)); }); !truthy(t146932) ? t146932 : Value((equal(z_67740, Value(1800.0)) || equal(z_67740, Value(900.0)))); }))) {
(void)f2586(K_67738, n3_67739, z_67740, i0_67741, N8_67742, x02_67743, dx_67744);
}
if (truthy(({ const Value t146934 = ({ const Value t146933[] = {K_67738, TX(1958)}; call(G.has4_2146, undefined, t146933, uint32_t(2)); }); !truthy(t146934) ? t146934 : Value(((equal(z_67740, Value(480.0)) || equal(z_67740, Value(260.0))) || equal(z_67740, Value(150.0)))); }))) {
{
(void)f2605(K_67738, z_67740);
if (!equal(z_67740, Value(150.0))) {
(void)f2603(K_67738, z_67740);
}
}
}
if (truthy(({ const Value t146936 = ({ const Value t146935[] = {K_67738, TX(1986)}; call(G.has4_2146, undefined, t146935, uint32_t(2)); }); !truthy(t146936) ? t146936 : Value(equal(z_67740, Value(95.0))); }))) {
(void)f2640(K_67738);
}
return undefined;
}
// share3 67850
Value w10913(const Call& c) { (void)c;     Value K_67957 = c[0]; Value k_67958 = c[1]; 
return Value(function(w10914, "", 1, {K_67957, k_67958}, 2));
}
// mod 68218
Value w10925(const Call& c) { (void)c;     Value a2_67979 = c[0]; Value n3_67980 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_67979), num(n3_67980))), n3_67980)), num(n3_67980)));
}
// function 69794
Value w11091(const Call& c) { (void)c;   const Value q2_69012 = c.fn->held_()[0]; const Value K_69011 = c.fn->held_()[1];  Value X_69019 = c[0]; 
return (less(get(q2_69012, NM(133), SITE(101416)), Value(52.0), 0) ? ({ const Value t150076 = get(K_69011, NM(144), SITE(101411)); ({ const Value t150077[] = {X_69019}; invoke(t150076, NM(40), SITE(101412), t150077, uint32_t(1)); }); }) : ({ const Value t150078 = get(K_69011, NM(78), SITE(101413)); ({ const Value t150079[] = {X_69019, get(q2_69012, NM(133), SITE(101414))}; invoke(t150078, NM(53), SITE(101415), t150079, uint32_t(2)); }); }));
}
// icecreamvan 70314
Value w11152(const Call& c) { Globals& G = *now_; (void)c;     Value K_69356 = c[0]; Value q2_69357 = c[1]; Value T5_69358 = c[2]; 
Value P15_69359 = f128(K_69356, T5_69358, undefined);
(void)({ const Value t150850 = T5_69358; ({ const Value t150851[] = {get(T5_69358, NM(7), SITE(101914)), get(T5_69358, NM(8), SITE(101915)), Value(2.8)}; invoke(t150850, NM(330), SITE(101916), t150851, uint32_t(3)); }); });
(void)({ const Value t150852 = P15_69359; ({ const Value t150853[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t150852, NM(260), SITE(101917), t150853, uint32_t(2)); }); });
(void)({ const Value t150854 = P15_69359; ({ const Value t150855[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t150854, NM(107), SITE(101918), t150855, uint32_t(5)); }); });
(void)({ const Value t150856 = P15_69359; ({ const Value t150857[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t150856, NM(260), SITE(101919), t150857, uint32_t(2)); }); });
(void)({ const Value t150858 = P15_69359; ({ const Value t150859[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t150858, NM(260), SITE(101920), t150859, uint32_t(2)); }); });
(void)({ const Value t150860 = P15_69359; ({ const Value t150861[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_69359, NM(254), SITE(101921)), Value(0.7)}; invoke(t150860, NM(261), SITE(101922), t150861, uint32_t(3)); }); });
(void)({ const Value t150862 = P15_69359; ({ const Value t150863[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t150862, NM(272), SITE(101923), t150863, uint32_t(4)); }); });
(void)({ const Value t150864 = P15_69359; ({ const Value t150865[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t150864, NM(272), SITE(101924), t150865, uint32_t(4)); }); });
(void)({ const Value t150866 = P15_69359; ({ const Value t150867[] = {({ const Value t150868 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t150869[] = {Value(function(w11153, "", 1, {}, 2))}; invoke(t150868, NM(16), SITE(101925), t150869, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t150866, NM(260), SITE(101926), t150867, uint32_t(2)); }); });
(void)({ const Value t150870 = P15_69359; ({ const Value t150871[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t150870, NM(246), SITE(101927), t150871, uint32_t(4)); }); });
for (Walk t150872(listed({Value((-1.8)), Value(1.8)})); t150872.next();) { Value a2_69362 = t150872.now();
(void)({ const Value t150873 = P15_69359; ({ const Value t150874[] = {a2_69362, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150873, NM(246), SITE(101928), t150874, uint32_t(4)); }); });
}
if (!truthy(({ const Value t150875[] = {K_69356}; call(G.out5_2256, undefined, t150875, uint32_t(1)); }))) {
return undefined;
}
{ double e_69363 = 0.0;
for (; (e_69363 < 4.0); (e_69363 = (e_69363 + 1.0))) {
(void)({ const Value t150877[] = {K_69356, q2_69357, Value(({ double t150880 = ((-4.0) + (e_69363 * 0.75)); (t150880 + (0.3 * num(({ const Value t150878 = T5_69358; ({ const Value t150879[] = {Value((e_69363 + 4.0))}; invoke(t150878, NM(152), SITE(101929), t150879, uint32_t(1)); }); })))); })), made(SHAPE(1730), {Value(((e_69363 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t150881 = T5_69358; ({ const Value t150882[] = {Value((e_69363 + 9.0))}; invoke(t150881, NM(152), SITE(101930), t150882, uint32_t(1)); }); }))))), (truthy(e_69363) ? ({ 0.0; undefined; }) : TX(587)), ({ Value t150883 = listed({TX(1011), TX(62), TX(64), TX(511)}); element(t150883, e_69363); })}), Value(e_69363)}; call(G.doer_2261, undefined, t150877, uint32_t(5)); });
} }
return undefined;
}
// bison 70768
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value K_69629 = c[0]; Value q2_69630 = c[1]; Value T5_69631 = c[2]; 
(void)({ const Value t151536[] = {K_69629, q2_69630, TX(517), Value((5.0 + double(i32((num(({ const Value t151537 = T5_69631; ({ const Value t151538[] = {Value(1.0)}; invoke(t151537, NM(152), SITE(102326), t151538, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1750), {listed({TX(7950), TX(7951)}), TX(7952)})}; call(G.flock_2269, undefined, t151536, uint32_t(6)); });
return undefined;
}
// karoobush 72513
Value w11370(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153477[] = {Value(6.0), G.karoobush_2328}; call(G.set6_2308, undefined, t153477, uint32_t(2)); });
}
// shade4 72838
Value w11398(const Call& c) { (void)c;     Value K_70625 = c[0]; Value P15_70626 = c[1]; Value x_70627 = c[2]; Value w_70628 = c[3]; Value h4_70629 = c[4]; Value cloth4_70630 = c[5]; 
(void)({ const Value t153648 = P15_70626; ({ const Value t153649[] = {listed({listed({listed({Value((num(x_70627) - (num(w_70628) / 2.0))), Value(0.0)}), listed({Value((num(x_70627) - (num(w_70628) / 2.0))), h4_70629})}), listed({listed({add(x_70627, Value((num(w_70628) / 2.0))), Value(0.0)}), listed({add(x_70627, Value((num(w_70628) / 2.0))), add(h4_70629, Value(0.12))})})}), ({ const Value t153650 = K_70625; ({ const Value t153651[] = {({ const Value t153652 = K_70625; ({ const Value t153653[] = {({ const Value t153654 = get(K_70625, NM(186), SITE(103487)); ({ const Value t153655[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t153654, NM(282), SITE(103488), t153655, uint32_t(1)); }); }), get(get(K_70625, NM(186), SITE(103489)), NM(78), SITE(103490)), Value(0.15)}; invoke(t153652, NM(249), SITE(103491), t153653, uint32_t(3)); }); })}; invoke(t153650, NM(248), SITE(103492), t153651, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_70626, NM(250), SITE(103493))))))}; invoke(t153648, NM(261), SITE(103494), t153649, uint32_t(3)); }); });
(void)({ const Value t153656 = P15_70626; ({ const Value t153657[] = {listed({listed({Value(((num(x_70627) - (num(w_70628) / 2.0)) - 0.3)), Value((num(h4_70629) - 0.16))}), listed({Value(((num(x_70627) - (num(w_70628) / 2.0)) - 0.1)), add(h4_70629, Value(0.14))}), listed({add(add(x_70627, Value((num(w_70628) / 2.0))), Value(0.2)), add(h4_70629, Value(0.3))}), listed({add(add(x_70627, Value((num(w_70628) / 2.0))), Value(0.4)), Value((num(h4_70629) - 0.02))})}), cloth4_70630}; invoke(t153656, NM(260), SITE(103495), t153657, uint32_t(2)); }); });
return undefined;
}
// hippos 73771
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_71328 = c[0]; Value i_71329 = c[1]; Value T5_71330 = c[2]; 
if (!truthy(({ const Value t155629[] = {K_71328, i_71329, Value((-30.0)), Value(34.0)}; call(G.wide2_2373, undefined, t155629, uint32_t(4)); }))) {
return undefined;
}
Value y_71331 = ({ const Value t155630 = K_71328; ({ const Value t155631[] = {Value(G.RIVER2_2381), get(i_71329, NM(133), SITE(104772))}; invoke(t155630, NM(312), SITE(104773), t155631, uint32_t(2)); }); }); Value P15_71332 = ({ const Value t155632[] = {K_71328, get(T5_71330, NM(108), SITE(104774)), y_71331, get(T5_71330, NM(250), SITE(104775)), get(T5_71330, NM(48), SITE(104776))}; call(G.pen4_2081, undefined, t155632, uint32_t(5)); }); Value skin3_71333 = ({ const Value t155633 = T5_71330; ({ const Value t155634[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t155633, NM(255), SITE(104777), t155634, uint32_t(1)); }); }); Value rose_71334 = ({ const Value t155635 = T5_71330; ({ const Value t155636[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t155635, NM(255), SITE(104778), t155636, uint32_t(1)); }); });
{ double j_71335 = 0.0;
for (; (j_71335 < 8.0); (j_71335 = (j_71335 + 1.0))) {
{
double x_71336 = ({ double t155640 = ((-20.0) + (j_71335 * 5.2)); (t155640 + (2.0 * num(({ const Value t155638 = T5_71330; ({ const Value t155639[] = {Value((10.0 + j_71335))}; invoke(t155638, NM(152), SITE(104779), t155639, uint32_t(1)); }); })))); }); double t_71337 = ({ double t155643 = (num(get(K_71328, NM(148), SITE(104780))) * 0.11); (t155643 + (num(({ const Value t155641 = T5_71330; ({ const Value t155642[] = {Value((20.0 + j_71335))}; invoke(t155641, NM(152), SITE(104781), t155642, uint32_t(1)); }); })) * 9.0)); }); bool dive_71338 = (std::sin(t_71337) > 0.86); double d_71339 = (less(({ const Value t155644 = T5_71330; ({ const Value t155645[] = {Value((30.0 + j_71335))}; invoke(t155644, NM(152), SITE(104782), t155645, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_71340 = (std::sin(((t_71337 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t155646[] = {K_71328, ({ const Value t155647 = P15_71332; ({ const Value t155648[] = {Value(x_71336)}; invoke(t155647, NM(108), SITE(104783), t155648, uint32_t(1)); }); }), add(y_71331, Value(1.0)), Value((1.8 * num(get(T5_71330, NM(250), SITE(104784))))), Value(2.0)}; call(G.ripple_2379, undefined, t155646, uint32_t(5)); });
if (dive_71338) {
continue;
}
(void)({ const Value t155649 = P15_71332; ({ const Value t155650[] = {listed({listed({Value((x_71336 - (1.5 * d_71339))), Value(0.0)}), listed({Value((x_71336 - (1.2 * d_71339))), Value(0.45)}), listed({Value((x_71336 - (0.3 * d_71339))), Value(0.55)}), listed({Value((x_71336 + (0.4 * d_71339))), Value(0.34)}), listed({Value((x_71336 + (0.6 * d_71339))), Value(0.0)})}), skin3_71333}; invoke(t155649, NM(260), SITE(104785), t155650, uint32_t(2)); }); });
if (yawn_71340) {
{
(void)({ const Value t155651 = P15_71332; ({ const Value t155652[] = {listed({listed({Value((x_71336 + (0.5 * d_71339))), Value(0.1)}), listed({Value((x_71336 + (0.6 * d_71339))), Value(0.7)}), listed({Value((x_71336 + (1.4 * d_71339))), Value(1.5)}), listed({Value((x_71336 + (1.65 * d_71339))), Value(1.3)}), listed({Value((x_71336 + (1.1 * d_71339))), Value(0.5)}), listed({Value((x_71336 + (1.7 * d_71339))), Value(0.3)}), listed({Value((x_71336 + (1.6 * d_71339))), Value(0.0)})}), skin3_71333}; invoke(t155651, NM(260), SITE(104786), t155652, uint32_t(2)); }); });
(void)({ const Value t155653 = P15_71332; ({ const Value t155654[] = {listed({listed({Value((x_71336 + (0.8 * d_71339))), Value(0.45)}), listed({Value((x_71336 + (1.35 * d_71339))), Value(1.2)}), listed({Value((x_71336 + (1.1 * d_71339))), Value(0.5)}), listed({Value((x_71336 + (1.5 * d_71339))), Value(0.3)})}), rose_71334, Value(false)}; invoke(t155653, NM(260), SITE(104787), t155654, uint32_t(3)); }); });
}
} else {
(void)({ const Value t155655 = P15_71332; ({ const Value t155656[] = {listed({listed({Value((x_71336 + (0.5 * d_71339))), Value(0.0)}), listed({Value((x_71336 + (0.55 * d_71339))), Value(0.5)}), listed({Value((x_71336 + (0.7 * d_71339))), Value(0.62)}), listed({Value((x_71336 + (1.0 * d_71339))), Value(0.52)}), listed({Value((x_71336 + (1.6 * d_71339))), Value(0.42)}), listed({Value((x_71336 + (1.75 * d_71339))), Value(0.2)}), listed({Value((x_71336 + (1.7 * d_71339))), Value(0.0)})}), skin3_71333}; invoke(t155655, NM(260), SITE(104788), t155656, uint32_t(2)); }); });
}
(void)({ const Value t155657 = P15_71332; ({ const Value t155658[] = {Value((x_71336 + (0.62 * d_71339))), Value(0.64), Value(0.09), skin3_71333, Value(true)}; invoke(t155657, NM(246), SITE(104789), t155658, uint32_t(5)); }); });
if ((std::sin((t_71337 * 2.3)) > 0.9)) {
{
(void)({ Value t155662 = get(K_71328, NM(154), SITE(104791)); ({ const Value t155661 = ({ const Value t155659 = K_71328; ({ const Value t155660[] = {G.WHITE11_2340, Value(0.5)}; invoke(t155659, NM(248), SITE(104790), t155660, uint32_t(2)); }); }); set(t155662, NM(25), t155661, SITE(104792)); t155661; }); });
{ double e_71341 = 0.0;
for (; (e_71341 < 5.0); (e_71341 = (e_71341 + 1.0))) {
{
(void)({ const Value t155664 = get(K_71328, NM(154), SITE(104793)); invoke(t155664, NM(174), SITE(104794), nullptr, uint32_t(0)); });
(void)({ const Value t155665 = get(K_71328, NM(154), SITE(104795)); ({ const Value t155666[] = {({ const Value t155667 = P15_71332; ({ const Value t155668[] = {Value((x_71336 + ((1.7 + ({ double t155670 = (0.2 * e_71341); (t155670 * num(({ const Value t155669[] = {Value(j_71335), Value(e_71341)}; call(G.hash_228, undefined, t155669, uint32_t(2)); }))); })) * d_71339)))}; invoke(t155667, NM(108), SITE(104796), t155668, uint32_t(1)); }); }), ({ const Value t155671 = P15_71332; ({ const Value t155672[] = {Value((0.5 + (0.3 * e_71341)))}; invoke(t155671, NM(256), SITE(104797), t155672, uint32_t(1)); }); }), Value((0.16 * num(get(T5_71330, NM(250), SITE(104798))))), Value(0.0), Value(G.TAU38_2339)}; invoke(t155665, NM(190), SITE(104799), t155666, uint32_t(5)); }); });
(void)({ const Value t155673 = get(K_71328, NM(154), SITE(104800)); invoke(t155673, NM(176), SITE(104801), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t155674 = K_71328; ({ const Value t155675[] = {TX(8022), Value((num(get(i_71329, NM(77), SITE(104802))) - 14.6)), get(i_71329, NM(133), SITE(104803)), made(SHAPE(1009), {Value(1.0), Value((num(y_71331) - (0.5 * num(get(T5_71330, NM(250), SITE(104804))))))})}; invoke(t155674, NM(973), SITE(104805), t155675, uint32_t(4)); }); });
return undefined;
}
// top3 73951
double f11559(double a2_71459, double h4_71451, Value i_71442) { Globals& G = *now_; 
return ((h4_71451 * (1.0 - (0.28 * Jpow(std::fabs(a2_71459), 1.6)))) + (6.0 * num(({ const Value t156105[] = {get(i_71442, NM(131), SITE(105149)), Value(3.0), Value((a2_71459 * 5.0))}; call(G.noise_229, undefined, t156105, uint32_t(3)); }))));
}
// function 74604
Value w11586(const Call& c) { (void)c;     Value a2_71632 = c[0]; 
return listed({listed({Value((num(a2_71632) * 0.5)), Value(6.5)}), listed({a2_71632, Value(2.9)})});
}
// spices 75154
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71905 = c[0]; 
const Value t157422 = S37_71905; needObject(t157422); Value P15_71906 = get(t157422, NM(663), SITE(105941)); Value mat5_71907 = get(t157422, NM(255), SITE(105942));
(void)({ const Value t157423[] = {S37_71905, Value(0.0), Value(3.8), Value(2.1), ({ const Value t157424 = S37_71905; ({ const Value t157425[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157424, NM(946), SITE(105943), t157425, uint32_t(2)); }); }), made(SHAPE(1815), {(truthy(double(i32(num(get(S37_71905, NM(135), SITE(105944)))) & i32(1.0))) ? G.WHITE12_2390 : ({ 0.0; undefined; }))})}; call(G.tarp_6627, undefined, t157423, uint32_t(6)); });
(void)({ const Value t157426[] = {S37_71905, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2398, undefined, t157426, uint32_t(4)); });
(void)({ const Value t157427 = S37_71905; ({ const Value t157428[] = {Value(function(w11670, "", 0, {S37_71905, P15_71906, mat5_71907}, 2))}; invoke(t157427, NM(1064), SITE(105945), t157428, uint32_t(1)); }); });
(void)({ const Value t157429[] = {S37_71905, Value(0.4)}; call(G.seller_2407, undefined, t157429, uint32_t(2)); });
(void)({ const Value t157430[] = {S37_71905, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2408, undefined, t157430, uint32_t(2)); });
(void)({ const Value t157431 = S37_71905; ({ const Value t157432[] = {Value(0.2), Value(1.95)}; invoke(t157431, NM(1572), SITE(105946), t157432, uint32_t(2)); }); });
return undefined;
}
// function 75352
Value w11692(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_71976 = c.fn->held_()[0]; const Value mat5_71975 = c.fn->held_()[1]; const Value K_71971 = c.fn->held_()[2]; const Value i_71972 = c.fn->held_()[3]; const Value z_71974 = c.fn->held_()[4];   
{ double e_71979 = 0.0;
for (; (e_71979 < 4.0); (e_71979 = (e_71979 + 1.0))) {
{
double x_71980 = ((-3.6) + (e_71979 * 1.1));
(void)({ const Value t157681 = P15_71976; ({ const Value t157682[] = {listed({listed({Value((x_71980 - 0.7)), Value(0.0)}), listed({Value((x_71980 - 0.5)), Value(0.8)}), listed({Value(x_71980), Value(1.1)}), listed({Value((x_71980 + 0.5)), Value(0.8)}), listed({Value((x_71980 + 0.7)), Value(0.0)})}), ({ const Value t157683[] = {listed({Value((112.0 + (8.0 * e_71979))), Value(146.0), Value(70.0)})}; call(mat5_71975, undefined, t157683, uint32_t(1)); })}; invoke(t157681, NM(260), SITE(106096), t157682, uint32_t(2)); }); });
}
} }
{ double e_71981 = 0.0;
for (; (e_71981 < 7.0); (e_71981 = (e_71981 + 1.0))) {
{
double u_71982 = Jmod(({ double t157687 = (num(get(K_71971, NM(148), SITE(106097))) * 0.05); (t157687 + (({ double t157686 = e_71981; (t157686 + (0.7 * num(({ const Value t157685[] = {get(i_71972, NM(131), SITE(106098)), Value(e_71981), Value(41.0)}; call(G.hash_228, undefined, t157685, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_71983 = (u_71982 > 0.5); double x_71984 = ((-14.0) + (15.0 * (back5_71983 ? (2.0 - (2.0 * u_71982)) : (2.0 * u_71982))));
(void)({ const Value t157688 = K_71971; ({ const Value t157689[] = {add(get(i_71972, NM(77), SITE(106099)), Value(x_71984)), Value(({ double t157690 = (num(z_71974) - 1.8); (t157690 - (0.3 * double(i32(e_71981) & i32(1.0)))); })), ({ Obj* t157691 = object(3); copyInto(t157691, ({ const Value t157692 = K_71971; ({ const Value t157693[] = {Value(double(i32(num(({ Value t157694 = get(i_71972, NM(131), SITE(106100)); add(t157694, Value(e_71981)); }))) & i32(1023.0)))}; invoke(t157692, NM(368), SITE(106101), t157693, uint32_t(1)); }); })); t157691->put(NM(139), Value((back5_71983 ? (-1.0) : 1.0))); t157691->put(NM(136), Value(({ double t157695 = (num(get(K_71971, NM(148), SITE(106102))) * 5.0); (t157695 + e_71981); }))); Value{t157691}; })}; invoke(t157688, NM(151), SITE(106103), t157689, uint32_t(3)); }); });
if (!back5_71983) {
(void)({ const Value t157696 = P15_71976; ({ const Value t157697[] = {listed({listed({Value((x_71984 - 0.36)), Value(1.7)}), listed({Value((x_71984 - 0.3)), Value(2.1)}), listed({Value((x_71984 + 0.3)), Value(2.1)}), listed({Value((x_71984 + 0.36)), Value(1.7)})}), ({ const Value t157698[] = {(truthy(double(i32(e_71981) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_71975, undefined, t157698, uint32_t(1)); })}; invoke(t157696, NM(260), SITE(106104), t157697, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// foot4 76393
Value w11765(const Call& c) { (void)c;     Value K_72304 = c[0]; Value X_72305 = c[1]; Value z_72306 = c[2]; 
return listed({({ const Value t158266 = K_72304; ({ const Value t158267[] = {X_72305, z_72306}; invoke(t158266, NM(311), SITE(106372), t158267, uint32_t(2)); }); }), ({ Value t158274 = ({ const Value t158268 = K_72304; ({ const Value t158269[] = {(less(z_72306, Value(52.0), 0) ? ({ const Value t158270 = get(K_72304, NM(144), SITE(106373)); ({ const Value t158271[] = {X_72305}; invoke(t158270, NM(40), SITE(106374), t158271, uint32_t(1)); }); }) : ({ const Value t158272 = get(K_72304, NM(78), SITE(106375)); ({ const Value t158273[] = {X_72305, z_72306}; invoke(t158272, NM(53), SITE(106376), t158273, uint32_t(2)); }); })), z_72306}; invoke(t158268, NM(312), SITE(106377), t158269, uint32_t(2)); }); }); add(t158274, Value((less(z_72306, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t158275 = get(K_72304, NM(196), SITE(106378)); (num(t158275) / num(add(z_72306, get(K_72304, NM(300), SITE(106379))))); }))});
}
// buddha 76647
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value K_72506 = c[0]; Value i_72507 = c[1]; Value T5_72508 = c[2]; 
const Value t158782 = T5_72508; needObject(t158782); Value r_72509 = get(t158782, NM(152), SITE(106718)); double m3_72510 = (num(get(T5_72508, NM(250), SITE(106719))) * 1.5); Value P15_72511 = ({ const Value t158783[] = {K_72506, get(T5_72508, NM(108), SITE(106720)), add(get(T5_72508, NM(8), SITE(106721)), Value(2.0)), Value(m3_72510), get(T5_72508, NM(48), SITE(106722))}; call(G.pen5_2429, undefined, t158783, uint32_t(5)); }); Value q2_72512 = ({ const Value t158784 = T5_72508; ({ const Value t158785[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t158784, NM(255), SITE(106723), t158785, uint32_t(1)); }); }); const Value t158786 = K_72506; needObject(t158786); Value c2_72513 = get(t158786, NM(154), SITE(106724));
(void)({ const double t158787 = 0.9; set(c2_72513, NM(177), Value(t158787), SITE(106725)); t158787; });
(void)({ const Value t158788 = P15_72511; ({ const Value t158789[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t158790 = T5_72508; ({ const Value t158791[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t158790, NM(255), SITE(106726), t158791, uint32_t(1)); }); })}; invoke(t158788, NM(107), SITE(106727), t158789, uint32_t(5)); }); });
(void)({ const Value t158792 = P15_72511; ({ const Value t158793[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_72512}; invoke(t158792, NM(501), SITE(106728), t158793, uint32_t(2)); }); });
{
Value curls_72514 = ({ const Value t158794 = T5_72508; ({ const Value t158795[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t158794, NM(255), SITE(106729), t158795, uint32_t(1)); }); }); Value dk_72515 = ({ const Value t158796 = K_72506; ({ const Value t158797[] = {G.BLACK11_2421, Value(0.34)}; invoke(t158796, NM(248), SITE(106730), t158797, uint32_t(2)); }); });
(void)({ const Value t158798 = P15_72511; ({ const Value t158799[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_72514}; invoke(t158798, NM(501), SITE(106731), t158799, uint32_t(2)); }); });
for (Walk t158800(listed({Value((-1.0)), Value(1.0)})); t158800.next();) { Value d_72516 = t158800.now();
{
(void)({ const Value t158801 = P15_72511; ({ const Value t158802[] = {listed({listed({Value((num(d_72516) * 2.6)), Value(23.9)}), listed({Value((num(d_72516) * 3.2)), Value(23.4), Value((num(d_72516) * 2.95)), Value(21.2)}), listed({Value((num(d_72516) * 2.6)), Value(20.6), Value((num(d_72516) * 2.45)), Value(21.6)})}), q2_72512}; invoke(t158801, NM(501), SITE(106732), t158802, uint32_t(2)); }); });
if ((m3_72510 > 1.2)) {
(void)({ const Value t158803 = P15_72511; ({ const Value t158804[] = {listed({listed({Value((num(d_72516) * 0.55)), Value(23.1)}), listed({Value((num(d_72516) * 1.15)), Value(22.7), Value((num(d_72516) * 1.8)), Value(23.2)})}), null, dk_72515}; invoke(t158803, NM(501), SITE(106733), t158804, uint32_t(3)); }); });
}
if ((m3_72510 > 1.2)) {
(void)({ const Value t158805 = P15_72511; ({ const Value t158806[] = {listed({listed({Value((num(d_72516) * 0.4)), Value(23.8)}), listed({Value((num(d_72516) * 1.1)), Value(24.4), Value((num(d_72516) * 1.95)), Value(23.8)})}), null, dk_72515}; invoke(t158805, NM(501), SITE(106734), t158806, uint32_t(3)); }); });
}
}
}
if ((m3_72510 > 1.2)) {
{
(void)({ const Value t158807 = P15_72511; ({ const Value t158808[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_72515}; invoke(t158807, NM(501), SITE(106735), t158808, uint32_t(3)); }); });
(void)({ const Value t158809 = P15_72511; ({ const Value t158810[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_72515, Value(0.8)}; invoke(t158809, NM(261), SITE(106736), t158810, uint32_t(3)); }); });
}
}
}
if ((m3_72510 > 0.7)) {
(void)({ const Value t158811 = P15_72511; ({ const Value t158812[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t158813 = K_72506; ({ const Value t158814[] = {G.BLACK11_2421, Value(0.28)}; invoke(t158813, NM(248), SITE(106737), t158814, uint32_t(2)); }); }), Value(0.8)}; invoke(t158811, NM(261), SITE(106738), t158812, uint32_t(3)); }); });
}
if (less(get(get(K_72506, NM(186), SITE(106739)), NM(218), SITE(106740)), Value(0.01), 1)) {
{
(void)({ const Value t158815[] = {K_72506, ({ const Value t158816 = P15_72511; ({ const Value t158817[] = {Value(0.0)}; invoke(t158816, NM(108), SITE(106741), t158817, uint32_t(1)); }); }), ({ const Value t158818 = P15_72511; ({ const Value t158819[] = {Value(15.0)}; invoke(t158818, NM(256), SITE(106742), t158819, uint32_t(1)); }); }), Value((20.0 * m3_72510)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_72506, NM(186), SITE(106743)), NM(218), SITE(106744)))))}; call(G.glow3_2430, undefined, t158815, uint32_t(6)); });
(void)({ const Value t158822 = ({ const Value t158820 = K_72506; ({ const Value t158821[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_72506, NM(186), SITE(106745)), NM(218), SITE(106746)))))}; invoke(t158820, NM(248), SITE(106747), t158821, uint32_t(2)); }); }); set(c2_72513, NM(25), t158822, SITE(106748)); t158822; });
(void)({ const Value t158823 = c2_72513; ({ const Value t158824[] = {({ const Value t158825 = P15_72511; ({ const Value t158826[] = {Value((-6.0))}; invoke(t158825, NM(108), SITE(106749), t158826, uint32_t(1)); }); }), ({ const Value t158827 = P15_72511; ({ const Value t158828[] = {Value(26.0)}; invoke(t158827, NM(256), SITE(106750), t158828, uint32_t(1)); }); }), Value((12.0 * m3_72510)), Value((22.0 * m3_72510))}; invoke(t158823, NM(44), SITE(106751), t158824, uint32_t(4)); }); });
}
}
(void)({ r_72509; undefined; });
return undefined;
}
// coneAt 78129
Value w11894(const Call& c) { (void)c;     Value d_73393 = c[0]; Value h4_73394 = c[1]; Value n3_73395 = c[2]; 
return Value(({ double t161448 = (num(h4_73394) * (less(d_73393, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_73393)))) : ({ double t161447 = std::exp(((-(num(d_73393) - 300.0)) / 1750.0)); (t161447 * (1.0 - (0.05 * num(n3_73395)))); }))); (t161448 - (num(h4_73394) * 0.05)); }));
}
// bougain 78396
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value K_73435 = c[0]; Value P15_73436 = c[1]; Value a2_73437 = c[2]; Value b_73438 = c[3]; Value w_73439 = c[4]; Value h4_73440 = c[5]; Value s2_73441 = c[6]; Value mat5_73442 = c[7]; 
(void)({ const Value t161483 = P15_73436; ({ const Value t161484[] = {({ const Value t161485[] = {s2_73441, a2_73437, b_73438, w_73439, h4_73440, Value(25.0), Value(0.22)}; call(G.blob2_2443, undefined, t161485, uint32_t(7)); }), ({ const Value t161486[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_73442, undefined, t161486, uint32_t(1)); }), Value(false)}; invoke(t161483, NM(260), SITE(108524), t161484, uint32_t(3)); }); });
(void)({ const Value t161487[] = {P15_73436, add(s2_73441, Value(5.0)), a2_73437, b_73438, Value((num(w_73439) * 0.8)), Value((num(h4_73440) * 0.8)), ({ const Value t161488[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_73442, undefined, t161488, uint32_t(1)); }), ({ const Value t161489[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_73442, undefined, t161489, uint32_t(1)); })}; call(G.bloom_2442, undefined, t161487, uint32_t(8)); });
return undefined;
}
// function 79086
Value w11932(const Call& c) { (void)c;     Value e_73717 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_73717) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_73717) * 3.0))), Value(3.5)})});
}
// caravan 81125
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value K_74943 = c[0]; Value q2_74944 = c[1]; Value T5_74945 = c[2]; 
double dir_74946 = (less(({ const Value t165970 = T5_74945; ({ const Value t165971[] = {Value(1.0)}; invoke(t165970, NM(152), SITE(111176), t165971, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165973 = listOf(({ const Value t165972[] = {K_74943, T5_74945, Value(0.9), Value(36.0)}; call(G.pace2_2570, undefined, t165972, uint32_t(4)); })); Value u_74947 = element(t165973, 0.0); Value a2_74948 = element(t165973, 1.0); double n3_74949 = (3.0 + double(i32((num(({ const Value t165974 = T5_74945; ({ const Value t165975[] = {Value(2.0)}; invoke(t165974, NM(152), SITE(111177), t165975, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_74950 = get(T5_74945, NM(176), SITE(111178));
(void)({ const Value t165976[] = {K_74943, a2_74948, Value(function(w12101, "", 0, {K_74943, q2_74944, Value(dir_74946), u_74947, Value(n3_74949), T5_74945, f3_74950}, 2))}; call(G.faded_2571, undefined, t165976, uint32_t(3)); });
return undefined;
}
// sit 82629
Value w12187(const Call& c) { (void)c;     Value S37_75258 = c[0]; Value x_75259 = c[1]; Value e_75260 = c[2]; Value t166502 = c[3]; if (t166502.undef()) t166502 = Value(object()); Value q2_75261 = t166502; 
return ({ const Value t166503 = get(S37_75258, NM(1016), SITE(111483)); ({ const Value t166504[] = {add(get(S37_75258, NM(108), SITE(111484)), x_75259), Value(({ Value t166506 = get(S37_75258, NM(133), SITE(111485)); (num(t166506) - num(({ const Value t166505 = get(q2_75261, NM(212), SITE(111486)); truthy(t166505) ? t166505 : Value(0.3); }))); })), ({ Obj* t166507 = object(4); copyInto(t166507, ({ const Value t166508 = get(S37_75258, NM(1016), SITE(111487)); ({ const Value t166509[] = {Value(double(i32(num(add(Value((num(get(S37_75258, NM(135), SITE(111488))) * 7.0)), e_75260))) & i32(4095.0)))}; invoke(t166508, NM(368), SITE(111489), t166509, uint32_t(1)); }); })); t166507->put(NM(138), TX(921)); t166507->put(NM(567), TX(1099)); copyInto(t166507, q2_75261); Value{t166507}; })}; invoke(t166503, NM(151), SITE(111490), t166504, uint32_t(3)); }); });
}
// function 82630
Value w12189(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75262 = c.fn->held_()[0]; const Value x_75263 = c.fn->held_()[1]; const Value e_75264 = c.fn->held_()[2];   
if (less(({ const Value t166514 = S37_75262; ({ const Value t166515[] = {Value(70.0)}; invoke(t166514, NM(152), SITE(111492), t166515, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t166516[] = {get(S37_75262, NM(1016), SITE(111493)), add(get(S37_75262, NM(108), SITE(111494)), x_75263), add(get(S37_75262, NM(133), SITE(111495)), Value(0.4)), Value(double(i32(num(add(get(S37_75262, NM(135), SITE(111496)), e_75264))) & i32(4095.0))), made(SHAPE(209), {Value((less(({ const Value t166517 = S37_75262; ({ const Value t166518[] = {Value(72.0)}; invoke(t166517, NM(152), SITE(111497), t166518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2477, undefined, t166516, uint32_t(5)); });
} else {
(void)({ const Value t166519 = S37_75262; ({ const Value t166520[] = {x_75263, made(SHAPE(1810), {Value((-0.4)), Value((less(({ const Value t166521 = S37_75262; ({ const Value t166522[] = {Value(72.0)}; invoke(t166521, NM(152), SITE(111498), t166522, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t166523 = S37_75262; ({ const Value t166524[] = {Value(71.0)}; invoke(t166523, NM(152), SITE(111499), t166524, uint32_t(1)); }); }), Value(0.5), 0) ? TX(666) : TX(65))}), e_75264}; invoke(t166519, NM(151), SITE(111500), t166520, uint32_t(3)); }); });
}
return undefined;
}
// stalls 82942
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value K_75403 = c[0]; Value t166964 = c[1]; if (t166964.undef()) t166964 = Value(0.9); Value free4_75404 = t166964; 
return f2783(K_75403, made(SHAPE(1855), {Value(47.0), Value(7.3), free4_75404, Value((less(free4_75404, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w12236, "kinds", 1, {}, 2)), (equal(get(({ Value t166967 = get(K_75403, NM(389), SITE(111765)); element(t166967, get(({ const Value t166965 = get(K_75403, NM(144), SITE(111766)); ({ const Value t166966[] = {get(K_75403, NM(77), SITE(111767))}; invoke(t166965, NM(112), SITE(111768), t166966, uint32_t(1)); }); }), NM(114), SITE(111769))); }), NM(116), SITE(111770)), TX(8214)) ? G.DRAWK_2625 : G.draw3_2614)}));
}
// waterslides 85333
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value K_76377 = c[0]; Value i_76378 = c[1]; Value T5_76379 = c[2]; 
Value P15_76380 = ({ const Value t169655[] = {K_76377, i_76378, T5_76379}; call(G.begin_2673, undefined, t169655, uint32_t(3)); }); const Value t169656 = K_76377; needObject(t169656); Value time_76381 = get(t169656, NM(148), SITE(113276)); Value col_76382 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t169657 = P15_76380; ({ const Value t169658[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t169659 = T5_76379; ({ const Value t169660[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169659, NM(255), SITE(113277), t169660, uint32_t(1)); }); }), Value(1.2)}; invoke(t169657, NM(261), SITE(113278), t169658, uint32_t(3)); }); });
(void)({ const Value t169661 = P15_76380; ({ const Value t169662[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t169663 = T5_76379; ({ const Value t169664[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t169663, NM(255), SITE(113279), t169664, uint32_t(1)); }); })}; invoke(t169661, NM(107), SITE(113280), t169662, uint32_t(5)); }); });
(void)({ const Value t169665 = P15_76380; ({ const Value t169666[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t169667 = T5_76379; ({ const Value t169668[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t169667, NM(255), SITE(113281), t169668, uint32_t(1)); }); })}; invoke(t169665, NM(260), SITE(113282), t169666, uint32_t(2)); }); });
(void)({ const Value t169669 = P15_76380; ({ const Value t169670[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t169669, NM(261), SITE(113283), t169670, uint32_t(1)); }); });
{ double j_76383 = 0.0;
for (; (j_76383 < 3.0); (j_76383 = (j_76383 + 1.0))) {
{
double d_76384 = ((j_76383 == 1.0) ? (-1.0) : 1.0); Value l_76385 = Value(array());
{ double e_76386 = 0.0;
for (; (e_76386 <= 24.0); (e_76386 = (e_76386 + 1.0))) {
{
double u_76387 = (e_76386 / 24.0);
(void)({ const Value t169673 = l_76385; ({ const Value t169674[] = {listed({Value((d_76384 * ({ double t169675 = (4.0 + ((20.0 + (6.0 * j_76383)) * u_76387)); (t169675 + (4.0 * std::sin(((u_76387 * 9.0) + j_76383)))); }))), Value((({ double t169676 = (20.6 * Jpow((1.0 - u_76387), (1.1 + (0.3 * j_76383)))); (t169676 + ((1.4 * std::sin(((u_76387 * 12.0) + j_76383))) * (1.0 - u_76387))); }) + 0.6))})}; invoke(t169673, NM(2), SITE(113284), t169674, uint32_t(1)); }); });
}
} }
(void)({ const Value t169677 = P15_76380; ({ const Value t169678[] = {listed({l_76385}), ({ const Value t169679 = T5_76379; ({ const Value t169680[] = {element(col_76382, j_76383)}; invoke(t169679, NM(255), SITE(113285), t169680, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_76380, NM(250), SITE(113286))))))}; invoke(t169677, NM(261), SITE(113287), t169678, uint32_t(3)); }); });
if ((less(get(get(K_76377, NM(186), SITE(113288)), NM(218), SITE(113289)), Value(0.5), 0) && less(get(get(K_76377, NM(145), SITE(113290)), NM(129), SITE(113291)), Value(18.0), 1))) {
{
double u_76388 = Jmod(({ double t169681 = (num(time_76381) * 0.14); (t169681 + (j_76383 * 0.37)); }), 1.0); Value p_76389 = element(l_76385, double(i32((u_76388 * 24.0)) | i32(0.0)));
(void)({ const Value t169682 = P15_76380; ({ const Value t169683[] = {element(p_76389, 0.0), add(element(p_76389, 1.0), Value(0.8)), Value(0.6), ({ const Value t169684 = T5_76379; ({ const Value t169685[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t169684, NM(255), SITE(113292), t169685, uint32_t(1)); }); }), Value(false)}; invoke(t169682, NM(246), SITE(113293), t169683, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t169686 = P15_76380; ({ const Value t169687[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t169688 = T5_76379; ({ const Value t169689[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t169688, NM(255), SITE(113294), t169689, uint32_t(1)); }); })}; invoke(t169686, NM(107), SITE(113295), t169687, uint32_t(5)); }); });
for (Walk t169690(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t169690.next();) { const Value t169691 = listOf(t169690.now()); Value x_76390 = element(t169691, 0.0); Value h4_76391 = element(t169691, 1.0);
(void)({ double t169694 = double(i32(num(add(get(i_76378, NM(131), SITE(113296)), x_76390))) | i32(0.0)); f3015(K_76377, P15_76380, x_76390, h4_76391, Value(t169694), ({ const Value t169692 = T5_76379; ({ const Value t169693[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t169692, NM(255), SITE(113297), t169693, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// jogger 85643
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value K_76611 = c[0]; Value q2_76612 = c[1]; Value T5_76613 = c[2]; 
const Value t170264 = listOf(({ const Value t170260[] = {({ Value t170263 = get(K_76611, NM(148), SITE(113663)); add(t170263, Value((num(({ const Value t170261 = T5_76613; ({ const Value t170262[] = {Value(2.0)}; invoke(t170261, NM(152), SITE(113664), t170262, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2706, undefined, t170260, uint32_t(3)); })); Value at15_76614 = element(t170264, 0.0); Value dir_76615 = element(t170264, 1.0);
(void)({ const Value t170265[] = {K_76611, add(get(q2_76612, NM(77), SITE(113665)), at15_76614), get(q2_76612, NM(133), SITE(113666)), get(q2_76612, NM(135), SITE(113667)), made(SHAPE(1864), {Value(0.0), Value(1.0), ({ Value t170266 = listed({TX(8407), TX(8408), TX(8409)}); element(t170266, Jmod(double(u32(num(get(q2_76612, NM(135), SITE(113668)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8404), TX(2139), dir_76615, Value((num(get(K_76611, NM(148), SITE(113669))) * 9.5)), Value(1.0)})}; call(G.swim_2680, undefined, t170265, uint32_t(5)); });
return undefined;
}
// function 85906
Value w12482(const Call& c) { (void)c;     Value y_76827 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_76827) * 0.294))), y_76827}), listed({Value((num(y_76827) * 0.294)), y_76827})});
}
// shop 86229
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value K_76920 = c[0]; Value i_76921 = c[1]; Value B13_76922 = c[2]; Value T5_76923 = c[3]; 
Value P15_76924 = ({ const Value t171201[] = {K_76920, ({ const Value t171202 = B13_76922; ({ const Value t171203[] = {Value(0.0)}; invoke(t171202, NM(108), SITE(114331), t171203, uint32_t(1)); }); }), ({ const Value t171204 = B13_76922; ({ const Value t171205[] = {Value(0.0)}; invoke(t171204, NM(256), SITE(114332), t171205, uint32_t(1)); }); }), get(B13_76922, NM(250), SITE(114333)), get(T5_76923, NM(254), SITE(114334))}; call(G.pen5_2429, undefined, t171201, uint32_t(5)); }); const Value t171206 = K_76920; needObject(t171206); Value c2_76925 = get(t171206, NM(154), SITE(114335)); Value L3_76926 = get(t171206, NM(186), SITE(114336)); Value mat5_76927 = Value(function(w12500, "mat5", 1, {K_76920, T5_76923}, 2)); Value acc_76928 = f12500(get(T5_76923, NM(892), SITE(114337)), K_76920, T5_76923); Value r_76929 = Value(function(w12501, "r", 1, {i_76921}, 2));
(void)({ const double t171207 = 1.0; set(c2_76925, NM(177), Value(t171207), SITE(114338)); t171207; });
(void)({ const Value t171208 = P15_76924; ({ const Value t171209[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12500(listed({Value(240.0), Value(234.0), Value(218.0)}), K_76920, T5_76923)}; invoke(t171208, NM(107), SITE(114339), t171209, uint32_t(5)); }); });
(void)({ const Value t171210 = P15_76924; ({ const Value t171211[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f12500(listed({Value(240.0), Value(234.0), Value(218.0)}), K_76920, T5_76923)}; invoke(t171210, NM(260), SITE(114340), t171211, uint32_t(2)); }); });
(void)({ const Value t171212 = P15_76924; ({ const Value t171213[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_76928, Value(1.5)}; invoke(t171212, NM(261), SITE(114341), t171213, uint32_t(3)); }); });
(void)({ const Value t171214 = P15_76924; ({ const Value t171215[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_76928}; invoke(t171214, NM(107), SITE(114342), t171215, uint32_t(5)); }); });
(void)({ const Value t171216 = T5_76923; ({ const Value t171217[] = {B13_76922}; invoke(t171216, NM(435), SITE(114343), t171217, uint32_t(1)); }); });
(void)({ const Value t171218 = P15_76924; ({ const Value t171219[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f12500(listed({Value(210.0), Value(226.0), Value(232.0)}), K_76920, T5_76923)}; invoke(t171218, NM(107), SITE(114344), t171219, uint32_t(5)); }); });
(void)({ const Value t171220 = P15_76924; ({ const Value t171221[] = {TX(6791), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t171222 = K_76920; ({ const Value t171223[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t171222, NM(248), SITE(114345), t171223, uint32_t(1)); }); })}; invoke(t171220, NM(37), SITE(114346), t171221, uint32_t(5)); }); });
(void)({ const Value t171224 = P15_76924; ({ const Value t171225[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f12500(listed({Value(200.0), Value(62.0), Value(54.0)}), K_76920, T5_76923)}; invoke(t171224, NM(107), SITE(114347), t171225, uint32_t(5)); }); });
(void)({ const Value t171226 = P15_76924; ({ const Value t171227[] = {TX(8397), Value(10.0), Value(1.3), Value(0.32), ({ const Value t171228 = K_76920; ({ const Value t171229[] = {G.WHITE16_2662, Value(0.95)}; invoke(t171228, NM(248), SITE(114348), t171229, uint32_t(2)); }); })}; invoke(t171226, NM(37), SITE(114349), t171227, uint32_t(5)); }); });
(void)({ const Value t171230 = P15_76924; ({ const Value t171231[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f12500(listed({Value(150.0), Value(116.0), Value(78.0)}), K_76920, T5_76923)}; invoke(t171230, NM(107), SITE(114350), t171231, uint32_t(5)); }); });
{ double e_76932 = 0.0;
for (; (e_76932 < 8.0); (e_76932 = (e_76932 + 1.0))) {
(void)({ const Value t171233 = P15_76924; ({ const Value t171234[] = {Value((3.36 + (e_76932 * 0.32))), Value(0.5), Value(0.15), f12500((truthy(double(i32(e_76932) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_76920, T5_76923), Value(false)}; invoke(t171233, NM(246), SITE(114351), t171234, uint32_t(5)); }); });
} }
(void)({ const Value t171235 = P15_76924; ({ const Value t171236[] = {({ Value t171237 = listed({TX(8448), TX(8449), TX(8450)}); element(t171237, Jmod(num(get(i_76921, NM(131), SITE(114352))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t171238 = K_76920; ({ const Value t171239[] = {G.BLACK14_2664, Value(0.0)}; invoke(t171238, NM(248), SITE(114353), t171239, uint32_t(2)); }); })}; invoke(t171235, NM(37), SITE(114354), t171236, uint32_t(5)); }); });
(void)({ const Value t171240[] = {K_76920, P15_76924, ({ Value t171241 = listed({TX(8451), TX(8449), TX(8450)}); element(t171241, Jmod(num(get(i_76921, NM(131), SITE(114355))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t171243 = G.NEON3_2424; element(t171243, ({ Value t171242 = G.TUBES_2668; element(t171242, Jmod(num(get(i_76921, NM(131), SITE(114356))), 3.0)); })); })}; call(G.neonText2_2432, undefined, t171240, uint32_t(7)); });
(void)({ Value t171244 = get(i_76921, NM(131), SITE(114357)); f3015(K_76920, P15_76924, Value((-12.0)), Value(8.6), t171244, f12500(listed({Value(102.0), Value(120.0), Value(75.0)}), K_76920, T5_76923), undefined); });
(void)({ Value t171245 = add(get(i_76921, NM(131), SITE(114358)), Value(1.0)); f3015(K_76920, P15_76924, Value(13.0), Value(7.0), t171245, f12500(listed({Value(102.0), Value(120.0), Value(75.0)}), K_76920, T5_76923), undefined); });
(void)({ const Value t171246 = G.littles9_2712; ({ const Value t171247[] = {K_76920, made(SHAPE(1833), {get(i_76921, NM(131), SITE(114359)), add(get(i_76921, NM(77), SITE(114360)), Value(11.4)), Value(45.0)}), made(SHAPE(1834), {({ const Value t171248 = P15_76924; ({ const Value t171249[] = {Value(11.6)}; invoke(t171248, NM(108), SITE(114361), t171249, uint32_t(1)); }); }), ({ const Value t171250 = P15_76924; ({ const Value t171251[] = {Value(0.0)}; invoke(t171250, NM(256), SITE(114362), t171251, uint32_t(1)); }); }), get(B13_76922, NM(250), SITE(114363)), get(T5_76923, NM(254), SITE(114364)), mat5_76927, Value(function(w12502, "shade", 0, {}, 0)), r_76929})}; invoke(t171246, NM(3099), SITE(114365), t171247, uint32_t(3)); }); });
return undefined;
}
// flat6 86500
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value X_77088 = c[0]; Value z_77089 = c[1]; Value base10_77090 = c[2]; Value k_77091 = c[3]; Value sd_77092 = c[4]; 
Value n3_77093 = ({ const Value t171537[] = {sd_77092, k_77091, X_77088, z_77089}; call(G.roll3_2748, undefined, t171537, uint32_t(4)); });
return Value(({ double t171540 = ({ double t171538 = (num(base10_77090) - 0.8); (t171538 + ((Jmin(num(z_77089), 1400.0) * 0.0008) * num(n3_77093))); }); (t171540 + (less(z_77089, Value(1500.0), 1) ? (3.0 + ({ double t171539 = (0.0009 * num(z_77089)); (t171539 * num(add(Value(1.0), n3_77093))); })) : 0.0)); }));
}
// function 87978
Value w12625(const Call& c) { (void)c;     Value __77784 = c[0]; Value e_77785 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_77785) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_77785) * 20.0)))})});
}
// isCity 88614
Value w12694(const Call& c) { (void)c;     Value K_78205 = c[0]; Value X_78206 = c[1]; 
return Value(equal(get(({ const Value t175060 = get(K_78205, NM(144), SITE(116399)); ({ const Value t175061[] = {X_78206, Value(12.0)}; invoke(t175060, NM(53), SITE(116400), t175061, uint32_t(2)); }); }), NM(393), SITE(116401)), TX(58)));
}
// small7 88682
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value K_78229 = c[0]; Value name_78230 = c[1]; Value X_78231 = c[2]; Value z_78232 = c[3]; Value seed2_78233 = c[4]; 
double m3_78234 = ({ Value t175106 = get(K_78229, NM(196), SITE(116435)); (num(t175106) / num(add(z_78232, get(K_78229, NM(300), SITE(116436))))); }); Value y_78235 = ({ const Value t175107 = K_78229; ({ const Value t175108[] = {({ const Value t175109 = get(K_78229, NM(78), SITE(116437)); ({ const Value t175110[] = {X_78231, z_78232}; invoke(t175109, NM(53), SITE(116438), t175110, uint32_t(2)); }); }), z_78232}; invoke(t175107, NM(312), SITE(116439), t175108, uint32_t(2)); }); }); Value x_78236 = ({ const Value t175111 = K_78229; ({ const Value t175112[] = {X_78231, z_78232}; invoke(t175111, NM(311), SITE(116440), t175112, uint32_t(2)); }); }); Value mat5_78237 = ({ const Value t175113[] = {K_78229}; call(G.near6_2426, undefined, t175113, uint32_t(1)); });
if ((less(x_78236, Value((num(get(get(K_78229, NM(107), SITE(116441)), NM(7), SITE(116442))) - 90.0)), 0) || less(x_78236, add(get(K_78229, NM(315), SITE(116443)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t175115; t175115 = ({ const Value t175116 = get(G.view6_2723, NM(1460), SITE(116444)); const Value t175117 = element(t175116, name_78230); if (t175117.none()) goto L175114; ({ const Value t175118[] = {K_78229, made(SHAPE(1876), {X_78231, z_78232, seed2_78233, name_78230, Value(function(w12702, "r", 1, {seed2_78233}, 2))}), made(SHAPE(1877), {Value(function(w12703, "r", 1, {seed2_78233}, 2)), Value(m3_78234), x_78236, y_78235, mat5_78237, ({ const Value t175119 = K_78229; ({ const Value t175120[] = {get(K_78229, NM(48), SITE(116445)), Value(0.7)}; invoke(t175119, NM(248), SITE(116446), t175120, uint32_t(2)); }); }), ({ const Value t175121 = K_78229; ({ const Value t175122[] = {get(K_78229, NM(48), SITE(116447)), Value(0.7)}; invoke(t175121, NM(248), SITE(116448), t175122, uint32_t(2)); }); }), Value(function(w12704, "shade", 0, {}, 0)), Value(function(w12705, "at", 1, {K_78229, z_78232}, 2)), Value(function(w12706, "field", 1, {K_78229, z_78232}, 2))})}; call(t175117, t175116, t175118, uint32_t(3)); }); }); L175114: t175115; });
return undefined;
}
// key 88889
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78317 = c[0]; Value k_78318 = c[1]; Value X_78319 = c[2]; Value z_78320 = c[3]; Value share8_78321 = c[4]; 
return Value((num(({ Value t175354 = ({ const Value t175352[] = {sd_78317, add(k_78318, Value(200.0)), Value((num(X_78319) / ((num(z_78320) * 0.34) + 190.0)))}; call(G.noise_229, undefined, t175352, uint32_t(3)); }); add(t175354, Value((0.35 * num(({ const Value t175353[] = {sd_78317, add(k_78318, Value(240.0)), Value((num(X_78319) / ((num(z_78320) * 0.1) + 60.0)))}; call(G.noise_229, undefined, t175353, uint32_t(3)); }))))); })) - num(share8_78321)));
}
// function 89376
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value e_78380 = c[0]; 
return ({ const Value t175402 = ({ const Value t175401 = ({ const Value t175400[] = {e_78380}; call(G.night6_2813, undefined, t175400, uint32_t(1)); }); !truthy(t175401) ? t175401 : Value(less(get(e_78380, NM(348), SITE(116614)), Value(70.0), 1)); }); !truthy(t175402) ? t175402 : Value(less(get(e_78380, NM(348), SITE(116615)), Value(170.0), 0)); });
}
// place3 89812
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value g_78425 = c[0]; Value t_78426 = c[1]; 
double q2_78427 = (num(t_78426) - num(get(g_78425, NM(147), SITE(116676))));
return listed({({ Value t175453 = get(g_78425, NM(108), SITE(116677)); add(t175453, Value((num(get(g_78425, NM(7), SITE(116678))) * q2_78427))); }), Value(Jmax(0.0, ({ double t175454 = (num(get(g_78425, NM(8), SITE(116679))) * q2_78427); (t175454 - (((G.G8_2830 / 2.0) * q2_78427) * q2_78427)); })))});
}
// old 90949
Value w12908(const Call& c) { (void)c;     Value r_79061 = c[0]; 
return Value((9.6 + (5.4 * num(r_79061))));
}
// wall5 91582
Value f12989(double q2_79364, Value h4_79362) { 
return Value(function(w12990, "", 1, {Value(q2_79364), h4_79362}, 2));
}
// role 93704
Value w13064(const Call& c) { (void)c;     Value q2_79542 = c[0]; Value i_79543 = c[1]; 
return (less(get(q2_79542, NM(109), SITE(117967)), Value(0.0), 1) ? i_79543 : Value((less(get(q2_79542, NM(109), SITE(117966)), Value(0.0), 0) ? ((num(get(q2_79542, NM(1610), SITE(117965))) - 1.0) - num(i_79543)) : 4.0)));
}
// lockHull 94368
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value i_79711 = c[0]; Value B13_79712 = c[1]; 
return ({ const Value t178071[] = {B13_79712, Value(12.0), Value(3.2), i_79711}; call(G.ROOF2_3027, undefined, t178071, uint32_t(4)); });
}
// function 98173
Value w13388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81304 = c.fn->held_()[0]; const Value P15_81305 = c.fn->held_()[1]; const Value G17_81308 = c.fn->held_()[2]; const double n3_81310 = num(c.fn->held_()[3]); const Value X_81309 = c.fn->held_()[4]; const Value r_81306 = c.fn->held_()[5];   
return ({ const Value t181731[] = {K_81304, P15_81305, Value((num(G17_81308) * 0.48)), Value((num(G17_81308) * 0.52)), Value((n3_81310 + 2.0)), X_81309, made(SHAPE(1950), {Value((7.0 + double(i32((num(({ const Value t181732[] = {Value(4.0)}; call(r_81306, undefined, t181732, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3237, undefined, t181731, uint32_t(7)); });
}
// inside 103120
Value w13736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83380 = c[0]; Value o_83381 = c[1]; 
double u_83382 = ((num(s2_83380) - num(get(self, NM(123), SITE(123096)))) / 50.0); double i_83383 = std::floor(u_83382); double t_83384 = (u_83382 - i_83383); Value get_83385 = Value(function(w13737, "get", 1, {self}, 2)); Value a2_83386 = ({ const Value t187150[] = {Value(i_83383)}; call(get_83385, undefined, t187150, uint32_t(1)); }); Value b_83387 = ({ const Value t187151[] = {Value((i_83383 + 1.0))}; call(get_83385, undefined, t187151, uint32_t(1)); });
(void)({ const Value t187154 = ({ Value t187153 = element(a2_83386, 0.0); add(t187153, Value((({ Value t187152 = element(b_83387, 0.0); (num(t187152) - num(element(a2_83386, 0.0))); }) * t_83384))); }); set(o_83381, NM(1756), t187154, SITE(123097)); t187154; });
(void)({ const Value t187157 = ({ Value t187156 = element(a2_83386, 1.0); add(t187156, Value((({ Value t187155 = element(b_83387, 1.0); (num(t187155) - num(element(a2_83386, 1.0))); }) * t_83384))); }); set(o_83381, NM(1405), t187157, SITE(123098)); t187157; });
return o_83381;
}
// function 103312
Value w13765(const Call& c) { (void)c;   const double q2_83528 = num(c.fn->held_()[0]);  Value n3_83529 = c[0]; 
return Value(less(n3_83529, Value(q2_83528), 3));
}
// pickOf4 103998
Value w13806(const Call& c) { (void)c;     Value l_83673 = c[0]; Value r_83674 = c[1]; 
return element(({ const Value t187620 = l_83673; ({ const Value t187621[] = {Value(function(w13807, "", 1, {r_83674}, 2))}; invoke(t187620, NM(370), SITE(123527), t187621, uint32_t(1)); }); }), 0.0);
}
// function 105531
Value w13904(const Call& c) { (void)c;   const Value g_84248 = c.fn->held_()[0];  Value i_84257 = c[0]; 
return Value(({ Value t188541 = get(i_84257, NM(77), SITE(123998)); !equal(t188541, get(g_84248, NM(77), SITE(123999))); }));
}
// r 106686
Value w13963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_84602 = restArgs(c, 0); 
return ({ Arr* t188953 = array(4); t188953->push(Value(({ double t188954 = (num(get(self, NM(140), SITE(124286))) * 2.0); (t188954 + (less(get(self, NM(77), SITE(124287)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t188953->push(Value(611.0)); spread(t188953, e_84602); t188953->push(Value(({ const Value t188955 = self; const double t188957 = num(get(t188955, NM(135), SITE(124288))); const double t188958 = (t188957 + 1.0); set(t188955, NM(135), Value(t188958), SITE(124289)); t188957; }))); const Value t188953r = call(G.hash_228, undefined, t188953->a, uint32_t(t188953->n)); keep(t188953); t188953r; });
}
// lorry 106810
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84731 = c[0]; Value d_84732 = c[1]; Value c2_84733 = c[2]; Value t189115 = c[3]; if (t189115.undef()) t189115 = Value(6.0); Value people9_84734 = t189115; 
(void)({ const Value t189116 = self; ({ const Value t189117[] = {add(X_84731, Value(3.0)), d_84732}; invoke(t189116, NM(53), SITE(124376), t189117, uint32_t(2)); }); });
Value D10_84735 = add(d_84732, Value(2.2)); Value hue3_84736 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t189118 = self; ({ const Value t189119[] = {X_84731, add(X_84731, Value(5.0)), d_84732, D10_84735, Value(0.95), Value(1.15), get(G.C2_3574, NM(651), SITE(124377))}; invoke(t189118, NM(107), SITE(124378), t189119, uint32_t(7)); }); });
(void)({ const Value t189120 = self; ({ const Value t189121[] = {X_84731, add(X_84731, Value(5.0)), Value(1.15), Value(1.95), d_84732, c2_84733}; invoke(t189120, NM(356), SITE(124379), t189121, uint32_t(6)); }); });
(void)({ const Value t189122 = self; ({ const Value t189123[] = {X_84731, add(X_84731, Value(5.0)), Value(1.15), Value(1.95), D10_84735, ({ const Value t189124[] = {c2_84733, Value(0.7)}; call(G.dim8_3573, undefined, t189124, uint32_t(2)); })}; invoke(t189122, NM(356), SITE(124380), t189123, uint32_t(6)); }); });
(void)({ const Value t189125 = self; ({ const Value t189126[] = {X_84731, d_84732, D10_84735, Value(1.15), Value(1.95), ({ const Value t189127[] = {c2_84733, Value(0.8)}; call(G.dim8_3573, undefined, t189127, uint32_t(2)); })}; invoke(t189125, NM(109), SITE(124381), t189126, uint32_t(6)); }); });
{ double i_84737 = 0.0;
for (; (i_84737 < 5.0); (i_84737 = (i_84737 + 1.0))) {
{
(void)({ const Value t189129 = self; ({ const Value t189130[] = {({ Value t189131 = add(X_84731, Value(0.12)); add(t189131, Value(i_84737)); }), ({ Value t189132 = add(X_84731, Value(0.88)); add(t189132, Value(i_84737)); }), Value(1.28), Value(1.8), Value((num(d_84732) - 0.012)), element(hue3_84736, Jmod(i_84737, 3.0))}; invoke(t189129, NM(356), SITE(124382), t189130, uint32_t(6)); }); });
(void)({ const Value t189133 = self; ({ const Value t189134[] = {({ Value t189135 = add(X_84731, Value(0.5)); add(t189135, Value(i_84737)); }), Value(1.54), Value(0.18), Value((num(d_84732) - 0.02)), (truthy(double(i32(i_84737) & i32(1.0))) ? c2_84733 : ({ const Value t189136[] = {c2_84733, Value(1.25)}; call(G.dim8_3573, undefined, t189136, uint32_t(2)); }))}; invoke(t189133, NM(246), SITE(124383), t189134, uint32_t(5)); }); });
}
} }
(void)({ const Value t189137 = self; ({ const Value t189138[] = {add(X_84731, Value(5.15)), add(X_84731, Value(6.9)), d_84732, D10_84735, Value(0.6), Value(2.5), ({ const Value t189139[] = {c2_84733, Value(1.04)}; call(G.dim8_3573, undefined, t189139, uint32_t(2)); })}; invoke(t189137, NM(107), SITE(124384), t189138, uint32_t(7)); }); });
(void)({ const Value t189140 = self; ({ const Value t189141[] = {add(X_84731, Value(5.5)), add(X_84731, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_84732) - 0.015)), get(G.C2_3574, NM(281), SITE(124385))}; invoke(t189140, NM(356), SITE(124386), t189141, uint32_t(6)); }); });
(void)({ const Value t189142 = self; ({ const Value t189143[] = {add(X_84731, Value(5.15)), add(X_84731, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_84732) - 0.1)), element(hue3_84736, 0.0)}; invoke(t189142, NM(356), SITE(124387), t189143, uint32_t(6)); }); });
{ double i_84738 = 0.0;
for (; (i_84738 < 6.0); (i_84738 = (i_84738 + 1.0))) {
(void)({ const Value t189145 = self; ({ const Value t189146[] = {({ Value t189147 = add(X_84731, Value(5.3)); add(t189147, Value((i_84738 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_84732) - 0.12)), (truthy(double(i32(i_84738) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3574, NM(347), SITE(124388)))}; invoke(t189145, NM(246), SITE(124389), t189146, uint32_t(5)); }); });
} }
(void)({ const Value t189148 = self; ({ const Value t189149[] = {add(X_84731, Value(6.9)), add(d_84732, Value(0.1)), Value((num(D10_84735) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3574, NM(281), SITE(124390))}; invoke(t189148, NM(109), SITE(124391), t189149, uint32_t(6)); }); });
(void)({ const Value t189150 = self; ({ const Value t189151[] = {listed({add(X_84731, Value(1.1)), add(X_84731, Value(5.9))}), Value((num(d_84732) - 0.03)), Value(0.5)}; invoke(t189150, NM(1458), SITE(124392), t189151, uint32_t(3)); }); });
{ double i_84739 = 0.0;
for (; less(Value(i_84739), people9_84734, 0); (i_84739 = (i_84739 + 1.0))) {
(void)({ const Value t189153 = self; ({ const Value t189154[] = {({ Value t189155 = add(X_84731, Value(0.35)); add(t189155, Value((Jmod(i_84739, 6.0) * 0.82))); }), ({ Value t189156 = add(d_84732, Value(0.45)); add(t189156, Value(((i_84739 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t189153, NM(1682), SITE(124393), t189154, uint32_t(3)); }); });
} }
return undefined;
}
// function 107501
Value w14055(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_85233 = c.fn->held_()[0]; const Value K_85229 = c.fn->held_()[1];  Value X_85283 = c[0]; Value i_85284 = c[1]; Value h4_85285 = c[2]; 
double n3_85286 = (less(({ const Value t190240[] = {Value(1.0)}; call(h4_85285, undefined, t190240, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_85287 = (0.14 * (num(({ const Value t190241[] = {Value(2.0)}; call(h4_85285, undefined, t190241, uint32_t(1)); })) - 0.5));
{ double e_85288 = 0.0;
for (; (e_85288 < n3_85286); (e_85288 = (e_85288 + 1.0))) {
{
Value c2_85289 = ({ Value t190244 = listed({lime_85233, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_85233, ({ const Value t190243[] = {get(G.C2_3574, NM(779), SITE(124887)), Value(1.3)}; call(G.dim8_3573, undefined, t190243, uint32_t(2)); })}); element(t190244, Jmod(num(add(i_85284, Value(e_85288))), 4.0)); });
(void)({ const Value t190245 = K_85229; ({ const Value t190246[] = {({ Value t190247 = add(X_85283, Value(0.34)); add(t190247, Value((0.03 * double(i32(e_85288) & i32(1.0))))); }), Value((0.4 + k_85287)), Value((e_85288 * 0.22)), Value(((e_85288 * 0.22) + 0.2)), Value(0.33), ({ const Value t190248[] = {c2_85289, Value((0.84 + (0.22 * num(({ const Value t190249[] = {Value(3.0), Value(e_85288)}; call(h4_85285, undefined, t190249, uint32_t(2)); })))))}; call(G.dim8_3573, undefined, t190248, uint32_t(2)); }), Value((e_85288 == (n3_85286 - 1.0)))}; invoke(t190245, NM(773), SITE(124888), t190246, uint32_t(7)); }); });
if (truthy(({ const bool t190250 = (e_85288 == (n3_85286 - 1.0)); !t190250 ? Value(t190250) : get(K_85229, NM(1750), SITE(124889)); }))) {
(void)({ const Value t190251 = K_85229; ({ const Value t190252[] = {({ Value t190253 = add(X_85283, Value(0.34)); add(t190253, Value((0.03 * double(i32(e_85288) & i32(1.0))))); }), Value((0.4 + k_85287)), Value(((e_85288 * 0.22) + 0.2)), Value(((e_85288 * 0.22) + 0.206)), Value(0.17), ({ const Value t190254[] = {get(G.C2_3574, NM(779), SITE(124890)), Value(0.8)}; call(G.dim8_3573, undefined, t190254, uint32_t(2)); }), Value(1.0)}; invoke(t190251, NM(773), SITE(124891), t190252, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// over 109915
Value w14214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_86048 = c[0]; Value s2_86049 = c[1]; Value z_86050 = c[2]; 
double q2_86051 = 0.0;
for (Walk t192351(get(M7_86048, NM(76), SITE(126135))); t192351.next();) { Value h4_86052 = t192351.now();
{
double d_86053 = (({ double t192352 = (num(s2_86049) - num(get(h4_86052, NM(120), SITE(126136)))); Jmin(t192352, (num(get(h4_86052, NM(121), SITE(126137))) - num(s2_86049))); }) + 18.0);
if (((d_86053 <= 0.0) || less(z_86050, add(get(h4_86052, NM(153), SITE(126138)), Value(60.0)), 1))) {
continue;
}
double u_86054 = Jmin(1.0, (num(z_86050) / num(get(h4_86052, NM(153), SITE(126139))))); double arch4_86055 = (equal(get(h4_86052, NM(56), SITE(126140)), TX(2149)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_86054) * u_86054)))) : (1.0 - ((0.28 * u_86054) * u_86054)));
(void)(q2_86051 = ({ double t192354 = q2_86051; Jmax(t192354, ((5.0 + (({ double t192353 = (num(get(h4_86052, NM(444), SITE(126141))) * arch4_86055); (t192353 * (1.0 - std::exp(((-d_86053) / (equal(get(h4_86052, NM(56), SITE(126142)), TX(2149)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_86051);
}
// U2 110432
Value f14333(Value v_86728) { 
return listed({element(v_86728, 0.0), add(element(v_86728, 1.0), Value(1.4)), element(v_86728, 2.0)});
}
// function 110592
Value w14395(const Call& c) { (void)c;   const Value o_86969 = c.fn->held_()[0];  Value f3_86972 = c[0]; 
return add(({ const Value t193638[] = {f3_86972}; call(o_86969, undefined, t193638, uint32_t(1)); }), Value(0.8));
}
// F6 110990
Value w14455(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_87276 = c.fn->held_()[0]; const Value V4_87263 = c.fn->held_()[1]; const Value x_87281 = c.fn->held_()[2]; const Value f3_87277 = c.fn->held_()[3]; const double y_87283 = num(c.fn->held_()[4]); const Value z_87282 = c.fn->held_()[5]; const Value b0_87287 = c.fn->held_()[6]; const Value t_87289 = c.fn->held_()[7]; const Value d_87274 = c.fn->held_()[8]; const Value e_87273 = c.fn->held_()[9]; const Value N8_87264 = c.fn->held_()[10]; const Value NH2_87265 = c.fn->held_()[11];  Value m3_87299 = c[0]; Value dp_87300 = c[1]; Value h4_87301 = c[2]; Value tex2_87302 = c[3]; Value sh3_87303 = c[4]; 
Value w_87304 = (less(side7_87276, Value(0.0), 0) ? m3_87299 : Value((-num(m3_87299))));
(void)({ const Value t194176 = V4_87263; ({ const Value t194177[] = {({ Value t194178 = add(x_87281, Value((num(get(f3_87277, NM(140), SITE(127408))) * num(w_87304)))); add(t194178, Value(((num(get(f3_87277, NM(154), SITE(127409))) * num(side7_87276)) * num(dp_87300)))); }), add(Value(y_87283), h4_87301), Value(({ double t194179 = (num(z_87282) - (num(get(f3_87277, NM(154), SITE(127410))) * num(w_87304))); (t194179 + ((num(get(f3_87277, NM(140), SITE(127411))) * num(side7_87276)) * num(dp_87300))); })), Value(f14453(tex2_87302, d_87274, e_87273, N8_87264)), Value(f14454(({ const Value t194180[] = {h4_87301, b0_87287, t_87289}; call(G.clamp4_224, undefined, t194180, uint32_t(3)); }), d_87274, NH2_87265)), Value(0.0), sh3_87303}; invoke(t194176, NM(2), SITE(127412), t194177, uint32_t(7)); }); });
return undefined;
}
// function 111048
Value w14472(const Call& c) { (void)c;   const Value put7_87348 = c.fn->held_()[0]; const Value q2_87342 = c.fn->held_()[1]; const Value sc_87338 = c.fn->held_()[2]; const Value out10_87339 = c.fn->held_()[3]; const double a2_87343 = num(c.fn->held_()[4]); const double b_87344 = num(c.fn->held_()[5]);  Value s2_87390 = c[0]; Value n3_87391 = c[1]; 
Value f3_87392 = f14465(Value((num(s2_87390) - 0.66)), sc_87338, out10_87339);
if (f14469(s2_87390, a2_87343, b_87344)) {
{
(void)f14473(add(TX(8898), n3_87391), (-5.9), 1.5, 5.64, 0.52, put7_87348, f3_87392, out10_87339);
if (equal(n3_87391, Value(0.0))) {
(void)f14473(TX(8895), (-3.1), 3.6, 5.64, 0.52, put7_87348, f3_87392, out10_87339);
}
if (((equal(n3_87391, Value(0.0)) && equal(get(q2_87342, NM(56), SITE(127495)), TX(1464))) && less(get(q2_87342, NM(109), SITE(127496)), Value(0.0), 1))) {
{
Value g_87399 = f14465(Value((num(s2_87390) - 1.56)), sc_87338, out10_87339);
(void)({ const Value t194274[] = {TX(8894), f14466(g_87399, Value((-5.8)), Value(10.2), out10_87339), f14466(g_87399, Value(0.6), Value(10.2), out10_87339), f14466(g_87399, Value(0.6), Value(11.25), out10_87339), f14466(g_87399, Value((-5.8)), Value(11.25), out10_87339)}; call(put7_87348, undefined, t194274, uint32_t(5)); });
}
}
}
}
return undefined;
}
// function 111624
Value w14507(const Call& c) { (void)c;   const Value k_87537 = c.fn->held_()[0];  Value v_87538 = c[0]; 
return Value((num(v_87538) * num(k_87537)));
}
// asia 114273
Value w14604(const Call& c) { (void)c;     Value R4_87837 = c[0]; 
return (truthy(get(R4_87837, NM(1594), SITE(128147))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// rightAt 114678
Value w14645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87949 = c[0]; Value z_87950 = c[1]; 
return (truthy(get(self, NM(340), SITE(128450))) ? ({ Value t195579 = get(self, NM(4), SITE(128445)); Value t195580 = get(self, NM(78), SITE(128446)); f775(t195579, t195580, X_87949, z_87950, get(self, NM(340), SITE(128447))); }) : ({ const Value t195581 = get(self, NM(78), SITE(128448)); ({ const Value t195582[] = {X_87949, z_87950, Value(1.0), Value(function(w14646, "", 0, {X_87949, z_87950, self}, 2))}; invoke(t195581, NM(3238), SITE(128449), t195582, uint32_t(4)); }); }));
}
// at15 115124
Value f14715(Value p_88406, Value o_88407, Value h4_88408, Value oy_88356) { Globals& G = *now_; 
(void)(o_88407 = ({ const Value t196728[] = {p_88406, o_88407}; call(G.bow2_3389, undefined, t196728, uint32_t(2)); }));
return listed({({ Value t196730 = get(p_88406, NM(7), SITE(129433)); add(t196730, Value(({ Value t196729 = get(p_88406, NM(154), SITE(129434)); (num(t196729) * num(o_88407)); }))); }), Value((num(h4_88408) - num(oy_88356))), ({ Value t196732 = get(p_88406, NM(133), SITE(129435)); add(t196732, Value(({ Value t196731 = get(p_88406, NM(140), SITE(129436)); (num(t196731) * num(o_88407)); }))); })});
}
Value w14715(const Call& c) { (void)c; const Value oy_88356 = c.fn->held_()[0]; return Value(f14715(c[0], c[1], c[2], oy_88356)); }
// band6 116550
Value f14944(Value y02_89791, Value y12_89792, Value c3_89793, Value i_89738, Value L3_89750, Value o2_89782, Value o_89781, Value kw_89746, Value p_89780, Value out10_89739) { 
return (less(get(i_89738, NM(109), SITE(131938)), Value(0.0), 0) ? ({ const Value t199164 = L3_89750; ({ const Value t199165[] = {f14942(o2_89782, y02_89791, p_89780, out10_89739), f14942(o_89781, y02_89791, p_89780, out10_89739), f14942(o_89781, y12_89792, p_89780, out10_89739), f14942(o2_89782, y12_89792, p_89780, out10_89739), c3_89793, kw_89746}; invoke(t199164, NM(1650), SITE(131936), t199165, uint32_t(6)); }); }) : ({ const Value t199166 = L3_89750; ({ const Value t199167[] = {f14942(o_89781, y02_89791, p_89780, out10_89739), f14942(o2_89782, y02_89791, p_89780, out10_89739), f14942(o2_89782, y12_89792, p_89780, out10_89739), f14942(o_89781, y12_89792, p_89780, out10_89739), c3_89793, kw_89746}; invoke(t199166, NM(1650), SITE(131937), t199167, uint32_t(6)); }); }));
}
// path3 117087
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value d_90027 = c[0]; 
Value p_90028 = ({ const Value t199955 = G.kept10_3898; ({ const Value t199956[] = {d_90027}; invoke(t199955, NM(191), SITE(132792), t199956, uint32_t(1)); }); });
if (!truthy(p_90028)) {
{
if (less(get(G.kept10_3898, NM(192), SITE(132793)), Value(4000.0), 1)) {
(void)({ const Value t199957 = G.kept10_3898; invoke(t199957, NM(193), SITE(132794), nullptr, uint32_t(0)); });
}
Value a2_90029 = ({ const Value t199958[] = {d_90027}; construct(global(NM(386), SITE(132795)), t199958, uint32_t(1)); }); Value b_90030 = construct(global(NM(386), SITE(132796)), nullptr, uint32_t(0));
(void)({ const Value t199959 = b_90030; ({ const Value t199960[] = {a2_90029, G.M6_3897}; invoke(t199959, NM(2732), SITE(132797), t199960, uint32_t(2)); }); });
Value both_90031 = ({ const Value t199961[] = {a2_90029}; construct(global(NM(386), SITE(132798)), t199961, uint32_t(1)); });
(void)({ const Value t199962 = both_90031; ({ const Value t199963[] = {b_90030}; invoke(t199962, NM(2732), SITE(132799), t199963, uint32_t(1)); }); });
(void)({ const Value t199964 = G.kept10_3898; ({ const Value t199965[] = {d_90027, (p_90028 = listed({a2_90029, both_90031, b_90030}))}; invoke(t199964, NM(194), SITE(132800), t199965, uint32_t(2)); }); });
}
}
return p_90028;
}
// nose 119424
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90458 = c[0]; 
Value d_90459 = ({ const Value t201114[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3923, undefined, t201114, uint32_t(5)); });
(void)({ const Value t201115[] = {P15_90458, d_90459, Value(68.0), Value(88.0)}; call(G.hole2_3948, undefined, t201115, uint32_t(4)); });
(void)({ const Value t201116[] = {P15_90458, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2577), Value(0.7), Value(1.2)}; call(G.slats_3947, undefined, t201116, uint32_t(9)); });
(void)({ Value t201118 = ({ const Value t201117[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3923, undefined, t201117, uint32_t(5)); }); f4855(P15_90458, t201118, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t201119 = P15_90458; ({ const Value t201120[] = {TX(1905), ({ const Value t201121[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3923, undefined, t201121, uint32_t(5)); })}; invoke(t201119, NM(272), SITE(133248), t201120, uint32_t(2)); }); });
(void)({ const Value t201122 = P15_90458; ({ const Value t201123[] = {d_90459, Value(0.7), TX(2555), Value(1.0)}; invoke(t201122, NM(198), SITE(133249), t201123, uint32_t(4)); }); });
(void)({ const Value t201124 = P15_90458; ({ const Value t201125[] = {({ const Value t201126[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3923, undefined, t201126, uint32_t(5)); }), TX(1477)}; invoke(t201124, NM(121), SITE(133250), t201125, uint32_t(2)); }); });
(void)({ const Value t201127[] = {P15_90458, ({ const Value t201128[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3925, undefined, t201128, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3948, undefined, t201127, uint32_t(4)); });
return undefined;
}
// first 120813
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90691 = c[0]; 
(void)({ const Value t202715[] = {P15_90691, Value(118.0), Value(122.0)}; call(G.deck3_4007, undefined, t202715, uint32_t(3)); });
return undefined;
}
// face 122028
Value w15320(const Call& c) { (void)c;     Value P15_90917 = c[0]; 
(void)({ const Value t203951 = P15_90917; ({ const Value t203952[] = {TX(9164), TX(2607), Value(0.9)}; invoke(t203951, NM(196), SITE(134072), t203952, uint32_t(3)); }); });
return undefined;
}
// first 122657
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91052 = c[0]; Value back5_91053 = c[1]; 
(void)({ const Value t204815 = P15_91052; ({ const Value t204816[] = {({ const Value t204817[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3923, undefined, t204817, uint32_t(5)); }), TX(2594)}; invoke(t204815, NM(121), SITE(134381), t204816, uint32_t(2)); }); });
(void)({ const Value t204818 = P15_91052; ({ const Value t204819[] = {TX(9233), Value(0.7), TX(1477), Value(0.4)}; invoke(t204818, NM(1855), SITE(134382), t204819, uint32_t(4)); }); });
if (!truthy(back5_91053)) {
{
(void)({ const Value t204820 = P15_91052; ({ const Value t204821[] = {({ const Value t204822[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3923, undefined, t204822, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t204820, NM(196), SITE(134383), t204821, uint32_t(2)); }); });
(void)({ Value t204823 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t204824 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4868(P15_91052, Value(0.0), Value(160.0), 1.0, t204823, t204824, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t204825 = P15_91052; ({ const Value t204826[] = {({ const Value t204827[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3923, undefined, t204827, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t204825, NM(121), SITE(134384), t204826, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t204828 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t204829 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4868(P15_91052, Value(0.0), Value(160.0), 1.0, t204828, t204829, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_91055 = ({ const Value t204830[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3923, undefined, t204830, uint32_t(5)); });
(void)({ const Value t204831 = P15_91052; ({ const Value t204832[] = {d_91055, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t204831, NM(196), SITE(134385), t204832, uint32_t(2)); }); });
(void)({ const Value t204833 = P15_91052; ({ const Value t204834[] = {d_91055, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204833, NM(251), SITE(134386), t204834, uint32_t(4)); }); });
(void)({ const Value t204835 = P15_91052; ({ const Value t204836[] = {d_91055, Value(0.6), TX(1477), Value(0.7)}; invoke(t204835, NM(198), SITE(134387), t204836, uint32_t(4)); }); });
}
}
Value r_91054 = ({ const Value t204837[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3925, undefined, t204837, uint32_t(7)); });
(void)({ const Value t204838 = P15_91052; ({ const Value t204839[] = {r_91054, TX(2607)}; invoke(t204838, NM(196), SITE(134388), t204839, uint32_t(2)); }); });
(void)({ const Value t204840 = P15_91052; ({ const Value t204841[] = {r_91054, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t204840, NM(251), SITE(134389), t204841, uint32_t(4)); }); });
(void)({ const Value t204842 = P15_91052; ({ const Value t204843[] = {r_91054, Value(0.5), TX(1477), Value(0.5)}; invoke(t204842, NM(198), SITE(134390), t204843, uint32_t(4)); }); });
return undefined;
}
// m 123495
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value t_91207 = c[0]; 
return ({ const Value t205664[] = {add(TX(1447), t_91207), Value(function(w15435, "", 0, {t_91207}, 2))}; call(G.memo_4049, undefined, t205664, uint32_t(2)); });
}
// bonnet 125043
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91584 = c[0]; 
Value T5_91585 = ({ const Value t208922[] = {TX(9951)}; call(G.s_4052, undefined, t208922, uint32_t(1)); }); Value G17_91586 = ({ const Value t208923[] = {TX(9952)}; call(G.s_4052, undefined, t208923, uint32_t(1)); });
for (Walk t208924(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t208924.next();) { const Value t208925 = listOf(t208924.now()); Value a2_91588 = element(t208925, 0.0); Value b_91589 = element(t208925, 1.0); Value c2_91590 = element(t208925, 2.0); Value d_91591 = element(t208925, 3.0); Value w_91592 = element(t208925, 4.0);
{
(void)({ const Value t208926 = P15_91584; ({ const Value t208927[] = {glue({TX(1694), a2_91588, TX(1), b_91589, TX(2547), c2_91590, TX(1), d_91591}), w_91592, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t208926, NM(1855), SITE(135759), t208927, uint32_t(4)); }); });
(void)({ const Value t208928 = P15_91584; ({ const Value t208929[] = {glue({TX(1694), a2_91588, TX(1), add(b_91589, Value((num(w_91592) * 0.25))), TX(2547), c2_91590, TX(1), add(d_91591, Value((num(w_91592) * 0.25)))}), Value((num(w_91592) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t208928, NM(1855), SITE(135760), t208929, uint32_t(4)); }); });
}
}
(void)({ const Value t208930 = P15_91584; ({ const Value t208931[] = {G17_91586, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t208930, NM(121), SITE(135761), t208931, uint32_t(2)); }); });
(void)({ const Value t208932 = P15_91584; ({ const Value t208933[] = {T5_91585, TX(2596)}; invoke(t208932, NM(121), SITE(135762), t208933, uint32_t(2)); }); });
(void)({ const Value t208934 = P15_91584; ({ const Value t208935[] = {T5_91585, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t208934, NM(1856), SITE(135763), t208935, uint32_t(4)); }); });
for (Walk t208936(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t208936.next();) { Value x_91593 = t208936.now();
(void)({ const Value t208937 = P15_91584; ({ const Value t208938[] = {glue({TX(1694), x_91593, TX(9953)}), Value(0.6), TX(1477), Value(0.85)}; invoke(t208937, NM(1855), SITE(135764), t208938, uint32_t(4)); }); });
}
(void)({ const Value t208939 = P15_91584; ({ const Value t208940[] = {({ const Value t208941[] = {TX(9954)}; call(G.s_4052, undefined, t208941, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t208939, NM(1855), SITE(135765), t208940, uint32_t(4)); }); });
Value N8_91587 = ({ const Value t208942[] = {TX(9955)}; call(G.m_4053, undefined, t208942, uint32_t(1)); });
(void)({ const Value t208943 = P15_91584; ({ const Value t208944[] = {N8_91587}; invoke(t208943, NM(196), SITE(135766), t208944, uint32_t(1)); }); });
(void)({ const Value t208945 = P15_91584; ({ const Value t208946[] = {N8_91587, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.6), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208945, NM(251), SITE(135767), t208946, uint32_t(4)); }); });
(void)({ const Value t208947 = P15_91584; ({ const Value t208948[] = {N8_91587, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1816), Value(0.45)}), listed({Value(0.25), TX(1816), Value(0.04)}), listed({Value(0.5), TX(1409), Value(0.12)}), listed({Value(0.75), TX(1816), Value(0.04)}), listed({Value(1.0), TX(1816), Value(0.45)})})}; invoke(t208947, NM(1854), SITE(135768), t208948, uint32_t(4)); }); });
(void)({ const Value t208949 = P15_91584; ({ const Value t208950[] = {({ const Value t208951[] = {TX(9956)}; call(G.s_4052, undefined, t208951, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.6)}; invoke(t208949, NM(198), SITE(135769), t208950, uint32_t(4)); }); });
(void)({ const Value t208952 = P15_91584; ({ const Value t208953[] = {TX(9957), Value(0.5), TX(1477), Value(0.9)}; invoke(t208952, NM(198), SITE(135770), t208953, uint32_t(4)); }); });
return undefined;
}
// draw 126455
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92056 = c[0]; 
for (Walk t211765(listed({Value((-1.0)), Value(1.0)})); t211765.next();) { Value k_92058 = t211765.now();
(void)({ const Value t211766[] = {P15_92056, listed({listed({Value((num(k_92058) * 5.0)), Value(2.4)}), listed({Value((num(k_92058) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_4089, undefined, t211766, uint32_t(5)); });
}
(void)({ const Value t211767[] = {P15_92056, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_4089, undefined, t211767, uint32_t(5)); });
(void)({ const Value t211768[] = {P15_92056, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_4088, undefined, t211768, uint32_t(4)); });
Value h4_92057 = ({ const Value t211769[] = {TX(10449)}; call(G.half2_4077, undefined, t211769, uint32_t(1)); });
(void)({ const Value t211770 = P15_92056; ({ const Value t211771[] = {h4_92057, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t211770, NM(251), SITE(136726), t211771, uint32_t(4)); }); });
(void)({ const Value t211772 = P15_92056; ({ const Value t211773[] = {h4_92057, Value(0.4), TX(1477), Value(0.8)}; invoke(t211772, NM(198), SITE(136727), t211773, uint32_t(4)); }); });
(void)({ const Value t211774 = P15_92056; ({ const Value t211775[] = {({ const Value t211776[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_4081, undefined, t211776, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t211774, NM(198), SITE(136728), t211775, uint32_t(4)); }); });
return undefined;
}
// dash 127556
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92223 = c[0]; 
(void)({ const Value t214069 = P15_92223; ({ const Value t214070[] = {({ const Value t214071[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4082, undefined, t214071, uint32_t(5)); }), TX(1476)}; invoke(t214069, NM(121), SITE(137480), t214070, uint32_t(2)); }); });
(void)({ const Value t214072 = P15_92223; ({ const Value t214073[] = {({ const Value t214074[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4082, undefined, t214074, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t214072, NM(1856), SITE(137481), t214073, uint32_t(4)); }); });
Value t_92224 = ({ const Value t214075[] = {TX(10897)}; call(G.half2_4077, undefined, t214075, uint32_t(1)); });
(void)({ const Value t214076 = P15_92223; ({ const Value t214077[] = {t_92224}; invoke(t214076, NM(196), SITE(137482), t214077, uint32_t(1)); }); });
(void)({ const Value t214078 = P15_92223; ({ const Value t214079[] = {t_92224, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(0.85), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t214078, NM(251), SITE(137483), t214079, uint32_t(4)); }); });
(void)({ const Value t214080 = P15_92223; ({ const Value t214081[] = {t_92224, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1816), Value(0.9)}), listed({Value(0.24), TX(1816), Value(0.0)}), listed({Value(0.33), TX(1409), Value(0.35)}), listed({Value(0.42), TX(1816), Value(0.0)}), listed({Value(0.58), TX(1816), Value(0.0)}), listed({Value(0.67), TX(1409), Value(0.35)}), listed({Value(0.76), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t214080, NM(1854), SITE(137484), t214081, uint32_t(4)); }); });
(void)({ const Value t214082 = P15_92223; ({ const Value t214083[] = {t_92224, Value(0.5), TX(2550), Value(0.8)}; invoke(t214082, NM(198), SITE(137485), t214083, uint32_t(4)); }); });
Value c2_92225 = ({ const Value t214084[] = {TX(10898)}; call(G.half2_4077, undefined, t214084, uint32_t(1)); });
(void)({ const Value t214085 = P15_92223; ({ const Value t214086[] = {c2_92225, TX(1476)}; invoke(t214085, NM(196), SITE(137486), t214086, uint32_t(2)); }); });
(void)({ const Value t214087 = P15_92223; ({ const Value t214088[] = {c2_92225, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1476)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), TX(1628)})})}; invoke(t214087, NM(251), SITE(137487), t214088, uint32_t(4)); }); });
(void)({ const Value t214089 = P15_92223; ({ const Value t214090[] = {c2_92225, Value(0.45), TX(1477), Value(0.6)}; invoke(t214089, NM(198), SITE(137488), t214090, uint32_t(4)); }); });
(void)({ const Value t214091 = P15_92223; ({ const Value t214092[] = {({ const Value t214093[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_4081, undefined, t214093, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t214091, NM(196), SITE(137489), t214092, uint32_t(2)); }); });
(void)({ const Value t214094 = P15_92223; ({ const Value t214095[] = {({ const Value t214096[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_4081, undefined, t214096, uint32_t(3)); }), TX(1477)}; invoke(t214094, NM(196), SITE(137490), t214095, uint32_t(2)); }); });
for (Walk t214097(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1479)})})); t214097.next();) { const Value t214098 = listOf(t214097.now()); Value x_92226 = element(t214098, 0.0); Value y_92227 = element(t214098, 1.0); Value q2_92228 = element(t214098, 2.0);
(void)({ const Value t214099 = P15_92223; ({ const Value t214100[] = {({ const Value t214101[] = {x_92226, y_92227, Value(0.9)}; call(G.ov2_4081, undefined, t214101, uint32_t(3)); }), q2_92228}; invoke(t214099, NM(196), SITE(137491), t214100, uint32_t(2)); }); });
}
return undefined;
}
// rear 127752
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92261 = c[0]; 
(void)({ const Value t214422[] = {P15_92261, ({ const Value t214423[] = {TX(10965)}; call(G.run4_4080, undefined, t214423, uint32_t(1)); }), Value(2.1), TX(2576)}; call(G.tube6_4103, undefined, t214422, uint32_t(4)); });
(void)({ const Value t214424[] = {P15_92261, TX(10966), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214424, uint32_t(5)); });
(void)({ const Value t214425 = P15_92261; ({ const Value t214426[] = {({ const Value t214427[] = {TX(10967)}; call(G.run4_4080, undefined, t214427, uint32_t(1)); }), Value(0.9), TX(2576), Value(1.0)}; invoke(t214425, NM(1855), SITE(137599), t214426, uint32_t(4)); }); });
(void)({ const Value t214428 = P15_92261; ({ const Value t214429[] = {({ const Value t214430[] = {TX(10968)}; call(G.half2_4077, undefined, t214430, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t214428, NM(196), SITE(137600), t214429, uint32_t(2)); }); });
Value t_92262 = ({ const Value t214431[] = {TX(10969)}; call(G.half2_4077, undefined, t214431, uint32_t(1)); });
(void)({ const Value t214432 = P15_92261; ({ const Value t214433[] = {t_92262}; invoke(t214432, NM(196), SITE(137601), t214433, uint32_t(1)); }); });
(void)({ const Value t214434 = P15_92261; ({ const Value t214435[] = {t_92262, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t214434, NM(251), SITE(137602), t214435, uint32_t(4)); }); });
(void)({ const Value t214436 = P15_92261; ({ const Value t214437[] = {TX(10970), Value(2.0), TX(2576), Value(1.0)}; invoke(t214436, NM(1855), SITE(137603), t214437, uint32_t(4)); }); });
(void)({ const Value t214438[] = {P15_92261, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214438, uint32_t(3)); });
(void)({ const Value t214439[] = {P15_92261, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_4095, undefined, t214439, uint32_t(2)); });
(void)({ const Value t214440[] = {P15_92261, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_4095, undefined, t214440, uint32_t(2)); });
(void)({ const Value t214441[] = {P15_92261, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214441, uint32_t(3)); });
(void)({ const Value t214442[] = {P15_92261, Value(154.0)}; call(G.hat2_4098, undefined, t214442, uint32_t(2)); });
(void)({ const Value t214443[] = {P15_92261, ({ const Value t214444[] = {TX(10971)}; call(G.half2_4077, undefined, t214444, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_4096, undefined, t214443, uint32_t(4)); });
(void)({ const Value t214445 = P15_92261; ({ const Value t214446[] = {({ const Value t214447[] = {TX(10972)}; call(G.shut_4079, undefined, t214447, uint32_t(1)); }), TX(1628)}; invoke(t214445, NM(121), SITE(137604), t214446, uint32_t(2)); }); });
(void)({ const Value t214448 = P15_92261; ({ const Value t214449[] = {({ const Value t214450[] = {TX(10972)}; call(G.shut_4079, undefined, t214450, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t214448, NM(1856), SITE(137605), t214449, uint32_t(4)); }); });
(void)({ const Value t214451 = P15_92261; ({ const Value t214452[] = {({ const Value t214453[] = {TX(10972)}; call(G.shut_4079, undefined, t214453, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t214451, NM(1855), SITE(137606), t214452, uint32_t(4)); }); });
(void)({ const Value t214454 = P15_92261; ({ const Value t214455[] = {({ const Value t214456[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_4081, undefined, t214456, uint32_t(3)); }), TX(2576)}; invoke(t214454, NM(196), SITE(137607), t214455, uint32_t(2)); }); });
(void)({ const Value t214457 = P15_92261; ({ const Value t214458[] = {({ const Value t214459[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_4081, undefined, t214459, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t214457, NM(251), SITE(137608), t214458, uint32_t(4)); }); });
(void)({ const Value t214460 = P15_92261; ({ const Value t214461[] = {({ const Value t214462[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_4081, undefined, t214462, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t214460, NM(198), SITE(137609), t214461, uint32_t(4)); }); });
(void)({ const Value t214463 = P15_92261; ({ const Value t214464[] = {({ const Value t214465[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_4081, undefined, t214465, uint32_t(3)); }), TX(1477)}; invoke(t214463, NM(196), SITE(137610), t214464, uint32_t(2)); }); });
(void)({ const Value t214466 = P15_92261; ({ const Value t214467[] = {({ const Value t214468[] = {TX(10973)}; call(G.shut_4079, undefined, t214468, uint32_t(1)); }), TX(2594)}; invoke(t214466, NM(121), SITE(137611), t214467, uint32_t(2)); }); });
(void)({ const Value t214469 = P15_92261; ({ const Value t214470[] = {({ const Value t214471[] = {TX(10973)}; call(G.shut_4079, undefined, t214471, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t214469, NM(1856), SITE(137612), t214470, uint32_t(4)); }); });
(void)({ const Value t214472 = P15_92261; ({ const Value t214473[] = {({ const Value t214474[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_4081, undefined, t214474, uint32_t(3)); }), TX(2576)}; invoke(t214472, NM(121), SITE(137613), t214473, uint32_t(2)); }); });
(void)({ const Value t214475 = P15_92261; ({ const Value t214476[] = {({ const Value t214477[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_4082, undefined, t214477, uint32_t(5)); }), TX(2576)}; invoke(t214475, NM(196), SITE(137614), t214476, uint32_t(2)); }); });
(void)({ const Value t214478[] = {P15_92261, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_4102, undefined, t214478, uint32_t(4)); });
(void)({ const Value t214479 = P15_92261; ({ const Value t214480[] = {({ const Value t214481[] = {TX(10974)}; call(G.half2_4077, undefined, t214481, uint32_t(1)); }), ({ const Value t214482[] = {P15_92261}; call(G.second2_4104, undefined, t214482, uint32_t(1)); })}; invoke(t214479, NM(196), SITE(137615), t214480, uint32_t(2)); }); });
Value b_92263 = ({ const Value t214483[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_4082, undefined, t214483, uint32_t(5)); });
(void)({ const Value t214484 = P15_92261; ({ const Value t214485[] = {b_92263, ({ const Value t214486[] = {P15_92261}; call(G.second2_4104, undefined, t214486, uint32_t(1)); })}; invoke(t214484, NM(196), SITE(137616), t214485, uint32_t(2)); }); });
(void)({ const Value t214487 = P15_92261; ({ const Value t214488[] = {b_92263, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214487, NM(251), SITE(137617), t214488, uint32_t(4)); }); });
(void)({ const Value t214489 = P15_92261; ({ const Value t214490[] = {b_92263, Value(0.4), TX(1477), Value(0.6)}; invoke(t214489, NM(198), SITE(137618), t214490, uint32_t(4)); }); });
(void)({ const Value t214491 = P15_92261; ({ const Value t214492[] = {TX(10975), Value(0.35), TX(1477), Value(0.5)}; invoke(t214491, NM(198), SITE(137619), t214492, uint32_t(4)); }); });
Value g_92264 = ({ const Value t214493[] = {TX(10976)}; call(G.half2_4077, undefined, t214493, uint32_t(1)); });
(void)({ const Value t214494 = P15_92261; ({ const Value t214495[] = {g_92264}; invoke(t214494, NM(196), SITE(137620), t214495, uint32_t(1)); }); });
(void)({ const Value t214496 = P15_92261; ({ const Value t214497[] = {g_92264, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1816), Value(0.9)}), listed({Value(0.24), TX(1816), Value(0.5)}), listed({Value(0.3), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t214496, NM(251), SITE(137621), t214497, uint32_t(4)); }); });
(void)({ const Value t214498 = P15_92261; ({ const Value t214499[] = {g_92264, Value(0.4), TX(2550), Value(0.7)}; invoke(t214498, NM(198), SITE(137622), t214499, uint32_t(4)); }); });
(void)({ const Value t214500 = P15_92261; ({ const Value t214501[] = {TX(46), ({ const Value t214502[] = {TX(10977)}; call(G.shut_4079, undefined, t214502, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t214500, NM(272), SITE(137623), t214501, uint32_t(3)); }); });
return undefined;
}
// dash 132738
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93571 = c[0]; 
Value T5_93572 = TX(12696);
(void)({ const Value t222964 = P15_93571; ({ const Value t222965[] = {T5_93572, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t222964, NM(196), SITE(140933), t222965, uint32_t(2)); }); });
(void)({ const Value t222966 = P15_93571; ({ const Value t222967[] = {TX(12697), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t222966, NM(251), SITE(140934), t222967, uint32_t(4)); }); });
for (Walk t222968(listed({Value((-1.0)), Value(1.0)})); t222968.next();) { Value s2_93574 = t222968.now();
{
Value A3_93576 = f15821(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_93574);
(void)({ const Value t222969 = P15_93571; ({ const Value t222970[] = {glue({TX(1694), ({ const Value t222971 = A3_93576; ({ const Value t222972[] = {TX(2547)}; invoke(t222971, NM(17), SITE(140935), t222972, uint32_t(1)); }); }), TX(2548)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t222969, NM(196), SITE(140936), t222970, uint32_t(2)); }); });
(void)({ const Value t222973 = P15_93571; ({ const Value t222974[] = {glue({TX(1694), element(A3_93576, 0.0), TX(2547), element(A3_93576, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t222973, NM(198), SITE(140937), t222974, uint32_t(4)); }); });
}
}
for (Walk t222975(listed({Value((-1.0)), Value(1.0)})); t222975.next();) { Value s2_93580 = t222975.now();
{
Value d_93581 = glue({TX(1694), Value((num(s2_93580) * 29.0)), TX(12698), Value((num(s2_93580) * 41.0)), TX(12467), Value((num(s2_93580) * 53.0)), TX(12699), Value((num(s2_93580) * 33.0)), TX(12700)});
(void)({ const Value t222976 = P15_93571; ({ const Value t222977[] = {d_93581, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t222976, NM(196), SITE(140938), t222977, uint32_t(2)); }); });
{
Value c2_93582 = get(P15_93571, NM(154), SITE(140939));
(void)({ const Value t222978 = c2_93582; invoke(t222978, NM(31), SITE(140940), nullptr, uint32_t(0)); });
(void)({ const Value t222979 = c2_93582; ({ const Value t222980[] = {({ const Value t222981[] = {d_93581}; construct(global(NM(386), SITE(140941)), t222981, uint32_t(1)); })}; invoke(t222979, NM(305), SITE(140942), t222980, uint32_t(1)); }); });
{ double y_93583 = (-62.0); double i_93584 = 0.0;
for (; (y_93583 < (-30.0)); (void)(y_93583 = (y_93583 + 1.1)), (i_93584 = (i_93584 + 1.0))) {
{ double x_93585 = (26.0 + (Jmod(i_93584, 2.0) * 0.8));
for (; (x_93585 < 55.0); (void)(x_93585 = (x_93585 + 1.6))) {
(void)({ const Value t222984 = P15_93571; ({ const Value t222985[] = {glue({TX(1694), Value((num(s2_93580) * x_93585)), TX(1), Value(y_93583), TX(2547), Value((num(s2_93580) * (x_93585 + 0.8))), TX(1), Value((y_93583 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t222984, NM(198), SITE(140943), t222985, uint32_t(4)); }); });
} }
} }
(void)({ const Value t222986 = c2_93582; invoke(t222986, NM(38), SITE(140944), nullptr, uint32_t(0)); });
}
(void)({ const Value t222987 = P15_93571; ({ const Value t222988[] = {d_93581, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t222987, NM(198), SITE(140945), t222988, uint32_t(4)); }); });
{ double r_93586 = 0.0;
for (; (r_93586 < 4.0); (r_93586 = (r_93586 + 1.0))) {
{ double k_93587 = 0.0;
for (; (k_93587 < 2.0); (k_93587 = (k_93587 + 1.0))) {
{
double x_93588 = (num(s2_93580) * ({ double t222991 = (33.4 + (r_93586 * 1.5)); (t222991 + (k_93587 * 5.4)); })); double y_93589 = ((-35.4) - (r_93586 * 4.2));
(void)({ const Value t222992 = P15_93571; ({ const Value t222993[] = {({ const Value t222994[] = {Value(x_93588), Value(y_93589), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4131, undefined, t222994, uint32_t(5)); }), TX(1477)}; invoke(t222992, NM(196), SITE(140946), t222993, uint32_t(2)); }); });
(void)({ const Value t222995 = P15_93571; ({ const Value t222996[] = {({ const Value t222997[] = {Value(x_93588), Value(y_93589), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4131, undefined, t222997, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t222995, NM(198), SITE(140947), t222996, uint32_t(4)); }); });
(void)({ const Value t222998 = P15_93571; ({ const Value t222999[] = {({ const Value t223000[] = {Value(x_93588), Value((y_93589 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_4131, undefined, t223000, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t222998, NM(196), SITE(140948), t222999, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t223001 = P15_93571; ({ const Value t223002[] = {({ const Value t223003[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4131, undefined, t223003, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t223001, NM(196), SITE(140949), t223002, uint32_t(2)); }); });
(void)({ const Value t223004 = P15_93571; ({ const Value t223005[] = {({ const Value t223006[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4131, undefined, t223006, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.9)}; invoke(t223004, NM(198), SITE(140950), t223005, uint32_t(4)); }); });
(void)({ const Value t223007 = P15_93571; ({ const Value t223008[] = {({ const Value t223009[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4131, undefined, t223009, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t223007, NM(251), SITE(140951), t223008, uint32_t(4)); }); });
for (Walk t223010(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t223010.next();) { const Value t223011 = listOf(t223010.now()); Value x_93590 = element(t223011, 0.0); Value y_93591 = element(t223011, 1.0);
{
(void)({ const Value t223012 = P15_93571; ({ const Value t223013[] = {({ const Value t223014[] = {x_93590, y_93591, Value(2.3)}; call(G.ell_4130, undefined, t223014, uint32_t(3)); }), TX(1477)}; invoke(t223012, NM(196), SITE(140952), t223013, uint32_t(2)); }); });
(void)({ const Value t223015 = P15_93571; ({ const Value t223016[] = {({ const Value t223017[] = {x_93590, y_93591, Value(2.2)}; call(G.ell_4130, undefined, t223017, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.9)}; invoke(t223015, NM(198), SITE(140953), t223016, uint32_t(4)); }); });
(void)({ const Value t223018 = P15_93571; ({ const Value t223019[] = {glue({TX(1694), x_93590, TX(1), add(y_93591, Value(0.4)), TX(2547), add(x_93590, Value(0.8)), TX(1), add(y_93591, Value(2.0))}), Value(0.4), TX(1628), Value(0.9)}; invoke(t223018, NM(198), SITE(140954), t223019, uint32_t(4)); }); });
}
}
(void)({ const Value t223020 = P15_93571; ({ const Value t223021[] = {TX(12701), TX(2594)}; invoke(t223020, NM(196), SITE(140955), t223021, uint32_t(2)); }); });
(void)({ const Value t223022 = P15_93571; ({ const Value t223023[] = {({ const Value t223024[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4130, undefined, t223024, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t223022, NM(196), SITE(140956), t223023, uint32_t(2)); }); });
(void)({ const Value t223025 = P15_93571; ({ const Value t223026[] = {({ const Value t223027[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4130, undefined, t223027, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t223025, NM(251), SITE(140957), t223026, uint32_t(4)); }); });
Value H6_93573 = TX(12702);
(void)({ const Value t223028 = P15_93571; ({ const Value t223029[] = {H6_93573, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t223028, NM(196), SITE(140958), t223029, uint32_t(2)); }); });
(void)({ const Value t223030 = P15_93571; ({ const Value t223031[] = {H6_93573, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t223030, NM(251), SITE(140959), t223031, uint32_t(4)); }); });
(void)({ const Value t223032 = P15_93571; ({ const Value t223033[] = {TX(12703), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t223032, NM(196), SITE(140960), t223033, uint32_t(2)); }); });
for (Walk t223034(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t223034.next();) { const Value t223035 = listOf(t223034.now()); Value x_93592 = element(t223035, 0.0); Value y_93593 = element(t223035, 1.0); Value r_93594 = element(t223035, 2.0);
{
(void)({ const Value t223036 = P15_93571; ({ const Value t223037[] = {({ const Value t223038[] = {x_93592, y_93593, add(r_93594, Value(0.7))}; call(G.ell_4130, undefined, t223038, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t223036, NM(196), SITE(140961), t223037, uint32_t(2)); }); });
(void)({ const Value t223039 = P15_93571; ({ const Value t223040[] = {({ const Value t223041[] = {x_93592, y_93593, add(r_93594, Value(0.2))}; call(G.ell_4130, undefined, t223041, uint32_t(3)); }), TX(1477)}; invoke(t223039, NM(196), SITE(140962), t223040, uint32_t(2)); }); });
}
}
for (Walk t223042(listed({Value((-1.0)), Value(1.0)})); t223042.next();) { Value s2_93595 = t223042.now();
{ double i_93596 = 0.0;
for (; (i_93596 < 3.0); (i_93596 = (i_93596 + 1.0))) {
{
double x_93597 = (num(s2_93595) * 31.8); double y_93598 = ((-23.8) - (i_93596 * 2.9));
(void)({ const Value t223044 = P15_93571; ({ const Value t223045[] = {({ const Value t223046[] = {Value(x_93597), Value(y_93598), Value(1.1)}; call(G.ell_4130, undefined, t223046, uint32_t(3)); }), TX(2594)}; invoke(t223044, NM(196), SITE(140963), t223045, uint32_t(2)); }); });
(void)({ const Value t223047 = P15_93571; ({ const Value t223048[] = {({ const Value t223049[] = {Value(x_93597), Value(y_93598), Value(1.1)}; call(G.ell_4130, undefined, t223049, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.8)}; invoke(t223047, NM(198), SITE(140964), t223048, uint32_t(4)); }); });
(void)({ const Value t223050 = P15_93571; ({ const Value t223051[] = {glue({TX(1694), Value(x_93597), TX(1), Value(y_93598), TX(2547), Value((x_93597 + (num(s2_93595) * 0.5))), TX(1), Value((y_93598 + 1.7))}), Value(0.7), TX(1476), Value(1.0)}; invoke(t223050, NM(198), SITE(140965), t223051, uint32_t(4)); }); });
}
} }
}
for (Walk t223052(listed({Value((-1.0)), Value(1.0)})); t223052.next();) { Value s2_93599 = t223052.now();
{
(void)({ const Value t223053 = P15_93571; ({ const Value t223054[] = {({ const Value t223055[] = {Value((num(s2_93599) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_4130, undefined, t223055, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t223053, NM(196), SITE(140966), t223054, uint32_t(2)); }); });
(void)({ const Value t223056 = P15_93571; ({ const Value t223057[] = {({ const Value t223058[] = {Value((num(s2_93599) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_4130, undefined, t223058, uint32_t(4)); }), TX(1477)}; invoke(t223056, NM(196), SITE(140967), t223057, uint32_t(2)); }); });
{ double k_93600 = (-1.0);
for (; (k_93600 < 2.0); (k_93600 = (k_93600 + 1.0))) {
(void)({ const Value t223060 = P15_93571; ({ const Value t223061[] = {glue({TX(1694), Value(((num(s2_93599) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_93600 * 1.1))), TX(2547), Value(((num(s2_93599) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_93600 * 1.1)))}), Value(0.35), TX(2577), Value(0.7)}; invoke(t223060, NM(198), SITE(140968), t223061, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 133248
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93711 = c[0]; 
Value c2_93712 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t223863[] = {P15_93711, Value(3.0), Value(24.0)}; call(G.stalks_4091, undefined, t223863, uint32_t(3)); });
for (Walk t223864(listed({Value((-1.0)), Value(1.0)})); t223864.next();) { Value k_93714 = t223864.now();
{
(void)({ const Value t223865[] = {P15_93711, listed({listed({Value((num(k_93714) * 3.0)), Value(0.0)}), listed({Value((num(k_93714) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_93712}; call(G.spoke2_4089, undefined, t223865, uint32_t(5)); });
(void)({ const Value t223866 = P15_93711; ({ const Value t223867[] = {glue({TX(1694), Value((num(k_93714) * 7.0)), TX(12860), Value((num(k_93714) * 15.0)), TX(12861)}), Value(0.5), TX(1628), Value(0.35)}; invoke(t223866, NM(198), SITE(141264), t223867, uint32_t(4)); }); });
}
}
(void)({ const Value t223868[] = {P15_93711, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_93712}; call(G.spoke2_4089, undefined, t223868, uint32_t(5)); });
(void)({ const Value t223869[] = {P15_93711, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_4088, undefined, t223869, uint32_t(4)); });
Value h4_93713 = ({ const Value t223870[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_4081, undefined, t223870, uint32_t(3)); });
(void)({ const Value t223871 = P15_93711; ({ const Value t223872[] = {h4_93713, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t223871, NM(251), SITE(141265), t223872, uint32_t(4)); }); });
(void)({ const Value t223873 = P15_93711; ({ const Value t223874[] = {({ const Value t223875[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_4081, undefined, t223875, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t223873, NM(251), SITE(141266), t223874, uint32_t(4)); }); });
(void)({ const Value t223876 = P15_93711; ({ const Value t223877[] = {h4_93713, Value(0.35), TX(1477), Value(0.7)}; invoke(t223876, NM(198), SITE(141267), t223877, uint32_t(4)); }); });
(void)({ const Value t223878 = P15_93711; ({ const Value t223879[] = {({ const Value t223880[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_4081, undefined, t223880, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t223878, NM(198), SITE(141268), t223879, uint32_t(4)); }); });
return undefined;
}
// function 135634
Value w16006(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_94606 = c.fn->held_()[0];  Value a2_94609 = c[0]; Value p_94610 = c[1]; 
return ({ const Value t228293[] = {a2_94609, p_94610, Value((1.0 / num(m3_94606)))}; call(G.add9_4270, undefined, t228293, uint32_t(3)); });
}
// function 136834
Value w16166(const Call& c) { (void)c;     Value a2_95276 = c[0]; Value b_95277 = c[1]; 
return Value(({ Value t229854 = get(b_95277, NM(120), SITE(144079)); (num(t229854) - num(get(a2_95276, NM(120), SITE(144080)))); }));
}
// V4 136887
double f16169(Value y_95325) { 
return ({ double t229876 = ((744.0 + (280.0 * (1.0 - (num(y_95325) / 5.6)))) / 1024.0); (t229876 + (less(y_95325, Value(5.5), 1) ? 0.0012 : (less(y_95325, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// spot6 136955
Value w16177(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_95377 = c.fn->held_()[0]; const Value e_95380 = c.fn->held_()[1];  Value s1_95386 = c[0]; Value o_95387 = c[1]; Value h4_95388 = c[2]; Value r_95389 = c[3]; Value c2_95390 = c[4]; Value a2_95391 = c[5]; 
Value p_95392 = ({ const Value t230026 = self; ({ const Value t230027[] = {s1_95386, o_95387, h4_95388}; invoke(t230026, NM(53), SITE(144166), t230027, uint32_t(3)); }); });
(void)({ const Value t230028 = A3_95377; ({ const Value t230029[] = {listed({({ Value t230030 = element(p_95392, 0.0); add(t230030, element(e_95380, 0.0)); }), ({ Value t230031 = element(p_95392, 1.0); add(t230031, element(e_95380, 1.0)); }), ({ Value t230032 = element(p_95392, 2.0); add(t230032, element(e_95380, 2.0)); })}), r_95389, listed({Value((num(element(c2_95390, 0.0)) / 255.0)), Value((num(element(c2_95390, 1.0)) / 255.0)), Value((num(element(c2_95390, 2.0)) / 255.0))}), a2_95391}; invoke(t230028, NM(853), SITE(144167), t230029, uint32_t(4)); }); });
return undefined;
}
// sure 138037
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value o_95766 = c[0]; Value f3_95767 = c[1]; 
{ try {
return call(f3_95767, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t231029) { (void)t231029; Value e_95768 = t231029.v;
Value k_95769 = glue({get(o_95766, NM(158), SITE(145016))});
if (!truthy(({ const Value t231030 = G.told_4392; ({ const Value t231031[] = {k_95769}; invoke(t231030, NM(57), SITE(145017), t231031, uint32_t(1)); }); }))) {
{
(void)({ const Value t231032 = G.told_4392; ({ const Value t231033[] = {k_95769}; invoke(t231032, NM(247), SITE(145018), t231033, uint32_t(1)); }); });
(void)({ const Value t231034 = global(NM(2338), SITE(145019)); ({ const Value t231035[] = {TX(13540), k_95769, get(e_95768, NM(2652), SITE(145020))}; invoke(t231034, NM(36), SITE(145021), t231035, uint32_t(3)); }); });
}
}
return null;
} }
}
// rested 138198
Value w16246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95874 = c[0]; Value K_95875 = c[1]; Value s2_95876 = c[2]; Value H6_95877 = c[3]; 
Value w_95878 = get(A3_95874, NM(4), SITE(145443)); Value t_95879 = get(A3_95874, NM(1459), SITE(145444));
for (Walk t231472(({ const Value t231473 = get(get(A3_95874, NM(1721), SITE(145445)), NM(212), SITE(145446)); invoke(t231473, NM(1319), SITE(145447), nullptr, uint32_t(0)); })); t231472.next();) { Value e_95880 = t231472.now();
for (Walk t231474(get(e_95880, NM(456), SITE(145448))); t231474.next();) { Value i_95881 = t231474.now();
{
Value v_95882 = ({ Value t231476; t231476 = ({ const Value t231477 = i_95881; if (t231477.none()) goto L231475; get(t231477, NM(818), SITE(145449)); }); L231475: t231476; });
if (((!truthy(({ Value t231479; t231479 = ({ const Value t231480 = v_95882; if (t231480.none()) goto L231478; get(t231480, NM(1409), SITE(145450)); }); L231478: t231479; })) || ({ Value t231481 = get(i_95881, NM(108), SITE(145451)); less(t231481, Value((num(s2_95876) - 30.0)), 0); })) || ({ Value t231482 = get(i_95881, NM(108), SITE(145452)); less(t231482, add(s2_95876, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t231483 = get(v_95882, NM(2027), SITE(145453)); (num(t231483) - num(get(self, NM(148), SITE(145454)))); })) < 0.4)) {
{
(void)({ const Value t231484 = get(self, NM(148), SITE(145455)); set(v_95882, NM(2027), t231484, SITE(145456)); t231484; });
Value was_95883 = ({ const Value t231485 = get(v_95882, NM(1417), SITE(145457)); truthy(t231485) ? t231485 : Value(array()); });
(void)({ const Value t231492 = ({ const Value t231490 = ({ const Value t231488 = ({ const Value t231486 = K_95875; ({ const Value t231487[] = {made(SHAPE(2012), {get(v_95882, NM(77), SITE(145458)), get(v_95882, NM(133), SITE(145459)), get(v_95882, NM(135), SITE(145460)), get(v_95882, NM(64), SITE(145461)), get(v_95882, NM(1409), SITE(145462)), Value(function(w16247, "r", 1, {w_95878, v_95882}, 2))})}; invoke(t231486, NM(1502), SITE(145463), t231487, uint32_t(1)); }); }); ({ const Value t231489[] = {Value(function(w16248, "", 1, {}, 2))}; invoke(t231488, NM(52), SITE(145464), t231489, uint32_t(1)); }); }); ({ const Value t231491[] = {Value(function(w16249, "", 2, {was_95883, i_95881, v_95882}, 2))}; invoke(t231490, NM(16), SITE(145465), t231491, uint32_t(1)); }); }); set(v_95882, NM(1417), t231492, SITE(145466)); t231492; });
}
}
for (Walk t231493(get(v_95882, NM(1417), SITE(145467))); t231493.next();) { Value o_95888 = t231493.now();
{
double d_95889 = (num(get(o_95888, NM(77), SITE(145468))) - num(s2_95876));
if ((d_95889 < (-14.0))) {
continue;
}
const Value t231497 = listOf(({ const Value t231495 = o_95888; Value t231494 = get(t231495, NM(3376), SITE(145469)); if (!truthy(t231494)) { t231494 = ({ const Value t231496[] = {o_95888, get(get(w_95878, NM(78), SITE(145471)), NM(49), SITE(145472))}; call(G.specOf_4282, undefined, t231496, uint32_t(2)); }); set(t231495, NM(3376), t231494, SITE(145470)); } t231494; })); Value key7_95890 = element(t231497, 0.0); Value spec2_95891 = element(t231497, 1.0); Value parts4_95892 = ({ const Value t231498 = get(A3_95874, NM(1721), SITE(145473)); ({ const Value t231499[] = {key7_95890, spec2_95891}; invoke(t231498, NM(957), SITE(145474), t231499, uint32_t(2)); }); });
if (!truthy(parts4_95892)) {
continue;
}
Value st4_95893 = ({ const Value t231500[] = {o_95888, Value(function(w16250, "", 0, {o_95888, H6_95877}, 2))}; call(G.sure_4393, undefined, t231500, uint32_t(2)); });
if (truthy(st4_95893)) {
(void)({ const Value t231501 = parts4_95892; ({ const Value t231502[] = {Value(function(w16251, "", 2, {st4_95893, o_95888, t_95879, s2_95876, v_95882, self}, 2))}; invoke(t231501, NM(21), SITE(145475), t231502, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// glassOf 138553
Value w16281(const Call& c) { (void)c;     Value G17_96120 = c[0]; 
Value p_96121 = ({ const Value t231937[] = {({ const Value t231938 = get(G17_96120, NM(232), SITE(145852)); truthy(t231938) ? t231938 : get(G17_96120, NM(317), SITE(145853)); })}; construct(global(NM(386), SITE(145854)), t231937, uint32_t(1)); });
if (truthy(get(G17_96120, NM(232), SITE(145855)))) {
return p_96121;
}
Value m3_96122 = construct(global(NM(386), SITE(145856)), nullptr, uint32_t(0));
(void)({ const Value t231939 = m3_96122; ({ const Value t231940[] = {p_96121, ({ const Value t231941[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3389), SITE(145857)), t231941, uint32_t(1)); })}; invoke(t231939, NM(2732), SITE(145858), t231940, uint32_t(2)); }); });
return m3_96122;
}
// function 139351
Value w16348(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_96368 = c.fn->held_()[0];  Value v2_96455 = c[0]; Value k_96456 = c[1]; 
return Value((num(({ const Value t233208[] = {Value((num(element(lit7_96368, k_96456)) / Jmax(0.04, num(v2_96455)))), Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t233208, uint32_t(3)); })) * 0.74));
}
// g 139955
Value w16420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96894 = c[0]; Value stops2_96895 = c[1]; Value t234145 = c[2]; if (t234145.undef()) t234145 = Value(0.0); Value o_96896 = t234145; 
const Value t234148 = listOf(({ const Value t234146 = self; ({ const Value t234147[] = {t_96894, o_96896}; invoke(t234146, NM(444), SITE(147716), t234147, uint32_t(2)); }); })); Value a2_96897 = element(t234148, 0.0); Value b_96898 = element(t234148, 1.0);
(void)({ const Value t234149 = get(self, NM(663), SITE(147717)); ({ const Value t234150[] = {({ const Value t234151 = self; ({ const Value t234152[] = {t_96894, Value(true), o_96896}; invoke(t234151, NM(232), SITE(147718), t234152, uint32_t(3)); }); }), a2_96897, b_96898, stops2_96895}; invoke(t234149, NM(251), SITE(147719), t234150, uint32_t(4)); }); });
return undefined;
}
// door 141494
Value w16534(const Call& c) { (void)c;     Value D10_97338 = c[0]; 
(void)({ const Value t236183 = D10_97338; ({ const Value t236184[] = {TX(13662), Value(0.4), TX(1477), Value(0.8)}; invoke(t236183, NM(198), SITE(148725), t236184, uint32_t(4)); }); });
{ double b_97339 = 4.0;
for (; (b_97339 < 60.0); (void)(b_97339 = (b_97339 + 6.0))) {
(void)({ const Value t236186 = D10_97338; ({ const Value t236187[] = {({ const Value t236188 = D10_97338; ({ const Value t236189[] = {Value(b_97339), Value(1.7), Value(0.5)}; invoke(t236188, NM(15), SITE(148726), t236189, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t236186, NM(196), SITE(148727), t236187, uint32_t(2)); }); });
} }
(void)({ const Value t236190 = D10_97338; ({ const Value t236191[] = {({ const Value t236192 = D10_97338; ({ const Value t236193[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t236192, NM(107), SITE(148728), t236193, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t236190, NM(196), SITE(148729), t236191, uint32_t(2)); }); });
(void)({ const Value t236194 = D10_97338; ({ const Value t236195[] = {({ const Value t236196 = D10_97338; ({ const Value t236197[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t236196, NM(107), SITE(148730), t236197, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t236194, NM(47), SITE(148731), t236195, uint32_t(4)); }); });
(void)({ const Value t236198 = D10_97338; ({ const Value t236199[] = {({ const Value t236200 = D10_97338; ({ const Value t236201[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t236200, NM(107), SITE(148732), t236201, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236198, NM(196), SITE(148733), t236199, uint32_t(2)); }); });
(void)({ const Value t236202 = D10_97338; ({ const Value t236203[] = {TX(13822), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t236202, NM(198), SITE(148734), t236203, uint32_t(5)); }); });
(void)({ const Value t236204 = D10_97338; ({ const Value t236205[] = {TX(13821), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t236204, NM(47), SITE(148735), t236205, uint32_t(4)); }); });
return undefined;
}
// tone 141753
Value w16567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_97433 = c[0]; 
return Value(function(w16568, "", 1, {L3_97433}, 2));
}
// step 142928
Value w16680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97934 = c[0]; 
Value p_97935 = get(self, NM(236), SITE(149824));
if (!truthy(p_97935)) {
{
(void)({ const bool t237673 = true; set(self, NM(885), Value(t237673), SITE(149825)); t237673; });
return undefined;
}
}
(void)({ const Value t237674 = self; const Value t237676 = get(t237674, NM(147), SITE(149826)); const Value t237677 = add(t237676, dt_97934); set(t237674, NM(147), t237677, SITE(149827)); t237677; });
Value u_97936 = get(self, NM(147), SITE(149828)); Value n3_97937 = get(self, NM(140), SITE(149829)); Value s2_97938 = get(self, NM(77), SITE(149830));
(void)({ const double t237678 = 0.0; put(n3_97937, Value(13.0), Value(t237678)); t237678; });
if (equal(get(p_97935, NM(945), SITE(149831)), TX(780))) {
{
(void)({ const Value t237679 = p_97935; ({ const Value t237680[] = {self}; invoke(t237679, NM(196), SITE(149832), t237680, uint32_t(1)); }); });
(void)({ const Value t237681 = self; invoke(t237681, NM(514), SITE(149833), nullptr, uint32_t(0)); });
return ({ const Value t237682 = self; ({ const Value t237683[] = {Value(0.0)}; invoke(t237682, NM(413), SITE(149834), t237683, uint32_t(1)); }); });
}
}
if (equal(get(p_97935, NM(945), SITE(149835)), TX(1905))) {
{
(void)({ const Value t237687 = ({ const Value t237684[] = {get(self, NM(3486), SITE(149836)), Value(({ Value t237685 = get(p_97935, NM(522), SITE(149837)); (num(t237685) * G.D6_4525); })), ({ const Value t237686[] = {Value((num(u_97936) / num(get(p_97935, NM(232), SITE(149838)))))}; call(G.ease9_4531, undefined, t237686, uint32_t(1)); })}; call(G.mix13_4530, undefined, t237684, uint32_t(3)); }); set(self, NM(674), t237687, SITE(149839)); t237687; });
(void)({ const Value t237688 = s2_97938; ({ const Value t237689[] = {get(self, NM(137), SITE(149840))}; invoke(t237688, NM(194), SITE(149841), t237689, uint32_t(1)); }); });
(void)({ const double t237690 = 0.0; put(s2_97938, Value(13.0), Value(t237690)); t237690; });
double l_97939 = (std::sin(({ Value t237692 = ({ const Value t237691[] = {Value((num(u_97936) / num(get(p_97935, NM(232), SITE(149842)))))}; call(G.clamp19_4529, undefined, t237691, uint32_t(1)); }); (num(t237692) * G.TAU63_4524); })) * 0.05);
(void)({ const Value t237693 = add(element(get(self, NM(137), SITE(149843)), 4.0), Value(Jmax(0.0, l_97939))); put(s2_97938, Value(4.0), t237693); t237693; });
(void)({ const Value t237694 = add(element(get(self, NM(137), SITE(149844)), 7.0), Value(Jmax(0.0, (-l_97939)))); put(s2_97938, Value(7.0), t237694); t237694; });
if (less(u_97936, get(p_97935, NM(232), SITE(149845)), 3)) {
(void)({ const Value t237695 = self; invoke(t237695, NM(514), SITE(149846), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_97935, NM(945), SITE(149847)), TX(13843))) {
{
(void)({ const Value t237696 = G.DO_4569; const Value t237697 = element(t237696, get(p_97935, NM(140), SITE(149848))); ({ const Value t237698[] = {n3_97937, u_97936, get(p_97935, NM(232), SITE(149849))}; call(t237697, t237696, t237698, uint32_t(3)); }); });
(void)({ const Value t237699 = self; ({ const Value t237700[] = {n3_97937, get(p_97935, NM(140), SITE(149850))}; invoke(t237699, NM(518), SITE(149851), t237700, uint32_t(2)); }); });
(void)({ const Value t237701 = self; ({ const Value t237702[] = {Value((num(u_97936) / 0.3))}; invoke(t237701, NM(416), SITE(149852), t237702, uint32_t(1)); }); });
if (less(u_97936, get(p_97935, NM(232), SITE(149853)), 3)) {
(void)({ const Value t237703 = self; invoke(t237703, NM(514), SITE(149854), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_97935, NM(945), SITE(149855)), TX(66))) {
{
double want_97940 = (less(get(p_97935, NM(139), SITE(149856)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_97941 = ({ const Value t237706 = get(p_97935, NM(3487), SITE(149857)); truthy(t237706) ? t237706 : Value(({ const double t237705 = ((std::fabs(({ Value t237704 = get(self, NM(3486), SITE(149858)); (num(t237704) - (want_97940 * G.D6_4525)); })) > 1.0) ? 0.4 : 0.2); set(p_97935, NM(3487), Value(t237705), SITE(149859)); t237705; })); });
(void)({ const Value t237709 = (less(u_97936, turn5_97941, 0) ? ({ const Value t237707[] = {get(self, NM(3486), SITE(149860)), Value((want_97940 * G.D6_4525)), ({ const Value t237708[] = {Value((num(u_97936) / num(turn5_97941)))}; call(G.ease9_4531, undefined, t237708, uint32_t(1)); })}; call(G.mix13_4530, undefined, t237707, uint32_t(3)); }) : Value((want_97940 * G.D6_4525))); set(self, NM(674), t237709, SITE(149861)); t237709; });
if (less(u_97936, Value((num(turn5_97941) * 0.5)), 0)) {
{
(void)({ const Value t237710 = self; ({ const Value t237711[] = {Value(0.0)}; invoke(t237710, NM(416), SITE(149862), t237711, uint32_t(1)); }); });
return undefined;
}
}
double dp_97942 = (truthy(get(p_97935, NM(351), SITE(149866))) ? ({ double t237714 = ({ double t237712 = (num(get(p_97935, NM(182), SITE(149863))) * num(dt_97934)); (t237712 / G.RUNLONG_4555); }); (t237714 * num(({ const Value t237713[] = {Value((0.25 + ((num(u_97936) - (num(turn5_97941) * 0.5)) * 1.6)))}; call(G.clamp19_4529, undefined, t237713, uint32_t(1)); }))); }) : ({ double t237715 = (num(get(p_97935, NM(182), SITE(149864))) * num(dt_97934)); (t237715 / num(get(p_97935, NM(186), SITE(149865)))); })); double go4_97943 = (truthy(get(p_97935, NM(351), SITE(149868))) ? (G.RUNLONG_4555 * dp_97942) : (num(get(p_97935, NM(186), SITE(149867))) * dp_97942));
(void)({ const Value t237716 = p_97935; const Value t237718 = get(t237716, NM(236), SITE(149869)); const Value t237719 = add(t237718, Value(dp_97942)); set(t237716, NM(236), t237719, SITE(149870)); t237719; });
(void)({ const Value t237720 = p_97935; const Value t237722 = get(t237720, NM(955), SITE(149871)); const Value t237723 = add(t237722, Value(go4_97943)); set(t237720, NM(955), t237723, SITE(149872)); t237723; });
(void)({ const Value t237724 = self; const Value t237726 = get(t237724, NM(7), SITE(149873)); const Value t237727 = add(t237726, Value((go4_97943 * num(get(p_97935, NM(139), SITE(149874)))))); set(t237724, NM(7), t237727, SITE(149875)); t237727; });
(void)({ Value t237728 = get(p_97935, NM(236), SITE(149876)); Value t237729 = get(p_97935, NM(492), SITE(149877)); f5005(t237728, t237729, get(p_97935, NM(351), SITE(149878)), n3_97937); });
(void)({ const Value t237730 = self; ({ const Value t237731[] = {n3_97937, TX(66)}; invoke(t237730, NM(518), SITE(149879), t237731, uint32_t(2)); }); });
(void)({ const Value t237732 = self; ({ const Value t237733[] = {Value(((num(u_97936) - (num(turn5_97941) * 0.5)) / 0.28))}; invoke(t237732, NM(416), SITE(149880), t237733, uint32_t(1)); }); });
if ((truthy(get(p_97935, NM(351), SITE(149886))) ? (({ Value t237734 = get(p_97935, NM(955), SITE(149881)); less(t237734, Value((num(get(p_97935, NM(58), SITE(149882))) - 0.35)), 3); }) && (Jmod((num(get(p_97935, NM(236), SITE(149883))) * 2.0), 1.0) < 0.24)) : ({ Value t237735 = get(p_97935, NM(236), SITE(149884)); less(t237735, Value((0.13 + (num(get(p_97935, NM(656), SITE(149885))) * 0.5))), 3); }))) {
{
double c2_97944 = ({ Value t237736 = get(p_97935, NM(236), SITE(149887)); (num(t237736) - std::floor(num(get(p_97935, NM(236), SITE(149888))))); });
(void)({ const Value t237739 = made(SHAPE(2241), {TX(5035), Value(0.42), ({ Value t237738 = get(self, NM(7), SITE(149889)); add(t237738, Value(({ Value t237737 = get(p_97935, NM(139), SITE(149890)); (num(t237737) * num(element(n3_97937, ((c2_97944 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(236), t237739, SITE(149891)); t237739; });
(void)({ const Value t237740 = get(self, NM(137), SITE(149892)); ({ const Value t237741[] = {s2_97938}; invoke(t237740, NM(194), SITE(149893), t237741, uint32_t(1)); }); });
(void)({ const Value t237742 = get(self, NM(7), SITE(149894)); set(self, NM(237), t237742, SITE(149895)); t237742; });
(void)({ const double t237743 = 0.0; set(self, NM(147), Value(t237743), SITE(149896)); t237743; });
}
}
return undefined;
}
}
if (equal(get(p_97935, NM(945), SITE(149897)), TX(5035))) {
{
(void)({ const Value t237744 = G.DO_4569; ({ const Value t237745[] = {n3_97937, Value(0.0)}; invoke(t237744, NM(662), SITE(149898), t237745, uint32_t(2)); }); });
(void)({ const Value t237746 = self; ({ const Value t237747[] = {n3_97937, TX(65)}; invoke(t237746, NM(518), SITE(149899), t237747, uint32_t(2)); }); });
(void)({ const Value t237750 = ({ const Value t237748[] = {get(self, NM(237), SITE(149900)), get(p_97935, NM(7), SITE(149901)), ({ const Value t237749[] = {Value((num(u_97936) / num(get(p_97935, NM(232), SITE(149902)))))}; call(G.ease9_4531, undefined, t237749, uint32_t(1)); })}; call(G.mix13_4530, undefined, t237748, uint32_t(3)); }); set(self, NM(7), t237750, SITE(149903)); t237750; });
(void)({ const Value t237751 = self; ({ const Value t237752[] = {Value((num(u_97936) / num(get(p_97935, NM(232), SITE(149904)))))}; invoke(t237751, NM(416), SITE(149905), t237752, uint32_t(1)); }); });
(void)({ const Value t237753 = s2_97938; const Value t237754 = Value((({ Value t237757 = element(get(self, NM(137), SITE(149906)), 3.0); less(t237757, element(get(self, NM(137), SITE(149907)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t237755 = element(t237753, t237754); const Value t237756 = add(t237755, Value((std::sin((num(({ const Value t237758[] = {Value((num(u_97936) / num(get(p_97935, NM(232), SITE(149908)))))}; call(G.clamp19_4529, undefined, t237758, uint32_t(1)); })) * M_PI)) * 0.045))); put(t237753, t237754, t237756); t237756; });
if (less(u_97936, get(p_97935, NM(232), SITE(149909)), 3)) {
(void)({ const Value t237759 = self; invoke(t237759, NM(514), SITE(149910), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_97935, NM(945), SITE(149911)), TX(13844))) {
{
(void)({ const Value t237760 = self; ({ const Value t237761[] = {p_97935, u_97936}; invoke(t237760, NM(305), SITE(149912), t237761, uint32_t(2)); }); });
if (less(u_97936, get(p_97935, NM(75), SITE(149913)), 3)) {
(void)({ const Value t237762 = self; invoke(t237762, NM(514), SITE(149914), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// flatDrop 143382
Value w16699(const Call& c) { Globals& G = *now_; (void)c;     Value i_98029 = c[0]; Value at15_98030 = c[1]; 
Value w_98031 = ({ Value t237858 = get(element(G.ART_1499, i_98029), NM(610), SITE(149972)); element(t237858, (truthy(at15_98030) ? (num(lengthOf(get(element(G.ART_1499, i_98029), NM(610), SITE(149973)), SITE(149974))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t237859 = get(w_98031, NM(152), SITE(149975)); (num(t237859) - num(get(w_98031, NM(221), SITE(149976)))); }) - 0.045)));
}
// settles 143614
Value w16716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_98102 = c[0]; Value h4_98103 = c[1]; 
return Value((((less(h4_98103, Value(0.35), 1) && (std::sin(((num(kmh_98102) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t238197 = listed({TX(1279), TX(3931), TX(134)}); ({ const Value t238198[] = {get(self, NM(56), SITE(150353))}; invoke(t238197, NM(292), SITE(150354), t238198, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_98102) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_98103)))) : (-1.0)));
}
// function 145210
Value w16815(const Call& c) { (void)c;   const Value t_98916 = c.fn->held_()[0];  Value i_98917 = c[0]; 
return ({ const Value t240855 = ({ const Value t240853 = Value(Jmin(255.0, (Jround((num(({ const Value t240850[] = {({ const Value t240851 = t_98916; ({ const Value t240852[] = {i_98917, add(i_98917, Value(2.0))}; invoke(t240851, NM(226), SITE(152559), t240852, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(152558)), undefined, t240850, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t240854[] = {Value(16.0)}; invoke(t240853, NM(1014), SITE(152560), t240854, uint32_t(1)); }); }); ({ const Value t240856[] = {Value(2.0), TX(10)}; invoke(t240855, NM(1015), SITE(152561), t240856, uint32_t(2)); }); });
}
// function 146994
Value w16978(const Call& c) { Globals& G = *now_; (void)c;     Value p_99847 = c[0]; 
return ({ Obj* t243434 = object(4); copyInto(t243434, p_99847); t243434->put(NM(966), Value(({ Value t243435 = get(p_99847, NM(49), SITE(155077)); equal(t243435, get(G.D8_4661, NM(966), SITE(155078))); }))); t243434->put(NM(3618), ({ const Value t243436[] = {add(({ const Value t243437[] = {get(p_99847, NM(49), SITE(155079))}; call(G.pre_4657, undefined, t243437, uint32_t(1)); }), TX(13944)), Value(object())}; call(G.read4_4654, undefined, t243436, uint32_t(2)); })); t243434->put(NM(3619), ({ const Value t243438[] = {add(({ const Value t243439[] = {get(p_99847, NM(49), SITE(155080))}; call(G.pre_4657, undefined, t243439, uint32_t(1)); }), TX(4843)), null}; call(G.read4_4654, undefined, t243438, uint32_t(2)); })); Value{t243434}; });
}
// greet 147975
Value w17080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_100097 = get(self, NM(3670), SITE(156028));
if (!truthy(get(self, NM(3669), SITE(156029)))) {
return undefined;
}
(void)({ const bool t244381 = false; set(self, NM(3669), Value(t244381), SITE(156030)); t244381; });
(void)({ const Value t244382 = self; ({ const Value t244383[] = {Value((0.1 + (0.2 * num(L3_100097))))}; invoke(t244382, NM(3418), SITE(156031), t244383, uint32_t(1)); }); });
if (truthy(get(self, NM(3675), SITE(156032)))) {
(void)({ const Value t244384 = self; ({ const Value t244385[] = {Value(0.45), Value(0.0), listed({TX(776), TX(1030), TX(1000)}), made(SHAPE(2326), {Value(0.2), Value(1.2)})}; invoke(t244384, NM(3672), SITE(156033), t244385, uint32_t(4)); }); });
} else {
if (less(L3_100097, Value(0.85), 1)) {
{
(void)({ const Value t244386 = self; ({ const Value t244387[] = {Value(0.6), Value(0.0), listed({TX(836), TX(1030), TX(1274)}), made(SHAPE(2326), {Value(0.35), Value(1.0)})}; invoke(t244386, NM(3672), SITE(156034), t244387, uint32_t(4)); }); });
(void)({ const Value t244388 = self; ({ const Value t244389[] = {Value(0.5), Value(0.0), TX(14097), made(SHAPE(2323), {Value(2.5)})}; invoke(t244388, NM(3672), SITE(156035), t244389, uint32_t(4)); }); });
}
} else {
if (less(L3_100097, Value(0.5), 1)) {
(void)({ const Value t244390 = self; ({ const Value t244391[] = {Value(0.25), Value(0.0), listed({TX(1030), TX(1274), TX(14097)}), made(SHAPE(2326), {Value(0.1), Value(1.2)})}; invoke(t244390, NM(3672), SITE(156036), t244391, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 148104
Value w17088(const Call& c) { (void)c;     Value p_100122 = c[0]; 
return Value(less(get(p_100122, NM(3685), SITE(156191)), Value(1.0), 1));
}
// loop 148637
static Sleeper g17158(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_100353 = c[0]; 
Value L3_100354 = ({ const Value t245464 = get(get(self, NM(1531), SITE(157082)), NM(598), SITE(157083)); ({ const Value t245465[] = {Value(function(w17159, "", 1, {kind3_100353, self}, 2))}; invoke(t245464, NM(52), SITE(157084), t245465, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100354, SITE(157085)))) {
co_return null;
}
Value m3_100355 = element(L3_100354, double(i32(({ Value t245467 = ({ const Value t245466 = self; invoke(t245466, NM(1295), SITE(157086), nullptr, uint32_t(0)); }); (num(t245467) * num(lengthOf(L3_100354, SITE(157087)))); })) | i32(0.0))); Value b_100356 = made(SHAPE(2340), {kind3_100353, get(m3_100355, NM(49), SITE(157088)), Value(true)});
if (!truthy(element(G.LAYER_4708, kind3_100353))) {
(void)({ const Value t245468 = get(m3_100355, NM(49), SITE(157089)); set(self, NM(3732), t245468, SITE(157090)); t245468; });
}
(void)({ const Value t245471 = ({ const Value t245469 = self; ({ const Value t245470[] = {get(m3_100355, NM(49), SITE(157091))}; invoke(t245469, NM(3723), SITE(157092), t245470, uint32_t(1)); }); }); ({ const Value t245472[] = {Value(function(w17160, "", 1, {b_100356, m3_100355, self}, 2))}; invoke(t245471, NM(1245), SITE(157093), t245472, uint32_t(1)); }); });
co_return b_100356;
}
Value w17158(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17158(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 148841
Value w17255(const Call& c) { Globals& G = *now_; (void)c;     Value e_100485 = c[0]; 
return Value((({ Value t246272 = ({ Value t246269 = ({ const Value t246267[] = {e_100485, TX(14138), TX(8070)}; call(G.at13_4714, undefined, t246267, uint32_t(3)); }); add(t246269, Value((0.4 * num(({ const Value t246268[] = {e_100485, TX(8066), TX(14143), TX(14139)}; call(G.at13_4714, undefined, t246268, uint32_t(4)); }))))); }); (num(t246272) * num(({ Value t246271 = ({ double t246270 = (0.6 * num(get(e_100485, NM(278), SITE(157558)))); add(Value(t246270), get(e_100485, NM(3740), SITE(157559))); }); add(t246271, Value((0.5 * num(get(e_100485, NM(341), SITE(157560)))))); }))); }) * 0.7));
}
// function 148865
Value w17277(const Call& c) { Globals& G = *now_; (void)c;     Value e_100507 = c[0]; 
return Value(({ Value t246396 = ({ const Value t246393[] = {e_100507, TX(890), TX(197), TX(8259)}; call(G.at13_4714, undefined, t246393, uint32_t(4)); }); (num(t246396) * num(({ const Value t246394 = e_100507; ({ const Value t246395[] = {Value((-1.0)), Value(5.0)}; invoke(t246394, NM(394), SITE(157625), t246395, uint32_t(2)); }); }))); }));
}
// function 148909
Value w17317(const Call& c) { Globals& G = *now_; (void)c;     Value e_100547 = c[0]; 
return Value((({ Value t246749 = ({ Value t246745 = ({ const Value t246741 = e_100547; ({ const Value t246742[] = {TX(56)}; invoke(t246741, NM(53), SITE(157774), t246742, uint32_t(1)); }); }); add(t246745, Value((0.4 * num(({ const Value t246743 = e_100547; ({ const Value t246744[] = {Value(500.0)}; invoke(t246743, NM(212), SITE(157775), t246744, uint32_t(1)); }); }))))); }); (num(t246749) * num(({ Value t246748 = ({ const Value t246746[] = {e_100547, Value(6.5), Value(9.2)}; call(G.hours_4715, undefined, t246746, uint32_t(3)); }); add(t246748, ({ const Value t246747[] = {e_100547, Value(18.0), Value(20.6)}; call(G.hours_4715, undefined, t246747, uint32_t(3)); })); }))); }) * 0.5));
}
// function 148988
Value w17385(const Call& c) { (void)c;     Value e_100618 = c[0]; 
return ({ const Value t247086 = e_100618; ({ const Value t247087[] = {Value(285.0), Value(110.0)}; invoke(t247086, NM(411), SITE(157945), t247087, uint32_t(2)); }); });
}
// function 149052
Value w17400(const Call& c) { (void)c;     Value e_100638 = c[0]; 
return Value(({ double t247146 = ({ Value t247143 = ({ const Value t247137 = e_100638; ({ const Value t247138[] = {TX(1902), TX(1849), TX(56), TX(14121)}; invoke(t247137, NM(53), SITE(157960), t247138, uint32_t(4)); }); }); (num(t247143) * ({ double t247142 = ({ double t247140 = ({ double t247139 = (num(get(e_100638, NM(3740), SITE(157961))) * 2.6); (t247139 + (num(get(e_100638, NM(3739), SITE(157962))) * 2.2)); }); (t247140 + (0.25 * num(get(e_100638, NM(278), SITE(157963))))); }); (t247142 + ({ double t247141 = (truthy(get(e_100638, NM(1351), SITE(157964))) ? 0.9 : 0.0); (t247141 * num(get(e_100638, NM(278), SITE(157965)))); })); })); }); (t247146 * num(({ const Value t247144 = e_100638; ({ const Value t247145[] = {Value(60.0), Value(200.0)}; invoke(t247144, NM(411), SITE(157966), t247145, uint32_t(2)); }); }))); }));
}
// function 149097
Value w17444(const Call& c) { (void)c;     Value e_100682 = c[0]; 
return Value(({ Value t247482 = ({ Value t247479 = ({ Value t247478 = get(e_100682, NM(341), SITE(158139)); add(t247478, Value((0.7 * num(get(e_100682, NM(3740), SITE(158140)))))); }); add(t247479, Value((0.5 * num(get(e_100682, NM(3739), SITE(158141)))))); }); (num(t247482) * (truthy(({ const Value t247480 = e_100682; ({ const Value t247481[] = {TX(56)}; invoke(t247480, NM(53), SITE(158142), t247481, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 149160
Value w17501(const Call& c) { (void)c;     Value e_100739 = c[0]; 
return Value((({ Value t247849 = ({ const Value t247845 = e_100739; ({ const Value t247846[] = {TX(222), TX(14133)}; invoke(t247845, NM(53), SITE(158352), t247846, uint32_t(2)); }); }); (num(t247849) * num(({ const Value t247847 = e_100739; ({ const Value t247848[] = {Value(1.0), Value(6.0)}; invoke(t247847, NM(394), SITE(158353), t247848, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149175
Value w17517(const Call& c) { (void)c;     Value e_100755 = c[0]; 
return Value((({ double t247972 = ({ double t247971 = ({ Value t247968 = ({ const Value t247964 = e_100755; ({ const Value t247965[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t247964, NM(411), SITE(158414), t247965, uint32_t(3)); }); }); (num(t247968) * num(add(({ const Value t247966 = e_100755; ({ const Value t247967[] = {Value((-5.0)), Value(1.0)}; invoke(t247966, NM(394), SITE(158415), t247967, uint32_t(2)); }); }), Value(0.1)))); }); (t247971 * num(({ const Value t247969 = e_100755; ({ const Value t247970[] = {TX(14126)}; invoke(t247969, NM(53), SITE(158416), t247970, uint32_t(1)); }); }))); }); (t247972 * double((less(get(e_100755, NM(197), SITE(158417)), Value(2300.0), 0) && less(get(e_100755, NM(197), SITE(158418)), Value(900.0), 1)))); }) * 0.9));
}
// own9 149590
Value w17598(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C6_100966 = c.fn->held_()[0];  Value k_100988 = c[0]; Value n4_100989 = c[1]; 
Value B13_100990 = ({ const Value t248941 = self; ({ const Value t248942[] = {k_100988}; invoke(t248941, NM(3767), SITE(159257), t248942, uint32_t(1)); }); });
return element(B13_100990, ({ double t248945 = double(i32(({ Value t248944 = ({ const Value t248943[] = {get(C6_100966, NM(131), SITE(159258)), n4_100989}; call(G.hash_228, undefined, t248943, uint32_t(2)); }); (num(t248944) * num(lengthOf(B13_100990, SITE(159259)))); })) | i32(0.0)); Jmod(t248945, num(lengthOf(B13_100990, SITE(159260)))); }));
}
// call 150015
Value w17642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_101171 = c[0]; 
if ((less(get(self, NM(144), SITE(159903)), Value(0.004), 0) || !truthy(({ Value t249624 = get(self, NM(3653), SITE(159904)); element(t249624, get(q2_101171, NM(158), SITE(159905))); })))) {
return null;
}
double from3_101172 = ({ double t249627 = ({ Value t249625 = get(q2_101171, NM(7), SITE(159906)); (num(t249625) - num(get(get(self, NM(3786), SITE(159907)), NM(1806), SITE(159908)))); }); Value t249628 = get(q2_101171, NM(133), SITE(159909)); Jhypot({t249627, num(t249628), num(({ const Value t249626 = get(q2_101171, NM(197), SITE(159910)); truthy(t249626) ? t249626 : Value(0.0); }))}); });
return ({ const Value t249629 = self; ({ const Value t249630[] = {made(SHAPE(2380), {get(q2_101171, NM(158), SITE(159911)), get(q2_101171, NM(182), SITE(159912)), made(SHAPE(602), {get(q2_101171, NM(7), SITE(159913)), get(q2_101171, NM(133), SITE(159914)), ({ const Value t249631 = get(q2_101171, NM(197), SITE(159915)); truthy(t249631) ? t249631 : Value(0.0); })}), ({ const Value t249632 = get(q2_101171, NM(2701), SITE(159916)); truthy(t249632) ? t249632 : Value(0.0); }), get(q2_101171, NM(3766), SITE(159917)), Value(Jmax(5.0, from3_101172)), Value(((-18.0) + (0.7 * (({ Value t249633 = get(q2_101171, NM(3766), SITE(159918)); Jmin(num(t249633), (46.0 + (0.5 * (num(get(q2_101171, NM(3766), SITE(159919))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t249634 = get(q2_101171, NM(1614), SITE(159920)); truthy(t249634) ? t249634 : Value(1.0); }), TX(1813), ({ const Value t249635 = get(q2_101171, NM(3685), SITE(159921)); truthy(t249635) ? t249635 : Value(1.0); }), ({ const Value t249636 = get(q2_101171, NM(485), SITE(159922)); truthy(t249636) ? t249636 : Value(0.0); }), Value((num(({ const Value t249637 = self; invoke(t249637, NM(1295), SITE(159923), nullptr, uint32_t(0)); })) * 99.0)), get(q2_101171, NM(125), SITE(159924))})}; invoke(t249629, NM(959), SITE(159925), t249630, uint32_t(1)); }); });
}
// chain 150445
Value w17695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101339 = get(get(self, NM(197), SITE(160526)), NM(2055), SITE(160527));
if (equal(c2_101339, get(self, NM(2055), SITE(160528)))) {
{
if (({ Value t250268 = get(self, NM(3802), SITE(160529)); !equal(t250268, get(self, NM(78), SITE(160530))); })) {
(void)({ const Value t250269 = self; invoke(t250269, NM(566), SITE(160531), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t250270 = c2_101339; set(self, NM(2055), t250270, SITE(160532)); t250270; });
(void)({ const Value t250271 = Value(object()); set(self, NM(304), t250271, SITE(160533)); t250271; });
for (Walk t250272(get(self, NM(1382), SITE(160534))); t250272.next();) { Value v_101345 = t250272.now();
(void)({ const Value t250273 = null; set(v_101345, NM(657), t250273, SITE(160535)); t250273; });
}
Value m3_101340 = get(self, NM(966), SITE(160536));
if (truthy(({ Value t250275; t250275 = ({ const Value t250276 = m3_101340; if (t250276.none()) goto L250274; get(t250276, NM(657), SITE(160537)); }); L250274: t250275; }))) {
{
(void)({ const bool t250277 = true; set(m3_101340, NM(2195), Value(t250277), SITE(160538)); t250277; });
(void)({ const Value t250282 = made(SHAPE(2389), {get(m3_101340, NM(158), SITE(160539)), ({ const Value t250278[] = {Value(({ Value t250280 = ({ Value t250279 = get(m3_101340, NM(53), SITE(160540)); add(t250279, get(self, NM(147), SITE(160541))); }); (num(t250280) - num(get(m3_101340, NM(3799), SITE(160542)))); })), Value(0.0), Value((num(get(({ Value t250281 = get(self, NM(3782), SITE(160543)); element(t250281, get(m3_101340, NM(158), SITE(160544))); }), NM(77), SITE(160545))) - 6.0))}; call(G.lim5_4746, undefined, t250278, uint32_t(3)); }), Value(true)}); set(self, NM(966), t250282, SITE(160546)); t250282; });
}
}

(void)({ const Value t250283 = f17696(Value(0.0), c2_101339); set(self, NM(951), t250283, SITE(160547)); t250283; });
Value top3_101344 = ({ const Value t250284 = c2_101339; invoke(t250284, NM(3712), SITE(160548), nullptr, uint32_t(0)); });
(void)({ const double t250285 = (-10.0); set(get(top3_101344, NM(3713), SITE(160549)), NM(515), Value(t250285), SITE(160550)); t250285; });
(void)({ const double t250286 = 8.0; set(get(top3_101344, NM(688), SITE(160551)), NM(515), Value(t250286), SITE(160552)); t250286; });
(void)({ const double t250287 = 8.0; set(get(top3_101344, NM(1926), SITE(160553)), NM(515), Value(t250287), SITE(160554)); t250287; });
(void)({ const double t250288 = 0.004; set(get(top3_101344, NM(3714), SITE(160555)), NM(515), Value(t250288), SITE(160556)); t250288; });
(void)({ const double t250289 = 0.2; set(get(top3_101344, NM(3715), SITE(160557)), NM(515), Value(t250289), SITE(160558)); t250289; });
(void)({ const Value t250290 = f17697(TX(14117), Value(16000.0), undefined, c2_101339); set(self, NM(299), t250290, SITE(160559)); t250290; });
(void)({ const Value t250291 = get(self, NM(299), SITE(160560)); ({ const Value t250292[] = {top3_101344}; invoke(t250291, NM(3711), SITE(160561), t250292, uint32_t(1)); }); });
(void)({ const Value t250293 = top3_101344; ({ const Value t250294[] = {get(self, NM(951), SITE(160562))}; invoke(t250293, NM(3711), SITE(160563), t250294, uint32_t(1)); }); });
(void)({ const Value t250295 = get(self, NM(951), SITE(160564)); ({ const Value t250296[] = {get(c2_101339, NM(3709), SITE(160565))}; invoke(t250295, NM(3711), SITE(160566), t250296, uint32_t(1)); }); });
(void)({ const Value t250297 = f17696(Value(1.0), c2_101339); set(self, NM(2215), t250297, SITE(160567)); t250297; });
(void)({ const Value t250298 = get(self, NM(2215), SITE(160568)); ({ const Value t250299[] = {get(self, NM(299), SITE(160569))}; invoke(t250298, NM(3711), SITE(160570), t250299, uint32_t(1)); }); });
(void)({ const Value t250300 = f17696(Value(1.0), c2_101339); set(self, NM(815), t250300, SITE(160571)); t250300; });
(void)({ const Value t250301 = f17697(TX(14226), Value(560.0), Value(2.4), c2_101339); set(self, NM(3803), t250301, SITE(160572)); t250301; });
(void)({ const double t250302 = 5.0; set(get(get(self, NM(3803), SITE(160573)), NM(657), SITE(160574)), NM(515), Value(t250302), SITE(160575)); t250302; });
(void)({ const Value t250303 = f17697(TX(14226), Value(2700.0), Value(2.0), c2_101339); set(self, NM(3804), t250303, SITE(160576)); t250303; });
(void)({ const double t250304 = 7.0; set(get(get(self, NM(3804), SITE(160577)), NM(657), SITE(160578)), NM(515), Value(t250304), SITE(160579)); t250304; });
(void)({ const Value t250305 = f17697(TX(14227), Value(8000.0), Value(1.6), c2_101339); set(self, NM(3805), t250305, SITE(160580)); t250305; });
(void)({ const Value t250306 = f17696(Value(0.16), c2_101339); set(self, NM(3806), t250306, SITE(160581)); t250306; });
(void)({ const Value t250307 = f17697(TX(14118), Value(300.0), Value(0.8), c2_101339); set(self, NM(3807), t250307, SITE(160582)); t250307; });
(void)({ const Value t250308 = f17697(TX(14118), Value(240.0), undefined, c2_101339); set(self, NM(3808), t250308, SITE(160583)); t250308; });
(void)({ const Value t250310 = ({ const Value t250309 = c2_101339; invoke(t250309, NM(3809), SITE(160584), nullptr, uint32_t(0)); }); set(self, NM(1330), t250310, SITE(160585)); t250310; });
(void)({ const Value t250311 = f17697(TX(14226), Value(1300.0), Value(0.9), c2_101339); set(self, NM(3810), t250311, SITE(160586)); t250311; });
(void)({ const Value t250312 = f17697(TX(14117), Value(4500.0), Value(0.8), c2_101339); set(self, NM(3811), t250312, SITE(160587)); t250312; });
(void)({ const Value t250313 = f17697(TX(14117), Value(5200.0), undefined, c2_101339); set(self, NM(3812), t250313, SITE(160588)); t250313; });
(void)({ const Value t250314 = f17696(Value(1.0), c2_101339); set(self, NM(1086), t250314, SITE(160589)); t250314; });
(void)({ const Value t250315 = f17696(Value(0.0), c2_101339); set(self, NM(388), t250315, SITE(160590)); t250315; });
(void)({ const Value t250316 = f17696(Value(0.16), c2_101339); set(self, NM(3753), t250316, SITE(160591)); t250316; });
(void)({ const Value t250317 = get(self, NM(815), SITE(160592)); ({ const Value t250318[] = {get(self, NM(3807), SITE(160593))}; invoke(t250317, NM(3711), SITE(160594), t250318, uint32_t(1)); }); });
(void)({ const Value t250319 = get(self, NM(3807), SITE(160595)); ({ const Value t250320[] = {get(self, NM(1330), SITE(160596))}; invoke(t250319, NM(3711), SITE(160597), t250320, uint32_t(1)); }); });
(void)({ const Value t250321 = get(self, NM(1330), SITE(160598)); ({ const Value t250322[] = {get(self, NM(3808), SITE(160599))}; invoke(t250321, NM(3711), SITE(160600), t250322, uint32_t(1)); }); });
(void)({ const Value t250323 = get(self, NM(3808), SITE(160601)); ({ const Value t250324[] = {get(self, NM(3803), SITE(160602))}; invoke(t250323, NM(3711), SITE(160603), t250324, uint32_t(1)); }); });
(void)({ const Value t250325 = get(self, NM(3803), SITE(160604)); ({ const Value t250326[] = {get(self, NM(3810), SITE(160605))}; invoke(t250325, NM(3711), SITE(160606), t250326, uint32_t(1)); }); });
(void)({ const Value t250327 = get(self, NM(3810), SITE(160607)); ({ const Value t250328[] = {get(self, NM(3804), SITE(160608))}; invoke(t250327, NM(3711), SITE(160609), t250328, uint32_t(1)); }); });
(void)({ const Value t250329 = get(self, NM(3804), SITE(160610)); ({ const Value t250330[] = {get(self, NM(3811), SITE(160611))}; invoke(t250329, NM(3711), SITE(160612), t250330, uint32_t(1)); }); });
(void)({ const Value t250331 = get(self, NM(3811), SITE(160613)); ({ const Value t250332[] = {get(self, NM(3812), SITE(160614))}; invoke(t250331, NM(3711), SITE(160615), t250332, uint32_t(1)); }); });
(void)({ const Value t250333 = get(self, NM(3812), SITE(160616)); ({ const Value t250334[] = {get(self, NM(1086), SITE(160617))}; invoke(t250333, NM(3711), SITE(160618), t250334, uint32_t(1)); }); });
(void)({ const Value t250335 = get(self, NM(3810), SITE(160619)); ({ const Value t250336[] = {get(self, NM(3805), SITE(160620))}; invoke(t250335, NM(3711), SITE(160621), t250336, uint32_t(1)); }); });
(void)({ const Value t250337 = get(self, NM(3805), SITE(160622)); ({ const Value t250338[] = {get(self, NM(3806), SITE(160623))}; invoke(t250337, NM(3711), SITE(160624), t250338, uint32_t(1)); }); });
(void)({ const Value t250339 = get(self, NM(3806), SITE(160625)); ({ const Value t250340[] = {get(self, NM(1086), SITE(160626))}; invoke(t250339, NM(3711), SITE(160627), t250340, uint32_t(1)); }); });
(void)({ const Value t250341 = get(self, NM(1086), SITE(160628)); ({ const Value t250342[] = {get(self, NM(388), SITE(160629))}; invoke(t250341, NM(3711), SITE(160630), t250342, uint32_t(1)); }); });
(void)({ const Value t250343 = get(self, NM(388), SITE(160631)); ({ const Value t250344[] = {get(self, NM(299), SITE(160632))}; invoke(t250343, NM(3711), SITE(160633), t250344, uint32_t(1)); }); });
for (Walk t250345(G.ABOVE_4755); t250345.next();) { const Value t250346 = listOf(t250345.now()); Value s2_101354 = element(t250346, 0.0); Value g_101355 = element(t250346, 1.0); Value side7_101356 = element(t250346, 2.0); Value dull_101357 = element(t250346, 3.0);
{
Value d_101358 = f17698(s2_101354, c2_101339); Value l_101359 = f17697(TX(14117), dull_101357, undefined, c2_101339); Value e_101360 = f17696(g_101355, c2_101339);
(void)({ const Value t250347 = get(self, NM(3812), SITE(160634)); ({ const Value t250348[] = {d_101358}; invoke(t250347, NM(3711), SITE(160635), t250348, uint32_t(1)); }); });
(void)({ const Value t250349 = d_101358; ({ const Value t250350[] = {l_101359}; invoke(t250349, NM(3711), SITE(160636), t250350, uint32_t(1)); }); });
(void)({ const Value t250351 = l_101359; ({ const Value t250352[] = {e_101360}; invoke(t250351, NM(3711), SITE(160637), t250352, uint32_t(1)); }); });
Value end_101361 = e_101360;
if (truthy(get(c2_101339, NM(3729), SITE(160638)))) {
{
(void)(end_101361 = ({ const Value t250353 = c2_101339; invoke(t250353, NM(3729), SITE(160639), nullptr, uint32_t(0)); }));
(void)({ const Value t250354 = side7_101356; set(get(end_101361, NM(770), SITE(160640)), NM(515), t250354, SITE(160641)); t250354; });
(void)({ const Value t250355 = e_101360; ({ const Value t250356[] = {end_101361}; invoke(t250355, NM(3711), SITE(160642), t250356, uint32_t(1)); }); });
}
}
(void)({ const Value t250357 = end_101361; ({ const Value t250358[] = {get(self, NM(3753), SITE(160643))}; invoke(t250357, NM(3711), SITE(160644), t250358, uint32_t(1)); }); });
}
}
(void)({ const Value t250359 = get(self, NM(3753), SITE(160645)); ({ const Value t250360[] = {get(self, NM(1086), SITE(160646))}; invoke(t250359, NM(3711), SITE(160647), t250360, uint32_t(1)); }); });
(void)({ const Value t250361 = self; invoke(t250361, NM(566), SITE(160648), nullptr, uint32_t(0)); });
return undefined;
}
// recall 151208
Value w17759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_101669 = ({ const Value t251315 = ({ const Value t251313 = G.store4_4662; ({ const Value t251314[] = {TX(14231), null}; invoke(t251313, NM(191), SITE(161557), t251314, uint32_t(2)); }); }); truthy(t251315) ? t251315 : Value(object()); });
(void)({ const Value t251316 = Value(object()); set(self, NM(2815), t251316, SITE(161558)); t251316; });
(void)({ const Value t251317 = Value(object()); set(self, NM(1960), t251317, SITE(161559)); t251317; });
for (Walk t251318(({ const Value t251320 = global(NM(50), SITE(161560)); ({ const Value t251321[] = {({ const Value t251322 = get(m3_101669, NM(236), SITE(161561)); truthy(t251322) ? t251322 : Value(object()); })}; invoke(t251320, NM(51), SITE(161562), t251321, uint32_t(1)); }); })); t251318.next();) { const Value t251319 = listOf(t251318.now()); Value k_101671 = element(t251319, 0.0); Value l_101672 = element(t251319, 1.0);
{
Value w_101673 = ({ const Value t251323 = regex(TX(14232), ""); ({ const Value t251324[] = {k_101671}; invoke(t251323, NM(244), SITE(161563), t251324, uint32_t(1)); }); });
if (truthy(({ const Value t251325 = w_101673; !truthy(t251325) ? t251325 : Value(equal(Value(kindOf(l_101672)), TX(104))); }))) {
(void)({ Value t251331 = get(self, NM(2815), SITE(161566)); ({ const Value t251330 = ({ const Value t251328 = ({ const Value t251326 = l_101672; ({ const Value t251327[] = {TX(220)}; invoke(t251326, NM(20), SITE(161564), t251327, uint32_t(1)); }); }); ({ const Value t251329[] = {Value(function(w17760, "", 1, {w_101673}, 2))}; invoke(t251328, NM(16), SITE(161565), t251329, uint32_t(1)); }); }); put(t251331, k_101671, t251330); t251330; }); });
}
}
}
Value now4_101670 = ({ const Value t251332 = global(NM(529), SITE(161567)); invoke(t251332, NM(966), SITE(161568), nullptr, uint32_t(0)); });
for (Walk t251333(({ const Value t251335 = global(NM(50), SITE(161569)); ({ const Value t251336[] = {({ const Value t251337 = get(m3_101669, NM(197), SITE(161570)); truthy(t251337) ? t251337 : Value(object()); })}; invoke(t251335, NM(51), SITE(161571), t251336, uint32_t(1)); }); })); t251333.next();) { const Value t251334 = listOf(t251333.now()); Value id_101675 = element(t251334, 0.0); Value t_101676 = element(t251334, 1.0);
if ((({ double t251338 = (num(now4_101670) - num(t_101676)); (t251338 < G.AGAIN2_4785); }) && less(t_101676, now4_101670, 2))) {
(void)({ const Value t251339 = t_101676; put(get(self, NM(1960), SITE(161572)), id_101675, t251339); t251339; });
}
}
return undefined;
}
// local 151291
Value w17777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101710 = c[0]; 
Value l_101711 = ({ Value t251460; t251460 = element(({ const Value t251461 = get(self, NM(663), SITE(161692)); if (t251461.none()) goto L251459; get(t251461, NM(549), SITE(161693)); }), g_101710); L251459: t251460; });
if (!truthy(l_101711)) {
return null;
}
Value t_101712 = ({ const Value t251462 = global(NM(529), SITE(161694)); invoke(t251462, NM(966), SITE(161695), nullptr, uint32_t(0)); }); Value H6_101713 = get(self, NM(1960), SITE(161696)); Value m3_101714 = ({ Value t251464; t251464 = ({ const Value t251465 = self; const Value t251466 = get(t251465, NM(2074), SITE(161697)); if (t251466.none()) goto L251463; call(t251466, t251465, nullptr, uint32_t(0)); }); L251463: t251464; }); Value lim9_101715 = ({ Value t251467 = G.LIMIT_4779; element(t251467, get(get(self, NM(194), SITE(161698)), NM(1071), SITE(161699))); }); Value ok2_101716 = ({ const Value t251468 = l_101711; ({ const Value t251469[] = {Value(function(w17778, "", 1, {m3_101714}, 2))}; invoke(t251468, NM(52), SITE(161700), t251469, uint32_t(1)); }); }); Value fresh4_101717 = ({ const Value t251470 = ok2_101716; ({ const Value t251471[] = {Value(function(w17779, "", 1, {t_101712, H6_101713}, 2))}; invoke(t251470, NM(52), SITE(161701), t251471, uint32_t(1)); }); });
if (truthy(({ const bool t251474 = !truthy(lengthOf(fresh4_101717, SITE(161702))); !t251474 ? Value(t251474) : ({ const Value t251472 = G.ONCE2_4783; ({ const Value t251473[] = {g_101710}; invoke(t251472, NM(57), SITE(161703), t251473, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_101718 = ({ const Value t251475 = fresh4_101717; ({ const Value t251476[] = {Value(function(w17780, "", 1, {lim9_101715}, 2))}; invoke(t251475, NM(52), SITE(161704), t251476, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_101718, SITE(161705)))) {
(void)(pool4_101718 = (truthy(lengthOf(fresh4_101717, SITE(161710))) ? fresh4_101717 : ({ const Value t251480 = ({ const Value t251478 = ({ const Value t251477 = ok2_101716; invoke(t251477, NM(226), SITE(161706), nullptr, uint32_t(0)); }); ({ const Value t251479[] = {Value(function(w17781, "", 2, {H6_101713}, 2))}; invoke(t251478, NM(67), SITE(161707), t251479, uint32_t(1)); }); }); ({ const Value t251481[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_101716, SITE(161708)))) >> (u32(1.0) & 31))))}; invoke(t251480, NM(226), SITE(161709), t251481, uint32_t(2)); }); })));
}
Value c2_101719 = ({ Value t251484 = pool4_101718; element(t251484, std::floor(({ Value t251483 = ({ const Value t251482 = self; invoke(t251482, NM(1295), SITE(161711), nullptr, uint32_t(0)); }); (num(t251483) * num(lengthOf(pool4_101718, SITE(161712)))); }))); });
if (truthy(c2_101719)) {
{
(void)({ const Value t251485 = t_101712; put(H6_101713, get(c2_101719, NM(49), SITE(161713)), t251485); t251485; });
(void)({ const Value t251486 = self; invoke(t251486, NM(668), SITE(161714), nullptr, uint32_t(0)); });
}
}
return ({ const Value t251487 = c2_101719; truthy(t251487) ? t251487 : null; });
}
// function 151296
Value w17780(const Call& c) { (void)c;   const Value lim9_101715 = c.fn->held_()[0];  Value c3_101722 = c[0]; 
return Value(({ Value t251496 = get(c3_101722, NM(1071), SITE(161720)); less(t251496, add(lim9_101715, Value(0.001)), 2); }));
}
// function 151512
Value w17844(const Call& c) { (void)c;     Value a2_101895 = c[0]; Value c2_101896 = c[1]; 
return add(a2_101895, (equal(Value(kindOf(c2_101896)), TX(1805)) ? c2_101896 : get(c2_101896, NM(58), SITE(162062))));
}
// say6 151782
Value f17884(Value s3_102015) { 
return made(SHAPE(2429), {s3_102015});
}
// place_ 152927
Value w17956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253897 = ({ Value t253896 = G.SITES_3588; element(t253896, get(self, NM(49), SITE(163665))); }); truthy(t253897) ? t253897 : get(G.SITES_3588, NM(465), SITE(163666)); });
}
// function 153091
Value w17987(const Call& c) { (void)c;   const double g_102596 = num(c.fn->held_()[0]); const Value L3_102594 = c.fn->held_()[1]; const Value q2_102593 = c.fn->held_()[2];  Value v_102599 = c[0]; Value i_102600 = c[1]; 
return Value((1.1 * ({ double t254217 = (num(v_102599) * (1.0 - (0.6 * g_102596))); (t254217 + (({ double t254216 = (g_102596 * num(element(get(L3_102594, NM(289), SITE(163973)), i_102600))); (t254216 * num(element(q2_102593, i_102600))); }) / 230.0)); })));
}
// PX 153294
Value f18014(Value X_102805, Value d_102806, Value x02_102779, Value s2_102773, Value sc_102780, Value m3_102766) { 
return add(x02_102779, Value(({ double t254726 = (num(X_102805) - num(s2_102773)); (t254726 * f18013(d_102806, m3_102766)); })));
}
Value w18014(const Call& c) { (void)c; const Value x02_102779 = c.fn->held_()[0]; const Value s2_102773 = c.fn->held_()[1]; const Value sc_102780 = c.fn->held_()[2]; const Value m3_102766 = c.fn->held_()[3]; return Value(f18014(c[0], c[1], x02_102779, s2_102773, sc_102780, m3_102766)); }
// comes 157208
Value w18372(const Call& c) { (void)c;     Value x_104359 = c[0]; 
return Value((!!truthy(get(get(x_104359, NM(196), SITE(168893)), NM(2065), SITE(168894))) && !equal(get(get(get(x_104359, NM(77), SITE(168895)), NM(2047), SITE(168896)), NM(75), SITE(168897)), TX(3010))));
}
// then 157401
Value w18427(const Call& c) { (void)c;     Value x_104407 = c[0]; Value k_104408 = c[1]; 
return (equal(k_104408, TX(13571)) ? listed({listed({TX(14752), TX(14770), TX(14771)}), listed({TX(14752), TX(14772), TX(14755)})}) : listed({listed({TX(1446), TX(661)}), listed({TX(14756), TX(14773), TX(14774)}), listed({TX(1446), TX(14762)}), listed({TX(14752), TX(14775), TX(14776)}), listed({TX(2), TX(14777)})}));
}
// lines 157415
Value w18433(const Call& c) { (void)c;     Value x_104413 = c[0]; 
return ({ Arr* t259121 = array(9); t259121->push(listed({TX(2), glue({TX(14784), (truthy(get(get(x_104413, NM(196), SITE(168935)), NM(630), SITE(168936))) ? TX(14785) : TX(14786))})})); spread(t259121, (truthy(get(get(x_104413, NM(196), SITE(168937)), NM(630), SITE(168938))) ? listed({listed({TX(1446), TX(1412)}), listed({TX(2), TX(14787)}), listed({TX(2499), TX(14788), TX(202)}), listed({TX(2), TX(14789)}), listed({TX(2499), TX(14790), TX(202)}), listed({TX(2), TX(14791)}), listed({TX(1446), TX(213)})}) : Value(array()))); t259121->push(listed({TX(3018), TX(14792), TX(14793)})); t259121->push(listed({TX(3018), (truthy(({ const Value t259122 = get(get(get(x_104413, NM(77), SITE(168939)), NM(1990), SITE(168940)), NM(1993), SITE(168941)); truthy(t259122) ? t259122 : get(get(get(x_104413, NM(77), SITE(168942)), NM(1990), SITE(168943)), NM(1995), SITE(168944)); })) ? TX(14794) : TX(14795)), TX(14796)})); t259121->push(listed({TX(2821), TX(14797), TX(14796)})); t259121->push(listed({TX(2), TX(14798), TX(14799)})); t259121->push(listed({TX(2821), TX(14800), TX(14796)})); t259121->push(listed({TX(1446), TX(14801)})); t259121->push(listed({TX(2), TX(14802)})); Value{t259121}; });
}
// none 157773
Value w18543(const Call& c) { (void)c;     Value x_104514 = c[0]; Value D10_104515 = c[1]; 
(void)({ const Value t259198 = TX(3009); set(get(get(x_104514, NM(77), SITE(169047)), NM(2047), SITE(169048)), NM(75), t259198, SITE(169049)); t259198; });
(void)({ const Value t259199 = D10_104515; ({ const Value t259200[] = {get(x_104514, NM(77), SITE(169050))}; invoke(t259199, NM(2561), SITE(169051), t259200, uint32_t(1)); }); });
return TX(15233);
}
// then 157809
Value w18549(const Call& c) { (void)c;     Value x_104519 = c[0]; Value k_104520 = c[1]; 
return ({ Arr* t259201 = array(3); spread(t259201, (equal(get(get(x_104519, NM(232), SITE(169054)), NM(110), SITE(169055)), TX(2528)) ? listed({listed({TX(14587), TX(15271), TX(14891)})}) : (equal(k_104520, TX(15266)) ? listed({listed({TX(14587), TX(15272), TX(14891)})}) : listed({listed({TX(14587), TX(15273), TX(14891)})})))); t259201->push(listed({TX(1446), TX(15274)})); t259201->push(listed({TX(2), TX(15275)})); Value{t259201}; });
}
// ask 157944
Value w18580(const Call& c) { (void)c;     Value x_104561 = c[0]; 
return listed({TX(2), (truthy(get(get(x_104561, NM(196), SITE(169140)), NM(630), SITE(169141))) ? listed({listed({TX(14574), TX(15409), TX(15410)}), listed({TX(9), TX(15411), TX(15412)})}) : listed({listed({TX(9), TX(15413), TX(15414)}), listed({TX(14574), TX(15415), TX(15416)})}))});
}
// roadable 158643
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value i_104744 = c[0]; 
return Value((!!truthy(element(G.CARS4_4952, i_104744)) && !truthy(({ const Value t259461 = listed({TX(3070), TX(1215)}); ({ const Value t259462[] = {get(element(G.CARS4_4952, i_104744), NM(56), SITE(169355))}; invoke(t259461, NM(292), SITE(169356), t259462, uint32_t(1)); }); }))));
}
// function 159095
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104915 = c[0]; 
return ({ const Value t259802 = ({ const Value t259801[] = {q2_104915}; call(G.q4_5106, undefined, t259801, uint32_t(1)); }); !truthy(t259802) ? t259802 : get(q2_104915, NM(147), SITE(169590)); });
}
// title 159282
Value w18885(const Call& c) { (void)c;      
return TX(15617);
}
// text 159285
Value w18902(const Call& c) { (void)c;      
return TX(15628);
}
// sponsor 159832
Value w18974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105202 = c[0]; Value k_105203 = c[1]; 
(void)({ const Value t260688[] = {s2_105202}; call(G.free2_5129, undefined, t260688, uint32_t(1)); });
Value o_105204 = ({ Value t260689 = get(s2_105202, NM(1991), SITE(170231)); element(t260689, num(k_105203)); });
(void)({ const Value t260690[] = {({ const Value t260691 = o_105204; !truthy(t260691) ? t260691 : Value(less(lengthOf(get(s2_105202, NM(1992), SITE(170232)), SITE(170233)), Value(2.0), 0)); }), TX(15733)}; call(G.need2_5128, undefined, t260690, uint32_t(2)); });
(void)({ const Value t260692 = get(s2_105202, NM(1992), SITE(170234)); ({ const Value t260693[] = {o_105204}; invoke(t260692, NM(2), SITE(170235), t260693, uint32_t(1)); }); });
(void)({ const Value t260694 = Value(array()); set(s2_105202, NM(1991), t260694, SITE(170236)); t260694; });
(void)f5281(s2_105202, get(o_105204, NM(665), SITE(170237)), TX(3223));
(void)({ const Value t260695[] = {s2_105202, glue({({ const Value t260696[] = {get(o_105204, NM(1531), SITE(170238))}; call(G.cap3_5015, undefined, t260696, uint32_t(1)); }), TX(15734), ({ const Value t260702 = ({ Value t260701 = made(SHAPE(2517), {TX(7520), TX(15539)}); element(t260701, ({ const Value t260697[] = {({ Value t260699; t260699 = ({ const Value t260700 = element(get(s2_105202, NM(1417), SITE(170239)), 0.0); if (t260700.none()) goto L260698; get(t260700, NM(135), SITE(170240)); }); L260698: t260699; })}; call(G.kindOf7_4965, undefined, t260697, uint32_t(1)); })); }); truthy(t260702) ? t260702 : TX(730); }), TX(15735), (truthy(({ const Value t260704 = regex(TX(15737), ""); ({ const Value t260705[] = {get(o_105204, NM(37), SITE(170243))}; invoke(t260704, NM(225), SITE(170244), t260705, uint32_t(1)); }); })) ? get(o_105204, NM(37), SITE(170241)) : add(TX(15736), ({ const Value t260703[] = {get(o_105204, NM(37), SITE(170242))}; call(G.low6_5016, undefined, t260703, uint32_t(1)); }))), TX(15738), get(o_105204, NM(894), SITE(170245)), TX(15739), ({ const Value t260706[] = {get(o_105204, NM(665), SITE(170246))}; call(G.money_4941, undefined, t260706, uint32_t(1)); }), TX(15740), ({ const Value t260707[] = {Value(({ Value t260708 = get(o_105204, NM(888), SITE(170247)); (num(t260708) - num(get(o_105204, NM(665), SITE(170248)))); }))}; call(G.money_4941, undefined, t260707, uint32_t(1)); }), TX(15741)})}; call(G.note_5018, undefined, t260695, uint32_t(2)); });
return undefined;
}
// price 160199
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value i_105300 = c[0]; 
return ({ const Value t261164[] = {Value((num(get(element(G.CARS4_4952, i_105300), NM(779), SITE(170639))) * 1.3))}; call(G.round52_4942, undefined, t261164, uint32_t(1)); });
}
// otherBuilder 160458
Value w19049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105368 = c[0]; Value car3_105369 = c[1]; 
double mine5_105370 = f5286(car3_105369, undefined, undefined); Value near13_105371 = ({ const Value t261301 = ({ Arr* t261300 = array(10); spread(t261300, get(get(G.GROUPS2_4990, NM(2083), SITE(170754)), NM(1417), SITE(170755))); t261300->push(Value(0.0)); t261300->push(Value(1.0)); t261300->push(Value(6.0)); t261300->push(Value(7.0)); t261300->push(Value(9.0)); t261300->push(Value(10.0)); t261300->push(Value(11.0)); t261300->push(Value(21.0)); t261300->push(Value(22.0)); Value{t261300}; }); ({ const Value t261302[] = {Value(function(w19050, "", 1, {Value(mine5_105370)}, 2))}; invoke(t261301, NM(52), SITE(170756), t261302, uint32_t(1)); }); }); Value i_105372 = ({ const Value t261303[] = {s2_105368, (truthy(lengthOf(near13_105371, SITE(170758))) ? near13_105371 : listed({get(car3_105369, NM(135), SITE(170757))}))}; call(G.pick4_4946, undefined, t261303, uint32_t(2)); });
return made(SHAPE(833), {i_105372, ({ const Value t261304[] = {Value(({ double t261306 = (mine5_105370 * num(({ const Value t261305[] = {s2_105368, Value(0.965), Value(1.05)}; call(G.between5_4947, undefined, t261305, uint32_t(3)); }))); (t261306 / num(element(get(element(G.T4_4957, i_105372), NM(1922), SITE(170759)), 2.0))); }))}; call(G.r3_4939, undefined, t261304, uint32_t(1)); })});
}
// nth 160877
Value w19057(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105393 = c[0]; 
return ({ const Value t261332 = element(G.NTH_5174, n3_105393); truthy(t261332) ? t261332 : add(n3_105393, (((Jmod(num(n3_105393), 100.0) > 10.0) && (Jmod(num(n3_105393), 100.0) < 14.0)) ? TX(875) : ({ const Value t261331 = ({ Value t261330 = listed({TX(875), TX(711), TX(15873), TX(15874)}); element(t261330, Jmod(num(n3_105393), 10.0)); }); truthy(t261331) ? t261331 : TX(875); }))); });
}
// function 161353
Value w19096(const Call& c) { (void)c;   const Value s2_105469 = c.fn->held_()[0];  Value k_105475 = c[0]; 
return made(SHAPE(2061), {k_105475, f5378(s2_105469, k_105475)});
}
// function 161431
Value w19130(const Call& c) { (void)c;     Value x_105562 = c[0]; 
return Value(!truthy(get(x_105562, NM(879), SITE(171552))));
}
// function 161513
Value w19199(const Call& c) { (void)c;   const Value c2_105669 = c.fn->held_()[0]; const Value now4_105670 = c.fn->held_()[1]; const Value s2_105667 = c.fn->held_()[2];  Value p_105678 = c[0]; 
return ({ Value t262590 = get(p_105678, NM(154), SITE(172070)); f19196(t262590, get(p_105678, NM(140), SITE(172071)), c2_105669, now4_105670, s2_105667); });
}
// sum5 161753
bool f19275(Value k_105840, bool yes_105841, double need3_105842, Value n3_105830, double q2_105831) { 
if (yes_105841) {
(void)({ const Value t263173 = add(({ const Value t263172 = element(n3_105830, k_105840); truthy(t263172) ? t263172 : Value(0.0); }), Value(q2_105831)); put(n3_105830, k_105840, t263173); t263173; });
}
return less(element(n3_105830, k_105840), Value(need3_105842), 3);
}
// tune 161813
Value w19280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_105850 = c[0]; 
Value r_105851 = get(get(get(self, NM(3602), SITE(172786)), NM(631), SITE(172787)), NM(1834), SITE(172788)); Value c2_105852 = get(r_105851, NM(957), SITE(172789)); Value s2_105853 = ({ const Value t263214 = get(c2_105852, NM(194), SITE(172790)); truthy(t263214) ? t263214 : Value(object()); }); Value x_105854 = get(c2_105852, NM(2180), SITE(172791));
return ({ Obj* t263215 = object(7); copyInto(t263215, fresh4_105850); t263215->put(NM(1978), ({ const Value t263216 = get(s2_105853, NM(1978), SITE(172792)); !t263216.none() ? t263216 : Value(1.0); })); t263215->put(NM(2114), ({ const Value t263217 = get(s2_105853, NM(2114), SITE(172793)); !t263217.none() ? t263217 : Value(0.0); })); t263215->put(NM(2200), element(get(x_105854, NM(2200), SITE(172794)), 0.0)); t263215->put(NM(779), get(c2_105852, NM(779), SITE(172795))); t263215->put(NM(314), get(c2_105852, NM(314), SITE(172796))); copyInto(t263215, (truthy(({ const Value t263220 = get(r_105851, NM(428), SITE(172798)); !truthy(t263220) ? t263220 : Value(!truthy(get(r_105851, NM(2028), SITE(172799)))); })) ? made(SHAPE(2479), {({ const Value t263218 = self; ({ const Value t263219[] = {r_105851}; invoke(t263218, NM(457), SITE(172797), t263219, uint32_t(1)); }); })}) : Value(object()))); Value{t263215}; });
}
// HIGH 161948
Value w19306(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_5232);
}
// S15 163071
Value w19419(const Call& c) { Globals& G = *now_; (void)c;     Value t_106209 = c[0]; Value a2_106210 = c[1]; Value b_106211 = c[2]; 
return ({ const Value t264122[] = {Value(({ double t264123 = (num(t_106209) - num(a2_106210)); (t264123 / (num(b_106211) - num(a2_106210))); }))}; call(G.ease13_5257, undefined, t264122, uint32_t(1)); });
}
// plan 163184
Value w19460(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_7266;
}
// heightFor 163211
Value w19476(const Call& c) { (void)c;     Value G17_106269 = c[0]; 
return Value((equal(get(G17_106269, NM(56), SITE(173878)), TX(1339)) ? 0.0 : 0.36));
}
// lathe 163385
Value w19490(const Call& c) { Globals& G = *now_; (void)c;     Value p_106297 = c[0]; Value t_106298 = c[1]; Value t264233 = c[2]; if (t264233.undef()) t264233 = Value(object()); Value s2_106299 = t264233; 
(void)({ const Value t264234 = p_106297; ({ const Value t264235[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t264234, NM(330), SITE(173902), t264235, uint32_t(3)); }); });
(void)({ const Value t264236 = p_106297; ({ const Value t264237[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t264238 = p_106297; ({ const Value t264239[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16450)}), listed({Value(1.0), TX(16451)})}; invoke(t264238, NM(251), SITE(173903), t264239, uint32_t(6)); }); })}; invoke(t264236, NM(152), SITE(173904), t264237, uint32_t(5)); }); });
(void)({ const Value t264240 = p_106297; ({ const Value t264241[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16452)}; invoke(t264240, NM(152), SITE(173905), t264241, uint32_t(5)); }); });
(void)({ const Value t264242 = p_106297; ({ const Value t264243[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16452)}; invoke(t264242, NM(152), SITE(173906), t264243, uint32_t(5)); }); });
(void)({ const Value t264244 = p_106297; ({ const Value t264245[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_5299}; invoke(t264244, NM(137), SITE(173907), t264245, uint32_t(4)); }); });
(void)({ const Value t264246 = p_106297; ({ const Value t264247[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_5299}; invoke(t264246, NM(137), SITE(173908), t264247, uint32_t(4)); }); });
(void)({ const Value t264248 = p_106297; ({ const Value t264249[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16453)}; invoke(t264248, NM(152), SITE(173909), t264249, uint32_t(5)); }); });
(void)({ const Value t264250 = p_106297; ({ const Value t264251[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16454)}; invoke(t264250, NM(152), SITE(173910), t264251, uint32_t(5)); }); });
for (Walk t264252(listed({Value(0.12), Value(0.9)})); t264252.next();) { Value a2_106303 = t264252.now();
(void)({ const Value t264253 = p_106297; ({ const Value t264254[] = {a2_106303, Value(0.735), Value(0.12), Value(0.07), TX(16455)}; invoke(t264253, NM(152), SITE(173911), t264254, uint32_t(5)); }); });
}
(void)({ const Value t264255 = p_106297; ({ const Value t264256[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16456)}; invoke(t264255, NM(152), SITE(173912), t264256, uint32_t(5)); }); });
(void)({ const Value t264257 = p_106297; ({ const Value t264258[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16457), Value(0.008)}; invoke(t264257, NM(198), SITE(173913), t264258, uint32_t(3)); }); });
(void)({ const Value t264259 = p_106297; ({ const Value t264260[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t264261 = p_106297; ({ const Value t264262[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16458)}), listed({Value(1.0), TX(16459)})}; invoke(t264261, NM(251), SITE(173914), t264262, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t264259, NM(152), SITE(173915), t264260, uint32_t(7)); }); });
(void)({ const Value t264263 = p_106297; ({ const Value t264264[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16460), Value(1.0), Value(0.02)}; invoke(t264263, NM(152), SITE(173916), t264264, uint32_t(7)); }); });
(void)({ const Value t264265 = p_106297; ({ const Value t264266[] = {TX(16461), Value(0.19), Value(0.99), Value(0.036), TX(7165)}; invoke(t264265, NM(147), SITE(173917), t264266, uint32_t(5)); }); });
(void)({ const Value t264267 = p_106297; ({ const Value t264268[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_5286}; invoke(t264267, NM(137), SITE(173918), t264268, uint32_t(4)); }); });
(void)({ const Value t264269 = p_106297; ({ const Value t264270[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_5286}; invoke(t264269, NM(137), SITE(173919), t264270, uint32_t(4)); }); });
double w_106300 = (truthy(get(s2_106299, NM(380), SITE(173920))) ? (num(t_106298) * 31.0) : 0.4); double r_106301 = 0.062;
(void)({ const Value t264271 = p_106297; ({ const Value t264272[] = {Value(0.36), Value((0.975 - r_106301)), Value(0.07), Value((2.0 * r_106301)), TX(6134), Value(1.0), Value(0.008)}; invoke(t264271, NM(152), SITE(173921), t264272, uint32_t(7)); }); });
{ double n3_106304 = 0.0;
for (; (n3_106304 < 3.0); (n3_106304 = (n3_106304 + 1.0))) {
{
double y_106305 = (0.975 + ((std::sin((w_106300 + (({ double t264274 = n3_106304; (t264274 * num(G.TAU72_5282)); }) / 3.0))) * r_106301) * 0.72));
if ((std::cos((w_106300 + (({ double t264275 = n3_106304; (t264275 * num(G.TAU72_5282)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t264276 = p_106297; ({ const Value t264277[] = {Value(0.425), Value((y_106305 - 0.012)), Value(0.03), Value(0.024), TX(7064)}; invoke(t264276, NM(152), SITE(173922), t264277, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t264278 = p_106297; ({ const Value t264279[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_106299, NM(380), SITE(173923))) ? TX(4269) : TX(16462)), Value(1.0)}; invoke(t264278, NM(152), SITE(173924), t264279, uint32_t(6)); }); });
if (truthy(get(s2_106299, NM(380), SITE(173925)))) {
(void)({ const Value t264280 = p_106297; ({ const Value t264281[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_106300))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_106300))))})}), TX(4113), Value(0.006)}; invoke(t264280, NM(198), SITE(173926), t264281, uint32_t(3)); }); });
}
double X_106302 = (truthy(get(s2_106299, NM(380), SITE(173927))) ? (0.56 - (0.1 * Jmod((num(t_106298) * 0.16), 1.0))) : 0.62);
(void)({ const Value t264282 = p_106297; ({ const Value t264283[] = {Value((X_106302 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16463)}; invoke(t264282, NM(152), SITE(173928), t264283, uint32_t(5)); }); });
(void)({ const Value t264284 = p_106297; ({ const Value t264285[] = {Value(X_106302), Value(0.905), Value(0.1), Value(0.07), TX(4023)}; invoke(t264284, NM(152), SITE(173929), t264285, uint32_t(5)); }); });
(void)({ const Value t264286 = p_106297; ({ const Value t264287[] = {listed({listed({Value(X_106302), Value(0.965)}), listed({Value((X_106302 - 0.035)), Value(0.968)})}), TX(3801), Value(0.016)}; invoke(t264286, NM(198), SITE(173930), t264287, uint32_t(3)); }); });
(void)({ const Value t264288 = p_106297; ({ const Value t264289[] = {Value(X_106302), Value(0.77), Value(0.15), Value(0.085), TX(16464)}; invoke(t264288, NM(152), SITE(173931), t264289, uint32_t(5)); }); });
(void)({ const Value t264290 = p_106297; ({ const Value t264291[] = {Value((X_106302 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_5303, Value(0.01)}; invoke(t264290, NM(137), SITE(173932), t264291, uint32_t(6)); }); });
(void)({ const Value t264292 = p_106297; ({ const Value t264293[] = {Value((X_106302 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_5303, Value(0.0)}; invoke(t264292, NM(137), SITE(173933), t264293, uint32_t(5)); }); });
(void)({ const Value t264294 = p_106297; ({ const Value t264295[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16465), Value(1.0), Value(0.02)}; invoke(t264294, NM(152), SITE(173934), t264295, uint32_t(7)); }); });
(void)({ const Value t264296 = p_106297; ({ const Value t264297[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_5303}; invoke(t264296, NM(152), SITE(173935), t264297, uint32_t(5)); }); });
(void)({ const Value t264298 = p_106297; ({ const Value t264299[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_5303, Value(0.01)}; invoke(t264298, NM(137), SITE(173936), t264299, uint32_t(6)); }); });
(void)({ const Value t264300 = p_106297; ({ const Value t264301[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4023), Value(0.016)}; invoke(t264300, NM(270), SITE(173937), t264301, uint32_t(3)); }); });
(void)({ const Value t264302 = p_106297; ({ const Value t264303[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN6_5300}; invoke(t264302, NM(236), SITE(173938), t264303, uint32_t(2)); }); });
if (truthy(get(s2_106299, NM(380), SITE(173939)))) {
{
(void)({ const Value t264304 = p_106297; ({ const Value t264305[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t264304, NM(329), SITE(173940), t264305, uint32_t(6)); }); });
{ double n3_106306 = 0.0;
for (; (n3_106306 < 4.0); (n3_106306 = (n3_106306 + 1.0))) {
{
Value u_106307 = f60(t_106298, 1.3, n3_106306, Value(4.0), undefined);
(void)({ const Value t264307 = p_106297; ({ const Value t264308[] = {Value(((X_106302 - 0.03) + (num(u_106307) * 0.05))), Value((0.95 - (num(u_106307) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_106306) & i32(1.0))))), Value(n3_106306), Value((n3_106306 + 4.4)), TX(16466), Value(0.005)}; invoke(t264307, NM(190), SITE(173941), t264308, uint32_t(7)); }); });
}
} }
}
}
{ double n3_106308 = 0.0;
for (; (n3_106308 < 7.0); (n3_106308 = (n3_106308 + 1.0))) {
(void)({ const Value t264310 = p_106297; ({ const Value t264311[] = {Value((0.4 + (n3_106308 * 0.045))), Value(0.745), Value(0.013), Value(n3_106308), Value((n3_106308 + 4.0)), TX(16467), Value(0.004)}; invoke(t264310, NM(190), SITE(173942), t264311, uint32_t(7)); }); });
} }
return undefined;
}
// cat2 163514
Value w19502(const Call& c) { (void)c;     Value p_106344 = c[0]; Value t_106345 = c[1]; Value t264451 = c[2]; if (t264451.undef()) t264451 = Value(object()); Value s2_106346 = t264451; 
Value f3_106347 = TX(16495); Value d_106348 = TX(16496); double br_106349 = (std::sin((num(t_106345) * 1.7)) * 0.006); double ear_106350 = ((Jmod(num(t_106345), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_106346, NM(798), SITE(174002)))) {
{
(void)({ const Value t264452 = p_106344; ({ const Value t264453[] = {glue({TX(16497), Value((0.06 + (0.03 * std::sin((num(t_106345) * 1.6)))))}), Value(0.0), f3_106347, Value(0.035)}; invoke(t264452, NM(232), SITE(174003), t264453, uint32_t(4)); }); });
(void)({ const Value t264454 = p_106344; ({ const Value t264455[] = {TX(16498), f3_106347}; invoke(t264454, NM(232), SITE(174004), t264455, uint32_t(2)); }); });
(void)({ const Value t264456 = p_106344; ({ const Value t264457[] = {Value((-0.03)), Value(0.34), Value(function(w19503, "", 1, {t_106345, f3_106347, d_106348, Value(ear_106350)}, 2))}; invoke(t264456, NM(447), SITE(174005), t264457, uint32_t(3)); }); });
(void)({ const Value t264458 = p_106344; ({ const Value t264459[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16499), Value(0.0)}; invoke(t264458, NM(152), SITE(174006), t264459, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t264460 = p_106344; ({ const Value t264461[] = {glue({TX(16500), Value((0.2 + br_106349)), TX(3777), Value((0.25 + br_106349)), TX(16501)}), f3_106347}; invoke(t264460, NM(232), SITE(174007), t264461, uint32_t(2)); }); });
for (Walk t264462(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t264462.next();) { const Value t264463 = listOf(t264462.now()); Value a2_106352 = element(t264463, 0.0); Value b_106353 = element(t264463, 1.0);
(void)({ const Value t264464 = p_106344; ({ const Value t264465[] = {listed({listed({a2_106352, add(b_106353, Value(br_106349))}), listed({add(a2_106352, Value(0.015)), Value((num(b_106353) - 0.07))})}), d_106348, Value(0.014)}; invoke(t264464, NM(198), SITE(174008), t264465, uint32_t(3)); }); });
}
(void)({ const Value t264466 = p_106344; ({ const Value t264467[] = {glue({TX(16502), Value(((-0.02) + (truthy(get(s2_106346, NM(2274), SITE(174009))) ? (0.02 * std::sin((num(t_106345) * 9.0))) : 0.0))), TX(16503)}), Value(0.0), f3_106347, Value(0.045)}; invoke(t264466, NM(232), SITE(174010), t264467, uint32_t(4)); }); });
(void)({ const Value t264468 = p_106344; ({ const Value t264469[] = {TX(16504), Value(0.0), TX(16499), Value(0.045)}; invoke(t264468, NM(232), SITE(174011), t264469, uint32_t(4)); }); });
(void)({ const Value t264470 = p_106344; ({ const Value t264471[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_106346, NM(665), SITE(174012))) ? 0.07 : 0.0))), Value(function(w19504, "", 1, {t_106345, f3_106347, d_106348, s2_106346, Value(ear_106350)}, 2))}; invoke(t264470, NM(447), SITE(174013), t264471, uint32_t(3)); }); });
return undefined;
}
// function 164295
Value w19606(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106640 = c[0]; 
const Value t265146 = c2_106640; needObject(t265146); Value P15_106641 = get(t265146, NM(663), SITE(174525)); double x_106642 = (num(get(P15_106641, NM(1710), SITE(174526))) - 0.5); Value w_106643 = ({ const Value t265147[] = {TX(2930), get(P15_106641, NM(465), SITE(174527))}; construct(G.Way2_5266, t265147, uint32_t(2)); });
(void)({ const Value t265150 = ({ const Value t265148 = w_106643; ({ const Value t265149[] = {Value(x_106642), Value(1.05)}; invoke(t265148, NM(945), SITE(174528), t265149, uint32_t(2)); }); }); ({ const Value t265151[] = {Value(1.0)}; invoke(t265150, NM(674), SITE(174529), t265151, uint32_t(1)); }); });
Value t0_106644 = get(w_106643, NM(147), SITE(174530));
(void)({ const Value t265162 = ({ const Value t265160 = ({ const Value t265158 = ({ const Value t265156 = ({ const Value t265154 = ({ const Value t265152 = w_106643; ({ const Value t265153[] = {TX(835), Value(1.6), made(SHAPE(925), {made(SHAPE(2643), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t265152, NM(949), SITE(174531), t265153, uint32_t(3)); }); }); ({ const Value t265155[] = {TX(1202), Value(0.5)}; invoke(t265154, NM(949), SITE(174532), t265155, uint32_t(2)); }); }); ({ const Value t265157[] = {TX(702), Value(1.6)}; invoke(t265156, NM(949), SITE(174533), t265157, uint32_t(2)); }); }); ({ const Value t265159[] = {TX(807), Value(1.8), made(SHAPE(925), {made(SHAPE(949), {Value((-0.4))})})}; invoke(t265158, NM(949), SITE(174534), t265159, uint32_t(3)); }); }); ({ const Value t265161[] = {get(P15_106641, NM(465), SITE(174535)), Value(1.05)}; invoke(t265160, NM(945), SITE(174536), t265161, uint32_t(2)); }); }); invoke(t265162, NM(75), SITE(174537), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106643, NM(147), SITE(174538)), listed({listed({add(t0_106644, Value(1.1)), TX(2930), TX(16579)})}), listed({listed({add(t0_106644, Value(1.6)), TX(4445), Value(0.0), Value(0.8), add(t0_106644, Value(3.2))})}), Value(function(w19607, "at", 1, {w_106643, t0_106644, Value(x_106642)}, 2))});
}
// function 164368
Value w19629(const Call& c) { (void)c;      
return Value(1.0);
}
// function 164791
Value w19690(const Call& c) { (void)c;     Value c2_106721 = c[0]; 
double u_106722 = (Jmod(num(get(c2_106721, NM(147), SITE(174682))), 27.0) / 5.0); const Value t265377 = c2_106721; needObject(t265377); Value P15_106723 = get(t265377, NM(663), SITE(174683)); Value V4_106724 = get(t265377, NM(549), SITE(174684)); Value X_106725 = get(t265377, NM(108), SITE(174685));
if (((u_106722 < 1.0) && !truthy(({ const Value t265378 = listed({TX(2013), TX(3360)}); ({ const Value t265379[] = {get(P15_106723, NM(956), SITE(174686))}; invoke(t265378, NM(292), SITE(174687), t265379, uint32_t(1)); }); })))) {
{
double L3_106726 = ({ Value t265380 = get(P15_106723, NM(315), SITE(174688)); (num(t265380) - num(get(P15_106723, NM(12), SITE(174689)))); });
(void)({ const Value t265381 = get(c2_106721, NM(7), SITE(174690)); invoke(t265381, NM(31), SITE(174691), nullptr, uint32_t(0)); });
(void)({ const Value t265382 = get(c2_106721, NM(7), SITE(174692)); invoke(t265382, NM(174), SITE(174693), nullptr, uint32_t(0)); });
Value z0_106727 = ({ const Value t265383[] = {Value(({ Value t265384 = element(get(P15_106723, NM(462), SITE(174694)), 0.0); (num(t265384) - (equal(get(P15_106723, NM(956), SITE(174695)), TX(1849)) ? 0.6 : 0.4)); }))}; call(X_106725, undefined, t265383, uint32_t(1)); }); Value bin_106728 = ({ const Value t265386 = get(get(P15_106723, NM(53), SITE(174696)), NM(3323), SITE(174697)); !truthy(t265386) ? t265386 : Value(Jmin(num(z0_106727), num(({ const Value t265385[] = {Value((num(get(get(get(P15_106723, NM(53), SITE(174698)), NM(3323), SITE(174699)), NM(7), SITE(174700))) - 0.04))}; call(X_106725, undefined, t265385, uint32_t(1)); })))); });
(void)({ const Value t265387 = get(c2_106721, NM(7), SITE(174701)); ({ const Value t265388[] = {Value(0.0), Value(0.0), ({ const Value t265389 = bin_106728; !t265389.none() ? t265389 : z0_106727; }), get(V4_106724, NM(113), SITE(174702))}; invoke(t265387, NM(229), SITE(174703), t265388, uint32_t(4)); }); });
if (truthy(({ const Value t265390 = bin_106728; !truthy(t265390) ? t265390 : Value(less(z0_106727, bin_106728, 1)); }))) {
(void)({ const Value t265391 = get(c2_106721, NM(7), SITE(174704)); ({ const Value t265392[] = {bin_106728, Value(0.0), Value((num(z0_106727) - num(bin_106728))), Value(({ Value t265393 = get(V4_106724, NM(113), SITE(174705)); (num(t265393) - (1.1 * num(get(V4_106724, NM(158), SITE(174706))))); }))}; invoke(t265391, NM(229), SITE(174707), t265392, uint32_t(4)); }); });
}
if (truthy(({ const Value t265394 = get(P15_106723, NM(2157), SITE(174708)); !truthy(t265394) ? t265394 : Value(!equal(get(P15_106723, NM(956), SITE(174709)), TX(1849))); }))) {
(void)({ const Value t265395 = get(c2_106721, NM(7), SITE(174710)); ({ const Value t265396[] = {({ const Value t265397[] = {add(element(get(P15_106723, NM(462), SITE(174711)), 1.0), Value(0.4))}; call(X_106725, undefined, t265397, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t265400 = ({ const Value t265398[] = {Value((num(get(P15_106723, NM(2157), SITE(174712))) - 0.12))}; call(X_106725, undefined, t265398, uint32_t(1)); }); (num(t265400) - num(({ const Value t265399[] = {add(element(get(P15_106723, NM(462), SITE(174713)), 1.0), Value(0.4))}; call(X_106725, undefined, t265399, uint32_t(1)); }))); }))), get(V4_106724, NM(113), SITE(174714))}; invoke(t265395, NM(229), SITE(174715), t265396, uint32_t(4)); }); });
}
(void)({ const Value t265401 = get(c2_106721, NM(7), SITE(174716)); invoke(t265401, NM(305), SITE(174717), nullptr, uint32_t(0)); });
(void)({ const Value t265402 = get(c2_106721, NM(236), SITE(174718)); ({ const Value t265403[] = {({ const Value t265404[] = {Value(0.0)}; call(X_106725, undefined, t265404, uint32_t(1)); }), Value(({ Value t265405 = get(V4_106724, NM(113), SITE(174719)); (num(t265405) - (0.55 * num(get(V4_106724, NM(158), SITE(174720))))); })), Value(function(w19691, "", 1, {c2_106721, P15_106723, Value(L3_106726), Value(u_106722)}, 2))}; invoke(t265402, NM(53), SITE(174721), t265403, uint32_t(3)); }); });
(void)({ const Value t265406 = TX(1496); set(get(c2_106721, NM(7), SITE(174722)), NM(25), t265406, SITE(174723)); t265406; });
(void)({ const Value t265407 = get(c2_106721, NM(7), SITE(174724)); invoke(t265407, NM(38), SITE(174725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at 165836
Value w19825(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107082 = c.fn->held_()[0]; const Value t0_107083 = c.fn->held_()[1]; const Value x_107081 = c.fn->held_()[2];  Value t_107084 = c[0]; 
return made(SHAPE(2650), {({ const Value t266453 = w_107082; ({ const Value t266454[] = {t_107084}; invoke(t266453, NM(53), SITE(175510), t266454, uint32_t(1)); }); }), (truthy(({ const Value t266455[] = {t_107084, Value(0.5), add(t0_107083, Value(11.0))}; call(G.on5_5378, undefined, t266455, uint32_t(3)); })) ? listed({Value(function(w19826, "", 1, {x_107081}, 2))}) : Value(array()))});
}
// function 165850
Value w19831(const Call& c) { (void)c;     Value p2_107097 = c[0]; 
(void)({ const Value t266496 = p2_107097; ({ const Value t266497[] = {({ const Value t266498 = global(NM(169), SITE(175537)); ({ const Value t266499[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w19832, "", 2, {}, 2))}; invoke(t266498, NM(125), SITE(175538), t266499, uint32_t(2)); }); }), TX(1712)}; invoke(t266496, NM(236), SITE(175539), t266497, uint32_t(2)); }); });
(void)({ const Value t266500 = p2_107097; ({ const Value t266501[] = {Value(0.0), Value(0.0), Value(0.011), TX(233), Value(0.0)}; invoke(t266500, NM(137), SITE(175540), t266501, uint32_t(5)); }); });
return undefined;
}
// function 165909
Value w19856(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166403
Value w19920(const Call& c) { Globals& G = *now_; (void)c;   const Value what_107341 = c.fn->held_()[0]; const Value t_107338 = c.fn->held_()[1];  Value p2_107346 = c[0]; 
(void)({ const Value t267264[] = {p2_107346, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1711, undefined, t267264, uint32_t(3)); });
(void)({ const Value t267265[] = {p2_107346, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1711, undefined, t267265, uint32_t(3)); });
(void)({ const Value t267266 = p2_107346; ({ const Value t267267[] = {Value(0.0), Value((-1.38)), Value(function(w19921, "", 1, {what_107341}, 2)), Value((0.04 * std::sin((num(t_107338) * 2.2))))}; invoke(t267266, NM(447), SITE(175992), t267267, uint32_t(4)); }); });
return undefined;
}
// function 166434
Value w19931(const Call& c) { (void)c;     Value q2_107379 = c[0]; 
return element(q2_107379, 1.0);
}
// function 167082
Value w19994(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107529 = c.fn->held_()[0]; const Value col_107532 = c.fn->held_()[1]; const Value to_107530 = c.fn->held_()[2]; const Value y_107531 = c.fn->held_()[3];  Value p_107533 = c[0]; 
double hx7_107534 = (num(({ Value t267602 = get(m3_107529, NM(7), SITE(176175)); add(t267602, Value(({ Value t267601 = ({ Value t267599 = element(get(get(m3_107529, NM(663), SITE(176176)), NM(115), SITE(176177)), 0.0); add(t267599, Value((std::sin(((num(get(get(m3_107529, NM(663), SITE(176178)), NM(669), SITE(176179))) * 0.6) + 0.04)) * 0.52))); }); (num(t267601) * num(({ const Value t267600 = get(m3_107529, NM(158), SITE(176180)); truthy(t267600) ? t267600 : Value(1.0); }))); }))); })) - 0.02); double hy2_107535 = (num(({ double t267605 = ({ double t267604 = (num(({ const Value t267603 = get(m3_107529, NM(664), SITE(176181)); truthy(t267603) ? t267603 : Value(0.9); })) - 0.02); (t267604 + (std::cos(((num(get(get(m3_107529, NM(663), SITE(176182)), NM(669), SITE(176183))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t267605), element(get(get(m3_107529, NM(663), SITE(176184)), NM(115), SITE(176185)), 1.0)); })) - 0.09); Value X_107536 = get(p_107533, NM(7), SITE(176186));
for (Walk t267606(listed({listed({G.INK4_1680, Value(0.028)}), listed({col_107532, Value(0.016)})})); t267606.next();) { const Value t267607 = listOf(t267606.now()); Value c2_107537 = element(t267607, 0.0); Value w_107538 = element(t267607, 1.0);
{
(void)({ const Value t267608 = c2_107537; set(X_107536, NM(173), t267608, SITE(176187)); t267608; });
(void)({ const Value t267611 = ({ const Value t267609 = p_107533; ({ const Value t267610[] = {w_107538}; invoke(t267609, NM(4), SITE(176188), t267610, uint32_t(1)); }); }); set(X_107536, NM(177), t267611, SITE(176189)); t267611; });
(void)({ const Value t267612 = X_107536; invoke(t267612, NM(174), SITE(176190), nullptr, uint32_t(0)); });
(void)({ const Value t267613 = X_107536; ({ const Value t267614[] = {Value(hx7_107534), Value(hy2_107535)}; invoke(t267613, NM(181), SITE(176191), t267614, uint32_t(2)); }); });
(void)({ const Value t267615 = X_107536; ({ const Value t267616[] = {Value((hx7_107534 - 0.1)), Value(0.25), Value((num(get(m3_107529, NM(7), SITE(176192))) - 0.15)), Value(0.02), Value((num(get(m3_107529, NM(7), SITE(176193))) - 0.7)), Value(0.012)}; invoke(t267615, NM(228), SITE(176194), t267616, uint32_t(6)); }); });
(void)({ const Value t267617 = X_107536; ({ const Value t267618[] = {Value((num(get(m3_107529, NM(7), SITE(176195))) - 1.4)), Value(0.0), add(to_107530, Value(0.5)), Value(0.02), to_107530, y_107531}; invoke(t267617, NM(228), SITE(176196), t267618, uint32_t(6)); }); });
(void)({ const Value t267619 = X_107536; invoke(t267619, NM(178), SITE(176197), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 168160
Value w20091(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_107782 = c.fn->held_()[0]; const Value x_107796 = c.fn->held_()[1]; const Value r_107783 = c.fn->held_()[2]; const Value c2_107780 = c.fn->held_()[3];  Value p2_107798 = c[0]; 
return ({ const Value t268142[] = {p2_107798, get(G17_107782, NM(135), SITE(176614)), get(G17_107782, NM(568), SITE(176615)), Value(((-num(x_107796)) / num(r_107783))), get(c2_107780, NM(1049), SITE(176616))}; call(G.wheel4_1692, undefined, t268142, uint32_t(5)); });
}
// function 168194
Value w20104(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107829 = c[0]; 
const Value t268221 = c2_107829; needObject(t268221); Value P15_107830 = get(t268221, NM(663), SITE(176673)); Value k_107831 = ({ const Value t268222[] = {TX(1000), Value((num(get(P15_107830, NM(12), SITE(176674))) - 0.5))}; construct(G.Way2_5266, t268222, uint32_t(2)); }); Value h4_107832 = ({ const Value t268223[] = {TX(2931), get(P15_107830, NM(465), SITE(176675))}; construct(G.Way2_5266, t268223, uint32_t(2)); }); Value x_107833 = add(get(P15_107830, NM(2244), SITE(176676)), Value(0.45));
(void)({ const Value t268232 = ({ const Value t268230 = ({ const Value t268228 = ({ const Value t268226 = ({ const Value t268224 = k_107831; ({ const Value t268225[] = {add(x_107833, Value(0.25)), Value(1.1)}; invoke(t268224, NM(945), SITE(176677), t268225, uint32_t(2)); }); }); ({ const Value t268227[] = {Value((-1.0))}; invoke(t268226, NM(674), SITE(176678), t268227, uint32_t(1)); }); }); ({ const Value t268229[] = {TX(4125), Value(1.4), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.34), Value(0.18)})})})}; invoke(t268228, NM(949), SITE(176679), t268229, uint32_t(3)); }); }); ({ const Value t268231[] = {get(P15_107830, NM(4045), SITE(176680)), Value(1.1), made(SHAPE(121), {TX(664), TX(3952)})}; invoke(t268230, NM(945), SITE(176681), t268231, uint32_t(3)); }); }); ({ const Value t268233[] = {Value(1.0)}; invoke(t268232, NM(674), SITE(176682), t268233, uint32_t(1)); }); });
Value t0_107834 = get(k_107831, NM(147), SITE(176683));
(void)({ const Value t268240 = ({ const Value t268238 = ({ const Value t268236 = ({ const Value t268234 = k_107831; ({ const Value t268235[] = {TX(3977), Value(3.2), made(SHAPE(2665), {TX(664), TX(3952), made(SHAPE(2703), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t268234, NM(949), SITE(176684), t268235, uint32_t(3)); }); }); ({ const Value t268237[] = {add(x_107833, Value(0.25)), Value(1.2), made(SHAPE(121), {TX(664), TX(3952)})}; invoke(t268236, NM(945), SITE(176685), t268237, uint32_t(3)); }); }); ({ const Value t268239[] = {Value((num(get(P15_107830, NM(12), SITE(176686))) - 0.5)), Value(1.2)}; invoke(t268238, NM(945), SITE(176687), t268239, uint32_t(2)); }); }); ({ const Value t268241[] = {Value(1.0)}; invoke(t268240, NM(75), SITE(176688), t268241, uint32_t(1)); }); });
(void)({ const Value t268248 = ({ const Value t268246 = ({ const Value t268244 = ({ const Value t268242 = h4_107832; ({ const Value t268243[] = {Value((num(t0_107834) - 0.4))}; invoke(t268242, NM(962), SITE(176689), t268243, uint32_t(1)); }); }); ({ const Value t268245[] = {Value((-1.0))}; invoke(t268244, NM(674), SITE(176690), t268245, uint32_t(1)); }); }); ({ const Value t268247[] = {TX(807), Value(3.8)}; invoke(t268246, NM(949), SITE(176691), t268247, uint32_t(2)); }); }); invoke(t268248, NM(75), SITE(176692), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(k_107831, NM(147), SITE(176693)), listed({listed({Value((num(t0_107834) - 0.2)), TX(1000), TX(16904)}), listed({add(t0_107834, Value(2.0)), TX(2931), TX(16905)})}), Value(array()), Value(function(w20105, "at", 1, {h4_107832, k_107831}, 2))});
}
// function 168235
Value w20115(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107867 = c.fn->held_()[0]; const double a2_107861 = num(c.fn->held_()[1]);  Value p_107868 = c[0]; 
bool low9_107869 = (equal(get(m3_107867, NM(138), SITE(176774)), TX(834)) && ({ Value t268344 = get(m3_107867, NM(136), SITE(176775)); equal(t268344, ({ 0.0; undefined; })); })); Value hx7_107870 = ({ Value t268346 = get(m3_107867, NM(7), SITE(176776)); add(t268346, Value(((low9_107869 ? 0.3 : 0.02) * num(({ const Value t268345 = get(m3_107867, NM(139), SITE(176777)); truthy(t268345) ? t268345 : Value(1.0); }))))); }); double hy2_107871 = (low9_107869 ? 0.4 : 0.82);
(void)({ const Value t268347 = p_107868; ({ const Value t268348[] = {listed({listed({Value((a2_107861 + 0.02)), Value(0.34)}), listed({({ const Value t268349[] = {Value(a2_107861), hx7_107870, Value(0.5)}; call(G.mix28_5507, undefined, t268349, uint32_t(3)); }), Value(({ Value t268351 = ({ const Value t268350[] = {Value(0.34), Value(hy2_107871), Value(0.5)}; call(G.mix28_5507, undefined, t268350, uint32_t(3)); }); (num(t268351) - Jmin(0.05, ((num(hx7_107870) - a2_107861) * 0.02))); }))}), listed({hx7_107870, Value(hy2_107871)})}), TX(3954), Value(0.018)}; invoke(t268347, NM(198), SITE(176778), t268348, uint32_t(3)); }); });
(void)({ const Value t268352 = p_107868; ({ const Value t268353[] = {Value((num(hx7_107870) - 0.035)), Value((hy2_107871 - 0.03)), Value(0.07), Value(0.065), TX(2675), Value(1.0), Value(0.01)}; invoke(t268352, NM(152), SITE(176779), t268353, uint32_t(7)); }); });
(void)({ const Value t268354 = p_107868; ({ const Value t268355[] = {Value((a2_107861 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2675)}; invoke(t268354, NM(152), SITE(176780), t268355, uint32_t(5)); }); });
return undefined;
}
// function 168263
Value w20123(const Call& c) { (void)c;     Value p2_107891 = c[0]; 
(void)({ const Value t268395 = p2_107891; ({ const Value t268396[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1786), Value(1.0), Value(0.02)}; invoke(t268395, NM(152), SITE(176815), t268396, uint32_t(7)); }); });
(void)({ const Value t268397 = p2_107891; ({ const Value t268398[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1786), Value(0.02)}; invoke(t268397, NM(270), SITE(176816), t268398, uint32_t(3)); }); });
return undefined;
}
// turn 168557
Value w20176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108007 = c[0]; Value db5_108008 = c[1]; Value t_108009 = c[2]; Value len2_108010 = c[3]; 
if (!truthy(get(p_108007, NM(3727), SITE(177081)))) {
return undefined;
}
Value d_108011 = ({ const Value t268704 = self; invoke(t268704, NM(1295), SITE(177082), nullptr, uint32_t(0)); });
(void)({ const Value t268705 = p_108007; ({ const Value t268706[] = {Value((num(db5_108008) - (5.0 * num(d_108011)))), t_108009}; invoke(t268705, NM(3726), SITE(177083), t268706, uint32_t(2)); }); });
{ Value q2_108012 = add(Value(0.5), ({ const Value t268710 = self; invoke(t268710, NM(1295), SITE(177085), nullptr, uint32_t(0)); }));
for (; less(q2_108012, len2_108010, 0); (void)(q2_108012 = ({ Value t268708 = q2_108012; add(t268708, Value((0.8 + (1.2 * num(({ const Value t268707 = self; invoke(t268707, NM(1295), SITE(177084), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_108013 = (less(({ const Value t268712 = self; invoke(t268712, NM(1295), SITE(177087), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_108011 : ({ const Value t268711 = self; invoke(t268711, NM(1295), SITE(177086), nullptr, uint32_t(0)); }));
(void)({ const Value t268713 = p_108007; ({ const Value t268714[] = {Value((num(db5_108008) - (5.0 * num(d_108011)))), add(t_108009, q2_108012)}; invoke(t268713, NM(3727), SITE(177088), t268714, uint32_t(2)); }); });
(void)({ const Value t268715 = p_108007; ({ const Value t268716[] = {Value((num(db5_108008) - (5.0 * num(w_108013)))), add(add(t_108009, q2_108012), Value(0.3))}; invoke(t268715, NM(3727), SITE(177089), t268716, uint32_t(2)); }); });
(void)(d_108011 = w_108013);
}
} }
return undefined;
}
// go4 169126
Value w20240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_108186 = c.fn->held_()[0];   
(void)({ const Value t269391 = null; set(self, NM(351), t269391, SITE(177760)); t269391; });
(void)({ const Value t269392 = null; set(self, NM(522), t269392, SITE(177761)); t269392; });
(void)({ Value t269394; t269394 = ({ const Value t269395 = o_108186; const Value t269396 = get(t269395, NM(885), SITE(177762)); if (t269396.none()) goto L269393; call(t269396, t269395, nullptr, uint32_t(0)); }); L269393: t269394; });
return undefined;
}
// function 169547
Value w20312(const Call& c) { (void)c;   const Value f3_108403 = c.fn->held_()[0];  Value p2_108404 = c[0]; 
return ({ const Value t270268 = p2_108404; ({ const Value t270269[] = {TX(1445), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_108403)))), glue({TX(16717), Value((1.0 - num(f3_108403))), TX(21)})}; invoke(t270268, NM(147), SITE(178618), t270269, uint32_t(5)); }); });
}
// function 169783
Value w20370(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room8_108552 = c.fn->held_()[0]; const Value next3_108550 = c.fn->held_()[1]; const Value id_108551 = c.fn->held_()[2]; const Value act5_108553 = c.fn->held_()[3]; const Value o_108554 = c.fn->held_()[4];   
(void)({ const Value t270689 = self; ({ const Value t270690[] = {room8_108552}; invoke(t270689, NM(958), SITE(179051), t270690, uint32_t(1)); }); });
(void)({ Value t270693 = get(self, NM(377), SITE(179058)); ({ const Value t270692 = (truthy(({ const Value t270691 = get(get(self, NM(377), SITE(179054)), NM(208), SITE(179055)); !truthy(t270691) ? t270691 : Value(equal(get(get(self, NM(377), SITE(179056)), NM(435), SITE(179057)), room8_108552)); })) ? get(get(self, NM(377), SITE(179052)), NM(208), SITE(179053)) : null); set(t270693, NM(208), t270692, SITE(179059)); t270692; }); });
if (!truthy(({ const Value t270694 = self; ({ const Value t270695[] = {next3_108550, id_108551, Value(true)}; invoke(t270694, NM(466), SITE(179060), t270695, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t270696 = get(self, NM(377), SITE(179061)); invoke(t270696, NM(322), SITE(179062), nullptr, uint32_t(0)); });
Value c2_108555 = ({ const Value t270697 = get(next3_108550, NM(1417), SITE(179063)); ({ const Value t270698[] = {Value(function(w20371, "", 1, {id_108551}, 2))}; invoke(t270697, NM(370), SITE(179064), t270698, uint32_t(1)); }); }); bool stays2_108556 = (!!truthy(c2_108555) && ({ Value t270701 = get(c2_108555, NM(951), SITE(179065)); less(t270701, ({ double t270700 = ({ double t270699 = (num(get(next3_108550, NM(411), SITE(179066))) - 1.0); (t270699 * G.WEEKS_4935); }); add(Value(t270700), get(next3_108550, NM(1965), SITE(179067))); }), 1); }));
(void)({ const Value t270702 = get(self, NM(377), SITE(179068)); ({ const Value t270703[] = {act5_108553, ({ Obj* t270704 = object(3); copyInto(t270704, o_108554); t270704->put(NM(4063), Value(stays2_108556)); t270704->put(NM(885), Value(function(w20372, "done", 0, {self}, 2))); Value{t270704}; })}; invoke(t270702, NM(2040), SITE(179069), t270703, uint32_t(2)); }); });
(void)({ const Value t270705 = self; invoke(t270705, NM(2017), SITE(179070), nullptr, uint32_t(0)); });
return undefined;
}
// function 171129
Value w20577(const Call& c) { Globals& G = *now_; (void)c;   const double g_109241 = num(c.fn->held_()[0]); const Value q2_109238 = c.fn->held_()[1];  Value p2_109242 = c[0]; 
(void)({ const Value t272262 = p2_109242; ({ const Value t272263[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2448), Value(double(i32((236.0 * g_109241)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_109241)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_109241)) | i32(0.0))), TX(21)}), G.INK17_5621, Value(0.012)}; invoke(t272262, NM(236), SITE(180105), t272263, uint32_t(4)); }); });
(void)({ const Value t272264 = p2_109242; ({ const Value t272265[] = {get(q2_109238, NM(496), SITE(180106)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2448), Value(double(i32((90.0 * g_109241)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_109241)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_109241)) | i32(0.0))), TX(21)})}; invoke(t272264, NM(147), SITE(180107), t272265, uint32_t(5)); }); });
return undefined;
}
// clock 172005
Value w20660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273544 = self; needObject(t273544); Value x_109638 = get(t273544, NM(7), SITE(181275)); Value L3_109639 = get(t273544, NM(186), SITE(181276)); Value T5_109640 = get(t273544, NM(550), SITE(181277)); Value q2_109641 = get(L3_109639, NM(2062), SITE(181278)); Value p_109642 = ({ const Value t273545[] = {x_109638, get(q2_109641, NM(152), SITE(181279))}; construct(G.Pen5_5675, t273545, uint32_t(2)); });
(void)({ const Value t273546 = p_109642; ({ const Value t273547[] = {add(get(q2_109641, NM(7), SITE(181280)), Value(2.0)), add(get(q2_109641, NM(8), SITE(181281)), Value(3.0)), Value(function(w20661, "", 1, {}, 2))}; invoke(t273546, NM(53), SITE(181282), t273547, uint32_t(3)); }); });
(void)({ const Value t273548 = p_109642; ({ const Value t273549[] = {get(q2_109641, NM(7), SITE(181283)), get(q2_109641, NM(8), SITE(181284)), Value(function(w20662, "", 1, {T5_109640}, 2))}; invoke(t273548, NM(53), SITE(181285), t273549, uint32_t(3)); }); });
return undefined;
}
// function 172198
Value w20696(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_109770 = num(c.fn->held_()[0]); const double mouth2_109773 = num(c.fn->held_()[1]);  Value p2_109800 = c[0]; 
(void)({ const Value t273895 = p2_109800; ({ const Value t273896[] = {Value(0.002), Value((((h4_109770 / 2.0) - 0.026) + (0.012 * mouth2_109773))), Value(function(w20697, "", 1, {self}, 2)), Value(0.02)}; invoke(t273895, NM(447), SITE(181492), t273896, uint32_t(4)); }); });
return undefined;
}
// function 172403
Value w20733(const Call& c) { (void)c;     Value a2_109906 = c[0]; Value b_109907 = c[1]; 
return Value(({ Value t274065 = element(a2_109906, 0.0); (num(t274065) - num(element(b_109907, 0.0))); }));
}
// reach 172510
Value w20745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109953 = c[0]; Value a2_109954 = c[1]; 
const Value t274187 = listOf(({ const Value t274186 = ({ Value t274185 = G.SLEEVE_5719; element(t274185, get(a2_109954, NM(936), SITE(181710))); }); truthy(t274186) ? t274186 : G.YOU_5720; })); Value cloth4_109955 = element(t274187, 0.0); Value cuff2_109956 = element(t274187, 1.0); Value skin3_109957 = (equal(get(a2_109954, NM(936), SITE(181711)), TX(3611)) ? TX(7009) : TX(4184)); bool oil3_109958 = equal(cloth4_109955, TX(17359));
if (equal(get(a2_109954, NM(518), SITE(181712)), TX(76))) {
(void)({ const Value t274188 = self; ({ const Value t274189[] = {p_109953, Value((num(get(a2_109954, NM(7), SITE(181713))) - 0.03)), Value((num(get(a2_109954, NM(8), SITE(181714))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t274188, NM(163), SITE(181715), t274189, uint32_t(5)); }); });
}
if (equal(get(a2_109954, NM(518), SITE(181716)), TX(2062))) {
(void)({ const Value t274190 = self; ({ const Value t274191[] = {p_109953, Value((num(get(a2_109954, NM(7), SITE(181717))) - 0.03)), Value((num(get(a2_109954, NM(8), SITE(181718))) - 0.06))}; invoke(t274190, NM(968), SITE(181719), t274191, uint32_t(3)); }); });
}
if (equal(get(a2_109954, NM(518), SITE(181720)), TX(4663))) {
{
(void)({ const Value t274192 = p_109953; ({ const Value t274193[] = {Value((num(get(a2_109954, NM(7), SITE(181721))) - 0.004)), Value((num(get(a2_109954, NM(8), SITE(181722))) - 0.008)), Value(0.0125), TX(4323)}; invoke(t274192, NM(137), SITE(181723), t274193, uint32_t(4)); }); });
(void)({ const Value t274194 = p_109953; ({ const Value t274195[] = {Value((num(get(a2_109954, NM(7), SITE(181724))) - 0.004)), Value((num(get(a2_109954, NM(8), SITE(181725))) - 0.008)), Value(0.0085), Value(0.0), TX(17370), Value(0.0014)}; invoke(t274194, NM(137), SITE(181726), t274195, uint32_t(6)); }); });
}
}
(void)({ const Value t274196 = p_109953; ({ const Value t274197[] = {get(a2_109954, NM(7), SITE(181727)), get(a2_109954, NM(8), SITE(181728)), Value(function(w20746, "", 1, {skin3_109957, Value(oil3_109958), cloth4_109955, cuff2_109956, a2_109954}, 2)), Value(0.3)}; invoke(t274196, NM(447), SITE(181729), t274197, uint32_t(4)); }); });
return undefined;
}
// one9 173310
Value f20855(Value p_110462, double w_110458, double h4_110459, Value k_110456, Value q2_110455) { 
return ({ const Value t275445 = p_110462; ({ const Value t275446[] = {Value((w_110458 / 2.0)), Value((h4_110459 - (0.06 * num(k_110456)))), Value(function(w20856, "", 1, {q2_110455}, 2))}; invoke(t275445, NM(53), SITE(182477), t275446, uint32_t(3)); }); });
}
// heardshop 173577
Value w20890(const Call& c) { (void)c;     Value q2_110558 = c[0]; 
return made(SHAPE(2797), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4449), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2910), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(736), Value((-3.0)), Value(0.3)})}), Value(function(w20891, "back", 3, {}, 2)), Value(function(w20894, "live", 2, {q2_110558}, 2))});
}
// function 174242
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110854 = c[0]; 
{ double i_110855 = 0.0;
for (; (i_110855 < 2.0); (i_110855 = (i_110855 + 1.0))) {
(void)({ const Value t276584 = p2_110854; ({ const Value t276585[] = {Value((-0.05)), Value((0.008 * i_110855)), Value(0.1), Value(0.01), TX(17674), G.INK21_5750, Value(0.0), Value(0.004)}; invoke(t276584, NM(152), SITE(182910), t276585, uint32_t(8)); }); });
} }
return undefined;
}
// chainlink 174876
Value w21074(const Call& c) { (void)c;     Value p_111093 = c[0]; Value a2_111094 = c[1]; Value b_111095 = c[2]; Value y_111096 = c[3]; Value t277105 = c[4]; if (t277105.undef()) t277105 = Value(1.7); Value h4_111097 = t277105; 
{ Value x_111098 = a2_111094;
for (; ({ Value t277107 = x_111098; less(t277107, add(b_111095, Value(0.01)), 2); }); (void)(x_111098 = add(x_111098, Value(1.6)))) {
(void)({ const Value t277108 = p_111093; ({ const Value t277109[] = {listed({listed({x_111098, y_111096}), listed({x_111098, add(y_111096, h4_111097)})}), TX(4205), Value(0.05)}; invoke(t277108, NM(270), SITE(183213), t277109, uint32_t(3)); }); });
} }
(void)({ const Value t277110 = p_111093; ({ const Value t277111[] = {a2_111094, y_111096, Value((num(b_111095) - num(a2_111094))), h4_111097, Value(function(w21075, "", 1, {a2_111094, h4_111097, b_111095, y_111096}, 2))}; invoke(t277110, NM(305), SITE(183214), t277111, uint32_t(5)); }); });
(void)({ const Value t277112 = p_111093; ({ const Value t277113[] = {listed({listed({a2_111094, add(y_111096, h4_111097)}), listed({b_111095, add(y_111096, h4_111097)})}), TX(4087), Value(0.035)}; invoke(t277112, NM(270), SITE(183215), t277113, uint32_t(3)); }); });
return undefined;
}
// back 175172
Value w21126(const Call& c) { Globals& G = *now_; (void)c;     Value p_111281 = c[0]; Value w_111282 = c[1]; Value h4_111283 = c[2]; 
(void)({ const Value t277545[] = {p_111281, w_111282, h4_111283, listed({TX(17828), TX(17829)}), made(SHAPE(2834), {TX(17781)})}; call(G.room6_5834, undefined, t277545, uint32_t(5)); });
(void)({ const Value t277546[] = {p_111281, Value((-0.1)), add(w_111282, Value(0.2)), Value(1.0), TX(17829), Value(0.2)}; call(G.planks3_5781, undefined, t277546, uint32_t(6)); });
(void)({ const Value t277547 = p_111281; ({ const Value t277548[] = {Value((-0.1)), Value(0.98), add(w_111282, Value(0.2)), Value(0.05), TX(17781)}; invoke(t277547, NM(152), SITE(183445), t277548, uint32_t(5)); }); });
(void)({ const Value t277549 = p_111281; ({ const Value t277550[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t277551 = p_111281; ({ const Value t277552[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17830)}), listed({Value(1.0), TX(17831)})}; invoke(t277551, NM(251), SITE(183446), t277552, uint32_t(6)); }); }), TX(17781), Value(0.0), Value(0.07)}; invoke(t277549, NM(152), SITE(183447), t277550, uint32_t(8)); }); });
for (Walk t277553(listed({Value(1.48), Value(2.62)})); t277553.next();) { Value a2_111284 = t277553.now();
(void)({ const Value t277554 = p_111281; ({ const Value t277555[] = {a2_111284, Value(1.2), Value(0.06), Value(1.1), TX(17781), Value(0.0)}; invoke(t277554, NM(152), SITE(183448), t277555, uint32_t(6)); }); });
}
{ double i_111285 = 0.0;
for (; (i_111285 < 9.0); (i_111285 = (i_111285 + 1.0))) {
(void)({ const Value t277557 = p_111281; ({ const Value t277558[] = {Value((0.6 + (i_111285 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t277559[] = {Value(i_111285)}; call(G.sin11_5808, undefined, t277559, uint32_t(1)); }))))), Value(0.022), TX(4160), Value(0.0)}; invoke(t277557, NM(137), SITE(183449), t277558, uint32_t(5)); }); });
} }
(void)({ const Value t277560 = p_111281; ({ const Value t277561[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17832), Value(0.0)}; invoke(t277560, NM(152), SITE(183450), t277561, uint32_t(6)); }); });
(void)({ const Value t277562[] = {p_111281, Value(0.9), Value(2.3)}; call(G.table9_5831, undefined, t277562, uint32_t(3)); });
(void)({ const Value t277563 = p_111281; ({ const Value t277564[] = {Value(1.2), Value(0.74), Value(function(w21127, "", 1, {}, 2))}; invoke(t277563, NM(447), SITE(183451), t277564, uint32_t(3)); }); });
(void)({ const Value t277565 = p_111281; ({ const Value t277566[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1721)}; invoke(t277565, NM(152), SITE(183452), t277566, uint32_t(5)); }); });
(void)({ const Value t277567 = p_111281; ({ const Value t277568[] = {Value(4.06), Value(1.0), Value(0.03), TX(17017)}; invoke(t277567, NM(137), SITE(183453), t277568, uint32_t(4)); }); });
(void)({ const Value t277569 = p_111281; ({ const Value t277570[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17768)}; invoke(t277569, NM(152), SITE(183454), t277570, uint32_t(5)); }); });
(void)({ const Value t277571 = p_111281; ({ const Value t277572[] = {TX(17833), Value(4.37), Value(1.62), Value(0.1), TX(17377)}; invoke(t277571, NM(147), SITE(183455), t277572, uint32_t(5)); }); });
(void)({ const Value t277573 = p_111281; ({ const Value t277574[] = {TX(17834), Value(4.37), Value(1.5), Value(0.075), TX(3866)}; invoke(t277573, NM(147), SITE(183456), t277574, uint32_t(5)); }); });
return undefined;
}
// ramp 175618
Value w21205(const Call& c) { (void)c;      
return made(SHAPE(1078), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4767), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w21206, "back", 3, {}, 2)), Value(function(w21207, "live", 3, {}, 2)), Value(function(w21208, "over", 1, {}, 2))});
}
// live 176312
Value w21328(const Call& c) { Globals& G = *now_; (void)c;     Value p_111807 = c[0]; Value t_111808 = c[1]; Value q3_111809 = c[2]; 
double y_111810 = (num(get(q3_111809, NM(215), SITE(184134))) * 0.52); Value u_111811 = ({ const Value t279125[] = {q3_111809, t_111808, Value(0.5), Value(0.9)}; call(G.since_5853, undefined, t279125, uint32_t(4)); }); double x_111812 = (0.3 - (0.11 * (1.0 - num(u_111811))));
(void)({ const Value t279126 = p_111807; ({ const Value t279127[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_111809, NM(215), SITE(184135)), Value(function(w21329, "", 1, {Value(x_111812), Value(y_111810)}, 2))}; invoke(t279126, NM(305), SITE(184136), t279127, uint32_t(5)); }); });
{ double i_111814 = 0.0;
for (; (i_111814 < 9.0); (i_111814 = (i_111814 + 1.0))) {
{
double v_111815 = Jmod(num(({ double t279130 = (num(t_111808) * 0.55); add(Value(t279130), ({ const Value t279129[] = {Value(i_111814), Value(3.0)}; call(G.hash_228, undefined, t279129, uint32_t(2)); })); })), 1.0);
(void)({ const Value t279131 = p_111807; ({ const Value t279132[] = {Value((0.45 + (0.05 * num(({ const Value t279133[] = {Value(i_111814), Value(1.0)}; call(G.hash_228, undefined, t279133, uint32_t(2)); }))))), Value(((y_111810 - 0.02) - ((y_111810 * v_111815) * v_111815))), Value(0.007), Value(0.006), glue({TX(18111), Value((1.0 - v_111815)), TX(21)}), Value(0.0)}; invoke(t279131, NM(152), SITE(184137), t279132, uint32_t(6)); }); });
}
} }
return undefined;
}
// what 176894
Value w21454(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112203 = c[0]; Value h4_112204 = c[1]; 
return ({ const Value t280070 = p2_112203; ({ const Value t280071[] = {add(element(h4_112204, 0.0), Value(0.06)), Value((num(element(h4_112204, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1712), G.INK22_5805, Value(0.008), Value(0.003)}; invoke(t280070, NM(152), SITE(184582), t280071, uint32_t(8)); }); });
}
// function 177076
Value w21485(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_112290 = c.fn->held_()[0]; const Value W9_112293 = c.fn->held_()[1]; const double h4_112297 = num(c.fn->held_()[2]);  Value p2_112300 = c[0]; 
return ({ const Value t280339 = E2_112290; ({ const Value t280340[] = {p2_112300, W9_112293, Value(h4_112297), self}; invoke(t280339, NM(562), SITE(184799), t280340, uint32_t(4)); }); });
}
// back 177321
Value w21516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(185185)))) {
return Value(false);
}
if (truthy(({ const Value t280685 = get(self, NM(2396), SITE(185186)); !truthy(t280685) ? t280685 : lengthOf(get(self, NM(261), SITE(185187)), SITE(185188)); }))) {
(void)({ const Value t280686 = self; invoke(t280686, NM(285), SITE(185189), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t280687 = self; invoke(t280687, NM(859), SITE(185190), nullptr, uint32_t(0)); });
}
return Value(true);
}
// count 177432
Value w21540(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_112395 = c.fn->held_()[0];  Value v_112401 = c[0]; 
Value b_112402 = ({ const Value t280814 = el2_112395; ({ const Value t280815[] = {TX(18318)}; invoke(t280814, NM(2425), SITE(185302), t280815, uint32_t(1)); }); });
if (truthy(b_112402)) {
{
(void)({ const Value t280817 = ({ const Value t280816[] = {v_112401}; call(G.___5882, undefined, t280816, uint32_t(1)); }); set(b_112402, NM(2373), t280817, SITE(185303)); t280817; });
(void)({ const Value t280818 = get(b_112402, NM(18), SITE(185304)); ({ const Value t280819[] = {TX(18319), Value(less(v_112401, Value(0.0), 0))}; invoke(t280818, NM(19), SITE(185305), t280819, uint32_t(2)); }); });
}
}
return undefined;
}
// function 177915
Value w21646(const Call& c) { (void)c;     Value g_112617 = c[0]; 
return get(g_112617, NM(2016), SITE(186419));
}
// function 177928
Value w21653(const Call& c) { (void)c;     Value c2_112627 = c[0]; 
return Value(equal(({ Value t281852; t281852 = ({ const Value t281853 = get(c2_112627, NM(949), SITE(186427)); if (t281853.none()) goto L281851; element(t281853, 0.0); }); L281851: t281852; }), TX(3379)));
}
// under13 178253
Value w21750(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5921, NM(1834), SITE(187011))) ? TX(2) : ({ const Value t282452 = ({ Value t282450; t282450 = get(({ const Value t282451 = G.place8_5924; if (t282451.none()) goto L282449; get(t282451, NM(381), SITE(187009)); }), NM(208), SITE(187010)); L282449: t282450; }); truthy(t282452) ? t282452 : TX(2); }));
}
// ruled2 179165
Value w21825(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t283120 = object(3); copyInto(t283120, get(G.S36_5921, NM(2383), SITE(187664))); t283120->put(NM(107), call(G.boxNow_5994, undefined, nullptr, uint32_t(0))); t283120->put(NM(1834), Value(equal(get(G.S36_5921, NM(1047), SITE(187665)), TX(38)))); Value{t283120}; });
}
// function 179962
Value w21999(const Call& c) { (void)c;     const Value t283969 = listOf(c[0]); Value n3_113127 = element(t283969, 0.0); Value i_113128 = element(t283969, 1.0); 
return glue({TX(2746), n3_113127, TX(2747), ({ const Value t283976 = ({ const Value t283974 = ({ const Value t283972 = ({ const Value t283970 = listed({listed({TX(12), i_113128, TX(1426)}), listed({TX(9), i_113128, TX(4836)}), listed({TX(835), add(i_113128, Value(1.0)), TX(1426)}), listed({TX(2770), add(i_113128, Value(1.0)), TX(4836)})}); ({ const Value t283971[] = {Value(function(w22000, "", 1, {}, 2))}; invoke(t283970, NM(16), SITE(188528), t283971, uint32_t(1)); }); }); ({ const Value t283973[] = {Value(function(w22001, "", 1, {}, 2))}; invoke(t283972, NM(52), SITE(188529), t283973, uint32_t(1)); }); }); ({ const Value t283975[] = {Value(function(w22002, "", 1, {}, 2))}; invoke(t283974, NM(16), SITE(188530), t283975, uint32_t(1)); }); }); ({ const Value t283977[] = {TX(2)}; invoke(t283976, NM(17), SITE(188531), t283977, uint32_t(1)); }); }), TX(2748)});
}
// function 180301
Value w22060(const Call& c) { (void)c;      
return f6361(TX(3070), undefined);
}
// controls 180506
Value w22092(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2968), {get(get(G.S36_5921, NM(2416), SITE(188920)), NM(12), SITE(188921)), get(get(G.S36_5921, NM(2416), SITE(188922)), NM(212), SITE(188923)), ({ const Value t284440 = get(G.S36_5921, NM(2422), SITE(188924)); truthy(t284440) ? t284440 : Value(Jmax(1.0, num(get(get(G.S36_5921, NM(2383), SITE(188925)), NM(107), SITE(188926))))); }), get(get(G.S36_5921, NM(2383), SITE(188927)), NM(48), SITE(188928)), get(get(G.S36_5921, NM(2383), SITE(188929)), NM(1478), SITE(188930)), (truthy(get(G.pad2_6192, NM(126), SITE(188945))) ? made(SHAPE(2969), {({ const Value t284441 = G.pad2_6192; ({ const Value t284442[] = {get(get(G.pad2_6192, NM(16), SITE(188931)), NM(1978), SITE(188932))}; invoke(t284441, NM(64), SITE(188933), t284442, uint32_t(1)); }); }), ({ const Value t284443 = G.pad2_6192; ({ const Value t284444[] = {get(get(G.pad2_6192, NM(16), SITE(188934)), NM(564), SITE(188935))}; invoke(t284443, NM(64), SITE(188936), t284444, uint32_t(1)); }); }), ({ const Value t284445 = G.pad2_6192; ({ const Value t284446[] = {get(get(G.pad2_6192, NM(16), SITE(188937)), NM(1927), SITE(188938))}; invoke(t284445, NM(64), SITE(188939), t284446, uint32_t(1)); }); }), ({ const Value t284447 = G.pad2_6192; ({ const Value t284448[] = {get(get(G.pad2_6192, NM(16), SITE(188940)), NM(665), SITE(188941))}; invoke(t284447, NM(64), SITE(188942), t284448, uint32_t(1)); }); })}) : (truthy(get(({ const Value t284449[] = {TX(19061)}; call(global(NM(4147), SITE(188943)), undefined, t284449, uint32_t(1)); }), NM(2421), SITE(188944))) ? made(SHAPE(2969), {TX(19044), TX(7971), TX(1692), TX(6809)}) : null))});
}
// function 180640
Value w22133(const Call& c) { (void)c;   const Value l_113253 = c.fn->held_()[0];  Value b_113254 = c[0]; 
return ({ const Value t284610 = get(b_113254, NM(18), SITE(189053)); ({ const Value t284611[] = {TX(4989), ({ const Value t284612 = l_113253; ({ const Value t284613[] = {({ const Value t284614 = get(get(b_113254, NM(2418), SITE(189054)), NM(182), SITE(189055)); ({ const Value t284615[] = {Value(1.0)}; invoke(t284614, NM(226), SITE(189056), t284615, uint32_t(1)); }); })}; invoke(t284612, NM(292), SITE(189057), t284613, uint32_t(1)); }); })}; invoke(t284610, NM(19), SITE(189058), t284611, uint32_t(2)); }); });
}
// function 180657
Value w22140(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6006, undefined, nullptr, uint32_t(0));
}
// pressed 180900
Value w22181(const Call& c) { Globals& G = *now_; (void)c;     Value t_113285 = c[0]; 
Value now4_113286 = ({ const Value t284731 = global(NM(1058), SITE(189158)); invoke(t284731, NM(966), SITE(189159), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5921, NM(1047), SITE(189160)), TX(38)) && !G.shut2_5936) && less(get(t_113285, NM(2378), SITE(189161)), Value(0.0), 1)) && !equal(get(t_113285, NM(35), SITE(189162)), Value(0.0))) && !truthy(get(t_113285, NM(2443), SITE(189163)))) && less(get(G.S36_5921, NM(1927), SITE(189164)), Value(0.3), 1)) && less(get(G.S36_5921, NM(1983), SITE(189165)), Value(0.8), 1)) && (std::fabs(num(get(t_113285, NM(1891), SITE(189166)))) < 1.0))) {
(void)(G.footAt_6208 = now4_113286);
}
return Value(((num(now4_113286) - num(G.footAt_6208)) > 1800.0));
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f68, "puff.js:16 puff"},
{(const void*)w100, "leafwork.js:35 function"},
{(const void*)f107, "mould.js:18 go4"},
{(const void*)f194, "germanyview.js:13 at15"},
{(const void*)f211, "germanyview.js:120 x"},
{(const void*)w343, "road.js:133 function"},
{(const void*)w436, "road.js:194 function"},
{(const void*)f466, "roadlean.js:15 plan"},
{(const void*)f492, "roadcars.js:75 on13"},
{(const void*)f557, "figure.js:156 alone"},
{(const void*)w617, "figure.js:211 paper"},
{(const void*)f720, "fauna.js:276 R4"},
{(const void*)w745, "wildkin.js:65 function"},
{(const void*)f763, "roadbeasts.js:47 leg3"},
{(const void*)w803, "stationroom.js:81 function"},
{(const void*)w861, "roadstop.js:38 disc"},
{(const void*)f884, "restplace.js:23 near13"}, {(const void*)w884, "restplace.js:23 near13"},
{(const void*)w955, "stationlocal.js:58 function"},
{(const void*)g1002, "stationlocal.js:85 function"}, {(const void*)w1002, "stationlocal.js:85 function"},
{(const void*)g1107, "stationlocal.js:151 function"}, {(const void*)w1107, "stationlocal.js:151 function"},
{(const void*)g1139, "stationwild.js:11 cuff"}, {(const void*)w1139, "stationwild.js:11 cuff"},
{(const void*)g1166, "stationwild.js:21 function"}, {(const void*)w1166, "stationwild.js:21 function"},
{(const void*)w1191, "stationwild.js:33 function"},
{(const void*)w1235, "stationwild.js:55 function"},
{(const void*)w1262, "stationwild.js:61 function"},
{(const void*)g1319, "stationrest.js:58 function"}, {(const void*)w1319, "stationrest.js:58 function"},
{(const void*)f1436, "stationmoon.js:11 A3"},
{(const void*)w1451, "stationmoon.js:17 function"},
{(const void*)g1463, "stationmoon.js:21 function"}, {(const void*)w1463, "stationmoon.js:21 function"},
{(const void*)f1545, "africabeasts.js:95 head6"},
{(const void*)w1581, "carforms.js:384 function"},
{(const void*)f1604, "carvents.js:44 vent2"},
{(const void*)w1746, "carart.js:1479 function"},
{(const void*)w1850, "roadcut.js:19 function"},
{(const void*)w1851, "roadcut.js:19 function"},
{(const void*)f1934, "roadpaint.js:64 max12"},
{(const void*)w1946, "roadpaint.js:71 function"},
{(const void*)w1962, "roadpaint.js:77 function"},
{(const void*)f2009, "light.js:125 mul"},
{(const void*)f2034, "roadview.js:169 lightning"},
{(const void*)f2038, "roadview.js:246 deg"}, {(const void*)w2038, "roadview.js:246 deg"},
{(const void*)f2273, "roadview.js:743 shadow3"},
{(const void*)f2297, "roadview.js:785 puff3"},
{(const void*)f2336, "roadview.js:203 dry6"}, {(const void*)w2336, "roadview.js:203 dry6"},
{(const void*)f2370, "roadview.js:296 blocked"}, {(const void*)w2370, "roadview.js:296 blocked"},
{(const void*)w2408, "roadview.js:631 function"},
{(const void*)w2419, "roadview.js:712 function"},
{(const void*)w2488, "alpsland.js:73 function"},
{(const void*)w2616, "nevadaland.js:137 function"},
{(const void*)w2791, "africamarket.js:63 function"},
{(const void*)f2811, "asiaview.js:93 at15"},
{(const void*)w2886, "asiaplaces.js:33 function"},
{(const void*)w2948, "africaplaces.js:45 function"},
{(const void*)f3030, "floridaview.js:317 r"}, {(const void*)w3030, "floridaview.js:317 r"},
{(const void*)w3078, "floridaplaces.js:116 function"},
{(const void*)f3102, "moonlock.js:32 airLevel"},
{(const void*)w3129, "moonstamp.js:42 lay"},
{(const void*)f3130, "moontown.js:137 scene"},
{(const void*)f3132, "moontown.js:139 col"}, {(const void*)w3132, "moontown.js:139 col"},
{(const void*)w3217, "mooncity.js:111 look"},
{(const void*)f3226, "mooncity.js:117 tram"},
{(const void*)f3249, "mooncity.js:142 y"},
{(const void*)w3498, "japankit.js:157 function"},
{(const void*)f3574, "japantokyo.js:138 r"},
{(const void*)w3602, "japantokyo.js:175 function"},
{(const void*)f3695, "japansights.js:64 school2"}, {(const void*)w3695, "japansights.js:64 school2"},
{(const void*)w3776, "coarse.js:52 function"},
{(const void*)w3884, "earth.js:40 function"},
{(const void*)w3920, "earth.js:75 function"},
{(const void*)f3971, "roofs.js:81 g"},
{(const void*)f4091, "sites.js:300 layout2"},
{(const void*)w4206, "stop.js:85 function"},
{(const void*)w4222, "form3.js:39 function"},
{(const void*)w4360, "houses.js:16 function"},
{(const void*)f4414, "lineup.js:51 aside"},
{(const void*)f4483, "meet.js:19 box10"},
{(const void*)f4536, "lines.js:26 s2"},
{(const void*)f4547, "tokyo.js:34 hh"}, {(const void*)w4547, "tokyo.js:34 hh"},
{(const void*)w4631, "skin.js:22 function"},
{(const void*)w4681, "solid.js:26 shape9"},
{(const void*)w4792, "solid.js:101 function"},
{(const void*)w4793, "solid.js:103 function"},
{(const void*)w4826, "solid.js:142 function"},
{(const void*)f4855, "traffic.js:33 eye2"},
{(const void*)w4862, "traffic.js:52 function"},
{(const void*)f4927, "rows.js:6 rowsOf"},
{(const void*)w4947, "moonview.js:38 function"},
{(const void*)f4954, "marks.js:10 rubber"},
{(const void*)w4963, "rear.js:25 function"},
{(const void*)f5080, "surround.js:10 absorb"},
{(const void*)w5207, "builder.js:59 function"},
{(const void*)w5470, "career.js:898 function"},
{(const void*)w5606, "shopmarta.js:13 function"},
{(const void*)w5617, "shopmarta.js:22 function"},
{(const void*)w5661, "shopollie.js:20 function"},
{(const void*)w5685, "shopollie.js:69 function"},
{(const void*)w5814, "shophome.js:63 function"},
{(const void*)f5971, "shopshed.js:250 x"},
{(const void*)w5973, "shopshed.js:251 at"},
{(const void*)w6044, "shoppaint.js:32 function"},
{(const void*)f6143, "shopacts.js:145 swap2"}, {(const void*)w6143, "shopacts.js:145 swap2"},
{(const void*)f6174, "shopvoice.js:30 seeded2"},
{(const void*)f6378, "main.js:516 hints"},
{(const void*)w6691, "dials2.js:323 function"},
{(const void*)w6713, "dials2.js:369 back"},
{(const void*)w6714, "dials2.js:374 function"},
{(const void*)w6766, "dials.js:36 constructor"},
{(const void*)f6806, "dials.js:99 shape11"},
{(const void*)w6856, "dials.js:172 function"},
{(const void*)w6857, "dials.js:175 back"},
{(const void*)w6860, "dials.js:186 live"},
{(const void*)w6924, "dials.js:343 V"},
{(const void*)w7005, "dials.js:446 live"},
{(const void*)w7115, "clocks.js:181 on"},
{(const void*)w7239, "report.js:47 function"},
{(const void*)w7245, "beat.js:12 tick"},
{(const void*)w7369, "built.js:32 function"},
{(const void*)w7376, "flow.js:5 frac"},
{(const void*)w7407, "leafwork.js:10 round"},
{(const void*)w7479, "waterface.js:5 winter"},
{(const void*)w7579, "germanydom.js:20 function"},
{(const void*)w7582, "germanydom.js:36 oldfront"},
{(const void*)w7697, "germanystation.js:43 shop"},
{(const void*)w7804, "alpsview.js:130 calves"},
{(const void*)w7824, "alpsview.js:148 cattledrive"},
{(const void*)w7906, "germanysights.js:110 sailboats"},
{(const void*)w8046, "germanyregions.js:58 species"},
{(const void*)w8074, "germanylittles.js:45 whitegate"},
{(const void*)w8109, "germanylittles.js:103 function"},
{(const void*)w8150, "road.js:237 altaz"},
{(const void*)w8176, "roadfine.js:44 row2"},
{(const void*)w8219, "roadhorn.js:21 honk"},
{(const void*)w8298, "roadfast.js:83 function"},
{(const void*)w8358, "roadroom.js:12 constructor"},
{(const void*)w8678, "fauna.js:114 function"},
{(const void*)w8750, "roadside.js:70 function"},
{(const void*)w8780, "roadyard.js:41 inLane"},
{(const void*)w8795, "moonsuit.js:17 coat"},
{(const void*)w8884, "roadstop.js:48 r"},
{(const void*)w8909, "roadstop.js:125 park"},
{(const void*)w8924, "roadstop.js:136 function"},
{(const void*)g9089, "stationplays.js:115 function"}, {(const void*)w9089, "stationplays.js:115 function"},
{(const void*)w9122, "stationlife.js:17 clamp6"},
{(const void*)w9187, "stationlife.js:112 step"},
{(const void*)w9203, "stationlife.js:142 trip"},
{(const void*)f9407, "roadherd.js:47 cost"},
{(const void*)w9441, "paint.js:69 function"},
{(const void*)w9500, "carart.js:1284 PEAK"},
{(const void*)w9528, "carart.js:1333 lowOf"},
{(const void*)f9550, "carart.js:1343 on13"},
{(const void*)w9562, "shopwrecks.js:1 outside"},
{(const void*)w9597, "shopthings.js:1 extinguisher"},
{(const void*)w9808, "clouds.js:92 function"},
{(const void*)w9871, "weather.js:198 under"},
{(const void*)w9882, "wild.js:13 when"},
{(const void*)w9947, "wild.js:131 tick"},
{(const void*)w9970, "weatherview.js:27 heavyOf"},
{(const void*)w10015, "weatherview.js:130 seen"},
{(const void*)w10051, "shopthings.js:33 function"},
{(const void*)w10063, "shopthings.js:51 hub"},
{(const void*)w10065, "shopthings.js:54 function"},
{(const void*)w10155, "shopwrecks.js:67 function"},
{(const void*)w10178, "shopwrecks.js:102 sack"},
{(const void*)w10197, "outside.js:14 doomed"},
{(const void*)w10267, "light.js:193 squeeze"},
{(const void*)w10501, "alpsland.js:24 function"},
{(const void*)w10530, "alpsregions.js:5 day2"},
{(const void*)w10656, "nevadaview.js:17 text"},
{(const void*)w10786, "nevadaview.js:297 lights"},
{(const void*)w10827, "nevadaland.js:26 function"},
{(const void*)w10845, "nevadaland.js:73 function"},
{(const void*)w10913, "nevadacanyon.js:29 share3"},
{(const void*)w10925, "lap.js:3 mod"},
{(const void*)w11091, "nevadalittles.js:19 function"},
{(const void*)w11152, "nevadalittles.js:100 icecreamvan"},
{(const void*)w11204, "nevadalittles.js:159 bison"},
{(const void*)w11370, "africaplants.js:32 karoobush"},
{(const void*)w11398, "africalittles.js:23 shade4"},
{(const void*)w11542, "africaview.js:50 hippos"},
{(const void*)f11559, "africaview.js:64 top3"},
{(const void*)w11586, "africaview.js:164 function"},
{(const void*)w11669, "africamarket.js:40 spices"},
{(const void*)w11692, "africamarket.js:83 function"},
{(const void*)w11765, "asiaview.js:193 foot4"},
{(const void*)w11788, "asiaview.js:244 buddha"},
{(const void*)w11894, "asiaplaces.js:24 coneAt"},
{(const void*)w11899, "asiaplaces.js:83 bougain"},
{(const void*)w11932, "asiaplaces.js:185 function"},
{(const void*)w12100, "africaplaces.js:213 caravan"},
{(const void*)w12187, "asiabazaar.js:8 sit"},
{(const void*)w12189, "asiabazaar.js:8 function"},
{(const void*)w12235, "asiabazaar.js:54 stalls"},
{(const void*)w12417, "floridaview.js:213 waterslides"},
{(const void*)w12446, "floridaview.js:246 jogger"},
{(const void*)w12482, "floridaview.js:283 function"},
{(const void*)w12499, "floridaview.js:353 shop"},
{(const void*)w12532, "floridaplaces.js:41 flat6"},
{(const void*)w12625, "floridaplaces.js:229 function"},
{(const void*)w12694, "floridacity.js:8 isCity"},
{(const void*)w12701, "floridacity.js:25 small7"},
{(const void*)w12728, "florida.js:9 key"},
{(const void*)w12761, "florida.js:76 function"},
{(const void*)w12788, "grains.js:17 place3"},
{(const void*)w12908, "moontown.js:46 old"},
{(const void*)f12989, "mooncity.js:15 wall5"},
{(const void*)w13064, "moonlockview.js:11 role"},
{(const void*)w13103, "moonlockview.js:122 lockHull"},
{(const void*)w13388, "japantokyo.js:154 function"},
{(const void*)w13736, "track.js:28 inside"},
{(const void*)w13765, "stamps.js:27 function"},
{(const void*)w13806, "gorge.js:28 pickOf4"},
{(const void*)w13904, "rails.js:19 function"},
{(const void*)w13963, "sites.js:20 r"},
{(const void*)w13983, "sites.js:45 lorry"},
{(const void*)w14055, "sites.js:141 function"},
{(const void*)w14214, "moon.js:28 over"},
{(const void*)f14333, "moon.js:135 U2"},
{(const void*)w14395, "moon.js:161 function"},
{(const void*)w14455, "moon.js:224 F6"},
{(const void*)w14472, "moon.js:242 function"},
{(const void*)w14507, "form3.js:101 function"},
{(const void*)w14604, "skyline.js:5 asia"},
{(const void*)w14645, "scene.js:51 rightAt"},
{(const void*)f14715, "scene.js:164 at15"}, {(const void*)w14715, "scene.js:164 at15"},
{(const void*)f14944, "scene.js:413 band6"},
{(const void*)w14988, "pen.js:13 path3"},
{(const void*)w15120, "traffic.js:182 nose"},
{(const void*)w15228, "traffic.js:362 first"},
{(const void*)w15320, "traffic.js:515 face"},
{(const void*)w15353, "traffic.js:595 first"},
{(const void*)w15434, "eight.js:13 m"},
{(const void*)w15488, "eight.js:560 bonnet"},
{(const void*)w15562, "young.js:268 draw"},
{(const void*)w15602, "young.js:639 dash"},
{(const void*)w15609, "young.js:691 rear"},
{(const void*)w15820, "cars3.js:379 dash"},
{(const void*)w15837, "cars2.js:76 draw"},
{(const void*)w16006, "out.js:21 function"},
{(const void*)w16166, "moonview.js:72 function"},
{(const void*)f16169, "moonview.js:77 V4"},
{(const void*)w16177, "moonview.js:95 spot6"},
{(const void*)w16229, "others.js:14 sure"},
{(const void*)w16246, "others.js:49 rested"},
{(const void*)w16281, "rear.js:30 glassOf"},
{(const void*)w16348, "view.js:73 function"},
{(const void*)w16420, "room.js:30 g"},
{(const void*)w16534, "cars2.js:52 door"},
{(const void*)w16567, "cab.js:44 tone"},
{(const void*)w16680, "scene.js:167 step"},
{(const void*)w16699, "scene.js:263 flatDrop"},
{(const void*)w16716, "scene.js:333 settles"},
{(const void*)w16815, "scene.js:685 function"},
{(const void*)w16978, "profile.js:11 function"},
{(const void*)w17080, "crowd.js:100 greet"},
{(const void*)w17088, "crowd.js:140 function"},
{(const void*)g17158, "crowd.js:288 loop"}, {(const void*)w17158, "crowd.js:288 loop"},
{(const void*)w17255, "surroundlife.js:96 function"},
{(const void*)w17277, "surroundlife.js:119 function"},
{(const void*)w17317, "surroundlife.js:162 function"},
{(const void*)w17385, "surroundlife.js:210 function"},
{(const void*)w17400, "surround.js:39 function"},
{(const void*)w17444, "surround.js:84 function"},
{(const void*)w17501, "surround.js:145 function"},
{(const void*)w17517, "surround.js:161 function"},
{(const void*)w17598, "surround.js:253 own9"},
{(const void*)w17642, "station.js:70 call"},
{(const void*)w17695, "station.js:160 chain"},
{(const void*)w17759, "announcer.js:23 recall"},
{(const void*)w17777, "announcer.js:46 local"},
{(const void*)w17780, "announcer.js:48 function"},
{(const void*)w17844, "announcer.js:104 function"},
{(const void*)f17884, "stage.js:45 say6"},
{(const void*)w17956, "venue.js:37 place_"},
{(const void*)w17987, "venue.js:88 function"},
{(const void*)f18014, "venue.js:121 PX"}, {(const void*)w18014, "venue.js:121 PX"},
{(const void*)w18372, "story.js:24 comes"},
{(const void*)w18427, "story.js:133 then"},
{(const void*)w18433, "story.js:141 lines"},
{(const void*)w18543, "story.js:336 none"},
{(const void*)w18549, "story.js:347 then"},
{(const void*)w18580, "story.js:401 ask"},
{(const void*)w18713, "career.js:207 roadable"},
{(const void*)w18807, "career.js:407 function"},
{(const void*)w18885, "career.js:499 title"},
{(const void*)w18902, "career.js:502 text"},
{(const void*)w18974, "career.js:592 sponsor"},
{(const void*)w19013, "career.js:638 price"},
{(const void*)w19049, "career.js:724 otherBuilder"},
{(const void*)w19057, "career.js:819 nth"},
{(const void*)w19096, "career.js:963 function"},
{(const void*)w19130, "career.js:1000 function"},
{(const void*)w19199, "career.js:1036 function"},
{(const void*)f19275, "careerrun.js:62 sum5"},
{(const void*)w19280, "careerrun.js:80 tune"},
{(const void*)w19306, "shoprudy.js:1 HIGH"},
{(const void*)w19419, "shopway.js:3 S15"},
{(const void*)w19460, "shopollie.js:1 plan"},
{(const void*)w19476, "shopunder.js:9 heightFor"},
{(const void*)w19490, "shopollie.js:23 lathe"},
{(const void*)w19502, "shopollie.js:41 cat2"},
{(const void*)w19606, "shopollie.js:182 function"},
{(const void*)w19629, "shopollie.js:191 function"},
{(const void*)w19690, "shopdrive.js:59 function"},
{(const void*)w19825, "shophome.js:135 at"},
{(const void*)w19831, "shophome.js:136 function"},
{(const void*)w19856, "shophome.js:146 function"},
{(const void*)w19920, "shopshed.js:94 function"},
{(const void*)w19931, "shopshed.js:101 function"},
{(const void*)w19994, "shoppaint.js:23 function"},
{(const void*)w20091, "shoplife.js:36 function"},
{(const void*)w20104, "shoplife.js:40 function"},
{(const void*)w20115, "shoplife.js:44 function"},
{(const void*)w20123, "shoplife.js:46 function"},
{(const void*)w20176, "shopvoice.js:64 turn"},
{(const void*)w20240, "shop.js:29 go4"},
{(const void*)w20312, "shop.js:96 function"},
{(const void*)w20370, "shopview.js:40 function"},
{(const void*)w20577, "firstplaces.js:126 function"},
{(const void*)w20660, "firstevening.js:145 clock"},
{(const void*)w20696, "firstevening.js:179 function"},
{(const void*)w20733, "tin.js:44 function"},
{(const void*)w20745, "tin.js:60 reach"},
{(const void*)f20855, "weekcard.js:58 one9"},
{(const void*)w20890, "weekcard.js:100 heardshop"},
{(const void*)w21005, "weekcard.js:175 function"},
{(const void*)w21074, "storyart.js:30 chainlink"},
{(const void*)w21126, "storyart.js:78 back"},
{(const void*)w21205, "storyart.js:120 ramp"},
{(const void*)w21328, "storyart.js:185 live"},
{(const void*)w21454, "storyart.js:228 what"},
{(const void*)w21485, "storyart.js:263 function"},
{(const void*)w21516, "storyview.js:66 back"},
{(const void*)w21540, "careerview.js:71 count"},
{(const void*)w21646, "careerview.js:197 function"},
{(const void*)w21653, "careerview.js:199 function"},
{(const void*)w21750, "main.js:38 under13"},
{(const void*)w21825, "main.js:247 ruled2"},
{(const void*)w21999, "main.js:393 function"},
{(const void*)w22060, "main.js:447 function"},
{(const void*)w22092, "main.js:480 controls"},
{(const void*)w22133, "main.js:501 function"},
{(const void*)w22140, "main.js:502 function"},
{(const void*)w22181, "main.js:544 pressed"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
