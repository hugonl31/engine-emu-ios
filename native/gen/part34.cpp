#include "game.hpp"
// function 14272
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9501 = c.fn->held_()[0]; const double w_9504 = num(c.fn->held_()[1]); const double y02_9502 = num(c.fn->held_()[2]); const double y12_9503 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9501; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9504)), Value(y02_9502), Value(w_9504), Value(y12_9503)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9505 = 0.0;
for (; (x_9505 < (w_9504 + 30.0)); (void)(x_9505 = (x_9505 + 28.0))) {
(void)({ const Value t1656 = P15_9501; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9505), Value(y02_9502)}), listed({Value((x_9505 + 14.0)), Value(y02_9502)}), listed({Value((x_9505 + 28.0)), Value(y12_9503)}), listed({Value((x_9505 + 14.0)), Value(y12_9503)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// drawHead 19792
Value f195(Value c2_10036, Value J4_10037, Value w_10038, Value o_10039) { Globals& G = *now_; if (missing(o_10039)) o_10039 = Value(object()); 
(void)({ const Value t2751 = c2_10036; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10036; ({ const Value t2753[] = {element(get(J4_10037, NM(255), SITE(1265)), 0.0), element(get(J4_10037, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10036; ({ const Value t2755[] = {({ Value t2757 = get(J4_10037, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10039, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10040 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10039, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10036; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10039, NM(280), SITE(1273)), 0.0), o_10039, c2_10036);
(void)({ Value t2760 = element(get(o_10039, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10038, NM(281), SITE(1275)), o_10039, c2_10036); });
if (!truthy(get(o_10039, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10039, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10039, NM(228), SITE(1278)), o_10039, c2_10036); });
}
}
} else {
{
(void)f196(get(F6_10040, NM(255), SITE(1279)), o_10039, c2_10036);
if (truthy(get(o_10039, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10040, NM(282), SITE(1281)); f197(t2762, get(w_10038, NM(283), SITE(1282)), o_10039, c2_10036); });
}
(void)({ Value t2763 = get(F6_10040, NM(255), SITE(1283)); f197(t2763, get(w_10038, NM(284), SITE(1284)), o_10039, c2_10036); });
if (truthy(get(o_10039, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10040, NM(283), SITE(1286)), undefined, o_10039, c2_10036);
(void)({ const Value t2764 = c2_10036; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10039, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10039, NM(286), SITE(1291))) ? get(F6_10040, NM(286), SITE(1289)) : get(F6_10040, NM(287), SITE(1290))); f197(t2765, get(o_10039, NM(228), SITE(1292)), o_10039, c2_10036); });
}
}
if (truthy(get(w_10038, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10040, NM(288), SITE(1294)), o_10039, c2_10036);
(void)({ Value t2766 = get(F6_10040, NM(288), SITE(1295)); f197(t2766, get(w_10038, NM(281), SITE(1296)), o_10039, c2_10036); });
}
} else {
(void)({ Value t2767 = get(F6_10040, NM(283), SITE(1297)); f197(t2767, get(w_10038, NM(283), SITE(1298)), o_10039, c2_10036); });
}
if (truthy(({ const Value t2768 = get(o_10039, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10038, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10036; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10040, NM(144), SITE(1303)); f197(t2773, get(w_10038, NM(284), SITE(1304)), o_10039, c2_10036); });
}
}
}
}
(void)({ const Value t2774 = c2_10036; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// cut3 23469
Value f246(Value a2_10415, Value b_10416, double r4_10417) { 
double d_10418 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10416, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10415, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10416, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10415, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10419 = (Jmin(r4_10417, (d_10418 * 0.5)) / d_10418);
return listed({({ Value t3455 = get(a2_10415, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10416, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10415, NM(7), SITE(1782)))); }) * q2_10419))); }), ({ Value t3457 = get(a2_10415, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10416, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10415, NM(8), SITE(1785)))); }) * q2_10419))); })});
}
// function 23617
Value w260(const Call& c) { (void)c;     Value t_10545 = c[0]; 
return ({ const Value t3682 = t_10545; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// moveTo 23627
Value w264(const Call& c) { (void)c;   const Value o_10558 = c.fn->held_()[0]; const double c2_10553 = num(c.fn->held_()[1]); const double d_10554 = num(c.fn->held_()[2]);  Value x_10560 = c[0]; Value y_10561 = c[1]; 
return ({ const Value t3687 = o_10558; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10560, y_10561, c2_10553, d_10554)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// lorry 24912
Value f346(bool deep4_11066, double l_11067, double turn8_11068, Value blur3_11069, Value ctx_10745, Value tone3_10763, Value base11_10773) { 

(void)({ const Value t5383 = base11_10773; set(ctx_10745, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10745, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11067); set(ctx_10745, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11072 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11072, ctx_10745, turn8_11068, tone3_10763);
if (deep4_11066) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10745, turn8_11068, tone3_10763);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10745, tone3_10763, base11_10773, blur3_11069);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10745, turn8_11068, tone3_10763);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10745, tone3_10763, base11_10773, blur3_11069);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10745, turn8_11068, tone3_10763);
(void)f347(0.2, C7_11072, ctx_10745, turn8_11068, tone3_10763);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10745, turn8_11068, tone3_10763);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10745, tone3_10763, base11_10773, blur3_11069);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10745, turn8_11068, tone3_10763);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10745, tone3_10763, base11_10773, blur3_11069);
(void)f347(0.29, C7_11072, ctx_10745, turn8_11068, tone3_10763);
}
}
return undefined;
}
// function 39385
Value w447(const Call& c) { (void)c; Value self = c.self;  const Value own9_11752 = c.fn->held_()[0]; const Value O2_11742 = c.fn->held_()[1]; const Value k_11750 = c.fn->held_()[2]; const Value light5_11751 = c.fn->held_()[3];  Value a2_11753 = restArgs(c, 0); 
Value go4_11754 = ({ const Value t6510 = own9_11752; truthy(t6510) ? t6510 : element(O2_11742, k_11750); });
if ((!equal(get(self, NM(517), SITE(4087)), TX(524)) || !truthy(({ const Value t6511[] = {self, a2_11753}; call(light5_11751, undefined, t6511, uint32_t(2)); })))) {
{
(void)({ const Value t6512 = go4_11754; ({ const Value t6513[] = {self, a2_11753}; invoke(t6512, NM(547), SITE(4088), t6513, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t6514 = TX(533); set(self, NM(517), t6514, SITE(4089)); t6514; });
{ Finally fin_6515([&] {
(void)({ const Value t6516 = TX(524); set(self, NM(517), t6516, SITE(4090)); t6516; });
});
{
(void)({ const Value t6517 = go4_11754; ({ const Value t6518[] = {self, a2_11753}; invoke(t6517, NM(547), SITE(4091), t6518, uint32_t(2)); }); });
}
}
return undefined;
}
// truss 39756
Value w498(const Call& c) { (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_12036 = c[0]; Value q2_12037 = c[1]; Value n3_12038 = c[2]; Value colour2_12039 = c[3]; Value t6896 = c[4]; if (t6896.undef()) t6896 = Value(0.8); Value w_12040 = t6896; 
Value l_12041 = listed({p_12036, q2_12037});
{ double e_12047 = 0.0;
for (; less(Value(e_12047), n3_12038, 0); (e_12047 = (e_12047 + 1.0))) {
(void)({ const Value t6898 = l_12041; ({ const Value t6899[] = {listed({f499(p_12036, (e_12047 / num(n3_12038))), f499(q2_12037, ((e_12047 + 1.0) / num(n3_12038)))}), listed({f499(q2_12037, (e_12047 / num(n3_12038))), f499(p_12036, ((e_12047 + 1.0) / num(n3_12038)))})}; invoke(t6898, NM(2), SITE(4298), t6899, uint32_t(2)); }); });
} }
(void)({ const Value t6900 = P15_11926->v; ({ const Value t6901[] = {l_12041, colour2_12039, w_12040}; invoke(t6900, NM(210), SITE(4299), t6901, uint32_t(3)); }); });
return undefined;
}
// box11 44505
Value f613(double x_13102, double y_13103, Value u_13104, double v_13105, Value q2_13106, double up6_13107, Value P15_13073, Value a2_13074, Value b_13075, Value K2_13072, Value L5_13081, double on14_13083) { 
if ((less(u_13104, Value(0.02), 1) && (v_13105 > 0.02))) {
(void)({ const Value t9250 = P15_13073; ({ const Value t9251[] = {add(a2_13074, Value(x_13102)), add(b_13075, Value(y_13103)), u_13104, Value(v_13105), f610(q2_13106, up6_13107, K2_13072, L5_13081, on14_13083), Value(false)}; invoke(t9250, NM(476), SITE(5756), t9251, uint32_t(6)); }); });
}
return undefined;
}
// r4 46605
Value f646(Value n3_13353, Value K2_13345, Value g_13349) { Globals& G = *now_; 
return ({ const Value t9765[] = {get(get(K2_13345, NM(500), SITE(6076)), NM(492), SITE(6077)), add(Value(1750.0), n3_13353), g_13349}; call(G.hash_268, undefined, t9765, uint32_t(3)); });
}
Value w646(const Call& c) { (void)c; const Value K2_13345 = c.fn->held_()[0]; const Value g_13349 = c.fn->held_()[1]; return Value(f646(c[0], K2_13345, g_13349)); }
// function 48858
Value w712(const Call& c) { (void)c;   const Value seen4_13578 = c.fn->held_()[0];  Value q2_13772 = c[0]; 
return ({ const Value t10612 = seen4_13578; ({ const Value t10613[] = {element(q2_13772, 0.0)}; invoke(t10612, NM(84), SITE(6580), t10613, uint32_t(1)); }); });
}
// moved2 48601
Value f775(Value j_13960, Value key7_13961, Value before2_13962, Box* seed2_13456, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460) { 
Value c2_13963 = f774(j_13960, key7_13961, seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460);
if (!truthy(c2_13963)) {
return null;
}
Value p_13964 = ({ const Value t10839 = before2_13962; ({ const Value t10840[] = {global(NM(332), SITE(6768))}; invoke(t10839, NM(70), SITE(6769), t10840, uint32_t(1)); }); }); Value ok2_13965 = Value(function(w776, "ok2", 1, {p_13964}, 2));
return (truthy(f776(c2_13963, p_13964)) ? c2_13963 : ({ const Value t10843 = ({ const Value t10841 = f771(j_13960, key7_13961, REG_13459, journeys9_13466, JOURNEYS_13460, seed2_13456); ({ const Value t10842[] = {ok2_13965}; invoke(t10841, NM(208), SITE(6770), t10842, uint32_t(1)); }); }); truthy(t10843) ? t10843 : null; }));
}
// owner 48607
Value f778(Value j_13968, Value key7_13969, Box* owners_13483, Box* seed2_13456, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460) { 
return ({ Value t10848 = add(j_13968, key7_13969); f741(owners_13483->v, t10848, Value(function(w779, "", 0, {j_13968, key7_13969, Value(reinterpret_cast<uint64_t>(seed2_13456), 0), Value(reinterpret_cast<uint64_t>(REG_13459), 0), Value(reinterpret_cast<uint64_t>(journeys9_13466), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13460), 0)}, 2)), 900.0); });
}
// foil 57373
Value w971(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value it_15363 = c.fn->held_()[4]; const Value S44_15358 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7]; const Value line10_15354 = c.fn->held_()[8];   
(void)({ const Value t13890[] = {listed({listed({Value((num(x_15361) - 0.06)), Value((num(y_15362) - 0.05))}), listed({add(x_15361, Value(0.1)), Value((num(y_15362) - 0.06))}), listed({add(x_15361, Value(0.09)), add(y_15362, Value(0.07))}), listed({Value((num(x_15361) - 0.05)), add(y_15362, Value(0.08))})}), ({ const Value t13891[] = {TX(800)}; call(tint4_15353, undefined, t13891, uint32_t(1)); })}; call(area6_15356, undefined, t13890, uint32_t(2)); });
(void)({ double t13892 = (num(x_15361) - 0.035); f963(Value(t13892), Value((num(y_15362) - 0.02)), 0.1, 0.055, it_15363, Value(false), area6_15356); });
(void)({ Value t13893 = add(x_15361, Value(0.03)); f966(t13893, add(y_15362, Value(0.07)), S44_15358, tint4_15353, c2_15350, w_15351, line10_15354); });
return undefined;
}
// hump2 58445
Value f1085(Value q2_15448, Box* c2_15442) { 
if ((!truthy(get(q2_15448, NM(89), SITE(9688))) && !truthy(get(q2_15448, NM(1020), SITE(9689))))) {
return undefined;
}
(void)({ const Value t15232 = c2_15442->v; invoke(t15232, NM(119), SITE(9690), nullptr, uint32_t(0)); });
if (truthy(get(q2_15448, NM(89), SITE(9691)))) {
{
(void)({ const Value t15233 = c2_15442->v; ({ const Value t15234[] = {Value(0.16), Value(0.94)}; invoke(t15233, NM(326), SITE(9692), t15234, uint32_t(2)); }); });
(void)({ const Value t15235 = c2_15442->v; ({ const Value t15236[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15235, NM(327), SITE(9693), t15236, uint32_t(4)); }); });
(void)({ const Value t15237 = c2_15442->v; ({ const Value t15238[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15237, NM(327), SITE(9694), t15238, uint32_t(4)); }); });
(void)({ const Value t15239 = c2_15442->v; invoke(t15239, NM(277), SITE(9695), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15448, NM(1020), SITE(9696)))) {
{
(void)({ const Value t15240 = c2_15442->v; ({ const Value t15241[] = {Value(0.4), Value(0.62)}; invoke(t15240, NM(326), SITE(9697), t15241, uint32_t(2)); }); });
(void)({ const Value t15242 = c2_15442->v; ({ const Value t15243[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15242, NM(327), SITE(9698), t15243, uint32_t(4)); }); });
(void)({ const Value t15244 = c2_15442->v; invoke(t15244, NM(277), SITE(9699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60805
Value w1156(const Call& c) { (void)c;     Value q2_16381 = c[0]; 
return (less(lengthOf(q2_16381, SITE(11362)), Value(4.0), 1) ? ({ Arr* t17921 = array(3); spread(t17921, ({ const Value t17922 = q2_16381; ({ const Value t17923[] = {Value(0.0), Value(4.0)}; invoke(t17922, NM(74), SITE(11360), t17923, uint32_t(2)); }); })); t17921->push(f1151(element(q2_16381, 4.0), true)); spread(t17921, ({ const Value t17924 = q2_16381; ({ const Value t17925[] = {Value(5.0)}; invoke(t17924, NM(74), SITE(11361), t17925, uint32_t(1)); }); })); Value{t17921}; }) : q2_16381);
}
// function 60869
Value w1167(const Call& c) { (void)c;   const Value ro_16412 = c.fn->held_()[0];  Value p2_16436 = c[0]; 
return add(f1163(p2_16436), Value(0.4));
}
// trace5 62654
Value f1241(Value z_16924, Value back6_16925, double n3_16913, Value XS_16912, Value c2_16899, Value PX_16904, Value PY_16905, Value world_16900) { 
{ double q2_16926 = 0.0;
for (; (q2_16926 <= n3_16913); (q2_16926 = (q2_16926 + 1.0))) {
{
Value X_16927 = element(XS_16912, (truthy(back6_16925) ? (n3_16913 - q2_16926) : q2_16926)); Value Z7_16928 = ({ const Value t19167[] = {X_16927}; call(z_16924, undefined, t19167, uint32_t(1)); });
(void)({ const Value t19168 = c2_16899; ({ const Value t19169[] = {({ const Value t19170[] = {X_16927, Z7_16928}; call(PX_16904, undefined, t19170, uint32_t(2)); }), ({ const Value t19171[] = {({ const Value t19172 = world_16900; ({ const Value t19173[] = {X_16927}; invoke(t19172, NM(42), SITE(12151), t19173, uint32_t(1)); }); }), Z7_16928}; call(PY_16905, undefined, t19171, uint32_t(2)); })}; invoke(t19168, NM(276), SITE(12152), t19169, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63545
Value w1301(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17213 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value warm16_17219 = c.fn->held_()[2]; const Value i_17202 = c.fn->held_()[3];  Value K3_17241 = c[0]; Value B14_17242 = c[1]; 
return ({ const Value t19811 = ({ const Value t19810 = get(look7_17213, NM(713), SITE(12601)); truthy(t19810) ? t19810 : G.house_7504; }); ({ const Value t19812[] = {K3_17241, B14_17242, look7_17213, P15_17214, warm16_17219, i_17202, G.WC_2119}; call(t19811, undefined, t19812, uint32_t(7)); }); });
}
// function 63551
Value w1307(const Call& c) { (void)c;   const Value x_17251 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value q2_17252 = c.fn->held_()[2]; const Value css12_17205 = c.fn->held_()[3]; const Value mixc18_17206 = c.fn->held_()[4]; const Value n3_17216 = c.fn->held_()[5]; const Value c2_17203 = c.fn->held_()[6]; const Value look7_17213 = c.fn->held_()[7]; const Value K2_17201 = c.fn->held_()[8];  Value B14_17253 = c[0]; 
Value m3_17254 = get(B14_17253, NM(302), SITE(12608));
(void)({ const Value t19831 = B14_17253; ({ const Value t19832[] = {Value((num(x_17251) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19833[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17214, undefined, t19833, uint32_t(1)); })}; invoke(t19831, NM(120), SITE(12609), t19832, uint32_t(5)); }); });
(void)({ const Value t19834 = B14_17253; ({ const Value t19835[] = {listed({listed({listed({x_17251, Value(4.3)}), listed({add(x_17251, Value((truthy(q2_17252) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17254)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19834, NM(210), SITE(12610), t19835, uint32_t(4)); }); });
Value xl_17255 = add(x_17251, Value((truthy(q2_17252) ? 0.75 : (-0.75)))); Value X_17256 = ({ const Value t19836 = B14_17253; ({ const Value t19837[] = {xl_17255}; invoke(t19836, NM(477), SITE(12611), t19837, uint32_t(1)); }); }); Value Y_17257 = ({ const Value t19838 = B14_17253; ({ const Value t19839[] = {Value(4.42), xl_17255}; invoke(t19838, NM(560), SITE(12612), t19839, uint32_t(2)); }); });
(void)({ const Value t19843 = ({ const Value t19840[] = {({ const Value t19841[] = {({ const Value t19842[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17214, undefined, t19842, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17216}; call(mixc18_17206, undefined, t19841, uint32_t(3)); })}; call(css12_17205, undefined, t19840, uint32_t(1)); }); set(c2_17203, NM(27), t19843, SITE(12613)); t19843; });
(void)({ const Value t19844 = c2_17203; ({ const Value t19845[] = {Value((num(X_17256) - (0.24 * num(m3_17254)))), Y_17257, Value((0.48 * num(m3_17254))), Value((0.1 * num(m3_17254)))}; invoke(t19844, NM(46), SITE(12614), t19845, uint32_t(4)); }); });
if (less(n3_17216, Value(0.01), 1)) {
{
Value g_17258 = ({ const Value t19846 = c2_17203; ({ const Value t19847[] = {X_17256, Y_17257, Value(0.0), X_17256, Y_17257, Value((3.0 * num(m3_17254)))}; invoke(t19846, NM(44), SITE(12615), t19847, uint32_t(6)); }); });
(void)({ const Value t19848 = g_17258; ({ const Value t19849[] = {Value(0.0), ({ const Value t19850[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17216)))}; call(css12_17205, undefined, t19850, uint32_t(2)); })}; invoke(t19848, NM(45), SITE(12616), t19849, uint32_t(2)); }); });
(void)({ const Value t19851 = g_17258; ({ const Value t19852[] = {Value(1.0), ({ const Value t19853[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17205, undefined, t19853, uint32_t(2)); })}; invoke(t19851, NM(45), SITE(12617), t19852, uint32_t(2)); }); });
(void)({ const Value t19854 = g_17258; set(c2_17203, NM(27), t19854, SITE(12618)); t19854; });
(void)({ const Value t19855 = c2_17203; ({ const Value t19856[] = {Value((num(X_17256) - (3.0 * num(m3_17254)))), Value((num(Y_17257) - (3.0 * num(m3_17254)))), Value((6.0 * num(m3_17254))), Value((6.0 * num(m3_17254)))}; invoke(t19855, NM(46), SITE(12619), t19856, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19857 = q2_17252; !truthy(t19857) ? t19857 : get(look7_17213, NM(745), SITE(12620)); }))) {
(void)({ const Value t19858 = look7_17213; ({ const Value t19859[] = {K2_17201, B14_17253, P15_17214, x_17251}; invoke(t19858, NM(745), SITE(12621), t19859, uint32_t(4)); }); });
} else {
if (truthy(q2_17252)) {
{
(void)({ const Value t19860 = B14_17253; ({ const Value t19861[] = {listed({listed({Value((num(x_17251) - 0.06)), Value(3.2)}), listed({Value((num(x_17251) - 0.62)), Value(3.44)}), listed({Value((num(x_17251) - 0.62)), Value(2.94)})}), ({ const Value t19862[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17214, undefined, t19862, uint32_t(1)); })}; invoke(t19860, NM(581), SITE(12622), t19861, uint32_t(2)); }); });
(void)({ const Value t19863 = B14_17253; ({ const Value t19864[] = {Value((num(x_17251) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19865[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17214, undefined, t19865, uint32_t(1)); })}; invoke(t19863, NM(120), SITE(12623), t19864, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 64260
Value w1379(const Call& c) { (void)c;     Value a2_17524 = c[0]; 
return ({ const Value t20954 = a2_17524; ({ const Value t20955[] = {TX(1413), Value(2.0)}; invoke(t20954, NM(1135), SITE(13215), t20955, uint32_t(2)); }); });
}
// n 64378
Value w1403(const Call& c) { (void)c;     Value S44_17570 = c[0]; 
return ({ const Value t21186 = S44_17570; ({ const Value t21187[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21186, NM(1132), SITE(13372), t21187, uint32_t(3)); }); });
}
// function 64406
Value w1407(const Call& c) { (void)c;   const Value S44_17576 = c.fn->held_()[0];  Value a2_17578 = c[0]; Value i_17579 = c[1]; 
return ({ const Value t21267 = a2_17578; ({ const Value t21268[] = {add(Value((num(get(S44_17576, NM(7), SITE(13424))) - 1.0)), i_17579), get(S44_17576, NM(493), SITE(13425))}; invoke(t21267, NM(1131), SITE(13426), t21268, uint32_t(2)); }); });
}
// function 65676
static Sleeper g1608(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17987 = c.fn->held_()[0]; const Value i_18012 = c.fn->held_()[1]; const Value a2_18011 = c.fn->held_()[2]; const Value D11_17989 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24195 = S44_17987; ({ const Value t24196[] = {Value((num(i_18012) * 0.5))}; invoke(t24195, NM(1074), SITE(15409), t24196, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24197 = a2_18011; ({ const Value t24198[] = {Value((num(D11_17989) - (num(i_18012) * 0.6))), get(G.Z_2163, NM(496), SITE(15410)), made(SHAPE(282), {Value(true)})}; invoke(t24197, NM(1131), SITE(15411), t24198, uint32_t(3)); }); })});
co_return undefined;
}
Value w1608(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1608(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back6 66433
Value f1686(Value S44_18175) { 
return get(S44_18175, NM(158), SITE(16463));
}
Value w1686(const Call& c) { (void)c; const Value S44_18175 = c.fn->held_()[0]; return Value(f1686(S44_18175)); }
// function 67421
Value w1794(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18511 = c[0]; 
return ({ const Value t27712 = a2_18511; ({ const Value t27713[] = {Value(0.0), G.slow2_2157}; invoke(t27712, NM(143), SITE(17724), t27713, uint32_t(2)); }); });
}
// rider2 67818
static Sleeper g1831(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18634 = c[0]; Value car3_18635 = c[1]; Value i_18636 = c[2]; Value driver3_18637 = c[3]; 
(void)(co_await Each{({ const Value t28393 = S44_18634; ({ const Value t28394[] = {({ Value t28399 = ({ const Value t28395 = S44_18634; ({ const Value t28396[] = {Value(2.0), Value(9.0)}; invoke(t28395, NM(126), SITE(18186), t28396, uint32_t(2)); }); }); add(t28399, Value((num(i_18636) * num(({ const Value t28397 = S44_18634; ({ const Value t28398[] = {Value(4.0), Value(12.0)}; invoke(t28397, NM(126), SITE(18187), t28398, uint32_t(2)); }); }))))); })}; invoke(t28393, NM(1074), SITE(18188), t28394, uint32_t(1)); }); })});
Value a2_18638 = ({ const Value t28400 = car3_18635; ({ const Value t28401[] = {({ const Value t28402 = S44_18634; ({ const Value t28403[] = {TX(1342), TX(1119), TX(1165), TX(1399), TX(1168), TX(1399), TX(53), TX(1118)}; invoke(t28402, NM(1132), SITE(18189), t28403, uint32_t(8)); }); }), Value((0.5 + (num(i_18636) * 0.4)))}; invoke(t28400, NM(143), SITE(18190), t28401, uint32_t(2)); }); }); bool kid3_18639 = less(get(a2_18638, NM(152), SITE(18191)), Value(0.8), 0); Value z_18640 = ({ Value t28408 = get(car3_18635, NM(271), SITE(18192)); add(t28408, (less(get(car3_18635, NM(493), SITE(18195)), Value(18.0), 1) ? Value((-num(({ const Value t28404 = S44_18634; ({ const Value t28405[] = {Value(0.2), Value(0.8)}; invoke(t28404, NM(126), SITE(18193), t28405, uint32_t(2)); }); })))) : ({ const Value t28406 = S44_18634; ({ const Value t28407[] = {Value(0.2), Value(0.8)}; invoke(t28406, NM(126), SITE(18194), t28407, uint32_t(2)); }); }))); });
Value x_18641 = ({ Value t28411 = get(car3_18635, NM(7), SITE(18196)); add(t28411, ({ const Value t28409 = S44_18634; ({ const Value t28410[] = {Value((-3.5)), Value(3.5)}; invoke(t28409, NM(126), SITE(18197), t28410, uint32_t(2)); }); })); }); Value k_18642 = (kid3_18639 ? ({ const Value t28412 = S44_18634; ({ const Value t28413[] = {TX(1589), TX(1741), TX(1400), TX(1742), TX(1743), TX(625)}; invoke(t28412, NM(1132), SITE(18198), t28413, uint32_t(6)); }); }) : ({ const Value t28414 = S44_18634; ({ const Value t28415[] = {TX(1589), TX(498), TX(1178), TX(1210), TX(1071), TX(1744), TX(1663), TX(1122), TX(1742), TX(1745), TX(625)}; invoke(t28414, NM(1132), SITE(18199), t28415, uint32_t(11)); }); }));
if (equal(k_18642, TX(1589))) {
{
(void)(co_await Each{({ const Value t28416 = a2_18638; ({ const Value t28417[] = {({ const Value t28418 = S44_18634; ({ const Value t28419[] = {Value(10.0), Value(30.0)}; invoke(t28418, NM(126), SITE(18200), t28419, uint32_t(2)); }); })}; invoke(t28416, NM(636), SITE(18201), t28417, uint32_t(1)); }); })});
const Value t28421 = listOf(({ const Value t28420[] = {S44_18634}; call(G.snack_2171, undefined, t28420, uint32_t(1)); })); Value has10_18643 = element(t28421, 0.0); Value pose4_18644 = element(t28421, 1.0);
(void)({ const Value t28422 = has10_18643; set(a2_18638, NM(84), t28422, SITE(18202)); t28422; });
(void)(co_await Each{({ const Value t28423 = a2_18638; ({ const Value t28424[] = {x_18641, z_18640, Value(object())}; invoke(t28423, NM(1131), SITE(18203), t28424, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28425 = a2_18638; ({ const Value t28426[] = {pose4_18644, ({ const Value t28427 = S44_18634; ({ const Value t28428[] = {Value(6.0), Value(18.0)}; invoke(t28427, NM(126), SITE(18204), t28428, uint32_t(2)); }); }), made(SHAPE(280), {({ const Value t28429 = S44_18634; ({ const Value t28430[] = {TX(809), TX(887), TX(865), TX(895)}; invoke(t28429, NM(1132), SITE(18205), t28430, uint32_t(4)); }); })})}; invoke(t28425, NM(1135), SITE(18206), t28426, uint32_t(3)); }); })});
(void)({ const Value t28431 = ({ 0.0; undefined; }); set(a2_18638, NM(84), t28431, SITE(18207)); t28431; });
}
} else {
if (equal(k_18642, TX(1741))) {
{
(void)(co_await Each{({ const Value t28432 = a2_18638; ({ const Value t28433[] = {x_18641, z_18640}; invoke(t28432, NM(1131), SITE(18208), t28433, uint32_t(2)); }); })});
{ double n3_18645 = 0.0;
for (; (n3_18645 < 4.0); (n3_18645 = (n3_18645 + 1.0))) {
{
(void)(co_await Each{({ const Value t28435 = a2_18638; ({ const Value t28436[] = {TX(1404), ({ const Value t28437 = S44_18634; ({ const Value t28438[] = {Value(1.5), Value(4.0)}; invoke(t28437, NM(126), SITE(18209), t28438, uint32_t(2)); }); })}; invoke(t28435, NM(1135), SITE(18210), t28436, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28439 = a2_18638; ({ const Value t28440[] = {add(x_18641, ({ const Value t28441 = S44_18634; ({ const Value t28442[] = {Value((-1.5)), Value(1.5)}; invoke(t28441, NM(126), SITE(18211), t28442, uint32_t(2)); }); })), z_18640, made(SHAPE(282), {({ const Value t28443 = S44_18634; ({ const Value t28444[] = {Value(0.5)}; invoke(t28443, NM(124), SITE(18212), t28444, uint32_t(1)); }); })})}; invoke(t28439, NM(1131), SITE(18213), t28440, uint32_t(3)); }); })});
if (truthy(({ const Value t28445 = S44_18634; ({ const Value t28446[] = {Value(0.2)}; invoke(t28445, NM(124), SITE(18214), t28446, uint32_t(1)); }); }))) {
(void)({ const Value t28447 = S44_18634; ({ const Value t28448[] = {TX(1412), Value((-20.0)), a2_18638}; invoke(t28447, NM(1117), SITE(18215), t28448, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18642, TX(1400))) {
{
(void)(co_await Each{({ const Value t28449 = a2_18638; ({ const Value t28450[] = {x_18641, z_18640}; invoke(t28449, NM(1131), SITE(18216), t28450, uint32_t(2)); }); })});
Value b_18646 = ({ const Value t28451 = S44_18634; ({ const Value t28452[] = {TX(1400), add(get(a2_18638, NM(7), SITE(18217)), Value(0.4)), z_18640}; invoke(t28451, NM(411), SITE(18218), t28452, uint32_t(3)); }); });
{ double n3_18647 = 0.0;
for (; (n3_18647 < 5.0); (n3_18647 = (n3_18647 + 1.0))) {
{
(void)({ const double t28454 = 0.0; set(b_18646, NM(145), Value(t28454), SITE(18219)); t28454; });
(void)({ const Value t28455 = S44_18634; ({ const Value t28456[] = {TX(1400), Value((-24.0)), b_18646}; invoke(t28455, NM(1117), SITE(18220), t28456, uint32_t(3)); }); });
Value to2_18648 = ({ Value t28459 = get(a2_18638, NM(7), SITE(18221)); add(t28459, ({ const Value t28457 = S44_18634; ({ const Value t28458[] = {Value((-2.0)), Value(2.0)}; invoke(t28457, NM(126), SITE(18222), t28458, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28460 = a2_18638; ({ const Value t28461[] = {TX(1212), Value(0.8)}; invoke(t28460, NM(1135), SITE(18223), t28461, uint32_t(2)); }); })});
(void)({ const Value t28462 = to2_18648; set(b_18646, NM(7), t28462, SITE(18224)); t28462; });
(void)(co_await Each{({ const Value t28463 = a2_18638; ({ const Value t28464[] = {Value((num(to2_18648) - 0.4)), z_18640, made(SHAPE(282), {Value(true)})}; invoke(t28463, NM(1131), SITE(18225), t28464, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28465 = true; set(b_18646, NM(1139), Value(t28465), SITE(18226)); t28465; });
}
} else {
if (equal(k_18642, TX(1742))) {
{
(void)(co_await Each{({ const Value t28466 = a2_18638; ({ const Value t28467[] = {TX(1154), Value(1.2)}; invoke(t28466, NM(1135), SITE(18227), t28467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28468 = a2_18638; ({ const Value t28469[] = {({ const Value t28470 = get(get(S44_18634, NM(1140), SITE(18228)), NM(1078), SITE(18229)); !t28470.none() ? t28470 : x_18641; }), get(G.Z_2163, NM(621), SITE(18230)), made(SHAPE(282), {Value(true)})}; invoke(t28468, NM(1131), SITE(18231), t28469, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28471 = a2_18638; ({ const Value t28472[] = {({ const Value t28473 = S44_18634; ({ const Value t28474[] = {Value(20.0), Value(45.0)}; invoke(t28473, NM(126), SITE(18232), t28474, uint32_t(2)); }); }), made(SHAPE(362), {Value(true)})}; invoke(t28471, NM(636), SITE(18233), t28472, uint32_t(2)); }); })});
}
} else {
if (equal(k_18642, TX(1743))) {
{
(void)(co_await Each{({ const Value t28475 = a2_18638; ({ const Value t28476[] = {x_18641, ((less(get(car3_18635, NM(493), SITE(18236)), Value(18.0), 1) && equal(get(get(S44_18634, NM(1140), SITE(18237)), NM(83), SITE(18238)), TX(55))) ? get(G.Z_2163, NM(496), SITE(18234)) : get(G.Z_2163, NM(1184), SITE(18235)))}; invoke(t28475, NM(1131), SITE(18239), t28476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28477 = a2_18638; ({ const Value t28478[] = {TX(1079), ({ const Value t28479 = S44_18634; ({ const Value t28480[] = {Value(12.0), Value(35.0)}; invoke(t28479, NM(126), SITE(18240), t28480, uint32_t(2)); }); }), made(SHAPE(182), {TX(498)})}; invoke(t28477, NM(1135), SITE(18241), t28478, uint32_t(3)); }); })});
}
} else {
if (equal(k_18642, TX(1210))) {
{
(void)(co_await Each{({ const Value t28481 = a2_18638; ({ const Value t28482[] = {add(element(get(S44_18634, NM(603), SITE(18242)), 0.0), Value(2.0)), add(get(G.Z_2163, NM(1184), SITE(18243)), Value(0.3))}; invoke(t28481, NM(1131), SITE(18244), t28482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28483[] = {S44_18634, a2_18638, ({ const Value t28484 = S44_18634; ({ const Value t28485[] = {Value(12.0), Value(26.0)}; invoke(t28484, NM(126), SITE(18245), t28485, uint32_t(2)); }); })}; call(G.smoker_7528, undefined, t28483, uint32_t(3)); })});
}
} else {
if (equal(k_18642, TX(1071))) {
{
(void)(co_await Each{({ const Value t28486 = a2_18638; ({ const Value t28487[] = {x_18641, z_18640}; invoke(t28486, NM(1131), SITE(18246), t28487, uint32_t(2)); }); })});
if (truthy(({ const Value t28490 = ({ const Value t28488 = S44_18634; ({ const Value t28489[] = {Value(0.5)}; invoke(t28488, NM(124), SITE(18247), t28489, uint32_t(1)); }); }); !truthy(t28490) ? t28490 : get(S44_18634, NM(1062), SITE(18248)); }))) {
{
(void)(co_await Each{({ const Value t28491 = a2_18638; ({ const Value t28492[] = {({ Value t28495 = get(get(S44_18634, NM(1062), SITE(18249)), NM(7), SITE(18250)); add(t28495, ({ const Value t28493 = S44_18634; ({ const Value t28494[] = {Value((-1.0)), Value(1.0)}; invoke(t28493, NM(126), SITE(18251), t28494, uint32_t(2)); }); })); }), Value((num(get(get(S44_18634, NM(1062), SITE(18252)), NM(493), SITE(18253))) - 1.8))}; invoke(t28491, NM(1131), SITE(18254), t28492, uint32_t(2)); }); })});
(void)({ const double t28498 = (truthy(({ const Value t28496 = S44_18634; ({ const Value t28497[] = {Value(0.5)}; invoke(t28496, NM(124), SITE(18255), t28497, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18638, NM(370), Value(t28498), SITE(18256)); t28498; });
}
}
(void)(co_await Each{({ const Value t28499 = a2_18638; ({ const Value t28500[] = {TX(1071), ({ const Value t28501 = S44_18634; ({ const Value t28502[] = {Value(2.0), Value(4.0)}; invoke(t28501, NM(126), SITE(18257), t28502, uint32_t(2)); }); }), made(SHAPE(182), {TX(1075)})}; invoke(t28499, NM(1135), SITE(18258), t28500, uint32_t(3)); }); })});
(void)({ const Value t28503 = S44_18634; ({ const Value t28504[] = {TX(1664), Value((-26.0)), a2_18638}; invoke(t28503, NM(1117), SITE(18259), t28504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28505 = a2_18638; ({ const Value t28506[] = {TX(1445), ({ const Value t28507 = S44_18634; ({ const Value t28508[] = {Value(2.0), Value(5.0)}; invoke(t28507, NM(126), SITE(18260), t28508, uint32_t(2)); }); }), made(SHAPE(182), {TX(498)})}; invoke(t28505, NM(1135), SITE(18261), t28506, uint32_t(3)); }); })});
}
} else {
if (equal(k_18642, TX(1744))) {
{
(void)(co_await Each{({ const Value t28509 = a2_18638; ({ const Value t28510[] = {Value((num(get(car3_18635, NM(158), SITE(18262))) - 0.5)), get(car3_18635, NM(271), SITE(18263))}; invoke(t28509, NM(1131), SITE(18264), t28510, uint32_t(2)); }); })});
(void)({ const double t28511 = 1.0; set(a2_18638, NM(370), Value(t28511), SITE(18265)); t28511; });
(void)(co_await Each{({ const Value t28512 = a2_18638; ({ const Value t28513[] = {TX(117), ({ const Value t28514 = S44_18634; ({ const Value t28515[] = {Value(4.0), Value(9.0)}; invoke(t28514, NM(126), SITE(18266), t28515, uint32_t(2)); }); })}; invoke(t28512, NM(1135), SITE(18267), t28513, uint32_t(2)); }); })});
Value c2_18649 = ({ const Value t28516 = S44_18634; ({ const Value t28517[] = {({ const Value t28518 = S44_18634; ({ const Value t28519[] = {TX(597), TX(178), TX(1746), TX(780)}; invoke(t28518, NM(1132), SITE(18268), t28519, uint32_t(4)); }); }), Value((num(get(car3_18635, NM(158), SITE(18269))) - 1.0)), Value((num(get(car3_18635, NM(271), SITE(18270))) - 0.1))}; invoke(t28516, NM(411), SITE(18271), t28517, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28520 = a2_18638; ({ const Value t28521[] = {TX(1209), Value(2.0)}; invoke(t28520, NM(1135), SITE(18272), t28521, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28522 = a2_18638; ({ const Value t28523[] = {TX(1234), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t28522, NM(1135), SITE(18273), t28523, uint32_t(3)); }); })});
(void)({ const bool t28524 = true; set(c2_18649, NM(1139), Value(t28524), SITE(18274)); t28524; });
(void)(co_await Each{({ const Value t28525 = a2_18638; ({ const Value t28526[] = {TX(117), Value(2.5), made(SHAPE(273), {Value(1.0)})}; invoke(t28525, NM(1135), SITE(18275), t28526, uint32_t(3)); }); })});
(void)({ const Value t28527 = S44_18634; ({ const Value t28528[] = {TX(204), Value((-15.0)), a2_18638}; invoke(t28527, NM(1117), SITE(18276), t28528, uint32_t(3)); }); });
}
} else {
if (equal(k_18642, TX(1663))) {
{
(void)(co_await Each{({ const Value t28529 = a2_18638; ({ const Value t28530[] = {x_18641, z_18640}; invoke(t28529, NM(1131), SITE(18277), t28530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28531 = a2_18638; ({ const Value t28532[] = {TX(1381), ({ const Value t28533 = S44_18634; ({ const Value t28534[] = {Value(6.0), Value(14.0)}; invoke(t28533, NM(126), SITE(18278), t28534, uint32_t(2)); }); }), made(SHAPE(182), {TX(1663)})}; invoke(t28531, NM(1135), SITE(18279), t28532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28535 = a2_18638; ({ const Value t28536[] = {TX(925), Value(2.0)}; invoke(t28535, NM(1135), SITE(18280), t28536, uint32_t(2)); }); })});
if (truthy(({ const Value t28537 = S44_18634; ({ const Value t28538[] = {Value(0.4)}; invoke(t28537, NM(124), SITE(18281), t28538, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28539 = a2_18638; ({ const Value t28540[] = {TX(1237), Value(2.5)}; invoke(t28539, NM(1135), SITE(18282), t28540, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18642, TX(1122))) {
{
(void)(co_await Each{({ const Value t28541 = a2_18638; ({ const Value t28542[] = {x_18641, z_18640}; invoke(t28541, NM(1131), SITE(18283), t28542, uint32_t(2)); }); })});
const Value t28544 = listOf(({ const Value t28543[] = {S44_18634}; call(G.snack_2171, undefined, t28543, uint32_t(1)); })); Value has10_18650 = element(t28544, 0.0); Value pose4_18651 = element(t28544, 1.0);
(void)(co_await Each{({ const Value t28545 = a2_18638; ({ const Value t28546[] = {pose4_18651, ({ const Value t28547 = S44_18634; ({ const Value t28548[] = {Value(10.0), Value(25.0)}; invoke(t28547, NM(126), SITE(18284), t28548, uint32_t(2)); }); }), made(SHAPE(182), {has10_18650})}; invoke(t28545, NM(1135), SITE(18285), t28546, uint32_t(3)); }); })});
}
} else {
if (equal(k_18642, TX(1745))) {
{
(void)(co_await Each{({ const Value t28549 = a2_18638; ({ const Value t28550[] = {x_18641, z_18640}; invoke(t28549, NM(1131), SITE(18286), t28550, uint32_t(2)); }); })});
for (Walk t28551(listed({({ const Value t28552 = S44_18634; ({ const Value t28553[] = {TX(691), TX(1489), TX(1494)}; invoke(t28552, NM(1132), SITE(18287), t28553, uint32_t(3)); }); }), TX(1178), TX(1507)})); t28551.next();) { Value p_18652 = t28551.now();
(void)(co_await Each{({ const Value t28554 = a2_18638; ({ const Value t28555[] = {p_18652, Value(3.3)}; invoke(t28554, NM(1135), SITE(18288), t28555, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28556 = equal(k_18642, TX(625)); !t28556 ? Value(t28556) : get(S44_18634, NM(1062), SITE(18289)); }))) {
{
(void)(co_await Each{({ const Value t28557 = a2_18638; ({ const Value t28558[] = {({ Value t28561 = get(get(S44_18634, NM(1062), SITE(18290)), NM(7), SITE(18291)); add(t28561, ({ const Value t28559 = S44_18634; ({ const Value t28560[] = {Value((-1.6)), Value(1.6)}; invoke(t28559, NM(126), SITE(18292), t28560, uint32_t(2)); }); })); }), ({ Value t28564 = get(get(S44_18634, NM(1062), SITE(18293)), NM(493), SITE(18294)); add(t28564, Value((truthy(({ const Value t28562 = S44_18634; ({ const Value t28563[] = {Value(0.5)}; invoke(t28562, NM(124), SITE(18295), t28563, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28557, NM(1131), SITE(18296), t28558, uint32_t(2)); }); })});
(void)({ const Value t28565 = a2_18638; ({ const Value t28566[] = {get(S44_18634, NM(1062), SITE(18297))}; invoke(t28565, NM(256), SITE(18298), t28566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28567 = a2_18638; ({ const Value t28568[] = {({ const Value t28569 = S44_18634; ({ const Value t28570[] = {TX(1209), TX(925), TX(1261), TX(1071)}; invoke(t28569, NM(1132), SITE(18299), t28570, uint32_t(4)); }); }), ({ const Value t28571 = S44_18634; ({ const Value t28572[] = {Value(2.0), Value(5.0)}; invoke(t28571, NM(126), SITE(18300), t28572, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t28567, NM(1135), SITE(18301), t28568, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28573[] = {S44_18634, a2_18638, ({ const Value t28574 = S44_18634; ({ const Value t28575[] = {Value(3.0), Value(9.0)}; invoke(t28574, NM(126), SITE(18302), t28575, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t28573, uint32_t(3)); })});
}
} else {
if (equal(k_18642, TX(1178))) {
{
(void)(co_await Each{({ const Value t28576 = a2_18638; ({ const Value t28577[] = {x_18641, z_18640}; invoke(t28576, NM(1131), SITE(18303), t28577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28578 = a2_18638; ({ const Value t28579[] = {TX(1178), Value(3.4)}; invoke(t28578, NM(1135), SITE(18304), t28579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28580 = a2_18638; ({ const Value t28581[] = {TX(1507), Value(3.0)}; invoke(t28580, NM(1135), SITE(18305), t28581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28582[] = {S44_18634, a2_18638, ({ const Value t28583 = S44_18634; ({ const Value t28584[] = {Value(6.0), Value(20.0)}; invoke(t28583, NM(126), SITE(18306), t28584, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t28582, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28585 = a2_18638; ({ const Value t28586[] = {x_18641, z_18640}; invoke(t28585, NM(1131), SITE(18307), t28586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28587[] = {S44_18634, a2_18638, ({ const Value t28588 = S44_18634; ({ const Value t28589[] = {Value(12.0), Value(40.0)}; invoke(t28588, NM(126), SITE(18308), t28589, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t28587, uint32_t(3)); })});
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
}
(void)(co_await Each{({ const Value t28590 = car3_18635; ({ const Value t28591[] = {a2_18638, Value(0.5)}; invoke(t28590, NM(1142), SITE(18309), t28591, uint32_t(2)); }); })});
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 70730
Value f1937(Value K2_19033, Value P15_19034, Value a2_19035) { Globals& G = *now_; 
Value o_19036 = get(a2_19035, NM(1167), SITE(19347)); double m3_19037 = ({ Value t30067 = get(K2_19033, NM(116), SITE(19348)); (num(t30067) / num(({ Value t30066 = get(o_19036, NM(493), SITE(19349)); add(t30066, get(K2_19033, NM(587), SITE(19350))); }))); }); Value B14_19038 = ({ Value t30068 = G.BEASTS_1948; element(t30068, get(a2_19035, NM(1156), SITE(19351))); }); Value k_19039 = ({ const Value t30069 = get(o_19036, NM(152), SITE(19352)); truthy(t30069) ? t30069 : Value(1.0); }); Value x02_19040 = ({ Value t30073 = ({ const Value t30070 = K2_19033; ({ const Value t30071[] = {({ Value t30072 = get(P15_19034, NM(103), SITE(19353)); add(t30072, get(o_19036, NM(7), SITE(19354))); }), get(o_19036, NM(493), SITE(19355))}; invoke(t30070, NM(592), SITE(19356), t30071, uint32_t(2)); }); }); add(t30073, Value((((num(get(o_19036, NM(370), SITE(19357))) * 0.12) * m3_19037) * num(k_19039)))); }); double y02_19041 = ({ Value t30079 = ({ const Value t30074 = K2_19033; ({ const Value t30075[] = {({ const Value t30076 = get(K2_19033, NM(500), SITE(19358)); ({ const Value t30077[] = {({ Value t30078 = get(P15_19034, NM(103), SITE(19359)); add(t30078, get(o_19036, NM(7), SITE(19360))); })}; invoke(t30076, NM(42), SITE(19361), t30077, uint32_t(1)); }); }), get(o_19036, NM(493), SITE(19362))}; invoke(t30074, NM(593), SITE(19363), t30075, uint32_t(2)); }); }); (num(t30079) - ((0.92 * m3_19037) * num(k_19039))); }); Value x12_19042 = ({ Value t30084 = ({ const Value t30080 = K2_19033; ({ const Value t30081[] = {({ Value t30082 = get(P15_19034, NM(103), SITE(19364)); add(t30082, get(a2_19035, NM(7), SITE(19365))); }), get(a2_19035, NM(493), SITE(19366))}; invoke(t30080, NM(592), SITE(19367), t30081, uint32_t(2)); }); }); add(t30084, Value(((({ Value t30083 = get(a2_19035, NM(370), SITE(19368)); (num(t30083) * num(get(B14_19038, NM(227), SITE(19369)))); }) * 0.4) * m3_19037))); }); double y12_19043 = ({ Value t30090 = ({ const Value t30085 = K2_19033; ({ const Value t30086[] = {({ const Value t30087 = get(K2_19033, NM(500), SITE(19370)); ({ const Value t30088[] = {({ Value t30089 = get(P15_19034, NM(103), SITE(19371)); add(t30089, get(a2_19035, NM(7), SITE(19372))); })}; invoke(t30087, NM(42), SITE(19373), t30088, uint32_t(1)); }); }), get(a2_19035, NM(493), SITE(19374))}; invoke(t30085, NM(593), SITE(19375), t30086, uint32_t(2)); }); }); (num(t30090) - ((num(get(B14_19038, NM(227), SITE(19376))) * 0.74) * m3_19037)); });
(void)({ const Value t30091 = get(K2_19033, NM(186), SITE(19377)); invoke(t30091, NM(119), SITE(19378), nullptr, uint32_t(0)); });
(void)({ const Value t30092 = get(K2_19033, NM(186), SITE(19379)); ({ const Value t30093[] = {x02_19040, Value(y02_19041)}; invoke(t30092, NM(326), SITE(19380), t30093, uint32_t(2)); }); });
(void)({ const Value t30094 = get(K2_19033, NM(186), SITE(19381)); ({ const Value t30095[] = {Value((num(add(x02_19040, x12_19042)) / 2.0)), add(({ const Value t30096[] = {Value(y02_19041), Value(y12_19043)}; call(G.max9_2201, undefined, t30096, uint32_t(2)); }), Value((0.1 * m3_19037))), x12_19042, Value(y12_19043)}; invoke(t30094, NM(327), SITE(19382), t30095, uint32_t(4)); }); });
(void)({ Value t30102 = get(K2_19033, NM(186), SITE(19384)); ({ const Value t30101 = ({ const Value t30098 = ({ const Value t30097[] = {K2_19033}; call(G.toner_2220, undefined, t30097, uint32_t(1)); }); ({ const Value t30099[] = {({ const Value t30100 = get(a2_19035, NM(1137), SITE(19383)); truthy(t30100) ? t30100 : TX(1158); })}; call(t30098, undefined, t30099, uint32_t(1)); }); }); set(t30102, NM(289), t30101, SITE(19385)); t30101; }); });
(void)({ Value t30105 = get(K2_19033, NM(186), SITE(19386)); ({ const Value t30104 = ({ const Value t30103[] = {Value(1.0), Value((0.022 * m3_19037))}; call(G.max9_2201, undefined, t30103, uint32_t(2)); }); set(t30105, NM(290), t30104, SITE(19387)); t30104; }); });
(void)({ const Value t30106 = get(K2_19033, NM(186), SITE(19388)); invoke(t30106, NM(291), SITE(19389), nullptr, uint32_t(0)); });
return undefined;
}
// neck 72019
Value f1947(double T6_19142, Value q2_19090, Value o_19089, Value c2_19084) { 
double L5_19143 = (({ Value t30335 = get(q2_19090, NM(226), SITE(19609)); (num(t30335) - num(element(get(q2_19090, NM(124), SITE(19610)), 1.0))); }) * 0.96); Value e_19144 = ({ const Value t30336 = get(o_19089, NM(990), SITE(19611)); truthy(t30336) ? t30336 : Value(0.0); }); Value a2_19145 = (truthy(get(q2_19090, NM(162), SITE(19612))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19143 * 0.12))}), listed({Value(0.1), Value((L5_19143 * 0.55))}), listed({Value(0.14), Value((L5_19143 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19143 * 0.22))}), listed({Value(0.1), Value((L5_19143 * 0.62))}), listed({Value(0.16), Value(L5_19143)})}));
(void)({ const Value t30337 = c2_19084; invoke(t30337, NM(119), SITE(19613), nullptr, uint32_t(0)); });
(void)({ const Value t30338 = c2_19084; ({ Arr* t30339 = array(1); spread(t30339, element(a2_19145, 0.0)); const Value t30339r = invoke(t30338, NM(326), SITE(19614), t30339->a, uint32_t(t30339->n)); keep(t30339); t30339r; }); });
if (truthy(({ const bool t30340 = less(e_19144, Value(0.5), 1); !t30340 ? Value(t30340) : get(q2_19090, NM(162), SITE(19615)); }))) {
{
(void)({ const Value t30341 = c2_19084; ({ const Value t30342[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_19090, NM(124), SITE(19616)), 1.0))) + 0.14))}; invoke(t30341, NM(338), SITE(19617), t30342, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30343 = c2_19084; ({ const Value t30344[] = {element(element(a2_19145, 1.0), 0.0), element(element(a2_19145, 1.0), 1.0), element(element(a2_19145, 2.0), 0.0), element(element(a2_19145, 2.0), 1.0)}; invoke(t30343, NM(327), SITE(19618), t30344, uint32_t(4)); }); });
(void)({ const Value t30345 = c2_19084; ({ const Value t30346[] = {Value((num(element(element(a2_19145, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19145, 3.0), 1.0)) * 0.86)), element(element(a2_19145, 3.0), 0.0), element(element(a2_19145, 3.0), 1.0)}; invoke(t30345, NM(327), SITE(19619), t30346, uint32_t(4)); }); });
}
}
(void)({ const double t30347 = T6_19142; set(c2_19084, NM(290), Value(t30347), SITE(19620)); t30347; });
(void)({ const Value t30348 = c2_19084; invoke(t30348, NM(291), SITE(19621), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30349 = less(e_19144, Value(0.5), 1); !t30349 ? Value(t30349) : get(q2_19090, NM(162), SITE(19623)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_19090, NM(124), SITE(19622)), 1.0))) + 0.1))}) : element(a2_19145, 3.0));
}
// rays 73693
Value f1990(Value K2_19699, Value H7_19700) { Globals& G = *now_; 
const Value t31432 = K2_19699; needObject(t31432); Value c2_19701 = get(t31432, NM(186), SITE(20275)); Value L5_19702 = get(t31432, NM(207), SITE(20276)); Value box11_19703 = get(t31432, NM(476), SITE(20277)); Value right2_19704 = get(t31432, NM(595), SITE(20278)); Value yh_19705 = get(t31432, NM(856), SITE(20279)); Value f3_19706 = get(t31432, NM(116), SITE(20280)); Value here3_19707 = get(t31432, NM(501), SITE(20281)); Value world_19708 = get(t31432, NM(500), SITE(20282)); Value st6_19709 = get(t31432, NM(268), SITE(20283)); Value s2_19710 = get(t31432, NM(103), SITE(20284)); Value a2_19711 = ({ Value t31434; t31434 = ({ const Value t31435 = get(H7_19700, NM(329), SITE(20285)); if (t31435.none()) goto L31433; get(t31435, NM(60), SITE(20286)); }); L31433: t31434; });
(void)({ const Value t31436 = null; set(H7_19700, NM(895), t31436, SITE(20287)); t31436; });
if ((!truthy(a2_19711) || !truthy(call(G.DOM7_2313, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19712 = ({ const Value t31437[] = {({ Value t31439 = ({ Value t31438 = get(a2_19711, NM(1248), SITE(20288)); add(t31438, get(a2_19711, NM(417), SITE(20289))); }); add(t31439, Value((0.6 * num(get(a2_19711, NM(1249), SITE(20290)))))); })}; call(G.clamp4_264, undefined, t31437, uint32_t(1)); }); Value cl_19713 = get(here3_19707, NM(533), SITE(20291)); Value el2_19714 = get(L5_19702, NM(605), SITE(20292));
double on14_19715 = ({ double t31460 = ({ double t31457 = ({ double t31454 = ({ double t31452 = ({ double t31451 = ({ double t31449 = ({ double t31447 = ({ double t31446 = ({ Value t31442 = ({ const Value t31440[] = {cl_19713, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31440, uint32_t(3)); }); (num(t31442) * (1.0 - num(({ const Value t31441[] = {cl_19713, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31441, uint32_t(3)); })))); }); (t31446 * num(({ const Value t31443[] = {({ const Value t31444[] = {get(world_19708, NM(492), SITE(20293)), Value(881.0), Value(({ double t31445 = (num(get(st6_19709, NM(174), SITE(20294))) * 0.8); (t31445 + (num(s2_19710) / 40000.0)); }))}; call(G.noise_269, undefined, t31444, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31443, uint32_t(3)); }))); }); Jmax(t31447, (num(lid6_19712) * 0.95)); }); (t31449 * num(({ const Value t31448[] = {el2_19714, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31448, uint32_t(3)); }))); }); (t31451 * (1.0 - num(({ const Value t31450[] = {el2_19714, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31450, uint32_t(3)); })))); }); (t31452 * (1.0 - num(get(L5_19702, NM(1250), SITE(20295))))); }); (t31454 * (1.0 - (0.75 * num(({ const Value t31453 = get(here3_19707, NM(489), SITE(20296)); truthy(t31453) ? t31453 : Value(0.0); }))))); }); (t31457 * (1.0 - num(({ const Value t31455[] = {({ const Value t31456 = get(here3_19707, NM(534), SITE(20297)); truthy(t31456) ? t31456 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31455, uint32_t(3)); })))); }); (t31460 * (truthy(get(({ const Value t31459 = ({ Value t31458 = get(get(world_19708, NM(104), SITE(20298)), NM(675), SITE(20299)); element(t31458, get(here3_19707, NM(650), SITE(20300))); }); truthy(t31459) ? t31459 : Value(object()); }), NM(744), SITE(20301))) ? 0.6 : 1.0)); });
if (((on14_19715 < 0.02) || ((num(yh_19705) - num(get(box11_19703, NM(8), SITE(20302)))) < 20.0))) {
return undefined;
}
Value P15_19716 = ({ const Value t31461[] = {K2_19699}; call(G.place2_2312, undefined, t31461, uint32_t(1)); });
if (less(get(P15_19716, NM(450), SITE(20303)), Value(0.0), 2)) {
return undefined;
}
double w_19717 = (num(right2_19704) - num(get(box11_19703, NM(7), SITE(20304)))); double h4_19718 = (num(yh_19705) - num(get(box11_19703, NM(8), SITE(20305)))); double kx2_19719 = (G.GW_2304 / w_19717); double ky2_19720 = (G.GH_2305 / h4_19718); Value q2_19721 = ({ const Value t31463 = H7_19700; Value t31462 = get(t31463, NM(1251), SITE(20306)); if (!truthy(t31462)) { t31462 = made(SHAPE(379), {({ const Value t31464[] = {Value(({ double t31465 = G.GW_2304; (t31465 * G.GH_2305); }))}; construct(global(NM(205), SITE(20308)), t31464, uint32_t(1)); }), ({ const Value t31466[] = {Value(({ double t31467 = G.GW_2304; (t31467 * G.GH_2305); }))}; construct(global(NM(205), SITE(20309)), t31466, uint32_t(1)); }), ({ const Value t31468[] = {Value(({ double t31469 = G.GW_2304; (t31469 * G.GH_2305); }))}; construct(global(NM(205), SITE(20310)), t31468, uint32_t(1)); }), ({ const Value t31470[] = {Value(({ double t31471 = G.GW_2304; (t31471 * G.GH_2305); }))}; construct(global(NM(205), SITE(20311)), t31470, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31463, NM(1251), t31462, SITE(20307)); } t31462; });
if (!truthy(get(q2_19721, NM(907), SITE(20312)))) {
{
(void)({ const Value t31472 = ({ double t31476 = G.GW_2304; f1988(Value(t31476), Value(G.GH_2305), undefined, undefined); }); const Value t31473 = t31472; needObject(t31473); ({ const Value t31474 = get(t31473, NM(907), SITE(20313)); set(q2_19721, NM(907), t31474, SITE(20314)); t31474; }); ({ const Value t31475 = get(t31473, NM(127), SITE(20315)); set(q2_19721, NM(127), t31475, SITE(20316)); t31475; }); t31472; });
(void)({ const Value t31482 = ({ Value t31478; t31478 = ({ const Value t31479 = get(q2_19721, NM(127), SITE(20317)); const Value t31480 = get(t31479, NM(871), SITE(20318)); if (t31480.none()) goto L31477; ({ const Value t31481[] = {Value(G.GW_2304), Value(G.GH_2305)}; call(t31480, t31479, t31481, uint32_t(2)); }); }); L31477: t31478; }); set(q2_19721, NM(1252), t31482, SITE(20319)); t31482; });
(void)({ const Value t31483 = ({ double t31487 = G.PW_2306; f1988(Value(t31487), Value(G.PH_2307), undefined, undefined); }); const Value t31484 = t31483; needObject(t31484); ({ const Value t31485 = get(t31484, NM(907), SITE(20320)); set(q2_19721, NM(724), t31485, SITE(20321)); t31485; }); ({ const Value t31486 = get(t31484, NM(127), SITE(20322)); set(q2_19721, NM(1253), t31486, SITE(20323)); t31486; }); t31483; });
(void)({ const Value t31493 = ({ Value t31489; t31489 = ({ const Value t31490 = get(q2_19721, NM(1253), SITE(20324)); const Value t31491 = get(t31490, NM(871), SITE(20325)); if (t31491.none()) goto L31488; ({ const Value t31492[] = {Value(G.PW_2306), Value(G.PH_2307)}; call(t31491, t31490, t31492, uint32_t(2)); }); }); L31488: t31489; }); set(q2_19721, NM(1254), t31493, SITE(20326)); t31493; });
}
}
if (!truthy(({ Value t31495; t31495 = ({ const Value t31496 = get(q2_19721, NM(1252), SITE(20327)); if (t31496.none()) goto L31494; get(t31496, NM(235), SITE(20328)); }); L31494: t31495; }))) {
return undefined;
}
if (truthy(({ const bool t31499 = ({ double t31498 = ({ Value t31497 = get(H7_19700, NM(126), SITE(20329)); (num(t31497) - num(get(q2_19721, NM(126), SITE(20330)))); }); (t31498 >= G.EVERY3_2309); }); t31499 ? Value(t31499) : get(get(H7_19700, NM(1255), SITE(20331)), NM(1159), SITE(20332)); }))) {
{
double dt_19723 = ({ Value t31500 = get(K2_19699, NM(502), SITE(20333)); (num(t31500) - num(get(q2_19721, NM(502), SITE(20334)))); }); Value whole3_19724 = ({ const bool t31501 = (!((dt_19723 >= 0.0) && (dt_19723 < 4.0)) || (std::fabs((num(s2_19710) - num(get(q2_19721, NM(103), SITE(20335))))) > ((60.0 * dt_19723) + 200.0))); t31501 ? Value(t31501) : get(get(H7_19700, NM(1255), SITE(20336)), NM(1159), SITE(20337)); }); double flow2_19725 = (truthy(whole3_19724) ? 1.0 : (1.0 - std::exp(((-dt_19723) / G.CALM3_2310))));
(void)({ const Value t31502 = get(K2_19699, NM(502), SITE(20338)); set(q2_19721, NM(502), t31502, SITE(20339)); t31502; });
(void)({ const Value t31503 = s2_19710; set(q2_19721, NM(103), t31503, SITE(20340)); t31503; });
(void)({ const Value t31504 = listed({get(P15_19716, NM(477), SITE(20341)), get(P15_19716, NM(560), SITE(20342)), Value(h4_19718)}); set(q2_19721, NM(575), t31504, SITE(20343)); t31504; });
(void)({ const Value t31505 = get(H7_19700, NM(126), SITE(20344)); set(q2_19721, NM(126), t31505, SITE(20345)); t31505; });
const Value t31506 = q2_19721; needObject(t31506); Value T6_19726 = get(t31506, NM(790), SITE(20346)); Value B14_19727 = get(t31506, NM(365), SITE(20347)); Value R6_19728 = get(t31506, NM(329), SITE(20348)); Value S44_19729 = get(t31506, NM(846), SITE(20349));
(void)({ const Value t31507 = T6_19726; ({ const Value t31508[] = {Value(1.0)}; invoke(t31507, NM(204), SITE(20350), t31508, uint32_t(1)); }); });
for (Walk t31509(get(H7_19700, NM(446), SITE(20351))); t31509.next();) { const Value t31510 = listOf(t31509.now()); Value e_19747 = element(t31510, 0.0); Value x_19748 = element(t31510, 1.0); Value y_19749 = element(t31510, 2.0); Value W9_19750 = element(t31510, 3.0); Value t_19751 = element(t31510, 4.0); Value al_19752 = element(t31510, 5.0);
{
Value m3_19753 = get(e_19747, NM(60), SITE(20352));
if (!truthy(m3_19753)) {
continue;
}
double i0_19754 = Jmax(0.0, std::ceil((((num(x_19748) - num(get(box11_19703, NM(7), SITE(20353)))) * kx2_19719) - 0.5))); double i1_19755 = ({ double t31512 = (G.GW_2304 - 1.0); Jmin(t31512, std::floor(((({ Value t31511 = add(x_19748, W9_19750); (num(t31511) - num(get(box11_19703, NM(7), SITE(20354)))); }) * kx2_19719) - 0.5))); }); double j0_19756 = Jmax(0.0, std::ceil((((num(y_19749) - num(get(box11_19703, NM(8), SITE(20355)))) * ky2_19720) - 0.5))); double j1_19757 = ({ double t31514 = (G.GH_2305 - 1.0); Jmin(t31514, std::floor(((({ Value t31513 = add(y_19749, t_19751); (num(t31513) - num(get(box11_19703, NM(8), SITE(20356)))); }) * ky2_19720) - 0.5))); }); double ax2_19758 = ((num(get(e_19747, NM(863), SITE(20357))) / num(W9_19750)) / kx2_19719); double ay2_19759 = ((num(get(e_19747, NM(1256), SITE(20358))) / num(t_19751)) / ky2_19720); double bx4_19760 = ((({ double t31515 = (num(add(get(box11_19703, NM(7), SITE(20359)), Value((0.5 / kx2_19719)))) - num(x_19748)); (t31515 * num(get(e_19747, NM(863), SITE(20360)))); }) / num(W9_19750)) - 0.5); double by3_19761 = ((({ double t31516 = (num(add(get(box11_19703, NM(8), SITE(20361)), Value((0.5 / ky2_19720)))) - num(y_19749)); (t31516 * num(get(e_19747, NM(1256), SITE(20362)))); }) / num(t_19751)) - 0.5); Value cw_19762 = get(e_19747, NM(863), SITE(20363)); double xe_19763 = (num(cw_19762) - 1.0); double ye_19764 = (num(get(e_19747, NM(1256), SITE(20364))) - 1.0);
{ double j_19765 = j0_19756;
for (; (j_19765 <= j1_19757); (j_19765 = (j_19765 + 1.0))) {
{
Value y__19766 = ({ const Value t31518[] = {Value((by3_19761 + (j_19765 * ay2_19759))), Value(0.0), Value(ye_19764)}; call(G.clamp4_264, undefined, t31518, uint32_t(3)); }); double v_19767 = double(i32(num(y__19766)) | i32(0.0)); double fy2_19768 = (num(y__19766) - v_19767); double o_19769 = (v_19767 * num(cw_19762)); double o2_19770 = (Jmin(ye_19764, (v_19767 + 1.0)) * num(cw_19762));
{ double i_19771 = i0_19754;
for (; (i_19771 <= i1_19755); (i_19771 = (i_19771 + 1.0))) {
{
Value x__19772 = ({ const Value t31520[] = {Value((bx4_19760 + (i_19771 * ax2_19758))), Value(0.0), Value(xe_19763)}; call(G.clamp4_264, undefined, t31520, uint32_t(3)); }); double u_19773 = double(i32(num(x__19772)) | i32(0.0)); double u2_19774 = Jmin(xe_19763, (u_19773 + 1.0)); double fx2_19775 = (num(x__19772) - u_19773); Value a3_19776 = element(m3_19753, ((o_19769 + u_19773) * 4.0)); Value b_19777 = element(m3_19753, ((o2_19770 + u_19773) * 4.0));
(void)({ const Value t31521 = T6_19726; const Value t31522 = Value(({ double t31526 = ({ double t31525 = j_19765; (t31525 * G.GW_2304); }); (t31526 + i_19771); })); const Value t31523 = element(t31521, t31522); const double t31524 = (num(t31523) * ({ double t31527 = (1.0 - (((num(add(a3_19776, Value(((num(element(m3_19753, ((o_19769 + u2_19774) * 4.0))) - num(a3_19776)) * fx2_19775)))) * (1.0 - fy2_19768)) / 255.0) * num(al_19752))); (t31527 - (((num(add(b_19777, Value(((num(element(m3_19753, ((o2_19770 + u2_19774) * 4.0))) - num(b_19777)) * fx2_19775)))) * fy2_19768) / 255.0) * num(al_19752))); })); put(t31521, t31522, Value(t31524)); t31524; });
}
} }
}
} }
}
}
Value Q6_19730 = ({ const Value t31529 = q2_19721; Value t31528 = get(t31529, NM(1257), SITE(20365)); if (!truthy(t31528)) { t31528 = ({ const Value t31530[] = {Value(({ double t31531 = (G.GW_2304 + 1.0); (t31531 * (G.GH_2305 + 1.0)); }))}; construct(global(NM(205), SITE(20367)), t31530, uint32_t(1)); }); set(t31529, NM(1257), t31528, SITE(20366)); } t31528; }); double r__19731 = 11.0;
{ double j_19785 = 0.0;
for (; ({ double t31533 = j_19785; (t31533 < G.GH_2305); }); (j_19785 = (j_19785 + 1.0))) {
{
Value sum5_19786 = Value(0.0);
{ double i_19787 = 0.0;
for (; ({ double t31535 = i_19787; (t31535 < G.GW_2304); }); (i_19787 = (i_19787 + 1.0))) {
{
(void)(sum5_19786 = ({ Value t31538 = sum5_19786; add(t31538, element(T6_19726, ({ double t31537 = ({ double t31536 = j_19785; (t31536 * G.GW_2304); }); (t31537 + i_19787); }))); }));
(void)({ double t31545 = (({ double t31543 = ({ double t31542 = (j_19785 + 1.0); (t31542 * (G.GW_2304 + 1.0)); }); (t31543 + i_19787); }) + 1.0); ({ const Value t31544 = ({ Value t31541 = element(Q6_19730, (({ double t31540 = ({ double t31539 = j_19785; (t31539 * (G.GW_2304 + 1.0)); }); (t31540 + i_19787); }) + 1.0)); add(t31541, sum5_19786); }); put(Q6_19730, Value(t31545), t31544); t31544; }); });
}
} }
}
} }
double sx_19733 = (({ Value t31546 = get(P15_19716, NM(477), SITE(20368)); (num(t31546) - num(get(box11_19703, NM(7), SITE(20369)))); }) * kx2_19719); double sy_19734 = (({ Value t31547 = get(P15_19716, NM(560), SITE(20370)); (num(t31547) - num(get(box11_19703, NM(8), SITE(20371)))); }) * ky2_19720); double edge8_19735 = ({ double t31548 = G.GH_2305; (t31548 * (1.0 - Jmin(0.6, ((num(f3_19706) * 0.085) / h4_19718)))); }); double wide4_19736 = (G.GW_2304 * 0.42);
{ double j_19788 = 0.0;
for (; ({ double t31550 = j_19788; (t31550 < G.GH_2305); }); (j_19788 = (j_19788 + 1.0))) {
{ double i_19789 = 0.0;
for (; ({ double t31552 = i_19789; (t31552 < G.GW_2304); }); (i_19789 = (i_19789 + 1.0))) {
{
double d_19790 = (({ double t31553 = (i_19789 - sx_19733); Jhypot(t31553, ((j_19788 - sy_19734) * 1.2)); }) / wide4_19736);
(void)({ double t31569 = ({ double t31567 = ({ double t31566 = j_19788; (t31566 * G.GW_2304); }); (t31567 + i_19789); }); ({ const double t31568 = ((j_19788 > edge8_19735) ? 0.0 : (({ double t31565 = ({ Value t31562 = ({ const Value t31554[] = {element(T6_19726, ({ double t31556 = ({ double t31555 = j_19788; (t31555 * G.GW_2304); }); (t31556 + i_19789); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31554, uint32_t(3)); }); (num(t31562) * num(({ const Value t31557[] = {Value(({ Value t31561 = element(T6_19726, ({ double t31559 = ({ double t31558 = j_19788; (t31558 * G.GW_2304); }); (t31559 + i_19789); })); (num(t31561) - ({ double t31560 = i_19789; f1991(t31560, j_19788, r__19731, Q6_19730); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31557, uint32_t(3)); }))); }); (t31565 * num(({ const Value t31563[] = {Value((1.0 - ({ double t31564 = i_19789; f1991(t31564, j_19788, r__19731, Q6_19730); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31563, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19790) * d_19790) * 0.55)))))); put(B14_19727, Value(t31569), Value(t31568)); t31568; }); });
}
} }
} }
{ double n3_19791 = 0.0;
for (; (n3_19791 < 3.0); (n3_19791 = (n3_19791 + 1.0))) {
{
{ double j_19792 = 0.0;
for (; ({ double t31572 = j_19792; (t31572 < G.GH_2305); }); (j_19792 = (j_19792 + 1.0))) {
{
double o_19793 = ({ double t31573 = j_19792; (t31573 * G.GW_2304); });
Value a3_19794 = element(B14_19727, o_19793); Value b_19795 = a3_19794;
{ double i_19796 = 0.0;
for (; ({ double t31575 = i_19796; (t31575 < G.GW_2304); }); (i_19796 = (i_19796 + 1.0))) {
{
Value e_19797 = element(B14_19727, (o_19793 + (({ double t31576 = i_19796; (t31576 < (G.GW_2304 - 1.0)); }) ? (i_19796 + 1.0) : i_19796)));
(void)({ double t31579 = (o_19793 + i_19796); ({ const double t31578 = (num(add(({ Value t31577 = a3_19794; add(t31577, Value((2.0 * num(b_19795)))); }), e_19797)) / 4.0); put(B14_19727, Value(t31579), Value(t31578)); t31578; }); });
(void)(a3_19794 = b_19795);
(void)(b_19795 = e_19797);
}
} }
}
} }
{ double i_19798 = 0.0;
for (; ({ double t31581 = i_19798; (t31581 < G.GW_2304); }); (i_19798 = (i_19798 + 1.0))) {
{
Value a3_19799 = element(B14_19727, i_19798); Value b_19800 = a3_19799;
{ double j_19801 = 0.0;
for (; ({ double t31583 = j_19801; (t31583 < G.GH_2305); }); (j_19801 = (j_19801 + 1.0))) {
{
double o_19802 = ({ double t31585 = ({ double t31584 = j_19801; (t31584 * G.GW_2304); }); (t31585 + i_19798); }); Value e_19803 = element(B14_19727, (({ double t31586 = j_19801; (t31586 < (G.GH_2305 - 1.0)); }) ? (o_19802 + G.GW_2304) : o_19802));
(void)({ const double t31588 = (num(add(({ Value t31587 = a3_19799; add(t31587, Value((2.0 * num(b_19800)))); }), e_19803)) / 4.0); put(B14_19727, Value(o_19802), Value(t31588)); t31588; });
(void)(a3_19799 = b_19800);
(void)(b_19800 = e_19803);
}
} }
}
} }
}
} }
Value bent2_19737 = get(get(K2_19699, NM(268), SITE(20372)), NM(15), SITE(20373)); Value sunAz_19738 = get(P15_19716, NM(550), SITE(20374)); double mid6_19739 = (({ Value t31589 = add(get(box11_19703, NM(7), SITE(20375)), Value((w_19717 / 2.0))); (num(t31589) - num(get(box11_19703, NM(7), SITE(20376)))); }) * kx2_19719); double hor_19740 = ((num(yh_19705) - num(get(box11_19703, NM(8), SITE(20377)))) * ky2_19720); double su_19741 = std::tan(num(({ const Value t31590[] = {get(get(get(K2_19699, NM(602), SITE(20378)), NM(575), SITE(20379)), NM(605), SITE(20380)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31590, uint32_t(3)); })));
Value most2_19742 = Value(0.0);
{ double j_19804 = 0.0;
for (; ({ double t31592 = j_19804; (t31592 < G.GH_2305); }); (j_19804 = (j_19804 + 1.0))) {
{
double sum5_19805 = 0.0;
Value high__19806 = ({ const Value t31593[] = {Value((j_19804 - sy_19734)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31593, uint32_t(3)); });
{ double i_19807 = 0.0;
for (; ({ double t31595 = i_19807; (t31595 < G.GW_2304); }); (i_19807 = (i_19807 + 1.0))) {
{
double dx_19808 = (sx_19733 - i_19807); double dy_19809 = (sy_19734 - j_19804);
double len3_19810 = ({ const double t31597 = ({ double t31596 = dx_19808; Jhypot(t31596, dy_19809); }); truthy(t31597) ? t31597 : 1.0; }); double clear__19811 = (num(({ const Value t31598[] = {Value(len3_19810), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31598, uint32_t(3)); })) * num(high__19806)); double go4_19812 = Jmin(len3_19810, (G.GH_2305 * 0.95));
double v_19813 = 0.0;
if ((clear__19811 > 0.002)) {
{
(void)(dx_19808 = ({ double t31599 = dx_19808; (t31599 * ((go4_19812 / len3_19810) / G.STEPS3_2308)); }));
(void)(dy_19809 = ({ double t31600 = dy_19809; (t31600 * ((go4_19812 / len3_19810) / G.STEPS3_2308)); }));
double at19_19814 = ({ double t31603 = (Jmod(({ double t31601 = (i_19807 * 5.0); (t31601 + (j_19804 * 3.0)); }), 8.0) / 8.0); (t31603 * num(({ const Value t31602[] = {Value(len3_19810), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31602, uint32_t(3)); }))); });
double g_19815 = 1.0; double n3_19816 = 0.0; double U2_19817 = 0.0; double V5_19818 = 0.0; double dU_19819 = 0.0; double dV_19820 = 0.0; bool curve9_19821 = false;
if (truthy(bent2_19737)) {
{
double az_19822 = ((((i_19807 - mid6_19739) / kx2_19719) / num(f3_19706)) - num(sunAz_19738));
if ((std::fabs(az_19822) < 1.3)) {
{
(void)(curve9_19821 = true);
(void)(U2_19817 = std::tan(az_19822));
(void)(V5_19818 = ((((hor_19740 - j_19804) / ky2_19720) / num(f3_19706)) / std::cos(az_19822)));
(void)(dU_19819 = ({ double t31604 = (((-U2_19817) * go4_19812) / len3_19810); (t31604 / G.STEPS3_2308); }));
(void)(dV_19820 = ({ double t31605 = (((su_19741 - V5_19818) * go4_19812) / len3_19810); (t31605 / G.STEPS3_2308); }));
}
}
}
}
{ double k_19823 = 1.0;
for (; ({ double t31607 = k_19823; (t31607 <= G.STEPS3_2308); }); (k_19823 = (k_19823 + 1.0))) {
{
Value X_19824 = undefined; Value Y_19825 = undefined;
if (curve9_19821) {
{
double e_19833 = ((k_19823 + at19_19814) - 1.0); double u_19834 = ({ double t31608 = U2_19817; (t31608 + (dU_19819 * e_19833)); }); double z_19835 = std::atan(u_19834);
(void)(X_19824 = Value((mid6_19739 + ((num(add(Value(z_19835), sunAz_19738)) * num(f3_19706)) * kx2_19719))));
(void)(Y_19825 = Value((hor_19740 - (((({ double t31609 = V5_19818; (t31609 + (dV_19820 * e_19833)); }) * std::cos(z_19835)) * num(f3_19706)) * ky2_19720))));
}
} else {
{
(void)(X_19824 = Value(({ double t31611 = i_19807; (t31611 + ({ double t31610 = dx_19808; (t31610 * (k_19823 + at19_19814)); })); })));
(void)(Y_19825 = Value(({ double t31613 = j_19804; (t31613 + ({ double t31612 = dy_19809; (t31612 * (k_19823 + at19_19814)); })); })));
}
}
(void)(X_19824 = (less(X_19824, Value(0.0), 0) ? Value(0.0) : (({ Value t31614 = X_19824; less(t31614, Value((G.GW_2304 - 1.0)), 1); }) ? Value((G.GW_2304 - 1.0)) : X_19824)));
(void)(Y_19825 = (less(Y_19825, Value(0.0), 0) ? Value(0.0) : (({ Value t31615 = Y_19825; less(t31615, Value((G.GH_2305 - 1.0)), 1); }) ? Value((G.GH_2305 - 1.0)) : Y_19825)));
double a3_19826 = double(i32(num(X_19824)) | i32(0.0)); double b_19827 = double(i32(num(Y_19825)) | i32(0.0)); double p_19828 = (num(X_19824) - a3_19826); double r4_19829 = (num(Y_19825) - b_19827); double o_19830 = ((b_19827 * G.GW_2304) + a3_19826); double a1_19831 = ((a3_19826 < (G.GW_2304 - 1.0)) ? 1.0 : 0.0); double b1_19832 = ((b_19827 < (G.GH_2305 - 1.0)) ? G.GW_2304 : 0.0);
(void)(v_19813 = ({ double t31620 = v_19813; (t31620 + ({ double t31619 = ({ double t31618 = (({ double t31616 = (num(element(B14_19727, o_19830)) * (1.0 - p_19828)); (t31616 + (num(element(B14_19727, (o_19830 + a1_19831))) * p_19828)); }) * (1.0 - r4_19829)); (t31618 + (({ double t31617 = (num(element(B14_19727, (o_19830 + b1_19832))) * (1.0 - p_19828)); (t31617 + (num(element(B14_19727, ((o_19830 + b1_19832) + a1_19831))) * p_19828)); }) * r4_19829)); }); (t31619 * g_19815); })); }));
(void)(n3_19816 = ({ double t31621 = n3_19816; (t31621 + g_19815); }));
(void)(g_19815 = (g_19815 * 0.965));
}
} }
(void)(v_19813 = ({ double t31622 = v_19813; (t31622 * (clear__19811 / n3_19816)); }));
}
}
(void)({ double t31626 = ({ double t31624 = ({ double t31623 = j_19804; (t31623 * G.GW_2304); }); (t31624 + i_19807); }); ({ const double t31625 = v_19813; put(R6_19728, Value(t31626), Value(t31625)); t31625; }); });
(void)(sum5_19805 = ({ double t31627 = sum5_19805; (t31627 + v_19813); }));
}
} }
(void)(sum5_19805 = ({ double t31628 = sum5_19805; (t31628 / G.GW_2304); }));
{ double i_19836 = 0.0;
for (; ({ double t31630 = i_19836; (t31630 < G.GW_2304); }); (i_19836 = (i_19836 + 1.0))) {
{
double v_19837 = ({ double t31637 = ({ double t31635 = ({ double t31634 = j_19804; (t31634 * G.GW_2304); }); (t31635 + i_19836); }); ({ const double t31636 = Jmax(0.0, ({ Value t31633 = element(R6_19728, ({ double t31632 = ({ double t31631 = j_19804; (t31631 * G.GW_2304); }); (t31632 + i_19836); })); (num(t31633) - (0.72 * sum5_19805)); })); put(R6_19728, Value(t31637), Value(t31636)); t31636; }); });
if (less(Value(v_19837), most2_19742, 1)) {
(void)(most2_19742 = Value(v_19837));
}
}
} }
}
} }
{ double j_19838 = 0.0;
for (; ({ double t31639 = j_19838; (t31639 < G.GH_2305); }); (j_19838 = (j_19838 + 1.0))) {
{
Value a3_19839 = element(R6_19728, ({ double t31640 = j_19838; (t31640 * G.GW_2304); })); Value b_19840 = a3_19839;
{ double i_19841 = 0.0;
for (; ({ double t31642 = i_19841; (t31642 < G.GW_2304); }); (i_19841 = (i_19841 + 1.0))) {
{
Value e_19842 = element(R6_19728, ({ double t31645 = ({ double t31643 = j_19838; (t31643 * G.GW_2304); }); (t31645 + ({ double t31644 = (G.GW_2304 - 1.0); Jmin(t31644, (i_19841 + 1.0)); })); })); double v_19843 = (num(add(({ Value t31646 = a3_19839; add(t31646, Value((2.0 * num(b_19840)))); }), e_19842)) / 4.0);
(void)(a3_19839 = b_19840);
(void)(b_19840 = e_19842);
(void)({ const double t31649 = v_19843; put(R6_19728, Value(({ double t31648 = ({ double t31647 = j_19838; (t31647 * G.GW_2304); }); (t31648 + i_19841); })), Value(t31649)); t31649; });
}
} }
}
} }
{ double j_19844 = 1.0;
for (; ({ double t31651 = j_19844; (t31651 < G.GH_2305); }); (j_19844 = (j_19844 + 1.0))) {
{ double i_19845 = 0.0;
for (; ({ double t31653 = i_19845; (t31653 < G.GW_2304); }); (i_19845 = (i_19845 + 1.0))) {
(void)({ double t31662 = ({ double t31660 = ({ double t31659 = j_19844; (t31659 * G.GW_2304); }); (t31660 + i_19845); }); ({ const double t31661 = ({ double t31658 = (0.6 * num(element(R6_19728, ({ double t31655 = ({ double t31654 = j_19844; (t31654 * G.GW_2304); }); (t31655 + i_19845); })))); (t31658 + (0.4 * num(element(R6_19728, ({ double t31657 = ({ double t31656 = (j_19844 - 1.0); (t31656 * G.GW_2304); }); (t31657 + i_19845); }))))); }); put(R6_19728, Value(t31662), Value(t31661)); t31661; }); });
} }
} }
{ double i_19846 = 0.0;
for (; ({ double t31664 = i_19846; less(Value(t31664), lengthOf(R6_19728, SITE(20381)), 0); }); (i_19846 = (i_19846 + 1.0))) {
(void)({ const Value t31665 = S44_19729; const Value t31666 = Value(i_19846); const Value t31667 = element(t31665, t31666); const Value t31668 = add(t31667, Value((({ Value t31669 = element(R6_19728, i_19846); (num(t31669) - num(element(S44_19729, i_19846))); }) * flow2_19725))); put(t31665, t31666, t31668); t31668; });
} }
(void)(most2_19742 = ({ const Value t31670 = q2_19721; const Value t31672 = get(t31670, NM(3), SITE(20382)); const Value t31673 = add(t31672, Value(({ double t31675 = ({ Value t31674 = most2_19742; (num(t31674) - num(get(q2_19721, NM(3), SITE(20383)))); }); (t31675 * (truthy(whole3_19724) ? 1.0 : (flow2_19725 * 0.5))); }))); set(t31670, NM(3), t31673, SITE(20384)); t31673; }));
double gain2_19743 = (1.0 / Jmax(0.1, num(most2_19742))); Value C7_19744 = ({ const Value t31676 = K2_19699; ({ const Value t31677[] = {get(L5_19702, NM(349), SITE(20385)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31678[] = {el2_19714, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31678, uint32_t(3)); })))))}; invoke(t31676, NM(556), SITE(20386), t31677, uint32_t(3)); }); }); Value D11_19745 = get(get(q2_19721, NM(1252), SITE(20387)), NM(235), SITE(20388));
{ double j_19847 = 0.0;
for (; ({ double t31680 = j_19847; (t31680 < G.GH_2305); }); (j_19847 = (j_19847 + 1.0))) {
{
double t_19848 = ({ double t31682 = ({ double t31681 = G.GH_2305; (t31681 - j_19847); }); (t31682 / G.GH_2305); }); double fall3_19849 = ({ Value t31686 = ({ const Value t31683[] = {Value(({ double t31684 = j_19847; (t31684 / G.GH_2305); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31683, uint32_t(3)); }); (num(t31686) * (0.62 + (0.38 * num(({ const Value t31685[] = {Value(t_19848), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31685, uint32_t(3)); }))))); });
{ double i_19850 = 0.0;
for (; ({ double t31688 = i_19850; (t31688 < G.GW_2304); }); (i_19850 = (i_19850 + 1.0))) {
{
double o_19851 = (({ double t31690 = ({ double t31689 = j_19847; (t31689 * G.GW_2304); }); (t31690 + i_19850); }) * 4.0); double an2_19852 = ({ double t31691 = ((i_19850 - sx_19733) / kx2_19719); std::atan2(t31691, (Jmax(0.001, (j_19847 - sy_19734)) / ky2_19720)); }); double r4_19853 = ({ double t31692 = (i_19850 - sx_19733); Jhypot(t31692, (j_19847 - sy_19734)); }); double th2_19854 = (0.55 + (0.9 * num(({ const Value t31693[] = {Value(({ double t31700 = ({ double t31696 = (0.6 * num(({ const Value t31694[] = {Value(r4_19853), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31694, uint32_t(3)); }))); (t31696 * num(({ const Value t31695[] = {get(world_19708, NM(492), SITE(20389)), Value(882.0), Value(((an2_19852 * 7.0) + (num(get(K2_19699, NM(502), SITE(20390))) * 0.008)))}; call(G.noise_269, undefined, t31695, uint32_t(3)); }))); }); (t31700 + ({ double t31699 = (0.4 * num(({ const Value t31697[] = {Value(r4_19853), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31697, uint32_t(3)); }))); (t31699 * num(({ const Value t31698[] = {get(world_19708, NM(492), SITE(20391)), Value(883.0), Value(((an2_19852 * 15.0) - (num(get(K2_19699, NM(502), SITE(20392))) * 0.006)))}; call(G.noise_269, undefined, t31698, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31693, uint32_t(3)); })))); Value v_19855 = ({ const Value t31701[] = {Value(((num(({ const Value t31702[] = {Value(Jpow((num(element(S44_19729, ({ double t31704 = ({ double t31703 = j_19847; (t31703 * G.GW_2304); }); (t31704 + i_19850); }))) * gain2_19743), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31702, uint32_t(3)); })) * fall3_19849) * th2_19854))}; call(G.clamp4_264, undefined, t31701, uint32_t(1)); });
(void)({ const Value t31705 = element(C7_19744, 0.0); put(D11_19745, Value(o_19851), t31705); t31705; });
(void)({ const Value t31706 = element(C7_19744, 1.0); put(D11_19745, Value((o_19851 + 1.0)), t31706); t31706; });
(void)({ const Value t31707 = element(C7_19744, 2.0); put(D11_19745, Value((o_19851 + 2.0)), t31707); t31707; });
(void)({ const double t31708 = (255.0 * num(v_19855)); put(D11_19745, Value((o_19851 + 3.0)), Value(t31708)); t31708; });
}
} }
}
} }
(void)({ const Value t31709 = ({ double t31713 = G.GW_2304; double t31714 = G.GH_2305; Value t31715 = get(q2_19721, NM(907), SITE(20397)); f1988(Value(t31713), Value(t31714), t31715, get(q2_19721, NM(127), SITE(20398))); }); const Value t31710 = t31709; needObject(t31710); ({ const Value t31711 = get(t31710, NM(907), SITE(20393)); set(q2_19721, NM(907), t31711, SITE(20394)); t31711; }); ({ const Value t31712 = get(t31710, NM(127), SITE(20395)); set(q2_19721, NM(127), t31712, SITE(20396)); t31712; }); t31709; });
(void)({ const Value t31716 = get(q2_19721, NM(127), SITE(20399)); ({ const Value t31717[] = {get(q2_19721, NM(1252), SITE(20400)), Value(0.0), Value(0.0)}; invoke(t31716, NM(243), SITE(20401), t31717, uint32_t(3)); }); });
Value E2_19746 = get(get(q2_19721, NM(1254), SITE(20402)), NM(235), SITE(20403));
{ double j_19856 = 0.0;
for (; ({ double t31719 = j_19856; (t31719 < G.PH_2307); }); (j_19856 = (j_19856 + 1.0))) {
{
double y_19857 = ({ double t31720 = j_19856; (t31720 / G.PH_2307); }); double bell5_19858 = ({ Value t31723 = ({ const Value t31721[] = {Value(y_19857), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31721, uint32_t(3)); }); (num(t31723) * (1.0 - num(({ const Value t31722[] = {Value(y_19857), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31722, uint32_t(3)); })))); });
{ double i_19859 = 0.0;
for (; ({ double t31725 = i_19859; (t31725 < G.PW_2306); }); (i_19859 = (i_19859 + 1.0))) {
{
double v_19860 = 0.0;
{ double e_19863 = (-2.0);
for (; (e_19863 < 3.0); (e_19863 = (e_19863 + 1.0))) {
(void)(v_19860 = ({ double t31731 = v_19860; (t31731 + (num(element(S44_19729, ({ double t31730 = ({ double t31727 = (G.GH_2305 - 2.0); (t31727 * G.GW_2304); }); add(Value(t31730), ({ const Value t31728[] = {Value(({ double t31729 = i_19859; (t31729 + e_19863); })), Value(0.0), Value((G.GW_2304 - 1.0))}; call(G.clamp4_264, undefined, t31728, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19861 = (({ double t31733 = ({ double t31732 = j_19856; (t31732 * G.PW_2306); }); (t31733 + i_19859); }) * 4.0); Value tear_19862 = ({ const Value t31734[] = {Value((0.62 + (1.5 * num(({ const Value t31735[] = {get(world_19708, NM(492), SITE(20404)), Value((890.0 + j_19856)), Value(({ double t31736 = (i_19859 / 9.0); (t31736 + (num(get(K2_19699, NM(502), SITE(20405))) * 0.12)); }))}; call(G.noise_269, undefined, t31735, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31734, uint32_t(1)); });
(void)({ const Value t31738 = ({ const Value t31737[] = {element(C7_19744, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31737, uint32_t(3)); }); put(E2_19746, Value(o_19861), t31738); t31738; });
(void)({ const Value t31740 = ({ const Value t31739[] = {element(C7_19744, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31739, uint32_t(3)); }); put(E2_19746, Value((o_19861 + 1.0)), t31740); t31740; });
(void)({ const Value t31742 = ({ const Value t31741[] = {element(C7_19744, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31741, uint32_t(3)); }); put(E2_19746, Value((o_19861 + 2.0)), t31742); t31742; });
(void)({ const double t31744 = (((255.0 * num(({ const Value t31743[] = {Value((v_19860 * gain2_19743)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31743, uint32_t(3)); }))) * bell5_19858) * num(tear_19862)); put(E2_19746, Value((o_19861 + 3.0)), Value(t31744)); t31744; });
}
} }
}
} }
(void)({ const Value t31745 = ({ double t31749 = G.PW_2306; double t31750 = G.PH_2307; Value t31751 = get(q2_19721, NM(724), SITE(20410)); f1988(Value(t31749), Value(t31750), t31751, get(q2_19721, NM(1253), SITE(20411))); }); const Value t31746 = t31745; needObject(t31746); ({ const Value t31747 = get(t31746, NM(907), SITE(20406)); set(q2_19721, NM(724), t31747, SITE(20407)); t31747; }); ({ const Value t31748 = get(t31746, NM(127), SITE(20408)); set(q2_19721, NM(1253), t31748, SITE(20409)); t31748; }); t31745; });
(void)({ const Value t31752 = get(q2_19721, NM(1253), SITE(20412)); ({ const Value t31753[] = {get(q2_19721, NM(1254), SITE(20413)), Value(0.0), Value(0.0)}; invoke(t31752, NM(243), SITE(20414), t31753, uint32_t(3)); }); });
}
}
double A3_19722 = (on14_19715 * num(get(P15_19716, NM(450), SITE(20415))));
(void)({ const Value t31754 = c2_19701; invoke(t31754, NM(35), SITE(20416), nullptr, uint32_t(0)); });
(void)({ const Value t31755 = TX(396); set(c2_19701, NM(517), t31755, SITE(20417)); t31755; });
(void)({ const Value t31757 = ({ const Value t31756[] = {Value((0.62 * A3_19722))}; call(G.clamp4_264, undefined, t31756, uint32_t(1)); }); set(c2_19701, NM(30), t31757, SITE(20418)); t31757; });
(void)({ const bool t31758 = true; set(c2_19701, NM(1258), Value(t31758), SITE(20419)); t31758; });
(void)({ const Value t31759 = c2_19701; ({ const Value t31760[] = {get(q2_19721, NM(907), SITE(20420)), get(box11_19703, NM(7), SITE(20421)), get(box11_19703, NM(8), SITE(20422)), Value(w_19717), Value(h4_19718)}; invoke(t31759, NM(47), SITE(20423), t31760, uint32_t(5)); }); });
(void)({ const Value t31761 = c2_19701; invoke(t31761, NM(40), SITE(20424), nullptr, uint32_t(0)); });
(void)({ const Value t31762 = made(SHAPE(380), {get(q2_19721, NM(724), SITE(20425)), Value(A3_19722)}); set(H7_19700, NM(895), t31762, SITE(20426)); t31762; });
return undefined;
}
// rim0 80200
double f2177(Value q2_21360) { Globals& G = *now_; 
return ({ double t34561 = (({ Value t34560 = ({ const Value t34559[] = {q2_21360}; call(G.farOf_299, undefined, t34559, uint32_t(1)); }); (num(t34560) - num(get(q2_21360, NM(57), SITE(22239)))); }) - 0.35); (t34561 + (Jmin(0.0, num(get(q2_21360, NM(57), SITE(22240)))) * 0.9)); });
}
Value w2177(const Call& c) { (void)c;  return Value(f2177(c[0])); }
// to2 83610
Value f2352(double u_23053, double v2_23054, Value X_23047, double l_23049, Value x02_23041, Box* SP_22228, double N8_23040, Box* c2_22125, Box* Y_22293, Box* i_23044) { Globals& G = *now_; 
Value x_23055 = add(X_23047, Value((l_23049 * u_23053))); Value j2_23056 = ({ const Value t38652[] = {Value(({ double t38653 = (num(x_23055) - num(x02_23041)); (t38653 / num(SP_22228->v)); })), Value(0.0), Value((N8_23040 - 1.001))}; call(G.clamp4_264, undefined, t38652, uint32_t(3)); }); double a2_23057 = std::floor(num(j2_23056));
(void)({ const Value t38654 = c2_22125->v; ({ const Value t38655[] = {x_23055, Value(({ Value t38657 = add(element(Y_22293->v, i_23044->v), Value((l_23049 * v2_23054))); Jmax(num(t38657), num(add(({ const Value t38656[] = {element(Y_22293->v, a2_23057), element(Y_22293->v, (a2_23057 + 1.0)), Value((num(j2_23056) - a2_23057))}; call(G.mix3_265, undefined, t38656, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38654, NM(276), SITE(24619), t38655, uint32_t(2)); }); });
return undefined;
}
// h5 84807
double f2443(double k2_23747, double gy_23729, Value M1_23730) { 
return (gy_23729 + ((num(element(M1_23730, 1.0)) - gy_23729) * k2_23747));
}
// folk4 85138
Value f2463(Value X_23900, Value z_23901, Value o_23902, Box* note2_22231, Box* c2_22125, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* WX_22184, Box* f3_22146, Box* dz_22138, Box* PY_22162, Value world_22127, Box* land2_22143, Box* tone3_22226, Box* L5_22183, Box* line10_22222, Box* airy2_22224, Box* time_22140, Box* carX_22156, Box* s2_22148, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* v_22135, Box* vel_22134, Box* k_22145, Box* H0_22155, Box* yh_22158, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
if (truthy(note2_22231->v)) {
return ({ ({ const Value t40995 = note2_22231->v; ({ const Value t40996[] = {listed({TX(2020), X_23900, z_23901, o_23902, get(c2_22125->v, NM(30), SITE(25973))})}; invoke(t40995, NM(2), SITE(25974), t40996, uint32_t(1)); }); }); undefined; });
}
Value x_23903 = f2588(X_23900, z_23901, carX_22156, s2_22148, f3_22146, dz_22138);
if ((less(x_23903, Value((num(get(box11_22126, NM(7), SITE(25975))) - 25.0)), 0) || less(x_23903, add(right2_22160->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t40999 = WX_22184->v; !truthy(t40999) ? t40999 : Value(!truthy((o_23902 = ({ const Value t40997 = WX_22184->v; ({ const Value t40998[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), X_23900, o_23902}; invoke(t40997, NM(1571), SITE(25976), t40998, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23904 = ({ double t41000 = (num(f3_22146->v) / num(add(z_23901, dz_22138->v))); (t41000 * num(get(G.FINE_1859, NM(302), SITE(25977)))); }); double y_23905 = ({ double t41005 = f2589((less(z_23901, Value(52.0), 0) ? ({ const Value t41001 = world_22127; ({ const Value t41002[] = {X_23900}; invoke(t41001, NM(42), SITE(25978), t41002, uint32_t(1)); }); }) : ({ const Value t41003 = land2_22143->v; ({ const Value t41004[] = {X_23900, z_23901}; invoke(t41003, NM(81), SITE(25979), t41004, uint32_t(2)); }); })), z_23901, yh_22158, H0_22155, f3_22146, dz_22138); (t41005 + (less(z_23901, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22183->v, NM(575), SITE(25980)), Value(0.05), 1)) {
{
(void)({ Value t41008 = c2_22125->v; ({ const Value t41007 = ({ const Value t41006[] = {G.BLACK8_2646, Value((0.28 * num(get(L5_22183->v, NM(575), SITE(25981)))))}; call(G.css2_2566, undefined, t41006, uint32_t(2)); }); set(t41008, NM(27), t41007, SITE(25982)); t41007; }); });
(void)({ const Value t41009 = c2_22125->v; invoke(t41009, NM(119), SITE(25983), nullptr, uint32_t(0)); });
(void)({ const Value t41010 = c2_22125->v; ({ const Value t41011[] = {x_23903, Value(y_23905), Value((0.35 * m3_23904)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2629)}; invoke(t41010, NM(324), SITE(25984), t41011, uint32_t(7)); }); });
(void)({ const Value t41012 = c2_22125->v; invoke(t41012, NM(204), SITE(25985), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t41013 = get(o_23902, NM(801), SITE(25986)); !truthy(t41013) ? t41013 : Value((m3_23904 > 3.0)); }))) {
{
Value T7_23908 = ({ const Value t41015 = ({ Value t41014 = G.SEAT3_2675; element(t41014, get(o_23902, NM(801), SITE(25987))); }); truthy(t41015) ? t41015 : get(G.SEAT3_2675, NM(974), SITE(25988)); }); Value k2_23909 = ({ const Value t41016 = get(o_23902, NM(152), SITE(25989)); truthy(t41016) ? t41016 : Value(1.0); });
(void)({ Value t41022 = c2_22125->v; ({ const Value t41021 = ({ const Value t41017[] = {({ const Value t41018[] = {f2609(z_23901, ({ const Value t41019 = L5_22183->v; ({ const Value t41020[] = {element(T7_23908, 0.0)}; invoke(t41019, NM(193), SITE(25990), t41020, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25991)), Value((0.3 * num(get(L5_22183->v, NM(65), SITE(25992)))))}; call(G.mixc3_2567, undefined, t41018, uint32_t(3)); })}; call(G.css2_2566, undefined, t41017, uint32_t(1)); }); set(t41022, NM(27), t41021, SITE(25993)); t41021; }); });
(void)({ Value t41025 = c2_22125->v; ({ const Value t41024 = ({ const Value t41023[] = {line10_22222->v, Value((0.6 * (1.0 - f2607(z_23901, st6_22128, here3_22153))))}; call(G.css2_2566, undefined, t41023, uint32_t(2)); }); set(t41025, NM(289), t41024, SITE(25994)); t41024; }); });
(void)({ const double t41026 = 0.8; set(c2_22125->v, NM(290), Value(t41026), SITE(25995)); t41026; });
(void)({ const Value t41027 = c2_22125->v; invoke(t41027, NM(119), SITE(25996), nullptr, uint32_t(0)); });
(void)({ const Value t41028 = c2_22125->v; ({ const Value t41029[] = {Value((num(x_23903) - ((num(element(T7_23908, 1.0)) * num(k2_23909)) * m3_23904))), Value((y_23905 - ((0.41 * num(k2_23909)) * m3_23904))), Value((((num(element(T7_23908, 1.0)) * 2.0) * num(k2_23909)) * m3_23904)), Value(((0.41 * num(k2_23909)) * m3_23904))}; invoke(t41028, NM(120), SITE(25997), t41029, uint32_t(4)); }); });
(void)({ const Value t41030 = c2_22125->v; invoke(t41030, NM(204), SITE(25998), nullptr, uint32_t(0)); });
(void)({ const Value t41031 = c2_22125->v; invoke(t41031, NM(291), SITE(25999), nullptr, uint32_t(0)); });
if (truthy(element(T7_23908, 2.0))) {
{
(void)({ const Value t41032 = c2_22125->v; invoke(t41032, NM(119), SITE(26000), nullptr, uint32_t(0)); });
(void)({ const Value t41033 = c2_22125->v; ({ const Value t41034[] = {Value((num(x_23903) - ((num(element(T7_23908, 1.0)) * num(k2_23909)) * m3_23904))), Value((y_23905 - ((0.2 * num(k2_23909)) * m3_23904)))}; invoke(t41033, NM(326), SITE(26001), t41034, uint32_t(2)); }); });
(void)({ const Value t41035 = c2_22125->v; ({ const Value t41036[] = {add(x_23903, Value(((num(element(T7_23908, 1.0)) * num(k2_23909)) * m3_23904))), Value((y_23905 - ((0.2 * num(k2_23909)) * m3_23904)))}; invoke(t41035, NM(276), SITE(26002), t41036, uint32_t(2)); }); });
(void)({ const Value t41037 = c2_22125->v; invoke(t41037, NM(291), SITE(26003), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t41045 = c2_22125->v; f1148(t41045, x_23903, Value(y_23905), Value(m3_23904), ({ Obj* t41038 = object(10); copyInto(t41038, o_23902); t41038->put(NM(1062), ({ const Value t41039[] = {o_23902}; call(G.own4_1962, undefined, t41039, uint32_t(1)); })); t41038->put(NM(502), time_22140->v); t41038->put(NM(460), f2464(({ const Value t41040 = get(o_23902, NM(460), SITE(26004)); truthy(t41040) ? t41040 : element(G.SHIRTS_2692, 0.0); }), tone3_22226, z_23901, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41038->put(NM(258), f2464(({ const Value t41041 = get(o_23902, NM(258), SITE(26005)); truthy(t41041) ? t41041 : element(G.TROUSERS_2693, 0.0); }), tone3_22226, z_23901, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41038->put(NM(283), f2464(get(o_23902, NM(283), SITE(26006)), tone3_22226, z_23901, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41038->put(NM(469), f2464(get(o_23902, NM(469), SITE(26007)), tone3_22226, z_23901, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41038->put(NM(284), f2464(({ const Value t41042 = get(o_23902, NM(284), SITE(26008)); truthy(t41042) ? t41042 : TX(374); }), tone3_22226, z_23901, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41038->put(NM(510), f2464(({ const Value t41043 = get(o_23902, NM(510), SITE(26009)); truthy(t41043) ? t41043 : TX(1418); }), tone3_22226, z_23901, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41038->put(NM(49), ({ const Value t41044[] = {line10_22222->v, Value((0.7 * (1.0 - f2607(z_23901, st6_22128, here3_22153))))}; call(G.css2_2566, undefined, t41044, uint32_t(2)); })); Value{t41038}; })); });
(void)({ Value t41047; t41047 = ({ const Value t41048 = WX_22184->v; if (t41048.none()) goto L41046; ({ const Value t41049[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), x_23903, Value(y_23905), Value(m3_23904), o_23902}; invoke(t41048, NM(1572), SITE(26010), t41049, uint32_t(5)); }); }); L41046: t41047; });
return undefined;
}
Value w2463(const Call& c) { (void)c; Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22126 = c.fn->held_()[3]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22127 = c.fn->held_()[9]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22128 = c.fn->held_()[18]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2463(c[0], c[1], c[2], note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, time_22140, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); }
// tone 85187
Value w2468(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23924 = c.fn->held_()[1]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22128 = c.fn->held_()[5]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23935 = c[0]; 
return ({ const Value t41123[] = {({ const Value t41124[] = {f2609(z_23924, ({ const Value t41125 = L5_22183->v; ({ const Value t41126[] = {v2_23935}; invoke(t41125, NM(193), SITE(26064), t41126, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(26065)), Value((0.35 * num(get(L5_22183->v, NM(65), SITE(26066)))))}; call(G.mixc3_2567, undefined, t41124, uint32_t(3)); })}; call(G.css2_2566, undefined, t41123, uint32_t(1)); });
}
// outdoors 85707
Value f2507(Value f4_24161, Box* inTunnel_22243, Box* tunnels_22279, Box* c2_22125, Value box11_22126, Box* right2_22160, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* PX_22161, Box* PY_22162, Value world_22127, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { 
Value l_24162 = (truthy(inTunnel_22243->v) ? Value(array()) : ({ const Value t41677 = ({ const Value t41675 = ({ const Value t41673 = tunnels_22279->v; ({ const Value t41674[] = {Value(function(w2508, "", 1, {}, 2))}; invoke(t41673, NM(70), SITE(26353), t41674, uint32_t(1)); }); }); ({ const Value t41676[] = {Value(function(w2509, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t41675, NM(16), SITE(26354), t41676, uint32_t(1)); }); }); ({ const Value t41678[] = {Value(function(w2510, "", 1, {}, 2))}; invoke(t41677, NM(70), SITE(26355), t41678, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24162, SITE(26356)))) {
return ({ call(f4_24161, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41679 = c2_22125->v; invoke(t41679, NM(35), SITE(26357), nullptr, uint32_t(0)); });
(void)({ const Value t41680 = c2_22125->v; invoke(t41680, NM(119), SITE(26358), nullptr, uint32_t(0)); });
(void)({ const Value t41681 = c2_22125->v; ({ const Value t41682[] = {get(box11_22126, NM(7), SITE(26359)), get(box11_22126, NM(8), SITE(26360))}; invoke(t41681, NM(326), SITE(26361), t41682, uint32_t(2)); }); });
(void)({ const Value t41683 = c2_22125->v; ({ const Value t41684[] = {right2_22160->v, get(box11_22126, NM(8), SITE(26362))}; invoke(t41683, NM(276), SITE(26363), t41684, uint32_t(2)); }); });
(void)({ const Value t41685 = c2_22125->v; ({ const Value t41686[] = {right2_22160->v, add(bot_22159->v, Value(2.0))}; invoke(t41685, NM(276), SITE(26364), t41686, uint32_t(2)); }); });
(void)({ const Value t41687 = c2_22125->v; ({ const Value t41688[] = {get(box11_22126, NM(7), SITE(26365)), add(bot_22159->v, Value(2.0))}; invoke(t41687, NM(276), SITE(26366), t41688, uint32_t(2)); }); });
(void)({ const Value t41689 = c2_22125->v; invoke(t41689, NM(277), SITE(26367), nullptr, uint32_t(0)); });
for (Walk t41690(l_24162); t41690.next();) { Value q2_24166 = t41690.now();
{
(void)({ const Value t41691 = c2_22125->v; ({ const Value t41692[] = {element(element(q2_24166, 0.0), 0.0), add(bot_22159->v, Value(2.0))}; invoke(t41691, NM(326), SITE(26368), t41692, uint32_t(2)); }); });
(void)({ const Value t41693 = c2_22125->v; ({ const Value t41694[] = {element(element(q2_24166, (num(lengthOf(q2_24166, SITE(26369))) - 1.0)), 0.0), add(bot_22159->v, Value(2.0))}; invoke(t41693, NM(276), SITE(26370), t41694, uint32_t(2)); }); });
{ double i_24167 = (num(lengthOf(q2_24166, SITE(26371))) - 1.0);
for (; (i_24167 >= 0.0); (i_24167 = (i_24167 - 1.0))) {
(void)({ const Value t41696 = c2_22125->v; ({ const Value t41697[] = {element(element(q2_24166, i_24167), 0.0), element(element(q2_24166, i_24167), 1.0)}; invoke(t41696, NM(276), SITE(26372), t41697, uint32_t(2)); }); });
} }
(void)({ const Value t41698 = c2_22125->v; invoke(t41698, NM(277), SITE(26373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41699 = c2_22125->v; invoke(t41699, NM(121), SITE(26374), nullptr, uint32_t(0)); });
(void)call(f4_24161, undefined, nullptr, uint32_t(0));
(void)({ const Value t41700 = c2_22125->v; invoke(t41700, NM(40), SITE(26375), nullptr, uint32_t(0)); });
return undefined;
}
// function 90113
Value w2787(const Call& c) { (void)c;   const Value c2_25641 = c.fn->held_()[0];  Value p_25669 = c[0]; Value i_25670 = c[1]; 
return ({ const Value t44724 = c2_25641; const Value t44725 = element(t44724, (truthy(i_25670) ? TX(257) : TX(258))); ({ const Value t44726[] = {element(p_25669, 0.0), element(p_25669, 1.0)}; call(t44725, t44724, t44726, uint32_t(2)); }); });
}
// whitering 91833
Value f2845(Value K2_26095) { Globals& G = *now_; 
const Value t45588 = K2_26095; needObject(t45588); Value c2_26096 = get(t45588, NM(186), SITE(28871)); Value css12_26097 = get(t45588, NM(555), SITE(28872)); Value PX_26098 = get(t45588, NM(592), SITE(28873)); Value PY_26099 = get(t45588, NM(593), SITE(28874)); Value W9_26100 = get(K2_26095, NM(500), SITE(28875)); Value top3_26101 = get(G.LEVEL5_2894, NM(1647), SITE(28876)); double st6_26102 = 6.0; Value up6_26103 = Value(array()); Value low9_26104 = Value(array()); Value mid6_26105 = Value(array());

{ Box* x_26115 = box(Value((num(get(get(K2_26095, NM(476), SITE(28877)), NM(7), SITE(28878))) - 20.0)));
for (bool t45589 = false;; t45589 = true) { if (t45589) { x_26115 = box(x_26115->v); (void)(x_26115->v = add(x_26115->v, Value(st6_26102)));
 } if (!({ Value t45590 = x_26115->v; less(t45590, add(get(K2_26095, NM(595), SITE(28879)), Value(20.0)), 2); })) break;
{
Value z_26116 = Value(300.0);

{ double e_26122 = 0.0;
for (; (e_26122 < 3.0); (e_26122 = (e_26122 + 1.0))) {
(void)(z_26116 = ({ const Value t45592[] = {W9_26100, f2849(z_26116, K2_26095, x_26115, PX_26098)}; call(G.far3_1205, undefined, t45592, uint32_t(2)); }));
} }
Value X_26118 = f2849(z_26116, K2_26095, x_26115, PX_26098); Value on14_26119 = ({ const Value t45593 = W9_26100; ({ const Value t45594[] = {X_26118, Value(function(w2850, "", 1, {}, 2))}; invoke(t45593, NM(267), SITE(28880), t45594, uint32_t(2)); }); }); double h4_26120 = ({ double t45607 = ({ double t45603 = ({ double t45601 = ({ double t45599 = (num(({ const Value t45595 = get(K2_26095, NM(104), SITE(28881)); ({ const Value t45596[] = {X_26118, add(z_26116, Value(90.0))}; invoke(t45595, NM(81), SITE(28882), t45596, uint32_t(2)); }); })) - num(top3_26101)); Jmin(Jmin(10.0, t45599), ((num(({ const Value t45597 = get(K2_26095, NM(104), SITE(28883)); ({ const Value t45598[] = {X_26118, add(z_26116, Value(200.0))}; invoke(t45597, NM(81), SITE(28884), t45598, uint32_t(2)); }); })) - num(top3_26101)) + 3.0)); }); (t45601 * num(({ const Value t45600[] = {on14_26119, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45600, uint32_t(3)); }))); }); (t45603 * num(({ const Value t45602[] = {z_26116, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45602, uint32_t(3)); }))); }); (t45607 * ({ double t45606 = (0.8 + (0.25 * num(({ const Value t45604[] = {get(W9_26100, NM(492), SITE(28885)), Value(1782.0), Value((num(X_26118) / 60.0))}; call(G.noise_269, undefined, t45604, uint32_t(3)); })))); (t45606 + (0.14 * num(({ const Value t45605[] = {get(W9_26100, NM(492), SITE(28886)), Value(1783.0), Value((num(X_26118) / 17.0))}; call(G.noise_269, undefined, t45605, uint32_t(3)); })))); })); });
if ((h4_26120 < 0.4)) {
{
(void)f2846(up6_26103, c2_26096, low9_26104, css12_26097, K2_26095, mid6_26105);
continue;
}
}
(void)({ const Value t45608 = up6_26103; ({ const Value t45609[] = {listed({x_26115->v, ({ const Value t45610[] = {add(top3_26101, Value(h4_26120)), z_26116}; call(PY_26099, undefined, t45610, uint32_t(2)); })})}; invoke(t45608, NM(2), SITE(28887), t45609, uint32_t(1)); }); });
(void)({ const Value t45611 = mid6_26105; ({ const Value t45612[] = {listed({x_26115->v, ({ const Value t45613[] = {add(top3_26101, Value((h4_26120 * 0.5))), z_26116}; call(PY_26099, undefined, t45613, uint32_t(2)); })})}; invoke(t45611, NM(2), SITE(28888), t45612, uint32_t(1)); }); });
(void)({ const Value t45614 = low9_26104; ({ const Value t45615[] = {listed({x_26115->v, ({ const Value t45616[] = {Value((num(top3_26101) - 2.0)), z_26116}; call(PY_26099, undefined, t45616, uint32_t(2)); })})}; invoke(t45614, NM(2), SITE(28889), t45615, uint32_t(1)); }); });
}
} }
(void)f2846(up6_26103, c2_26096, low9_26104, css12_26097, K2_26095, mid6_26105);
return undefined;
}
// function 91897
Value w2855(const Call& c) { (void)c;   const Value on14_26174 = c.fn->held_()[0]; const Value i0_26163 = c.fn->held_()[1]; const Value dx_26166 = c.fn->held_()[2];  Value i_26175 = c[0]; 
return Value(less(({ const Value t45717[] = {Value((num(add(i0_26163, i_26175)) * num(dx_26166)))}; call(on14_26174, undefined, t45717, uint32_t(1)); }), Value(0.6), 1));
}
// function 92267
Value w2889(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26429 = c.fn->held_()[0];  Value t_26439 = c[0]; 
return ({ const Value t46191[] = {K2_26429, t_26439}; call(G.greats_2931, undefined, t46191, uint32_t(2)); });
}
// function 93237
Value w2935(const Call& c) { (void)c;   const Value K2_26614 = c.fn->held_()[0]; const Value D11_26635 = c.fn->held_()[1]; const Value z_26616 = c.fn->held_()[2];  Value q2_26721 = c[0]; 
return ({ const Value t46923 = K2_26614; ({ const Value t46924[] = {add(element(q2_26721, 0.0), D11_26635), z_26616}; invoke(t46923, NM(593), SITE(29625), t46924, uint32_t(2)); }); });
}
// function 98788
Value w3016(const Call& c) { (void)c;   const Value K2_27269 = c.fn->held_()[0]; const Value X_27270 = c.fn->held_()[1]; const Value z_27271 = c.fn->held_()[2]; const Value i_27272 = c.fn->held_()[3];   
(void)({ const Value t48107 = K2_27269; ({ const Value t48108[] = {Value((num(X_27270) - 2.9)), z_27271, ({ Obj* t48109 = object(3); copyInto(t48109, ({ const Value t48110 = K2_27269; ({ const Value t48111[] = {i_27272}; invoke(t48110, NM(631), SITE(30370), t48111, uint32_t(1)); }); })); t48109->put(NM(361), TX(1320)); t48109->put(NM(801), TX(1497)); Value{t48109}; })}; invoke(t48107, NM(505), SITE(30371), t48108, uint32_t(3)); }); });
(void)({ const Value t48112 = K2_27269; ({ const Value t48113[] = {add(X_27270, Value(3.8)), z_27271, ({ Obj* t48114 = object(4); copyInto(t48114, ({ const Value t48115 = K2_27269; ({ const Value t48116[] = {add(i_27272, Value(1.0))}; invoke(t48115, NM(631), SITE(30372), t48116, uint32_t(1)); }); })); t48114->put(NM(84), ((Jmod(num(get(K2_27269, NM(502), SITE(30373))), 20.0) < 9.0) ? TX(1075) : TX(1074))); t48114->put(NM(297), Value(2.0)); t48114->put(NM(469), TX(2172)); Value{t48114}; })}; invoke(t48112, NM(505), SITE(30374), t48113, uint32_t(3)); }); });
return undefined;
}
// T6 99743
Value f3040(double i_27455, Value T_2_27451) { 
return element(T_2_27451, i_27455);
}
// function 104069
Value w3214(const Call& c) { (void)c;     Value __28965 = c[0]; Value e_28966 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_28966) * 3.3))}), listed({Value(20.0), Value((num(e_28966) * 3.3))})});
}
// function 104127
Value w3220(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29025 = num(c.fn->held_()[0]); const double D11_29027 = num(c.fn->held_()[1]);  Value __29028 = c[0]; Value e_29029 = c[1]; 
return listed({listed({Value((((-h4_29025) + 2.0) + ((num(e_29029) * (G.STOPS_3287 - 4.0)) / 8.0))), Value((D11_29027 + 1.2))}), listed({Value((((-h4_29025) + 2.0) + ((num(e_29029) * (G.STOPS_3287 - 4.0)) / 8.0))), Value(((D11_29027 + 5.9) + (std::sin(((num(e_29029) / 8.0) * M_PI)) * 1.0)))})});
}
// r4 111497
Value f3321(double n3_29964, Value world_29946, Box* i_29958) { Globals& G = *now_; 
return ({ const Value t53684[] = {get(world_29946, NM(492), SITE(33628)), Value((2360.0 + n3_29964)), i_29958->v}; call(G.hash_268, undefined, t53684, uint32_t(3)); });
}
// garage3 112147
Value f3357(double h4_30302, Value q2_30303, Value P15_30290, double w_30299, Value mat5_30292, Value K2_30289, Value L5_30296, Value i_30293) { Globals& G = *now_; 
(void)({ const Value t54529 = P15_30290; ({ const Value t54530[] = {Value(0.0), Value(0.0), Value(w_30299), Value(h4_30302), ({ const Value t54531[] = {q2_30303}; call(mat5_30292, undefined, t54531, uint32_t(1)); })}; invoke(t54529, NM(476), SITE(34018), t54530, uint32_t(5)); }); });
{ double y_30304 = 4.2;
for (; (y_30304 < (h4_30302 - 1.0)); (void)(y_30304 = (y_30304 + 2.9))) {
(void)({ const Value t54533 = P15_30290; ({ const Value t54534[] = {Value(0.5), Value(y_30304), Value((w_30299 - 1.0)), Value(1.3), ({ const Value t54535 = K2_30289; ({ const Value t54536[] = {({ const Value t54537 = K2_30289; ({ const Value t54538[] = {({ const Value t54539 = L5_30296; ({ const Value t54540[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54539, NM(193), SITE(34019), t54540, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30296, NM(65), SITE(34020)))))}; invoke(t54537, NM(556), SITE(34021), t54538, uint32_t(3)); }); })}; invoke(t54535, NM(555), SITE(34022), t54536, uint32_t(1)); }); }), Value(false)}; invoke(t54533, NM(476), SITE(34023), t54534, uint32_t(6)); }); });
} }
(void)({ const Value t54541 = P15_30290; ({ const Value t54542[] = {Value(1.0), Value(0.1), Value((w_30299 - 2.0)), Value(3.0), ({ const Value t54543[] = {K2_30289, Value(0.3)}; call(G.glass2_3504, undefined, t54543, uint32_t(2)); })}; invoke(t54541, NM(476), SITE(34024), t54542, uint32_t(5)); }); });
(void)({ double t54546 = (num(i_30293) * 3.0); f615(K2_30289, P15_30290, Value(1.0), 0.1, (w_30299 - 2.0), 3.0, Value(t54546), ({ const Value t54544 = L5_30296; ({ const Value t54545[] = {Value(0.3), Value(0.7)}; invoke(t54544, NM(154), SITE(34025), t54545, uint32_t(2)); }); })); });
(void)({ const Value t54547 = P15_30290; ({ const Value t54548[] = {Value((w_30299 * 0.4)), Value(0.0), Value((w_30299 * 0.2)), Value(3.6), ({ const Value t54549[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30292, undefined, t54549, uint32_t(1)); })}; invoke(t54547, NM(476), SITE(34026), t54548, uint32_t(5)); }); });
return undefined;
}
// function 115339
Value w3398(const Call& c) { (void)c;   const Value q2_30645 = c.fn->held_()[0];  Value o_30698 = c[0]; 
return Value(((!truthy(get(o_30698, NM(780), SITE(34701))) && ({ Value t55712 = get(o_30698, NM(103), SITE(34702)); less(t55712, Value((num(get(q2_30645, NM(60), SITE(34703))) - 260.0)), 1); })) && ({ Value t55713 = get(o_30698, NM(103), SITE(34704)); less(t55713, add(get(q2_30645, NM(129), SITE(34705)), Value(260.0)), 0); })));
}
// function 117597
Value w3500(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const double S44_31270 = num(c.fn->held_()[2]); const Value st6_31256 = c.fn->held_()[3];   
return f3467(K2_31254, Q6_31255, 41.4, 1.3, 8.0, (0.55 * S44_31270), 3.0, st6_31256);
}
// gems 117972
Value f3550(double z_31619, double cell3_31620, double a2_31621, double b_31622, double share9_31623, Value K2_31573, Value Q6_31574) { 
return f3436(K2_31573, Q6_31574, Value(z_31619), made(SHAPE(574), {TX(2295), Value(cell3_31620), Value(share9_31623), listed({Value(a2_31621), Value(b_31622)}), Value(8.0)}));
}
// function 118024
Value w3553(const Call& c) { Globals& G = *now_; (void)c;   const double w_31636 = num(c.fn->held_()[0]); const double h4_31637 = num(c.fn->held_()[1]); const double sd_31635 = num(c.fn->held_()[2]);  Value B14_31639 = c[0]; 
return ({ const Value t57745 = G.TOWER2_3653; ({ const Value t57746[] = {B14_31639, Value(w_31636), Value(h4_31637), Value(sd_31635)}; invoke(t57745, NM(574), SITE(35960), t57746, uint32_t(4)); }); });
}
// fit5 119405
Value f3660(Value t_32482, double h5_32483, Value q__32484, Value P15_32468, Value K2_32457) { Globals& G = *now_; 
return ({ const Value t59608 = P15_32468; ({ const Value t59609[] = {t_32482, Value((-1.65)), Value(3.7), Value(Jmin(h5_32483, (4.5 / (num(lengthOf(t_32482, SITE(37165))) * 0.44)))), ({ const Value t59610[] = {K2_32457, q__32484, Value(0.95)}; call(G.lit5_3769, undefined, t59610, uint32_t(3)); })}; invoke(t59608, NM(39), SITE(37166), t59609, uint32_t(5)); }); });
}
// put7 122803
Value f3802(double dx__33556, double dy_33557, Value c2_33454, Value l_33536, Value S44_33537, Value K2_33445, Value z_33447) { 
(void)({ const Value t61894 = c2_33454; invoke(t61894, NM(119), SITE(38516), nullptr, uint32_t(0)); });
{ double e_33558 = 0.0;
for (; ({ double t61896 = e_33558; less(Value(t61896), lengthOf(l_33536, SITE(38517)), 0); }); (void)(e_33558 = (e_33558 + 6.0))) {
{
Value sh4_33559 = element(S44_33537, double(i32(({ Value t61897 = element(l_33536, (e_33558 + 3.0)); (num(t61897) * num(lengthOf(S44_33537, SITE(38518)))); })) | i32(0.0))); Value T6_33560 = element(l_33536, (e_33558 + 2.0));
(void)({ const Value t61898 = K2_33445; ({ const Value t61899[] = {c2_33454, (less(z_33447, Value(200.0), 1) ? ({ const Value t61901 = sh4_33559; Value t61900 = get(t61901, NM(92), SITE(38519)); if (!truthy(t61900)) { t61900 = f35(sh4_33559, Value(true)); set(t61901, NM(92), t61900, SITE(38520)); } t61900; }) : ({ const Value t61903 = sh4_33559; Value t61902 = get(t61903, NM(424), SITE(38521)); if (!truthy(t61902)) { t61902 = f35(sh4_33559, undefined); set(t61903, NM(424), t61902, SITE(38522)); } t61902; })), ({ Value t61904 = element(l_33536, e_33558); add(t61904, Value((dx__33556 * num(T6_33560)))); }), ({ Value t61905 = element(l_33536, (e_33558 + 1.0)); add(t61905, Value((dy_33557 * num(T6_33560)))); }), T6_33560}; invoke(t61898, NM(562), SITE(38523), t61899, uint32_t(5)); }); });
}
} }
(void)({ const Value t61906 = c2_33454; invoke(t61906, NM(204), SITE(38524), nullptr, uint32_t(0)); });
return undefined;
}
// function 123036
Value w3817(const Call& c) { (void)c;   const Value key7_33633 = c.fn->held_()[0];  Value q2_33690 = c[0]; 
return ({ const Value t62096 = element(q2_33690, key7_33633); truthy(t62096) ? t62096 : Value(0.0); });
}
// function 124439
Value w3960(const Call& c) { (void)c;   const double a2_34648 = num(c.fn->held_()[0]); const double w_34649 = num(c.fn->held_()[1]);  Value __34666 = c[0]; Value e_34667 = c[1]; 
return listed({listed({Value(((a2_34648 + 0.3) + ((num(e_34667) * (w_34649 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34648 + 0.3) + ((num(e_34667) * (w_34649 - 0.6)) / 8.0))), Value(2.6)})});
}
// arcadegate 124569
Value f3965(Value K2_34707, Value i_34708, Value T6_34709) { Globals& G = *now_; 
Value P15_34710 = ({ const Value t64843[] = {K2_34707, T6_34709}; call(G.at10_4024, undefined, t64843, uint32_t(2)); }); Value f3_34711 = ({ const Value t64844[] = {K2_34707}; call(G.near6_3183, undefined, t64844, uint32_t(1)); }); const Value t64845 = K2_34707; needObject(t64845); Value L5_34712 = get(t64845, NM(207), SITE(39965)); Value c2_34713 = get(t64845, NM(186), SITE(39966)); Value s2_34714 = get(i_34708, NM(492), SITE(39967)); Value n3_34715 = ({ const Value t64846[] = {K2_34707}; call(G.eve3_3916, undefined, t64846, uint32_t(1)); }); Value name_34716 = ({ Value t64848 = listed({TX(2483), TX(2484), TX(2485), TX(2486)}); element(t64848, ({ const Value t64847[] = {s2_34714, Value(4.0)}; call(G.mod2_3970, undefined, t64847, uint32_t(2)); })); });
Value signs_34717 = Value(array());
{ Box* q2_34719 = box(Value(0.0));
for (bool t64849 = false;; t64849 = true) { if (t64849) { q2_34719 = box(q2_34719->v); (q2_34719->v = Value((num(q2_34719->v) + 1.0)));
 } if (!less(q2_34719->v, Value(5.0), 2)) break;
{
double k_34720 = (1.0 - (num(q2_34719->v) * 0.13)); double y_34721 = (1.6 * (1.0 - k_34720));
(void)({ const Value t64850 = P15_34710; ({ const Value t64851[] = {listed({listed({Value(((-5.6) * k_34720)), Value(y_34721)}), listed({Value(((-5.6) * k_34720)), Value(((6.0 * k_34720) + y_34721))}), listed({Value(((-5.4) * k_34720)), Value(((9.0 * k_34720) + y_34721)), Value(0.0), Value(((9.2 * k_34720) + y_34721))}), listed({Value((5.4 * k_34720)), Value(((9.0 * k_34720) + y_34721)), Value((5.6 * k_34720)), Value(((6.0 * k_34720) + y_34721))}), listed({Value((5.6 * k_34720)), Value(y_34721)})}), ({ const Value t64852 = K2_34707; ({ const Value t64853[] = {({ const Value t64854 = K2_34707; ({ const Value t64855[] = {({ const Value t64856 = K2_34707; ({ const Value t64857[] = {({ const Value t64858 = L5_34712; ({ const Value t64859[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64858, NM(193), SITE(39968), t64859, uint32_t(1)); }); }), G.BLACK21_3899, Value((0.1 * num(q2_34719->v)))}; invoke(t64856, NM(556), SITE(39969), t64857, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34715))))}; invoke(t64854, NM(556), SITE(39970), t64855, uint32_t(3)); }); })}; invoke(t64852, NM(555), SITE(39971), t64853, uint32_t(1)); }); })}; invoke(t64850, NM(747), SITE(39972), t64851, uint32_t(2)); }); });
for (Walk t64860(listed({Value((-1.0)), Value(1.0)})); t64860.next();) { Value d_34722 = t64860.now();
(void)({ const Value t64861 = signs_34717; ({ const Value t64862[] = {Value(function(w3966, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34719), 0), K2_34707, P15_34710, d_34722, Value(k_34720), Value(y_34721), s2_34714}, 2))}; invoke(t64861, NM(1185), SITE(39973), t64862, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64863 = P15_34710; ({ const Value t64864[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64865 = K2_34707; ({ const Value t64866[] = {({ const Value t64867 = K2_34707; ({ const Value t64868[] = {({ const Value t64869 = L5_34712; ({ const Value t64870[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64869, NM(193), SITE(39974), t64870, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34715))))}; invoke(t64867, NM(556), SITE(39975), t64868, uint32_t(3)); }); })}; invoke(t64865, NM(555), SITE(39976), t64866, uint32_t(1)); }); }), Value(false)}; invoke(t64863, NM(562), SITE(39977), t64864, uint32_t(3)); }); });
for (Walk t64871(listed({Value((-1.0)), Value(1.0)})); t64871.next();) { Value d_34724 = t64871.now();
{ double q2_34725 = 0.0;
for (; (q2_34725 < 5.0); (q2_34725 = (q2_34725 + 1.0))) {
{
double k_34726 = (1.0 - (q2_34725 * 0.13)); double k2_34727 = (k_34726 - 0.115); double y_34728 = (1.6 * (1.0 - k_34726)); double y2_34729 = (1.6 * (1.0 - k2_34727));
(void)({ const Value t64873 = P15_34710; ({ const Value t64874[] = {listed({listed({Value(((num(d_34724) * 5.55) * k_34726)), Value(y_34728)}), listed({Value(((num(d_34724) * 5.55) * k2_34727)), Value(y2_34729)}), listed({Value(((num(d_34724) * 5.55) * k2_34727)), Value((y2_34729 + (2.5 * k2_34727)))}), listed({Value(((num(d_34724) * 5.55) * k_34726)), Value((y_34728 + (2.5 * k_34726)))})}), ({ const Value t64875 = K2_34707; ({ const Value t64876[] = {({ const Value t64877 = K2_34707; ({ const Value t64878[] = {({ const Value t64879 = K2_34707; ({ const Value t64880[] = {({ const Value t64881 = L5_34712; ({ const Value t64882[] = {({ Value t64884 = G.BAND_3903; element(t64884, ({ const Value t64883[] = {add(add(s2_34714, Value((q2_34725 * 3.0))), d_34724), Value(8.0)}; call(G.mod2_3970, undefined, t64883, uint32_t(2)); })); })}; invoke(t64881, NM(193), SITE(39978), t64882, uint32_t(1)); }); }), ({ const Value t64885 = K2_34707; ({ const Value t64886[] = {G.WARM25_3897, get(L5_34712, NM(104), SITE(39979)), Value(0.4)}; invoke(t64885, NM(556), SITE(39980), t64886, uint32_t(3)); }); }), Value(0.55)}; invoke(t64879, NM(556), SITE(39981), t64880, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34715)))}; invoke(t64877, NM(556), SITE(39982), t64878, uint32_t(3)); }); })}; invoke(t64875, NM(555), SITE(39983), t64876, uint32_t(1)); }); }), Value(false)}; invoke(t64873, NM(562), SITE(39984), t64874, uint32_t(3)); }); });
}
} }
}
for (Walk t64887(signs_34717); t64887.next();) { Value g_34730 = t64887.now();
(void)call(g_34730, undefined, nullptr, uint32_t(0));
}
{ double e_34731 = 0.0;
for (; (e_34731 < 5.0); (e_34731 = (e_34731 + 1.0))) {
(void)({ const Value t64889[] = {K2_34707, get(i_34708, NM(103), SITE(39985)), add(get(i_34708, NM(493), SITE(39986)), Value(0.1)), Value(({ double t64890 = (num(s2_34714) * 9.0); (t64890 + e_34731); })), Value(9.0), Value((0.9 + (0.1 * e_34731))), made(SHAPE(230), {Value(0.86)})}; call(G.goes_4028, undefined, t64889, uint32_t(7)); });
} }
for (Walk t64891(listed({Value((-1.0)), Value(1.0)})); t64891.next();) { Value d_34732 = t64891.now();
(void)({ const Value t64892 = P15_34710; ({ const Value t64893[] = {Value(((num(d_34732) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64894[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34711, undefined, t64894, uint32_t(1)); })}; invoke(t64892, NM(476), SITE(39987), t64893, uint32_t(5)); }); });
}
(void)({ const Value t64895 = P15_34710; ({ const Value t64896[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64897[] = {K2_34707, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3918, undefined, t64897, uint32_t(3)); })}; invoke(t64895, NM(747), SITE(39988), t64896, uint32_t(2)); }); });
(void)({ const Value t64898[] = {K2_34707, P15_34710, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34716, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3922, undefined, t64898, uint32_t(9)); });
Value l_34718 = Value(array());
{ double e_34733 = 0.0;
for (; (e_34733 <= 22.0); (e_34733 = (e_34733 + 1.0))) {
{
double a2_34734 = ((M_PI * e_34733) / 22.0);
(void)({ const Value t64900 = l_34718; ({ const Value t64901[] = {listed({Value(((-std::cos(a2_34734)) * 6.7)), Value((6.0 + (std::sin(a2_34734) * 5.0)))})}; invoke(t64900, NM(2), SITE(39989), t64901, uint32_t(1)); }); });
}
} }
(void)({ const Value t64902[] = {K2_34707, P15_34710, l_34718, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34715))), Value(1.2)}; call(G.lampRow_3246, undefined, t64902, uint32_t(6)); });
return undefined;
}
Value w3965(const Call& c) { (void)c;  return Value(f3965(c[0], c[1], c[2])); }
// flag2 124797
Value f3985(Value K2_34889, Value P15_34890, double a2_34891, double h4_34892, Value q2_34893, Value t_34894, Value seed2_34895) { Globals& G = *now_; if (missing(seed2_34895)) seed2_34895 = Value(0.0); 
Value f3_34896 = ({ const Value t65375[] = {K2_34889}; call(G.near6_3183, undefined, t65375, uint32_t(1)); }); double sw_34897 = ({ double t65377 = (0.12 * std::sin(num(add(Value(((num(get(K2_34889, NM(502), SITE(40180))) * 2.1) + (a2_34891 * 1.7))), seed2_34895)))); (t65377 + (num(({ const Value t65376 = get(get(K2_34889, NM(501), SITE(40181)), NM(578), SITE(40182)); truthy(t65376) ? t65376 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65378 = P15_34890; ({ const Value t65379[] = {listed({listed({listed({Value(a2_34891), Value(0.0)}), listed({Value(a2_34891), Value(h4_34892)}), listed({Value((a2_34891 + 0.62)), Value(h4_34892)})})}), ({ const Value t65380[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34896, undefined, t65380, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34890, NM(302), SITE(40183))))))}; invoke(t65378, NM(210), SITE(40184), t65379, uint32_t(3)); }); });
(void)({ const Value t65381 = P15_34890; ({ const Value t65382[] = {listed({listed({Value((a2_34891 + 0.02)), Value((h4_34892 - 0.02))}), listed({Value((a2_34891 + 0.6)), Value((h4_34892 - 0.02))}), listed({Value(((a2_34891 + 0.62) + sw_34897)), Value((h4_34892 * 0.56))}), listed({Value(((a2_34891 + 0.58) + (sw_34897 * 1.7))), Value((h4_34892 * 0.24))}), listed({Value((a2_34891 + 0.03)), Value((h4_34892 * 0.24))})}), ({ const Value t65383[] = {q2_34893}; call(f3_34896, undefined, t65383, uint32_t(1)); })}; invoke(t65381, NM(562), SITE(40185), t65382, uint32_t(2)); }); });
if (truthy(t_34894)) {
(void)({ const Value t65384[] = {K2_34889, P15_34890, t_34894, Value(((a2_34891 + 0.32) + (sw_34897 * 0.5))), Value((h4_34892 * 0.96)), Value(Jmin(0.44, ((h4_34892 * 0.68) / num(lengthOf(({ Arr* t65385 = array(1); spread(t65385, t_34894); Value{t65385}; }), SITE(40186)))))), ({ const Value t65386 = K2_34889; ({ const Value t65387[] = {({ const Value t65388 = K2_34889; ({ const Value t65389[] = {({ const Value t65390 = get(K2_34889, NM(207), SITE(40187)); ({ const Value t65391[] = {(less(({ Value t65393 = ({ Value t65392 = element(q2_34893, 0.0); add(t65392, element(q2_34893, 1.0)); }); add(t65393, element(q2_34893, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3896)}; invoke(t65390, NM(193), SITE(40188), t65391, uint32_t(1)); }); }), get(get(K2_34889, NM(207), SITE(40189)), NM(104), SITE(40190)), Value(0.1)}; invoke(t65388, NM(556), SITE(40191), t65389, uint32_t(3)); }); })}; invoke(t65386, NM(555), SITE(40192), t65387, uint32_t(1)); }); })}; call(G.down2_3915, undefined, t65384, uint32_t(7)); });
}
return undefined;
}
// strollers 126330
Value f4031(Value K2_35302) { Globals& G = *now_; 
Value t_35303 = ({ const Value t66505[] = {K2_35302}; call(G.hourOf_3905, undefined, t66505, uint32_t(1)); }); double G23_35304 = 3.6; const Value t66506 = K2_35302; needObject(t66506); Value c2_35305 = get(t66506, NM(186), SITE(40830)); Value world_35306 = get(t66506, NM(500), SITE(40831)); Value d_35307 = ({ const Value t66507[] = {K2_35302}; call(G.dayOf2_3904, undefined, t66507, uint32_t(1)); }); bool dress9_35308 = less(get(get(K2_35302, NM(501), SITE(40832)), NM(489), SITE(40833)), Value(0.1), 0);
double any2_35309 = 0.0;
for (Walk t66508(listed({get(K2_35302, NM(498), SITE(40834)), get(K2_35302, NM(103), SITE(40835)), get(K2_35302, NM(499), SITE(40836))})); t66508.next();) { Value X_35310 = t66508.now();
if (truthy(({ Value t66513 = G.CROWD_4079; element(t66513, ({ Value t66510; t66510 = ({ const Value t66512 = ({ const Value t66511[] = {K2_35302, X_35310}; call(G.lookAt2_3973, undefined, t66511, uint32_t(2)); }); if (t66512.none()) goto L66509; get(t66512, NM(256), SITE(40837)); }); L66509: t66510; })); }))) {
(void)(any2_35309 = 1.0);
}
}
if (!truthy(any2_35309)) {
return undefined;
}
{ double row9_35311 = 0.0;
for (; (row9_35311 < 3.0); (row9_35311 = (row9_35311 + 1.0))) {
{ double i_35312 = std::floor(((num(get(K2_35302, NM(498), SITE(40838))) - 26.0) / G23_35304)); double e_35313 = std::ceil((num(add(get(K2_35302, NM(499), SITE(40839)), Value(26.0))) / G23_35304));
for (; (i_35312 <= e_35313); (i_35312 = (i_35312 + 1.0))) {
{
double s2_35314 = ({ double t66516 = (i_35312 * 3.0); (t66516 + row9_35311); }); Value h4_35315 = ({ const Value t66517[] = {Value(s2_35314), Value(71.0)}; call(G.hash_268, undefined, t66517, uint32_t(2)); }); double X0_35316 = (num(({ double t66519 = i_35312; add(Value(t66519), ({ const Value t66518[] = {Value(s2_35314), Value(72.0)}; call(G.hash_268, undefined, t66518, uint32_t(2)); })); })) * G23_35304); Value look7_35317 = ({ Value t66521; t66521 = ({ const Value t66523 = ({ const Value t66522[] = {K2_35302, Value(X0_35316)}; call(G.lookAt2_3973, undefined, t66522, uint32_t(2)); }); if (t66523.none()) goto L66520; get(t66523, NM(256), SITE(40840)); }); L66520: t66521; }); Value n3_35318 = element(G.CROWD_4079, look7_35317);
if (!truthy(n3_35318)) {
continue;
}
Value on14_35319 = ({ const Value t66524[] = {Value((((({ double t66529 = (num(n3_35318) * num(({ const Value t66526 = ({ const Value t66525 = element(G.BUSY_4081, look7_35317); truthy(t66525) ? t66525 : G.DAYTIME_4082; }); ({ const Value t66527[] = {t_35303}; call(t66526, undefined, t66527, uint32_t(1)); }); }))); (t66529 * (1.0 - (0.45 * num(({ const Value t66528[] = {Value((num(get(get(K2_35302, NM(501), SITE(40841)), NM(489), SITE(40842))) * 2.0))}; call(G.clamp4_264, undefined, t66528, uint32_t(1)); }))))); }) * 0.62) - num(h4_35315)) * 45.0))}; call(G.clamp4_264, undefined, t66524, uint32_t(1)); });
if ((((((less(on14_35319, Value(0.02), 0) || less(({ const Value t66530 = world_35306; ({ const Value t66531[] = {Value((X0_35316 - 24.0))}; invoke(t66530, NM(685), SITE(40843), t66531, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66532 = world_35306; ({ const Value t66533[] = {Value(X0_35316)}; invoke(t66532, NM(685), SITE(40844), t66533, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66534 = world_35306; ({ const Value t66535[] = {Value((X0_35316 + 24.0))}; invoke(t66534, NM(685), SITE(40845), t66535, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66537; t66537 = ({ const Value t66539 = ({ const Value t66538[] = {K2_35302, Value((X0_35316 - 25.0))}; call(G.lookAt2_3973, undefined, t66538, uint32_t(2)); }); if (t66539.none()) goto L66536; get(t66539, NM(256), SITE(40846)); }); L66536: t66537; }))) || !truthy(({ Value t66541; t66541 = ({ const Value t66543 = ({ const Value t66542[] = {K2_35302, Value((X0_35316 + 25.0))}; call(G.lookAt2_3973, undefined, t66542, uint32_t(2)); }); if (t66543.none()) goto L66540; get(t66543, NM(256), SITE(40847)); }); L66540: t66541; })))) {
continue;
}
double dir_35320 = (less(({ const Value t66544[] = {Value(s2_35314), Value(73.0)}; call(G.hash_268, undefined, t66544, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35321 = less(({ const Value t66545[] = {Value(s2_35314), Value(74.0)}; call(G.hash_268, undefined, t66545, uint32_t(2)); }), Value(0.14), 0); const Value t66549 = listOf((still13_35321 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66546[] = {get(K2_35302, NM(502), SITE(40848)), Value((0.8 + (0.75 * num(({ const Value t66547[] = {Value(s2_35314), Value(75.0)}; call(G.hash_268, undefined, t66547, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66548[] = {Value(s2_35314), Value(76.0)}; call(G.hash_268, undefined, t66548, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3967, undefined, t66546, uint32_t(5)); }))); Value u_35322 = element(t66549, 0.0); Value a2_35323 = element(t66549, 1.0);
if (((num(a2_35323) * num(on14_35319)) < 0.03)) {
continue;
}
Value g_35324 = get(c2_35305, NM(30), SITE(40849)); double z_35325 = ({ double t66551 = (46.2 - (row9_35311 * 1.35)); (t66551 + (0.5 * num(({ const Value t66550[] = {Value(s2_35314), Value(77.0)}; call(G.hash_268, undefined, t66550, uint32_t(2)); })))); }); double X_35326 = (X0_35316 + (dir_35320 * num(u_35322))); bool pair3_35327 = (!still13_35321 && less(({ const Value t66552[] = {Value(s2_35314), Value(78.0)}; call(G.hash_268, undefined, t66552, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66553 = ((num(g_35324) * num(a2_35323)) * num(on14_35319)); set(c2_35305, NM(30), Value(t66553), SITE(40850)); t66553; });

if (pair3_35327) {
(void)f4032((X_35326 - (dir_35320 * 0.75)), (s2_35314 + 50021.0), still13_35321, u_35322, look7_35317, dress9_35308, t_35303, K2_35302, z_35325, d_35307, dir_35320);
}
(void)f4032(X_35326, s2_35314, still13_35321, u_35322, look7_35317, dress9_35308, t_35303, K2_35302, z_35325, d_35307, dir_35320);
(void)({ const Value t66554 = g_35324; set(c2_35305, NM(30), t66554, SITE(40851)); t66554; });
}
} }
} }
return undefined;
}
// slopes 129319
double f4053(Value sc_35498, Value X_35499, Value z_35500, Value h4_35501, Value side8_35502) { Globals& G = *now_; 
Value w_35503 = get(sc_35498, NM(4), SITE(41003)); Value id_35504 = get(get(w_35503, NM(104), SITE(41004)), NM(80), SITE(41005));
if ((!equal(id_35504, TX(560)) && !equal(id_35504, TX(56)))) {
return 0.0;
}
Value p_35505 = ({ const Value t66877 = w_35503; ({ const Value t66878[] = {X_35499, Value(function(w4054, "", 1, {}, 2))}; invoke(t66877, NM(267), SITE(41006), t66878, uint32_t(2)); }); });
if (less(p_35505, Value(0.05), 0)) {
return 0.0;
}
Value n3_35506 = ({ const Value t66879[] = {z_35500}; call(G.rowOf2_4177, undefined, t66879, uint32_t(1)); }); Value sd_35507 = get(w_35503, NM(492), SITE(41007)); Value x_35508 = add(X_35499, Value((less(side8_35502, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_35504, TX(56))) {
return (less(z_35500, Value(260.0), 0) ? 0.0 : ({ Value t66887 = ({ const Value t66880[] = {Value((num(add(({ Value t66883 = ({ const Value t66881[] = {sd_35507, add(Value(1700.0), n3_35506), Value((num(x_35508) / (num(z_35500) * 0.34)))}; call(G.noise_269, undefined, t66881, uint32_t(3)); }); add(t66883, Value((0.5 * num(({ const Value t66882[] = {sd_35507, add(Value(1705.0), n3_35506), Value((num(x_35508) / (num(z_35500) * 0.1)))}; call(G.noise_269, undefined, t66882, uint32_t(3)); }))))); }), p_35505)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t66880, uint32_t(3)); }); (num(t66887) * num(({ const Value t66884[] = {Value((num(h4_35501) - num(({ const Value t66885 = w_35503; ({ const Value t66886[] = {X_35499}; invoke(t66885, NM(42), SITE(41008), t66886, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t66884, uint32_t(3)); }))); }));
}
double g_35509 = ({ double t66890 = (num(({ const Value t66888[] = {sd_35507, add(Value(3580.0), n3_35506), Value((num(x_35508) / 90.0))}; call(G.noise_269, undefined, t66888, uint32_t(3)); })) * 0.7); (t66890 + (num(({ const Value t66889[] = {sd_35507, add(Value(3581.0), n3_35506), Value((num(x_35508) / 26.0))}; call(G.noise_269, undefined, t66889, uint32_t(3)); })) * 0.3)); });
return ({ double t66897 = ({ Value t66895 = ({ const Value t66891[] = {Value(((num(h4_35501) - num(({ const Value t66892 = w_35503; ({ const Value t66893[] = {X_35499}; invoke(t66892, NM(42), SITE(41009), t66893, uint32_t(1)); }); }))) + (7.0 * g_35509))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t66891, uint32_t(3)); }); (num(t66895) * num(({ const Value t66894[] = {add(p_35505, Value((g_35509 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t66894, uint32_t(3)); }))); }); (t66897 * num(({ const Value t66896[] = {z_35500, Value(88.0), Value(130.0)}; call(G.ease_267, undefined, t66896, uint32_t(3)); }))); });
}
// function 129715
Value w4115(const Call& c) { (void)c;     Value t_35995 = c[0]; 
return get(t_35995, NM(140), SITE(41394));
}
// P15 132541
Value f4437(double u_38377, double k_38378, double x02_38369, double r4_38371, double y02_38370) { 
return listed({Value((x02_38369 - (r4_38371 * std::cos((u_38377 * M_PI))))), Value((y02_38370 + ((0.27 * std::sin((u_38377 * M_PI))) * k_38378)))});
}
// near14 135390
Value f4545(Value s2_39202, Value sc_39183, Value out10_39187) { 
Value p_39203 = ({ const Value t72727 = sc_39183; ({ const Value t72728[] = {s2_39202, out10_39187}; invoke(t72727, NM(178), SITE(44568), t72728, uint32_t(2)); }); });
return get(p_39203, NM(1072), SITE(44569));
}
// function 137832
Value w4637(const Call& c) { (void)c;   const Value s2_39711 = c.fn->held_()[0]; const double N8_39783 = num(c.fn->held_()[1]);  Value __39790 = c[0]; Value i_39791 = c[1]; 
return ({ Value t74135 = get(s2_39711, NM(321), SITE(45836)); add(t74135, Value(({ Value t74134 = get(s2_39711, NM(4), SITE(45837)); (num(t74134) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39791)) / N8_39783))))); }))); });
}
// function 138106
Value w4705(const Call& c) { (void)c;     Value e_40127 = c[0]; 
return element(e_40127, 1.0);
}
// function 139870
Value w4860(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40912 = c.fn->held_()[0]; const Value cache2_40917 = c.fn->held_()[1]; const Value sc_40910 = c.fn->held_()[2]; const Value S03_40914 = c.fn->held_()[3];  Value v_41103 = c[0]; 
return ({ Value t76326 = element(v_41103, 0.0); double t76327 = ({ double t76325 = (G.EL2_4601 - 0.15); (t76325 - num(element(v_41103, 2.0))); }); f4851(t76326, Value(t76327), element(v_41103, 1.0), out10_40912, cache2_40917, sc_40910, S03_40914); });
}
// quad2 140646
Value f4949(Value x_41775, Value ya_41776, Value y_41777, Value za_41778, Value col_41779, Value L5_41739, Value at19_41740, Value a2_41771, Value b_41772) { 
return ({ const Value t77340 = L5_41739; ({ const Value t77341[] = {({ const Value t77342[] = {a2_41771, ({ const Value t77343[] = {a2_41771}; call(x_41775, undefined, t77343, uint32_t(1)); }), ({ Value t77345 = get(a2_41771, NM(542), SITE(48101)); add(t77345, ({ const Value t77344[] = {get(a2_41771, NM(103), SITE(48102))}; call(ya_41776, undefined, t77344, uint32_t(1)); })); })}; call(at19_41740, undefined, t77342, uint32_t(3)); }), ({ const Value t77346[] = {b_41772, ({ const Value t77347[] = {b_41772}; call(x_41775, undefined, t77347, uint32_t(1)); }), ({ Value t77349 = get(b_41772, NM(542), SITE(48103)); add(t77349, ({ const Value t77348[] = {get(b_41772, NM(103), SITE(48104))}; call(ya_41776, undefined, t77348, uint32_t(1)); })); })}; call(at19_41740, undefined, t77346, uint32_t(3)); }), ({ const Value t77350[] = {b_41772, ({ const Value t77351[] = {b_41772}; call(za_41778, undefined, t77351, uint32_t(1)); }), ({ Value t77353 = get(b_41772, NM(542), SITE(48105)); add(t77353, ({ const Value t77352[] = {get(b_41772, NM(103), SITE(48106))}; call(y_41777, undefined, t77352, uint32_t(1)); })); })}; call(at19_41740, undefined, t77350, uint32_t(3)); }), ({ const Value t77354[] = {a2_41771, ({ const Value t77355[] = {a2_41771}; call(za_41778, undefined, t77355, uint32_t(1)); }), ({ Value t77357 = get(a2_41771, NM(542), SITE(48107)); add(t77357, ({ const Value t77356[] = {get(a2_41771, NM(103), SITE(48108))}; call(y_41777, undefined, t77356, uint32_t(1)); })); })}; call(at19_41740, undefined, t77354, uint32_t(3)); }), col_41779, Value(3.0)}; invoke(t77340, NM(1069), SITE(48109), t77341, uint32_t(6)); }); });
}
// function 140763
Value w4973(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41849 = c.fn->held_()[0]; const Value l_41862 = c.fn->held_()[1]; const double i2_41910 = num(c.fn->held_()[2]); const double z_41858 = num(c.fn->held_()[3]);  Value v_41911 = c[0]; 
return Value((num(v_41911) * (1.0 + (0.1 * num(({ const Value t77508[] = {sd_41849, Value(1620.0), Value((num(get(element(l_41862, i2_41910), NM(103), SITE(48207))) / 33.0)), Value((z_41858 / 9.0))}; call(G.noise2_270, undefined, t77508, uint32_t(4)); }))))));
}
// function 144132
Value w5043(const Call& c) { (void)c;     Value l2_42319 = c[0]; 
return ({ const Value t78037 = l2_42319; ({ const Value t78038[] = {Value(function(w5044, "", 1, {}, 2))}; invoke(t78037, NM(16), SITE(48448), t78038, uint32_t(1)); }); });
}
// function 144235
Value w5069(const Call& c) { (void)c;      
return Value(0.0);
}
// wideH 144463
double f5100(Value y_42606, double zH_42531, Value E2_42493, Value w_42506, Value len3_42508, Value Ol_42516) { Globals& G = *now_; 
Value z_42607 = add(Value(zH_42531), y_42606); Value t_42608 = f5099(z_42607, Ol_42516, len3_42508); Value s2_42609 = get(E2_42493, NM(141), SITE(49212));
Value q2_42610 = Value(0.0);
{ double i_42611 = 1.0;
for (; ({ double t79241 = i_42611; less(Value(t79241), lengthOf(s2_42609, SITE(49213)), 0); }); (i_42611 = (i_42611 + 1.0))) {
if (({ double t79242 = (num(t_42608) - 3.0); less(Value(t79242), element(element(s2_42609, i_42611), 1.0), 2); })) {
{
(void)(q2_42610 = ({ const Value t79243[] = {element(element(s2_42609, (i_42611 - 1.0)), 0.0), element(element(s2_42609, i_42611), 0.0), ({ const Value t79244[] = {Value(({ double t79247 = ({ double t79245 = (num(t_42608) - 3.0); (t79245 - num(element(element(s2_42609, (i_42611 - 1.0)), 1.0))); }); (t79247 / Jmax(0.01, ({ Value t79246 = element(element(s2_42609, i_42611), 1.0); (num(t79246) - num(element(element(s2_42609, (i_42611 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79244, uint32_t(1)); })}; call(G.mix3_265, undefined, t79243, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79250 = ({ const Value t79248 = q2_42610; truthy(t79248) ? t79248 : Value((num(w_42506) / 2.0)); }); (num(t79250) * num(({ const Value t79249[] = {get(E2_42493, NM(142), SITE(49214)), Value((num(z_42607) / num(len3_42508)))}; call(G.line6_4753, undefined, t79249, uint32_t(2)); }))); });
}
Value w5100(const Call& c) { (void)c; const double zH_42531 = num(c.fn->held_()[0]); const Value E2_42493 = c.fn->held_()[1]; const Value w_42506 = c.fn->held_()[2]; const Value len3_42508 = c.fn->held_()[3]; const Value Ol_42516 = c.fn->held_()[4]; return Value(f5100(c[0], zH_42531, E2_42493, w_42506, len3_42508, Ol_42516)); }
// function 146372
Value w5299(const Call& c) { (void)c;     Value h4_43707 = c[0]; 
return Value(equal(get(h4_43707, NM(83), SITE(49662)), TX(601)));
}
// function 148378
Value w5321(const Call& c) { (void)c;     Value a2_43994 = c[0]; Value b2_43995 = c[1]; 
return Value(({ double t80753 = ({ Value t80751 = get(b2_43995, NM(61), SITE(50113)); (num(t80751) * num(get(b2_43995, NM(60), SITE(50114)))); }); (t80753 - ({ Value t80752 = get(a2_43994, NM(61), SITE(50115)); (num(t80752) * num(get(a2_43994, NM(60), SITE(50116)))); })); }));
}
// function 154628
Value w5382(const Call& c) { (void)c;   const Value x_44479 = c.fn->held_()[0]; const Value o_44507 = c.fn->held_()[1]; const Value cx_44482 = c.fn->held_()[2]; const Value k_44481 = c.fn->held_()[3]; const Value cy_44483 = c.fn->held_()[4];  const Value t81895 = listOf(c[0]); Value a2_44511 = element(t81895, 0.0); Value b_44512 = element(t81895, 1.0); Value i_44513 = c[1]; 
return ({ const Value t81896 = x_44479; const Value t81897 = element(t81896, (truthy(i_44513) ? TX(257) : TX(258))); ({ Arr* t81898 = array(1); spread(t81898, ({ Value t81899 = add(a2_44511, o_44507); f5380(t81899, Value((num(b_44512) - num(o_44507))), cx_44482, k_44481, cy_44483); })); const Value t81898r = call(t81897, t81896, t81898->a, uint32_t(t81898->n)); keep(t81898); t81898r; }); });
}
// sheet8 155813
Value f5390(Value i_44571) { Globals& G = *now_; 
Value b_44572 = element(G.BOOK_5121, i_44571);
if (!truthy(b_44572)) {
return TX(2);
}
Value table11_44574 = Value(function(w5392, "table11", 1, {}, 2));
bool mph_44576 = less(get(G.U_21, NM(152), SITE(50914)), Value(1.0), 0); Value sprint_44577 = (truthy(({ const bool t81983 = mph_44576; !t81983 ? Value(t81983) : get(b_44572, NM(1995), SITE(50920)); })) ? listed({TX(2796), get(b_44572, NM(1995), SITE(50915))}) : (truthy(get(b_44572, NM(1996), SITE(50919))) ? listed({(mph_44576 ? TX(2797) : TX(2798)), get(b_44572, NM(1996), SITE(50916))}) : (truthy(get(b_44572, NM(1995), SITE(50918))) ? listed({(mph_44576 ? TX(2796) : TX(2799)), get(b_44572, NM(1995), SITE(50917))}) : null)));
return ({ Value t82044 = ({ Value t82042 = ({ Value t82035 = ({ Value t82018 = ({ Value t82005 = glue({TX(2800), ({ const Value t81984[] = {get(b_44572, NM(91), SITE(50921))}; call(G.esc_5123, undefined, t81984, uint32_t(1)); }), TX(2801), (truthy(get(b_44572, NM(1997), SITE(50923))) ? glue({TX(2802), ({ const Value t81985[] = {get(b_44572, NM(1997), SITE(50922))}; call(G.esc_5123, undefined, t81985, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t81989 = ({ const Value t81987 = ({ const Value t81986 = get(b_44572, NM(1998), SITE(50924)); truthy(t81986) ? t81986 : Value(array()); }); ({ const Value t81988[] = {Value(function(w5394, "", 1, {}, 2))}; invoke(t81987, NM(16), SITE(50925), t81988, uint32_t(1)); }); }); ({ const Value t81990[] = {TX(2)}; invoke(t81989, NM(17), SITE(50926), t81990, uint32_t(1)); }); }), TX(2804)}); add(t82005, ({ const Value t81991[] = {TX(2805), f5391(TX(2806), get(b_44572, NM(123), SITE(50927))), f5391(TX(2807), get(b_44572, NM(1999), SITE(50928))), f5391(TX(2808), (truthy(get(b_44572, NM(177), SITE(50933))) ? ({ Value t81995 = ({ const Value t81992 = element(get(b_44572, NM(177), SITE(50929)), 0.0); invoke(t81992, NM(1694), SITE(50930), nullptr, uint32_t(0)); }); add(t81995, ({ const Value t81993 = get(b_44572, NM(177), SITE(50931)); ({ const Value t81994[] = {Value(1.0)}; invoke(t81993, NM(74), SITE(50932), t81994, uint32_t(1)); }); })); }) : TX(2))), f5391(TX(2809), (equal(Value(kindOf(get(b_44572, NM(1952), SITE(50939)))), TX(523)) ? ({ Value t81999 = ({ const Value t81996 = element(get(b_44572, NM(1952), SITE(50934)), 0.0); invoke(t81996, NM(1694), SITE(50935), nullptr, uint32_t(0)); }); add(t81999, ({ const Value t81997 = get(b_44572, NM(1952), SITE(50936)); ({ const Value t81998[] = {Value(1.0)}; invoke(t81997, NM(74), SITE(50937), t81998, uint32_t(1)); }); })); }) : ({ const Value t82000[] = {get(b_44572, NM(1952), SITE(50938))}; call(G.th_5124, undefined, t82000, uint32_t(1)); }))), f5391(TX(2810), get(b_44572, NM(2000), SITE(50940))), f5391(TX(2811), (truthy(get(b_44572, NM(1138), SITE(50945))) ? ({ Value t82004 = ({ const Value t82001 = element(get(b_44572, NM(1138), SITE(50941)), 0.0); invoke(t82001, NM(1694), SITE(50942), nullptr, uint32_t(0)); }); add(t82004, ({ const Value t82002 = get(b_44572, NM(1138), SITE(50943)); ({ const Value t82003[] = {Value(1.0)}; invoke(t82002, NM(74), SITE(50944), t82003, uint32_t(1)); }); })); }) : TX(2))), f5391(TX(2812), get(b_44572, NM(743), SITE(50946)))}; call(table11_44574, undefined, t81991, uint32_t(8)); })); }); add(t82018, ({ const Value t82006[] = {TX(2813), f5391(TX(2814), get(b_44572, NM(2001), SITE(50947))), f5391(TX(2815), get(b_44572, NM(1375), SITE(50948))), f5391(TX(2816), (truthy(({ const Value t82007 = get(b_44572, NM(1988), SITE(50951)); !truthy(t82007) ? t82007 : get(b_44572, NM(291), SITE(50952)); })) ? glue({get(b_44572, NM(1988), SITE(50949)), TX(2817), get(b_44572, NM(291), SITE(50950)), TX(2818)}) : TX(2))), f5391(TX(2819), (truthy(get(b_44572, NM(1765), SITE(50954))) ? glue({get(b_44572, NM(1765), SITE(50953)), TX(2820)}) : TX(2))), ({ Value t82011 = (truthy(get(b_44572, NM(2002), SITE(50955))) ? TX(2821) : TX(2822)); f5391(t82011, (truthy(get(b_44572, NM(2003), SITE(50959))) ? ({ Value t82010 = ({ const Value t82008 = G.U_21; ({ const Value t82009[] = {TX(2823), get(b_44572, NM(2003), SITE(50956))}; invoke(t82008, NM(103), SITE(50957), t82009, uint32_t(2)); }); }); add(t82010, f5393(get(b_44572, NM(2004), SITE(50958)))); }) : TX(2))); }), ({ Value t82015 = (truthy(get(b_44572, NM(2002), SITE(50960))) ? TX(2824) : TX(2825)); f5391(t82015, (truthy(get(b_44572, NM(1), SITE(50964))) ? ({ Value t82014 = ({ const Value t82012 = G.U_21; ({ const Value t82013[] = {TX(2826), get(b_44572, NM(1), SITE(50961))}; invoke(t82012, NM(103), SITE(50962), t82013, uint32_t(2)); }); }); add(t82014, f5393(get(b_44572, NM(2005), SITE(50963)))); }) : TX(2))); }), f5391(TX(2827), (truthy(get(b_44572, NM(2006), SITE(50968))) ? glue({({ const Value t82016[] = {get(b_44572, NM(2006), SITE(50965))}; call(G.th_5124, undefined, t82016, uint32_t(1)); }), TX(2828), (truthy(get(b_44572, NM(2007), SITE(50967))) ? glue({TX(2829), ({ const Value t82017[] = {get(b_44572, NM(2007), SITE(50966))}; call(G.th_5124, undefined, t82017, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44574, undefined, t82006, uint32_t(8)); })); }); add(t82035, ({ const Value t82019[] = {TX(2830), f5391(TX(2831), get(b_44572, NM(2008), SITE(50969))), f5391(TX(2832), (truthy(get(b_44572, NM(2009), SITE(50974))) ? ({ Value t82023 = ({ const Value t82020 = element(get(b_44572, NM(2009), SITE(50970)), 0.0); invoke(t82020, NM(1694), SITE(50971), nullptr, uint32_t(0)); }); add(t82023, ({ const Value t82021 = get(b_44572, NM(2009), SITE(50972)); ({ const Value t82022[] = {Value(1.0)}; invoke(t82021, NM(74), SITE(50973), t82022, uint32_t(1)); }); })); }) : TX(2))), ({ Value t82026 = glue({TX(2833), (truthy(get(b_44572, NM(2010), SITE(50976))) ? add(TX(2834), get(b_44572, NM(2010), SITE(50975))) : TX(2))}); f5391(t82026, (truthy(get(b_44572, NM(2011), SITE(50979))) ? ({ const Value t82024 = G.U_21; ({ const Value t82025[] = {TX(2835), get(b_44572, NM(2011), SITE(50977))}; invoke(t82024, NM(103), SITE(50978), t82025, uint32_t(2)); }); }) : TX(2))); }), f5391(TX(2836), (truthy(get(b_44572, NM(2012), SITE(50983))) ? glue({({ const Value t82027 = G.U_21; ({ const Value t82028[] = {get(b_44572, NM(2012), SITE(50980))}; invoke(t82027, NM(296), SITE(50981), t82028, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(50982))}) : TX(2))), (truthy(sprint_44577) ? ({ Value t82031 = element(sprint_44577, 0.0); f5391(t82031, add(({ const Value t82029 = element(sprint_44577, 1.0); ({ const Value t82030[] = {Value(1.0)}; invoke(t82029, NM(437), SITE(50984), t82030, uint32_t(1)); }); }), TX(2837))); }) : TX(2)), (truthy(get(b_44572, NM(2013), SITE(50987))) ? f5391(TX(2838), add(({ const Value t82032 = get(b_44572, NM(2013), SITE(50985)); ({ const Value t82033[] = {Value(1.0)}; invoke(t82032, NM(437), SITE(50986), t82033, uint32_t(1)); }); }), TX(2837))) : TX(2)), (truthy(({ const Value t82034 = get(b_44572, NM(2013), SITE(50989)); !truthy(t82034) ? t82034 : get(b_44572, NM(2014), SITE(50990)); })) ? f5391(TX(2839), get(b_44572, NM(2014), SITE(50988))) : TX(2))}; call(table11_44574, undefined, t82019, uint32_t(8)); })); }); add(t82042, ({ const Value t82036[] = {TX(2840), f5391(TX(2841), (truthy(get(b_44572, NM(282), SITE(50992))) ? ({ const Value t82037[] = {get(b_44572, NM(282), SITE(50991))}; call(G.len2_5125, undefined, t82037, uint32_t(1)); }) : TX(2))), f5391(TX(2842), (truthy(get(b_44572, NM(62), SITE(50994))) ? ({ const Value t82038[] = {get(b_44572, NM(62), SITE(50993))}; call(G.len2_5125, undefined, t82038, uint32_t(1)); }) : TX(2))), f5391(TX(2843), (truthy(get(b_44572, NM(227), SITE(50996))) ? ({ const Value t82039[] = {get(b_44572, NM(227), SITE(50995))}; call(G.len2_5125, undefined, t82039, uint32_t(1)); }) : TX(2))), f5391(TX(2844), (truthy(get(b_44572, NM(481), SITE(50998))) ? ({ const Value t82040[] = {get(b_44572, NM(481), SITE(50997))}; call(G.len2_5125, undefined, t82040, uint32_t(1)); }) : TX(2))), ({ Value t82041 = (truthy(get(b_44572, NM(2015), SITE(50999))) ? TX(2845) : TX(2846)); f5391(t82041, get(b_44572, NM(1845), SITE(51000))); }), f5391(TX(2847), get(b_44572, NM(2015), SITE(51001)))}; call(table11_44574, undefined, t82036, uint32_t(7)); })); }); add(t82044, glue({TX(2848), (equal(i_44571, Value(1.0)) ? TX(2) : glue({TX(2849), (truthy(get(b_44572, NM(2002), SITE(51002))) ? TX(2850) : TX(2)), (truthy(({ const bool t82043 = less(i_44571, Value(0.0), 0); !t82043 ? Value(t82043) : get(b_44572, NM(1997), SITE(51003)); })) ? TX(2851) : TX(2852)), TX(2803)})), TX(2853)})); });
}
// function 162788
Value w5471(const Call& c) { (void)c;   const Value x_45143 = c.fn->held_()[0];  Value l2_45159 = c[0]; 
return get(({ const Value t83132 = x_45143; ({ const Value t83133[] = {l2_45159}; invoke(t83132, NM(28), SITE(51778), t83133, uint32_t(1)); }); }), NM(29), SITE(51779));
}
// can5 164882
double f5475(Value q2_45181, Value h4_45170, double g_45175) { 
return Jmin(140.0, num((truthy(get(h4_45170, NM(2076), SITE(51822))) ? ({ const Value t83198 = h4_45170; ({ const Value t83199[] = {get(q2_45181, NM(747), SITE(51819))}; invoke(t83198, NM(2076), SITE(51820), t83199, uint32_t(1)); }); }) : Value((num(get(q2_45181, NM(2073), SITE(51821))) * g_45175)))));
}
// function 171668
Value w5587(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45801 = c.fn->held_()[1]; Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45804 = c.fn->held_()[3]; Box* cond2_45622 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45806 = c.fn->held_()[5];  Value e_45811 = c[0]; 
return ({ const Value t84407[] = {(truthy(({ Value t84412; t84412 = ({ const Value t84413 = get(e_45811, NM(391), SITE(53020)); if (t84413.none()) goto L84411; get(t84413, NM(292), SITE(53021)); }); L84411: t84412; })) ? TX(3126) : (truthy(({ Value t84409; t84409 = lengthOf(({ const Value t84410 = get(e_45811, NM(391), SITE(53017)); if (t84410.none()) goto L84408; get(t84410, NM(1077), SITE(53018)); }), SITE(53019)); L84408: t84409; })) ? TX(3127) : TX(3128))), listed({TX(3129), get(c2_45801, NM(80), SITE(53022)), get(e_45811, NM(80), SITE(53023))}), made(SHAPE(851), {Value((truthy(({ Value t84415; t84415 = ({ const Value t84416 = get(e_45811, NM(391), SITE(53024)); if (t84416.none()) goto L84414; get(t84416, NM(292), SITE(53025)); }); L84414: t84415; })) ? G.GASKETS_5677 : 0.0)), Value((truthy(({ Value t84418; t84418 = ({ const Value t84419 = get(e_45811, NM(391), SITE(53026)); if (t84419.none()) goto L84417; get(t84419, NM(292), SITE(53027)); }); L84417: t84418; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84420[] = {get(q2_45804, NM(466), SITE(53028))}; call(cap5_45631->v, undefined, t84420, uint32_t(1)); }), TX(2834), (truthy(get(e_45811, NM(687), SITE(53030))) ? TX(3130) : ({ const Value t84421[] = {get(e_45811, NM(2149), SITE(53029))}; call(cond2_45622->v, undefined, t84421, uint32_t(1)); })), TX(2883)}), ({ const Value t84422 = off3_45806; truthy(t84422) ? t84422 : (truthy(get(c2_45801, NM(288), SITE(53031))) ? TX(3131) : TX(2)); })})}; call(ch2_45620->v, undefined, t84407, uint32_t(3)); });
}
// ok 171542
Value w5654(const Call& c) { (void)c;      
return Value(true);
}
// newCareer 173345
Value w5769(const Call& c) { Globals& G = *now_; (void)c;     Value t85750 = c[0]; if (t85750.undef()) t85750 = Value(1.0); Value seed2_46367 = t85750; Value t85751 = c[1]; if (t85751.undef()) t85751 = Value(object()); const Value t85752 = t85751; needObject(t85752); Value t85753 = get(t85752, NM(702), SITE(54373)); if (t85753.undef()) t85753 = Value(2.0); Value level2_46368 = t85753; Value t85754 = get(t85752, NM(91), SITE(54374)); if (t85754.undef()) t85754 = TX(2); Value name_46369 = t85754; Value t85755 = get(t85752, NM(1289), SITE(54375)); if (t85755.undef()) t85755 = TX(3343); Value begin4_46370 = t85755; Value t85756 = get(t85752, NM(1143), SITE(54376)); if (t85756.undef()) t85756 = ({ const Value t85757 = element(made(SHAPE(907), {Value(3600.0), Value(8000.0)}), begin4_46370); truthy(t85757) ? t85757 : Value(5000.0); }); Value start3_46371 = t85756; Value t85758 = get(t85752, NM(817), SITE(54377)); if (t85758.undef()) t85758 = Value(5.0); Value fame_46372 = t85758; 
Value s2_46373 = made(SHAPE(908), {Value(G.VERSION_5721), seed2_46367, Value(double(i32((num(seed2_46367) * 2654435761.0)) | i32(0.0))), name_46369, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46371, fame_46372, Value(25.0), level2_46368, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5675, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(909), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85759(({ const Value t85761 = global(NM(50), SITE(54378)); ({ const Value t85762[] = {G.RIVALS_5792}; invoke(t85761, NM(71), SITE(54379), t85762, uint32_t(1)); }); })); t85759.next();) { const Value t85760 = listOf(t85759.now()); Value id_46377 = element(t85760, 0.0); Value r4_46378 = element(t85760, 1.0);
(void)({ Value t85764 = get(s2_46373, NM(2180), SITE(54381)); ({ const Value t85763 = made(SHAPE(910), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46378, NM(2247), SITE(54380)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85764, id_46377, t85763); t85763; }); });
}
Value f3_46374 = ({ const Value t85765[] = {s2_46373, G.FIRST5_5795}; call(G.shuffle_5736, undefined, t85765, uint32_t(2)); }); Value l_46375 = ({ const Value t85766[] = {s2_46373, G.LAST_5796}; call(G.shuffle_5736, undefined, t85766, uint32_t(2)); });
Box* n3_46376 = box(Value(0.0));
for (Walk t85767(({ const Value t85768 = global(NM(50), SITE(54382)); ({ const Value t85769[] = {G.CLASSES_5775}; invoke(t85768, NM(112), SITE(54383), t85769, uint32_t(1)); }); })); t85767.next();) { Value c2_46379 = t85767.now();
(void)({ Value t85773 = get(s2_46373, NM(2174), SITE(54386)); ({ const Value t85772 = ({ const Value t85770 = global(NM(122), SITE(54384)); ({ const Value t85771[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5770, "", 2, {c2_46379, Value(reinterpret_cast<uint64_t>(n3_46376), 0), f3_46374, l_46375, s2_46373}, 2))}; invoke(t85770, NM(123), SITE(54385), t85771, uint32_t(2)); }); }); put(t85773, c2_46379, t85772); t85772; }); });
}
(void)({ const Value t85776 = ({ const Value t85774 = global(NM(50), SITE(54387)); ({ const Value t85775[] = {G.CLASSES_5775}; invoke(t85774, NM(112), SITE(54388), t85775, uint32_t(1)); }); }); ({ const Value t85777[] = {Value(function(w5771, "", 1, {s2_46373}, 2))}; invoke(t85776, NM(21), SITE(54389), t85777, uint32_t(1)); }); });
(void)({ const Value t85778 = listed({f5822(s2_46373, Value(19.0), undefined), f5822(s2_46373, Value(14.0), undefined), f5822(s2_46373, Value(22.0), Value(0.2)), (equal(begin4_46370, TX(3344)) ? f5824(f5822(s2_46373, Value(9.0), Value(0.6)), 7400.0) : f5822(s2_46373, Value(9.0), Value(0.15))), f5822(s2_46373, Value(61.0), undefined)}); set(s2_46373, NM(1314), t85778, SITE(54390)); t85778; });
if (equal(begin4_46370, TX(3345))) {
{
Value c2_46385 = f5774(s2_46373, Value(19.0), Value(0.75));
(void)({ const Value t85779 = global(NM(50), SITE(54391)); ({ const Value t85780[] = {c2_46385, made(SHAPE(911), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(912), {TX(619), Value(64.0)}), listed({made(SHAPE(838), {TX(1210), Value(false)})})})}; invoke(t85779, NM(55), SITE(54392), t85780, uint32_t(2)); }); });
(void)({ const Value t85781 = get(s2_46373, NM(1512), SITE(54393)); ({ const Value t85782[] = {c2_46385}; invoke(t85781, NM(2), SITE(54394), t85782, uint32_t(1)); }); });
}
}
if (equal(begin4_46370, TX(3344))) {
(void)({ const Value t85783 = made(SHAPE(913), {Value(3400.0), Value(3000.0)}); set(s2_46373, NM(2189), t85783, SITE(54395)); t85783; });
}
(void)f5831(s2_46373);
(void)({ const Value t85784[] = {s2_46373, (equal(begin4_46370, TX(3345)) ? TX(3346) : (equal(begin4_46370, TX(3344)) ? TX(3347) : ({ const Value t85785[] = {s2_46373, TX(265), listed({TX(3348), TX(3349), TX(3350)})}; call(G.say3_5737, undefined, t85785, uint32_t(3)); })))}; call(G.note_5805, undefined, t85784, uint32_t(2)); });
return s2_46373;
}
// function 173697
Value w5804(const Call& c) { (void)c;   const Value id2_46514 = c.fn->held_()[0];  Value g_46515 = c[0]; 
return Value(equal(get(g_46515, NM(1914), SITE(54714)), id2_46514));
}
// function 173926
Value w5838(const Call& c) { Globals& G = *now_; (void)c;     Value x_46619 = c[0]; Value y_46620 = c[1]; 
return Value(({ Value t86640 = get(element(G.CARS6_5739, x_46619), NM(2260), SITE(55097)); (num(t86640) - num(get(element(G.CARS6_5739, y_46620), NM(2260), SITE(55098)))); }));
}
// swap2 179073
Value f6222(Value c2_47972) { Globals& G = *now_; 
const Value t90740 = c2_47972; needObject(t90740); Value G23_47973 = get(t90740, NM(703), SITE(58513)); Value i1_47974 = ({ const Value t90741 = get(c2_47972, NM(2431), SITE(58514)); !t90741.none() ? t90741 : get(G23_47973, NM(495), SITE(58515)); }); Value i2_47975 = ({ const Value t90742 = get(c2_47972, NM(2432), SITE(58516)); !t90742.none() ? t90742 : get(G23_47973, NM(495), SITE(58517)); }); Value H1_47976 = element(({ const Value t90743[] = {i1_47974}; call(G.engineSize_2437, undefined, t90743, uint32_t(1)); }), 1.0); Value H22_47977 = element(({ const Value t90744[] = {i2_47975}; call(G.engineSize_2437, undefined, t90744, uint32_t(1)); }), 1.0); Value d_47978 = ({ const Value t90745[] = {G23_47973}; call(G.side6_6128, undefined, t90745, uint32_t(1)); }); double y02_47979 = (0.24 + G.DECK3_6084); Value clear2_47980 = add(({ Value t90746 = get(G23_47973, NM(2418), SITE(58518)); add(t90746, Value(G.DECK3_6084)); }), Value(0.12)); Value far8_47981 = (less(d_47978, Value(0.0), 1) ? get(G23_47973, NM(166), SITE(58519)) : get(G23_47973, NM(394), SITE(58520))); Value mx_47982 = add(far8_47981, Value((num(d_47978) * 0.62))); Value near14_47983 = listed({({ Value t90747 = get(G23_47973, NM(2148), SITE(58521)); add(t90747, Value((num(d_47978) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_47984 = listed({get(G23_47973, NM(186), SITE(58522)), Value(1.25), Value(1.05)});
return made(SHAPE(1027), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6223, "view", 1, {near14_47983, all6_47984}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3159), TX(3019)}), listed({Value(8.7), TX(3159), TX(3026)}), listed({Value(11.3), TX(3159), TX(4393)})}), ({ Arr* t90748 = array(6); spread(t90748, ({ const Value t90749[] = {Value(0.3), Value(2.1)}; call(G.hauled_6131, undefined, t90749, uint32_t(2)); })); t90748->push(listed({Value(2.36), TX(4248), Value((-5.0)), Value(0.5), Value(3.64)})); t90748->push(listed({Value(3.86), TX(4248), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90748, ({ const Value t90750[] = {Value(5.4), Value(7.0)}; call(G.hauled_6131, undefined, t90750, uint32_t(2)); })); t90748->push(listed({Value(7.58), TX(4248), Value((-5.0)), Value(0.5), Value(8.53)})); t90748->push(listed({Value(11.4), TX(1236)})); Value{t90748}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6224, "at", 1, {Value(y02_47979), clear2_47980, far8_47981, d_47978, mx_47982, G23_47973, i1_47974, i2_47975, H1_47976, H22_47977}, 0))});
}
Value w6222(const Call& c) { (void)c;  return Value(f6222(c[0])); }
// function 180211
Value w6292(const Call& c) { (void)c;   const Value H7_48199 = c.fn->held_()[0]; Box* n3_48249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48250 = c[0]; 
return ({ const Value t91716 = p2_48250; ({ const Value t91717[] = {Value(0.065), Value(0.0), Value(function(w6293, "", 1, {H7_48199, Value(reinterpret_cast<uint64_t>(n3_48249), 0)}, 2))}; invoke(t91716, NM(664), SITE(59017), t91717, uint32_t(3)); }); });
}
// function 180342
Value w6322(const Call& c) { (void)c;   const Value s2_48189 = c.fn->held_()[0];  Value p2_48296 = c[0]; 
(void)({ const Value t91910 = p2_48296; ({ const Value t91911[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91910, NM(239), SITE(59113), t91911, uint32_t(3)); }); });
(void)({ const Value t91914 = listed({listed({TX(4606), Value(0.0), Value(0.0)}), listed({TX(4607), Value(0.02), Value(0.28)}), listed({({ Value t91913 = listed({TX(4608), TX(4609), TX(4610), TX(4611)}); element(t91913, Jmod(num(({ const Value t91912 = get(s2_48189, NM(2460), SITE(59114)); truthy(t91912) ? t91912 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91915[] = {Value(function(w6323, "", 1, {p2_48296}, 2))}; invoke(t91914, NM(21), SITE(59115), t91915, uint32_t(1)); }); });
return undefined;
}
// function 180362
Value w6330(const Call& c) { (void)c;     Value p2_48308 = c[0]; 
(void)({ const Value t91947 = p2_48308; ({ const Value t91948[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4593), Value(1.0), Value(0.004)}; invoke(t91947, NM(61), SITE(59129), t91948, uint32_t(7)); }); });
(void)({ const Value t91949 = p2_48308; ({ const Value t91950[] = {TX(4617), Value(0.15), Value(0.125), Value(0.05), TX(4134)}; invoke(t91949, NM(174), SITE(59130), t91950, uint32_t(5)); }); });
(void)({ const Value t91951 = p2_48308; ({ const Value t91952[] = {TX(4618), Value(0.15), Value(0.07), Value(0.04), TX(4134)}; invoke(t91951, NM(174), SITE(59131), t91952, uint32_t(5)); }); });
(void)({ const Value t91953 = p2_48308; ({ const Value t91954[] = {TX(4619), Value(0.15), Value(0.02), Value(0.046), TX(4218)}; invoke(t91953, NM(174), SITE(59132), t91954, uint32_t(5)); }); });
return undefined;
}
// act4 180637
Value f6344(Value id_48348, Value c2_48349, Value ACTS3_48350) { Globals& G = *now_; 
Value G23_48351 = get(c2_48349, NM(703), SITE(59201)); Value me_48352 = ({ Obj* t92046 = object(3); copyInto(t92046, c2_48349); t92046->put(NM(425), TX(3154)); t92046->put(NM(1477), TX(4644)); Value{t92046}; });
Value own9_48353 = ({ const bool t92047 = !truthy(get(G23_48351, NM(461), SITE(59202))); !t92047 ? Value(t92047) : f6115(id_48348, me_48352, ACTS3_48350); });
if (truthy(own9_48353)) {
return ({ const Value t92048[] = {own9_48353}; call(G.talk_6203, undefined, t92048, uint32_t(1)); });
}
if (truthy(({ const Value t92049 = get(G23_48351, NM(461), SITE(59203)); truthy(t92049) ? t92049 : Value(!truthy(element(ACTS3_48350, id_48348))); }))) {
return (truthy(({ const Value t92050 = get(G23_48351, NM(461), SITE(59204)); !truthy(t92050) ? t92050 : Value(equal(id_48348, TX(3019))); })) ? null : null);
}
Value a2_48354 = ({ const Value t92051 = ACTS3_48350; const Value t92052 = element(t92051, id_48348); ({ const Value t92053[] = {me_48352}; call(t92052, t92051, t92053, uint32_t(1)); }); });
return (truthy(get(a2_48354, NM(648), SITE(59207))) ? null : ({ const Value t92054[] = {({ const Value t92055[] = {a2_48354, ({ Value t92057; t92057 = ({ const Value t92058 = get(c2_48349, NM(806), SITE(59205)); if (t92058.none()) goto L92056; get(t92058, NM(715), SITE(59206)); }); L92056: t92057; })}; call(G.hired_6204, undefined, t92055, uint32_t(2)); })}; call(G.talk_6203, undefined, t92054, uint32_t(1)); }));
}
Value w6344(const Call& c) { (void)c;  return Value(f6344(c[0], c[1], c[2])); }
// at 181389
Value w6376(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48451 = c.fn->held_()[0]; const Value r4_48450 = c.fn->held_()[1]; const Value y_48452 = c.fn->held_()[2]; const Value X_48448 = c.fn->held_()[3]; const double y02_48449 = num(c.fn->held_()[4]);  Value t_48454 = c[0]; 
Value u_48455 = ({ const Value t92365[] = {t_48454, Value(2.8), Value(4.0)}; call(G.S37_6214, undefined, t92365, uint32_t(3)); }); Value M7_48456 = listed({({ const Value t92366 = z_48451; ({ const Value t92367[] = {t_48454}; invoke(t92366, NM(81), SITE(59340), t92367, uint32_t(1)); }); }), ({ const Value t92368 = r4_48450; ({ const Value t92369[] = {t_48454}; invoke(t92368, NM(81), SITE(59341), t92369, uint32_t(1)); }); }), ({ const Value t92370 = y_48452; ({ const Value t92371[] = {t_48454}; invoke(t92370, NM(81), SITE(59342), t92371, uint32_t(1)); }); })});
if (truthy(({ const Value t92372[] = {t_48454, Value(2.7), Value(4.0)}; call(G.on7_6215, undefined, t92372, uint32_t(3)); }))) {
(void)({ Value t92375 = element(M7_48456, 1.0); Value t92376 = ({ const Value t92373[] = {add(X_48448, Value(0.7)), add(X_48448, Value(0.98)), u_48455}; call(G.mix24_6209, undefined, t92373, uint32_t(3)); }); Value t92377 = ({ const Value t92374[] = {Value(1.1), Value(0.95), u_48455}; call(G.mix24_6209, undefined, t92374, uint32_t(3)); }); f6114(t92375, t92376, t92377, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92378[] = {t_48454, Value(4.0), Value(13.1)}; call(G.on7_6215, undefined, t92378, uint32_t(3)); }))) {
(void)({ Value t92379 = element(M7_48456, 1.0); Value t92380 = add(X_48448, Value(1.0)); f6114(t92379, t92380, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48454, Value(13.2), 1)) {
(void)({ const Value t92381 = TX(1442); set(element(M7_48456, 2.0), NM(361), t92381, SITE(59343)); t92381; });
}
return made(SHAPE(1044), {Value(1.0), M7_48456, listed({Value(function(w6377, "", 1, {X_48448, Value(y02_48449)}, 2))}), listed({Value(function(w6379, "", 1, {t_48454, X_48448, u_48455}, 2))})});
}
// view 181685
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48687 = c.fn->held_()[0]; const Value end2_48694 = c.fn->held_()[1]; const Value G23_48688 = c.fn->held_()[2];  Value t_48697 = c[0]; 
return listed({({ const Value t92763[] = {Value((num(get(P15_48687, NM(186), SITE(59610))) - 1.7)), Value((num(add(end2_48694, get(G23_48688, NM(166), SITE(59611)))) / 2.0)), ({ const Value t92764[] = {t_48697, Value(3.4), Value(5.4)}; call(G.S37_6214, undefined, t92764, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92763, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// at 181702
Value w6460(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48713 = c.fn->held_()[0]; const bool v_48711 = truthy(c.fn->held_()[1]); const Value d_48708 = c.fn->held_()[2]; const Value G23_48710 = c.fn->held_()[3]; const Value z_48714 = c.fn->held_()[4]; const Value X_48712 = c.fn->held_()[5];  Value t_48715 = c[0]; 
Value k_48716 = ({ const Value t92802 = r4_48713; ({ const Value t92803[] = {t_48715}; invoke(t92802, NM(81), SITE(59646), t92803, uint32_t(1)); }); });
if (v_48711) {
(void)({ const double t92804 = 1.0; set(k_48716, NM(286), Value(t92804), SITE(59647)); t92804; });
}
return ({ Obj* t92805 = object(2); copyInto(t92805, ({ const Value t92806[] = {d_48708, G23_48710, t_48715}; call(G.dead_6242, undefined, t92806, uint32_t(3)); })); t92805->put(NM(2425), listed({({ const Value t92807 = z_48714; ({ const Value t92808[] = {t_48715}; invoke(t92807, NM(81), SITE(59648), t92808, uint32_t(1)); }); }), k_48716, made(SHAPE(1079), {TX(3154), Value((num(X_48712) - 0.05)), Value(1.0), TX(1396), t_48715})})); Value{t92805}; });
}
// function 184740
Value w6671(const Call& c) { (void)c;   const Value cx_49530 = c.fn->held_()[0]; const Value cy_49531 = c.fn->held_()[1];  Value a2_49537 = c[0]; Value r4_49538 = c[1]; 
return listed({add(cx_49530, Value((std::cos(num(a2_49537)) * num(r4_49538)))), add(cy_49531, Value((std::sin(num(a2_49537)) * num(r4_49538))))});
}
// function 184937
Value w6686(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49599 = c.fn->held_()[0]; const Value d_49594 = c.fn->held_()[1];  Value p_49617 = c[0]; 
return ({ const Value t94446[] = {p_49617, f3_49599, get(d_49594, NM(302), SITE(60713))}; call(G.tread_6363, undefined, t94446, uint32_t(3)); });
}
// view 185144
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49829 = num(c.fn->held_()[0]); const double B14_49830 = num(c.fn->held_()[1]); const Value P15_49825 = c.fn->held_()[2]; const Value view10_49831 = c.fn->held_()[3];  Value t_49832 = c[0]; 
return (truthy(({ const Value t94784[] = {t_49832, Value(A3_49829), Value(B14_49830)}; call(G.on12_6385, undefined, t94784, uint32_t(3)); })) ? listed({get(P15_49825, NM(186), SITE(60974)), Value(1.3), Value((({ Value t94783 = get(P15_49825, NM(595), SITE(60975)); (num(t94783) - num(get(P15_49825, NM(12), SITE(60976)))); }) / 1.7))}) : view10_49831);
}
// padSet 197528
Value f6901() { Globals& G = *now_; 
Value c2_50402 = ({ const Value t96835 = G.store4_5148; ({ const Value t96836[] = {TX(31), Value(object())}; invoke(t96835, NM(75), SITE(63005), t96836, uint32_t(2)); }); });
if (truthy(({ const Value t96837 = get(c2_50402, NM(16), SITE(63006)); !truthy(t96837) ? t96837 : Value(isIn(TX(3026), get(c2_50402, NM(16), SITE(63007)))); }))) {
{
(void)eraseName(c2_50402, NM(16));
(void)({ const Value t96838 = G.store4_5148; ({ const Value t96839[] = {TX(31), c2_50402}; invoke(t96838, NM(76), SITE(63008), t96839, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96841; t96841 = ({ const Value t96842 = get(c2_50402, NM(16), SITE(63009)); if (t96842.none()) goto L96840; get(t96842, NM(221), SITE(63010)); }); L96840: t96841; }), TX(5239)) && equal(get(get(c2_50402, NM(16), SITE(63011)), NM(2621), SITE(63012)), TX(5240)))) {
{
(void)({ const Value t96843 = TX(5240); set(get(c2_50402, NM(16), SITE(63013)), NM(221), t96843, SITE(63014)); t96843; });
(void)({ const Value t96844 = TX(5239); set(get(c2_50402, NM(16), SITE(63015)), NM(2621), t96844, SITE(63016)); t96844; });
(void)({ const Value t96845 = G.store4_5148; ({ const Value t96846[] = {TX(31), c2_50402}; invoke(t96845, NM(76), SITE(63017), t96846, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96848; t96848 = ({ const Value t96849 = get(c2_50402, NM(16), SITE(63018)); if (t96849.none()) goto L96847; get(t96849, NM(1012), SITE(63019)); }); L96847: t96848; }), TX(5241)) && equal(get(get(c2_50402, NM(16), SITE(63020)), NM(956), SITE(63021)), TX(5242)))) {
{
(void)({ const Value t96850 = TX(5242); set(get(c2_50402, NM(16), SITE(63022)), NM(1012), t96850, SITE(63023)); t96850; });
(void)({ const Value t96851 = TX(5241); set(get(c2_50402, NM(16), SITE(63024)), NM(956), t96851, SITE(63025)); t96851; });
(void)({ const Value t96852 = G.store4_5148; ({ const Value t96853[] = {TX(31), c2_50402}; invoke(t96852, NM(76), SITE(63026), t96853, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96855; t96855 = ({ const Value t96856 = get(c2_50402, NM(16), SITE(63027)); if (t96856.none()) goto L96854; get(t96856, NM(956), SITE(63028)); }); L96854: t96855; }), TX(5241)) && equal(get(get(c2_50402, NM(16), SITE(63029)), NM(1850), SITE(63030)), TX(5243)))) {
{
(void)({ const Value t96857 = TX(5243); set(get(c2_50402, NM(16), SITE(63031)), NM(956), t96857, SITE(63032)); t96857; });
(void)({ const Value t96858 = TX(5241); set(get(c2_50402, NM(16), SITE(63033)), NM(1850), t96858, SITE(63034)); t96858; });
(void)({ const Value t96859 = G.store4_5148; ({ const Value t96860[] = {TX(31), c2_50402}; invoke(t96859, NM(76), SITE(63035), t96860, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96861 = get(c2_50402, NM(16), SITE(63036)); !truthy(t96861) ? t96861 : Value(!less(get(c2_50402, NM(296), SITE(63037)), Value(3.0), 3)); }))) {
{
Value m3_50405 = get(c2_50402, NM(16), SITE(63038));
if (equal(get(m3_50405, NM(2621), SITE(63039)), TX(5239))) {
(void)eraseName(m3_50405, NM(2621));
}
if (equal(get(m3_50405, NM(956), SITE(63040)), TX(5243))) {
(void)eraseName(m3_50405, NM(956));
}
if (equal(get(c2_50402, NM(296), SITE(63041)), Value(2.0))) {
{
(void)({ const double t96862 = 3.0; set(c2_50402, NM(296), Value(t96862), SITE(63042)); t96862; });
(void)({ const Value t96863 = G.store4_5148; ({ const Value t96864[] = {TX(31), c2_50402}; invoke(t96863, NM(76), SITE(63043), t96864, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96865 = get(c2_50402, NM(16), SITE(63044)); !truthy(t96865) ? t96865 : Value(!less(get(c2_50402, NM(296), SITE(63045)), Value(3.0), 3)); }))) {
{
Value m3_50406 = get(c2_50402, NM(16), SITE(63046));
if ((equal(get(m3_50406, NM(2620), SITE(63047)), TX(5244)) && !truthy(get(m3_50406, NM(595), SITE(63048))))) {
{
(void)({ const Value t96866 = TX(5244); set(m3_50406, NM(595), t96866, SITE(63049)); t96866; });
(void)({ const Value t96867 = TX(2); set(m3_50406, NM(2620), t96867, SITE(63050)); t96867; });
}
}
if (equal(get(m3_50406, NM(2027), SITE(63051)), TX(5245))) {
{
(void)({ const double t96868 = 3.0; set(c2_50402, NM(2622), Value(t96868), SITE(63052)); t96868; });
for (Walk t96869(listed({TX(5216), TX(5217), TX(4927)})); t96869.next();) { Value a2_50408 = t96869.now();
(void)eraseAt(m3_50406, a2_50408);
}
}
}
Value base11_50407 = ({ const Value t96870[] = {Value(0.0), ({ const Value t96871 = get(c2_50402, NM(2622), SITE(63053)); truthy(t96871) ? t96871 : Value(1.0); })}; call(G.layout3_5614, undefined, t96870, uint32_t(2)); });
(void)({ const Value t96878 = ({ const Value t96872 = global(NM(50), SITE(63054)); ({ const Value t96873[] = {({ const Value t96876 = ({ const Value t96874 = global(NM(50), SITE(63055)); ({ const Value t96875[] = {m3_50406}; invoke(t96874, NM(71), SITE(63056), t96875, uint32_t(1)); }); }); ({ const Value t96877[] = {Value(function(w6902, "", 1, {base11_50407}, 2))}; invoke(t96876, NM(70), SITE(63057), t96877, uint32_t(1)); }); })}; invoke(t96872, NM(1384), SITE(63058), t96873, uint32_t(1)); }); }); set(c2_50402, NM(16), t96878, SITE(63059)); t96878; });
(void)({ const double t96879 = 3.0; set(c2_50402, NM(296), Value(t96879), SITE(63060)); t96879; });
(void)({ const Value t96880 = G.store4_5148; ({ const Value t96881[] = {TX(31), c2_50402}; invoke(t96880, NM(76), SITE(63061), t96881, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96882 = get(c2_50402, NM(16), SITE(63062)); !truthy(t96882) ? t96882 : Value(equal(get(c2_50402, NM(296), SITE(63063)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50402, NM(16), SITE(63064)), NM(2621), SITE(63065)))) {
(void)eraseName(get(c2_50402, NM(16), SITE(63066)), NM(2621));
}
(void)({ const double t96883 = 4.0; set(c2_50402, NM(296), Value(t96883), SITE(63067)); t96883; });
(void)({ const Value t96884 = G.store4_5148; ({ const Value t96885[] = {TX(31), c2_50402}; invoke(t96884, NM(76), SITE(63068), t96885, uint32_t(2)); }); });
}
}
Value own9_50403 = ({ const Value t96886 = get(c2_50402, NM(16), SITE(63069)); truthy(t96886) ? t96886 : Value(object()); }); Value used_50404 = ({ const Value t96889 = ({ const Value t96887 = global(NM(50), SITE(63070)); ({ const Value t96888[] = {own9_50403}; invoke(t96887, NM(1415), SITE(63071), t96888, uint32_t(1)); }); }); ({ const Value t96890[] = {G.codes_5605}; invoke(t96889, NM(206), SITE(63072), t96890, uint32_t(1)); }); });
(void)({ Value t96901 = G.pad2_7170; ({ const Value t96900 = ({ const Value t96891[] = {({ const Value t96892 = global(NM(50), SITE(63073)); ({ const Value t96893[] = {({ const Value t96898 = ({ const Value t96894 = global(NM(50), SITE(63074)); ({ const Value t96895[] = {({ const Value t96896[] = {get(c2_50402, NM(2623), SITE(63075)), (G.padFeet_7069 = ({ const Value t96897[] = {c2_50402}; call(G.feet3_7070, undefined, t96897, uint32_t(1)); }))}; call(G.layout3_5614, undefined, t96896, uint32_t(2)); })}; invoke(t96894, NM(71), SITE(63076), t96895, uint32_t(1)); }); }); ({ const Value t96899[] = {Value(function(w6903, "", 1, {own9_50403, used_50404}, 2))}; invoke(t96898, NM(16), SITE(63077), t96899, uint32_t(1)); }); })}; invoke(t96892, NM(1384), SITE(63078), t96893, uint32_t(1)); }); })}; call(G.withMenu_5608, undefined, t96891, uint32_t(1)); }); set(t96901, NM(16), t96900, SITE(63079)); t96900; }); });
(void)({ Value t96904 = G.pad2_7170; ({ const Value t96903 = ({ const Value t96902 = get(c2_50402, NM(659), SITE(63080)); truthy(t96902) ? t96902 : TX(307); }); set(t96904, NM(659), t96903, SITE(63081)); t96903; }); });
(void)({ Value t96907 = G.pad2_7170; ({ const Value t96906 = ({ const Value t96905 = get(c2_50402, NM(747), SITE(63082)); !t96905.none() ? t96905 : Value(1.0); }); set(t96907, NM(747), t96906, SITE(63083)); t96906; }); });
(void)f6900();
return undefined;
}
// send 198161
Value w6915(const Call& c) { Globals& G = *now_; (void)c;     Value k_50498 = c[0]; Value v_50499 = c[1]; 
return ({ const Value t97820 = G.host4_6763; ({ const Value t97821[] = {TX(3009), made(SHAPE(1211), {k_50498, v_50499})}; invoke(t97820, NM(2538), SITE(64130), t97821, uint32_t(2)); }); });
}
// saying 28
Value w6947(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// function 963
Value w7078(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50940 = c.fn->held_()[0];  Value k_50954 = c[0]; 
Value o_50955 = ({ Arr* t98988 = array(1); spread(t98988, element(all6_50940, k_50954)); Value{t98988}; });
(void)({ const Value t98989 = element(G.SIDE_116, k_50954); put(o_50955, Value(1.0), t98989); t98989; });
return o_50955;
}
// function 1064
Value w7098(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50998 = c.fn->held_()[0]; const double cw_51024 = num(c.fn->held_()[1]); const Value grey2_50982 = c.fn->held_()[2]; const Value Q6_50986 = c.fn->held_()[3];  const Value t99164 = listOf(c[0]); Value k_51036 = element(t99164, 0.0); Value X_51037 = element(t99164, 1.0); Value Y_51038 = element(t99164, 2.0); 
return ({ const Value t99165 = G.HUD_71; ({ const Value t99166[] = {x_50998, listed({f7088(k_51036, Q6_50986)}), X_51037, Value((num(add(X_51037, Value(cw_51024))) - 4.0)), Y_51038, made(SHAPE(1269), {Value(18.0), grey2_50982})}; invoke(t99165, NM(1498), SITE(65430), t99166, uint32_t(6)); }); });
}
// clear 1252
Value w7121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99463(({ Arr* t99464 = array(4); spread(t99464, get(self, NM(112), SITE(65676))); t99464->push(TX(1663)); t99464->push(TX(199)); t99464->push(TX(5384)); Value{t99464}; })); t99463.next();) { Value k_51188 = t99463.now();
(void)({ Value t99467 = get(self, NM(2717), SITE(65679)); ({ const Value t99466 = ({ const Value t99465[] = {get(self, NM(126), SITE(65677))}; construct(global(NM(205), SITE(65678)), t99465, uint32_t(1)); }); put(t99467, k_51188, t99466); t99466; }); });
}
(void)({ const double t99468 = 0.0; set(self, NM(495), Value(t99468), SITE(65680)); t99468; });
return undefined;
}
// X 1454
double f7154(double v_51333, double vmax_51326, Value w_51320) { 
return ((v_51333 / vmax_51326) * num(w_51320));
}
// max 2394
Value w7232(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 3040
Value w7285(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51346 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value press3_51349 = c.fn->held_()[4]; const Value fuel2_51348 = c.fn->held_()[5]; const Value clk2_51342 = c.fn->held_()[6]; const Value SANS3_51356 = c.fn->held_()[7]; const Value SOFT11_51360 = c.fn->held_()[8]; const Value TOP17_51364 = c.fn->held_()[9]; const Value bodyOf3_51354 = c.fn->held_()[10]; const Value U2_51353 = c.fn->held_()[11];  Value p_52258 = c[0]; Value S44_52259 = c[1]; Value D11_52260 = c[2]; Value v_52261 = c[3]; 
Value t_52262 = get(v_52261, NM(174), SITE(67318)); Value N8_52263 = TX(6016); Value hub2_52264 = TX(676);
(void)({ const Value t102103 = listed({({ const Value t102097[] = {t_52262}; call(oilT2_51346, undefined, t102097, uint32_t(1)); }), ({ const Value t102098[] = {t_52262}; call(water5_51347, undefined, t102098, uint32_t(1)); }), ({ const Value t102099[] = {t_52262}; call(oilP2_51345, undefined, t102099, uint32_t(1)); }), ({ const Value t102100[] = {({ const Value t102101[] = {t_52262, D11_52260}; call(press3_51349, undefined, t102101, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp65_51344, undefined, t102100, uint32_t(3)); }), ({ const Value t102102[] = {t_52262, D11_52260}; call(fuel2_51348, undefined, t102102, uint32_t(2)); })}); ({ const Value t102104[] = {Value(function(w7286, "", 2, {p_52258, clk2_51342, clamp65_51344, N8_52263, hub2_52264, self}, 2))}; invoke(t102103, NM(21), SITE(67319), t102104, uint32_t(1)); }); });
(void)({ const Value t102110 = listed({listed({TX(5832), ({ const Value t102105 = get(v_52261, NM(220), SITE(67320)); !truthy(t102105) ? t102105 : Value(!truthy(get(t_52262, NM(2542), SITE(67321)))); })}), listed({TX(5832), ({ const Value t102108 = ({ const Value t102106 = get(v_52261, NM(220), SITE(67322)); !truthy(t102106) ? t102106 : get(t_52262, NM(2542), SITE(67323)); }); !truthy(t102108) ? t102108 : Value(less(({ const Value t102107 = get(t_52262, NM(2710), SITE(67324)); truthy(t102107) ? t102107 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t102109 = get(v_52261, NM(220), SITE(67325)); !truthy(t102109) ? t102109 : Value(!!truthy(get(t_52262, NM(2711), SITE(67326)))); })}), listed({TX(5832), Value(!!truthy(get(t_52262, NM(1516), SITE(67327))))})}); ({ const Value t102111[] = {Value(function(w7287, "", 2, {p_52258}, 2))}; invoke(t102110, NM(21), SITE(67328), t102111, uint32_t(1)); }); });
(void)f7158(p_52258, get(v_52261, NM(1114), SITE(67329)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t102112 = p_52258; ({ const Value t102113[] = {get(v_52261, NM(38), SITE(67330)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t102114 = v_52261; ({ const Value t102115[] = {TX(5771), TX(5957)}; invoke(t102114, NM(190), SITE(67331), t102115, uint32_t(2)); }); }), ({ Obj* t102116 = object(2); copyInto(t102116, SANS3_51356); t102116->put(NM(1961), Value(15.0)); Value{t102116}; })}; invoke(t102112, NM(2746), SITE(67332), t102113, uint32_t(6)); }); });
for (Walk t102117(listed({listed({Value((-58.0)), ({ const Value t102119[] = {Value(((-125.0) + (250.0 * num(f7163(v_52261, f7159(D11_52260, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102119, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t102120 = p_52258; ({ const Value t102121[] = {S44_52259, get(v_52261, NM(0), SITE(67333))}; invoke(t102120, NM(1506), SITE(67334), t102121, uint32_t(2)); }); })})})); t102117.next();) { const Value t102118 = listOf(t102117.now()); Value X_52276 = element(t102118, 0.0); Value w_52277 = element(t102118, 1.0);
{
(void)({ const Value t102122 = p_52258; ({ const Value t102123[] = {X_52276, Value(4.0), w_52277, TX(5536), Value(51.0), Value(2.8), N8_52263, Value(0.0)}; invoke(t102122, NM(1516), SITE(67335), t102123, uint32_t(8)); }); });
(void)({ const Value t102124 = p_52258; ({ const Value t102125[] = {X_52276, Value(4.0), Value(9.6), hub2_52264}; invoke(t102124, NM(349), SITE(67336), t102125, uint32_t(4)); }); });
(void)({ const Value t102126 = p_52258; ({ const Value t102127[] = {X_52276, Value(4.0), Value(9.6), Value(0.9), TX(6017)}; invoke(t102126, NM(48), SITE(67337), t102127, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3638
Value w7343(const Call& c) { (void)c;   const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1];  Value p_52654 = c[0]; Value S44_52655 = c[1]; Value D11_52656 = c[2]; 
Value I2_52657 = TX(1894); Value st6_52658 = made(SHAPE(1271), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52659 = get(p_52654, NM(7), SITE(67841));
(void)({ const Value t103010 = p_52654; ({ const Value t103011[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(676), TX(5516), Value(1.2)}; invoke(t103010, NM(581), SITE(67842), t103011, uint32_t(5)); }); });
Value bar4_52660 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t103012 = TX(225); set(x_52659, NM(303), t103012, SITE(67843)); t103012; });
for (Walk t103013(listed({listed({Value(17.0), TX(5526), Value(0.0)}), listed({Value(14.4), ({ const Value t103015 = p_52654; ({ const Value t103016[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6007), TX(661), TX(6123)}; invoke(t103015, NM(335), SITE(67844), t103016, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4808), Value((-3.4))})})); t103013.next();) { const Value t103014 = listOf(t103013.now()); Value w_52661 = element(t103014, 0.0); Value c2_52662 = element(t103014, 1.0); Value o_52663 = element(t103014, 2.0);
{
(void)({ const Value t103017 = c2_52662; set(x_52659, NM(289), t103017, SITE(67845)); t103017; });
(void)({ const Value t103018 = w_52661; set(x_52659, NM(290), t103018, SITE(67846)); t103018; });
(void)({ const Value t103019 = x_52659; invoke(t103019, NM(119), SITE(67847), nullptr, uint32_t(0)); });
{ double i_52664 = 0.0;
for (; ({ double t103021 = i_52664; less(Value(t103021), lengthOf(bar4_52660, SITE(67848)), 0); }); (void)(i_52664 = (i_52664 + 2.0))) {
(void)({ const Value t103022 = x_52659; ({ const Value t103023[] = {element(bar4_52660, i_52664), add(element(bar4_52660, (i_52664 + 1.0)), o_52663)}; invoke(t103022, NM(276), SITE(67849), t103023, uint32_t(2)); }); });
} }
if (!truthy(get(p_52654, NM(66), SITE(67850)))) {
(void)({ const Value t103024 = x_52659; invoke(t103024, NM(291), SITE(67851), nullptr, uint32_t(0)); });
}
}
}
for (Walk t103025(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t103025.next();) { const Value t103026 = listOf(t103025.now()); Value X_52665 = element(t103026, 0.0); Value Y_52666 = element(t103026, 1.0); Value r4_52667 = element(t103026, 2.0);
{
(void)({ const Value t103027 = p_52654; ({ const Value t103028[] = {X_52665, Y_52666, r4_52667, TX(5516)}; invoke(t103027, NM(349), SITE(67852), t103028, uint32_t(4)); }); });
(void)({ const Value t103029 = p_52654; ({ const Value t103030[] = {X_52665, Y_52666, Value((num(r4_52667) - 1.2)), ({ const Value t103031 = p_52654; ({ const Value t103032[] = {Value(0.0), Value((num(Y_52666) - num(r4_52667))), Value(0.0), add(Y_52666, r4_52667), TX(5902), TX(5789), TX(5772)}; invoke(t103031, NM(335), SITE(67853), t103032, uint32_t(7)); }); })}; invoke(t103029, NM(349), SITE(67854), t103030, uint32_t(4)); }); });
(void)({ const Value t103033 = p_52654; ({ const Value t103034[] = {X_52665, Y_52666, Value((num(r4_52667) - 7.0)), TX(5550)}; invoke(t103033, NM(349), SITE(67855), t103034, uint32_t(4)); }); });
}
}
(void)({ const Value t103035 = p_52654; ({ const Value t103036[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6124), TX(6125)}; invoke(t103035, NM(914), SITE(67856), t103036, uint32_t(5)); }); });
(void)({ const Value t103037[] = {p_52654, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1338), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52658, I2_52657, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51372, undefined, t103037, uint32_t(6)); });
(void)({ const Value t103038 = p_52654; ({ const Value t103039[] = {get(U2_51353, NM(126), SITE(67857)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4833)}; invoke(t103038, NM(440), SITE(67858), t103039, uint32_t(5)); }); });
(void)({ const Value t103040 = p_52654; ({ const Value t103041[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5526)}; invoke(t103040, NM(914), SITE(67859), t103041, uint32_t(5)); }); });
(void)({ const Value t103042 = p_52654; ({ const Value t103043[] = {S44_52655, get(S44_52655, NM(24), SITE(67860)), get(S44_52655, NM(130), SITE(67861)), Value(50.0), Value(4.0), TX(6065)}; invoke(t103042, NM(1116), SITE(67862), t103043, uint32_t(6)); }); });
(void)({ const Value t103044 = p_52654; ({ const Value t103045[] = {S44_52655, Value(56.0), made(SHAPE(1300), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5480), TX(6126), TX(6126)})})}; invoke(t103044, NM(2747), SITE(67863), t103045, uint32_t(3)); }); });
(void)({ const Value t103046 = p_52654; ({ const Value t103047[] = {S44_52655, Value(38.5), Value(11.0), TX(5480), made(SHAPE(1298), {st6_52658, TX(5794)})}; invoke(t103046, NM(2748), SITE(67864), t103047, uint32_t(5)); }); });
(void)({ const Value t103048 = p_52654; ({ const Value t103049[] = {add(TX(5780), get(S44_52655, NM(2749), SITE(67865))), Value(84.0), Value((-15.0)), Value(6.4), TX(6127), made(SHAPE(1301), {Value(44.0)})}; invoke(t103048, NM(440), SITE(67866), t103049, uint32_t(6)); }); });
(void)({ const Value t103050 = p_52654; ({ const Value t103051[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t103052 = p_52654; ({ const Value t103053[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5874), TX(676)}; invoke(t103052, NM(335), SITE(67867), t103053, uint32_t(6)); }); }), TX(5516), Value(1.2)}; invoke(t103050, NM(476), SITE(67868), t103051, uint32_t(8)); }); });
for (Walk t103054(listed({Value((-23.0)), Value(23.0)})); t103054.next();) { Value X_52668 = t103054.now();
{
(void)({ const Value t103055 = p_52654; ({ const Value t103056[] = {X_52668, Value(87.0), Value(4.2), TX(6128)}; invoke(t103055, NM(349), SITE(67869), t103056, uint32_t(4)); }); });
(void)({ const Value t103057 = p_52654; ({ const Value t103058[] = {X_52668, Value(87.0), Value(2.0), TX(5526)}; invoke(t103057, NM(349), SITE(67870), t103058, uint32_t(4)); }); });
}
}
return undefined;
}
// sign 4447
Value w7370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52787 = c[0]; Value px3_52788 = c[1]; Value py2_52789 = c[2]; Value h4_52790 = c[3]; Value c2_52791 = c[4]; 
if (truthy(({ const Value t103284 = self; ({ const Value t103285[] = {px3_52788, py2_52789}; invoke(t103284, NM(1139), SITE(68023), t103285, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52792 = get(self, NM(7), SITE(68024)); double w_52793 = ({ double t103286 = (num(h4_52790) * 0.1); Jmax(t103286, (0.9 / num(get(self, NM(152), SITE(68025))))); });
(void)({ const Value t103288 = ({ const Value t103287 = TX(225); set(x_52792, NM(303), t103287, SITE(68026)); t103287; }); set(x_52792, NM(325), t103288, SITE(68027)); t103288; });
(void)({ const Value t103289 = c2_52791; set(x_52792, NM(289), t103289, SITE(68028)); t103289; });
(void)({ const double t103290 = w_52793; set(x_52792, NM(290), Value(t103290), SITE(68029)); t103290; });
(void)({ const Value t103291 = G.icons_145; const Value t103292 = element(t103291, k_52787); ({ const Value t103293[] = {self, px3_52788, py2_52789, h4_52790, c2_52791, Value(w_52793)}; call(t103292, t103291, t103293, uint32_t(6)); }); });
(void)({ const Value t103294 = TX(241); set(x_52792, NM(325), t103294, SITE(68030)); t103294; });
(void)({ const Value t103295 = TX(1789); set(x_52792, NM(303), t103295, SITE(68031)); t103295; });
return undefined;
}
// function 4704
Value w7396(const Call& c) { (void)c;   const Value g_52984 = c.fn->held_()[0];  Value s2_52985 = c[0]; 
return ({ const Value t103594 = g_52984; ({ Arr* t103595 = array(1); spread(t103595, s2_52985); const Value t103595r = invoke(t103594, NM(45), SITE(68231), t103595->a, uint32_t(t103595->n)); keep(t103595); t103595r; }); });
}
// back 5167
Value w7460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53291 = c[0]; Value S44_53292 = c[1]; 
Value H7_53293 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104281 = p_53291; ({ const Value t104282[] = {H7_53293, Value(5.0), TX(5927), TX(6214), Value(1.6)}; invoke(t104281, NM(581), SITE(68682), t104282, uint32_t(5)); }); });
(void)({ const Value t104283 = p_53291; ({ const Value t104284[] = {({ const Value t104285 = H7_53293; ({ const Value t104286[] = {Value(function(w7461, "", 2, {}, 2))}; invoke(t104285, NM(16), SITE(68683), t104286, uint32_t(1)); }); }), Value(4.0), ({ const Value t104287 = p_53291; ({ const Value t104288[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6215), TX(376)}; invoke(t104287, NM(335), SITE(68684), t104288, uint32_t(6)); }); })}; invoke(t104283, NM(581), SITE(68685), t104284, uint32_t(3)); }); });
(void)({ const Value t104289 = self; ({ const Value t104290[] = {p_53291, S44_53292, Value(function(w7462, "", 2, {S44_53292}, 2))}; invoke(t104289, NM(1151), SITE(68686), t104290, uint32_t(3)); }); });
(void)({ const Value t104291 = p_53291; ({ const Value t104292[] = {S44_53292, Value(91.0), Value(12.5), TX(6216), made(SHAPE(1298), {({ Obj* t104293 = object(2); copyInto(t104293, G.SQUARE_169); t104293->put(NM(2724), Value(0.16)); Value{t104293}; }), TX(6217)})}; invoke(t104291, NM(2748), SITE(68687), t104292, uint32_t(5)); }); });
(void)({ const Value t104294 = p_53291; ({ const Value t104295[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6218)}; invoke(t104294, NM(581), SITE(68688), t104295, uint32_t(3)); }); });
(void)({ const Value t104296 = p_53291; ({ const Value t104297[] = {add(TX(6219), get(S44_53292, NM(2749), SITE(68689))), Value(0.0), Value(45.5), Value(7.5), TX(4470), made(SHAPE(1222), {Value(1.0)})}; invoke(t104296, NM(440), SITE(68690), t104297, uint32_t(6)); }); });
(void)({ const Value t104298 = p_53291; ({ const Value t104299[] = {TX(5608), Value((-100.0)), Value(71.0), Value(7.0), TX(6220), made(SHAPE(1347), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104298, NM(440), SITE(68691), t104299, uint32_t(6)); }); });
return undefined;
}
// back 5243
Value w7469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53327 = c[0]; Value S44_53328 = c[1]; Value D11_53329 = c[2]; 
Value x_53330 = get(p_53327, NM(7), SITE(68756)); Value W9_53331 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t104393 = p_53327; ({ const Value t104394[] = {W9_53331, Value(13.0)}; invoke(t104393, NM(314), SITE(68757), t104394, uint32_t(2)); }); });
(void)({ const Value t104395 = p_53327; ({ const Value t104396[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t104395, NM(2773), SITE(68758), t104396, uint32_t(5)); }); });
(void)({ const Value t104397 = p_53327; ({ const Value t104398[] = {W9_53331, Value(13.0)}; invoke(t104397, NM(314), SITE(68759), t104398, uint32_t(2)); }); });
(void)({ const Value t104399 = TX(1840); set(x_53330, NM(289), t104399, SITE(68760)); t104399; });
(void)({ const double t104400 = 1.6; set(x_53330, NM(290), Value(t104400), SITE(68761)); t104400; });
if (!truthy(get(p_53327, NM(66), SITE(68762)))) {
(void)({ const Value t104401 = x_53330; invoke(t104401, NM(291), SITE(68763), nullptr, uint32_t(0)); });
}
for (Walk t104402(listed({Value((-1.0)), Value(1.0)})); t104402.next();) { Value m3_53332 = t104402.now();
(void)({ const Value t104403 = p_53327; ({ const Value t104404[] = {listed({Value((num(m3_53332) * 104.0)), Value((-84.0)), Value((num(m3_53332) * 127.0)), Value((-72.0)), Value((num(m3_53332) * 130.0)), Value((-22.0)), Value((num(m3_53332) * 111.0)), Value(4.0), Value((num(m3_53332) * 101.0)), Value((-8.0))}), Value(8.0), TX(5798), TX(6243), Value(1.0)}; invoke(t104403, NM(581), SITE(68764), t104404, uint32_t(5)); }); });
}
(void)({ const Value t104405 = p_53327; ({ const Value t104406[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5543), TX(6244)}; invoke(t104405, NM(476), SITE(68765), t104406, uint32_t(7)); }); });
(void)({ const Value t104407 = p_53327; ({ const Value t104408[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5790), TX(5882), Value(1.2)}; invoke(t104407, NM(476), SITE(68766), t104408, uint32_t(8)); }); });
(void)({ const Value t104409 = p_53327; ({ const Value t104410[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t104411 = p_53327; ({ const Value t104412[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(6245), TX(6246)}; invoke(t104411, NM(335), SITE(68767), t104412, uint32_t(6)); }); })}; invoke(t104409, NM(476), SITE(68768), t104410, uint32_t(6)); }); });
{ double i_53333 = 0.0;
for (; (i_53333 < 44.0); (i_53333 = (i_53333 + 1.0))) {
(void)({ const Value t104414 = p_53327; ({ const Value t104415[] = {({ const Value t104416 = self; ({ const Value t104417[] = {Value((i_53333 / 44.0))}; invoke(t104416, NM(477), SITE(68769), t104417, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(6247)}; invoke(t104414, NM(120), SITE(68770), t104415, uint32_t(5)); }); });
} }
{ Value v_53334 = Value(0.0);
for (; ({ Value t104420 = v_53334; less(t104420, get(S44_53328, NM(130), SITE(68772)), 2); }); (void)(v_53334 = ({ Value t104418 = v_53334; add(t104418, get(S44_53328, NM(2769), SITE(68771))); }))) {
if ((({ double t104425 = ({ Value t104421 = v_53334; (num(t104421) / num(get(S44_53328, NM(2769), SITE(68773)))); }); Jmod(t104425, ({ double t104424 = ((({ Value t104422 = get(S44_53328, NM(130), SITE(68774)); (num(t104422) / num(get(S44_53328, NM(2769), SITE(68775)))); }) > 8.0) ? 2.0 : 1.0); (t104424 * (({ Value t104423 = get(p_53327, NM(152), SITE(68776)); less(t104423, Value(G.SMALL_184), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t104426 = p_53327; ({ const Value t104427[] = {Value(toStr(Value(({ Value t104428 = v_53334; (num(t104428) / num(get(S44_53328, NM(2749), SITE(68777)))); })))), ({ const Value t104429[] = {({ const Value t104430 = self; ({ const Value t104431[] = {Value(({ Value t104432 = v_53334; (num(t104432) / num(get(S44_53328, NM(130), SITE(68778)))); }))}; invoke(t104430, NM(477), SITE(68779), t104431, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_136, undefined, t104429, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5878), made(SHAPE(1350), {Value(700.0), TX(5978)})}; invoke(t104426, NM(39), SITE(68780), t104427, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_53327, NM(2348), SITE(68781)))) {
(void)({ const Value t104433 = p_53327; ({ const Value t104434[] = {({ const Value t104436 = ({ const Value t104435 = D11_53329; invoke(t104435, NM(2754), SITE(68782), nullptr, uint32_t(0)); }); invoke(t104436, NM(1694), SITE(68783), nullptr, uint32_t(0)); }), Value((({ Value t104437 = get(p_53327, NM(152), SITE(68784)); less(t104437, Value(G.SMALL_184), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5878), made(SHAPE(1350), {Value(700.0), TX(5978)})}; invoke(t104433, NM(39), SITE(68785), t104434, uint32_t(6)); }); });
}
if (({ Value t104438 = get(p_53327, NM(152), SITE(68786)); less(t104438, Value(G.SMALL_184), 3); })) {
(void)({ const Value t104439 = p_53327; ({ const Value t104440[] = {TX(5531), Value(55.0), Value(34.5), Value(8.2), TX(5878), made(SHAPE(1350), {Value(700.0), TX(5978)})}; invoke(t104439, NM(39), SITE(68787), t104440, uint32_t(6)); }); });
}
for (Walk t104441(listed({listed({Value((-72.0)), Value(66.0), TX(6248)}), listed({Value((-37.0)), Value(73.0), TX(6249)}), listed({Value(0.0), Value(76.0), TX(6250)}), listed({Value(37.0), Value(73.0), TX(6251)}), listed({Value(72.0), Value(66.0), TX(6252)})})); t104441.next();) { const Value t104442 = listOf(t104441.now()); Value px3_53335 = element(t104442, 0.0); Value py2_53336 = element(t104442, 1.0); Value c2_53337 = element(t104442, 2.0);
{
(void)({ const Value t104443 = p_53327; ({ const Value t104444[] = {px3_53335, py2_53336, Value(12.4), TX(5543)}; invoke(t104443, NM(349), SITE(68788), t104444, uint32_t(4)); }); });
{ double i_53338 = 0.0;
for (; (i_53338 < 9.0); (i_53338 = (i_53338 + 1.0))) {
{
Value a2_53339 = ({ const Value t104446[] = {Value(((-120.0) + (i_53338 * 30.0)))}; call(G.clk_137, undefined, t104446, uint32_t(1)); });
(void)({ const Value t104447 = p_53327; ({ const Value t104448[] = {TX(6253), Value(1.0), add(px3_53335, Value((std::cos(num(a2_53339)) * 10.4))), add(py2_53336, Value((std::sin(num(a2_53339)) * 10.4))), add(px3_53335, Value((std::cos(num(a2_53339)) * 12.6))), add(py2_53336, Value((std::sin(num(a2_53339)) * 12.6)))}; invoke(t104447, NM(49), SITE(68789), t104448, uint32_t(6)); }); });
}
} }
(void)({ const Value t104449 = p_53327; ({ const Value t104450[] = {px3_53335, py2_53336, Value(7.8), c2_53337}; invoke(t104449, NM(349), SITE(68790), t104450, uint32_t(4)); }); });
(void)({ const Value t104451 = p_53327; ({ const Value t104452[] = {Value((num(px3_53335) - 1.3)), Value((num(py2_53336) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5846)}; invoke(t104451, NM(476), SITE(68791), t104452, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6271
Value w7547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53771 = c[0]; Value S44_53772 = c[1]; Value D11_53773 = c[2]; 
(void)({ const Value t105935 = p_53771; ({ const Value t105936[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t105937 = p_53771; ({ const Value t105938[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6530), TX(6531), TX(6532)}; invoke(t105937, NM(335), SITE(69736), t105938, uint32_t(7)); }); }), TX(6533), Value(1.4)}; invoke(t105935, NM(476), SITE(69737), t105936, uint32_t(8)); }); });

(void)f7548(Value((-62.0)), Value(4.0), Value(76.0), p_53771);
for (Walk t105939(get(self, NM(542), SITE(69738))); t105939.next();) { const Value t105940 = listOf(t105939.now()); Value x_53778 = element(t105940, 0.0); Value y_53779 = element(t105940, 1.0); Value r4_53780 = element(t105940, 2.0);
(void)f7548(x_53778, y_53779, r4_53780, p_53771);
}
(void)({ const Value t105941 = p_53771; ({ const Value t105942[] = {S44_53772, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6534), TX(6534), TX(6535)}), TX(6536)})}; invoke(t105941, NM(2747), SITE(69739), t105942, uint32_t(3)); }); });
(void)({ const Value t105943 = p_53771; ({ const Value t105944[] = {S44_53772, get(S44_53772, NM(24), SITE(69740)), get(S44_53772, NM(130), SITE(69741)), Value(73.0), Value(2.6), TX(6536)}; invoke(t105943, NM(1116), SITE(69742), t105944, uint32_t(6)); }); });
(void)({ const Value t105945 = p_53771; ({ const Value t105946[] = {S44_53772, Value(51.0), Value(13.0), TX(6534), made(SHAPE(1298), {G.TALL_164, TX(6088)})}; invoke(t105945, NM(2748), SITE(69743), t105946, uint32_t(5)); }); });
(void)({ const Value t105947 = p_53771; ({ const Value t105948[] = {add(TX(5649), get(S44_53772, NM(2749), SITE(69744))), Value((-62.0)), Value(34.0), Value(8.0), TX(6537)}; invoke(t105947, NM(440), SITE(69745), t105948, uint32_t(5)); }); });
for (Walk t105949(listed({listed({Value(0.0), TX(5608)}), listed({Value(1.0), TX(5606)}), listed({Value(5.0), TX(5651)})})); t105949.next();) { const Value t105950 = listOf(t105949.now()); Value i_53781 = element(t105950, 0.0); Value n3_53782 = element(t105950, 1.0);
(void)({ const Value t105951 = p_53771; ({ Arr* t105952 = array(4); spread(t105952, element(get(self, NM(542), SITE(69746)), i_53781)); t105952->push(Value((-120.0))); t105952->push(Value(120.0)); t105952->push(made(SHAPE(1330), {Value(4.0), n3_53782, TX(6534), TX(6538), Value(0.8), Value(7.6), Value(0.58)})); const Value t105952r = invoke(t105951, NM(461), SITE(69747), t105952->a, uint32_t(t105952->n)); keep(t105952); t105952r; }); });
}
(void)({ const Value t105953 = p_53771; ({ const Value t105954[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4278), TX(6539)}; invoke(t105953, NM(476), SITE(69748), t105954, uint32_t(7)); }); });
return undefined;
}
// mid6 7006
double f7632(double half7_54130, Value edge8_54121, Value sl_54110, Value w_54106, Value sr_54111) { 
return (truthy(edge8_54121) ? (half7_54130 + 2.0) : ({ double t107017 = ((num(add(sl_54110, w_54106)) - num(sr_54111)) / 2.0); (t107017 + (truthy(({ const Value t107016 = sl_54110; !truthy(t107016) ? t107016 : Value(!truthy(sr_54111)); })) ? 4.0 : 0.0)); }));
}
// function 7231
Value w7647(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54245 = c.fn->held_()[0]; const Value c2_54250 = c.fn->held_()[1]; const Value s2_54248 = c.fn->held_()[2]; const Value face7_54247 = c.fn->held_()[3]; const Value D11_54242 = c.fn->held_()[4]; const Value S44_54243 = c.fn->held_()[5];  Value k_54251 = c[0]; 
(void)({ const Value t107350 = add(({ const Value t107349 = n3_54245; truthy(t107349) ? t107349 : TX(6690); }), TX(6691)); set(c2_54250, NM(37), t107350, SITE(70912)); t107350; });
(void)({ const double t107352 = ({ double t107351 = Jmax(2.0, (5.0 * num(k_54251))); (t107351 * num(get(s2_54248, NM(550), SITE(70913)))); }); set(c2_54250, NM(25), Value(t107352), SITE(70914)); t107352; });
Value p_54252 = ({ const Value t107353[] = {c2_54250, k_54251, n3_54245, face7_54247}; construct(G.Glow_153, t107353, uint32_t(4)); });
(void)({ const Value t107354 = get(self, NM(219), SITE(70915)); set(p_54252, NM(382), t107354, SITE(70916)); t107354; });
(void)({ const Value t107355 = get(self, NM(2594), SITE(70917)); set(p_54252, NM(2348), t107355, SITE(70918)); t107355; });
(void)({ const Value t107356 = get(D11_54242, NM(158), SITE(70919)); ({ const Value t107357[] = {D11_54242, p_54252, S44_54243, self}; invoke(t107356, NM(516), SITE(70920), t107357, uint32_t(4)); }); });
return undefined;
}
// function 7488
Value w7674(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54405 = c.fn->held_()[0]; const Value q2_54406 = c.fn->held_()[1]; const Value f3_54404 = c.fn->held_()[2];  Value i_54407 = c[0]; 
return ({ const Value t107672[] = {element(p_54405, i_54407), element(q2_54406, i_54407), f3_54404}; call(G.mix2_189, undefined, t107672, uint32_t(3)); });
}
// V 7515
Value w7685(const Call& c) { (void)c;     Value x_54422 = c[0]; Value y_54423 = c[1]; Value r4_54424 = c[2]; Value o_54425 = c[3]; 
return ({ Obj* t107689 = object(5); t107689->put(NM(152), TX(5463)); t107689->put(NM(7), x_54422); t107689->put(NM(8), y_54423); t107689->put(NM(61), r4_54424); copyInto(t107689, o_54425); Value{t107689}; });
}
// function 8081
Value w7753(const Call& c) { (void)c;   const Value n3_54688 = c.fn->held_()[0]; const Value D11_54687 = c.fn->held_()[1];  Value c2_54696 = c[0]; Value j_54697 = c[1]; 
return ({ const bool t108192 = !equal(j_54697, n3_54688); !t108192 ? Value(t108192) : ({ const Value t108191 = ({ const Value t108186 = ({ const Value t108185 = get(c2_54696, NM(2190), SITE(71715)); truthy(t108185) ? t108185 : Value(equal(get(c2_54696, NM(152), SITE(71716)), TX(6759))); }); truthy(t108186) ? t108186 : get(c2_54696, NM(150), SITE(71717)); }); truthy(t108191) ? t108191 : Value(({ double t108190 = ({ double t108189 = ({ Value t108187 = get(c2_54696, NM(7), SITE(71718)); (num(t108187) - num(get(D11_54687, NM(7), SITE(71719)))); }); Jhypot(t108189, ({ Value t108188 = get(c2_54696, NM(8), SITE(71720)); (num(t108188) - num(get(D11_54687, NM(8), SITE(71721)))); })); }); (t108190 > (num(get(D11_54687, NM(61), SITE(71722))) * 0.95)); })); }); });
}
// ink2 8149
Value f7764(Value day17_54737, Value night11_54738, Value a2_54739, Value tone3_54722, Value glow4_54723) { Globals& G = *now_; 
return ({ const Value t108351[] = {f7762(day17_54737, night11_54738, tone3_54722, glow4_54723), a2_54739}; call(G.css_193, undefined, t108351, uint32_t(2)); });
}
Value w7764(const Call& c) { (void)c; const Value tone3_54722 = c.fn->held_()[0]; const Value glow4_54723 = c.fn->held_()[1]; return Value(f7764(c[0], c[1], c[2], tone3_54722, glow4_54723)); }
// depth 8280
Value w7778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54795 = c[0]; Value c2_54796 = c[1]; 
Value g_54797 = ({ const Value t108456 = x_54795; ({ const Value t108457[] = {Value(0.0), Value(({ Value t108458 = get(c2_54796, NM(560), SITE(71965)); (num(t108458) - num(get(c2_54796, NM(61), SITE(71966)))); })), Value(0.0), Value(({ Value t108459 = get(c2_54796, NM(560), SITE(71967)); (num(t108459) - (num(get(c2_54796, NM(61), SITE(71968))) * 0.35)); }))}; invoke(t108456, NM(301), SITE(71969), t108457, uint32_t(4)); }); });
(void)({ const Value t108460 = g_54797; ({ const Value t108461[] = {Value(0.0), TX(6773)}; invoke(t108460, NM(45), SITE(71970), t108461, uint32_t(2)); }); });
(void)({ const Value t108462 = g_54797; ({ const Value t108463[] = {Value(1.0), TX(308)}; invoke(t108462, NM(45), SITE(71971), t108463, uint32_t(2)); }); });
(void)({ const Value t108464 = g_54797; set(x_54795, NM(27), t108464, SITE(71972)); t108464; });
(void)({ const Value t108465 = x_54795; invoke(t108465, NM(119), SITE(71973), nullptr, uint32_t(0)); });
(void)({ const Value t108466 = x_54795; ({ const Value t108467[] = {get(c2_54796, NM(7), SITE(71974)), get(c2_54796, NM(560), SITE(71975)), get(c2_54796, NM(61), SITE(71976)), Value(0.0), Value(G.TAU3_187)}; invoke(t108466, NM(275), SITE(71977), t108467, uint32_t(5)); }); });
(void)({ const Value t108468 = x_54795; invoke(t108468, NM(204), SITE(71978), nullptr, uint32_t(0)); });
return undefined;
}
// write 8289
Value w7779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54798 = c[0]; Value s2_54799 = c[1]; Value x_54800 = c[2]; Value y_54801 = c[3]; Value h4_54802 = c[4]; Value col_54803 = c[5]; Value st6_54804 = c[6]; 
if (({ double t108469 = (num(h4_54802) * num(get(p_54798, NM(2788), SITE(71979)))); (t108469 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108470 = regex(TX(6774), ""); ({ const Value t108471[] = {s2_54799}; invoke(t108470, NM(72), SITE(71980), t108471, uint32_t(1)); }); }))) {
(void)({ const Value t108472 = p_54798; ({ const Value t108473[] = {s2_54799, x_54800, y_54801, h4_54802, col_54803, st6_54804}; invoke(t108472, NM(2746), SITE(71981), t108473, uint32_t(6)); }); });
} else {
(void)({ const Value t108474 = p_54798; ({ const Value t108475[] = {s2_54799, x_54800, y_54801, h4_54802, col_54803}; invoke(t108474, NM(2790), SITE(71982), t108475, uint32_t(5)); }); });
}
(void)({ const Value t108476 = get(self, NM(1307), SITE(71983)); ({ const Value t108477[] = {listed({get(self, NM(81), SITE(71984)), s2_54799, x_54800, y_54801, Value((num(h4_54802) * num(get(p_54798, NM(2788), SITE(71985)))))})}; invoke(t108476, NM(2), SITE(71986), t108477, uint32_t(1)); }); });
return Value(true);
}
// lit 8572
Value w7800(const Call& c) { (void)c;     Value t_55014 = c[0]; 
return Value((({ Value t108974 = get(t_55014, NM(449), SITE(72483)); equal(t108974, ({ 0.0; undefined; })); }) || less(get(t_55014, NM(449), SITE(72484)), Value(0.0), 1)));
}
// function 8776
Value w7834(const Call& c) { (void)c;     Value q2_55077 = c[0]; 
return Value(!equal(q2_55077, TX(2)));
}
// spray 10686
Value w8003(const Call& c) { (void)c;     Value q2_55958 = c[0]; Value top3_55959 = c[1]; 
return Value(function(w8004, "", 3, {q2_55958, top3_55959}, 2));
}
// function 10690
Value w8006(const Call& c) { (void)c;   const double k_55968 = num(c.fn->held_()[0]);  Value v_55970 = c[0]; 
return Value(Jmin(255.0, (num(v_55970) * (k_55968 + 0.2))));
}
// function 10940
Value w8028(const Call& c) { (void)c;   const double n3_56064 = num(c.fn->held_()[0]); const Value ax2_56030 = c.fn->held_()[1]; const double dx2_56061 = num(c.fn->held_()[2]); const Value ay2_56031 = c.fn->held_()[3]; const Value am_56033 = c.fn->held_()[4]; const double dy2_56062 = num(c.fn->held_()[5]); const Value aw_56032 = c.fn->held_()[6]; const double r5_56063 = num(c.fn->held_()[7]);  Value __56065 = c[0]; Value i_56066 = c[1]; 
double t_56067 = (((num(i_56066) / n3_56064) * 2.0) - 1.0);
return listed({Value(((num(ax2_56030) - ((1.0 - (t_56067 * t_56067)) * 2.0)) + dx2_56061)), add(add(ay2_56031, Value(((num(am_56033) - num(ay2_56031)) * (1.0 - (t_56067 * t_56067))))), Value(dy2_56062)), Value((t_56067 * num(aw_56032))), Value(r5_56063), Value((r5_56063 * 1.3))});
}
// first 13197
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56622 = c[0]; 
(void)({ const Value t113466 = P15_56622; ({ const Value t113467[] = {({ const Value t113468[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113468, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113466, NM(116), SITE(74707), t113467, uint32_t(2)); }); });
(void)({ const Value t113469 = P15_56622; ({ const Value t113470[] = {({ const Value t113471[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113471, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113469, NM(127), SITE(74708), t113470, uint32_t(4)); }); });
for (Walk t113472(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113472.next();) { Value x_56623 = t113472.now();
{
(void)({ const Value t113473 = P15_56622; ({ const Value t113474[] = {({ const Value t113475[] = {Value((num(x_56623) - 11.0)), Value(301.0), add(x_56623, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113475, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113473, NM(116), SITE(74709), t113474, uint32_t(2)); }); });
(void)({ const Value t113476 = P15_56622; ({ const Value t113477[] = {({ const Value t113478[] = {Value((num(x_56623) - 11.0)), Value(301.0), add(x_56623, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113478, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113476, NM(117), SITE(74710), t113477, uint32_t(4)); }); });
}
}
return undefined;
}
// back 14106
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56774 = c[0]; 
Value d_56775 = ({ const Value t114269[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114269, uint32_t(5)); });
(void)({ const Value t114270 = P15_56774; ({ const Value t114271[] = {d_56775, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114270, NM(116), SITE(74941), t114271, uint32_t(2)); }); });
{ double y_56776 = 90.0;
for (; (y_56776 < 218.0); (void)(y_56776 = (y_56776 + 11.0))) {
{
(void)({ const Value t114273 = P15_56774; ({ const Value t114274[] = {glue({TX(7107), Value(y_56776), TX(7108), Value(y_56776)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114273, NM(117), SITE(74942), t114274, uint32_t(4)); }); });
(void)({ const Value t114275 = P15_56774; ({ const Value t114276[] = {glue({TX(7107), Value((y_56776 - 1.4)), TX(7108), Value((y_56776 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114275, NM(117), SITE(74943), t114276, uint32_t(4)); }); });
}
} }
(void)({ const Value t114277 = P15_56774; ({ const Value t114278[] = {d_56775, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114277, NM(127), SITE(74944), t114278, uint32_t(4)); }); });
(void)({ const Value t114279 = P15_56774; ({ const Value t114280[] = {d_56775, Value(1.4), TX(119), Value(0.8)}; invoke(t114279, NM(117), SITE(74945), t114280, uint32_t(4)); }); });
(void)({ const Value t114281 = P15_56774; ({ const Value t114282[] = {({ const Value t114283[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114283, uint32_t(5)); }), TX(119)}; invoke(t114281, NM(116), SITE(74946), t114282, uint32_t(2)); }); });
(void)f131(P15_56774, 74.0, made(SHAPE(1429), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114284[] = {P15_56774, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7256, undefined, t114284, uint32_t(6)); });
(void)({ const Value t114285[] = {P15_56774, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114285, uint32_t(3)); });
(void)({ const Value t114286 = P15_56774; ({ const Value t114287[] = {TX(287), ({ const Value t114288[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114288, uint32_t(5)); })}; invoke(t114286, NM(133), SITE(74947), t114287, uint32_t(2)); }); });
return undefined;
}
// slim2 14553
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56870 = c[0]; Value x_56871 = c[1]; Value y_56872 = c[2]; Value t114738 = c[3]; if (t114738.undef()) t114738 = Value(34.0); Value r4_56873 = t114738; Value t114739 = c[4]; if (t114739.undef()) t114739 = TX(154); Value col_56874 = t114739; 
(void)({ const Value t114740 = P15_56870; ({ const Value t114741[] = {({ const Value t114742[] = {Value((num(x_56871) - 2.2)), y_56872, add(x_56871, Value(2.2)), add(y_56872, Value((2.0 * num(r4_56873)))), Value(2.0)}; call(G.bx3_445, undefined, t114742, uint32_t(5)); }), col_56874}; invoke(t114740, NM(116), SITE(75089), t114741, uint32_t(2)); }); });
return undefined;
}
// nose 14645
Value w8336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56893 = c[0]; 
(void)({ const Value t114843 = P15_56893; ({ const Value t114844[] = {({ const Value t114845[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114845, uint32_t(5)); }), TX(118)}; invoke(t114843, NM(129), SITE(75119), t114844, uint32_t(2)); }); });
(void)({ const Value t114846[] = {P15_56893, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114846, uint32_t(3)); });
return undefined;
}
// function 15714
Value w8408(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57108 = c.fn->held_()[0]; const Value y_57109 = c.fn->held_()[1]; const Value h4_57110 = c.fn->held_()[2]; const Value P15_57107 = c.fn->held_()[3];   
{ double i_57112 = 0.0;
for (; (i_57112 < 60.0); (i_57112 = (i_57112 + 1.0))) {
{
double x_57113 = (((Jmod((i_57112 * 73.0), 199.0) / 100.0) - 1.0) * num(w_57108)); Value q2_57114 = add(y_57109, Value(((Jmod((i_57112 * 47.0), 97.0) / 97.0) * num(h4_57110)))); double e_57115 = (4.0 + (Jmod(i_57112, 5.0) * 2.2));
(void)({ const Value t116164 = P15_57107; ({ const Value t116165[] = {({ const Value t116166[] = {listed({Value((x_57113 - e_57115)), Value((num(q2_57114) - (e_57115 * 0.5))), Value(1.0)}), listed({Value((x_57113 + (e_57115 * 0.8))), Value((num(q2_57114) - (e_57115 * 0.6))), Value(1.0)}), listed({Value((x_57113 + e_57115)), add(q2_57114, Value((e_57115 * 0.3))), Value(2.0)}), listed({Value(x_57113), add(q2_57114, Value((e_57115 * 0.7))), Value(2.0)}), listed({Value((x_57113 - (e_57115 * 0.9))), add(q2_57114, Value((e_57115 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t116166, uint32_t(5)); }), (truthy(Jmod(i_57112, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t116164, NM(116), SITE(75612), t116165, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 15954
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57153 = c[0]; 
Value d_57154 = ({ const Value t116421[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116421, uint32_t(5)); });
(void)({ const Value t116422 = P15_57153; ({ const Value t116423[] = {d_57154, Value(0.7), TX(123), Value(0.8)}; invoke(t116422, NM(117), SITE(75687), t116423, uint32_t(4)); }); });
(void)({ const Value t116424 = P15_57153; ({ const Value t116425[] = {({ const Value t116426[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116426, uint32_t(5)); }), TX(119)}; invoke(t116424, NM(116), SITE(75688), t116425, uint32_t(2)); }); });
(void)({ const Value t116427[] = {P15_57153, TX(60), ({ const Value t116428[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116428, uint32_t(5)); })}; call(G.strip_564, undefined, t116427, uint32_t(3)); });
(void)({ const Value t116429[] = {P15_57153, TX(143), ({ const Value t116430[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116430, uint32_t(5)); })}; call(G.strip_564, undefined, t116429, uint32_t(3)); });
return undefined;
}
// first 16134
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57185 = c[0]; 
for (Walk t116611(listed({Value((-60.0)), Value(60.0)})); t116611.next();) { Value x_57186 = t116611.now();
(void)({ const Value t116612[] = {P15_57185, x_57186, Value(327.0)}; call(G.beacon_568, undefined, t116612, uint32_t(3)); });
}
return undefined;
}
// function 16153
Value w8449(const Call& c) { (void)c;   const Value P15_57191 = c.fn->held_()[0];   
return f132(P15_57191, 98.0, 112.0, 90.0);
}
// function 16258
Value w8462(const Call& c) { (void)c;     Value v_57213 = c[0]; 
return Value((std::fabs(num(get(v_57213, NM(7), SITE(75775)))) > 0.01));
}
// draw 16435
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57269 = c[0]; 
(void)({ const Value t117073 = P15_57269; ({ const Value t117074[] = {({ const Value t117075[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t117075, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t117073, NM(117), SITE(75899), t117074, uint32_t(4)); }); });
(void)({ const Value t117076 = P15_57269; ({ const Value t117077[] = {({ const Value t117078[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117078, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t117076, NM(117), SITE(75900), t117077, uint32_t(4)); }); });
(void)({ const Value t117079 = P15_57269; ({ const Value t117080[] = {({ const Value t117081[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t117081, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t117079, NM(117), SITE(75901), t117080, uint32_t(4)); }); });
(void)({ const Value t117082 = P15_57269; ({ const Value t117083[] = {({ const Value t117084[] = {TX(7347)}; call(G.s_576, undefined, t117084, uint32_t(1)); }), TX(119)}; invoke(t117082, NM(129), SITE(75902), t117083, uint32_t(2)); }); });
(void)({ const Value t117085 = P15_57269; ({ const Value t117086[] = {({ const Value t117087[] = {TX(7348)}; call(G.s_576, undefined, t117087, uint32_t(1)); }), TX(152)}; invoke(t117085, NM(129), SITE(75903), t117086, uint32_t(2)); }); });
(void)({ const Value t117088 = P15_57269; ({ const Value t117089[] = {({ const Value t117090[] = {TX(7349)}; call(G.s_576, undefined, t117090, uint32_t(1)); }), TX(70)}; invoke(t117088, NM(129), SITE(75904), t117089, uint32_t(2)); }); });
(void)({ const Value t117091 = P15_57269; ({ const Value t117092[] = {({ const Value t117093[] = {TX(7350)}; call(G.s_576, undefined, t117093, uint32_t(1)); }), TX(152)}; invoke(t117091, NM(116), SITE(75905), t117092, uint32_t(2)); }); });
(void)({ const Value t117094 = P15_57269; ({ const Value t117095[] = {({ const Value t117096[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117096, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t117094, NM(116), SITE(75906), t117095, uint32_t(2)); }); });
(void)({ const Value t117097 = P15_57269; ({ const Value t117098[] = {({ const Value t117099[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117099, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t117097, NM(117), SITE(75907), t117098, uint32_t(4)); }); });
(void)({ const Value t117100 = P15_57269; ({ const Value t117101[] = {({ const Value t117102[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t117102, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t117100, NM(117), SITE(75908), t117101, uint32_t(4)); }); });
(void)({ const Value t117103 = P15_57269; ({ const Value t117104[] = {({ const Value t117105[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t117105, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t117103, NM(127), SITE(75909), t117104, uint32_t(4)); }); });
return undefined;
}
// soft2 19334
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57811 = c[0]; Value b_57812 = c[1]; Value v_57813 = c[2]; 
(void)(v_57813 = ({ const Value t121228[] = {Value(({ double t121229 = (num(v_57813) - num(a2_57811)); (t121229 / (num(b_57812) - num(a2_57811))); }))}; call(G.clamp5_610, undefined, t121228, uint32_t(1)); }));
return Value(({ double t121231 = ({ Value t121230 = v_57813; (num(t121230) * num(v_57813)); }); (t121231 * (3.0 - (2.0 * num(v_57813)))); }));
}
// p 19721
Value f8570(double a2_57890, double u_57891, Value l_57888) { Globals& G = *now_; 
return ({ const Value t121382[] = {({ const Value t121383[] = {get(l_57888, NM(252), SITE(77441)), get(l_57888, NM(265), SITE(77442)), Value(a2_57890)}; call(G.add_626, undefined, t121383, uint32_t(3)); }), get(l_57888, NM(266), SITE(77443)), Value(u_57891)}; call(G.add_626, undefined, t121382, uint32_t(3)); });
}
// without 20112
Value w8625(const Call& c) { Globals& G = *now_; (void)c;     Value t_58042 = c[0]; Value S44_58043 = c[1]; 
return (truthy(S44_58043) ? ({ const Value t121682 = ({ const Value t121681[] = {t_58042}; call(G.split_669, undefined, t121681, uint32_t(1)); }); ({ const Value t121683[] = {Value(function(w8626, "", 2, {S44_58043}, 2))}; invoke(t121682, NM(70), SITE(77626), t121683, uint32_t(1)); }); }) : t_58042);
}
// function 25431
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58288 = c[0]; 
return ({ const Value t122203[] = {({ const Value t122204[] = {s2_58288}; call(G.list_734, undefined, t122204, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t122203, uint32_t(2)); });
}
// ov4 25432
Value w8714(const Call& c) { (void)c;     Value x_58289 = c[0]; Value y_58290 = c[1]; Value a2_58291 = c[2]; Value t122205 = c[3]; if (t122205.undef()) t122205 = a2_58291; Value b_58292 = t122205; 
return glue({TX(89), Value((num(x_58289) - num(a2_58291))), TX(1), y_58290, TX(6930), a2_58291, TX(1), b_58292, TX(2757), Value((2.0 * num(a2_58291))), TX(6931), a2_58291, TX(1), b_58292, TX(2757), Value(((-2.0) * num(a2_58291))), TX(6904)});
}
// function 25460
Value w8724(const Call& c) { (void)c;   const Value b_58339 = c.fn->held_()[0]; const double t_58340 = num(c.fn->held_()[1]);  Value q2_58341 = c[0]; Value i_58342 = c[1]; 
return add(q2_58341, Value(((num(element(b_58339, i_58342)) - num(q2_58341)) * t_58340)));
}
// dash 26564
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58564 = c[0]; 
(void)({ const Value t124588 = P15_58564; ({ const Value t124589[] = {({ const Value t124590[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124590, uint32_t(5)); }), TX(70)}; invoke(t124588, NM(116), SITE(78681), t124589, uint32_t(2)); }); });
(void)({ const Value t124591 = P15_58564; ({ const Value t124592[] = {({ const Value t124593[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124593, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124591, NM(127), SITE(78682), t124592, uint32_t(4)); }); });
(void)({ const Value t124594 = P15_58564; ({ const Value t124595[] = {({ const Value t124596[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124596, uint32_t(4)); }), TX(70)}; invoke(t124594, NM(116), SITE(78683), t124595, uint32_t(2)); }); });
Value g_58565 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58566 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124597 = P15_58564; ({ const Value t124598[] = {({ const Value t124599[] = {TX(8638)}; call(G.shut_739, undefined, t124599, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58566}), listed({Value(0.75), g_58565}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124597, NM(127), SITE(78684), t124598, uint32_t(4)); }); });
(void)({ const Value t124600 = P15_58564; ({ const Value t124601[] = {({ const Value t124602[] = {TX(8639)}; call(G.shut_739, undefined, t124602, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124600, NM(127), SITE(78685), t124601, uint32_t(4)); }); });
(void)({ const Value t124603 = P15_58564; ({ const Value t124604[] = {({ const Value t124605[] = {TX(8640)}; call(G.shut_739, undefined, t124605, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124603, NM(127), SITE(78686), t124604, uint32_t(4)); }); });
(void)({ const Value t124606 = P15_58564; ({ const Value t124607[] = {({ const Value t124608[] = {TX(8641)}; call(G.run2_740, undefined, t124608, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124606, NM(117), SITE(78687), t124607, uint32_t(4)); }); });
(void)({ const Value t124609 = P15_58564; ({ const Value t124610[] = {({ const Value t124611[] = {TX(8642)}; call(G.shut_739, undefined, t124611, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124609, NM(127), SITE(78688), t124610, uint32_t(4)); }); });
(void)({ const Value t124612 = P15_58564; ({ const Value t124613[] = {({ const Value t124614[] = {TX(8643)}; call(G.shut_739, undefined, t124614, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124612, NM(127), SITE(78689), t124613, uint32_t(4)); }); });
(void)({ const Value t124615 = P15_58564; ({ const Value t124616[] = {({ const Value t124617[] = {TX(8644)}; call(G.run2_740, undefined, t124617, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124615, NM(117), SITE(78690), t124616, uint32_t(4)); }); });
for (Walk t124618(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124618.next();) { Value x_58567 = t124618.now();
(void)({ const Value t124619 = P15_58564; ({ const Value t124620[] = {glue({TX(89), x_58567, TX(8645)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124619, NM(117), SITE(78691), t124620, uint32_t(4)); }); });
}
for (Walk t124621(listed({Value((-35.4)), Value(28.4)})); t124621.next();) { Value x_58568 = t124621.now();
{
(void)({ const Value t124622 = P15_58564; ({ const Value t124623[] = {({ const Value t124624[] = {x_58568, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124624, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124622, NM(116), SITE(78692), t124623, uint32_t(2)); }); });
(void)({ const Value t124625 = P15_58564; ({ const Value t124626[] = {({ const Value t124627[] = {x_58568, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124627, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124625, NM(116), SITE(78693), t124626, uint32_t(2)); }); });
(void)({ const Value t124628 = P15_58564; ({ const Value t124629[] = {({ const Value t124630[] = {x_58568, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124630, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124628, NM(117), SITE(78694), t124629, uint32_t(4)); }); });
(void)({ const Value t124631 = P15_58564; ({ const Value t124632[] = {({ const Value t124633[] = {x_58568, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124633, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124631, NM(117), SITE(78695), t124632, uint32_t(4)); }); });
(void)({ const Value t124634 = P15_58564; ({ const Value t124635[] = {({ const Value t124636[] = {add(x_58568, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124636, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124634, NM(116), SITE(78696), t124635, uint32_t(3)); }); });
}
}
(void)({ const Value t124637[] = {P15_58564, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124637, uint32_t(7)); });
(void)({ const Value t124638 = P15_58564; ({ const Value t124639[] = {({ const Value t124640[] = {TX(8646)}; call(G.shut_739, undefined, t124640, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58566}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124638, NM(127), SITE(78697), t124639, uint32_t(4)); }); });
(void)({ const Value t124641[] = {P15_58564, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124641, uint32_t(7)); });
(void)({ const Value t124642[] = {P15_58564, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124642, uint32_t(7)); });
(void)({ const Value t124643 = P15_58564; ({ const Value t124644[] = {({ const Value t124645[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124645, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124643, NM(116), SITE(78698), t124644, uint32_t(2)); }); });
for (Walk t124646(listed({Value(45.0), Value(52.4), Value(59.8)})); t124646.next();) { Value x_58569 = t124646.now();
{
(void)({ const Value t124647 = P15_58564; ({ const Value t124648[] = {({ const Value t124649[] = {x_58569, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124649, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124647, NM(116), SITE(78699), t124648, uint32_t(2)); }); });
(void)({ const Value t124650 = P15_58564; ({ const Value t124651[] = {glue({TX(89), x_58569, TX(8647)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124650, NM(117), SITE(78700), t124651, uint32_t(4)); }); });
}
}
(void)({ const Value t124652 = P15_58564; ({ const Value t124653[] = {({ const Value t124654[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124654, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124652, NM(116), SITE(78701), t124653, uint32_t(2)); }); });
(void)({ const Value t124655 = P15_58564; ({ const Value t124656[] = {({ const Value t124657[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124657, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124655, NM(116), SITE(78702), t124656, uint32_t(3)); }); });
(void)({ const Value t124658 = P15_58564; ({ const Value t124659[] = {({ const Value t124660[] = {TX(8648)}; call(G.run2_740, undefined, t124660, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124658, NM(117), SITE(78703), t124659, uint32_t(4)); }); });
(void)({ const Value t124661 = P15_58564; ({ const Value t124662[] = {({ const Value t124663[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124663, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124661, NM(116), SITE(78704), t124662, uint32_t(2)); }); });
return undefined;
}
// front 28104
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58874 = c[0]; 
(void)({ const Value t126670[] = {P15_58874, glue({TX(8964)})}; call(G.draw_786, undefined, t126670, uint32_t(2)); });
(void)({ const Value t126671[] = {P15_58874, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126671, uint32_t(5)); });
(void)({ const Value t126672[] = {P15_58874, glue({TX(8965)})}; call(G.draw_786, undefined, t126672, uint32_t(2)); });
(void)({ const Value t126673[] = {P15_58874, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126673, uint32_t(4)); });
(void)({ const Value t126674[] = {P15_58874, glue({TX(8966)})}; call(G.draw_786, undefined, t126674, uint32_t(2)); });
(void)({ const Value t126675[] = {P15_58874, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126675, uint32_t(5)); });
return undefined;
}
// front 29005
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59108 = c[0]; 
Value D11_59109 = ({ const Value t128081[] = {G.F24_822}; call(G.sym_803, undefined, t128081, uint32_t(1)); });
(void)({ const Value t128082 = P15_59108; ({ const Value t128083[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128082, NM(150), SITE(79974), t128083, uint32_t(3)); }); });
(void)({ const Value t128084[] = {P15_59108, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128084, uint32_t(4)); });
(void)({ const Value t128085 = P15_59108; ({ const Value t128086[] = {D11_59109}; invoke(t128085, NM(116), SITE(79975), t128086, uint32_t(1)); }); });
(void)({ const Value t128087[] = {P15_59108, D11_59109, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t128087, uint32_t(5)); });
Value W9_59110 = TX(9261);
(void)({ const Value t128088[] = {P15_59108, W9_59110, TX(9262), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t128088, uint32_t(5)); });
(void)({ const Value t128089 = P15_59108; ({ const Value t128090[] = {W9_59110, Value(1.0), TX(152), Value(0.95)}; invoke(t128089, NM(117), SITE(79976), t128090, uint32_t(4)); }); });
(void)({ const Value t128091 = P15_59108; ({ const Value t128092[] = {W9_59110, Value(0.3), TX(123), Value(0.4)}; invoke(t128091, NM(117), SITE(79977), t128092, uint32_t(4)); }); });
(void)({ const Value t128093 = P15_59108; ({ const Value t128094[] = {TX(9263), Value(0.8), TX(152), Value(0.9)}; invoke(t128093, NM(117), SITE(79978), t128094, uint32_t(4)); }); });
(void)({ const Value t128095 = P15_59108; ({ const Value t128096[] = {TX(9264), Value(0.8), TX(152), Value(0.9)}; invoke(t128095, NM(117), SITE(79979), t128096, uint32_t(4)); }); });
Value N8_59111 = TX(9265);
(void)({ const Value t128097 = P15_59108; ({ const Value t128098[] = {N8_59111, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t128097, NM(127), SITE(79980), t128098, uint32_t(4)); }); });
(void)({ const Value t128099 = P15_59108; ({ const Value t128100[] = {TX(9266), Value(0.5), TX(123), Value(0.85)}; invoke(t128099, NM(128), SITE(79981), t128100, uint32_t(4)); }); });
(void)({ const Value t128101 = P15_59108; ({ const Value t128102[] = {TX(9267), Value(0.6), TX(281), Value(0.4)}; invoke(t128101, NM(117), SITE(79982), t128102, uint32_t(4)); }); });
(void)({ const Value t128103 = P15_59108; ({ const Value t128104[] = {TX(9268), Value(1.4), TX(281), Value(0.22)}; invoke(t128103, NM(128), SITE(79983), t128104, uint32_t(4)); }); });

(void)({ const Value t128105 = P15_59108; ({ const Value t128106[] = {f8887((-0.2)), TX(116)}; invoke(t128105, NM(116), SITE(79984), t128106, uint32_t(2)); }); });
(void)({ const Value t128107 = P15_59108; ({ const Value t128108[] = {f8887((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t128107, NM(117), SITE(79985), t128108, uint32_t(4)); }); });
(void)({ const Value t128109 = P15_59108; ({ const Value t128110[] = {f8887(1.3), TX(120)}; invoke(t128109, NM(116), SITE(79986), t128110, uint32_t(2)); }); });
(void)({ const Value t128111 = P15_59108; ({ const Value t128112[] = {f8887(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t128111, NM(127), SITE(79987), t128112, uint32_t(4)); }); });
Value q2_59113 = ({ const Value t128113[] = {TX(9269)}; call(G.sym_803, undefined, t128113, uint32_t(1)); });
(void)({ const Value t128114 = P15_59108; ({ const Value t128115[] = {q2_59113, TX(70)}; invoke(t128114, NM(116), SITE(79988), t128115, uint32_t(2)); }); });
(void)({ const Value t128116 = P15_59108; ({ const Value t128117[] = {q2_59113, Value(0.5), TX(129), Value(0.8)}; invoke(t128116, NM(117), SITE(79989), t128117, uint32_t(4)); }); });
{ double x_59117 = 1.6;
for (; (x_59117 < 56.0); (void)(x_59117 = (x_59117 + 2.4))) {
(void)({ const Value t128119 = P15_59108; ({ const Value t128120[] = {glue({TX(89), Value(x_59117), TX(1), Value(((x_59117 > 47.0) ? (59.4 + ((x_59117 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_59117), TX(1), Value((76.6 - (x_59117 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t128119, NM(128), SITE(79990), t128120, uint32_t(4)); }); });
} }
{ double y_59118 = 60.4;
for (; (y_59118 < 75.0); (void)(y_59118 = (y_59118 + 2.1))) {
(void)({ const Value t128122 = P15_59108; ({ const Value t128123[] = {glue({TX(89), Value((-(51.0 + ((y_59118 - 60.0) * 0.5)))), TX(1), Value(y_59118), TX(69), Value((51.0 + ((y_59118 - 60.0) * 0.5))), TX(1), Value(y_59118)}), Value(0.28), TX(129), Value(0.5)}; invoke(t128122, NM(117), SITE(79991), t128123, uint32_t(4)); }); });
} }
(void)({ const Value t128124 = P15_59108; ({ const Value t128125[] = {TX(9270), TX(152)}; invoke(t128124, NM(129), SITE(79992), t128125, uint32_t(2)); }); });
Value C7_59114 = ({ const Value t128126[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t128126, uint32_t(5)); });
(void)({ const Value t128127 = P15_59108; ({ const Value t128128[] = {C7_59114, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t128127, NM(116), SITE(79993), t128128, uint32_t(2)); }); });
(void)({ const Value t128129 = P15_59108; ({ const Value t128130[] = {C7_59114, Value(0.8), TX(116), Value(0.95)}; invoke(t128129, NM(117), SITE(79994), t128130, uint32_t(4)); }); });
(void)({ const Value t128131 = P15_59108; ({ const Value t128132[] = {({ const Value t128133[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128133, uint32_t(5)); }), TX(70)}; invoke(t128131, NM(116), SITE(79995), t128132, uint32_t(2)); }); });
(void)({ const Value t128134 = P15_59108; ({ const Value t128135[] = {({ const Value t128136[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128136, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t128134, NM(117), SITE(79996), t128135, uint32_t(4)); }); });
(void)({ const Value t128137 = P15_59108; ({ const Value t128138[] = {({ const Value t128139[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t128139, uint32_t(3)); }), TX(70)}; invoke(t128137, NM(129), SITE(79997), t128138, uint32_t(2)); }); });
(void)({ const Value t128140 = P15_59108; ({ const Value t128141[] = {({ const Value t128142[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t128142, uint32_t(3)); }), TX(116)}; invoke(t128140, NM(129), SITE(79998), t128141, uint32_t(2)); }); });
(void)({ const Value t128143 = P15_59108; ({ const Value t128144[] = {TX(7019), ({ const Value t128145[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t128145, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t128143, NM(133), SITE(79999), t128144, uint32_t(3)); }); });
{ double x_59119 = 43.0;
for (; (x_59119 < 52.0); (void)(x_59119 = (x_59119 + 1.6))) {
(void)({ const Value t128147 = P15_59108; ({ const Value t128148[] = {glue({TX(89), Value(x_59119), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_59119 - 47.0), 2.0))))), TX(69), Value(x_59119), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_59119 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128147, NM(128), SITE(80000), t128148, uint32_t(4)); }); });
} }
(void)({ const Value t128149 = P15_59108; ({ const Value t128150[] = {({ const Value t128151[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t128151, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t128149, NM(129), SITE(80001), t128150, uint32_t(3)); }); });
(void)({ const Value t128152 = P15_59108; ({ const Value t128153[] = {({ const Value t128154[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t128154, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t128152, NM(129), SITE(80002), t128153, uint32_t(3)); }); });
(void)({ const Value t128155 = P15_59108; ({ const Value t128156[] = {({ const Value t128157[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128157, uint32_t(3)); }), TX(116)}; invoke(t128155, NM(129), SITE(80003), t128156, uint32_t(2)); }); });
(void)({ const Value t128158 = P15_59108; ({ const Value t128159[] = {({ const Value t128160[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128160, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128158, NM(128), SITE(80004), t128159, uint32_t(4)); }); });
(void)({ const Value t128161 = P15_59108; ({ const Value t128162[] = {({ const Value t128163[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t128163, uint32_t(3)); }), TX(129)}; invoke(t128161, NM(129), SITE(80005), t128162, uint32_t(2)); }); });
(void)({ const Value t128164 = P15_59108; ({ const Value t128165[] = {TX(117), ({ const Value t128166[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t128166, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t128164, NM(133), SITE(80006), t128165, uint32_t(3)); }); });
{ double x_59120 = 70.6;
for (; (x_59120 < 83.0); (void)(x_59120 = (x_59120 + 2.0))) {
(void)({ const Value t128168 = P15_59108; ({ const Value t128169[] = {glue({TX(89), Value(x_59120), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_59120 - 76.2), 2.0))))), TX(69), Value(x_59120), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_59120 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t128168, NM(128), SITE(80007), t128169, uint32_t(4)); }); });
} }
(void)({ const Value t128170 = P15_59108; ({ const Value t128171[] = {TX(9271), Value(0.5), TX(281), Value(0.5)}; invoke(t128170, NM(128), SITE(80008), t128171, uint32_t(4)); }); });
(void)({ const Value t128172 = P15_59108; ({ const Value t128173[] = {({ const Value t128174[] = {TX(9272)}; call(G.sym_803, undefined, t128174, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128172, NM(127), SITE(80009), t128173, uint32_t(4)); }); });
(void)({ const Value t128175 = P15_59108; ({ const Value t128176[] = {({ const Value t128177[] = {TX(9273)}; call(G.sym_803, undefined, t128177, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t128175, NM(116), SITE(80010), t128176, uint32_t(3)); }); });
(void)({ const Value t128178 = P15_59108; ({ const Value t128179[] = {({ const Value t128180[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t128180, uint32_t(4)); }), TX(70)}; invoke(t128178, NM(129), SITE(80011), t128179, uint32_t(2)); }); });
(void)({ const Value t128181 = P15_59108; ({ const Value t128182[] = {TX(143), ({ const Value t128183[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t128183, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t128181, NM(133), SITE(80012), t128182, uint32_t(3)); }); });
(void)({ const Value t128184 = P15_59108; ({ const Value t128185[] = {TX(9274), TX(119)}; invoke(t128184, NM(129), SITE(80013), t128185, uint32_t(2)); }); });
(void)({ const Value t128186 = P15_59108; ({ const Value t128187[] = {TX(9275), Value(0.5), TX(129), Value(0.8)}; invoke(t128186, NM(128), SITE(80014), t128187, uint32_t(4)); }); });
Value M7_59115 = ({ const Value t128188[] = {TX(9276)}; call(G.sym_803, undefined, t128188, uint32_t(1)); });
(void)({ const Value t128189 = P15_59108; ({ const Value t128190[] = {M7_59115, TX(116)}; invoke(t128189, NM(116), SITE(80015), t128190, uint32_t(2)); }); });
(void)({ const Value t128191 = P15_59108; ({ const Value t128192[] = {M7_59115, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t128191, NM(127), SITE(80016), t128192, uint32_t(4)); }); });
(void)({ const Value t128193 = P15_59108; ({ const Value t128194[] = {M7_59115, Value(0.4), TX(123), Value(0.8)}; invoke(t128193, NM(117), SITE(80017), t128194, uint32_t(4)); }); });
(void)({ const Value t128195 = P15_59108; ({ const Value t128196[] = {TX(9277), Value(0.4), TX(92), Value(0.8)}; invoke(t128195, NM(128), SITE(80018), t128196, uint32_t(4)); }); });
return undefined;
}
// function 29770
Value w8923(const Call& c) { (void)c;     const Value t129391 = listOf(c[0]); Value x_59321 = element(t129391, 0.0); Value y_59322 = element(t129391, 1.0); 
return listed({x_59321, y_59322});
}
// dash 30083
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59443 = c[0]; 
(void)({ const Value t129949[] = {P15_59443, TX(9640), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t129949, uint32_t(4)); });
(void)({ const Value t129950 = P15_59443; ({ const Value t129951[] = {TX(9641), TX(70)}; invoke(t129950, NM(116), SITE(80714), t129951, uint32_t(2)); }); });
(void)({ const Value t129952 = P15_59443; ({ const Value t129953[] = {TX(9642), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t129952, NM(127), SITE(80715), t129953, uint32_t(4)); }); });
(void)({ const Value t129954 = P15_59443; ({ const Value t129955[] = {TX(9643), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129954, NM(116), SITE(80716), t129955, uint32_t(2)); }); });
(void)({ const Value t129956 = P15_59443; ({ const Value t129957[] = {({ const Value t129958[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129958, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t129956, NM(116), SITE(80717), t129957, uint32_t(2)); }); });
(void)({ const Value t129959 = P15_59443; ({ const Value t129960[] = {({ const Value t129961[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129961, uint32_t(5)); }), TX(70)}; invoke(t129959, NM(116), SITE(80718), t129960, uint32_t(2)); }); });
(void)({ const Value t129962 = P15_59443; ({ const Value t129963[] = {({ const Value t129964[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129964, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t129962, NM(116), SITE(80719), t129963, uint32_t(2)); }); });
{ double i_59444 = 0.0;
for (; (i_59444 < 9.0); (i_59444 = (i_59444 + 1.0))) {
(void)({ const Value t129966 = P15_59443; ({ const Value t129967[] = {({ const Value t129968[] = {Value((34.0 + (Jmod(i_59444, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59444 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129968, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t129966, NM(116), SITE(80720), t129967, uint32_t(2)); }); });
} }
(void)({ const Value t129969[] = {P15_59443, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129969, uint32_t(7)); });
(void)({ const Value t129970[] = {P15_59443, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129970, uint32_t(7)); });
(void)({ const Value t129971 = P15_59443; ({ const Value t129972[] = {TX(9644), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129971, NM(116), SITE(80721), t129972, uint32_t(2)); }); });
(void)({ const Value t129973 = P15_59443; ({ const Value t129974[] = {TX(9645), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t129973, NM(117), SITE(80722), t129974, uint32_t(4)); }); });
(void)({ const Value t129975 = P15_59443; ({ const Value t129976[] = {({ const Value t129977[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t129977, uint32_t(5)); }), TX(70)}; invoke(t129975, NM(116), SITE(80723), t129976, uint32_t(2)); }); });
for (Walk t129978(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t129978.next();) { Value x_59445 = t129978.now();
(void)({ const Value t129979 = P15_59443; ({ const Value t129980[] = {({ const Value t129981[] = {x_59445, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t129981, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t129979, NM(116), SITE(80724), t129980, uint32_t(2)); }); });
}
(void)({ const Value t129982[] = {P15_59443, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129982, uint32_t(7)); });
(void)({ const Value t129983 = P15_59443; ({ const Value t129984[] = {TX(9646), Value(0.5), TX(70), Value(0.8)}; invoke(t129983, NM(117), SITE(80725), t129984, uint32_t(4)); }); });
(void)({ const Value t129985[] = {P15_59443, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t129985, uint32_t(4)); });
(void)({ const Value t129986 = P15_59443; ({ const Value t129987[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t129986, NM(117), SITE(80726), t129987, uint32_t(4)); }); });
(void)({ const Value t129988[] = {P15_59443, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t129988, uint32_t(7)); });
(void)({ const Value t129989 = P15_59443; ({ const Value t129990[] = {TX(9648), Value(0.5), TX(70), Value(0.7)}; invoke(t129989, NM(117), SITE(80727), t129990, uint32_t(4)); }); });
(void)({ const Value t129991[] = {P15_59443, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t129991, uint32_t(5)); });
return undefined;
}
// wood 31554
Value w9004(const Call& c) { (void)c;     Value P15_59766 = c[0]; Value d_59767 = c[1]; Value x02_59768 = c[2]; Value x12_59769 = c[3]; Value y02_59770 = c[4]; Value y12_59771 = c[5]; 
(void)({ const Value t132424 = P15_59766; ({ const Value t132425[] = {d_59767, y02_59770, y12_59771, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132424, NM(127), SITE(81677), t132425, uint32_t(4)); }); });
Value c2_59772 = get(P15_59766, NM(186), SITE(81678));
(void)({ const Value t132426 = c2_59772; invoke(t132426, NM(35), SITE(81679), nullptr, uint32_t(0)); });
(void)({ const Value t132427 = c2_59772; ({ const Value t132428[] = {({ const Value t132429[] = {d_59767}; construct(global(NM(274), SITE(81680)), t132429, uint32_t(1)); })}; invoke(t132427, NM(121), SITE(81681), t132428, uint32_t(1)); }); });
{ Value y_59773 = add(y02_59770, Value(0.5)); double i_59774 = 0.0;
for (; less(y_59773, y12_59771, 0); (void)(y_59773 = add(y_59773, Value(0.72))), (i_59774 = (i_59774 + 1.0))) {
(void)({ const Value t132431 = P15_59766; ({ const Value t132432[] = {glue({TX(89), x02_59768, TX(1), y_59773, TX(124), add(x02_59768, Value(((num(x12_59769) - num(x02_59768)) * 0.3))), TX(1), ({ Value t132433 = y_59773; add(t132433, Value((std::sin((i_59774 * 1.7)) * 0.7))); }), TX(67), add(x02_59768, Value(((num(x12_59769) - num(x02_59768)) * 0.7))), TX(1), Value(({ Value t132434 = y_59773; (num(t132434) - (std::cos((i_59774 * 2.3)) * 0.7)); })), TX(67), x12_59769, TX(1), ({ Value t132435 = y_59773; add(t132435, Value((std::sin(i_59774) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59774, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132431, NM(117), SITE(81682), t132432, uint32_t(4)); }); });
} }
(void)({ const Value t132436 = c2_59772; invoke(t132436, NM(40), SITE(81683), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 32531
Value f9041(double y02_60066, double y12_60067) { 
Value d_60068 = glue({TX(89), ({ const Value t134159 = f9040(y02_60066, 0.0); ({ const Value t134160[] = {Value(1.0)}; invoke(t134159, NM(437), SITE(82366), t134160, uint32_t(1)); }); }), TX(1), Value(y02_60066)});
{ double y_60069 = y02_60066;
for (; (y_60069 <= (y12_60067 + 0.01)); (void)(y_60069 = (y_60069 + ((y12_60067 - y02_60066) / 4.0)))) {
(void)(d_60068 = ({ Value t134166 = d_60068; add(t134166, glue({TX(69), ({ const Value t134162 = f9040(y_60069, 1.0); ({ const Value t134163[] = {Value(1.0)}; invoke(t134162, NM(437), SITE(82367), t134163, uint32_t(1)); }); }), TX(1), ({ const Value t134164 = Value(y_60069); ({ const Value t134165[] = {Value(1.0)}; invoke(t134164, NM(437), SITE(82368), t134165, uint32_t(1)); }); })})); }));
} }
{ double y_60070 = y12_60067;
for (; (y_60070 >= (y02_60066 - 0.01)); (void)(y_60070 = (y_60070 - ((y12_60067 - y02_60066) / 4.0)))) {
(void)(d_60068 = ({ Value t134172 = d_60068; add(t134172, glue({TX(69), ({ const Value t134168 = f9040(y_60070, 0.0); ({ const Value t134169[] = {Value(1.0)}; invoke(t134168, NM(437), SITE(82369), t134169, uint32_t(1)); }); }), TX(1), ({ const Value t134170 = Value(y_60070); ({ const Value t134171[] = {Value(1.0)}; invoke(t134170, NM(437), SITE(82370), t134171, uint32_t(1)); }); })})); }));
} }
return add(d_60068, TX(91));
}
// q2 32857
Value f9050(Value p_60155, Value s2_60152) { 
return ({ const Value t134785 = p_60155; ({ const Value t134786[] = {Value(function(w9051, "", 1, {s2_60152}, 2))}; invoke(t134785, NM(16), SITE(82609), t134786, uint32_t(1)); }); });
}
// dash 34365
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60485 = c[0]; 
(void)({ const Value t137603 = P15_60485; ({ const Value t137604[] = {({ const Value t137605[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137605, uint32_t(5)); }), TX(70)}; invoke(t137603, NM(116), SITE(83585), t137604, uint32_t(2)); }); });
(void)({ const Value t137606 = P15_60485; ({ const Value t137607[] = {({ const Value t137608[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137608, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137606, NM(127), SITE(83586), t137607, uint32_t(4)); }); });
(void)({ const Value t137609 = P15_60485; ({ const Value t137610[] = {({ const Value t137611[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137611, uint32_t(4)); }), TX(70)}; invoke(t137609, NM(116), SITE(83587), t137610, uint32_t(2)); }); });
Value d_60486 = ({ const Value t137612[] = {TX(11108)}; call(G.shut_739, undefined, t137612, uint32_t(1)); });
(void)({ const Value t137613 = P15_60485; ({ const Value t137614[] = {d_60486, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137613, NM(116), SITE(83588), t137614, uint32_t(2)); }); });
(void)({ const Value t137615 = P15_60485; ({ const Value t137616[] = {d_60486, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137615, NM(127), SITE(83589), t137616, uint32_t(4)); }); });
(void)({ const Value t137617 = P15_60485; ({ const Value t137618[] = {({ const Value t137619[] = {TX(11109)}; call(G.shut_739, undefined, t137619, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137617, NM(127), SITE(83590), t137618, uint32_t(4)); }); });
(void)({ const Value t137620 = P15_60485; ({ const Value t137621[] = {({ const Value t137622[] = {TX(11110)}; call(G.run2_740, undefined, t137622, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137620, NM(117), SITE(83591), t137621, uint32_t(4)); }); });
(void)({ const Value t137623 = P15_60485; ({ const Value t137624[] = {({ const Value t137625[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137625, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137623, NM(116), SITE(83592), t137624, uint32_t(3)); }); });
(void)({ const Value t137626 = P15_60485; ({ const Value t137627[] = {({ const Value t137628[] = {TX(11111)}; call(G.shut_739, undefined, t137628, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137626, NM(116), SITE(83593), t137627, uint32_t(2)); }); });
(void)({ const Value t137629 = P15_60485; ({ const Value t137630[] = {({ const Value t137631[] = {TX(11112)}; call(G.shut_739, undefined, t137631, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137629, NM(127), SITE(83594), t137630, uint32_t(4)); }); });
(void)({ const Value t137632 = P15_60485; ({ const Value t137633[] = {({ const Value t137634[] = {TX(11113)}; call(G.run2_740, undefined, t137634, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137632, NM(117), SITE(83595), t137633, uint32_t(4)); }); });
for (Walk t137635(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137635.next();) { const Value t137636 = listOf(t137635.now()); Value x_60488 = element(t137636, 0.0); Value k_60489 = element(t137636, 1.0);
{
(void)({ const Value t137637 = P15_60485; ({ const Value t137638[] = {({ const Value t137639[] = {Value((num(x_60488) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137639, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137637, NM(127), SITE(83596), t137638, uint32_t(4)); }); });
for (Walk t137640(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137640.next();) { Value y_60490 = t137640.now();
(void)({ const Value t137641 = P15_60485; ({ const Value t137642[] = {({ const Value t137643[] = {Value((num(x_60488) - 3.2)), Value((num(y_60490) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137643, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137641, NM(116), SITE(83597), t137642, uint32_t(3)); }); });
}
(void)({ k_60489; undefined; });
}
}
Value c2_60487 = ({ const Value t137644[] = {TX(11114)}; call(G.shut_739, undefined, t137644, uint32_t(1)); });
(void)({ const Value t137645 = P15_60485; ({ const Value t137646[] = {c2_60487, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137645, NM(116), SITE(83598), t137646, uint32_t(2)); }); });
(void)({ const Value t137647 = P15_60485; ({ const Value t137648[] = {c2_60487, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137647, NM(127), SITE(83599), t137648, uint32_t(4)); }); });
if (truthy(get(P15_60485, NM(128), SITE(83600)))) { (void)({ const Value t137649 = P15_60485; ({ const Value t137650[] = {({ const Value t137651[] = {TX(11115)}; call(G.run2_740, undefined, t137651, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137649, NM(117), SITE(83601), t137650, uint32_t(4)); }); });
 }
(void)({ const Value t137652[] = {P15_60485, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137652, uint32_t(7)); });
(void)({ const Value t137653[] = {P15_60485, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137653, uint32_t(7)); });
(void)({ const Value t137654 = P15_60485; ({ const Value t137655[] = {({ const Value t137656[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137656, uint32_t(5)); }), TX(70)}; invoke(t137654, NM(116), SITE(83602), t137655, uint32_t(2)); }); });
(void)({ const Value t137657 = P15_60485; ({ const Value t137658[] = {({ const Value t137659[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137659, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137657, NM(116), SITE(83603), t137658, uint32_t(3)); }); });
(void)({ const Value t137660 = P15_60485; ({ const Value t137661[] = {({ const Value t137662[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137662, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137660, NM(116), SITE(83604), t137661, uint32_t(2)); }); });
{ double k_60491 = 0.0;
for (; (k_60491 < 6.0); (k_60491 = (k_60491 + 1.0))) {
(void)({ const Value t137664 = P15_60485; ({ const Value t137665[] = {({ const Value t137666[] = {Value((45.4 + (k_60491 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137666, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137664, NM(116), SITE(83605), t137665, uint32_t(2)); }); });
} }
(void)({ const Value t137667 = P15_60485; ({ const Value t137668[] = {({ const Value t137669[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137669, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137667, NM(116), SITE(83606), t137668, uint32_t(3)); }); });
(void)({ const Value t137670 = P15_60485; ({ const Value t137671[] = {({ const Value t137672[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137672, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137670, NM(116), SITE(83607), t137671, uint32_t(2)); }); });
(void)({ const Value t137673 = P15_60485; ({ const Value t137674[] = {({ const Value t137675[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137675, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137673, NM(116), SITE(83608), t137674, uint32_t(2)); }); });
(void)({ const Value t137676 = P15_60485; ({ const Value t137677[] = {({ const Value t137678[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137678, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137676, NM(116), SITE(83609), t137677, uint32_t(3)); }); });
for (Walk t137679(listed({Value(46.8), Value(65.8)})); t137679.next();) { Value x_60492 = t137679.now();
{
(void)({ const Value t137680 = P15_60485; ({ const Value t137681[] = {({ const Value t137682[] = {x_60492, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137682, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137680, NM(116), SITE(83610), t137681, uint32_t(2)); }); });
(void)({ const Value t137683 = P15_60485; ({ const Value t137684[] = {({ const Value t137685[] = {x_60492, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137685, uint32_t(3)); }), TX(70)}; invoke(t137683, NM(116), SITE(83611), t137684, uint32_t(2)); }); });
}
}
(void)({ const Value t137686 = P15_60485; ({ const Value t137687[] = {({ const Value t137688[] = {TX(11116)}; call(G.shut_739, undefined, t137688, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137686, NM(127), SITE(83612), t137687, uint32_t(4)); }); });
(void)({ const Value t137689 = P15_60485; ({ const Value t137690[] = {TX(11117), Value(1.4), TX(128), Value(1.0)}; invoke(t137689, NM(117), SITE(83613), t137690, uint32_t(4)); }); });
(void)({ const Value t137691 = P15_60485; ({ const Value t137692[] = {({ const Value t137693[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137693, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137691, NM(127), SITE(83614), t137692, uint32_t(4)); }); });
return undefined;
}
// draw 35341
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60929 = c[0]; Value L5_60930 = c[1]; Value X_60931 = c[2]; 
const Value t139346 = listOf(({ const Value t139345[] = {P15_60929, L5_60930, X_60931, made(SHAPE(1479), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139345, uint32_t(4)); })); Value x_60932 = element(t139346, 0.0); Value y_60933 = element(t139346, 1.0);
(void)({ const Value t139347[] = {P15_60929, ({ const Value t139348[] = {Value((num(x_60932) * 0.5)), Value(0.0), Value((num(x_60932) * 0.38)), y_60933}; call(G.between_937, undefined, t139348, uint32_t(4)); }), Value(0.0), y_60933, Value(0.06)}; call(G.raise_929, undefined, t139347, uint32_t(5)); });
(void)({ const Value t139349[] = {P15_60929, ({ const Value t139350[] = {Value((num(x_60932) * 0.5)), Value(0.0), Value((num(x_60932) * 0.38)), y_60933}; call(G.two3_935, undefined, t139350, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139349, uint32_t(3)); });
(void)({ const Value t139351 = P15_60929; ({ const Value t139352[] = {({ const Value t139353[] = {Value(((-num(x_60932)) * 0.36)), Value((num(y_60933) - 1.5)), Value((num(x_60932) * 0.36)), add(y_60933, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139353, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139351, NM(116), SITE(84147), t139352, uint32_t(3)); }); });
return undefined;
}
// constructor 35637
Value w9223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61161 = c[0]; Value O2_61162 = c[1]; Value s2_61163 = c[2]; Value q2_61164 = c[3]; 
(void)({ const Value t139839 = P15_61161; set(self, NM(876), t139839, SITE(84218)); t139839; });
(void)({ const Value t139840 = O2_61162; set(self, NM(2899), t139840, SITE(84219)); t139840; });
(void)({ const Value t139841 = s2_61163; set(self, NM(103), t139841, SITE(84220)); t139841; });
(void)({ const Value t139842 = q2_61164; set(self, NM(806), t139842, SITE(84221)); t139842; });
const Value t139843 = listOf(get(q2_61164, NM(101), SITE(84222))); Value ue_61165 = element(t139843, 0.0); Value ve_61166 = element(t139843, 1.0); const Value t139844 = listOf(get(q2_61164, NM(191), SITE(84223))); Value uf_61167 = element(t139844, 0.0); Value vf_61168 = element(t139844, 1.0);
(void)({ const Value t139845 = ue_61165; set(self, NM(2900), t139845, SITE(84224)); t139845; });
(void)({ const Value t139847 = ({ const Value t139846 = get(q2_61164, NM(1576), SITE(84225)); truthy(t139846) ? t139846 : Value(84.0); }); set(self, NM(4), t139847, SITE(84226)); t139847; });
(void)({ const double t139849 = (({ double t139848 = G.F2_944; (t139848 * num(get(self, NM(4), SITE(84227)))); }) / num(ue_61165)); set(self, NM(493), Value(t139849), SITE(84228)); t139849; });
(void)({ const Value t139851 = listed({listed({uf_61167, vf_61168}), listed({ue_61165, ve_61166}), listed({({ const Value t139850 = get(q2_61164, NM(452), SITE(84229)); truthy(t139850) ? t139850 : Value(88.0); }), get(q2_61164, NM(138), SITE(84230))})}); set(self, NM(49), t139851, SITE(84231)); t139851; });
(void)({ const double t139854 = ({ Value t139853 = get(self, NM(493), SITE(84232)); (num(t139853) - (({ double t139852 = G.F2_944; (t139852 * num(get(self, NM(4), SITE(84233)))); }) / 92.0)); }); set(self, NM(57), Value(t139854), SITE(84234)); t139854; });
(void)({ const Value t139856 = ({ const Value t139855 = get(q2_61164, NM(993), SITE(84235)); truthy(t139855) ? t139855 : glue({ue_61165, TX(1), ve_61166, TX(7304), add(ue_61165, Value(0.8)), TX(1), Value((num(ve_61166) - 2.4)), TX(67), add(ue_61165, Value(0.4)), TX(1), Value((num(ve_61166) - 11.0)), TX(67), Value((num(ue_61165) - 3.0)), TX(1), Value((num(ve_61166) - 20.0)), TX(67), Value((num(ue_61165) - 5.0)), TX(11337)}); }); set(self, NM(993), t139856, SITE(84236)); t139856; });
return self;
}
// side8 35748
Value w9252(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61295 = num(c.fn->held_()[0]); const Value base11_61297 = c.fn->held_()[1]; const Value vf_61292 = c.fn->held_()[2];  Value k_61305 = c[0]; Value t140107 = c[1]; if (t140107.undef()) t140107 = Value(0.0); Value o_61306 = t140107; Value t140108 = c[2]; if (t140108.undef()) t140108 = Value(0.0); Value g_61307 = t140108; 
return ({ const Value t140109 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61295 * 0.25)), Value(0.0)}), listed({Value((H7_61295 * 0.5)), Value(0.0)}), listed({Value((H7_61295 * 0.75)), Value(0.0)}), listed({Value(H7_61295), Value(0.0)}), listed({Value((H7_61295 * 1.35)), Value(0.0)})}); ({ const Value t140110[] = {Value(function(w9253, "", 1, {Value(H7_61295), k_61305, base11_61297, g_61307, vf_61292, o_61306, self}, 2))}; invoke(t140109, NM(16), SITE(84357), t140110, uint32_t(1)); }); });
}
// door 36303
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61467 = c[0]; 
(void)({ const Value t140800 = D11_61467; ({ const Value t140801[] = {TX(11397), Value(0.45), TX(70), Value(0.6)}; invoke(t140800, NM(117), SITE(84721), t140801, uint32_t(4)); }); });
(void)({ const Value t140802 = D11_61467; ({ const Value t140803[] = {({ const Value t140804 = D11_61467; ({ const Value t140805[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140804, NM(15), SITE(84722), t140805, uint32_t(3)); }); }), TX(70)}; invoke(t140802, NM(116), SITE(84723), t140803, uint32_t(2)); }); });
(void)({ const Value t140806 = D11_61467; ({ const Value t140807[] = {({ const Value t140808 = D11_61467; ({ const Value t140809[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140808, NM(15), SITE(84724), t140809, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140806, NM(48), SITE(84725), t140807, uint32_t(4)); }); });
(void)({ const Value t140810[] = {D11_61467, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140810, uint32_t(4)); });
Value I2_61468 = TX(11418);
(void)({ const Value t140811 = D11_61467; ({ const Value t140812[] = {I2_61468, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140811, NM(116), SITE(84726), t140812, uint32_t(2)); }); });
(void)({ const Value t140813 = D11_61467; ({ const Value t140814[] = {I2_61468, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140813, NM(127), SITE(84727), t140814, uint32_t(2)); }); });
(void)({ const Value t140815 = D11_61467; ({ const Value t140816[] = {I2_61468, Value(0.4), TX(70), Value(0.7)}; invoke(t140815, NM(48), SITE(84728), t140816, uint32_t(4)); }); });
(void)({ const Value t140817 = D11_61467; ({ const Value t140818[] = {TX(11419), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140817, NM(116), SITE(84729), t140818, uint32_t(4)); }); });
(void)({ const Value t140819 = D11_61467; ({ const Value t140820[] = {TX(11420), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140819, NM(117), SITE(84730), t140820, uint32_t(5)); }); });
(void)({ const Value t140821 = D11_61467; ({ const Value t140822[] = {({ const Value t140823 = D11_61467; ({ const Value t140824[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140823, NM(476), SITE(84731), t140824, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140821, NM(116), SITE(84732), t140822, uint32_t(4)); }); });
(void)({ const Value t140825[] = {D11_61467, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140825, uint32_t(5)); });
return undefined;
}
// door 36362
Value w9297(const Call& c) { (void)c;     Value D11_61486 = c[0]; 
Value I2_61487 = TX(11425);
(void)({ const Value t140884 = D11_61486; ({ const Value t140885[] = {I2_61487, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140884, NM(116), SITE(84757), t140885, uint32_t(2)); }); });
(void)({ const Value t140886 = D11_61486; ({ const Value t140887[] = {I2_61487, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140886, NM(127), SITE(84758), t140887, uint32_t(2)); }); });
(void)({ const Value t140888 = D11_61486; ({ const Value t140889[] = {I2_61487, Value(0.45), TX(70), Value(0.8)}; invoke(t140888, NM(48), SITE(84759), t140889, uint32_t(4)); }); });
(void)({ const Value t140890 = D11_61486; ({ const Value t140891[] = {TX(11426), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140890, NM(116), SITE(84760), t140891, uint32_t(2)); }); });
for (Walk t140892(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140892.next();) { const Value t140893 = listOf(t140892.now()); Value b_61488 = element(t140893, 0.0); Value h4_61489 = element(t140893, 1.0);
{
(void)({ const Value t140894 = D11_61486; ({ const Value t140895[] = {({ const Value t140896 = D11_61486; ({ const Value t140897[] = {b_61488, h4_61489, add(b_61488, Value(2.6)), add(h4_61489, Value(3.0)), Value(0.5)}; invoke(t140896, NM(476), SITE(84761), t140897, uint32_t(5)); }); }), TX(70)}; invoke(t140894, NM(116), SITE(84762), t140895, uint32_t(2)); }); });
(void)({ const Value t140898 = D11_61486; ({ const Value t140899[] = {({ const Value t140900 = D11_61486; ({ const Value t140901[] = {b_61488, h4_61489, add(b_61488, Value(2.6)), add(h4_61489, Value(3.0)), Value(0.5)}; invoke(t140900, NM(476), SITE(84763), t140901, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140898, NM(48), SITE(84764), t140899, uint32_t(4)); }); });
}
}
(void)({ const Value t140902 = D11_61486; ({ const Value t140903[] = {({ const Value t140904 = D11_61486; ({ const Value t140905[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140904, NM(476), SITE(84765), t140905, uint32_t(5)); }); }), TX(152)}; invoke(t140902, NM(116), SITE(84766), t140903, uint32_t(2)); }); });
(void)({ const Value t140906 = D11_61486; ({ const Value t140907[] = {({ const Value t140908 = D11_61486; ({ const Value t140909[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140908, NM(476), SITE(84767), t140909, uint32_t(5)); }); }), TX(70)}; invoke(t140906, NM(116), SITE(84768), t140907, uint32_t(2)); }); });
(void)({ const Value t140910 = D11_61486; ({ const Value t140911[] = {({ const Value t140912 = D11_61486; ({ const Value t140913[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140912, NM(476), SITE(84769), t140913, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140910, NM(116), SITE(84770), t140911, uint32_t(4)); }); });
(void)({ const Value t140914 = D11_61486; ({ const Value t140915[] = {TX(11427), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t140914, NM(117), SITE(84771), t140915, uint32_t(5)); }); });
(void)({ const Value t140916 = D11_61486; ({ const Value t140917[] = {TX(11428), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140916, NM(116), SITE(84772), t140917, uint32_t(4)); }); });
return undefined;
}
// wordAt 37636
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value w_61804 = c[0]; Value X_61805 = c[1]; Value what_61806 = c[2]; 
Value s2_61807 = ({ Value t142311 = G.SAY2_997; element(t142311, ({ const Value t142310[] = {w_61804, X_61805}; call(G.peopleAt_991, undefined, t142310, uint32_t(2)); })); });
return (truthy(s2_61807) ? element(s2_61807, what_61806) : ({ 0.0; undefined; }));
}
// wideOf 37665
Value w9398(const Call& c) { Globals& G = *now_; (void)c;     Value t_61818 = c[0]; 
Value k_61819 = ({ const Value t142321 = ({ Value t142320 = G.EM_1004; element(t142320, ({ const Value t142319[] = {t_61818}; call(G.script_1002, undefined, t142319, uint32_t(1)); })); }); truthy(t142321) ? t142321 : Value(0.54); });
Value n3_61820 = Value(0.0);
{ double i_61821 = 0.0;
for (; ({ double t142323 = i_61821; less(Value(t142323), lengthOf(t_61818, SITE(85465)), 0); }); (i_61821 = (i_61821 + 1.0))) {
if (!truthy(({ const Value t142324[] = {({ const Value t142325 = t_61818; ({ const Value t142326[] = {Value(i_61821)}; invoke(t142325, NM(513), SITE(85466), t142326, uint32_t(1)); }); })}; call(G.mark_1001, undefined, t142324, uint32_t(1)); }))) {
(void)(n3_61820 = ({ Value t142329 = n3_61820; add(t142329, (less(({ const Value t142327 = t_61818; ({ const Value t142328[] = {Value(i_61821)}; invoke(t142327, NM(513), SITE(85467), t142328, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_61819)); }));
}
} }
return n3_61820;
}
// wide 40051
Value w9562(const Call& c) { (void)c;     Value b_62501 = c[0]; 
return (equal(get(b_62501, NM(83), SITE(86284)), TX(2273)) ? Value((num(get(b_62501, NM(295), SITE(86281))) * 1.6)) : ({ Value t143375 = get(b_62501, NM(295), SITE(86282)); add(t143375, Value(Jmax((num(get(b_62501, NM(295), SITE(86283))) * 0.6), 620.0))); }));
}
// function 40829
Value w9634(const Call& c) { (void)c;   const Value c2_62894 = c.fn->held_()[0];   
return ({ const Value t144519 = c2_62894; invoke(t144519, NM(204), SITE(87121), nullptr, uint32_t(0)); });
}
// function 41126
Value w9654(const Call& c) { (void)c;     Value v_63075 = c[0]; 
return Value((num(v_63075) * 0.8));
}
// accentOf 42145
Value w9755(const Call& c) { Globals& G = *now_; (void)c;     Value w_63561 = c[0]; Value i_63562 = c[1]; Value l_63563 = c[2]; 
return ({ const Value t146029 = ({ const Value t146023[] = {({ const Value t146024[] = {get(get(w_63561, NM(104), SITE(88062)), NM(80), SITE(88063)), i_63562}; call(G.kindOf2_1303, undefined, t146024, uint32_t(2)); }), i_63562}; call(G.ownColour_1287, undefined, t146023, uint32_t(2)); }); truthy(t146029) ? t146029 : (equal(({ const Value t146028[] = {get(get(w_63561, NM(104), SITE(88066)), NM(80), SITE(88067)), i_63562}; call(G.kindOf2_1303, undefined, t146028, uint32_t(2)); }), TX(561)) ? G.LARK_1276 : (truthy(({ const Value t146027[] = {w_63561, i_63562}; call(G.inIndia_1312, undefined, t146027, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : element(l_63563, ({ Value t146026 = ({ const Value t146025 = get(i_63562, NM(492), SITE(88064)); truthy(t146025) ? t146025 : Value(0.0); }); Jmod(num(t146026), num(lengthOf(l_63563, SITE(88065)))); })))); });
}
// function 42153
Value w9759(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63570 = c.fn->held_()[0];   
return ({ const Value t146043[] = {element(G.SLABS_1268, k_63570), Value(15.7)}; call(G.slabTop_1271, undefined, t146043, uint32_t(2)); });
}
// alpvillage 42913
Value w9850(const Call& c) { (void)c;     Value K2_63964 = c[0]; Value i_63965 = c[1]; Value T6_63966 = c[2]; 
const Value t147094 = T6_63966; needObject(t147094); Value m3_63967 = get(t147094, NM(302), SITE(88702)); Value r4_63968 = get(t147094, NM(61), SITE(88703)); Value g_63969 = ({ const Value t147095 = K2_63964; ({ const Value t147096[] = {Value(0.55), m3_63967}; invoke(t147095, NM(34), SITE(88704), t147096, uint32_t(2)); }); }); double mm_63970 = (num(m3_63967) * num(g_63969)); double n3_63971 = (8.0 + double(i32((num(({ const Value t147097[] = {Value(1.0)}; call(r4_63968, undefined, t147097, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63973 = Value(array());
{ double j_63975 = 0.0;
for (; (j_63975 < n3_63971); (j_63975 = (j_63975 + 1.0))) {
{
double a2_63976 = ({ double t147100 = ((j_63975 - (n3_63971 / 2.0)) * 12.5); (t147100 + (num(({ const Value t147099[] = {Value(2.0), Value(j_63975)}; call(r4_63968, undefined, t147099, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63976 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t147101 = l_63973; ({ const Value t147102[] = {listed({Value(a2_63976), Value(((num(({ const Value t147103[] = {Value(3.0), Value(j_63975)}; call(r4_63968, undefined, t147103, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63975)})}; invoke(t147101, NM(2), SITE(88705), t147102, uint32_t(1)); }); });
}
} }
(void)({ const Value t147104 = l_63973; ({ const Value t147105[] = {Value(function(w9852, "", 2, {}, 2))}; invoke(t147104, NM(78), SITE(88706), t147105, uint32_t(1)); }); });
(void)({ double t147106 = (num(get(T6_63966, NM(477), SITE(88707))) - (4.0 * mm_63970)); double t147107 = (f9851(0.0, T6_63966) - (3.0 * mm_63970)); f589(K2_63964, Value(t147106), Value(t147107), Value((mm_63970 * 1.12)), made(SHAPE(1541), {get(i_63965, NM(492), SITE(88708)), get(T6_63966, NM(559), SITE(88709)), get(T6_63966, NM(49), SITE(88710))})); });
for (Walk t147108(l_63973); t147108.next();) { const Value t147109 = listOf(t147108.now()); Value a2_63979 = element(t147109, 0.0); Value up6_63980 = element(t147109, 1.0); Value j_63981 = element(t147109, 2.0);
(void)({ Value t147115 = ({ Value t147110 = get(T6_63966, NM(477), SITE(88711)); add(t147110, Value((num(a2_63979) * mm_63970))); }); double t147116 = (({ Value t147111 = get(T6_63966, NM(8), SITE(88712)); (num(t147111) - (num(up6_63980) * mm_63970)); }) + 1.5); double t147117 = (mm_63970 * (0.92 + (0.16 * num(({ const Value t147112[] = {Value(5.0), j_63981}; call(r4_63968, undefined, t147112, uint32_t(2)); }))))); f583(K2_63964, t147115, Value(t147116), Value(t147117), made(SHAPE(1542), {Value((8.0 + (6.0 * num(({ const Value t147113[] = {Value(4.0), j_63981}; call(r4_63968, undefined, t147113, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t147114[] = {Value(6.0), j_63981}; call(r4_63968, undefined, t147114, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63965, NM(492), SITE(88713))) * 7.0)), j_63981), get(T6_63966, NM(559), SITE(88714)), get(T6_63966, NM(49), SITE(88715))})); });
}
return undefined;
}
// mower 43737
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64412 = c[0]; Value q2_64413 = c[1]; Value T6_64414 = c[2]; 
Value a2_64415 = ({ const Value t148304[] = {K2_64412, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t148305 = T6_64414; ({ const Value t148306[] = {Value(1.0)}; invoke(t148305, NM(61), SITE(89581), t148306, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148304, uint32_t(5)); }); Value X_64416 = ({ Value t148307 = get(q2_64413, NM(103), SITE(89582)); add(t148307, get(a2_64415, NM(7), SITE(89583))); }); const Value t148310 = listOf(({ const Value t148308 = T6_64414; ({ const Value t148309[] = {add(X_64416, Value((num(get(a2_64415, NM(370), SITE(89584))) * 1.6)))}; invoke(t148308, NM(81), SITE(89585), t148309, uint32_t(1)); }); })); Value x_64417 = element(t148310, 0.0); Value y_64418 = element(t148310, 1.0); const Value t148311 = K2_64412; needObject(t148311); Value c2_64419 = get(t148311, NM(186), SITE(89586)); const Value t148312 = T6_64414; needObject(t148312); Value m3_64420 = get(t148312, NM(302), SITE(89587));
if (less(({ const Value t148313 = T6_64414; ({ const Value t148314[] = {Value(2.0)}; invoke(t148313, NM(61), SITE(89588), t148314, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t148315 = K2_64412; ({ const Value t148316[] = {X_64416, get(q2_64413, NM(493), SITE(89589)), ({ Obj* t148317 = object(6); copyInto(t148317, ({ const Value t148318 = K2_64412; ({ const Value t148319[] = {get(q2_64413, NM(495), SITE(89590))}; invoke(t148318, NM(631), SITE(89591), t148319, uint32_t(1)); }); })); t148317->put(NM(361), TX(1076)); t148317->put(NM(84), TX(1389)); t148317->put(NM(297), Value(2.0)); t148317->put(NM(469), TX(11695)); t148317->put(NM(370), get(a2_64415, NM(370), SITE(89592))); Value{t148317}; })}; invoke(t148315, NM(505), SITE(89593), t148316, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t148320 = K2_64412; ({ const Value t148321[] = {X_64416, get(q2_64413, NM(493), SITE(89594)), ({ Obj* t148322 = object(4); copyInto(t148322, ({ const Value t148323 = K2_64412; ({ const Value t148324[] = {get(q2_64413, NM(495), SITE(89595))}; invoke(t148323, NM(631), SITE(89596), t148324, uint32_t(1)); }); })); t148322->put(NM(496), Value(((num(get(a2_64415, NM(474), SITE(89597))) / 0.72) * M_PI))); t148322->put(NM(370), get(a2_64415, NM(370), SITE(89598))); t148322->put(NM(297), Value(1.0)); Value{t148322}; })}; invoke(t148320, NM(505), SITE(89599), t148321, uint32_t(3)); }); });
(void)({ const Value t148327 = ({ const Value t148325 = T6_64414; ({ const Value t148326[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t148325, NM(204), SITE(89600), t148326, uint32_t(1)); }); }); set(c2_64419, NM(27), t148327, SITE(89601)); t148327; });
(void)({ const Value t148328 = get(T6_64414, NM(190), SITE(89602)); set(c2_64419, NM(289), t148328, SITE(89603)); t148328; });
(void)({ const double t148329 = 0.8; set(c2_64419, NM(290), Value(t148329), SITE(89604)); t148329; });
(void)({ const Value t148330 = c2_64419; invoke(t148330, NM(119), SITE(89605), nullptr, uint32_t(0)); });
(void)({ const Value t148331 = c2_64419; ({ const Value t148332[] = {Value((num(x_64417) - (0.4 * num(m3_64420)))), Value((num(y_64418) - (0.75 * num(m3_64420)))), Value((0.8 * num(m3_64420))), Value((0.45 * num(m3_64420)))}; invoke(t148331, NM(120), SITE(89606), t148332, uint32_t(4)); }); });
(void)({ const Value t148333 = c2_64419; invoke(t148333, NM(204), SITE(89607), nullptr, uint32_t(0)); });
(void)({ const Value t148334 = c2_64419; invoke(t148334, NM(291), SITE(89608), nullptr, uint32_t(0)); });
(void)({ const Value t148335 = c2_64419; invoke(t148335, NM(119), SITE(89609), nullptr, uint32_t(0)); });
(void)({ const Value t148336 = c2_64419; ({ const Value t148337[] = {x_64417, Value((num(y_64418) - (0.28 * num(m3_64420)))), Value((0.28 * num(m3_64420))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148336, NM(275), SITE(89610), t148337, uint32_t(5)); }); });
(void)({ const Value t148338 = TX(11696); set(c2_64419, NM(27), t148338, SITE(89611)); t148338; });
(void)({ const Value t148339 = c2_64419; invoke(t148339, NM(204), SITE(89612), nullptr, uint32_t(0)); });
(void)({ const Value t148340 = c2_64419; invoke(t148340, NM(291), SITE(89613), nullptr, uint32_t(0)); });
(void)({ const Value t148341 = c2_64419; invoke(t148341, NM(119), SITE(89614), nullptr, uint32_t(0)); });
(void)({ const Value t148342 = c2_64419; ({ const Value t148343[] = {Value((num(x_64417) - ((num(get(a2_64415, NM(370), SITE(89615))) * 0.4) * num(m3_64420)))), Value((num(y_64418) - (0.6 * num(m3_64420))))}; invoke(t148342, NM(326), SITE(89616), t148343, uint32_t(2)); }); });
(void)({ const Value t148344 = c2_64419; ({ const Value t148345[] = {Value((num(x_64417) - ((num(get(a2_64415, NM(370), SITE(89617))) * 1.25) * num(m3_64420)))), Value((num(y_64418) - (1.0 * num(m3_64420))))}; invoke(t148344, NM(276), SITE(89618), t148345, uint32_t(2)); }); });
(void)({ const Value t148346 = c2_64419; ({ const Value t148347[] = {add(x_64417, Value(((num(get(a2_64415, NM(370), SITE(89619))) * 0.4) * num(m3_64420)))), Value((num(y_64418) - (0.1 * num(m3_64420))))}; invoke(t148346, NM(326), SITE(89620), t148347, uint32_t(2)); }); });
(void)({ const Value t148348 = c2_64419; ({ const Value t148349[] = {add(x_64417, Value(((num(get(a2_64415, NM(370), SITE(89621))) * 1.1) * num(m3_64420)))), Value((num(y_64418) - (0.1 * num(m3_64420))))}; invoke(t148348, NM(276), SITE(89622), t148349, uint32_t(2)); }); });
(void)({ const Value t148350 = c2_64419; invoke(t148350, NM(291), SITE(89623), nullptr, uint32_t(0)); });
return undefined;
}
// postbox 44153
Value w9943(const Call& c) { (void)c;     Value K2_64604 = c[0]; Value q2_64605 = c[1]; Value T6_64606 = c[2]; 
const Value t149085 = K2_64604; needObject(t149085); Value c2_64607 = get(t149085, NM(186), SITE(90167)); const Value t149086 = T6_64606; needObject(t149086); Value x_64608 = get(t149086, NM(7), SITE(90168)); Value y_64609 = get(t149086, NM(8), SITE(90169)); Value m3_64610 = get(t149086, NM(302), SITE(90170));
(void)({ const Value t149089 = ({ const Value t149087 = T6_64606; ({ const Value t149088[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t149087, NM(204), SITE(90171), t149088, uint32_t(1)); }); }); set(c2_64607, NM(27), t149089, SITE(90172)); t149089; });
(void)({ const Value t149090 = get(T6_64606, NM(190), SITE(90173)); set(c2_64607, NM(289), t149090, SITE(90174)); t149090; });
(void)({ const double t149091 = 0.9; set(c2_64607, NM(290), Value(t149091), SITE(90175)); t149091; });
(void)({ const Value t149092 = c2_64607; invoke(t149092, NM(119), SITE(90176), nullptr, uint32_t(0)); });
(void)({ const Value t149093 = c2_64607; ({ const Value t149094[] = {Value((num(x_64608) - (0.3 * num(m3_64610)))), Value((num(y_64609) - (1.5 * num(m3_64610)))), Value((0.6 * num(m3_64610))), Value((0.8 * num(m3_64610)))}; invoke(t149093, NM(120), SITE(90177), t149094, uint32_t(4)); }); });
(void)({ const Value t149095 = c2_64607; invoke(t149095, NM(204), SITE(90178), nullptr, uint32_t(0)); });
(void)({ const Value t149096 = c2_64607; invoke(t149096, NM(291), SITE(90179), nullptr, uint32_t(0)); });
(void)({ const Value t149097 = c2_64607; invoke(t149097, NM(119), SITE(90180), nullptr, uint32_t(0)); });
(void)({ const Value t149098 = c2_64607; ({ const Value t149099[] = {x_64608, Value((num(y_64609) - (0.7 * num(m3_64610))))}; invoke(t149098, NM(326), SITE(90181), t149099, uint32_t(2)); }); });
(void)({ const Value t149100 = c2_64607; ({ const Value t149101[] = {x_64608, y_64609}; invoke(t149100, NM(276), SITE(90182), t149101, uint32_t(2)); }); });
(void)({ const Value t149102 = c2_64607; ({ const Value t149103[] = {Value((num(x_64608) - (0.2 * num(m3_64610)))), Value((num(y_64609) - (1.32 * num(m3_64610))))}; invoke(t149102, NM(326), SITE(90183), t149103, uint32_t(2)); }); });
(void)({ const Value t149104 = c2_64607; ({ const Value t149105[] = {add(x_64608, Value((0.2 * num(m3_64610)))), Value((num(y_64609) - (1.32 * num(m3_64610))))}; invoke(t149104, NM(276), SITE(90184), t149105, uint32_t(2)); }); });
(void)({ const Value t149106 = c2_64607; invoke(t149106, NM(291), SITE(90185), nullptr, uint32_t(0)); });
if (less(m3_64610, Value(5.0), 1)) {
{
(void)({ const Value t149109 = ({ const Value t149107 = T6_64606; ({ const Value t149108[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t149107, NM(204), SITE(90186), t149108, uint32_t(1)); }); }); set(c2_64607, NM(27), t149109, SITE(90187)); t149109; });
(void)({ const Value t149110 = c2_64607; ({ const Value t149111[] = {Value((num(x_64608) - (0.16 * num(m3_64610)))), Value((num(y_64609) - (1.14 * num(m3_64610)))), Value((0.32 * num(m3_64610))), Value((0.22 * num(m3_64610)))}; invoke(t149110, NM(46), SITE(90188), t149111, uint32_t(4)); }); });
}
}
(void)({ const Value t149112 = K2_64604; ({ const Value t149113[] = {add(get(q2_64605, NM(103), SITE(90189)), Value(1.1)), get(q2_64605, NM(493), SITE(90190)), ({ Obj* t149114 = object(3); copyInto(t149114, ({ const Value t149115 = K2_64604; ({ const Value t149116[] = {get(q2_64605, NM(495), SITE(90191))}; invoke(t149115, NM(631), SITE(90192), t149116, uint32_t(1)); }); })); t149114->put(NM(370), Value((-1.0))); t149114->put(NM(361), TX(530)); Value{t149114}; })}; invoke(t149112, NM(505), SITE(90193), t149113, uint32_t(3)); }); });
return undefined;
}
// h4 45616
double f10024(Value x_65325, double D11_65321, double W9_65322) { 
return ((D11_65321 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_65325)) - W9_65322)) / 130.0) * (D11_65321 + 0.6)));
}
// viewtower 45656
Value w10027(const Call& c) { (void)c;     Value K2_65343 = c[0]; Value i_65344 = c[1]; Value T6_65345 = c[2]; 
Value P15_65346 = f477(K2_65343, T6_65345, made(SHAPE(1531), {Value(0.2)})); double h4_65347 = (30.0 + (12.0 * num(({ const Value t151346 = T6_65345; ({ const Value t151347[] = {Value(1.0)}; invoke(t151346, NM(61), SITE(91604), t151347, uint32_t(1)); }); })))); Value q2_65348 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t151348 = P15_65346; ({ const Value t151349[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65347)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65347)})}), Value(8.0), q2_65348, Value(Jmax(1.0, (0.3 * num(get(T6_65345, NM(302), SITE(91605))))))}; invoke(t151348, NM(571), SITE(91606), t151349, uint32_t(5)); }); });
(void)({ const Value t151350 = P15_65346; ({ const Value t151351[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65347)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65347)})})}), q2_65348, Value(Jmax(1.2, (0.5 * num(get(T6_65345, NM(302), SITE(91607))))))}; invoke(t151350, NM(210), SITE(91608), t151351, uint32_t(3)); }); });
Value l_65349 = Value(array());
{ double e_65350 = 0.0;
for (; (e_65350 < 9.0); (e_65350 = (e_65350 + 1.0))) {
(void)({ const Value t151353 = l_65349; ({ const Value t151354[] = {listed({listed({Value(((-3.0) + (double(i32(e_65350) & i32(1.0)) * 6.0))), Value(((h4_65347 * e_65350) / 9.0))}), listed({Value((3.0 - (double(i32(e_65350) & i32(1.0)) * 6.0))), Value(((h4_65347 * (e_65350 + 1.0)) / 9.0))})})}; invoke(t151353, NM(2), SITE(91609), t151354, uint32_t(1)); }); });
} }
(void)({ const Value t151355 = P15_65346; ({ const Value t151356[] = {l_65349, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t151355, NM(210), SITE(91610), t151356, uint32_t(3)); }); });
(void)({ const Value t151357 = P15_65346; ({ const Value t151358[] = {Value((-3.6)), Value(h4_65347), Value(7.2), Value(1.2), q2_65348}; invoke(t151357, NM(476), SITE(91611), t151358, uint32_t(5)); }); });
(void)({ const Value t151359 = P15_65346; ({ const Value t151360[] = {listed({listed({Value((-4.4)), Value((h4_65347 + 3.8))}), listed({Value(0.0), Value((h4_65347 + 6.4))}), listed({Value(4.4), Value((h4_65347 + 3.8))})}), ({ const Value t151361 = P15_65346; ({ const Value t151362[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t151361, NM(565), SITE(91612), t151362, uint32_t(1)); }); })}; invoke(t151359, NM(562), SITE(91613), t151360, uint32_t(2)); }); });
(void)({ const Value t151363 = P15_65346; ({ const Value t151364[] = {listed({listed({listed({Value((-3.2)), Value((h4_65347 + 1.0))}), listed({Value((-3.2)), Value((h4_65347 + 3.8))})}), listed({listed({Value(3.2), Value((h4_65347 + 1.0))}), listed({Value(3.2), Value((h4_65347 + 3.8))})})}), q2_65348, Value(1.0)}; invoke(t151363, NM(210), SITE(91614), t151364, uint32_t(3)); }); });
if (less(get(get(K2_65343, NM(207), SITE(91615)), NM(630), SITE(91616)), Value((-2.0)), 1)) {
for (Walk t151365(listed({Value((-1.6)), Value(0.8)})); t151365.next();) { Value a2_65351 = t151365.now();
(void)({ const Value t151366 = P15_65346; ({ const Value t151367[] = {a2_65351, Value((h4_65347 + 0.6)), Value(0.6), Value(1.5), ({ Value t151368 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t151368, (less(a2_65351, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t151366, NM(476), SITE(91617), t151367, uint32_t(6)); }); });
}
}
return undefined;
}
// function 45739
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65381 = c[0]; Value i_65382 = c[1]; Value T6_65383 = c[2]; 
Value g_65384 = ({ const Value t151489 = K2_65381; ({ const Value t151490[] = {Value(0.5), get(T6_65383, NM(302), SITE(91701))}; invoke(t151489, NM(34), SITE(91702), t151490, uint32_t(2)); }); }); double m3_65385 = (num(get(T6_65383, NM(302), SITE(91703))) * num(g_65384)); double n3_65386 = (9.0 + double(i32((num(({ const Value t151491 = T6_65383; ({ const Value t151492[] = {Value(1.0)}; invoke(t151491, NM(61), SITE(91704), t151492, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65387 = ({ const Value t151493[] = {K2_65381, i_65382}; call(G.regionAt_1382, undefined, t151493, uint32_t(2)); }); Value l_65388 = Value(array());
{ double e_65392 = 0.0;
for (; (e_65392 < n3_65386); (e_65392 = (e_65392 + 1.0))) {
{
double back6_65393 = double(i32(e_65392) & i32(1.0)); double a2_65394 = ({ double t151497 = ((e_65392 - (n3_65386 / 2.0)) * 10.5); (t151497 + (4.0 * (num(({ const Value t151495 = T6_65383; ({ const Value t151496[] = {Value(2.0), Value(e_65392)}; invoke(t151495, NM(61), SITE(91705), t151496, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65393) && (a2_65394 > (-14.0))) && (a2_65394 < 24.0))) {
continue;
}
(void)({ const Value t151498 = l_65388; ({ const Value t151499[] = {listed({Value(a2_65394), Value((truthy(back6_65393) ? 3.4 : 0.0)), Value(e_65392)})}; invoke(t151498, NM(2), SITE(91706), t151499, uint32_t(1)); }); });
}
} }
(void)({ const Value t151500 = l_65388; ({ const Value t151501[] = {Value(function(w10033, "", 2, {}, 2))}; invoke(t151500, NM(78), SITE(91707), t151501, uint32_t(1)); }); });
Value P15_65389 = f477(K2_65381, T6_65383, made(SHAPE(965), {g_65384})); Value P1_65390 = f477(K2_65381, T6_65383, made(SHAPE(1560), {g_65384, Value(1.6)})); Value house7_65391 = Value(function(w10034, "house7", 1, {K2_65381, T6_65383, Value(m3_65385), i_65382}, 2));
(void)({ const Value t151502 = P15_65389; ({ const Value t151503[] = {listed({listed({Value((((-n3_65386) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65386) * 5.6)), Value(3.6)}), listed({Value((n3_65386 * 5.6)), Value(3.6)}), listed({Value(((n3_65386 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65383, NM(1409), SITE(91708)), Value(false)}; invoke(t151502, NM(562), SITE(91709), t151503, uint32_t(3)); }); });
(void)({ const Value t151504 = P15_65389; ({ const Value t151505[] = {Value((((-n3_65386) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65382, NM(492), SITE(91710))), 5.0))}; invoke(t151504, NM(574), SITE(91711), t151505, uint32_t(5)); }); });
for (Walk t151506(l_65388); t151506.next();) { Value q2_65400 = t151506.now();
if (truthy(element(q2_65400, 1.0))) {
(void)({ const Value t151507[] = {q2_65400}; call(house7_65391, undefined, t151507, uint32_t(1)); });
}
}
{ double e_65401 = 0.0;
for (; (e_65401 < 3.0); (e_65401 = (e_65401 + 1.0))) {
(void)({ const Value t151509 = P15_65389; ({ const Value t151510[] = {Value(({ double t151513 = (((-n3_65386) * 4.0) + ((e_65401 * n3_65386) * 3.7)); (t151513 + (6.0 * num(({ const Value t151511 = T6_65383; ({ const Value t151512[] = {Value(7.0), Value(e_65401)}; invoke(t151511, NM(61), SITE(91712), t151512, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t151514 = T6_65383; ({ const Value t151515[] = {Value(8.0), Value(e_65401)}; invoke(t151514, NM(61), SITE(91713), t151515, uint32_t(2)); }); }))))), TX(225), Value(({ double t151516 = e_65401; (t151516 + Jmod(num(get(i_65382, NM(492), SITE(91714))), 4.0)); }))}; invoke(t151509, NM(574), SITE(91715), t151510, uint32_t(5)); }); });
} }
(void)({ const Value t151517 = P1_65390; ({ const Value t151518[] = {Value((-6.0)), Value(function(w10035, "", 0, {P1_65390, i_65382, type_65387}, 2))}; invoke(t151517, NM(224), SITE(91716), t151518, uint32_t(2)); }); });
for (Walk t151519(l_65388); t151519.next();) { Value q2_65402 = t151519.now();
if (!truthy(element(q2_65402, 1.0))) {
(void)({ const Value t151520[] = {q2_65402}; call(house7_65391, undefined, t151520, uint32_t(1)); });
}
}
(void)({ const Value t151521 = P15_65389; ({ const Value t151522[] = {Value(((n3_65386 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t151521, NM(574), SITE(91717), t151522, uint32_t(5)); }); });
return undefined;
}
// terrace 46132
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65670 = c[0]; Value r4_65671 = c[1]; Value s2_65672 = c[2]; 
double n3_65673 = (5.0 + double(i32((num(({ const Value t152240[] = {Value(2.0)}; call(r4_65671, undefined, t152240, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65674 = double(i32((num(({ const Value t152241[] = {Value(3.0)}; call(r4_65671, undefined, t152241, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65675 = 0.0;
for (; (e_65675 < n3_65673); (e_65675 = (e_65675 + 1.0))) {
{
double a2_65676 = ((e_65675 - (n3_65673 / 2.0)) * 8.4); double h4_65677 = (6.0 + (less(({ const Value t152243[] = {Value(4.0)}; call(r4_65671, undefined, t152243, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t152244 = P15_65670; ({ const Value t152245[] = {Value(a2_65676), Value((-1.0)), Value(8.0), Value((h4_65677 + 1.0)), Value(3.6), ({ Value t152247 = G.BRICKS_1395; element(t152247, Jmod((q2_65674 + (less(({ const Value t152246[] = {s2_65672, Value(e_65675)}; call(G.hash_268, undefined, t152246, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1161, Value(0.3), Value(0.2)}; invoke(t152244, NM(282), SITE(92138), t152245, uint32_t(9)); }); });
(void)({ const Value t152248 = P15_65670; ({ const Value t152249[] = {Value((a2_65676 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65677 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65672, Value(e_65675))}; invoke(t152248, NM(569), SITE(92139), t152249, uint32_t(9)); }); });
if (truthy(double(i32(e_65675) & i32(1.0)))) {
(void)({ const Value t152250 = P15_65670; ({ const Value t152251[] = {Value((a2_65676 + 5.6)), Value((h4_65677 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t152250, NM(476), SITE(92140), t152251, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// panes2 46289
Value w10103(const Call& c) { (void)c;     Value c2_65821 = c[0]; Value walls2_65822 = c[1]; Value X_65823 = c[2]; Value Y_65824 = c[3]; Value m3_65825 = c[4]; Value dim15_65826 = c[5]; Value t152525 = c[6]; if (t152525.undef()) t152525 = Value(true); Value barns_65827 = t152525; 
Value pane10_65828 = Value(array()); Value gate3_65829 = Value(array());
(void)({ const Value t152526 = walls2_65822; ({ const Value t152527[] = {Value(function(w10104, "", 2, {barns_65827, gate3_65829, pane10_65828}, 2))}; invoke(t152526, NM(21), SITE(92307), t152527, uint32_t(1)); }); });
for (Walk t152528(listed({listed({pane10_65828, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65829, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t152528.next();) { const Value t152529 = listOf(t152528.now()); Value l_65841 = element(t152529, 0.0); Value q2_65842 = element(t152529, 1.0);
{
(void)({ const Value t152530 = c2_65821; invoke(t152530, NM(119), SITE(92308), nullptr, uint32_t(0)); });
for (Walk t152531(l_65841); t152531.next();) { const Value t152532 = listOf(t152531.now()); Value a2_65843 = element(t152532, 0.0); Value b_65844 = element(t152532, 1.0); Value w_65845 = element(t152532, 2.0); Value H7_65846 = element(t152532, 3.0);
(void)({ const Value t152533 = c2_65821; ({ const Value t152534[] = {({ const Value t152535[] = {a2_65843}; call(X_65823, undefined, t152535, uint32_t(1)); }), ({ const Value t152536[] = {add(b_65844, H7_65846)}; call(Y_65824, undefined, t152536, uint32_t(1)); }), Value((num(w_65845) * num(m3_65825))), Value((num(H7_65846) * num(m3_65825)))}; invoke(t152533, NM(120), SITE(92309), t152534, uint32_t(4)); }); });
}
(void)({ const Value t152538 = ({ const Value t152537[] = {q2_65842}; call(dim15_65826, undefined, t152537, uint32_t(1)); }); set(c2_65821, NM(27), t152538, SITE(92310)); t152538; });
(void)({ const Value t152539 = c2_65821; invoke(t152539, NM(204), SITE(92311), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// firstOld 46614
Value w10113(const Call& c) { (void)c;     Value world_65880 = c[0]; Value s2_65881 = c[1]; 
Value c2_65882 = ({ const Value t152592 = world_65880; ({ const Value t152593[] = {s2_65881}; invoke(t152592, NM(480), SITE(92342), t152593, uint32_t(1)); }); });
while (less(get(c2_65882, NM(486), SITE(92343)), Value(0.0), 1)) {
{
(void)(c2_65882 = ({ const Value t152594 = world_65880; ({ const Value t152595[] = {Value((num(get(c2_65882, NM(486), SITE(92344))) - 1.0))}; invoke(t152594, NM(480), SITE(92345), t152595, uint32_t(1)); }); }));
if (equal(get(c2_65882, NM(199), SITE(92346)), TX(11740))) {
return Value(false);
}
}
}
return Value(true);
}
// cyc 47250
Value w10158(const Call& c) { (void)c;     Value K2_65981 = c[0]; Value q2_65982 = c[1]; Value X_65983 = c[2]; Value dir_65984 = c[3]; Value way4_65985 = c[4]; Value i_65986 = c[5]; Value t152801 = c[6]; if (t152801.undef()) t152801 = Value(object()); Value o_65987 = t152801; 
return ({ const Value t152802 = K2_65981; ({ const Value t152803[] = {({ Obj* t152804 = object(9); t152804->put(NM(152), TX(2164)); t152804->put(NM(103), X_65983); t152804->put(NM(370), dir_65984); t152804->put(NM(296), Value(4.0)); t152804->put(NM(85), Value(1.8)); t152804->put(NM(193), ({ Value t152805 = listed({TX(11741), TX(11742), TX(11743), TX(11744)}); element(t152805, double(i32(num(i_65986)) & i32(3.0))); })); t152804->put(NM(374), Value((num(way4_65985) * 3.0))); t152804->put(NM(442), Value(less(get(get(K2_65981, NM(207), SITE(92519)), NM(630), SITE(92520)), Value(1.0), 1))); copyInto(t152804, o_65987); Value{t152804}; }), get(q2_65982, NM(493), SITE(92521)), Value(function(w10159, "", 1, {K2_65981, q2_65982}, 2))}; invoke(t152802, NM(1601), SITE(92522), t152803, uint32_t(3)); }); });
}
// pinkpipes 47700
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66262 = c[0]; Value q2_66263 = c[1]; Value T6_66264 = c[2]; 
Value P15_66265 = f477(K2_66262, T6_66264, undefined); Value l_66266 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t153517 = P15_66265; ({ const Value t153518[] = {listed({l_66266}), get(T6_66264, NM(190), SITE(92945)), Value(Jmax(3.4, (0.5 * num(get(T6_66264, NM(302), SITE(92946))))))}; invoke(t153517, NM(210), SITE(92947), t153518, uint32_t(3)); }); });
(void)({ const Value t153519 = P15_66265; ({ const Value t153520[] = {listed({l_66266}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_66264, NM(302), SITE(92948))))))}; invoke(t153519, NM(210), SITE(92949), t153520, uint32_t(3)); }); });
for (Walk t153521(({ const Value t153523 = l_66266; ({ const Value t153524[] = {Value(1.0), Value((-1.0))}; invoke(t153523, NM(74), SITE(92950), t153524, uint32_t(2)); }); })); t153521.next();) { const Value t153522 = listOf(t153521.now()); Value a2_66267 = element(t153522, 0.0); Value b_66268 = element(t153522, 1.0);
(void)({ const Value t153525 = P15_66265; ({ const Value t153526[] = {a2_66267, b_66268, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t153525, NM(349), SITE(92951), t153526, uint32_t(4)); }); });
}
(void)({ const Value t153527 = P15_66265; ({ const Value t153528[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t153527, NM(476), SITE(92952), t153528, uint32_t(5)); }); });
(void)({ const Value t153529 = P15_66265; ({ const Value t153530[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t153529, NM(476), SITE(92953), t153530, uint32_t(5)); }); });
{ double e_66269 = 0.0;
for (; (e_66269 < 4.0); (e_66269 = (e_66269 + 1.0))) {
{
(void)({ const Value t153532 = P15_66265; ({ const Value t153533[] = {Value(((-4.0) + (e_66269 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_66269) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t153532, NM(476), SITE(92954), t153533, uint32_t(6)); }); });
(void)({ const Value t153534 = P15_66265; ({ const Value t153535[] = {listed({listed({listed({Value(((-3.9) + (e_66269 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_66269 * 1.5))), Value(0.7)})})}), get(P15_66265, NM(190), SITE(92955)), Value(0.9)}; invoke(t153534, NM(210), SITE(92956), t153535, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153536[] = {K2_66262}; call(G.out_1443, undefined, t153536, uint32_t(1)); }))) {
(void)({ const Value t153537 = K2_66262; ({ const Value t153538[] = {Value((num(get(q2_66263, NM(103), SITE(92957))) - 0.6)), get(q2_66263, NM(493), SITE(92958)), made(SHAPE(1548), {TX(11766), TX(11766), Value(4.0), TX(11770), TX(1076), Value(1.0)})}; invoke(t153537, NM(505), SITE(92959), t153538, uint32_t(3)); }); });
}
return undefined;
}
// dice2 48515
Value w10252(const Call& c) { (void)c;     Value a2_66521 = c[0]; Value b_66522 = c[1]; Value c2_66523 = c[2]; 
Box* n3_66524 = box(Value(0.0));
Value r4_66525 = Value(function(w10253, "r4", 0, {a2_66521, b_66522, c2_66523, Value(reinterpret_cast<uint64_t>(n3_66524), 0)}, 2));
(void)({ const Value t154219 = Value(function(w10254, "", 2, {r4_66525, a2_66521, b_66522, c2_66523, Value(reinterpret_cast<uint64_t>(n3_66524), 0)}, 2)); set(r4_66525, NM(664), t154219, SITE(93373)); t154219; });
(void)({ const Value t154220 = Value(function(w10255, "", 1, {r4_66525, a2_66521, b_66522, c2_66523, Value(reinterpret_cast<uint64_t>(n3_66524), 0)}, 2)); set(r4_66525, NM(267), t154220, SITE(93374)); t154220; });
(void)({ const Value t154221 = Value(function(w10256, "", 1, {r4_66525, a2_66521, b_66522, c2_66523, Value(reinterpret_cast<uint64_t>(n3_66524), 0)}, 2)); set(r4_66525, NM(668), t154221, SITE(93375)); t154221; });
(void)({ const Value t154222 = Value(function(w10257, "", 0, {r4_66525, a2_66521, b_66522, c2_66523, Value(reinterpret_cast<uint64_t>(n3_66524), 0)}, 2)); set(r4_66525, NM(653), t154222, SITE(93376)); t154222; });
return r4_66525;
}
// hashOf 49904
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66726 = c[0]; Value b_66727 = c[1]; 
return ({ const Value t154495[] = {Value(double(i32(num(a2_66726)) | i32(0.0))), Value(47.0), b_66727}; call(G.hash_268, undefined, t154495, uint32_t(3)); });
}
// function 51310
Value w10403(const Call& c) { (void)c;   const Value s2_66964 = c.fn->held_()[0];  Value o_66977 = c[0]; 
return ({ const Value t155146 = ({ const Value t155144 = ({ const Value t155143 = ({ const Value t155142 = ({ const Value t155141 = get(o_66977, NM(2987), SITE(94076)); !truthy(t155141) ? t155141 : Value(less(get(o_66977, NM(370), SITE(94077)), Value(0.0), 1)); }); !truthy(t155142) ? t155142 : Value(!truthy(get(o_66977, NM(780), SITE(94078)))); }); !truthy(t155143) ? t155143 : Value(((num(get(o_66977, NM(103), SITE(94079))) - num(s2_66964)) < 260.0)); }); !truthy(t155144) ? t155144 : Value(((num(get(o_66977, NM(103), SITE(94080))) - num(s2_66964)) > (-650.0))); }); !truthy(t155146) ? t155146 : Value((({ Value t155145 = get(o_66977, NM(103), SITE(94081)); less(t155145, add(s2_66964, Value(30.0)), 0); }) || less(get(o_66977, NM(81), SITE(94082)), Value(0.1), 1))); });
}
// function 51357
Value w10410(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_67003 = c.fn->held_()[0]; const Value e_67002 = c.fn->held_()[1]; const Value S44_67001 = c.fn->held_()[2]; const Value name_67005 = c.fn->held_()[3]; Box* over25_67009 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_67010 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_67004 = num(c.fn->held_()[6]); const double wild3_67011 = num(c.fn->held_()[7]); const Value moto2_67008 = c.fn->held_()[8]; const bool law_67006 = truthy(c.fn->held_()[9]);  Value o2_67018 = c[0]; 
(void)({ const Value t155235 = self; ({ const Value t155236[] = {o2_67018, k0_67003, e_67002, S44_67001}; invoke(t155235, NM(1571), SITE(94158), t155236, uint32_t(4)); }); });
(void)({ const Value t155237 = name_67005; set(o2_67018, NM(845), t155237, SITE(94159)); t155237; });
(void)({ const Value t155238 = over25_67009->v; set(o2_67018, NM(159), t155238, SITE(94160)); t155238; });
(void)({ const Value t155239 = free4_67010->v; set(o2_67018, NM(735), t155239, SITE(94161)); t155239; });
(void)({ const double t155240 = cap5_67004; set(o2_67018, NM(440), Value(t155240), SITE(94162)); t155240; });
(void)({ const double t155241 = wild3_67011; set(o2_67018, NM(110), Value(t155241), SITE(94163)); t155241; });
(void)({ const bool t155242 = (!truthy(moto2_67008) && !law_67006); set(o2_67018, NM(2987), Value(t155242), SITE(94164)); t155242; });
return undefined;
}
// feel 52424
Value w10508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_67530 = c[0]; Value white2_67531 = c[1]; Value made5_67532 = c[2]; 
(void)({ const double t156626 = Jmax(0.45, ({ double t156625 = ({ double t156624 = (1.0 - (0.32 * Jmin(1.0, ({ Value t156622 = ({ const Value t156620 = get(here3_67530, NM(489), SITE(95680)); truthy(t156620) ? t156620 : Value(0.0); }); Jmax(num(t156622), (num(({ const Value t156621 = get(here3_67530, NM(754), SITE(95681)); truthy(t156621) ? t156621 : Value(0.0); })) * 0.8)); })))); (t156624 - (0.5 * num(({ const Value t156623 = white2_67531; truthy(t156623) ? t156623 : Value(0.0); })))); }); (t156625 * (equal(made5_67532, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t156626), SITE(95682)); t156626; });
return undefined;
}
// headon 52560
Value w10525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67634 = c[0]; Value z_67635 = c[1]; Value mid6_67636 = c[2]; 
Value T6_67637 = get(self, NM(790), SITE(95813));
if ((!equal(get(self, NM(382), SITE(95814)), o_67634) || ({ Value t156799 = add(z_67635, ({ const Value t156798[] = {o_67634}; call(G.halfOf_1700, undefined, t156798, uint32_t(1)); })); less(t156799, add(mid6_67636, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_67638 = add(({ double t156809 = Jmin(12.0, ({ double t156804 = Jmax(0.0, ({ double t156802 = ({ Value t156800 = get(o_67634, NM(103), SITE(95815)); (num(t156800) - num(get(T6_67637, NM(103), SITE(95816)))); }); (t156802 + (num(({ Value t156801 = get(o_67634, NM(85), SITE(95817)); add(t156801, get(T6_67637, NM(85), SITE(95818))); })) / 2.0)); })); (t156804 / Jmax(1.0, ({ Value t156803 = get(T6_67637, NM(296), SITE(95819)); (num(t156803) - num(get(o_67634, NM(296), SITE(95820)))); }))); })); add(Value(t156809), ({ const Value t156805 = self; ({ const Value t156806[] = {o_67634, Value((num(z_67635) - num(({ const Value t156807 = self; ({ const Value t156808[] = {o_67634}; invoke(t156807, NM(493), SITE(95821), t156808, uint32_t(1)); }); }))))}; invoke(t156805, NM(2757), SITE(95822), t156806, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t156810 = get(T6_67637, NM(117), SITE(95823)); ({ const Value t156811[] = {Value(function(w10526, "", 1, {o_67634, back6_67638}, 2))}; invoke(t156810, NM(73), SITE(95824), t156811, uint32_t(1)); }); });
}
// function 54277
Value w10661(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68434 = c[0]; 
return ({ const bool t159212 = !truthy(element(q2_68434, 3.0)); t159212 ? Value(t159212) : ({ const Value t159209 = q2_68434; const Value t159210 = element(t159209, Value(3.0)); ({ const Value t159211[] = {get(self, NM(219), SITE(98287))}; call(t159210, t159209, t159211, uint32_t(1)); }); }); });
}
// look 54388
Value w10676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68509 = c[0]; Value at19_68510 = c[1]; Value r4_68511 = c[2]; 
(void)({ const double t159445 = ({ const double t159444 = G.FAR2_1758; set(r4_68511, NM(158), Value(t159444), SITE(98494)); t159444; }); set(r4_68511, NM(149), Value(t159445), SITE(98495)); t159445; });
(void)({ const double t159447 = ({ const double t159446 = 0.0; set(r4_68511, NM(3085), Value(t159446), SITE(98496)); t159446; }); set(r4_68511, NM(3079), Value(t159447), SITE(98497)); t159447; });
(void)({ const double t159448 = G.FAR2_1758; set(r4_68511, NM(1062), Value(t159448), SITE(98498)); t159448; });
(void)({ const Value t159449 = null; set(r4_68511, NM(425), t159449, SITE(98499)); t159449; });
for (Walk t159450(get(self, NM(117), SITE(98500))); t159450.next();) { Value q2_68512 = t159450.now();
{
if (truthy(({ const Value t159463 = ({ const Value t159454 = ({ const bool t159452 = (equal(q2_68512, o_68509) || ({ Value t159451 = get(q2_68512, NM(370), SITE(98501)); !equal(t159451, get(o_68509, NM(370), SITE(98502))); })); t159452 ? Value(t159452) : get(q2_68512, NM(780), SITE(98503)); }); truthy(t159454) ? t159454 : ({ const Value t159453 = get(o_68509, NM(15), SITE(98504)); !truthy(t159453) ? t159453 : Value(equal(get(q2_68512, NM(152), SITE(98505)), TX(2164))); }); }); truthy(t159463) ? t159463 : Value(((({ double t159461 = std::fabs((num(((less(get(q2_68512, NM(370), SITE(98507)), Value(0.0), 1) && less(get(q2_68512, NM(81), SITE(98508)), Value(0.0), 0)) ? Value(0.0) : get(q2_68512, NM(81), SITE(98506)))) - num(at19_68510))); (t159461 > (truthy(get(o_68509, NM(999), SITE(98510))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t159460 = (num(add(({ Value t159457 = ({ const Value t159455[] = {o_68509}; call(G.halfOf_1700, undefined, t159455, uint32_t(1)); }); add(t159457, ({ const Value t159456[] = {q2_68512}; call(G.halfOf_1700, undefined, t159456, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t159460), ({ const Value t159458 = self; ({ const Value t159459[] = {q2_68512}; invoke(t159458, NM(2448), SITE(98509), t159459, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_68512, NM(370), SITE(98512)), Value(0.0), 1) && less(get(q2_68512, NM(428), SITE(98513)), Value(0.0), 0)) ? Value(0.0) : get(q2_68512, NM(428), SITE(98511)))) - num(at19_68510))) > 0.3)) && !(((less(at19_68510, Value((-0.6)), 0) && ({ Value t159462 = get(o_68509, NM(2998), SITE(98514)); !equal(t159462, ({ 0.0; undefined; })); })) && less(get(q2_68512, NM(370), SITE(98515)), Value(0.0), 1)) && (std::fabs((num(get(q2_68512, NM(81), SITE(98516))) - num(at19_68510))) < 0.55)))); }))) {
continue;
}
double d_68513 = ({ double t159465 = ({ Value t159464 = get(q2_68512, NM(103), SITE(98517)); (num(t159464) - num(get(o_68509, NM(103), SITE(98518)))); }); (t159465 * num(get(o_68509, NM(370), SITE(98519)))); }); double g_68514 = (std::fabs(d_68513) - (num(({ Value t159466 = get(q2_68512, NM(85), SITE(98520)); add(t159466, get(o_68509, NM(85), SITE(98521))); })) / 2.0));
if (((d_68513 > 0.0) || ((d_68513 == 0.0) && ({ Value t159467 = get(q2_68512, NM(80), SITE(98522)); less(t159467, get(o_68509, NM(80), SITE(98523)), 1); })))) {
{
if (less(Value(g_68514), get(r4_68511, NM(149), SITE(98524)), 0)) {
{
(void)({ const double t159468 = g_68514; set(r4_68511, NM(149), Value(t159468), SITE(98525)); t159468; });
(void)({ const Value t159469 = get(q2_68512, NM(296), SITE(98526)); set(r4_68511, NM(3079), t159469, SITE(98527)); t159469; });
(void)({ const Value t159470 = q2_68512; set(r4_68511, NM(425), t159470, SITE(98528)); t159470; });
}
}
}
} else {
if (less(Value(g_68514), get(r4_68511, NM(158), SITE(98529)), 0)) {
{
(void)({ const double t159471 = g_68514; set(r4_68511, NM(158), Value(t159471), SITE(98530)); t159471; });
(void)({ const Value t159472 = get(q2_68512, NM(296), SITE(98531)); set(r4_68511, NM(3085), t159472, SITE(98532)); t159472; });
}
}
}
}
}
if ((less(get(o_68509, NM(370), SITE(98533)), Value(0.0), 1) && (!equal(get(self, NM(3035), SITE(98534)), null) || less(get(get(self, NM(3025), SITE(98535)), NM(12), SITE(98536)), Value((-50.0)), 1)))) {
{
double d_68515 = ({ Value t159473 = get(self, NM(103), SITE(98537)); (num(t159473) - num(get(o_68509, NM(103), SITE(98538)))); }); double g_68516 = (std::fabs(d_68515) - (num(({ Value t159474 = get(self, NM(85), SITE(98539)); add(t159474, get(o_68509, NM(85), SITE(98540))); })) / 2.0));
if (truthy(({ const bool t159476 = (d_68515 > 0.0); !t159476 ? Value(t159476) : ({ const Value t159475 = get(get(self, NM(3025), SITE(98541)), NM(1158), SITE(98542)); truthy(t159475) ? t159475 : get(o_68509, NM(2997), SITE(98543)); }); }))) {
{
if ((((((g_68516 > (-1.0)) || (std::fabs((num(at19_68510) - num(get(o_68509, NM(81), SITE(98544))))) > 0.5)) && less(get(get(self, NM(3025), SITE(98545)), NM(12), SITE(98546)), Value((-50.0)), 1)) && (!truthy(({ const Value t159477 = get(self, NM(3025), SITE(98547)); ({ const Value t159478[] = {o_68509, at19_68510, Value(g_68516)}; invoke(t159477, NM(530), SITE(98548), t159478, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(98549)), Value(0.3), 1) && less(get(self, NM(792), SITE(98550)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t159479 = self; ({ const Value t159480[] = {get(self, NM(792), SITE(98551))}; invoke(t159479, NM(159), SITE(98552), t159480, uint32_t(1)); }); })) - num(at19_68510))) < 0.3)))) && less(Value(g_68516), get(r4_68511, NM(149), SITE(98553)), 0))) {
{
(void)({ const double t159481 = g_68516; set(r4_68511, NM(149), Value(t159481), SITE(98554)); t159481; });
(void)({ const double t159482 = Jmax(0.0, num(get(self, NM(296), SITE(98555)))); set(r4_68511, NM(3079), Value(t159482), SITE(98556)); t159482; });
(void)({ const Value t159483 = self; set(r4_68511, NM(425), t159483, SITE(98557)); t159483; });
}
}
return r4_68511;
}
}
if (equal(get(self, NM(3035), SITE(98558)), null)) {
return r4_68511;
}
if (truthy(({ const Value t159486 = get(self, NM(1718), SITE(98559)); !truthy(t159486) ? t159486 : Value(((g_68516 < 3.0) || (((d_68515 > 0.0) && ({ Value t159484 = get(o_68509, NM(296), SITE(98560)); less(t159484, get(self, NM(296), SITE(98561)), 1); })) && ((g_68516 / ({ Value t159485 = get(o_68509, NM(296), SITE(98562)); (num(t159485) - num(get(self, NM(296), SITE(98563)))); })) < 3.0)))); }))) {
return r4_68511;
}
double me_68517 = Jmax(0.0, num(({ const Value t159487 = self; ({ const Value t159488[] = {get(self, NM(143), SITE(98564))}; invoke(t159487, NM(159), SITE(98565), t159488, uint32_t(1)); }); })));
bool here3_68518 = (({ double t159492 = std::fabs((me_68517 - num(at19_68510))); less(Value(t159492), ((less(get(self, NM(296), SITE(98568)), Value((-0.3)), 0) && ({ Value t159491 = get(o_68509, NM(2998), SITE(98569)); !equal(t159491, ({ 0.0; undefined; })); })) ? ({ const Value t159489 = self; ({ const Value t159490[] = {o_68509}; invoke(t159489, NM(1443), SITE(98566), t159490, uint32_t(1)); }); }) : Value((truthy(get(o_68509, NM(999), SITE(98567))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t159493 = self; ({ const Value t159494[] = {get(self, NM(792), SITE(98570))}; invoke(t159493, NM(159), SITE(98571), t159494, uint32_t(1)); }); })) - num(at19_68510))) < 0.3));
if ((((!here3_68518 && less(at19_68510, Value(0.5), 1)) && less(get(self, NM(1318), SITE(98572)), Value(9.0), 0)) && (d_68515 > 0.0))) {
{
double t_68519 = (({ Value t159498 = get(o_68509, NM(296), SITE(98577)); less(t159498, add(get(self, NM(296), SITE(98578)), Value(0.3)), 1); }) ? ({ double t159497 = ((d_68515 + (num(({ Value t159495 = get(self, NM(85), SITE(98573)); add(t159495, get(o_68509, NM(85), SITE(98574))); })) / 2.0)) + 6.0); (t159497 / ({ Value t159496 = get(o_68509, NM(296), SITE(98575)); (num(t159496) - num(get(self, NM(296), SITE(98576)))); })); }) : 99.0);
(void)(here3_68518 = (t_68519 > (num(get(self, NM(1318), SITE(98579))) - 0.8)));
}
}
if (here3_68518) {
{
if ((d_68515 > 0.0)) {
{
if (less(Value(g_68516), get(r4_68511, NM(149), SITE(98580)), 0)) {
{
(void)({ const double t159499 = g_68516; set(r4_68511, NM(149), Value(t159499), SITE(98581)); t159499; });
(void)({ const double t159500 = Jmax(0.0, num(get(self, NM(296), SITE(98582)))); set(r4_68511, NM(3079), Value(t159500), SITE(98583)); t159500; });
(void)({ const Value t159501 = self; set(r4_68511, NM(425), t159501, SITE(98584)); t159501; });
}
}
}
} else {
{
(void)({ const double t159502 = g_68516; set(r4_68511, NM(1062), Value(t159502), SITE(98585)); t159502; });
if (less(Value(g_68516), get(r4_68511, NM(158), SITE(98586)), 0)) {
{
(void)({ const double t159503 = g_68516; set(r4_68511, NM(158), Value(t159503), SITE(98587)); t159503; });
(void)({ const double t159504 = Jmax(0.0, num(get(self, NM(296), SITE(98588)))); set(r4_68511, NM(3085), Value(t159504), SITE(98589)); t159504; });
}
}
}
}
}
}
}
}
return r4_68511;
}
// go4 54564
double f10693(Value o_68589, Value a2_68591) { 
(void)({ const double t159673 = 1.0; set(o_68589, NM(3078), Value(t159673), SITE(98776)); t159673; });
return (less(get(o_68589, NM(296), SITE(98777)), Value(1.3), 0) ? Jmax(num(a2_68591), 0.8) : Jmin(num(a2_68591), 0.0));
}
// third 55005
Value w10721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68767 = c[0]; Value v_68768 = c[1]; 
bool over25_68769 = less(get(self, NM(143), SITE(99544)), Value(1.6), 1);
bool slow5_68770 = false; bool block8_68771 = false;
for (Walk t160226(get(self, NM(117), SITE(99545))); t160226.next();) { Value q2_68772 = t160226.now();
{
if (truthy(({ const bool t160227 = less(get(q2_68772, NM(370), SITE(99546)), Value(0.0), 0); t160227 ? Value(t160227) : get(q2_68772, NM(780), SITE(99547)); }))) {
continue;
}
double d_68773 = (num(get(q2_68772, NM(103), SITE(99548))) - num(s2_68767)); double g_68774 = (std::fabs(d_68773) - (num(({ Value t160228 = get(q2_68772, NM(85), SITE(99549)); add(t160228, get(self, NM(85), SITE(99550))); })) / 2.0)); double dv3_68775 = ((d_68773 > 0.0) ? (num(v_68768) - num(get(q2_68772, NM(296), SITE(99551)))) : (num(get(q2_68772, NM(296), SITE(99552))) - num(v_68768)));
if (((less(get(q2_68772, NM(81), SITE(99553)), Value(0.5), 1) && less(get(q2_68772, NM(81), SITE(99554)), Value(1.5), 0)) || equal(get(q2_68772, NM(776), SITE(99555)), Value(1.0)))) {
{
if (((((d_68773 > 0.0) && (dv3_68775 > 0.4)) && (g_68774 < Jmax(13.0, (dv3_68775 * 2.8)))) || (less(get(self, NM(143), SITE(99556)), Value(1.2), 1) && (g_68774 < (3.0 + ((d_68773 < 0.0) ? (0.06 * num(v_68768)) : 0.0)))))) {
(void)(slow5_68770 = true);
}
}
}
if ((less(get(q2_68772, NM(81), SITE(99557)), Value(1.45), 1) || equal(get(q2_68772, NM(776), SITE(99558)), Value(2.0)))) {
{
if ((over25_68769 ? (((d_68773 > 0.0) && (dv3_68775 > 0.0)) && ((g_68774 / dv3_68775) < 1.2)) : ((g_68774 < 2.5) || ((dv3_68775 > 0.0) && ((g_68774 / dv3_68775) < ((d_68773 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68771 = true);
}
}
}
}
}
return Value(((slow5_68770 && !block8_68771) ? 2.0 : 1.0));
}
// lanes2 56235
Value f10806(Value X_69229, Value w_69170) { Globals& G = *now_; 
Value q2_69230 = ({ const Value t161704 = w_69170; ({ const Value t161705[] = {X_69229}; invoke(t161704, NM(497), SITE(101107), t161705, uint32_t(1)); }); });
return listed({({ const Value t161706[] = {q2_69230, Value(1.0)}; call(G.lanesOf_300, undefined, t161706, uint32_t(2)); }), ({ const Value t161707[] = {q2_69230, Value((-1.0))}; call(G.lanesOf_300, undefined, t161707, uint32_t(2)); }), q2_69230});
}
// lick 56609
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value t_69626 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t162357[] = {Value((num(t_69626) * 3.0))}; call(G.sin3_1842, undefined, t162357, uint32_t(1)); })))))}), G.E_1856, Value((0.08 * num(({ const Value t162358[] = {Value((num(t_69626) * 3.0))}; call(G.sin3_1842, undefined, t162358, uint32_t(1)); }))))});
}
// sing 56702
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value t_69685 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t162465[] = {Value((num(t_69685) * 1.5))}; call(G.sin3_1842, undefined, t162465, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t162466[] = {Value(((num(t_69685) * 1.5) + 0.9))}; call(G.sin3_1842, undefined, t162466, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t162467[] = {Value((num(t_69685) * 2.0))}; call(G.sin3_1842, undefined, t162467, uint32_t(1)); })))))});
}
// sitAt 57898
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69834 = c[0]; 
return ({ const Value t162717 = q2_69834; Value t162716 = get(t162717, NM(81), SITE(101342)); if (t162716.none()) { t162716 = ({ Value t162726 = ({ const Value t162718[] = {Value(({ Value t162719 = element(get(q2_69834, NM(246), SITE(101344)), 1.0); (num(t162719) - num(element(get(q2_69834, NM(249), SITE(101345)), 1.0))); })), Value(({ Value t162720 = element(get(q2_69834, NM(249), SITE(101346)), 0.0); (num(t162720) - num(element(get(q2_69834, NM(246), SITE(101347)), 0.0))); }))}; call(G.atan2_1870, undefined, t162718, uint32_t(2)); }); add(t162726, Value(std::asin(num(({ const Value t162721[] = {Value(({ double t162725 = (num(element(get(q2_69834, NM(249), SITE(101348)), 1.0)) - 0.17); (t162725 / num(({ const Value t162722[] = {Value(({ Value t162723 = element(get(q2_69834, NM(249), SITE(101349)), 0.0); (num(t162723) - num(element(get(q2_69834, NM(246), SITE(101350)), 0.0))); })), Value(({ Value t162724 = element(get(q2_69834, NM(246), SITE(101351)), 1.0); (num(t162724) - num(element(get(q2_69834, NM(249), SITE(101352)), 1.0))); }))}; call(G.hypot3_1871, undefined, t162722, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t162721, uint32_t(1)); }))))); }); set(t162717, NM(81), t162716, SITE(101343)); } t162716; });
}
// lampOn 62840
Value w11256(const Call& c) { (void)c;     Value q2_70854 = c[0]; Value t165249 = c[1]; if (t165249.undef()) t165249 = Value(0.66); Value k_70855 = t165249; 
return listed({Value((num(element(q2_70854, 0.0)) * num(k_70855))), Value(((num(element(q2_70854, 1.0)) * num(k_70855)) * 0.9)), Value(((num(element(q2_70854, 2.0)) * num(k_70855)) * 0.74))});
}
// r 63045
Value w11272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165530[] = {get(get(self, NM(4), SITE(103102)), NM(492), SITE(103103)), Value(1450.0), ({ const Value t165534 = ({ Value t165532; t165532 = ({ const Value t165533 = get(self, NM(495), SITE(103104)); if (t165533.none()) goto L165531; get(t165533, NM(492), SITE(103105)); }); L165531: t165532; }); truthy(t165534) ? t165534 : Value(0.0); }), Value(({ const Value t165535 = self; const Value t165537 = get(t165535, NM(126), SITE(103106)); const double t165538 = (num(t165537) + 1.0); set(t165535, NM(126), Value(t165538), SITE(103107)); t165538; }))}; call(G.hash_268, undefined, t165530, uint32_t(4)); });
}
// beside8 63133
Value w11291(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_70966 = c.fn->held_()[0]; const Value l_70973 = c.fn->held_()[1];  Value x_70988 = c[0]; 
return ({ const Value t165753 = get(self, NM(117), SITE(103344)); ({ const Value t165754[] = {Value(function(w11292, "", 1, {x_70988, len3_70966, l_70973}, 2))}; invoke(t165753, NM(73), SITE(103345), t165754, uint32_t(1)); }); });
}
// function 63284
Value w11305(const Call& c) { (void)c;   Box* plan9_71057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_71019 = c.fn->held_()[1];  Value t_71080 = c[0]; 
return ({ const Value t166192 = ({ const Value t166189 = get(plan9_71057->v, NM(117), SITE(103844)); ({ const Value t166190[] = {Value(function(w11306, "", 1, {t_71080}, 2))}; invoke(t166189, NM(73), SITE(103845), t166190, uint32_t(1)); }); }); !truthy(t166192) ? t166192 : Value(!({ Value t166191 = get(g_71019, NM(476), SITE(103846)); f1179(t166191, get(t_71080, NM(476), SITE(103847)), Value((-0.1)), undefined); })); });
}
// capOf 63406
Value w11319(const Call& c) { (void)c;     Value len3_71126 = c[0]; 
return (less(len3_71126, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_71126)) * 0.3)), Value(0.0)}));
}
// function 67984
static Sleeper g11397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71350 = c[0]; 
Value a2_71351 = ({ const Value t167203 = S44_71350; ({ const Value t167204[] = {TX(1363), TX(78)}; invoke(t167203, NM(1133), SITE(104626), t167204, uint32_t(2)); }); });
(void)({ const Value t167205 = TX(1077); set(a2_71351, NM(84), t167205, SITE(104627)); t167205; });
{ double i_71352 = 0.0;
for (; (i_71352 < 7.0); (i_71352 = (i_71352 + 1.0))) {
{
(void)(co_await Each{({ const Value t167207 = a2_71351; ({ const Value t167208[] = {({ Value t167211 = get(S44_71350, NM(7), SITE(104628)); add(t167211, ({ const Value t167209 = S44_71350; ({ const Value t167210[] = {Value((-3.0)), Value(3.0)}; invoke(t167209, NM(126), SITE(104629), t167210, uint32_t(2)); }); })); }), get(S44_71350, NM(493), SITE(104630)), made(SHAPE(271), {Value(0.7)})}; invoke(t167207, NM(1131), SITE(104631), t167208, uint32_t(3)); }); })});
if (truthy(({ const Value t167212 = S44_71350; ({ const Value t167213[] = {Value(0.5)}; invoke(t167212, NM(124), SITE(104632), t167213, uint32_t(1)); }); }))) {
(void)({ const Value t167214 = S44_71350; ({ const Value t167215[] = {TX(617), Value((-26.0)), a2_71351}; invoke(t167214, NM(1117), SITE(104633), t167215, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167216 = a2_71351; ({ const Value t167217[] = {TX(617), ({ const Value t167218 = S44_71350; ({ const Value t167219[] = {Value(3.0), Value(7.0)}; invoke(t167218, NM(126), SITE(104634), t167219, uint32_t(2)); }); })}; invoke(t167216, NM(1135), SITE(104635), t167217, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t167220 = a2_71351; ({ const Value t167221[] = {TX(1129), Value(3.0)}; invoke(t167220, NM(1135), SITE(104636), t167221, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167222 = a2_71351; invoke(t167222, NM(715), SITE(104637), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 69754
Value w11505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71692 = c[0]; Value v_71693 = c[1]; 
(void)({ const Value t169359 = add(({ const Value t169358 = get(self, NM(474), SITE(106187)); truthy(t169358) ? t169358 : Value(0.0); }), q2_71692); set(self, NM(474), t169359, SITE(106188)); t169359; });
(void)({ const bool t169360 = less(v_71693, Value(2.4), 1); set(self, NM(617), Value(t169360), SITE(106189)); t169360; });
(void)({ const Value t169367 = (truthy(get(self, NM(1156), SITE(106197))) ? get(self, NM(474), SITE(106190)) : Value(({ double t169366 = ({ double t169364 = ({ Value t169363 = get(self, NM(474), SITE(106191)); (num(t169363) / ({ double t169362 = (truthy(get(self, NM(617), SITE(106192))) ? 1.05 : 0.72); (t169362 * (truthy(({ const Value t169361 = get(get(self, NM(1088), SITE(106193)), NM(1130), SITE(106194)); !truthy(t169361) ? t169361 : Value(!truthy(get(self, NM(664), SITE(106195)))); })) ? 1.5 : 1.0)); })); }); (t169364 * num(G.PI8_2204)); }); (t169366 / num(({ const Value t169365 = get(self, NM(152), SITE(106196)); truthy(t169365) ? t169365 : Value(1.0); }))); }))); set(self, NM(496), t169367, SITE(106198)); t169367; });
return undefined;
}
// direct 70440
Value w11595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71969 = c[0]; 
Value N8_71970 = get(self, NM(113), SITE(107118)); Value R6_71971 = get(self, NM(1387), SITE(107119)); Value E2_71972 = get(self, NM(746), SITE(107120)); Value G23_71973 = get(self, NM(1520), SITE(107121)); double k_71975 = std::sqrt(num(E2_71972));
Value M7_71976 = get(self, NM(2296), SITE(107122));
if ((!truthy(M7_71976) || (({ const Value t170362 = M7_71976; const Value t170364 = get(t170362, NM(174), SITE(107123)); const double t170365 = (num(t170364) - num(dt_71969)); set(t170362, NM(174), Value(t170365), SITE(107124)); t170365; }) < 0.0))) {
(void)(M7_71976 = ({ const Value t170367 = (truthy(({ const Value t170366 = M7_71976; !truthy(t170366) ? t170366 : Value(!truthy(get(M7_71976, NM(989), SITE(107125)))); })) ? made(SHAPE(1803), {Value(true), Value((f11596(35.0, 100.0, R6_71971) / k_71975))}) : made(SHAPE(1804), {Value(false), Value((f11596(60.0, 150.0, R6_71971) * k_71975)), Value((less(E2_71972, Value(0.3), 0) ? 1.0 : ((less(E2_71972, Value(0.8), 1) && less(call(R6_71971, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2296), t170367, SITE(107126)); t170367; }));
}
{ double i_71982 = 1.0;
for (; (i_71982 < 4.0); (i_71982 = (i_71982 + 1.0))) {
(void)({ const Value t170369 = N8_71970; const Value t170370 = Value(i_71982); const Value t170371 = element(t170369, t170370); const double t170372 = (num(t170371) - (num(dt_71969) * (0.4 + (0.6 * num(E2_71972))))); put(t170369, t170370, Value(t170372)); t170372; });
} }
Value on14_71977 = ({ const Value t170373 = self; invoke(t170373, NM(2495), SITE(107127), nullptr, uint32_t(0)); }); bool full_71978 = (less(on14_71977, get(self, NM(440), SITE(107128)), 3) || ({ Value t170375 = ({ const Value t170374 = self; invoke(t170374, NM(1398), SITE(107129), nullptr, uint32_t(0)); }); less(t170375, Value((2.0 + (5.0 * num(E2_71972)))), 1); }));
(void)({ const Value t170376 = self; const Value t170378 = get(t170376, NM(359), SITE(107130)); const double t170379 = (num(t170378) - (num(dt_71969) * (truthy(on14_71977) ? 1.0 : 1.7))); set(t170376, NM(359), Value(t170379), SITE(107131)); t170379; });
(void)({ const double t170380 = (3.1 / Jpow(num(E2_71972), 0.8)); set(G23_71973, NM(1158), Value(t170380), SITE(107132)); t170380; });
(void)({ const double t170381 = (less(E2_71972, Value(0.7), 1) ? 3.0 : 2.0); set(G23_71973, NM(3), Value(t170381), SITE(107133)); t170381; });
(void)({ const bool t170382 = (full_71978 || less(get(self, NM(359), SITE(107134)), Value(0.0), 1)); set(G23_71973, NM(2594), Value(t170382), SITE(107135)); t170382; });
if (truthy(({ const Value t170383 = get(G23_71973, NM(2594), SITE(107136)); truthy(t170383) ? t170383 : get(G23_71973, NM(2978), SITE(107137)); }))) {
return undefined;
}
Value odd3_71979 = ({ const Value t170384 = get(self, NM(3162), SITE(107138)); ({ const Value t170385[] = {Value(function(w11597, "", 1, {}, 2))}; invoke(t170384, NM(73), SITE(107139), t170385, uint32_t(1)); }); });
{ double r4_71984 = 3.0;
for (; (r4_71984 >= 0.0); (r4_71984 = (r4_71984 - 1.0))) {
{
if (truthy(({ const Value t170389 = ({ const double t170387 = r4_71984; !truthy(t170387) ? Value(t170387) : Value(less(element(N8_71970, r4_71984), Value(0.0), 1)); }); truthy(t170389) ? t170389 : ({ const bool t170388 = (r4_71984 > 1.0); !t170388 ? Value(t170388) : odd3_71979; }); }))) {
continue;
}
Value p_71985 = ({ const Value t170390 = self; ({ const Value t170391[] = {Value(r4_71984)}; invoke(t170390, NM(1132), SITE(107140), t170391, uint32_t(1)); }); });
if (!truthy(p_71985)) {
{
if (truthy(r4_71984)) {
(void)({ const double t170392 = 6.0; put(N8_71970, Value(r4_71984), Value(t170392)); t170392; });
}
continue;
}
}
if (truthy(r4_71984)) {
(void)({ double t170395 = r4_71984; ({ const Value t170394 = ({ Value t170393 = listed({Value(0.0), Value(f11596(110.0, 230.0, R6_71971)), Value(f11596(290.0, 560.0, R6_71971)), Value(f11596(760.0, 1300.0, R6_71971))}); element(t170393, r4_71984); }); put(N8_71970, Value(t170395), t170394); t170394; }); });
}
(void)({ const double t170396 = ((truthy(get(M7_71976, NM(989), SITE(107141))) ? f11596(25.0, 65.0, R6_71971) : f11596(13.0, 40.0, R6_71971)) / k_71975); set(self, NM(359), Value(t170396), SITE(107142)); t170396; });
(void)({ const bool t170397 = true; set(G23_71973, NM(2594), Value(t170397), SITE(107143)); t170397; });
(void)({ const Value t170398 = self; ({ const Value t170399[] = {p_71985, get(p_71985, NM(1044), SITE(107144))}; invoke(t170398, NM(1107), SITE(107145), t170399, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t170400 = 5.0; set(self, NM(359), Value(t170400), SITE(107146)); t170400; });
return undefined;
}
// plate 72822
Value w11851(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_2462;
}
// swarm 76678
Value w12115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74605 = num(c.fn->held_()[0]); const Value css12_74581 = c.fn->held_()[1]; const Value mixc18_74582 = c.fn->held_()[2]; const Value L5_74583 = c.fn->held_()[3]; const Value air_74597 = c.fn->held_()[4]; const Value c2_74580 = c.fn->held_()[5]; const Value time_74585 = c.fn->held_()[6]; const Value q2_74579 = c.fn->held_()[7]; const double slim4_74594 = num(c.fn->held_()[8]); const double m3_74588 = num(c.fn->held_()[9]); const Value K2_74578 = c.fn->held_()[10]; const Value z_74587 = c.fn->held_()[11]; const Value G23_74589 = c.fn->held_()[12];  Value front7_74619 = c[0]; 
if ((dusty2_74605 < 0.05)) {
return undefined;
}
double n3_74620 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111779)), NM(802), SITE(111780)))) + 8.0));
(void)({ const Value t176754 = ({ const Value t176752[] = {({ const Value t176753[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74583, NM(579), SITE(111781)), Value((num(air_74597) * 0.6))}; call(mixc18_74582, undefined, t176753, uint32_t(3)); }), Value((0.95 * dusty2_74605))}; call(css12_74581, undefined, t176752, uint32_t(2)); }); set(c2_74580, NM(27), t176754, SITE(111782)); t176754; });
(void)({ const Value t176755 = c2_74580; invoke(t176755, NM(119), SITE(111783), nullptr, uint32_t(0)); });
{ double i_74621 = 0.0;
for (; (i_74621 < n3_74620); (i_74621 = (i_74621 + 1.0))) {
{
double w_74622 = (1.9 / (1.0 + (0.5 * num(({ const Value t176757[] = {Value(i_74621), Value(81.0)}; call(G.hash_268, undefined, t176757, uint32_t(2)); }))))); double a2_74623 = ({ double t176760 = (num(time_74585) * w_74622); (t176760 + ({ Value t176759 = ({ const Value t176758[] = {Value(i_74621), Value(82.0)}; call(G.hash_268, undefined, t176758, uint32_t(2)); }); (num(t176759) * G.TAU27_2392); })); }); bool F6_74624 = (std::sin(a2_74623) > 0.0);
if (!equal(Value(F6_74624), front7_74619)) {
continue;
}
double h4_74625 = ({ double t176763 = (150.0 * Jpow(num(({ const Value t176761[] = {Value(i_74621), Value(83.0)}; call(G.hash_268, undefined, t176761, uint32_t(2)); })), 1.7)); (t176763 + (12.0 * std::sin(({ double t176762 = (num(time_74585) * 0.8); (t176762 + i_74621); })))); }); double R6_74626 = (((({ Value t176765 = get(q2_74579, NM(61), SITE(111784)); (num(t176765) * (1.2 + (1.5 * num(({ const Value t176764[] = {Value(i_74621), Value(84.0)}; call(G.hash_268, undefined, t176764, uint32_t(2)); }))))); }) + (0.16 * h4_74625)) * slim4_74594) + 6.0); Value x_74627 = add(f12109(Value(h4_74625), K2_74578, q2_74579, time_74585, z_74587), Value(((std::cos(a2_74623) * R6_74626) * m3_74588))); double y_74628 = (num(f12110(Value(h4_74625), K2_74578, G23_74589, z_74587)) - (((std::sin(a2_74623) * R6_74626) * 0.16) * m3_74588)); double s2_74629 = Jmax(0.7, ({ double t176767 = ((1.2 + (3.0 * num(({ const Value t176766[] = {Value(i_74621), Value(85.0)}; call(G.hash_268, undefined, t176766, uint32_t(2)); })))) * m3_74588); (t176767 * (less(get(q2_74579, NM(493), SITE(111785)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74630 = ({ double t176768 = (num(time_74585) * 5.0); (t176768 + i_74621); });
(void)({ const Value t176769 = c2_74580; ({ const Value t176770[] = {add(x_74627, Value((std::cos(b_74630) * s2_74629))), Value((y_74628 + (std::sin(b_74630) * s2_74629)))}; invoke(t176769, NM(326), SITE(111786), t176770, uint32_t(2)); }); });
(void)({ const Value t176771 = c2_74580; ({ const Value t176772[] = {Value((num(x_74627) - ((std::sin(b_74630) * s2_74629) * 0.4))), Value((y_74628 + ((std::cos(b_74630) * s2_74629) * 0.4)))}; invoke(t176771, NM(276), SITE(111787), t176772, uint32_t(2)); }); });
(void)({ const Value t176773 = c2_74580; ({ const Value t176774[] = {Value((num(x_74627) - (std::cos(b_74630) * s2_74629))), Value((y_74628 - (std::sin(b_74630) * s2_74629)))}; invoke(t176773, NM(276), SITE(111788), t176774, uint32_t(2)); }); });
(void)({ const Value t176775 = c2_74580; invoke(t176775, NM(277), SITE(111789), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176776 = c2_74580; invoke(t176776, NM(204), SITE(111790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t176777 = front7_74619; !truthy(t176777) ? t176777 : Value(less(get(q2_74579, NM(493), SITE(111791)), Value(460.0), 0)); }))) {
{
Value a2_74631 = ({ double t176778 = (num(time_74585) * 0.9); add(Value(t176778), get(q2_74579, NM(492), SITE(111792))); }); double F6_74632 = std::sin(num(a2_74631));
if ((F6_74632 > 0.0)) {
{
double h4_74633 = (34.0 + (18.0 * std::sin((num(time_74585) * 0.5)))); Value x_74634 = ({ Value t176779 = f12109(Value(h4_74633), K2_74578, q2_74579, time_74585, z_74587); add(t176779, Value(((std::cos(num(a2_74631)) * ((num(get(q2_74579, NM(61), SITE(111793))) * 1.8) + 8.0)) * m3_74588))); }); double k_74635 = Jmax(3.4, (m3_74588 * 1.7));
(void)({ const Value t176780 = c2_74580; invoke(t176780, NM(35), SITE(111794), nullptr, uint32_t(0)); });
(void)({ const Value t176781 = c2_74580; ({ const Value t176782[] = {x_74634, Value((num(f12110(Value(h4_74633), K2_74578, G23_74589, z_74587)) - ((F6_74632 * 5.0) * m3_74588)))}; invoke(t176781, NM(187), SITE(111795), t176782, uint32_t(2)); }); });
(void)({ const Value t176783 = c2_74580; ({ const Value t176784[] = {Value((0.4 * std::sin(num(time_74585))))}; invoke(t176783, NM(279), SITE(111796), t176784, uint32_t(1)); }); });
Value col_74636 = ({ const Value t176785[] = {({ const Value t176786[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74583, NM(579), SITE(111797)), Value((num(air_74597) * 0.5))}; call(mixc18_74582, undefined, t176786, uint32_t(3)); })}; call(css12_74581, undefined, t176785, uint32_t(1)); });
(void)({ const Value t176787 = K2_74578; ({ const Value t176788[] = {c2_74580, TX(906), Value(0.0), Value(k_74635), Value(k_74635), made(SHAPE(1866), {Value(((std::cos(num(a2_74631)) > 0.0) ? (-1.0) : 1.0)), time_74585, col_74636, col_74636, ({ const Value t176789[] = {({ const Value t176790[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74583, NM(579), SITE(111798)), Value((num(air_74597) * 0.5))}; call(mixc18_74582, undefined, t176790, uint32_t(3)); })}; call(css12_74581, undefined, t176789, uint32_t(1)); }), ({ const Value t176791[] = {({ const Value t176792[] = {get(L5_74583, NM(49), SITE(111799)), get(L5_74583, NM(579), SITE(111800)), air_74597}; call(mixc18_74582, undefined, t176792, uint32_t(3)); }), Value(0.5)}; call(css12_74581, undefined, t176791, uint32_t(2)); }), time_74585, Value(0.5)})}; invoke(t176787, NM(1610), SITE(111801), t176788, uint32_t(6)); }); });
(void)({ const Value t176793 = c2_74580; invoke(t176793, NM(40), SITE(111802), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// band7 77045
Value f12145(Value a2_74866, Value b_74867, Value c2_74842, Value R6_74841) { 
(void)({ const Value t177270 = c2_74842; invoke(t177270, NM(119), SITE(112258), nullptr, uint32_t(0)); });
(void)({ const Value t177271 = R6_74841; ({ const Value t177272[] = {a2_74866}; invoke(t177271, NM(452), SITE(112259), t177272, uint32_t(1)); }); });
(void)({ const Value t177273 = R6_74841; ({ const Value t177274[] = {b_74867}; invoke(t177273, NM(158), SITE(112260), t177274, uint32_t(1)); }); });
(void)({ const Value t177275 = c2_74842; invoke(t177275, NM(277), SITE(112261), nullptr, uint32_t(0)); });
return undefined;
}
// tube 77803
Value w12196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75587 = c[0]; Value s2_75588 = c[1]; Value w_75589 = c[2]; 
(void)({ const Value t178395 = self; ({ const Value t178396[] = {q2_75587, G.INK4_2413, add(w_75589, Value((1.6 / num(get(self, NM(152), SITE(113187))))))}; invoke(t178395, NM(117), SITE(113188), t178396, uint32_t(3)); }); });
(void)({ const Value t178397 = self; ({ const Value t178398[] = {q2_75587, s2_75588, w_75589}; invoke(t178397, NM(117), SITE(113189), t178398, uint32_t(3)); }); });
return undefined;
}
// d 77845
Value w12202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75620 = c[0]; Value f3_75621 = c[1]; Value t178433 = c[2]; if (t178433.undef()) t178433 = Value(1.0); Value s2_75622 = t178433; Value lw_75623 = c[3]; 
Value x_75624 = get(self, NM(7), SITE(113215)); Value q2_75625 = ({ const Value t178434[] = {d_75620}; call(G.P22_2416, undefined, t178434, uint32_t(1)); });
if (truthy(f3_75621)) {
{
(void)({ const Value t178435 = f3_75621; set(x_75624, NM(27), t178435, SITE(113216)); t178435; });
(void)({ const Value t178436 = x_75624; ({ const Value t178437[] = {q2_75625}; invoke(t178436, NM(204), SITE(113217), t178437, uint32_t(1)); }); });
}
}
if (truthy(s2_75622)) {
{
(void)({ const Value t178438 = (equal(s2_75622, Value(1.0)) ? G.INK4_2413 : s2_75622); set(x_75624, NM(289), t178438, SITE(113218)); t178438; });
(void)({ const Value t178441 = ({ const Value t178439 = self; ({ const Value t178440[] = {lw_75623}; invoke(t178439, NM(4), SITE(113219), t178440, uint32_t(1)); }); }); set(x_75624, NM(290), t178441, SITE(113220)); t178441; });
(void)({ const Value t178442 = x_75624; ({ const Value t178443[] = {q2_75625}; invoke(t178442, NM(291), SITE(113221), t178443, uint32_t(1)); }); });
}
}
return undefined;
}
// pen3 78768
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value x_75998 = c[0]; Value k_75999 = c[1]; 
return ({ const Value t179503[] = {x_75998, k_75999}; construct(G.Pen2_2417, t179503, uint32_t(2)); });
}
// orange 79089
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76153 = c[0]; 
Value out10_76155 = Value(array()); double n3_76156 = 26.0; double wide4_76157 = (0.47 + (0.05 * num(f12365(1.0, s2_76153)))); double tilt2_76158 = (0.06 * (num(f12365(2.0, s2_76153)) - 0.5));
{ double i_76161 = 0.0;
for (; (i_76161 <= n3_76156); (i_76161 = (i_76161 + 1.0))) {
{
double a2_76162 = (M_PI * (1.19 - ((1.38 * i_76161) / n3_76156))); double k_76163 = ({ double t179797 = (1.0 + (0.1 * (num(f12365((10.0 + i_76161), s2_76153)) - 0.5))); (t179797 - (truthy(double(i32(i_76161) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t179798 = out10_76155; ({ const Value t179799[] = {listed({Value((((std::cos(a2_76162) * wide4_76157) * k_76163) + (tilt2_76158 * std::sin(a2_76162)))), Value((0.47 + ((std::sin(a2_76162) * (((a2_76162 > M_PI) || (a2_76162 < 0.0)) ? 0.52 : 0.52)) * k_76163)))})}; invoke(t179798, NM(2), SITE(113949), t179799, uint32_t(1)); }); });
}
} }
{ double i_76164 = 1.0;
for (; (i_76164 < 9.0); (i_76164 = (i_76164 + 1.0))) {
(void)({ const Value t179801 = out10_76155; ({ const Value t179802[] = {listed({({ const Value t179803[] = {element(element(out10_76155, n3_76156), 0.0), element(element(out10_76155, 0.0), 0.0), Value((i_76164 / 9.0))}; call(G.mix3_265, undefined, t179803, uint32_t(3)); }), Value(({ double t179805 = ({ double t179804 = (0.145 + (0.075 * num(f12365((40.0 + i_76164), s2_76153)))); (t179804 + (truthy(double(i32(i_76164) & i32(1.0))) ? 0.03 : 0.0)); }); (t179805 + (0.03 * std::sin(((M_PI * i_76164) / 9.0)))); }))})}; invoke(t179801, NM(2), SITE(113950), t179802, uint32_t(1)); }); });
} }
Value wood5_76159 = listed({({ const Value t179806[] = {Value((0.03 * (num(f12365(3.0, s2_76153)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2523, undefined, t179806, uint32_t(6)); })});
return made(SHAPE(1877), {({ Arr* t179807 = array(2); spread(t179807, wood5_76159); t179807->push(out10_76155); Value{t179807}; }), wood5_76159});
}
// function 79812
Value w12409(const Call& c) { (void)c;   const Value l_76451 = c.fn->held_()[0]; const Value f3_76438 = c.fn->held_()[1]; const Value dz_76439 = c.fn->held_()[2]; const Value PX_76435 = c.fn->held_()[3]; const Value PY_76436 = c.fn->held_()[4]; const Value H7_76446 = c.fn->held_()[5]; const Value box11_76433 = c.fn->held_()[6]; const Value right2_76434 = c.fn->held_()[7]; const Value c2_76443 = c.fn->held_()[8]; const Value css12_76440 = c.fn->held_()[9]; const Value mixc18_76441 = c.fn->held_()[10]; const Value K2_76432 = c.fn->held_()[11]; const Value L5_76442 = c.fn->held_()[12]; const Value WHITE36_76444 = c.fn->held_()[13]; const Value BLACK23_76445 = c.fn->held_()[14];   
for (Walk t180378(l_76451); t180378.next();) { Value p_76452 = t180378.now();
{
double m3_76453 = (num(f3_76438) / num(add(get(p_76452, NM(493), SITE(114375)), dz_76439))); Value x_76454 = ({ const Value t180379[] = {get(p_76452, NM(477), SITE(114376)), get(p_76452, NM(493), SITE(114377))}; call(PX_76435, undefined, t180379, uint32_t(2)); }); Value y_76455 = ({ const Value t180380[] = {({ Value t180382 = ({ const Value t180381[] = {get(p_76452, NM(477), SITE(114378))}; call(H7_76446, undefined, t180381, uint32_t(1)); }); add(t180382, get(p_76452, NM(140), SITE(114379))); }), get(p_76452, NM(493), SITE(114380))}; call(PY_76436, undefined, t180380, uint32_t(2)); });
if ((less(x_76454, Value((num(get(box11_76433, NM(7), SITE(114381))) - 40.0)), 0) || less(x_76454, add(right2_76434, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76452, NM(203), SITE(114382)))) {
{
double u_76456 = ({ Value t180383 = get(p_76452, NM(174), SITE(114383)); (num(t180383) / num(get(p_76452, NM(101), SITE(114384)))); });
(void)({ double t180386 = (num(y_76455) - ((num(get(p_76452, NM(61), SITE(114385))) * m3_76453) * 0.3)); double t180387 = (num(get(p_76452, NM(61), SITE(114386))) * m3_76453); Value t180388 = ({ const Value t180384 = get(p_76452, NM(186), SITE(114387)); truthy(t180384) ? t180384 : get(p_76452, NM(178), SITE(114388)); }); double t180389 = (({ Value t180385 = get(p_76452, NM(152), SITE(114389)); (num(t180385) * Jmin(1.0, (num(get(p_76452, NM(174), SITE(114390))) * 14.0))); }) * Jpow((1.0 - u_76456), 1.3)); f425(c2_76443, x_76454, Value(t180386), t180387, t180388, Value(t180389), get(p_76452, NM(126), SITE(114391))); });
}
} else {
{
bool blade_76457 = (equal(get(p_76452, NM(83), SITE(114392)), TX(1116)) && less(get(p_76452, NM(127), SITE(114393)), Value(0.4), 0)); double r4_76458 = (equal(get(p_76452, NM(83), SITE(114396)), TX(452)) ? Jmax(0.6, ((num(get(p_76452, NM(61), SITE(114394))) * 0.45) * m3_76453)) : Jmax(0.55, (num(get(p_76452, NM(61), SITE(114395))) * m3_76453)));
(void)({ const Value t180398 = ({ const Value t180390[] = {(equal(get(p_76452, NM(83), SITE(114409)), TX(12327)) ? get(p_76452, NM(178), SITE(114397)) : (blade_76457 ? ({ const Value t180391[] = {({ const Value t180392 = get(K2_76432, NM(207), SITE(114398)); ({ const Value t180393[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t180392, NM(193), SITE(114399), t180393, uint32_t(1)); }); }), get(L5_76442, NM(104), SITE(114400)), Value(0.1)}; call(mixc18_76441, undefined, t180391, uint32_t(3)); }) : (less(get(p_76452, NM(127), SITE(114408)), Value(0.75), 1) ? ({ const Value t180394[] = {({ const Value t180395 = get(p_76452, NM(186), SITE(114401)); truthy(t180395) ? t180395 : get(p_76452, NM(178), SITE(114402)); }), WHITE36_76444, Value((0.2 * (1.0 - (0.9 * num(get(L5_76442, NM(65), SITE(114403)))))))}; call(mixc18_76441, undefined, t180394, uint32_t(3)); }) : ({ const Value t180396[] = {({ const Value t180397 = get(p_76452, NM(186), SITE(114404)); truthy(t180397) ? t180397 : get(p_76452, NM(178), SITE(114405)); }), BLACK23_76445, Value((equal(get(p_76452, NM(83), SITE(114407)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76452, NM(127), SITE(114406)))))))}; call(mixc18_76441, undefined, t180396, uint32_t(3)); })))), Value(0.92)}; call(css12_76440, undefined, t180390, uint32_t(2)); }); set(c2_76443, NM(27), t180398, SITE(114410)); t180398; });
if (blade_76457) {
{
double a2_76459 = ({ double t180400 = (num(get(p_76452, NM(127), SITE(114411))) * 40.0); (t180400 + ({ double t180399 = (num(get(p_76452, NM(174), SITE(114412))) * 13.0); (t180399 * num(get(p_76452, NM(103), SITE(114413)))); })); }); double q2_76460 = (0.1 * m3_76453);
(void)({ const Value t180401 = c2_76443; invoke(t180401, NM(119), SITE(114414), nullptr, uint32_t(0)); });
(void)({ const Value t180402 = c2_76443; ({ const Value t180403[] = {Value((num(x_76454) - (q2_76460 * std::cos(a2_76459)))), Value((num(y_76455) - (q2_76460 * std::sin(a2_76459))))}; invoke(t180402, NM(326), SITE(114415), t180403, uint32_t(2)); }); });
(void)({ const Value t180404 = c2_76443; ({ const Value t180405[] = {add(x_76454, Value((q2_76460 * std::cos(a2_76459)))), add(y_76455, Value((q2_76460 * std::sin(a2_76459))))}; invoke(t180404, NM(276), SITE(114416), t180405, uint32_t(2)); }); });
(void)({ const double t180406 = 1.0; set(c2_76443, NM(290), Value(t180406), SITE(114417)); t180406; });
(void)({ const Value t180407 = get(c2_76443, NM(27), SITE(114418)); set(c2_76443, NM(289), t180407, SITE(114419)); t180407; });
(void)({ const Value t180408 = c2_76443; invoke(t180408, NM(291), SITE(114420), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t180409 = c2_76443; ({ const Value t180410[] = {Value((num(x_76454) - r4_76458)), Value((num(y_76455) - (r4_76458 * 0.8))), Value((2.0 * r4_76458)), Value((1.6 * r4_76458))}; invoke(t180409, NM(46), SITE(114421), t180410, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// mixc3 80498
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76545 = c[0]; Value b_76546 = c[1]; Value t_76547 = c[2]; 
return listed({({ const Value t180508[] = {element(a2_76545, 0.0), element(b_76546, 0.0), t_76547}; call(G.mix3_265, undefined, t180508, uint32_t(3)); }), ({ const Value t180509[] = {element(a2_76545, 1.0), element(b_76546, 1.0), t_76547}; call(G.mix3_265, undefined, t180509, uint32_t(3)); }), ({ const Value t180510[] = {element(a2_76545, 2.0), element(b_76546, 2.0), t_76547}; call(G.mix3_265, undefined, t180510, uint32_t(3)); })});
}
// constructor 81453
Value w12474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76739 = c[0]; 
(void)({ const Value t180931 = w_76739; set(self, NM(4), t180931, SITE(114717)); t180931; });
(void)({ const Value t180933 = ({ const Value t180932[] = {w_76739}; construct(G.Waters_1177, t180932, uint32_t(1)); }); set(self, NM(615), t180933, SITE(114718)); t180933; });
(void)({ const Value t180934 = Value(array()); set(self, NM(610), t180934, SITE(114719)); t180934; });
(void)({ const Value t180935 = construct(global(NM(679), SITE(114720)), nullptr, uint32_t(0)); set(self, NM(3263), t180935, SITE(114721)); t180935; });
(void)({ const Value t180936 = get(get(w_76739, NM(104), SITE(114722)), NM(675), SITE(114723)); set(self, NM(646), t180936, SITE(114724)); t180936; });
(void)({ const Value t180939 = ({ const Value t180937 = G.Z3_2636; ({ const Value t180938[] = {Value(function(w12475, "", 0, {}, 2))}; invoke(t180937, NM(16), SITE(114725), t180938, uint32_t(1)); }); }); set(self, NM(855), t180939, SITE(114726)); t180939; });
(void)({ const double t180940 = 0.0; set(self, NM(116), Value(t180940), SITE(114727)); t180940; });
return self;
}
// joshua 81903
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77092 = c[0]; 
Value m3_77093 = Value(array());
(void)f12520(0.0, 0.0, ((num(({ const Value t181631[] = {s2_77092, Value(1.0)}; call(G.hash_268, undefined, t181631, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_77093, s2_77092);
return ({ const Value t181632 = global(NM(50), SITE(115153)); ({ const Value t181633[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_77093})}; invoke(t181632, NM(55), SITE(115154), t181633, uint32_t(2)); }); });
}
// at19 87029
double f12555(double u_77258, double w_77253, Value n3_77252) { Globals& G = *now_; 
return (((w_77253 * Jmin(1.0, (0.5 + (u_77258 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77258 - 0.22) / 0.78), 2.0) * double((u_77258 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t181995[] = {n3_77252, Value(double(i32((u_77258 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t181995, uint32_t(3)); })) - 0.5))));
}
// umbrella2 88916
Value w12755(const Call& c) { (void)c;     Value P15_78332 = c[0]; Value a2_78333 = c[1]; Value h4_78334 = c[2]; Value w_78335 = c[3]; Value q2_78336 = c[4]; 
(void)({ const Value t184592 = P15_78332; ({ const Value t184593[] = {listed({listed({listed({a2_78333, Value(0.0)}), listed({a2_78333, h4_78334})})}), get(P15_78332, NM(190), SITE(116972)), Value(1.0)}; invoke(t184592, NM(210), SITE(116973), t184593, uint32_t(3)); }); });
(void)({ const Value t184594 = P15_78332; ({ const Value t184595[] = {listed({listed({Value((num(a2_78333) - num(w_78335))), Value((num(h4_78334) - 0.5))}), listed({Value((num(a2_78333) - (num(w_78335) * 0.5))), Value((num(h4_78334) - 0.05))}), listed({a2_78333, add(h4_78334, Value(0.15))}), listed({add(a2_78333, Value((num(w_78335) * 0.5))), Value((num(h4_78334) - 0.05))}), listed({add(a2_78333, w_78335), Value((num(h4_78334) - 0.5))})}), q2_78336}; invoke(t184594, NM(562), SITE(116974), t184595, uint32_t(2)); }); });
return undefined;
}
// many 89920
Value w12858(const Call& c) { (void)c;     Value l_78802 = c[0]; 
return ({ const Value t185635 = global(NM(50), SITE(117593)); ({ const Value t185636[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78802})}; invoke(t185635, NM(55), SITE(117594), t185636, uint32_t(2)); }); });
}
// prickly 90059
Value w12882(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185793[] = {Value(6.0), G.prickly_2850}; call(G.set4_2842, undefined, t185793, uint32_t(2)); });
}
// atSign 92366
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79951 = c[0]; Value X_79952 = c[1]; 
double i_79953 = Jround(((num(X_79952) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_79952) - (i_79953 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t188582[] = {K2_79951, Value(i_79953)}; call(G.kindOf5_2942, undefined, t188582, uint32_t(2)); }), Value(0.3))));
}
// function 93698
Value w13154(const Call& c) { (void)c;   const Value R6_80198 = c.fn->held_()[0];  Value p_80204 = c[0]; 
return ({ Arr* t188960 = array(1); spread(t188960, p_80204); const Value t188960r = call(R6_80198, undefined, t188960->a, uint32_t(t188960->n)); keep(t188960); t188960r; });
}
// function 93993
Value w13183(const Call& c) { (void)c;     Value v_80407 = c[0]; 
return Value((num(v_80407) * 0.93));
}
// feedlot 94971
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80984 = c[0]; Value i_80985 = c[1]; Value T6_80986 = c[2]; 
Value P15_80987 = ({ const Value t191203[] = {K2_80984, T6_80986}; call(G.kit3_2990, undefined, t191203, uint32_t(2)); });
(void)({ const Value t191204 = P15_80987; ({ const Value t191205[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t191206 = K2_80984; ({ const Value t191207[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t191206, NM(584), SITE(120916), t191207, uint32_t(2)); }); }), Value(false)}; invoke(t191204, NM(562), SITE(120917), t191205, uint32_t(3)); }); });
(void)({ const Value t191208 = P15_80987; ({ const Value t191209[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t191208, NM(476), SITE(120918), t191209, uint32_t(5)); }); });
(void)({ const Value t191210 = P15_80987; ({ const Value t191211[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t191210, NM(476), SITE(120919), t191211, uint32_t(5)); }); });
{ double e_80989 = 0.0;
for (; (e_80989 < 3.0); (e_80989 = (e_80989 + 1.0))) {
{
(void)({ const Value t191213 = P15_80987; ({ const Value t191214[] = {Value((20.0 + (e_80989 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t191213, NM(570), SITE(120920), t191214, uint32_t(5)); }); });
(void)({ const Value t191215 = P15_80987; ({ const Value t191216[] = {listed({listed({Value((20.0 + (e_80989 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_80989 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_80989 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t191215, NM(562), SITE(120921), t191216, uint32_t(2)); }); });
}
} }
(void)({ const Value t191217 = P15_80987; ({ const Value t191218[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t191217, NM(210), SITE(120922), t191218, uint32_t(3)); }); });
(void)({ const Value t191219 = K2_80984; ({ const Value t191220[] = {({ Obj* t191221 = object(4); copyInto(t191221, i_80985); t191221->put(NM(103), Value((num(get(i_80985, NM(103), SITE(120923))) - 22.0))); t191221->put(NM(495), get(i_80985, NM(492), SITE(120924))); t191221->put(NM(61), get(T6_80986, NM(61), SITE(120925))); Value{t191221}; }), TX(11684), made(SHAPE(1524), {Value(16.0), Value(30.0), listed({listed({TX(1433)}), listed({TX(12870)}), listed({TX(1407), TX(12539)}), listed({TX(12871)})})})}; invoke(t191219, NM(1575), SITE(120926), t191220, uint32_t(3)); }); });
Value l_80988 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_80990 = (-56.0);
for (; (a2_80990 <= 18.0); (void)(a2_80990 = (a2_80990 + 5.0))) {
(void)({ const Value t191223 = l_80988; ({ const Value t191224[] = {listed({listed({Value(a2_80990), Value(0.0)}), listed({Value(a2_80990), Value(1.7)})})}; invoke(t191223, NM(2), SITE(120927), t191224, uint32_t(1)); }); });
} }
(void)({ const Value t191225 = P15_80987; ({ const Value t191226[] = {l_80988, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t191225, NM(210), SITE(120928), t191226, uint32_t(3)); }); });
(void)({ const Value t191227 = P15_80987; ({ const Value t191228[] = {({ const Value t191229 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t191230[] = {Value(function(w13273, "", 1, {}, 2))}; invoke(t191229, NM(16), SITE(120929), t191230, uint32_t(1)); }); }), get(P15_80987, NM(190), SITE(120930)), Value(1.2)}; invoke(t191227, NM(210), SITE(120931), t191228, uint32_t(3)); }); });
for (Walk t191231(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t191231.next();) { Value a2_80992 = t191231.now();
{
(void)({ const Value t191232 = P15_80987; ({ const Value t191233[] = {a2_80992, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t191232, NM(133), SITE(120932), t191233, uint32_t(4)); }); });
(void)({ const Value t191234 = P15_80987; ({ const Value t191235[] = {a2_80992, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t191234, NM(572), SITE(120933), t191235, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t191236[] = {K2_80984}; call(G.day6_2991, undefined, t191236, uint32_t(1)); }))) {
{ double e_80993 = 0.0;
for (; (e_80993 < 5.0); (e_80993 = (e_80993 + 1.0))) {
(void)({ Value t191248 = get(K2_80984, NM(186), SITE(120934)); Value t191249 = ({ const Value t191238 = P15_80987; ({ const Value t191239[] = {Value(({ double t191241 = ((-44.0) + (e_80993 * 16.0)); (t191241 + (4.0 * std::sin(({ double t191240 = (num(get(K2_80984, NM(502), SITE(120935))) * 0.1); (t191240 + e_80993); })))); }))}; invoke(t191238, NM(477), SITE(120936), t191239, uint32_t(1)); }); }); Value t191250 = ({ const Value t191242 = P15_80987; ({ const Value t191243[] = {Value((2.0 + double(i32(e_80993) & i32(1.0))))}; invoke(t191242, NM(560), SITE(120937), t191243, uint32_t(1)); }); }); double t191251 = (6.0 * num(get(P15_80987, NM(302), SITE(120938)))); Value t191252 = ({ const Value t191244 = K2_80984; ({ const Value t191245[] = {get(get(K2_80984, NM(207), SITE(120939)), NM(579), SITE(120940)), ({ const Value t191246 = get(K2_80984, NM(207), SITE(120941)); ({ const Value t191247[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t191246, NM(193), SITE(120942), t191247, uint32_t(1)); }); }), Value(0.5)}; invoke(t191244, NM(556), SITE(120943), t191245, uint32_t(3)); }); }); f425(t191248, t191249, t191250, t191251, t191252, Value(0.1), Value(e_80993)); });
} }
}
return undefined;
}
// stargazers 95278
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81209 = c[0]; Value q2_81210 = c[1]; Value T6_81211 = c[2]; 
Value P15_81212 = f477(K2_81209, T6_81211, undefined);
if ((less(get(get(K2_81209, NM(501), SITE(121309)), NM(489), SITE(121310)), Value(0.1), 1) || less(get(get(K2_81209, NM(207), SITE(121311)), NM(630), SITE(121312)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t191748(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t191748.next();) { const Value t191749 = listOf(t191748.now()); Value a2_81213 = element(t191749, 0.0); Value d_81214 = element(t191749, 1.0);
{
(void)({ const Value t191750 = P15_81212; ({ const Value t191751[] = {listed({listed({listed({Value((num(a2_81213) - 0.5)), Value(0.0)}), listed({a2_81213, Value(1.1)}), listed({add(a2_81213, Value(0.5)), Value(0.0)})}), listed({listed({a2_81213, Value(1.1)}), listed({a2_81213, Value(0.1)})})}), get(P15_81212, NM(190), SITE(121313)), Value(1.0)}; invoke(t191750, NM(210), SITE(121314), t191751, uint32_t(3)); }); });
(void)({ const Value t191752 = P15_81212; ({ const Value t191753[] = {Value((num(a2_81213) - (0.5 * num(d_81214)))), Value(0.95), add(a2_81213, Value((0.7 * num(d_81214)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t191752, NM(563), SITE(121315), t191753, uint32_t(6)); }); });
(void)({ const Value t191754[] = {K2_81209, q2_81210, Value((num(a2_81213) - (1.1 * num(d_81214)))), made(SHAPE(1964), {d_81214, TX(1076), Value(3.0)}), Value((less(a2_81213, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3016, undefined, t191754, uint32_t(5)); });
}
}
(void)({ const Value t191755 = P15_81212; ({ const Value t191756[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t191755, NM(133), SITE(121316), t191756, uint32_t(5)); }); });
(void)({ const Value t191757[] = {K2_81209, q2_81210, Value(0.4), made(SHAPE(1949), {TX(1320), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3016, undefined, t191757, uint32_t(5)); });
(void)({ const Value t191758[] = {K2_81209, q2_81210, Value(7.6), TX(187), Value(4.8), ({ Value t191759 = G.PAINT2_3020; element(t191759, Jmod(std::fabs(num(get(q2_81210, NM(495), SITE(121317)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3021, undefined, t191758, uint32_t(7)); });
return undefined;
}
// newlyweds 95519
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81361 = c[0]; Value q2_81362 = c[1]; Value T6_81363 = c[2]; 
if (less(get(get(K2_81361, NM(501), SITE(121521)), NM(489), SITE(121522)), Value(0.4), 1)) {
return undefined;
}
Value P15_81364 = f477(K2_81361, T6_81363, undefined);
(void)({ const Value t192078[] = {K2_81361, q2_81362, Value((-0.5)), made(SHAPE(1976), {Value(1.0), TX(12598), TX(12598)})}; call(G.one7_3016, undefined, t192078, uint32_t(4)); });
(void)({ const Value t192079[] = {K2_81361, q2_81362, Value(0.5), made(SHAPE(1977), {Value((-1.0)), TX(12898), TX(12898), TX(840)}), Value(1.0)}; call(G.one7_3016, undefined, t192079, uint32_t(5)); });
(void)({ const Value t192080 = P15_81364; ({ const Value t192081[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t192080, NM(562), SITE(121523), t192081, uint32_t(2)); }); });
(void)({ const Value t192082 = P15_81364; ({ const Value t192083[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t192084 = K2_81361; ({ const Value t192085[] = {({ const Value t192086 = get(K2_81361, NM(207), SITE(121524)); ({ const Value t192087[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t192086, NM(193), SITE(121525), t192087, uint32_t(1)); }); }), Value(0.6)}; invoke(t192084, NM(555), SITE(121526), t192085, uint32_t(2)); }); }), Value(false)}; invoke(t192082, NM(562), SITE(121527), t192083, uint32_t(3)); }); });
(void)({ const Value t192088[] = {K2_81361, q2_81362, Value(2.0), made(SHAPE(1978), {Value((-1.0)), TX(816), TX(816), TX(12899), TX(1076)}), Value(2.0)}; call(G.one7_3016, undefined, t192088, uint32_t(5)); });
{ double e_81365 = 0.0;
for (; (e_81365 < 3.0); (e_81365 = (e_81365 + 1.0))) {
(void)({ const Value t192090[] = {K2_81361, q2_81362, Value(((-2.4) - (e_81365 * 0.9))), made(SHAPE(1914), {Value(1.0), (truthy(e_81365) ? TX(1413) : TX(500)), (truthy(e_81365) ? ({ 0.0; undefined; }) : TX(1075))}), Value((3.0 + e_81365))}; call(G.one7_3016, undefined, t192090, uint32_t(5)); });
} }
if (truthy(({ const Value t192091[] = {K2_81361}; call(G.day7_3015, undefined, t192091, uint32_t(1)); }))) {
{ double e_81366 = 0.0;
for (; (e_81366 < 12.0); (e_81366 = (e_81366 + 1.0))) {
{
Value u_81367 = ({ Value t192093 = get(K2_81361, NM(502), SITE(121528)); f417(t192093, 0.4, e_81366, Value(12.0), undefined); });
(void)({ const Value t192094 = P15_81364; ({ const Value t192095[] = {Value(((-1.4) + (2.8 * num(({ const Value t192096[] = {Value(e_81366), Value(5.0)}; call(G.hash_268, undefined, t192096, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81367)))), Value(0.04), ({ Value t192097 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t192097, double(i32(e_81366) & i32(1.0))); }), Value(false)}; invoke(t192094, NM(349), SITE(121529), t192095, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 95769
Value w13367(const Call& c) { (void)c;     Value a2_81496 = c[0]; 
return listed({listed({a2_81496, Value(0.0)}), listed({Value((num(a2_81496) - 0.1)), Value(1.3)})});
}
// orecarts 96003
Value w13398(const Call& c) { (void)c;     Value K2_81646 = c[0]; Value q2_81647 = c[1]; Value T6_81648 = c[2]; 
Value P15_81649 = f477(K2_81646, T6_81648, undefined);
(void)({ const Value t192811 = P15_81649; ({ const Value t192812[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t192811, NM(210), SITE(121953), t192812, uint32_t(3)); }); });
{ double e_81650 = 0.0;
for (; (e_81650 < 3.0); (e_81650 = (e_81650 + 1.0))) {
{
double a2_81651 = ((-2.8) + (e_81650 * 2.3));
(void)({ const Value t192814 = P15_81649; ({ const Value t192815[] = {listed({listed({Value((a2_81651 - 0.9)), Value(0.5)}), listed({Value((a2_81651 - 1.0)), Value(1.4)}), listed({Value((a2_81651 + 1.0)), Value(1.4)}), listed({Value((a2_81651 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t192814, NM(562), SITE(121954), t192815, uint32_t(2)); }); });
(void)({ const Value t192816 = P15_81649; ({ const Value t192817[] = {listed({listed({Value((a2_81651 - 0.9)), Value(1.4)}), listed({Value((a2_81651 - 0.3)), Value(1.8)}), listed({Value((a2_81651 + 0.5)), Value(1.7)}), listed({Value((a2_81651 + 0.9)), Value(1.4)})}), ({ Value t192818 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t192818, e_81650); })}; invoke(t192816, NM(562), SITE(121955), t192817, uint32_t(2)); }); });
for (Walk t192819(listed({Value((-0.5)), Value(0.5)})); t192819.next();) { Value b_81652 = t192819.now();
(void)({ const Value t192820 = P15_81649; ({ const Value t192821[] = {add(Value(a2_81651), b_81652), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t192820, NM(349), SITE(121956), t192821, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// show4 96505
Value f13454(double k_81990, Value K2_81971, Value c2_81975, Value x_81980, double r4_81982, Value y_81981, Value i_81972, Value L5_81979, Value d_81978) { Globals& G = *now_; 
Value t_81991 = get(K2_81971, NM(502), SITE(122506));
(void)({ const Value t193662 = f13455(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_81990), MISSING, K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(27), t193662, SITE(122507)); t193662; });
(void)({ const Value t193663 = c2_81975; ({ const Value t193664[] = {Value((num(x_81980) - r4_81982)), Value((num(y_81981) - r4_81982)), Value((2.0 * r4_81982)), Value((2.0 * r4_81982))}; invoke(t193663, NM(46), SITE(122508), t193664, uint32_t(4)); }); });
if ((k_81990 == 0.0)) {
{ double e_81992 = 0.0;
for (; (e_81992 < 16.0); (e_81992 = (e_81992 + 1.0))) {
{
double lon_81993 = ({ double t193668 = ({ Value t193667 = ({ const Value t193666[] = {Value(e_81992), Value(1.0)}; call(G.hash_268, undefined, t193666, uint32_t(2)); }); (num(t193667) * G.TAU8_1155); }); (t193668 + (num(t_81991) * 0.16)); }); double lat2_81994 = ((num(({ const Value t193669[] = {Value(e_81992), Value(2.0)}; call(G.hash_268, undefined, t193669, uint32_t(2)); })) - 0.5) * 2.0); double s2_81995 = std::sin(lon_81993); double z_81996 = std::cos(lon_81993);
if ((z_81996 < 0.0)) {
continue;
}
double w_81997 = (r4_81982 * (0.16 + (0.24 * num(({ const Value t193670[] = {Value(e_81992), Value(3.0)}; call(G.hash_268, undefined, t193670, uint32_t(2)); })))));
(void)({ const Value t193671 = c2_81975; invoke(t193671, NM(119), SITE(122509), nullptr, uint32_t(0)); });
{ double q2_81998 = 0.0;
for (; (q2_81998 < 14.0); (q2_81998 = (q2_81998 + 1.0))) {
{
double a2_81999 = ({ double t193673 = (q2_81998 / 14.0); (t193673 * G.TAU8_1155); }); double rr2_82000 = ({ double t193674 = (1.0 + (0.3 * std::sin(((a2_81999 * 3.0) + e_81992)))); (t193674 + (0.16 * std::sin(((a2_81999 * 5.0) + (e_81992 * 2.0))))); });
(void)({ const Value t193675 = c2_81975; ({ const Value t193676[] = {add(add(x_81980, Value(((r4_81982 * s2_81995) * std::cos(lat2_81994)))), Value((((std::cos(a2_81999) * w_81997) * rr2_82000) * Jmax(0.1, z_81996)))), Value(((num(y_81981) - (r4_81982 * std::sin(lat2_81994))) + (((std::sin(a2_81999) * w_81997) * 0.7) * rr2_82000)))}; invoke(t193675, NM(276), SITE(122510), t193676, uint32_t(2)); }); });
}
} }
(void)({ const Value t193677 = c2_81975; invoke(t193677, NM(277), SITE(122511), nullptr, uint32_t(0)); });
(void)({ const Value t193679 = f13455(((Jmod(e_81992, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193678 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193678, Jmod(e_81992, 3.0)); })), (0.5 + (0.5 * z_81996)), K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(27), t193679, SITE(122512)); t193679; });
(void)({ const Value t193680 = c2_81975; invoke(t193680, NM(204), SITE(122513), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81990 == 1.0)) {
{ double e_82001 = 0.0;
for (; (e_82001 < 26.0); (e_82001 = (e_82001 + 1.0))) {
{
double a2_82002 = ({ Value t193683 = ({ const Value t193682[] = {Value(e_82001), Value(5.0)}; call(G.hash_268, undefined, t193682, uint32_t(2)); }); (num(t193683) * G.TAU8_1155); }); double q2_82003 = (std::sqrt(num(({ const Value t193684[] = {Value(e_82001), Value(6.0)}; call(G.hash_268, undefined, t193684, uint32_t(2)); }))) * 0.94); double w_82004 = (r4_81982 * (0.04 + (0.13 * Jpow(num(({ const Value t193685[] = {Value(e_82001), Value(7.0)}; call(G.hash_268, undefined, t193685, uint32_t(2)); })), 2.0)))); double sq_82005 = std::sqrt((1.0 - ((q2_82003 * q2_82003) * 0.9)));
(void)({ const Value t193686 = c2_81975; invoke(t193686, NM(35), SITE(122514), nullptr, uint32_t(0)); });
(void)({ const Value t193687 = c2_81975; ({ const Value t193688[] = {add(x_81980, Value(((std::cos(a2_82002) * q2_82003) * r4_81982))), add(y_81981, Value(((std::sin(a2_82002) * q2_82003) * r4_81982)))}; invoke(t193687, NM(187), SITE(122515), t193688, uint32_t(2)); }); });
(void)({ const Value t193689 = c2_81975; ({ const Value t193690[] = {Value(a2_82002)}; invoke(t193689, NM(279), SITE(122516), t193690, uint32_t(1)); }); });
(void)({ const Value t193691 = c2_81975; invoke(t193691, NM(119), SITE(122517), nullptr, uint32_t(0)); });
(void)({ const Value t193692 = c2_81975; ({ const Value t193693[] = {Value(0.0), Value(0.0), Value((w_82004 * sq_82005)), Value(w_82004), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193692, NM(324), SITE(122518), t193693, uint32_t(7)); }); });
(void)({ const Value t193694 = f13455((truthy(Jmod(e_82001, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(27), t193694, SITE(122519)); t193694; });
(void)({ const Value t193695 = c2_81975; invoke(t193695, NM(204), SITE(122520), nullptr, uint32_t(0)); });
(void)({ const Value t193696 = c2_81975; invoke(t193696, NM(119), SITE(122521), nullptr, uint32_t(0)); });
(void)({ const Value t193697 = c2_81975; ({ const Value t193698[] = {Value(((-w_82004) * 0.12)), Value(((-w_82004) * 0.1)), Value(((w_82004 * sq_82005) * 0.8)), Value((w_82004 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193697, NM(324), SITE(122522), t193698, uint32_t(7)); }); });
(void)({ const Value t193699 = f13455(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(27), t193699, SITE(122523)); t193699; });
(void)({ const Value t193700 = c2_81975; invoke(t193700, NM(204), SITE(122524), nullptr, uint32_t(0)); });
(void)({ const Value t193701 = c2_81975; invoke(t193701, NM(40), SITE(122525), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81990 == 2.0)) {
{ double j_82006 = 3.0;
for (; (j_82006 > 0.0); (j_82006 = (j_82006 - 1.0))) {
{ double e_82007 = 0.0;
for (; (e_82007 < 9.0); (e_82007 = (e_82007 + 1.0))) {
{
double a2_82008 = ({ double t193706 = ({ double t193705 = ({ double t193704 = (e_82007 / 9.0); (t193704 * G.TAU8_1155); }); (t193705 + (j_82006 * 0.35)); }); (t193706 + (num(t_81991) * 0.05)); }); double w_82009 = ({ double t193708 = (r4_81982 * (0.24 + (0.17 * j_82006))); (t193708 * (1.0 + (0.05 * std::sin(({ double t193707 = (num(t_81991) * 0.7); (t193707 + j_82006); }))))); });
(void)({ const Value t193709 = c2_81975; invoke(t193709, NM(119), SITE(122526), nullptr, uint32_t(0)); });
(void)({ const Value t193710 = c2_81975; ({ const Value t193711[] = {x_81980, Value((num(y_81981) - (r4_81982 * 0.1)))}; invoke(t193710, NM(326), SITE(122527), t193711, uint32_t(2)); }); });
(void)({ const Value t193712 = c2_81975; ({ const Value t193713[] = {add(x_81980, Value(((std::cos((a2_82008 - 0.42)) * w_82009) * 1.2))), Value(((num(y_81981) - (r4_81982 * 0.1)) + ((std::sin((a2_82008 - 0.42)) * w_82009) * 1.2))), add(x_81980, Value(((std::cos(a2_82008) * w_82009) * 1.5))), Value(((num(y_81981) - (r4_81982 * 0.1)) + ((std::sin(a2_82008) * w_82009) * 1.5)))}; invoke(t193712, NM(327), SITE(122528), t193713, uint32_t(4)); }); });
(void)({ const Value t193714 = c2_81975; ({ const Value t193715[] = {add(x_81980, Value(((std::cos((a2_82008 + 0.42)) * w_82009) * 1.2))), Value(((num(y_81981) - (r4_81982 * 0.1)) + ((std::sin((a2_82008 + 0.42)) * w_82009) * 1.2))), x_81980, Value((num(y_81981) - (r4_81982 * 0.1)))}; invoke(t193714, NM(327), SITE(122529), t193715, uint32_t(4)); }); });
(void)({ const Value t193717 = f13455(({ Value t193716 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t193716, (j_82006 - 1.0)); }), 0.92, K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(27), t193717, SITE(122530)); t193717; });
(void)({ const Value t193718 = c2_81975; invoke(t193718, NM(204), SITE(122531), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_81990 == 3.0)) {
{ double e_82010 = 0.0;
for (; (e_82010 < 9.0); (e_82010 = (e_82010 + 1.0))) {
{
(void)({ const Value t193720 = c2_81975; invoke(t193720, NM(119), SITE(122532), nullptr, uint32_t(0)); });
double b_82011 = ({ double t193721 = (num(y_81981) - (r4_81982 * 0.8)); (t193721 + ((e_82010 * r4_81982) * 0.2)); });
(void)({ const Value t193722 = c2_81975; ({ const Value t193723[] = {Value((num(x_81980) - r4_81982)), add(y_81981, Value(r4_81982))}; invoke(t193722, NM(326), SITE(122533), t193723, uint32_t(2)); }); });
{ double q2_82012 = 0.0;
for (; (q2_82012 <= 16.0); (q2_82012 = (q2_82012 + 1.0))) {
{
double v_82013 = (((q2_82012 / 16.0) * 2.0) - 1.0);
(void)({ const Value t193725 = c2_81975; ({ const Value t193726[] = {add(x_81980, Value((v_82013 * r4_81982))), Value(((b_82011 + (r4_81982 * ({ double t193729 = (0.06 * std::sin(({ double t193727 = ((v_82013 * 5.0) + (num(t_81991) * 0.8)); (t193727 + (e_82010 * 1.3)); }))); (t193729 + (0.03 * std::sin(({ double t193728 = ((v_82013 * 11.0) - (num(t_81991) * 0.6)); (t193728 + e_82010); })))); }))) + (((v_82013 * v_82013) * r4_81982) * 0.08)))}; invoke(t193725, NM(276), SITE(122534), t193726, uint32_t(2)); }); });
}
} }
(void)({ const Value t193730 = c2_81975; ({ const Value t193731[] = {add(x_81980, Value(r4_81982)), add(y_81981, Value(r4_81982))}; invoke(t193730, NM(276), SITE(122535), t193731, uint32_t(2)); }); });
(void)({ const Value t193732 = c2_81975; invoke(t193732, NM(277), SITE(122536), nullptr, uint32_t(0)); });
(void)({ const Value t193735 = f13455(({ const Value t193733 = K2_81971; ({ const Value t193734[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_82010 / 9.0))}; invoke(t193733, NM(556), SITE(122537), t193734, uint32_t(3)); }); }), 0.62, K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(27), t193735, SITE(122538)); t193735; });
(void)({ const Value t193736 = c2_81975; invoke(t193736, NM(204), SITE(122539), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81990 == 4.0)) {
{
(void)({ const double t193737 = Jmax(1.2, (r4_81982 * 0.02)); set(c2_81975, NM(290), Value(t193737), SITE(122540)); t193737; });
{ double e_82014 = 0.0;
for (; (e_82014 < 12.0); (e_82014 = (e_82014 + 1.0))) {
{
double v_82015 = (Jmod(({ double t193739 = e_82014; (t193739 + (num(t_81991) * 0.12)); }), 12.0) / 12.0); double a2_82016 = std::cos((v_82015 * M_PI));
(void)({ const Value t193740 = c2_81975; invoke(t193740, NM(119), SITE(122541), nullptr, uint32_t(0)); });
(void)({ const Value t193741 = c2_81975; ({ const Value t193742[] = {x_81980, y_81981, Value((std::fabs(a2_82016) * r4_81982)), Value(r4_81982), Value(0.0), Value(((a2_82016 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_82016 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t193741, NM(324), SITE(122542), t193742, uint32_t(7)); }); });
(void)({ const Value t193744 = f13455(({ const Value t193743[] = {K2_81971, Value(Jmod(e_82014, 7.0)), Value(18.0)}; call(G.hue2_2924, undefined, t193743, uint32_t(3)); }), 0.95, K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(289), t193744, SITE(122543)); t193744; });
(void)({ const Value t193745 = c2_81975; invoke(t193745, NM(291), SITE(122544), nullptr, uint32_t(0)); });
}
} }
{ double e_82017 = (-4.0);
for (; (e_82017 <= 4.0); (e_82017 = (e_82017 + 1.0))) {
{
double q2_82018 = (std::sqrt((1.0 - Jpow((e_82017 / 5.0), 2.0))) * r4_81982);
(void)({ const Value t193747 = c2_81975; invoke(t193747, NM(119), SITE(122545), nullptr, uint32_t(0)); });
(void)({ const Value t193748 = c2_81975; ({ const Value t193749[] = {Value((num(x_81980) - q2_82018)), Value((num(y_81981) - ((e_82017 / 5.0) * r4_81982)))}; invoke(t193748, NM(326), SITE(122546), t193749, uint32_t(2)); }); });
(void)({ const Value t193750 = c2_81975; ({ const Value t193751[] = {add(x_81980, Value(q2_82018)), Value((num(y_81981) - ((e_82017 / 5.0) * r4_81982)))}; invoke(t193750, NM(276), SITE(122547), t193751, uint32_t(2)); }); });
(void)({ const Value t193752 = f13455(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_81971, i_81972, L5_81979, d_81978); set(c2_81975, NM(289), t193752, SITE(122548)); t193752; });
(void)({ const Value t193753 = c2_81975; invoke(t193753, NM(291), SITE(122549), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_82019 = 0.0;
for (; (e_82019 < 60.0); (e_82019 = (e_82019 + 1.0))) {
{
Value q2_82020 = f417(t_81991, 0.05, e_82019, Value(60.0), undefined); Value X_82021 = ({ Value t193756 = add(x_81980, Value((((num(({ const Value t193755[] = {Value(e_82019), Value(8.0)}; call(G.hash_268, undefined, t193755, uint32_t(2)); })) * 2.0) - 1.0) * r4_81982))); add(t193756, Value((9.0 * std::sin(num(add(t_81991, Value(e_82019))))))); }); double Y_82022 = ({ double t193757 = (num(y_81981) - r4_81982); (t193757 + ((num(q2_82020) * 2.0) * r4_81982)); }); double w_82023 = (r4_81982 * (0.05 + (0.06 * num(({ const Value t193758[] = {Value(e_82019), Value(9.0)}; call(G.hash_268, undefined, t193758, uint32_t(2)); })))));
(void)({ const Value t193759 = c2_81975; invoke(t193759, NM(35), SITE(122550), nullptr, uint32_t(0)); });
(void)({ const Value t193760 = c2_81975; ({ const Value t193761[] = {X_82021, Value(Y_82022)}; invoke(t193760, NM(187), SITE(122551), t193761, uint32_t(2)); }); });
(void)({ const Value t193762 = c2_81975; ({ const Value t193763[] = {Value(({ double t193764 = (num(t_81991) * 0.5); (t193764 + e_82019); }))}; invoke(t193762, NM(279), SITE(122552), t193763, uint32_t(1)); }); });
(void)({ const Value t193765 = c2_81975; invoke(t193765, NM(119), SITE(122553), nullptr, uint32_t(0)); });
(void)({ const Value t193766 = c2_81975; ({ const Value t193767[] = {Value(0.0), Value(0.0), Value(w_82023), Value((w_82023 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193766, NM(324), SITE(122554), t193767, uint32_t(7)); }); });
(void)({ const Value t193771 = ({ Value t193770 = ({ Value t193768 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t193768, double(i32(e_82019) & i32(3.0))); }); f13455(t193770, (0.95 * ({ double t193769 = (num(q2_82020) * 6.0); Jmin(Jmin(1.0, t193769), ((1.0 - num(q2_82020)) * 6.0)); })), K2_81971, i_81972, L5_81979, d_81978); }); set(c2_81975, NM(27), t193771, SITE(122555)); t193771; });
(void)({ const Value t193772 = c2_81975; invoke(t193772, NM(204), SITE(122556), nullptr, uint32_t(0)); });
(void)({ const Value t193773 = c2_81975; invoke(t193773, NM(40), SITE(122557), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// canalpalace 96640
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82060 = c[0]; Value i_82061 = c[1]; Value T6_82062 = c[2]; 
Value P15_82063 = ({ const Value t193886[] = {K2_82060, T6_82062}; call(G.kit4_3032, undefined, t193886, uint32_t(2)); }); Value d_82064 = get(get(K2_82060, NM(207), SITE(122619)), NM(65), SITE(122620)); Value W9_82065 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_82066 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t193887 = P15_82063; ({ const Value t193888[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t193887, NM(476), SITE(122621), t193888, uint32_t(5)); }); });
(void)({ const Value t193889 = P15_82063; ({ const Value t193890[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_82061, NM(492), SITE(122622))}; invoke(t193889, NM(569), SITE(122623), t193890, uint32_t(9)); }); });
(void)({ const Value t193891 = P15_82063; ({ const Value t193892[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t193891, NM(476), SITE(122624), t193892, uint32_t(5)); }); });
(void)({ const Value t193893[] = {K2_82060, P15_82063, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3037, undefined, t193893, uint32_t(5)); });
(void)({ const Value t193894 = P15_82063; ({ const Value t193895[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_82066}; invoke(t193894, NM(476), SITE(122625), t193895, uint32_t(5)); }); });
(void)({ const Value t193896 = P15_82063; ({ const Value t193897[] = {({ const Value t193898 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t193899[] = {Value(function(w13466, "", 1, {}, 2))}; invoke(t193898, NM(16), SITE(122626), t193899, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t193896, NM(210), SITE(122627), t193897, uint32_t(3)); }); });
(void)({ const Value t193900 = P15_82063; ({ const Value t193901[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_82065}; invoke(t193900, NM(476), SITE(122628), t193901, uint32_t(5)); }); });
{ double e_82071 = 0.0;
for (; (e_82071 < 4.0); (e_82071 = (e_82071 + 1.0))) {
(void)({ const Value t193903 = P15_82063; ({ const Value t193904[] = {listed({listed({Value((37.0 + (e_82071 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_82071 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_82071 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_82071 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_82071 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t193903, NM(562), SITE(122629), t193904, uint32_t(3)); }); });
} }
(void)({ const Value t193905 = P15_82063; ({ const Value t193906[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_82065}; invoke(t193905, NM(476), SITE(122630), t193906, uint32_t(5)); }); });
(void)({ const Value t193907 = P15_82063; ({ const Value t193908[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t193909 = P15_82063; ({ const Value t193910[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t193909, NM(565), SITE(122631), t193910, uint32_t(1)); }); })}; invoke(t193907, NM(562), SITE(122632), t193908, uint32_t(2)); }); });
(void)({ const Value t193911[] = {K2_82060, P15_82063, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3037, undefined, t193911, uint32_t(5)); });
(void)({ const Value t193912 = P15_82063; ({ const Value t193913[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_82065}; invoke(t193912, NM(476), SITE(122633), t193913, uint32_t(5)); }); });
(void)({ const Value t193914 = P15_82063; ({ const Value t193915[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t193914, NM(476), SITE(122634), t193915, uint32_t(5)); }); });
{ double e_82072 = 0.0;
for (; (e_82072 < 13.0); (e_82072 = (e_82072 + 1.0))) {
{
double a2_82073 = ((-32.6) + (e_82072 * 4.7));
(void)({ const Value t193917 = P15_82063; ({ const Value t193918[] = {listed({listed({Value(a2_82073), Value(1.0)}), listed({Value(a2_82073), Value(5.4)}), listed({Value((a2_82073 + 1.7)), Value(7.6)}), listed({Value((a2_82073 + 3.4)), Value(5.4)}), listed({Value((a2_82073 + 3.4)), Value(1.0)})}), ({ const Value t193919 = K2_82060; ({ const Value t193920[] = {({ const Value t193921 = K2_82060; ({ const Value t193922[] = {({ const Value t193923 = get(K2_82060, NM(207), SITE(122635)); ({ const Value t193924[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t193923, NM(193), SITE(122636), t193924, uint32_t(1)); }); }), G.WARM4_1157, Value((0.74 * num(({ const Value t193925 = get(K2_82060, NM(207), SITE(122637)); ({ const Value t193926[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193925, NM(220), SITE(122638), t193926, uint32_t(4)); }); }))))}; invoke(t193921, NM(556), SITE(122639), t193922, uint32_t(3)); }); })}; invoke(t193919, NM(555), SITE(122640), t193920, uint32_t(1)); }); }), Value(false)}; invoke(t193917, NM(562), SITE(122641), t193918, uint32_t(3)); }); });
if (truthy(Jmod(e_82072, 2.0))) {
(void)({ const Value t193927 = P15_82063; ({ const Value t193928[] = {listed({listed({Value((a2_82073 + 0.4)), Value(11.0)}), listed({Value((a2_82073 + 0.4)), Value(14.4)}), listed({Value((a2_82073 + 1.7)), Value(16.4)}), listed({Value((a2_82073 + 3.0)), Value(14.4)}), listed({Value((a2_82073 + 3.0)), Value(11.0)})}), ({ const Value t193929 = K2_82060; ({ const Value t193930[] = {({ const Value t193931 = K2_82060; ({ const Value t193932[] = {({ const Value t193933 = get(K2_82060, NM(207), SITE(122642)); ({ const Value t193934[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t193933, NM(193), SITE(122643), t193934, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t193935 = get(K2_82060, NM(207), SITE(122644)); ({ const Value t193936[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193935, NM(220), SITE(122645), t193936, uint32_t(4)); }); }))))}; invoke(t193931, NM(556), SITE(122646), t193932, uint32_t(3)); }); })}; invoke(t193929, NM(555), SITE(122647), t193930, uint32_t(1)); }); })}; invoke(t193927, NM(562), SITE(122648), t193928, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t193937 = P15_82063; ({ const Value t193938[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t193937, NM(210), SITE(122649), t193938, uint32_t(3)); }); });
{ double e_82074 = 0.0;
for (; (e_82074 < 21.0); (e_82074 = (e_82074 + 1.0))) {
(void)({ const Value t193940 = P15_82063; ({ const Value t193941[] = {listed({listed({Value(((-34.0) + (e_82074 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_82074 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_82074 * 3.0))), Value(19.0)})}), W9_82065, Value(false)}; invoke(t193940, NM(562), SITE(122650), t193941, uint32_t(3)); }); });
} }
(void)({ const Value t193942[] = {K2_82060, P15_82063, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3037, undefined, t193942, uint32_t(5)); });
(void)({ const Value t193943[] = {K2_82060, P15_82063, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3042, undefined, t193943, uint32_t(5)); });
(void)({ const Value t193944 = P15_82063; ({ const Value t193945[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_82065}; invoke(t193944, NM(562), SITE(122651), t193945, uint32_t(2)); }); });
(void)({ const Value t193946 = P15_82063; ({ const Value t193947[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_82065}; invoke(t193946, NM(476), SITE(122652), t193947, uint32_t(5)); }); });
{ double e_82075 = 0.0;
for (; (e_82075 < 3.0); (e_82075 = (e_82075 + 1.0))) {
(void)({ const Value t193949 = P15_82063; ({ const Value t193950[] = {listed({listed({Value((8.8 + (e_82075 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_82075 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_82075 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_82075 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_82075 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t193949, NM(562), SITE(122653), t193950, uint32_t(3)); }); });
} }
(void)({ const Value t193951 = P15_82063; ({ const Value t193952[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t193953 = P15_82063; ({ const Value t193954[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t193953, NM(565), SITE(122654), t193954, uint32_t(1)); }); })}; invoke(t193951, NM(562), SITE(122655), t193952, uint32_t(2)); }); });
{ double e_82076 = 0.0;
for (; (e_82076 < 8.0); (e_82076 = (e_82076 + 1.0))) {
(void)({ const Value t193956 = P15_82063; ({ const Value t193957[] = {listed({listed({listed({Value(((-46.0) + (e_82076 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_82076 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_82076) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t193956, NM(210), SITE(122656), t193957, uint32_t(3)); }); });
} }
Value g_82067 = ({ const Value t193958[] = {K2_82060, Value(30.0), Value(0.8), Value((num(({ const Value t193959 = T6_82062; ({ const Value t193960[] = {Value(4.0)}; invoke(t193959, NM(61), SITE(122657), t193960, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193958, uint32_t(4)); }); double x_82068 = ((-8.0) + (num(get(g_82067, NM(7), SITE(122658))) * 0.8)); Value s2_82069 = ({ const Value t193961 = get(g_82067, NM(370), SITE(122659)); truthy(t193961) ? t193961 : Value(1.0); });
(void)({ const Value t193962 = P15_82063; ({ const Value t193963[] = {listed({listed({Value((x_82068 - (5.6 * num(s2_82069)))), Value(2.0)}), listed({Value((x_82068 - (5.0 * num(s2_82069)))), Value(0.9)}), listed({Value((x_82068 + (4.6 * num(s2_82069)))), Value(0.9)}), listed({Value((x_82068 + (5.8 * num(s2_82069)))), Value(2.6)}), listed({Value((x_82068 + (5.2 * num(s2_82069)))), Value(1.5)}), listed({Value((x_82068 - (4.6 * num(s2_82069)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t193962, NM(562), SITE(122660), t193963, uint32_t(2)); }); });
if (truthy(({ const bool t193965 = less(get(P15_82063, NM(302), SITE(122661)), Value(1.6), 1); !t193965 ? Value(t193965) : ({ const Value t193964[] = {K2_82060}; call(G.day8_3033, undefined, t193964, uint32_t(1)); }); }))) {
{
(void)({ const Value t193966 = K2_82060; ({ const Value t193967[] = {({ Value t193969 = get(i_82061, NM(103), SITE(122662)); add(t193969, Value(({ double t193968 = (x_82068 - (4.2 * num(s2_82069))); (t193968 * num(get(P15_82063, NM(370), SITE(122663)))); }))); }), Value((num(get(i_82061, NM(493), SITE(122664))) - 1.0)), made(SHAPE(1975), {s2_82069, TX(12918), TX(12973), Value(2.0), TX(11779)})}; invoke(t193966, NM(505), SITE(122665), t193967, uint32_t(3)); }); });
}
}
(void)({ const Value t193970[] = {K2_82060, i_82061, Value((num(get(i_82061, NM(493), SITE(122666))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(277), {Value(1.0), TX(1075)})}), listed({Value((-28.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1581), {Value(1.0), TX(1413)})})})}; call(G.people4_3035, undefined, t193970, uint32_t(4)); });
for (Walk t193971(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t193971.next();) { Value a2_82077 = t193971.now();
(void)({ const Value t193972[] = {P15_82063, a2_82077, Value(0.0), Value(11.0), Value(double(i32(num(a2_82077)) & i32(15.0)))}; call(G.palm2_2715, undefined, t193972, uint32_t(5)); });
}
return undefined;
}
// quiver 97886
Value w13581(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194961[] = {Value(5.0), G.quiver_3087}; call(G.set6_3065, undefined, t194961, uint32_t(2)); });
}
// function 98621
Value w13687(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83112 = c.fn->held_()[0]; Box* e_83115 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83118 = c[0]; 
return ({ const Value t196077[] = {({ const Value t196080 = ({ Value t196079 = G.CLOTH4_3111; element(t196079, Jmod(num(({ Value t196078 = get(q2_83112, NM(495), SITE(123832)); add(t196078, e_83115->v); })), 8.0)); }); ({ const Value t196081[] = {n3_83118, add(n3_83118, Value(2.0))}; invoke(t196080, NM(74), SITE(123833), t196081, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(123831)), undefined, t196077, uint32_t(2)); });
}
// shops 99007
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83370 = c[0]; Value i_83371 = c[1]; Value T6_83372 = c[2]; 
if (!truthy(({ const Value t196794[] = {K2_83370, i_83371, Value((-24.0)), Value(26.0)}; call(G.wide2_3130, undefined, t196794, uint32_t(4)); }))) {
return undefined;
}
double x_83373 = (-20.0);
{ Box* e_83374 = box(Value(0.0));
for (bool t196795 = false;; t196795 = true) { if (t196795) { e_83374 = box(e_83374->v); (e_83374->v = Value((num(e_83374->v) + 1.0)));
 } if (!less(e_83374->v, Value(4.0), 0)) break;
{
Value P15_83375 = ({ const Value t196796[] = {K2_83370, i_83371, T6_83372, Value(x_83373)}; call(G.at9_3129, undefined, t196796, uint32_t(4)); }); double w_83376 = ({ Value t196798 = Value(function(w13736, "", 1, {i_83371, Value(reinterpret_cast<uint64_t>(e_83374), 0)}, 2)); Value t196799 = get(T6_83372, NM(559), SITE(124304)); Value t196800 = ({ Value t196797 = get(i_83371, NM(492), SITE(124305)); add(t196797, e_83374->v); }); f3017(K2_83370, P15_83375, t196798, t196799, t196800, get(i_83371, NM(103), SITE(124306))); });
(void)(x_83373 = ({ double t196803 = x_83373; (t196803 + ((w_83376 + 1.4) + (2.0 * num(({ const Value t196801 = T6_83372; ({ const Value t196802[] = {add(e_83374->v, Value(5.0))}; invoke(t196801, NM(61), SITE(124307), t196802, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83378 = 0.0;
for (; (j_83378 < 5.0); (j_83378 = (j_83378 + 1.0))) {
(void)({ const Value t196805 = K2_83370; ({ const Value t196806[] = {Value(({ double t196810 = ({ double t196807 = (num(get(i_83371, NM(103), SITE(124308))) - 17.0); (t196807 + (j_83378 * 8.0)); }); (t196810 + (num(({ const Value t196808 = T6_83372; ({ const Value t196809[] = {Value((30.0 + j_83378))}; invoke(t196808, NM(61), SITE(124309), t196809, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83371, NM(493), SITE(124310))) - 1.4)), ({ Obj* t196811 = object(3); copyInto(t196811, ({ const Value t196812 = K2_83370; ({ const Value t196813[] = {Value(Jmod(num(({ Value t196814 = get(i_83371, NM(492), SITE(124311)); add(t196814, Value(j_83378)); })), 71.0))}; invoke(t196812, NM(631), SITE(124312), t196813, uint32_t(1)); }); })); t196811->put(NM(361), ({ Value t196815 = listed({TX(500), TX(1320), TX(498), TX(500), TX(1413)}); element(t196815, j_83378); })); t196811->put(NM(370), Value((truthy(double(i32(j_83378) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196811}; })}; invoke(t196805, NM(505), SITE(124313), t196806, uint32_t(3)); }); });
} }
(void)({ const Value t196816 = K2_83370; ({ const Value t196817[] = {made(SHAPE(2057), {TX(1737), add(get(i_83371, NM(103), SITE(124314)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11726), Value(0.0), Value(1.0), Value(true), TX(13062)}), Value((num(get(i_83371, NM(493), SITE(124315))) - 2.5)), get(get(K2_83370, NM(500), SITE(124316)), NM(42), SITE(124317))}; invoke(t196816, NM(1601), SITE(124318), t196817, uint32_t(3)); }); });
return undefined;
}
// function 100349
Value w13854(const Call& c) { (void)c;   const Value K2_83949 = c.fn->held_()[0]; const Value S44_83945 = c.fn->held_()[1];   
return ({ const Value t198631 = K2_83949; ({ const Value t198632[] = {add(get(S44_83945, NM(477), SITE(125520)), Value(0.7)), Value((num(get(S44_83945, NM(493), SITE(125521))) - 0.5)), ({ Obj* t198633 = object(6); copyInto(t198633, ({ const Value t198634 = K2_83949; ({ const Value t198635[] = {Value(double(i32(num(get(S44_83945, NM(495), SITE(125522)))) & i32(1023.0)))}; invoke(t198634, NM(631), SITE(125523), t198635, uint32_t(1)); }); })); t198633->put(NM(361), TX(1320)); t198633->put(NM(801), TX(1384)); t198633->put(NM(370), Value((-1.0))); t198633->put(NM(297), Value(2.0)); t198633->put(NM(469), TX(2172)); Value{t198633}; })}; invoke(t198631, NM(505), SITE(125524), t198632, uint32_t(3)); }); });
}
// sheen 101148
Value w13979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84450 = c[0]; 
const Value t199736 = K2_84450; needObject(t199736); Value c2_84451 = get(t199736, NM(186), SITE(126056)); Value L5_84452 = get(t199736, NM(207), SITE(126057)); Value css12_84453 = get(t199736, NM(555), SITE(126058)); Value mixc18_84454 = get(t199736, NM(556), SITE(126059));
if (truthy(get(K2_84450, NM(3328), SITE(126060)))) {
return get(K2_84450, NM(3328), SITE(126061));
}
double w_84455 = ({ Value t199737 = get(K2_84450, NM(595), SITE(126062)); (num(t199737) - num(get(get(K2_84450, NM(476), SITE(126063)), NM(7), SITE(126064)))); }); Value o_84456 = (less(get(get(get(K2_84450, NM(602), SITE(126073)), NM(575), SITE(126074)), NM(605), SITE(126075)), Value((-0.03)), 1) ? get(get(K2_84450, NM(602), SITE(126065)), NM(575), SITE(126066)) : ((less(get(get(get(K2_84450, NM(602), SITE(126069)), NM(606), SITE(126070)), NM(605), SITE(126071)), Value(0.0), 1) && less(get(L5_84452, NM(607), SITE(126072)), Value(0.4), 1)) ? get(get(K2_84450, NM(602), SITE(126067)), NM(606), SITE(126068)) : null)); Value base11_84457 = ({ const Value t199738[] = {({ const Value t199739[] = {get(L5_84452, NM(579), SITE(126076)), get(L5_84452, NM(13), SITE(126077)), Value(0.3)}; call(mixc18_84454, undefined, t199739, uint32_t(3)); }), ({ const Value t199740 = L5_84452; ({ const Value t199741[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t199740, NM(193), SITE(126078), t199741, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84454, undefined, t199738, uint32_t(3)); });
double d_84458 = (truthy(o_84456) ? ({ Value t199744 = get(o_84456, NM(608), SITE(126079)); (num(t199744) - (num(({ const Value t199742 = get(K2_84450, NM(500), SITE(126080)); ({ const Value t199743[] = {get(K2_84450, NM(103), SITE(126081))}; invoke(t199742, NM(694), SITE(126082), t199743, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84458 = ({ double t199747 = d_84458; (t199747 - ({ double t199746 = G.TAU41_3175; (t199746 * Jround(({ double t199745 = d_84458; (t199745 / G.TAU41_3175); }))); })); }));
if ((std::fabs(d_84458) > 1.2)) {
return ({ const Value t199749 = ({ const Value t199748[] = {base11_84457}; call(css12_84453, undefined, t199748, uint32_t(1)); }); set(K2_84450, NM(3328), t199749, SITE(126083)); t199749; });
}
Value x_84459 = ({ Value t199752 = add(get(get(K2_84450, NM(476), SITE(126084)), NM(7), SITE(126085)), Value((w_84455 / 2.0))); add(t199752, Value(({ Value t199751 = get(K2_84450, NM(116), SITE(126086)); (num(t199751) * std::tan(num(({ const Value t199750[] = {Value(d_84458), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t199750, uint32_t(3)); })))); }))); }); Value g_84460 = ({ const Value t199753 = c2_84451; ({ const Value t199754[] = {Value((num(x_84459) - 170.0)), Value(0.0), add(x_84459, Value(170.0)), Value(0.0)}; invoke(t199753, NM(301), SITE(126087), t199754, uint32_t(4)); }); }); double a2_84461 = ({ double t199755 = (1.0 - (0.9 * num(get(get(K2_84450, NM(501), SITE(126088)), NM(533), SITE(126089))))); (t199755 * (equal(o_84456, get(get(K2_84450, NM(602), SITE(126092)), NM(575), SITE(126093))) ? (0.3 + (0.6 * num(get(L5_84452, NM(1435), SITE(126090))))) : (0.4 * num(get(o_84456, NM(66), SITE(126091)))))); }); Value hot3_84462 = (equal(o_84456, get(get(K2_84450, NM(602), SITE(126096)), NM(575), SITE(126097))) ? ({ const Value t199756[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84452, NM(524), SITE(126094)), get(L5_84452, NM(1435), SITE(126095))}; call(mixc18_84454, undefined, t199756, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t199757 = g_84460; ({ const Value t199758[] = {Value(0.0), ({ const Value t199759[] = {base11_84457}; call(css12_84453, undefined, t199759, uint32_t(1)); })}; invoke(t199757, NM(45), SITE(126098), t199758, uint32_t(2)); }); });
(void)({ const Value t199760 = g_84460; ({ const Value t199761[] = {Value(0.36), ({ const Value t199762[] = {({ const Value t199763[] = {base11_84457, hot3_84462, Value((a2_84461 * 0.3))}; call(mixc18_84454, undefined, t199763, uint32_t(3)); })}; call(css12_84453, undefined, t199762, uint32_t(1)); })}; invoke(t199760, NM(45), SITE(126099), t199761, uint32_t(2)); }); });
(void)({ const Value t199764 = g_84460; ({ const Value t199765[] = {Value(0.5), ({ const Value t199766[] = {({ const Value t199767[] = {base11_84457, hot3_84462, Value(a2_84461)}; call(mixc18_84454, undefined, t199767, uint32_t(3)); })}; call(css12_84453, undefined, t199766, uint32_t(1)); })}; invoke(t199764, NM(45), SITE(126100), t199765, uint32_t(2)); }); });
(void)({ const Value t199768 = g_84460; ({ const Value t199769[] = {Value(0.64), ({ const Value t199770[] = {({ const Value t199771[] = {base11_84457, hot3_84462, Value((a2_84461 * 0.3))}; call(mixc18_84454, undefined, t199771, uint32_t(3)); })}; call(css12_84453, undefined, t199770, uint32_t(1)); })}; invoke(t199768, NM(45), SITE(126101), t199769, uint32_t(2)); }); });
(void)({ const Value t199772 = g_84460; ({ const Value t199773[] = {Value(1.0), ({ const Value t199774[] = {base11_84457}; call(css12_84453, undefined, t199774, uint32_t(1)); })}; invoke(t199772, NM(45), SITE(126102), t199773, uint32_t(2)); }); });
return ({ const Value t199775 = g_84460; set(K2_84450, NM(3328), t199775, SITE(126103)); t199775; });
}
// draw5 101811
Value f13989(Value l_84512, Value c2_84509, Value P15_84504, Value a2_84505, Value h4_84506) { 
(void)({ const Value t199852 = c2_84509; invoke(t199852, NM(119), SITE(126165), nullptr, uint32_t(0)); });
for (Walk t199853(l_84512); t199853.next();) { Value g_84513 = t199853.now();
{ double i_84514 = 0.0;
for (; ({ double t199855 = i_84514; less(Value(t199855), lengthOf(g_84513, SITE(126166)), 0); }); (i_84514 = (i_84514 + 1.0))) {
(void)({ const Value t199856 = c2_84509; const Value t199857 = element(t199856, (truthy(i_84514) ? TX(257) : TX(258))); ({ const Value t199858[] = {({ const Value t199859 = P15_84504; ({ const Value t199860[] = {add(a2_84505, Value((num(element(element(g_84513, i_84514), 0.0)) * num(h4_84506))))}; invoke(t199859, NM(477), SITE(126167), t199860, uint32_t(1)); }); }), ({ const Value t199861 = P15_84504; ({ const Value t199862[] = {Value((num(element(element(g_84513, i_84514), 1.0)) * num(h4_84506)))}; invoke(t199861, NM(560), SITE(126168), t199862, uint32_t(1)); }); })}; call(t199857, t199856, t199858, uint32_t(2)); }); });
} }
}
(void)({ const Value t199863 = c2_84509; invoke(t199863, NM(204), SITE(126169), nullptr, uint32_t(0)); });
return undefined;
}
// lampRow 101878
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84550 = c[0]; Value P15_84551 = c[1]; Value l_84552 = c[2]; Value q2_84553 = c[3]; Value t199926 = c[4]; if (t199926.undef()) t199926 = Value(1.0); Value a2_84554 = t199926; Value t199927 = c[5]; if (t199927.undef()) t199927 = Value(0.9); Value r4_84555 = t199927; 
Value n3_84556 = get(get(K2_84550, NM(207), SITE(126218)), NM(65), SITE(126219));
if (less(n3_84556, Value(0.01), 0)) {
return undefined;
}
const Value t199928 = K2_84550; needObject(t199928); Value c2_84557 = get(t199928, NM(186), SITE(126220)); Value w_84558 = ({ const Value t199929[] = {Value((0.14 * num(get(P15_84551, NM(302), SITE(126221))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t199929, uint32_t(3)); });
for (Walk t199930(l_84552); t199930.next();) { const Value t199931 = listOf(t199930.now()); Value x_84559 = element(t199931, 0.0); Value y_84560 = element(t199931, 1.0);
{
if (truthy(r4_84555)) {
(void)({ const Value t199932[] = {K2_84550, ({ const Value t199933 = P15_84551; ({ const Value t199934[] = {x_84559}; invoke(t199933, NM(477), SITE(126222), t199934, uint32_t(1)); }); }), ({ const Value t199935 = P15_84551; ({ const Value t199936[] = {y_84560}; invoke(t199935, NM(560), SITE(126223), t199936, uint32_t(1)); }); }), Value(((num(r4_84555) * num(get(P15_84551, NM(302), SITE(126224)))) + 3.0)), q2_84553, Value(((0.32 * num(n3_84556)) * num(a2_84554)))}; call(G.glow3_3187, undefined, t199932, uint32_t(6)); });
}
(void)({ const Value t199941 = ({ const Value t199937 = K2_84550; ({ const Value t199938[] = {({ const Value t199939 = K2_84550; ({ const Value t199940[] = {q2_84553, G.WHITE14_3176, Value(0.3)}; invoke(t199939, NM(556), SITE(126225), t199940, uint32_t(3)); }); }), Value((num(n3_84556) * num(a2_84554)))}; invoke(t199937, NM(555), SITE(126226), t199938, uint32_t(2)); }); }); set(c2_84557, NM(27), t199941, SITE(126227)); t199941; });
(void)({ const Value t199942 = c2_84557; ({ const Value t199943[] = {Value(({ Value t199946 = ({ const Value t199944 = P15_84551; ({ const Value t199945[] = {x_84559}; invoke(t199944, NM(477), SITE(126228), t199945, uint32_t(1)); }); }); (num(t199946) - (num(w_84558) / 2.0)); })), Value(({ Value t199949 = ({ const Value t199947 = P15_84551; ({ const Value t199948[] = {y_84560}; invoke(t199947, NM(560), SITE(126229), t199948, uint32_t(1)); }); }); (num(t199949) - (num(w_84558) / 2.0)); })), w_84558, w_84558}; invoke(t199942, NM(46), SITE(126230), t199943, uint32_t(4)); }); });
}
}
return undefined;
}
// bikes 102731
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85176 = c[0]; Value q2_85177 = c[1]; Value T6_85178 = c[2]; 
const Value t201911 = T6_85178; needObject(t201911); Value r4_85179 = get(t201911, NM(61), SITE(127490)); double n3_85180 = (3.0 + double(i32((num(({ const Value t201912[] = {Value(1.0)}; call(r4_85179, undefined, t201912, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_85181 = double(i32((num(({ const Value t201913[] = {Value(6.0)}; call(r4_85179, undefined, t201913, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_85182 = 0.0;
for (; (e_85182 < n3_85180); (e_85182 = (e_85182 + 1.0))) {
if ((n3_85180 > 3.0)) {
{
const Value t201918 = listOf(({ const Value t201915[] = {K2_85176, ({ Value t201916 = get(q2_85177, NM(103), SITE(127491)); add(t201916, Value(((e_85182 - (n3_85180 / 2.0)) * 0.95))); }), ({ Value t201917 = get(q2_85177, NM(493), SITE(127492)); add(t201917, Value((double(i32(e_85182) & i32(1.0)) * 0.2))); })}; call(G.foot4_3237, undefined, t201915, uint32_t(3)); })); Value x_85183 = element(t201918, 0.0); Value y_85184 = element(t201918, 1.0); Value m3_85185 = element(t201918, 2.0);
(void)({ const Value t201919[] = {({ const Value t201920[] = {K2_85176, x_85183, y_85184, m3_85185, get(T6_85178, NM(190), SITE(127493))}; call(G.pen5_3186, undefined, t201920, uint32_t(5)); }), Value((k_85181 + e_85182)), get(T6_85178, NM(204), SITE(127494))}; call(G.rear_3252, undefined, t201919, uint32_t(3)); });
}
} else {
(void)({ const Value t201921[] = {K2_85176, ({ Value t201922 = get(q2_85177, NM(103), SITE(127495)); add(t201922, Value(((e_85182 - (n3_85180 / 2.0)) * 2.1))); }), get(q2_85177, NM(493), SITE(127496)), Value((k_85181 + e_85182)), Value((less(({ const Value t201923[] = {Value(2.0)}; call(r4_85179, undefined, t201923, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3253, undefined, t201921, uint32_t(5)); });
}
} }
if (less(({ const Value t201924[] = {Value(3.0)}; call(r4_85179, undefined, t201924, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t201925 = K2_85176; ({ const Value t201926[] = {Value(((num(get(q2_85177, NM(103), SITE(127497))) - (n3_85180 / 2.0)) - 1.0)), get(q2_85177, NM(493), SITE(127498)), ({ Obj* t201927 = object(3); copyInto(t201927, ({ const Value t201928 = K2_85176; ({ const Value t201929[] = {get(q2_85177, NM(495), SITE(127499))}; invoke(t201928, NM(631), SITE(127500), t201929, uint32_t(1)); }); })); t201927->put(NM(361), (less(({ const Value t201930[] = {Value(4.0)}; call(r4_85179, undefined, t201930, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))); t201927->put(NM(370), Value(1.0)); Value{t201927}; })}; invoke(t201925, NM(505), SITE(127501), t201926, uint32_t(3)); }); });
}
if (less(({ const Value t201931[] = {Value(5.0)}; call(r4_85179, undefined, t201931, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201932 = K2_85176; ({ const Value t201933[] = {add(add(get(q2_85177, NM(103), SITE(127502)), Value((n3_85180 / 2.0))), Value(1.0)), get(q2_85177, NM(493), SITE(127503)), ({ Obj* t201934 = object(4); copyInto(t201934, ({ const Value t201935 = K2_85176; ({ const Value t201936[] = {add(get(q2_85177, NM(495), SITE(127504)), Value(4.0))}; invoke(t201935, NM(631), SITE(127505), t201936, uint32_t(1)); }); })); t201934->put(NM(361), TX(500)); t201934->put(NM(370), Value((-1.0))); t201934->put(NM(84), TX(1074)); Value{t201934}; })}; invoke(t201932, NM(505), SITE(127506), t201933, uint32_t(3)); }); });
}
return undefined;
}
// ricedry 102855
Value w14067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85286 = c[0]; Value q2_85287 = c[1]; Value T6_85288 = c[2]; 
double z_85289 = (num(get(K2_85286, NM(1598), SITE(127697))) - 0.2); const Value t202199 = K2_85286; needObject(t202199); Value c2_85290 = get(t202199, NM(186), SITE(127698)); Value css12_85291 = get(t202199, NM(555), SITE(127699)); double w_85292 = (7.0 + (5.0 * num(({ const Value t202200 = T6_85288; ({ const Value t202201[] = {Value(1.0)}; invoke(t202200, NM(61), SITE(127700), t202201, uint32_t(1)); }); })))); double a2_85293 = (num(get(q2_85287, NM(103), SITE(127701))) - w_85292); Value b_85294 = add(get(q2_85287, NM(103), SITE(127702)), Value(w_85292));
(void)({ const Value t202202 = c2_85290; invoke(t202202, NM(119), SITE(127703), nullptr, uint32_t(0)); });
{ double e_85297 = 0.0;
for (; (e_85297 <= 10.0); (e_85297 = (e_85297 + 1.0))) {
{
Value X_85298 = ({ const Value t202204[] = {Value(a2_85293), b_85294, Value((e_85297 / 10.0))}; call(G.mix3_265, undefined, t202204, uint32_t(3)); });
(void)({ const Value t202205 = c2_85290; ({ const Value t202206[] = {({ const Value t202207 = K2_85286; ({ const Value t202208[] = {X_85298, Value((z_85289 + 2.2))}; invoke(t202207, NM(592), SITE(127704), t202208, uint32_t(2)); }); }), ({ const Value t202209 = K2_85286; ({ const Value t202210[] = {f14068(X_85298, K2_85286), Value((z_85289 + 2.2))}; invoke(t202209, NM(593), SITE(127705), t202210, uint32_t(2)); }); })}; invoke(t202205, NM(276), SITE(127706), t202206, uint32_t(2)); }); });
}
} }
{ double e_85299 = 10.0;
for (; (e_85299 >= 0.0); (e_85299 = (e_85299 - 1.0))) {
{
Value X_85300 = ({ const Value t202212[] = {Value(a2_85293), b_85294, Value((e_85299 / 10.0))}; call(G.mix3_265, undefined, t202212, uint32_t(3)); });
(void)({ const Value t202213 = c2_85290; ({ const Value t202214[] = {({ const Value t202215 = K2_85286; ({ const Value t202216[] = {X_85300, Value(z_85289)}; invoke(t202215, NM(592), SITE(127707), t202216, uint32_t(2)); }); }), ({ const Value t202217 = K2_85286; ({ const Value t202218[] = {f14068(X_85300, K2_85286), Value(z_85289)}; invoke(t202217, NM(593), SITE(127708), t202218, uint32_t(2)); }); })}; invoke(t202213, NM(276), SITE(127709), t202214, uint32_t(2)); }); });
}
} }
(void)({ const Value t202219 = c2_85290; invoke(t202219, NM(277), SITE(127710), nullptr, uint32_t(0)); });
(void)({ const Value t202225 = ({ const Value t202220[] = {({ const Value t202221 = K2_85286; ({ const Value t202222[] = {({ const Value t202223 = get(K2_85286, NM(207), SITE(127711)); ({ const Value t202224[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t202223, NM(193), SITE(127712), t202224, uint32_t(1)); }); }), get(get(K2_85286, NM(207), SITE(127713)), NM(104), SITE(127714)), Value(0.08)}; invoke(t202221, NM(556), SITE(127715), t202222, uint32_t(3)); }); })}; call(css12_85291, undefined, t202220, uint32_t(1)); }); set(c2_85290, NM(27), t202225, SITE(127716)); t202225; });
(void)({ const Value t202226 = c2_85290; invoke(t202226, NM(204), SITE(127717), nullptr, uint32_t(0)); });
(void)({ const Value t202228 = ({ const Value t202227[] = {get(K2_85286, NM(49), SITE(127718)), Value(0.4)}; call(css12_85291, undefined, t202227, uint32_t(2)); }); set(c2_85290, NM(289), t202228, SITE(127719)); t202228; });
(void)({ const double t202229 = 0.8; set(c2_85290, NM(290), Value(t202229), SITE(127720)); t202229; });
(void)({ const Value t202230 = c2_85290; invoke(t202230, NM(291), SITE(127721), nullptr, uint32_t(0)); });
(void)({ const Value t202231 = c2_85290; invoke(t202231, NM(119), SITE(127722), nullptr, uint32_t(0)); });
{ double e_85301 = 1.0;
for (; (e_85301 < 6.0); (e_85301 = (e_85301 + 1.0))) {
{
double zz_85302 = (z_85289 + ((2.2 * e_85301) / 6.0));
(void)({ const Value t202233 = c2_85290; ({ const Value t202234[] = {({ const Value t202235 = K2_85286; ({ const Value t202236[] = {Value((a2_85293 + 0.4)), Value(zz_85302)}; invoke(t202235, NM(592), SITE(127723), t202236, uint32_t(2)); }); }), ({ const Value t202237 = K2_85286; ({ const Value t202238[] = {f14068(Value(a2_85293), K2_85286), Value(zz_85302)}; invoke(t202237, NM(593), SITE(127724), t202238, uint32_t(2)); }); })}; invoke(t202233, NM(326), SITE(127725), t202234, uint32_t(2)); }); });
(void)({ const Value t202239 = c2_85290; ({ const Value t202240[] = {({ const Value t202241 = K2_85286; ({ const Value t202242[] = {Value((num(b_85294) - 0.4)), Value(zz_85302)}; invoke(t202241, NM(592), SITE(127726), t202242, uint32_t(2)); }); }), ({ const Value t202243 = K2_85286; ({ const Value t202244[] = {f14068(b_85294, K2_85286), Value(zz_85302)}; invoke(t202243, NM(593), SITE(127727), t202244, uint32_t(2)); }); })}; invoke(t202239, NM(276), SITE(127728), t202240, uint32_t(2)); }); });
}
} }
(void)({ const Value t202248 = ({ const Value t202245[] = {({ const Value t202246 = get(K2_85286, NM(207), SITE(127729)); ({ const Value t202247[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t202246, NM(193), SITE(127730), t202247, uint32_t(1)); }); }), Value(0.5)}; call(css12_85291, undefined, t202245, uint32_t(2)); }); set(c2_85290, NM(289), t202248, SITE(127731)); t202248; });
(void)({ const double t202249 = 0.7; set(c2_85290, NM(290), Value(t202249), SITE(127732)); t202249; });
(void)({ const Value t202250 = c2_85290; invoke(t202250, NM(291), SITE(127733), nullptr, uint32_t(0)); });
(void)({ const Value t202251[] = {K2_85286, ({ Value t202252 = get(q2_85287, NM(103), SITE(127734)); add(t202252, Value(((w_85292 - 1.0) * std::sin((num(get(K2_85286, NM(502), SITE(127735))) * 0.08))))); }), Value((z_85289 + 1.4)), get(q2_85287, NM(495), SITE(127736)), made(SHAPE(2085), {Value((num(get(K2_85286, NM(502), SITE(127737))) * 1.8)), Value(((std::cos((num(get(K2_85286, NM(502), SITE(127738))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1077)})}; call(G.farmer_3239, undefined, t202251, uint32_t(5)); });
return undefined;
}
// function 104328
Value w14137(const Call& c) { (void)c;   const Value a2_85775 = c.fn->held_()[0];  Value __85776 = c[0]; Value e_85777 = c[1]; 
return listed({listed({add(Value((num(a2_85775) - 4.0)), e_85777), Value(0.15)}), listed({add(Value((num(a2_85775) - 4.0)), e_85777), Value(1.0)})});
}
// marabout 106083
Value w14275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86810 = c[0]; Value i_86811 = c[1]; Value T6_86812 = c[2]; 
Value P15_86813 = ({ const Value t206459[] = {K2_86810, T6_86812, Value(1.0), Value(1.0)}; call(G.P02_3302, undefined, t206459, uint32_t(4)); }); Value w_86814 = ({ const Value t206460 = T6_86812; ({ const Value t206461[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t206460, NM(559), SITE(130290), t206461, uint32_t(1)); }); });
(void)({ const Value t206462 = P15_86813; ({ const Value t206463[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86814}; invoke(t206462, NM(476), SITE(130291), t206463, uint32_t(5)); }); });
for (Walk t206464(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t206464.next();) { Value a2_86815 = t206464.now();
(void)({ const Value t206465 = P15_86813; ({ const Value t206466[] = {listed({listed({a2_86815, Value(3.6)}), listed({add(a2_86815, Value(0.1)), Value(4.1)}), listed({add(a2_86815, Value(0.35)), Value(4.4)}), listed({add(a2_86815, Value(0.6)), Value(4.1)}), listed({add(a2_86815, Value(0.7)), Value(3.6)})}), w_86814}; invoke(t206465, NM(562), SITE(130292), t206466, uint32_t(2)); }); });
}
(void)({ const Value t206467 = P15_86813; ({ const Value t206468[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86814}; invoke(t206467, NM(747), SITE(130293), t206468, uint32_t(2)); }); });
(void)({ const Value t206469 = P15_86813; ({ const Value t206470[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t206471 = T6_86812; ({ const Value t206472[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t206471, NM(559), SITE(130294), t206472, uint32_t(1)); }); })}; invoke(t206469, NM(349), SITE(130295), t206470, uint32_t(4)); }); });
(void)({ const Value t206473 = P15_86813; ({ const Value t206474[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t206475 = T6_86812; ({ const Value t206476[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t206475, NM(559), SITE(130296), t206476, uint32_t(1)); }); })}; invoke(t206473, NM(747), SITE(130297), t206474, uint32_t(2)); }); });
(void)({ const Value t206477 = P15_86813; ({ const Value t206478[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86814}; invoke(t206477, NM(476), SITE(130298), t206478, uint32_t(5)); }); });
(void)({ const Value t206479 = P15_86813; ({ const Value t206480[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86814}; invoke(t206479, NM(476), SITE(130299), t206480, uint32_t(5)); }); });
(void)({ Value t206481 = add(get(i_86811, NM(103), SITE(130300)), Value(7.0)); Value t206482 = add(get(i_86811, NM(493), SITE(130301)), Value(1.0)); double t206483 = double(i32(num(get(i_86811, NM(492), SITE(130302)))) & i32(7.0)); f2999(K2_86810, TX(13075), t206481, t206482, Value(5.0), Value(t206483), get(T6_86812, NM(559), SITE(130303)), undefined, undefined); });
if (less(get(get(K2_86810, NM(207), SITE(130304)), NM(65), SITE(130305)), Value(0.01), 1)) {
(void)({ const Value t206484[] = {K2_86810, P15_86813, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3301, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t206484, uint32_t(6)); });
}
return undefined;
}
// function 106379
Value w14304(const Call& c) { (void)c;     Value __87027 = c[0]; Value e_87028 = c[1]; 
return listed({Value(((-21.8) + (num(e_87028) * 5.0))), Value(2.0)});
}
// species 107686
Value w14399(const Call& c) { (void)c;     Value r4_87432 = c[0]; 
return (less(r4_87432, Value(0.7), 0) ? listed({TX(13189), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(4.0), Value(7.0)}));
}
// dry 107759
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value d_87434 = c[0]; 
return Value(((0.2 * num(({ const Value t208047[] = {d_87434}; call(G.rainNorth_3357, undefined, t208047, uint32_t(1)); }))) - 0.4));
}
// function 108377
Value w14465(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87603 = c.fn->held_()[0]; const Value i_87609 = c.fn->held_()[1];  Value n3_87612 = c[0]; 
return (equal(n3_87612, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208558[] = {sd_87603, Value(2101.0), i_87609}; call(G.hash_268, undefined, t208558, uint32_t(3)); }))))) : (equal(n3_87612, Value(7.0)) ? Value(0.9) : ({ const Value t208559[] = {sd_87603, add(Value(2100.0), n3_87612), i_87609}; call(G.hash_268, undefined, t208559, uint32_t(3)); })));
}
// function 108580
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value e_87787 = c[0]; 
return ({ const Value t208928 = ({ const Value t208927[] = {e_87787}; call(G.day12_3395, undefined, t208927, uint32_t(1)); }); !truthy(t208928) ? t208928 : Value(less(get(get(e_87787, NM(501), SITE(131703)), NM(754), SITE(131704)), Value(0.1), 0)); });
}
// seagrape 109561
Value w14565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209196[] = {Value(5.0), ({ const Value t209197[] = {G.seagrape_3446}; call(G.mid3_3216, undefined, t209197, uint32_t(1)); })}; call(G.set7_3193, undefined, t209196, uint32_t(2)); });
}
// capelight 110053
Value w14587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88067 = c[0]; Value i_88068 = c[1]; Value T6_88069 = c[2]; 
const Value t209479 = T6_88069; needObject(t209479); Value r4_88070 = get(t209479, NM(61), SITE(132031)); Value P15_88071 = ({ const Value t209480[] = {K2_88067, i_88068, T6_88069}; call(G.begin_3433, undefined, t209480, uint32_t(3)); }); const Value t209481 = K2_88067; needObject(t209481); Value c2_88072 = get(t209481, NM(186), SITE(132032)); Value L5_88073 = get(t209481, NM(207), SITE(132033)); Value time_88074 = get(t209481, NM(502), SITE(132034)); Value mat5_88075 = ({ const Value t209482[] = {K2_88067}; call(G.near6_3183, undefined, t209482, uint32_t(1)); }); double H7_88076 = 34.0; double red_88078 = double(i32(num(get(i_88068, NM(492), SITE(132035)))) & i32(1.0)); Value dark5_88079 = ({ const Value t209483[] = {(truthy(red_88078) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_88075, undefined, t209483, uint32_t(1)); }); Value l_88080 = Value(array());
(void)({ const Value t209484 = P15_88071; ({ const Value t209485[] = {listed({listed({Value((-num(f14588(0.0, H7_88076)))), Value(0.0)}), listed({Value((-num(f14588(H7_88076, H7_88076)))), Value(H7_88076)}), listed({f14588(H7_88076, H7_88076), Value(H7_88076)}), listed({f14588(0.0, H7_88076), Value(0.0)})}), ({ const Value t209486[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_88075, undefined, t209486, uint32_t(1)); })}; invoke(t209484, NM(562), SITE(132036), t209485, uint32_t(2)); }); });
{ double e_88082 = 0.0;
for (; (e_88082 < 5.0); (e_88082 = (e_88082 + 1.0))) {
{
double y_88083 = ((e_88082 * H7_88076) / 5.0); Value q2_88084 = Value(array());
{ double v_88085 = 0.0;
for (; (v_88085 <= 8.0); (v_88085 = (v_88085 + 1.0))) {
{
double u_88086 = (((v_88085 / 8.0) * 2.0) - 1.0); double y12_88087 = (y_88083 + ((((std::asin(u_88086) / M_PI) + 0.5) * H7_88076) / 5.0));
(void)({ const Value t209489 = q2_88084; ({ const Value t209490[] = {listed({Value((num(f14588(y12_88087, H7_88076)) * u_88086)), Value(y12_88087)})}; invoke(t209489, NM(2), SITE(132037), t209490, uint32_t(1)); }); });
}
} }
{ double v_88088 = 8.0;
for (; (v_88088 >= 0.0); (v_88088 = (v_88088 - 1.0))) {
{
double u_88089 = (((v_88088 / 8.0) * 2.0) - 1.0); double y12_88090 = Jmin(H7_88076, ((y_88083 + ((((std::asin(u_88089) / M_PI) + 0.5) * H7_88076) / 5.0)) + (H7_88076 / 10.0)));
(void)({ const Value t209492 = q2_88084; ({ const Value t209493[] = {listed({Value((num(f14588(y12_88090, H7_88076)) * u_88089)), Value(y12_88090)})}; invoke(t209492, NM(2), SITE(132038), t209493, uint32_t(1)); }); });
}
} }
(void)({ const Value t209494 = l_88080; ({ const Value t209495[] = {q2_88084}; invoke(t209494, NM(2), SITE(132039), t209495, uint32_t(1)); }); });
}
} }
for (Walk t209496(l_88080); t209496.next();) { Value q2_88091 = t209496.now();
(void)({ const Value t209497 = P15_88071; ({ const Value t209498[] = {q2_88091, dark5_88079, Value(false)}; invoke(t209497, NM(562), SITE(132040), t209498, uint32_t(3)); }); });
}
(void)({ const Value t209499 = P15_88071; ({ const Value t209500[] = {listed({listed({listed({Value((-num(f14588(0.0, H7_88076)))), Value(0.0)}), listed({Value((-num(f14588(H7_88076, H7_88076)))), Value(H7_88076)})}), listed({listed({f14588(0.0, H7_88076), Value(0.0)}), listed({f14588(H7_88076, H7_88076), Value(H7_88076)})})})}; invoke(t209499, NM(210), SITE(132041), t209500, uint32_t(1)); }); });
(void)({ const Value t209501 = P15_88071; ({ const Value t209502[] = {Value((-3.0)), Value(H7_88076), Value(6.0), Value(0.5), dark5_88079}; invoke(t209501, NM(476), SITE(132042), t209502, uint32_t(5)); }); });
(void)({ const Value t209503 = P15_88071; ({ const Value t209504[] = {({ Arr* t209505 = array(2); t209505->push(listed({listed({Value((-3.0)), Value((H7_88076 + 1.4))}), listed({Value(3.0), Value((H7_88076 + 1.4))})})); spread(t209505, ({ const Value t209506 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t209507[] = {Value(function(w14589, "", 1, {Value(H7_88076)}, 2))}; invoke(t209506, NM(16), SITE(132043), t209507, uint32_t(1)); }); })); Value{t209505}; })}; invoke(t209503, NM(210), SITE(132044), t209504, uint32_t(1)); }); });
(void)({ const Value t209508 = P15_88071; ({ const Value t209509[] = {Value((-1.5)), Value((H7_88076 + 0.5)), Value(3.0), Value(2.8), ({ const Value t209510 = K2_88067; ({ const Value t209511[] = {({ const Value t209512 = K2_88067; ({ const Value t209513[] = {({ const Value t209514 = L5_88073; ({ const Value t209515[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t209514, NM(193), SITE(132045), t209515, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_88073, NM(65), SITE(132046)))))}; invoke(t209512, NM(556), SITE(132047), t209513, uint32_t(3)); }); })}; invoke(t209510, NM(555), SITE(132048), t209511, uint32_t(1)); }); })}; invoke(t209508, NM(476), SITE(132049), t209509, uint32_t(5)); }); });
(void)({ const Value t209516 = P15_88071; ({ const Value t209517[] = {listed({listed({Value((-2.0)), Value((H7_88076 + 3.2))}), listed({Value(0.0), Value((H7_88076 + 5.2))}), listed({Value(2.0), Value((H7_88076 + 3.2))})}), dark5_88079}; invoke(t209516, NM(562), SITE(132050), t209517, uint32_t(2)); }); });
(void)({ const Value t209518 = P15_88071; ({ const Value t209519[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t209520[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_88075, undefined, t209520, uint32_t(1)); })}; invoke(t209518, NM(476), SITE(132051), t209519, uint32_t(5)); }); });
(void)({ const Value t209521 = P15_88071; ({ const Value t209522[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t209523[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_88075, undefined, t209523, uint32_t(1)); })}; invoke(t209521, NM(562), SITE(132052), t209522, uint32_t(2)); }); });
(void)({ const Value t209524 = P15_88071; ({ const Value t209525[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209526[] = {K2_88067, ({ const Value t209527[] = {Value(1.0)}; call(r4_88070, undefined, t209527, uint32_t(1)); })}; call(G.pane7_3185, undefined, t209526, uint32_t(2)); })}; invoke(t209524, NM(476), SITE(132053), t209525, uint32_t(5)); }); });
(void)({ const Value t209528 = P15_88071; ({ const Value t209529[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209530[] = {K2_88067, ({ const Value t209531[] = {Value(2.0)}; call(r4_88070, undefined, t209531, uint32_t(1)); })}; call(G.pane7_3185, undefined, t209530, uint32_t(2)); })}; invoke(t209528, NM(476), SITE(132054), t209529, uint32_t(5)); }); });
(void)({ const Value t209532 = P15_88071; ({ const Value t209533[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t209534[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_88075, undefined, t209534, uint32_t(1)); })}; invoke(t209532, NM(476), SITE(132055), t209533, uint32_t(5)); }); });
for (Walk t209535(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t209535.next();) { const Value t209536 = listOf(t209535.now()); Value x_88093 = element(t209536, 0.0); Value h4_88094 = element(t209536, 1.0);
(void)({ double t209538 = double(i32(num(add(get(i_88068, NM(492), SITE(132056)), x_88093))) | i32(0.0)); f3303(K2_88067, P15_88071, x_88093, h4_88094, Value(t209538), ({ const Value t209537[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88075, undefined, t209537, uint32_t(1)); }), undefined); });
}
if (less(get(L5_88073, NM(65), SITE(132057)), Value(0.05), 1)) {
{
Value t_88095 = ({ double t209539 = (num(time_88074) * 0.52); add(Value(t209539), get(i_88068, NM(492), SITE(132058))); }); Value a2_88096 = get(L5_88073, NM(65), SITE(132059));
for (Walk t209540(listed({Value(0.0), Value(M_PI)})); t209540.next();) { Value d_88097 = t209540.now();
{
double u_88098 = std::cos(num(add(t_88095, d_88097))); double v_88099 = std::sin(num(add(t_88095, d_88097))); Value x_88100 = ({ const Value t209541 = P15_88071; ({ const Value t209542[] = {Value(0.0)}; invoke(t209541, NM(477), SITE(132060), t209542, uint32_t(1)); }); }); Value y_88101 = ({ const Value t209543 = P15_88071; ({ const Value t209544[] = {Value((H7_88076 + 1.9))}; invoke(t209543, NM(560), SITE(132061), t209544, uint32_t(1)); }); }); double L22_88102 = (260.0 * std::fabs(u_88098));
if (((v_88099 < (-0.05)) && (std::fabs(u_88098) < 0.4))) {
continue;
}
Value g_88103 = ({ const Value t209545 = c2_88072; ({ const Value t209546[] = {x_88100, y_88101, add(x_88100, Value((Jsign(u_88098) * L22_88102))), y_88101}; invoke(t209545, NM(301), SITE(132062), t209546, uint32_t(4)); }); });
(void)({ const Value t209547 = g_88103; ({ const Value t209548[] = {Value(0.0), ({ const Value t209549 = K2_88067; ({ const Value t209550[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_88096)))}; invoke(t209549, NM(555), SITE(132063), t209550, uint32_t(2)); }); })}; invoke(t209547, NM(45), SITE(132064), t209548, uint32_t(2)); }); });
(void)({ const Value t209551 = g_88103; ({ const Value t209552[] = {Value(1.0), ({ const Value t209553 = K2_88067; ({ const Value t209554[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t209553, NM(555), SITE(132065), t209554, uint32_t(2)); }); })}; invoke(t209551, NM(45), SITE(132066), t209552, uint32_t(2)); }); });
(void)({ const Value t209555 = g_88103; set(c2_88072, NM(27), t209555, SITE(132067)); t209555; });
(void)({ const Value t209556 = c2_88072; invoke(t209556, NM(119), SITE(132068), nullptr, uint32_t(0)); });
(void)({ const Value t209557 = c2_88072; ({ const Value t209558[] = {x_88100, y_88101}; invoke(t209557, NM(326), SITE(132069), t209558, uint32_t(2)); }); });
(void)({ const Value t209559 = c2_88072; ({ const Value t209560[] = {add(x_88100, Value((Jsign(u_88098) * L22_88102))), Value(((num(y_88101) - 5.0) - (12.0 * std::fabs(u_88098))))}; invoke(t209559, NM(276), SITE(132070), t209560, uint32_t(2)); }); });
(void)({ const Value t209561 = c2_88072; ({ const Value t209562[] = {add(x_88100, Value((Jsign(u_88098) * L22_88102))), add(add(y_88101, Value(5.0)), Value((12.0 * std::fabs(u_88098))))}; invoke(t209561, NM(276), SITE(132071), t209562, uint32_t(2)); }); });
(void)({ const Value t209563 = c2_88072; invoke(t209563, NM(277), SITE(132072), nullptr, uint32_t(0)); });
(void)({ const Value t209564 = c2_88072; invoke(t209564, NM(204), SITE(132073), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209565[] = {K2_88067, ({ const Value t209566 = P15_88071; ({ const Value t209567[] = {Value(0.0)}; invoke(t209566, NM(477), SITE(132074), t209567, uint32_t(1)); }); }), ({ const Value t209568 = P15_88071; ({ const Value t209569[] = {Value((H7_88076 + 1.9))}; invoke(t209568, NM(560), SITE(132075), t209569, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_88095))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_88095, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_88096)))}; call(G.glow3_3187, undefined, t209565, uint32_t(6)); });
}
}
return undefined;
}
// rail_ 110618
double f14634(double x_88490) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88490 + 62.0) * 0.115))))) * (1.0 - ((x_88490 + 62.0) / 150.0))));
}
// speedway 110667
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88520 = c[0]; Value i_88521 = c[1]; Value T6_88522 = c[2]; 
const Value t211040 = T6_88522; needObject(t211040); Value r4_88523 = get(t211040, NM(61), SITE(132950)); const Value t211041 = K2_88520; needObject(t211041); Value c2_88524 = get(t211041, NM(186), SITE(132951)); Value css12_88525 = get(t211041, NM(555), SITE(132952)); Value L5_88526 = get(t211041, NM(207), SITE(132953)); Value time_88527 = get(t211041, NM(502), SITE(132954)); Value P15_88528 = ({ const Value t211042[] = {K2_88520, i_88521, T6_88522}; call(G.begin_3433, undefined, t211042, uint32_t(3)); }); Value q2_88529 = ({ const Value t211043 = T6_88522; ({ const Value t211044[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t211043, NM(559), SITE(132955), t211044, uint32_t(1)); }); });
(void)({ const Value t211045 = P15_88528; ({ const Value t211046[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88529}; invoke(t211045, NM(562), SITE(132956), t211046, uint32_t(2)); }); });
Value rows6_88530 = Value(array());
{ double e_88531 = 1.0;
for (; (e_88531 < 8.0); (e_88531 = (e_88531 + 1.0))) {
(void)({ const Value t211048 = rows6_88530; ({ const Value t211049[] = {listed({listed({Value(((-92.0) - (e_88531 * 0.5))), Value((e_88531 * 3.2))}), listed({Value((92.0 + (e_88531 * 0.5))), Value((e_88531 * 3.2))})})}; invoke(t211048, NM(2), SITE(132957), t211049, uint32_t(1)); }); });
} }
(void)({ const Value t211050 = P15_88528; ({ const Value t211051[] = {rows6_88530, ({ const Value t211052[] = {get(K2_88520, NM(49), SITE(132958)), Value(0.4)}; call(css12_88525, undefined, t211052, uint32_t(2)); }), Value(0.7)}; invoke(t211050, NM(210), SITE(132959), t211051, uint32_t(3)); }); });
if (less(get(P15_88528, NM(302), SITE(132960)), Value(0.4), 1)) {
{ double e_88532 = 0.0;
for (; (e_88532 < 130.0); (e_88532 = (e_88532 + 1.0))) {
{
(void)({ const Value t211057 = ({ const Value t211054 = T6_88522; ({ const Value t211055[] = {({ Value t211056 = G.SHADE_3429; element(t211056, Jmod(e_88532, 6.0)); })}; invoke(t211054, NM(559), SITE(132961), t211055, uint32_t(1)); }); }); set(c2_88524, NM(27), t211057, SITE(132962)); t211057; });
(void)({ const Value t211058 = c2_88524; ({ const Value t211059[] = {({ const Value t211060 = P15_88528; ({ const Value t211061[] = {Value(((-88.0) + (176.0 * num(({ const Value t211062[] = {Value(e_88532), Value(1.0)}; call(G.hash_268, undefined, t211062, uint32_t(2)); })))))}; invoke(t211060, NM(477), SITE(132963), t211061, uint32_t(1)); }); }), ({ const Value t211063 = P15_88528; ({ const Value t211064[] = {Value((2.0 + (21.0 * num(({ const Value t211065[] = {Value(e_88532), Value(2.0)}; call(G.hash_268, undefined, t211065, uint32_t(2)); })))))}; invoke(t211063, NM(560), SITE(132964), t211064, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t211058, NM(46), SITE(132965), t211059, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t211066 = P15_88528; ({ const Value t211067[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t211068 = T6_88522; ({ const Value t211069[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t211068, NM(559), SITE(132966), t211069, uint32_t(1)); }); })}; invoke(t211066, NM(476), SITE(132967), t211067, uint32_t(5)); }); });
(void)({ const Value t211070 = P15_88528; ({ const Value t211071[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t211072[] = {K2_88520, ({ const Value t211073[] = {Value(1.0)}; call(r4_88523, undefined, t211073, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3185, undefined, t211072, uint32_t(3)); }), Value(false)}; invoke(t211070, NM(476), SITE(132968), t211071, uint32_t(6)); }); });
(void)({ const Value t211074 = P15_88528; ({ const Value t211075[] = {TX(13387), Value(0.0), Value(34.0), Value(5.0), ({ const Value t211076[] = {({ const Value t211077 = K2_88520; ({ const Value t211078[] = {({ const Value t211079 = L5_88526; ({ const Value t211080[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t211079, NM(193), SITE(132969), t211080, uint32_t(1)); }); }), get(L5_88526, NM(104), SITE(132970)), Value(0.05)}; invoke(t211077, NM(556), SITE(132971), t211078, uint32_t(3)); }); })}; call(css12_88525, undefined, t211076, uint32_t(1)); })}; invoke(t211074, NM(39), SITE(132972), t211075, uint32_t(5)); }); });
for (Walk t211081(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t211081.next();) { Value x_88533 = t211081.now();
{
(void)({ const Value t211082 = P15_88528; ({ const Value t211083[] = {listed({listed({listed({x_88533, Value(26.0)}), listed({x_88533, Value(48.0)})})}), ({ const Value t211084 = T6_88522; ({ const Value t211085[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211084, NM(559), SITE(132973), t211085, uint32_t(1)); }); }), Value(1.1)}; invoke(t211082, NM(210), SITE(132974), t211083, uint32_t(3)); }); });
(void)({ const Value t211086 = P15_88528; ({ const Value t211087[] = {Value((num(x_88533) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t211088 = T6_88522; ({ const Value t211089[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t211088, NM(559), SITE(132975), t211089, uint32_t(1)); }); })}; invoke(t211086, NM(476), SITE(132976), t211087, uint32_t(5)); }); });
if (less(get(L5_88526, NM(65), SITE(132977)), Value(0.02), 1)) {
{
(void)({ const Value t211090[] = {K2_88520, ({ const Value t211091 = P15_88528; ({ const Value t211092[] = {x_88533}; invoke(t211091, NM(477), SITE(132978), t211092, uint32_t(1)); }); }), ({ const Value t211093 = P15_88528; ({ const Value t211094[] = {Value(48.0)}; invoke(t211093, NM(560), SITE(132979), t211094, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88528, NM(302), SITE(132980)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88526, NM(65), SITE(132981)))))}; call(G.glow3_3187, undefined, t211090, uint32_t(6)); });
(void)({ const Value t211096 = ({ const Value t211095[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88526, NM(65), SITE(132982))}; call(css12_88525, undefined, t211095, uint32_t(2)); }); set(c2_88524, NM(27), t211096, SITE(132983)); t211096; });
(void)({ const Value t211097 = c2_88524; ({ const Value t211098[] = {({ const Value t211099 = P15_88528; ({ const Value t211100[] = {Value((num(x_88533) - 3.6))}; invoke(t211099, NM(477), SITE(132984), t211100, uint32_t(1)); }); }), ({ const Value t211101 = P15_88528; ({ const Value t211102[] = {Value(49.4)}; invoke(t211101, NM(560), SITE(132985), t211102, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88528, NM(302), SITE(132986))))), Value((1.8 * num(get(P15_88528, NM(302), SITE(132987)))))}; invoke(t211097, NM(46), SITE(132988), t211098, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t211103 = P15_88528; ({ const Value t211104[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t211105 = T6_88522; ({ const Value t211106[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211105, NM(559), SITE(132989), t211106, uint32_t(1)); }); })}; invoke(t211103, NM(476), SITE(132990), t211104, uint32_t(5)); }); });
{ double e_88534 = 0.0;
for (; (e_88534 < 7.0); (e_88534 = (e_88534 + 1.0))) {
{
double x_88535 = (Jmod(({ double t211113 = ({ double t211111 = ({ double t211109 = (num(time_88527) * (59.0 + (6.0 * num(({ const Value t211108[] = {Value(e_88534), Value(61.0)}; call(G.hash_268, undefined, t211108, uint32_t(2)); }))))); (t211109 + (e_88534 * 17.0)); }); (t211111 + (12.0 * num(({ const Value t211110[] = {Value(e_88534), Value(62.0)}; call(G.hash_268, undefined, t211110, uint32_t(2)); })))); }); (t211113 + (num(({ const Value t211112[] = {Value(3.0)}; call(r4_88523, undefined, t211112, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88535) < 108.0)) {
(void)({ const Value t211114 = P15_88528; ({ const Value t211115[] = {listed({listed({Value((x_88535 - 2.4)), Value(3.4)}), listed({Value((x_88535 - 2.0)), Value(4.3)}), listed({Value((x_88535 - 0.6)), Value(5.0)}), listed({Value((x_88535 + 0.9)), Value(4.9)}), listed({Value((x_88535 + 2.4)), Value(4.2)}), listed({Value((x_88535 + 2.6)), Value(3.4)})}), ({ const Value t211116 = T6_88522; ({ const Value t211117[] = {({ Value t211118 = G.SHADE_3429; element(t211118, Jmod(e_88534, 6.0)); })}; invoke(t211116, NM(559), SITE(132991), t211117, uint32_t(1)); }); }), Value(false)}; invoke(t211114, NM(562), SITE(132992), t211115, uint32_t(3)); }); });
}
}
} }
{ double e_88536 = 0.0;
for (; (e_88536 < 8.0); (e_88536 = (e_88536 + 1.0))) {
{
double x_88537 = ((-90.0) + (e_88536 * 25.6));
(void)({ const Value t211120 = P15_88528; ({ const Value t211121[] = {listed({listed({listed({Value(x_88537), Value(33.0)}), listed({Value(x_88537), Value(38.0)})})}), ({ const Value t211122[] = {get(K2_88520, NM(49), SITE(132993)), Value(0.5)}; call(css12_88525, undefined, t211122, uint32_t(2)); }), Value(0.7)}; invoke(t211120, NM(210), SITE(132994), t211121, uint32_t(3)); }); });
(void)({ const Value t211123 = P15_88528; ({ const Value t211124[] = {listed({listed({Value(x_88537), Value(38.0)}), listed({Value((x_88537 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t211125 = (num(time_88527) * 4.0); (t211125 + e_88536); })))))}), listed({Value(x_88537), Value(35.6)})}), ({ const Value t211126 = T6_88522; ({ const Value t211127[] = {({ Value t211128 = G.SHADE_3429; element(t211128, Jmod(e_88536, 6.0)); })}; invoke(t211126, NM(559), SITE(132995), t211127, uint32_t(1)); }); }), Value(false)}; invoke(t211123, NM(562), SITE(132996), t211124, uint32_t(3)); }); });
}
} }
return undefined;
}
// R6 110703
Value f14638(double x_88546, double d_88547, double h4_88548, Value f3_88549, Value P15_88541, Value b_88543) { 
(void)({ const Value t211157 = P15_88541; ({ const Value t211158[] = {listed({listed({Value((x_88546 - d_88547)), Value(0.0)}), listed({Value((x_88546 - d_88547)), Value((h4_88548 * 0.84))}), listed({Value((x_88546 - (d_88547 * 0.4))), Value((h4_88548 * 0.93))}), listed({Value(x_88546), Value(h4_88548)}), listed({Value((x_88546 + (d_88547 * 0.4))), Value((h4_88548 * 0.93))}), listed({Value((x_88546 + d_88547)), Value((h4_88548 * 0.84))}), listed({Value((x_88546 + d_88547)), Value(0.0)})}), f3_88549}; invoke(t211157, NM(562), SITE(133013), t211158, uint32_t(2)); }); });
(void)({ const Value t211159 = P15_88541; ({ const Value t211160[] = {listed({listed({Value((x_88546 - d_88547)), Value(0.0)}), listed({Value((x_88546 - (d_88547 * 2.1))), Value(0.0)}), listed({Value((x_88546 - d_88547)), Value((h4_88548 * 0.14))})}), b_88543}; invoke(t211159, NM(562), SITE(133014), t211160, uint32_t(2)); }); });
(void)({ const Value t211161 = P15_88541; ({ const Value t211162[] = {listed({listed({Value((x_88546 + d_88547)), Value(0.0)}), listed({Value((x_88546 + (d_88547 * 2.1))), Value(0.0)}), listed({Value((x_88546 + d_88547)), Value((h4_88548 * 0.14))})}), b_88543}; invoke(t211161, NM(562), SITE(133015), t211162, uint32_t(2)); }); });
(void)({ const Value t211163 = P15_88541; ({ const Value t211164[] = {Value((x_88546 - d_88547)), Value((h4_88548 * 0.4)), Value((d_88547 * 2.0)), Value((h4_88548 * 0.06)), b_88543, Value(false)}; invoke(t211163, NM(476), SITE(133016), t211164, uint32_t(6)); }); });
(void)({ const Value t211165 = P15_88541; ({ const Value t211166[] = {Value((x_88546 - d_88547)), Value((h4_88548 * 0.7)), Value(d_88547), Value((h4_88548 * 0.06)), b_88543, Value(false)}; invoke(t211165, NM(476), SITE(133017), t211166, uint32_t(6)); }); });
return undefined;
}
// volley 110880
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88635 = c[0]; Value q2_88636 = c[1]; Value T6_88637 = c[2]; 
Value P15_88638 = ({ const Value t211446[] = {K2_88635, T6_88637}; call(G.small6_3434, undefined, t211446, uint32_t(2)); }); Value t_88639 = get(K2_88635, NM(502), SITE(133174)); double u_88640 = Jmod((num(t_88639) * 0.55), 1.0); double side8_88641 = double(i32(std::floor((num(t_88639) * 0.55))) & i32(1.0)); Value x_88642 = ({ const Value t211447[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88641) ? (1.0 - u_88640) : u_88640))}; call(G.mix3_265, undefined, t211447, uint32_t(3)); }); double y_88643 = (2.0 + (((5.4 * u_88640) * (1.0 - u_88640)) * 1.6));
(void)({ const Value t211448 = P15_88638; ({ const Value t211449[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t211450 = T6_88637; ({ const Value t211451[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t211450, NM(204), SITE(133175), t211451, uint32_t(1)); }); }), Value(1.4)}; invoke(t211448, NM(210), SITE(133176), t211449, uint32_t(3)); }); });
(void)({ const Value t211452 = P15_88638; ({ const Value t211453[] = {({ Arr* t211454 = array(2); spread(t211454, ({ const Value t211455 = global(NM(122), SITE(133177)); ({ const Value t211456[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14652, "", 2, {}, 2))}; invoke(t211455, NM(123), SITE(133178), t211456, uint32_t(2)); }); })); spread(t211454, ({ const Value t211457 = global(NM(122), SITE(133179)); ({ const Value t211458[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14653, "", 2, {}, 2))}; invoke(t211457, NM(123), SITE(133180), t211458, uint32_t(2)); }); })); Value{t211454}; }), ({ const Value t211459 = T6_88637; ({ const Value t211460[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t211459, NM(204), SITE(133181), t211460, uint32_t(1)); }); }), Value(0.7)}; invoke(t211452, NM(210), SITE(133182), t211453, uint32_t(3)); }); });
(void)({ const Value t211461 = P15_88638; ({ const Value t211462[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t211463 = T6_88637; ({ const Value t211464[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t211463, NM(204), SITE(133183), t211464, uint32_t(1)); }); }), Value(1.6)}; invoke(t211461, NM(210), SITE(133184), t211462, uint32_t(3)); }); });
for (Walk t211465(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t211465.next();) { const Value t211466 = listOf(t211465.now()); Value a2_88648 = element(t211466, 0.0); Value d_88649 = element(t211466, 1.0);
{
bool hot3_88650 = (std::fabs((num(a2_88648) - num(x_88642))) < 1.6);
(void)({ const Value t211467[] = {K2_88635, ({ Value t211468 = add(get(q2_88636, NM(103), SITE(133185)), a2_88648); add(t211468, Value((0.3 * std::sin(num(add(Value((num(t_88639) * 1.3)), a2_88648)))))); }), get(q2_88636, NM(493), SITE(133186)), Value(({ double t211469 = (double(i32((num(a2_88648) * 10.0)) | i32(0.0)) + 80.0); (t211469 + double(i32(num(get(q2_88636, NM(495), SITE(133187)))) & i32(7.0))); })), made(SHAPE(2119), {d_88649, TX(500), (hot3_88650 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88640)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3440, undefined, t211467, uint32_t(5)); });
}
}
(void)({ const Value t211470 = P15_88638; ({ const Value t211471[] = {x_88642, Value(y_88643), Value(0.15), ({ const Value t211472 = T6_88637; ({ const Value t211473[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t211472, NM(204), SITE(133188), t211473, uint32_t(1)); }); })}; invoke(t211470, NM(349), SITE(133189), t211471, uint32_t(4)); }); });
return undefined;
}
// tortoise 111290
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88988 = c[0]; Value q2_88989 = c[1]; Value T6_88990 = c[2]; 
const Value t212403 = listOf(({ const Value t212402[] = {get(K2_88988, NM(502), SITE(133845)), Value(0.06), Value(3.0)}; call(G.turn_3465, undefined, t212402, uint32_t(3)); })); Value at19_88991 = element(t212403, 0.0); Value dir_88992 = element(t212403, 1.0);
(void)({ const Value t212404 = K2_88988; ({ const Value t212405[] = {TX(1473), add(get(q2_88989, NM(103), SITE(133846)), at19_88991), get(q2_88989, NM(493), SITE(133847)), made(SHAPE(2126), {dir_88992, TX(749), Value(1.7)})}; invoke(t212404, NM(1156), SITE(133848), t212405, uint32_t(4)); }); });
return undefined;
}
// shade 111648
Value w14725(const Call& c) { (void)c;      
return undefined;
}
// function 113107
Value w14822(const Call& c) { (void)c;     Value __89768 = c[0]; Value e_89769 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89769)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89769) * 2.5))});
}
// canefire 113258
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89880 = c[0]; Value i_89881 = c[1]; Value T6_89882 = c[2]; 
Value P15_89883 = ({ const Value t215056[] = {K2_89880, T6_89882}; call(G.P04_3496, undefined, t215056, uint32_t(2)); }); const Value t215057 = T6_89882; needObject(t215057); Value m3_89884 = get(t215057, NM(302), SITE(135322)); Value r4_89885 = get(t215057, NM(61), SITE(135323)); double on14_89886 = ({ Value t215059 = ({ const Value t215058[] = {K2_89880}; call(G.season2_3500, undefined, t215058, uint32_t(1)); }); (num(t215059) * (less(get(get(K2_89880, NM(501), SITE(135324)), NM(489), SITE(135325)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t215060 = P15_89883; ({ const Value t215061[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t215062 = T6_89882; ({ const Value t215063[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t215062, NM(559), SITE(135326), t215063, uint32_t(1)); }); }), Value(false)}; invoke(t215060, NM(562), SITE(135327), t215061, uint32_t(3)); }); });
if ((on14_89886 < 0.1)) {
return undefined;
}
double n3_89887 = 26.0;
{ double e_89889 = 0.0;
for (; (e_89889 < n3_89887); (e_89889 = (e_89889 + 1.0))) {
{
double x_89890 = ({ double t215066 = ((-100.0) + (e_89889 * 8.0)); (t215066 + ((num(({ const Value t215065[] = {Value((e_89889 + 80.0))}; call(r4_89885, undefined, t215065, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_89891 = (0.5 + (1.5 * num(({ const Value t215067[] = {Value((e_89889 + 120.0))}; call(r4_89885, undefined, t215067, uint32_t(1)); })))); double lean6_89892 = (0.6 * std::sin(({ double t215068 = (num(get(K2_89880, NM(502), SITE(135328))) * 2.1); (t215068 + (e_89889 * 2.3)); }))); double h4_89893 = ((({ double t215073 = (3.0 + (4.0 * num(({ const Value t215069[] = {Value(e_89889)}; call(r4_89885, undefined, t215069, uint32_t(1)); })))); (t215073 + (2.4 * std::sin(({ double t215072 = ({ Value t215071 = get(K2_89880, NM(502), SITE(135329)); (num(t215071) * (2.4 + (1.6 * num(({ const Value t215070[] = {Value((e_89889 + 60.0))}; call(r4_89885, undefined, t215070, uint32_t(1)); }))))); }); (t215072 + (e_89889 * 1.7)); })))); }) * g_89891) * on14_89886);
(void)({ const Value t215074 = P15_89883; ({ const Value t215075[] = {listed({listed({Value((x_89890 - (3.4 * g_89891))), Value(1.0)}), listed({Value((x_89890 - (1.8 * g_89891))), Value(((h4_89893 * 0.45) + 1.0))}), listed({Value(((x_89890 + lean6_89892) - 0.8)), Value(((h4_89893 * 0.7) + 1.0))}), listed({Value((x_89890 + lean6_89892)), Value((h4_89893 + 1.0))}), listed({Value((x_89890 + (0.9 * g_89891))), Value(((h4_89893 * 0.55) + 1.0))}), listed({Value((x_89890 + (1.9 * g_89891))), Value(((h4_89893 * 0.72) + 1.0))}), listed({Value((x_89890 + (3.4 * g_89891))), Value(1.0)})}), ({ const Value t215076 = K2_89880; ({ const Value t215077[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t215078[] = {Value((e_89889 + 40.0))}; call(r4_89885, undefined, t215078, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t215076, NM(555), SITE(135330), t215077, uint32_t(2)); }); }), Value(false)}; invoke(t215074, NM(562), SITE(135331), t215075, uint32_t(3)); }); });
}
} }
(void)({ const Value t215079[] = {K2_89880, ({ const Value t215080 = P15_89883; ({ const Value t215081[] = {Value(0.0)}; invoke(t215080, NM(477), SITE(135332), t215081, uint32_t(1)); }); }), ({ const Value t215082 = P15_89883; ({ const Value t215083[] = {Value(4.0)}; invoke(t215082, NM(560), SITE(135333), t215083, uint32_t(1)); }); }), Value((90.0 * num(m3_89884))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_89880, NM(207), SITE(135334)), NM(65), SITE(135335))))) * on14_89886))}; call(G.glow3_3187, undefined, t215079, uint32_t(6)); });
Value far8_89888 = ({ const Value t215086 = ({ const Value t215084[] = {Value(((-num(({ const Value t215085 = get(get(K2_89880, NM(501), SITE(135336)), NM(578), SITE(135337)); truthy(t215085) ? t215085 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t215084, uint32_t(3)); }); truthy(t215086) ? t215086 : Value(90.0); });
{ double e_89894 = 0.0;
for (; (e_89894 < 60.0); (e_89894 = (e_89894 + 1.0))) {
{
const Value t215090 = listOf(({ Value t215088 = get(K2_89880, NM(502), SITE(135338)); double t215089 = e_89894; f418(t215088, Value(0.012), Value(t215089), get(i_89881, NM(492), SITE(135339))); })); Value u_89895 = element(t215090, 0.0); Value f3_89896 = element(t215090, 1.0); double x_89897 = ({ double t215093 = ({ double t215092 = (num(({ const Value t215091[] = {Value(1.0)}; call(f3_89896, undefined, t215091, uint32_t(1)); })) - 0.5); (t215092 * (150.0 - (60.0 * num(u_89895)))); }); (t215093 + ((num(u_89895) * num(u_89895)) * num(far8_89888))); }); double y_89898 = (3.0 + (Jpow(num(u_89895), 0.85) * 230.0));
(void)({ Value t215105 = get(K2_89880, NM(186), SITE(135340)); Value t215106 = ({ const Value t215094 = P15_89883; ({ const Value t215095[] = {Value(x_89897)}; invoke(t215094, NM(477), SITE(135341), t215095, uint32_t(1)); }); }); Value t215107 = ({ const Value t215096 = P15_89883; ({ const Value t215097[] = {Value(y_89898)}; invoke(t215096, NM(560), SITE(135342), t215097, uint32_t(1)); }); }); double t215108 = (({ double t215099 = (14.0 + (6.0 * num(({ const Value t215098[] = {Value(2.0)}; call(f3_89896, undefined, t215098, uint32_t(1)); })))); (t215099 + (44.0 * num(u_89895))); }) * num(m3_89884)); Value t215109 = ({ const Value t215100 = K2_89880; ({ const Value t215101[] = {({ const Value t215102 = get(K2_89880, NM(207), SITE(135343)); ({ const Value t215103[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t215102, NM(193), SITE(135344), t215103, uint32_t(1)); }); }), get(get(K2_89880, NM(207), SITE(135345)), NM(579), SITE(135346)), Value((0.25 + (0.55 * num(u_89895))))}; invoke(t215100, NM(556), SITE(135347), t215101, uint32_t(3)); }); }); double t215110 = ({ double t215104 = ((0.34 * on14_89886) * Jpow((1.0 - num(u_89895)), 1.2)); (t215104 * Jmin(1.0, (num(u_89895) * 14.0))); }); f425(t215105, t215106, t215107, t215108, t215109, Value(t215110), Value(e_89894)); });
}
} }
return undefined;
}
// key 114290
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90496 = c[0]; Value k_90497 = c[1]; Value X_90498 = c[2]; Value z_90499 = c[3]; Value share9_90500 = c[4]; 
return Value((num(({ Value t216900 = ({ const Value t216898[] = {sd_90496, add(k_90497, Value(200.0)), Value((num(X_90498) / ((num(z_90499) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t216898, uint32_t(3)); }); add(t216900, Value((0.35 * num(({ const Value t216899[] = {sd_90496, add(k_90497, Value(240.0)), Value((num(X_90498) / ((num(z_90499) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t216899, uint32_t(3)); }))))); })) - num(share9_90500)));
}
// species 114899
Value w14991(const Call& c) { (void)c;     Value r4_90566 = c[0]; 
return (less(r4_90566, Value(0.7), 0) ? listed({TX(2241), Value(11.0), Value(18.0)}) : (less(r4_90566, Value(0.86), 0) ? listed({TX(13514), Value(14.0), Value(22.0)}) : listed({TX(2247), Value(6.0), Value(10.0)})));
}
// garden 116160
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91123 = c[0]; Value w_91124 = c[1]; Value h4_91125 = c[2]; Value sd_91126 = c[3]; 
double W9_91128 = (7.6 + (num(f15119(Value(1.0), sd_91126)) * 1.6)); double x_91129 = ((-6.6) + (num(f15119(Value(2.0), sd_91126)) * 1.2)); double H7_91130 = (less(h4_91125, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_91131 = ({ Value t217885 = G.PLASTER3_3666; element(t217885, std::floor((6.0 * num(f15119(Value(3.0), sd_91126))))); }); Value roof6_91132 = (less(f15119(Value(4.0), sd_91126), Value(0.4), 0) ? null : ({ Value t217886 = G.ROOFS4_3667; element(t217886, std::floor((4.0 * num(f15119(Value(5.0), sd_91126))))); }));
(void)({ const Value t217887 = B14_91123; ({ const Value t217888[] = {Value(x_91129), Value(0.0), Value(W9_91128), Value(H7_91130), wall6_91131}; invoke(t217887, NM(476), SITE(136931), t217888, uint32_t(5)); }); });
(void)({ const Value t217889[] = {B14_91123, Value((x_91129 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3636, Value(less(f15119(Value(6.0), sd_91126), Value(0.8), 0))}; call(G.win2_3663, undefined, t217889, uint32_t(7)); });
(void)({ const Value t217890[] = {B14_91123, Value((x_91129 + 3.0)), Value(1.0), Value(2.1), ({ Value t217891 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t217891, std::floor((3.0 * num(f15119(Value(7.0), sd_91126))))); })}; call(G.door2_3664, undefined, t217890, uint32_t(5)); });
(void)({ const Value t217892[] = {B14_91123, Value((x_91129 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3636, Value(less(f15119(Value(8.0), sd_91126), Value(0.7), 0))}; call(G.win2_3663, undefined, t217892, uint32_t(7)); });
if ((H7_91130 > 4.0)) {
for (Walk t217893(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t217893.next();) { const Value t217894 = listOf(t217893.now()); Value e_91136 = element(t217894, 0.0); Value k_91137 = element(t217894, 1.0);
(void)({ const Value t217895[] = {B14_91123, add(Value(x_91129), e_91136), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3636, Value(less(f15119(k_91137, sd_91126), Value(0.6), 0))}; call(G.win2_3663, undefined, t217895, uint32_t(7)); });
}
}
if (truthy(roof6_91132)) {
{
(void)({ const Value t217896[] = {B14_91123, listed({listed({Value((x_91129 - 0.5)), Value(H7_91130)}), listed({Value((x_91129 + (W9_91128 * 0.2))), Value((H7_91130 + 2.4))}), listed({Value((x_91129 + (W9_91128 * 0.8))), Value((H7_91130 + 2.4))}), listed({Value(((x_91129 + W9_91128) + 0.5)), Value(H7_91130)})}), roof6_91132}; call(G.tiles2_3665, undefined, t217896, uint32_t(3)); });
(void)({ const Value t217897[] = {B14_91123, Value((x_91129 + (W9_91128 * 0.42))), Value((H7_91130 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3636, Value(less(f15119(Value(12.0), sd_91126), Value(0.5), 0))}; call(G.win2_3663, undefined, t217897, uint32_t(7)); });
}
} else {
{
(void)({ const Value t217898 = B14_91123; ({ const Value t217899[] = {Value((x_91129 - 0.3)), Value(H7_91130), Value((W9_91128 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t217898, NM(476), SITE(136932), t217899, uint32_t(5)); }); });
(void)({ const Value t217900 = B14_91123; ({ const Value t217901[] = {Value((x_91129 - 0.2)), Value((H7_91130 + 0.3)), Value((W9_91128 + 0.4)), Value(1.0), sd_91126, Value(1.0)}; invoke(t217900, NM(97), SITE(136933), t217901, uint32_t(6)); }); });
}
}
double gx_91133 = ((x_91129 + W9_91128) + 0.7); double gw_91134 = (6.9 - gx_91133);
if ((gw_91134 > 3.0)) {
{
if (less(f15119(Value(13.0), sd_91126), Value(0.5), 0)) {
{
(void)({ const Value t217902 = B14_91123; ({ const Value t217903[] = {listed({listed({Value(gx_91133), Value(0.0)}), listed({Value(gx_91133), Value(1.7)}), listed({Value((gx_91133 + (gw_91134 / 2.0))), Value(2.6)}), listed({Value((gx_91133 + gw_91134)), Value(1.7)}), listed({Value((gx_91133 + gw_91134)), Value(0.0)})}), ({ const Value t217904 = B14_91123; ({ const Value t217905[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t217904, NM(220), SITE(136934), t217905, uint32_t(3)); }); }), Value(0.7)}; invoke(t217902, NM(562), SITE(136935), t217903, uint32_t(3)); }); });
(void)({ const Value t217906 = B14_91123; ({ const Value t217907[] = {Value((gx_91133 + 0.2)), Value(0.1), Value((gw_91134 - 0.4)), Value(0.9), add(sd_91126, Value(2.0)), Value(1.0)}; invoke(t217906, NM(97), SITE(136936), t217907, uint32_t(6)); }); });
{ double e_91138 = (gx_91133 + 0.9);
for (; (e_91138 < (gx_91133 + gw_91134)); (void)(e_91138 = (e_91138 + 0.9))) {
(void)({ const Value t217909 = B14_91123; ({ const Value t217910[] = {listed({listed({Value(e_91138), Value(0.0)}), listed({Value(e_91138), Value(2.1)})}), G.WHITE19_3656, Value(0.05), Value(0.8)}; invoke(t217909, NM(49), SITE(136937), t217910, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t217911 = B14_91123; ({ const Value t217912[] = {listed({listed({Value((gx_91133 + (gw_91134 / 2.0))), Value(0.0)}), listed({Value((gx_91133 + (gw_91134 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t217911, NM(49), SITE(136938), t217912, uint32_t(3)); }); });
for (Walk t217913(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t217913.next();) { const Value t217914 = listOf(t217913.now()); Value a2_91139 = element(t217914, 0.0); Value b_91140 = element(t217914, 1.0); Value q2_91141 = element(t217914, 2.0);
(void)({ const Value t217915 = B14_91123; ({ const Value t217916[] = {add(Value((gx_91133 + (gw_91134 / 2.0))), a2_91139), b_91140, q2_91141, ({ Value t217917 = G.LEAFS_3642; element(t217917, double(i32(num(add(sd_91126, Value(less(a2_91139, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t217915, NM(349), SITE(136939), t217916, uint32_t(4)); }); });
}
{ double i_91142 = 0.0;
for (; (i_91142 < 12.0); (i_91142 = (i_91142 + 1.0))) {
(void)({ const Value t217919 = B14_91123; ({ const Value t217920[] = {Value(((gx_91133 + (gw_91134 / 2.0)) + (1.5 * ((num(f15119(Value((20.0 + i_91142)), sd_91126)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15119(Value((40.0 + i_91142)), sd_91126))))), Value(0.13), (less(f15119(Value(14.0), sd_91126), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t217919, NM(349), SITE(136940), t217920, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t217921 = B14_91123; ({ const Value t217922[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_91126, Value(5.0)), Value(1.3)}; invoke(t217921, NM(97), SITE(136941), t217922, uint32_t(6)); }); });
{ double e_91143 = (x_91129 + 2.6);
for (; (e_91143 < (x_91129 + 4.4)); (void)(e_91143 = (e_91143 + 0.26))) {
(void)({ const Value t217924 = B14_91123; ({ const Value t217925[] = {Value(e_91143), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217924, NM(476), SITE(136942), t217925, uint32_t(6)); }); });
} }
return undefined;
}
// old 116190
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91144 = c[0]; Value w_91145 = c[1]; Value h4_91146 = c[2]; Value sd_91147 = c[3]; Value n3_91148 = c[4]; 
for (Walk t217927(listed({Value(0.0), Value(1.0)})); t217927.next();) { Value s2_91149 = t217927.now();
{
double W9_91151 = 7.0; double x_91152 = ((-7.1) + (num(s2_91149) * 7.15)); double H7_91153 = ({ double t217928 = (num(h4_91146) - 2.6); (t217928 - (num(f15121(1.0, sd_91147, s2_91149)) * 1.4)); }); Value wall6_91154 = ({ Value t217929 = G.PLASTER3_3666; element(t217929, std::floor((6.0 * num(f15121(2.0, sd_91147, s2_91149))))); }); Value roof6_91155 = ({ Value t217930 = G.ROOFS4_3667; element(t217930, std::floor((4.0 * num(f15121(3.0, sd_91147, s2_91149))))); }); bool timber2_91156 = less(f15121(4.0, sd_91147, s2_91149), Value(0.45), 0);
if (less(f15121(5.0, sd_91147, s2_91149), Value(0.55), 0)) {
(void)({ const Value t217931[] = {B14_91144, listed({listed({Value((x_91152 - 0.2)), Value(H7_91153)}), listed({Value((x_91152 + (W9_91151 / 2.0))), Value((H7_91153 + 3.6))}), listed({Value(((x_91152 + W9_91151) + 0.2)), Value(H7_91153)})}), roof6_91155}; call(G.tiles2_3665, undefined, t217931, uint32_t(3)); });
} else {
{
(void)({ const Value t217932 = B14_91144; ({ const Value t217933[] = {listed({listed({Value(x_91152), Value(H7_91153)}), listed({Value(x_91152), Value((H7_91153 + 1.0))}), listed({Value((x_91152 + 1.1)), Value((H7_91153 + 1.0))}), listed({Value((x_91152 + 1.1)), Value((H7_91153 + 2.0))}), listed({Value((x_91152 + 2.2)), Value((H7_91153 + 2.0))}), listed({Value((x_91152 + 2.2)), Value((H7_91153 + 3.0))}), listed({Value(((x_91152 + W9_91151) - 2.2)), Value((H7_91153 + 3.0))}), listed({Value(((x_91152 + W9_91151) - 2.2)), Value((H7_91153 + 2.0))}), listed({Value(((x_91152 + W9_91151) - 1.1)), Value((H7_91153 + 2.0))}), listed({Value(((x_91152 + W9_91151) - 1.1)), Value((H7_91153 + 1.0))}), listed({Value((x_91152 + W9_91151)), Value((H7_91153 + 1.0))}), listed({Value((x_91152 + W9_91151)), Value(H7_91153)})}), wall6_91154}; invoke(t217932, NM(562), SITE(136943), t217933, uint32_t(2)); }); });
}
}
(void)({ const Value t217934 = B14_91144; ({ const Value t217935[] = {Value(x_91152), Value(0.0), Value(W9_91151), Value(H7_91153), wall6_91154}; invoke(t217934, NM(476), SITE(136944), t217935, uint32_t(5)); }); });
(void)({ const Value t217936[] = {B14_91144, Value(((x_91152 + (W9_91151 / 2.0)) - 0.55)), Value((H7_91153 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3636, Value(less(f15121(6.0, sd_91147, s2_91149), Value(0.5), 0))}; call(G.win2_3663, undefined, t217936, uint32_t(7)); });
double f3_91157 = Jmax(1.0, Jround(((H7_91153 - 3.6) / 2.9))); double hh_91158 = ((H7_91153 - 3.6) / f3_91157);
{ double i_91160 = 0.0;
for (; (i_91160 < f3_91157); (i_91160 = (i_91160 + 1.0))) {
{ double e_91161 = 0.0;
for (; (e_91161 < 3.0); (e_91161 = (e_91161 + 1.0))) {
{
double X_91162 = ((x_91152 + 0.75) + (e_91161 * 2.1)); double Y_91163 = (4.3 + (i_91160 * hh_91158));
(void)({ const Value t217939[] = {B14_91144, Value(X_91162), Value(Y_91163), Value(1.25), Value(1.5), G.WARM21_3636, Value(less(f15121(({ double t217940 = (20.0 + (i_91160 * 3.0)); (t217940 + e_91161); }), sd_91147, s2_91149), Value(0.62), 0))}; call(G.win2_3663, undefined, t217939, uint32_t(7)); });
if (!timber2_91156) {
for (Walk t217941(listed({Value((-0.55)), Value(1.32)})); t217941.next();) { Value q2_91164 = t217941.now();
(void)({ const Value t217942 = B14_91144; ({ const Value t217943[] = {add(Value(X_91162), q2_91164), Value((Y_91163 - 0.05)), Value(0.42), Value(1.6), ({ Value t217944 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t217944, std::floor((3.0 * num(f15121(7.0, sd_91147, s2_91149))))); }), Value(0.4)}; invoke(t217942, NM(476), SITE(136945), t217943, uint32_t(6)); }); });
}
}
if (less(f15121(({ double t217945 = (40.0 + (i_91160 * 3.0)); (t217945 + e_91161); }), sd_91147, s2_91149), Value(0.4), 0)) {
(void)({ const Value t217946 = B14_91144; ({ const Value t217947[] = {Value((X_91162 - 0.1)), Value((Y_91163 - 0.4)), Value(1.5), Value(0.45), add(sd_91147, Value(e_91161)), Value(1.3)}; invoke(t217946, NM(97), SITE(136946), t217947, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_91156) {
{
{ double i_91165 = 0.0;
for (; (i_91165 <= f3_91157); (i_91165 = (i_91165 + 1.0))) {
(void)({ const Value t217949 = B14_91144; ({ const Value t217950[] = {Value(x_91152), Value(((3.6 + (i_91165 * hh_91158)) - 0.1)), Value(W9_91151), Value(0.22), G.TIMBER_3668, Value(0.3)}; invoke(t217949, NM(476), SITE(136947), t217950, uint32_t(6)); }); });
} }
{ double e_91166 = 0.0;
for (; (e_91166 < 4.0); (e_91166 = (e_91166 + 1.0))) {
(void)({ const Value t217952 = B14_91144; ({ const Value t217953[] = {Value((x_91152 + (e_91166 * 2.27))), Value(3.6), Value(0.2), Value((H7_91153 - 3.6)), G.TIMBER_3668, Value(0.3)}; invoke(t217952, NM(476), SITE(136948), t217953, uint32_t(6)); }); });
} }
(void)({ const Value t217954 = B14_91144; ({ const Value t217955[] = {listed({listed({Value((x_91152 + 0.2)), Value(3.7)}), listed({Value((x_91152 + 2.0)), Value((3.6 + hh_91158))})}), G.TIMBER_3668, Value(0.18)}; invoke(t217954, NM(49), SITE(136949), t217955, uint32_t(3)); }); });
(void)({ const Value t217956 = B14_91144; ({ const Value t217957[] = {listed({listed({Value(((x_91152 + W9_91151) - 0.2)), Value(3.7)}), listed({Value(((x_91152 + W9_91151) - 2.0)), Value((3.6 + hh_91158))})}), G.TIMBER_3668, Value(0.18)}; invoke(t217956, NM(49), SITE(136950), t217957, uint32_t(3)); }); });
}
}
if (less(f15121(8.0, sd_91147, s2_91149), Value(0.5), 0)) {
{
(void)({ const Value t217958 = B14_91144; ({ const Value t217959[] = {Value(x_91152), Value(0.0), Value(W9_91151), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t217958, NM(476), SITE(136951), t217959, uint32_t(6)); }); });
{ double e_91167 = 0.0;
for (; (e_91167 < 3.0); (e_91167 = (e_91167 + 1.0))) {
{
double X_91168 = ((x_91152 + 0.5) + (e_91167 * 2.15));
(void)({ const Value t217961 = B14_91144; ({ const Value t217962[] = {listed({listed({Value(X_91168), Value(0.0)}), listed({Value(X_91168), Value(2.0)}), listed({Value(X_91168), Value(3.1), Value((X_91168 + 0.85)), Value(3.1)}), listed({Value((X_91168 + 1.7)), Value(3.1), Value((X_91168 + 1.7)), Value(2.0)}), listed({Value((X_91168 + 1.7)), Value(0.0)})}), ({ const Value t217963 = B14_91144; ({ const Value t217964[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t217963, NM(220), SITE(136952), t217964, uint32_t(3)); }); }), Value(0.6)}; invoke(t217961, NM(562), SITE(136953), t217962, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t217965 = B14_91144; ({ const Value t217966[] = {Value((x_91152 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t217967 = B14_91144; ({ const Value t217968[] = {G.WARM21_3636, Value(0.95), Value(0.45)}; invoke(t217967, NM(220), SITE(136954), t217968, uint32_t(3)); }); }), Value(0.7)}; invoke(t217965, NM(476), SITE(136955), t217966, uint32_t(6)); }); });
{ double e_91169 = 0.0;
for (; (e_91169 < 7.0); (e_91169 = (e_91169 + 1.0))) {
(void)({ const Value t217970 = B14_91144; ({ const Value t217971[] = {Value(((x_91152 + 0.7) + (e_91169 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15121((60.0 + e_91169), sd_91147, s2_91149))))), ({ const Value t217972[] = {B14_91144, ({ Value t217973 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t217973, Jmod(e_91169, 4.0)); })}; call(G.dim4_3662, undefined, t217972, uint32_t(2)); }), Value(0.0)}; invoke(t217970, NM(476), SITE(136956), t217971, uint32_t(6)); }); });
} }
(void)({ const Value t217974[] = {B14_91144, Value((x_91152 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3668}; call(G.door2_3664, undefined, t217974, uint32_t(5)); });
(void)({ const Value t217975 = B14_91144; ({ const Value t217976[] = {listed({listed({Value((x_91152 + 0.3)), Value(3.1)}), listed({Value((x_91152 + 0.1)), Value(2.6)}), listed({Value((x_91152 + 4.7)), Value(2.6)}), listed({Value((x_91152 + 4.5)), Value(3.1)})}), ({ Value t217977 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t217977, std::floor((3.0 * num(f15121(9.0, sd_91147, s2_91149))))); })}; invoke(t217975, NM(562), SITE(136957), t217976, uint32_t(2)); }); });
(void)({ const Value t217978 = B14_91144; ({ const Value t217979[] = {({ const Value t217980[] = {G.OLD2_3670, add(Value((num(n3_91148) * 2.0)), s2_91149)}; call(G.nameAt_3669, undefined, t217980, uint32_t(2)); }), Value((x_91152 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_91144, NM(126), SITE(136958))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t217978, NM(39), SITE(136959), t217979, uint32_t(5)); }); });
}
}
(void)({ const Value t217981 = B14_91144; ({ const Value t217982[] = {listed({listed({Value((x_91152 + 6.7)), Value(3.0)}), listed({Value((x_91152 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t217981, NM(49), SITE(136960), t217982, uint32_t(3)); }); });
(void)({ const Value t217983 = B14_91144; ({ const Value t217984[] = {Value((x_91152 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t217985 = B14_91144; ({ const Value t217986[] = {G.WARM21_3636, Value(1.0), Value(0.7)}; invoke(t217985, NM(220), SITE(136961), t217986, uint32_t(3)); }); }), Value(0.5)}; invoke(t217983, NM(476), SITE(136962), t217984, uint32_t(6)); }); });
if (truthy(get(B14_91144, NM(126), SITE(136963)))) {
(void)({ const Value t217987 = B14_91144; ({ const Value t217988[] = {Value((x_91152 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3636, Value(0.5)}; invoke(t217987, NM(524), SITE(136964), t217988, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tubesAt 116963
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91523 = c[0]; Value z_91524 = c[1]; Value time_91525 = c[2]; Value t218890 = c[3]; if (t218890.undef()) t218890 = Value(2.0); Value many4_91526 = t218890; 
Value a2_91527 = ({ const Value t218891 = Q6_91523; ({ const Value t218892[] = {z_91524}; invoke(t218891, NM(60), SITE(137481), t218892, uint32_t(1)); }); }); Value b_91528 = ({ const Value t218893 = Q6_91523; ({ const Value t218894[] = {z_91524}; invoke(t218893, NM(129), SITE(137482), t218894, uint32_t(1)); }); }); double T6_91529 = (num(add(Value(700.0), b_91528)) - num(a2_91527)); double n3_91530 = Jmax(1.0, Jround((T6_91529 / 1600.0))); Value l_91531 = Value(array());
{ double j_91532 = 0.0;
for (; less(Value(j_91532), many4_91526, 0); (j_91532 = (j_91532 + 1.0))) {
{ double i_91533 = 0.0;
for (; (i_91533 < n3_91530); (i_91533 = (i_91533 + 1.0))) {
{
double u_91534 = (num(({ const Value t218897[] = {({ Value t218899 = ({ Value t218898 = add(time_91525, Value((j_91532 * 23.0))); add(t218898, Value(Jmod(num(get(Q6_91523, NM(492), SITE(137483))), 40.0))); }); add(t218899, Value((((i_91533 * T6_91529) / n3_91530) / 34.0))); }), Value(34.0), Value(T6_91529)}; call(G.flow_3695, undefined, t218897, uint32_t(3)); })) - 300.0);
(void)({ const Value t218900 = l_91531; ({ const Value t218901[] = {made(SHAPE(2173), {(truthy(double(i32(j_91532) & i32(1.0))) ? Value((num(b_91528) - u_91534)) : add(a2_91527, Value(u_91534))), Value((truthy(double(i32(j_91532) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91532)})}; invoke(t218900, NM(2), SITE(137484), t218901, uint32_t(1)); }); });
}
} }
} }
return l_91531;
}
// function 116998
Value w15226(const Call& c) { (void)c;     Value a2_91563 = c[0]; Value e_91564 = c[1]; 
return add(a2_91563, element(e_91564, 1.0));
}
// balconies 117318
Value w15230(const Call& c) { (void)c;     Value sd_91572 = c[0]; Value w_91573 = c[1]; Value h4_91574 = c[2]; 
Value l_91576 = Value(array());
{ double f3_91578 = 0.0;
for (; ({ double t218948 = f3_91578; (t218948 < Jround(((num(h4_91574) - 4.1) / 3.3))); }); (f3_91578 = (f3_91578 + 1.0))) {
if (less(f15231((20.0 + f3_91578), sd_91572), Value(0.62), 0)) {
(void)({ const Value t218949 = l_91576; ({ const Value t218950[] = {listed({Value(({ double t218951 = ((-num(w_91573)) / 2.0); (t218951 + (num(w_91573) * (0.06 + (0.3 * num(f15231((30.0 + f3_91578), sd_91572)))))); })), Value((num(w_91573) * (0.3 + (0.4 * num(f15231((40.0 + f3_91578), sd_91572)))))), Value((4.6 + (f3_91578 * 3.3)))})}; invoke(t218949, NM(2), SITE(137545), t218950, uint32_t(1)); }); });
}
} }
return l_91576;
}
// p 119499
Value f15315(Value z_91859, Value h4_91860, Value d_91861, Value K2_91855, Value X_91856, Value G23_91857) { if (missing(d_91861)) d_91861 = Value(0.0); 
return listed({({ const Value t219575 = K2_91855; ({ const Value t219576[] = {add(X_91856, d_91861), z_91859}; invoke(t219575, NM(592), SITE(137891), t219576, uint32_t(2)); }); }), ({ const Value t219577 = K2_91855; ({ const Value t219578[] = {add(G23_91857, h4_91860), z_91859}; invoke(t219577, NM(593), SITE(137892), t219578, uint32_t(2)); }); })});
}
Value w15315(const Call& c) { (void)c; const Value K2_91855 = c.fn->held_()[0]; const Value X_91856 = c.fn->held_()[1]; const Value G23_91857 = c.fn->held_()[2]; return Value(f15315(c[0], c[1], c[2], K2_91855, X_91856, G23_91857)); }
// mat5 120524
Value f15387(Value q2_92311, Value K2_92304, Value T6_92307) { 
return ({ const Value t220967 = K2_92304; ({ const Value t220968[] = {({ const Value t220969 = T6_92307; ({ const Value t220970[] = {q2_92311}; invoke(t220969, NM(876), SITE(138691), t220970, uint32_t(1)); }); })}; invoke(t220967, NM(555), SITE(138692), t220968, uint32_t(1)); }); });
}
Value w15387(const Call& c) { (void)c; const Value K2_92304 = c.fn->held_()[0]; const Value T6_92307 = c.fn->held_()[1]; return Value(f15387(c[0], K2_92304, T6_92307)); }
// yukata 121996
Value w15505(const Call& c) { (void)c;     Value d_92880 = c[0]; 
return Value((less(d_92880, Value(182.0), 1) && less(d_92880, Value(246.0), 0)));
}
// function 123996
Value w15629(const Call& c) { (void)c;   const Value X_93537 = c.fn->held_()[0]; const Value q2_93538 = c.fn->held_()[1]; const Value k_93539 = c.fn->held_()[2];  Value K3_93540 = c[0]; 
return ({ const Value t223323 = ({ const Value t223322 = K3_93540; Value t223321 = get(t223322, NM(1769), SITE(139961)); if (!truthy(t223321)) { t223321 = Value(array()); set(t223322, NM(1769), t223321, SITE(139962)); } t223321; }); ({ const Value t223324[] = {listed({X_93537, q2_93538, k_93539})}; invoke(t223323, NM(2), SITE(139963), t223324, uint32_t(1)); }); });
}
// grove 125151
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93780 = c[0]; Value i_93781 = c[1]; Value T6_93782 = c[2]; 
Value P15_93783 = ({ const Value t223811[] = {K2_93780, T6_93782}; call(G.at10_4024, undefined, t223811, uint32_t(2)); }); Value s2_93784 = get(i_93781, NM(492), SITE(140203));
(void)({ const Value t223812[] = {K2_93780, P15_93783, listed({listed({Value((-13.0)), Value(14.0), TX(2445)}), listed({Value((-7.0)), Value(20.0), TX(2387)}), listed({Value((-2.0)), Value(23.0), TX(2387)}), listed({Value(3.0), Value(21.0), TX(2387)}), listed({Value(8.0), Value(18.0), TX(2445)}), listed({Value(13.0), Value(15.0), TX(2387)}), listed({Value(17.0), Value(9.0), TX(2388)}), listed({Value((-18.0)), Value(9.0), TX(2388)})}), s2_93784}; call(G.trees_4029, undefined, t223812, uint32_t(4)); });
(void)f3944(K2_93780, P15_93783, 2.0, 6.0, made(SHAPE(2213), {s2_93784, Value(false)}));
(void)({ const Value t223813[] = {K2_93780, P15_93783, Value((-4.4)), Value(4.2), G.VERM_3901, Value(object())}; call(G.torii_3927, undefined, t223813, uint32_t(6)); });
(void)({ const Value t223814[] = {K2_93780, P15_93783, Value(7.0), Value(1.8)}; call(G.lantern_4018, undefined, t223814, uint32_t(4)); });
return undefined;
}
// trawlers 125674
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94170 = c[0]; Value i_94171 = c[1]; Value T6_94172 = c[2]; 
{ double e_94173 = 0.0;
for (; (e_94173 < 3.0); (e_94173 = (e_94173 + 1.0))) {
{
const Value t225014 = listOf((truthy(get(K2_94170, NM(780), SITE(140839))) ? listed({Value(((e_94173 * 46.0) - 46.0)), Value(((-60.0) * e_94173)), Value((truthy(double(i32(e_94173) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t225009[] = {({ Value t225013 = ({ Value t225010 = get(K2_94170, NM(502), SITE(140837)); add(t225010, Value((260.0 * e_94173))); }); add(t225013, Value((300.0 * num(({ const Value t225011 = T6_94172; ({ const Value t225012[] = {Value(e_94173)}; invoke(t225011, NM(61), SITE(140838), t225012, uint32_t(1)); }); }))))); }), Value((3.0 + e_94173)), Value(600.0), Value(60.0)}; call(G.lap_2984, undefined, t225009, uint32_t(4)); }))); Value u_94174 = element(t225014, 0.0); Value off3_94175 = element(t225014, 1.0); Value h4_94176 = element(t225014, 2.0); Value z_94177 = add(({ Value t225015 = get(i_94171, NM(493), SITE(140840)); add(t225015, Value((60.0 * e_94173))); }), off3_94175); Value P15_94178 = ({ const Value t225016[] = {K2_94170, ({ const Value t225017 = K2_94170; ({ const Value t225018[] = {add(get(i_94171, NM(103), SITE(140841)), u_94174), z_94177}; invoke(t225017, NM(592), SITE(140842), t225018, uint32_t(2)); }); }), Value(({ Value t225023 = ({ const Value t225019 = K2_94170; ({ const Value t225020[] = {Value(0.0), z_94177}; invoke(t225019, NM(593), SITE(140843), t225020, uint32_t(2)); }); }); (num(t225023) - ({ double t225022 = (0.3 * std::sin(({ double t225021 = (num(get(K2_94170, NM(502), SITE(140844))) * 0.7); (t225021 + e_94173); }))); (t225022 * num(get(T6_94172, NM(302), SITE(140845)))); })); })), Value((({ Value t225024 = get(K2_94170, NM(116), SITE(140846)); (num(t225024) / num(add(z_94177, get(K2_94170, NM(587), SITE(140847))))); }) * 1.5)), get(T6_94172, NM(49), SITE(140848)), ({ const Value t225025[] = {h4_94176, Value(0.3)}; call(G.broad_2986, undefined, t225025, uint32_t(2)); })}; call(G.pen6_3907, undefined, t225016, uint32_t(6)); });
(void)({ const Value t225026[] = {K2_94170, P15_94178, ({ double t225027 = e_94173; add(Value(t225027), get(i_94171, NM(492), SITE(140849))); }), get(T6_94172, NM(559), SITE(140850))}; call(G.boat3_4044, undefined, t225026, uint32_t(4)); });
}
} }
return undefined;
}
// function 125765
Value w15720(const Call& c) { (void)c;   const double w_94233 = num(c.fn->held_()[0]);  Value __94236 = c[0]; Value e_94237 = c[1]; 
return listed({listed({Value((((-w_94233) / 2.0) + ((num(e_94237) * w_94233) / 5.0))), Value(0.4)}), listed({Value((((-w_94233) / 2.0) + ((num(e_94237) * w_94233) / 5.0))), Value(3.8)})});
}
// function 126688
Value w15808(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94797 = c.fn->held_()[0]; const Value q2_94798 = c.fn->held_()[1]; const Value T6_94799 = c.fn->held_()[2];  Value X_94800 = c[0]; Value j_94801 = c[1]; Value dir_94802 = c[2]; Value u_94803 = c[3]; 
(void)({ Value t226779 = get(q2_94798, NM(493), SITE(141786)); Value t226780 = add(get(q2_94798, NM(495), SITE(141787)), j_94801); f4029(K2_94797, X_94800, t226779, t226780, made(SHAPE(2225), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94802, add(({ const Value t226778[] = {u_94803}; call(G.step3_4068, undefined, t226778, uint32_t(1)); }), j_94801), made(SHAPE(182), {TX(1389)})})); });
Value P15_94804 = ({ const Value t226781[] = {K2_94797, ({ const Value t226782 = K2_94797; ({ const Value t226783[] = {X_94800, get(q2_94798, NM(493), SITE(141788))}; invoke(t226782, NM(592), SITE(141789), t226783, uint32_t(2)); }); }), ({ const Value t226784 = K2_94797; ({ const Value t226785[] = {({ const Value t226786 = get(K2_94797, NM(500), SITE(141790)); ({ const Value t226787[] = {X_94800}; invoke(t226786, NM(42), SITE(141791), t226787, uint32_t(1)); }); }), get(q2_94798, NM(493), SITE(141792))}; invoke(t226784, NM(593), SITE(141793), t226785, uint32_t(2)); }); }), get(T6_94799, NM(302), SITE(141794)), get(T6_94799, NM(190), SITE(141795)), dir_94802}; call(G.pen6_3907, undefined, t226781, uint32_t(6)); });
(void)({ const Value t226788 = P15_94804; ({ const Value t226789[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t226791 = ({ const Value t226790[] = {K2_94797}; call(G.near6_3183, undefined, t226790, uint32_t(1)); }); ({ const Value t226792[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t226791, undefined, t226792, uint32_t(1)); }); })}; invoke(t226788, NM(562), SITE(141796), t226789, uint32_t(2)); }); });
(void)({ const Value t226793 = P15_94804; ({ const Value t226794[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t226796 = ({ const Value t226795[] = {K2_94797}; call(G.near6_3183, undefined, t226795, uint32_t(1)); }); ({ const Value t226797[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t226796, undefined, t226797, uint32_t(1)); }); }), Value(false)}; invoke(t226793, NM(476), SITE(141797), t226794, uint32_t(6)); }); });
return undefined;
}
// p 131278
Value f16161(double e_96569, double r4_96570, double y_96571, Value a2_96556, double m3_96558, double N8_96562, double O2_96559) { 
return ({ const Value t230312[] = {Value((m3_96558 + (r4_96570 * std::cos((((e_96569 / N8_96562) * 2.0) * M_PI))))), Value((O2_96559 + (r4_96570 * std::sin((((e_96569 / N8_96562) * 2.0) * M_PI))))), Value(y_96571)}; call(a2_96556, undefined, t230312, uint32_t(3)); });
}
// tube 131285
Value w16162(const Call& c) { (void)c;     Value T6_96574 = c[0]; Value sc_96575 = c[1]; Value L5_96576 = c[2]; Value i_96577 = c[3]; 
const Value t230313 = T6_96574; needObject(t230313); Value box11_96578 = get(t230313, NM(476), SITE(143921)); double s2_96579 = (num(get(i_96577, NM(103), SITE(143922))) - 2.6);
(void)({ const Value t230314[] = {Value((s2_96579 + 0.4)), Value((s2_96579 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96578, undefined, t230314, uint32_t(7)); });
return undefined;
}
// near9 131968
Value w16228(const Call& c) { Globals& G = *now_; (void)c;     Value w_96992 = c[0]; Value X_96993 = c[1]; 
if (truthy(({ const Value t230830 = get(w_96992, NM(482), SITE(144250)); truthy(t230830) ? t230830 : get(get(w_96992, NM(104), SITE(144251)), NM(1064), SITE(144252)); }))) {
return G.NONE6_4339;
}
Value m3_96994 = ({ const Value t230831 = G.M5_4340; ({ const Value t230832[] = {w_96992}; invoke(t230831, NM(75), SITE(144253), t230832, uint32_t(1)); }); });
if (!truthy(m3_96994)) {
(void)({ const Value t230833 = G.M5_4340; ({ const Value t230834[] = {w_96992, (m3_96994 = construct(global(NM(679), SITE(144254)), nullptr, uint32_t(0)))}; invoke(t230833, NM(76), SITE(144255), t230834, uint32_t(2)); }); });
}
double k_96995 = std::floor((num(X_96993) / G.CELL13_4338));
Value l_96996 = ({ const Value t230835 = m3_96994; ({ const Value t230836[] = {Value(k_96995)}; invoke(t230835, NM(75), SITE(144256), t230836, uint32_t(1)); }); });
if (!truthy(l_96996)) {
{
if (less(get(m3_96994, NM(111), SITE(144257)), Value(400.0), 1)) {
(void)({ const Value t230837 = m3_96994; invoke(t230837, NM(530), SITE(144258), nullptr, uint32_t(0)); });
}
(void)({ const Value t230838 = m3_96994; ({ const Value t230839[] = {Value(k_96995), (l_96996 = ({ const Value t230840 = w_96992; ({ const Value t230841[] = {Value((({ double t230842 = (k_96995 * G.CELL13_4338); (t230842 - G.REACH8_4337); }) - 2.0)), Value((({ double t230843 = ((k_96995 + 1.0) * G.CELL13_4338); (t230843 + G.REACH8_4337); }) + 2.0)), TX(61)}; invoke(t230840, NM(100), SITE(144259), t230841, uint32_t(3)); }); }))}; invoke(t230838, NM(76), SITE(144260), t230839, uint32_t(2)); }); });
}
}
return l_96996;
}
// function 133617
Value w16337(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97664 = c.fn->held_()[0]; const Value K2_97660 = c.fn->held_()[1];  Value X_97714 = c[0]; Value i_97715 = c[1]; Value h4_97716 = c[2]; 
double n3_97717 = (less(({ const Value t232178[] = {Value(1.0)}; call(h4_97716, undefined, t232178, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97718 = (0.14 * (num(({ const Value t232179[] = {Value(2.0)}; call(h4_97716, undefined, t232179, uint32_t(1)); })) - 0.5));
{ double e_97719 = 0.0;
for (; (e_97719 < n3_97717); (e_97719 = (e_97719 + 1.0))) {
{
Value c2_97720 = ({ Value t232182 = listed({lime_97664, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97664, ({ const Value t232181[] = {get(G.C2_4380, NM(979), SITE(144906)), Value(1.3)}; call(G.dim10_4379, undefined, t232181, uint32_t(2)); })}); element(t232182, Jmod(num(add(i_97715, Value(e_97719))), 4.0)); });
(void)({ const Value t232183 = K2_97660; ({ const Value t232184[] = {({ Value t232185 = add(X_97714, Value(0.34)); add(t232185, Value((0.03 * double(i32(e_97719) & i32(1.0))))); }), Value((0.4 + k_97718)), Value((e_97719 * 0.22)), Value(((e_97719 * 0.22) + 0.2)), Value(0.33), ({ const Value t232186[] = {c2_97720, Value((0.84 + (0.22 * num(({ const Value t232187[] = {Value(3.0), Value(e_97719)}; call(h4_97716, undefined, t232187, uint32_t(2)); })))))}; call(G.dim10_4379, undefined, t232186, uint32_t(2)); }), Value((e_97719 == (n3_97717 - 1.0)))}; invoke(t232183, NM(973), SITE(144907), t232184, uint32_t(7)); }); });
if (truthy(({ const bool t232188 = (e_97719 == (n3_97717 - 1.0)); !t232188 ? Value(t232188) : get(K2_97660, NM(1850), SITE(144908)); }))) {
(void)({ const Value t232189 = K2_97660; ({ const Value t232190[] = {({ Value t232191 = add(X_97714, Value(0.34)); add(t232191, Value((0.03 * double(i32(e_97719) & i32(1.0))))); }), Value((0.4 + k_97718)), Value(((e_97719 * 0.22) + 0.2)), Value(((e_97719 * 0.22) + 0.206)), Value(0.17), ({ const Value t232192[] = {get(G.C2_4380, NM(979), SITE(144909)), Value(0.8)}; call(G.dim10_4379, undefined, t232192, uint32_t(2)); }), Value(1.0)}; invoke(t232189, NM(973), SITE(144910), t232190, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// h4 134164
Value w16377(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_97955 = c.fn->held_()[0]; const Value s2_97954 = c.fn->held_()[1];  Value e_97972 = restArgs(c, 0); 
return ({ Arr* t233254 = array(4); t233254->push(Value(88.0)); t233254->push(n3_97955); t233254->push(add(s2_97954, Value(2.0))); spread(t233254, e_97972); const Value t233254r = call(G.hash_268, undefined, t233254->a, uint32_t(t233254->n)); keep(t233254); t233254r; });
}
// function 135917
Value w16477(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98342 = c.fn->held_()[0]; Box* i_98399 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98363 = c.fn->held_()[2]; const Value side8_98361 = c.fn->held_()[3];  Value v_98401 = c[0]; 
return Value((num(v_98401) * (0.9 + (0.3 * num(({ const Value t234234[] = {get(w_98342, NM(492), SITE(146069)), add(Value(6230.0), i_98399->v), s2_98363, side8_98361}; call(G.hash_268, undefined, t234234, uint32_t(4)); }))))));
}
// line10 136151
Value f16515(Value a2_98599, Value b_98600, Value every2_98601, Value more8_98602) { if (missing(more8_98602)) more8_98602 = Value(array()); 
Value l_98603 = listed({a2_98599});
{ Value s2_98604 = Value((std::floor(((num(a2_98599) / num(every2_98601)) + 1.001)) * num(every2_98601)));
for (; ({ Value t234491 = s2_98604; less(t234491, Value((num(b_98600) - 0.01)), 0); }); (void)(s2_98604 = add(s2_98604, every2_98601))) {
(void)({ const Value t234492 = l_98603; ({ const Value t234493[] = {s2_98604}; invoke(t234492, NM(2), SITE(146312), t234493, uint32_t(1)); }); });
} }
(void)({ const Value t234494 = l_98603; ({ const Value t234495[] = {b_98600}; invoke(t234494, NM(2), SITE(146313), t234495, uint32_t(1)); }); });
for (Walk t234496(more8_98602); t234496.next();) { Value m3_98605 = t234496.now();
if ((less(m3_98605, add(a2_98599, Value(0.3)), 1) && less(m3_98605, Value((num(b_98600) - 0.3)), 0))) {
(void)({ const Value t234497 = l_98603; ({ const Value t234498[] = {m3_98605}; invoke(t234497, NM(2), SITE(146314), t234498, uint32_t(1)); }); });
}
}
return ({ const Value t234501 = ({ const Value t234499 = l_98603; ({ const Value t234500[] = {Value(function(w16516, "", 2, {}, 2))}; invoke(t234499, NM(78), SITE(146315), t234500, uint32_t(1)); }); }); ({ const Value t234502[] = {Value(function(w16517, "", 3, {}, 2))}; invoke(t234501, NM(70), SITE(146316), t234502, uint32_t(1)); }); });
}
Value w16515(const Call& c) { (void)c;  return Value(f16515(c[0], c[1], c[2], c[3])); }
// bore2 136158
Value w16518(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98548 = c.fn->held_()[0]; Box* kit5_98563 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98611 = c[0]; Value b_98612 = c[1]; 
Value x_98613 = a2_98611;
for (Walk t234503(({ const Value t234505 = ({ Arr* t234504 = array(1); spread(t234504, get(M7_98548, NM(3126), SITE(146317))); Value{t234504}; }); ({ const Value t234506[] = {Value(function(w16519, "", 2, {}, 2))}; invoke(t234505, NM(78), SITE(146318), t234506, uint32_t(1)); }); })); t234503.next();) { Value q2_98616 = t234503.now();
if (((!equal(get(q2_98616, NM(83), SITE(146319)), TX(273)) && ({ Value t234507 = get(q2_98616, NM(129), SITE(146320)); less(t234507, x_98613, 1); })) && less(get(q2_98616, NM(60), SITE(146321)), b_98612, 0))) {
{
(void)({ const Value t234508 = self; ({ const Value t234509[] = {kit5_98563->v, get(M7_98548, NM(174), SITE(146322)), x_98613, Value(Jmin(num(b_98612), num(get(q2_98616, NM(60), SITE(146323)))))}; invoke(t234508, NM(1988), SITE(146324), t234509, uint32_t(4)); }); });
(void)(x_98613 = Value(({ Value t234510 = x_98613; Jmax(num(t234510), num(get(q2_98616, NM(129), SITE(146325)))); })));
}
}
}
(void)({ const Value t234511 = self; ({ const Value t234512[] = {kit5_98563->v, get(M7_98548, NM(174), SITE(146326)), x_98613, b_98612}; invoke(t234511, NM(1988), SITE(146327), t234512, uint32_t(4)); }); });
return undefined;
}
// function 136537
Value w16606(const Call& c) { (void)c;   const double l_99103 = num(c.fn->held_()[0]);  Value v_99104 = c[0]; 
return Value((num(v_99104) / l_99103));
}
// inside10 137247
Value w16764(const Call& c) { (void)c;     Value p_99881 = c[0]; Value x_99882 = c[1]; Value y_99883 = c[2]; 
bool q2_99884 = false;
{ double i_99885 = 0.0; double j_99886 = (num(lengthOf(p_99881, SITE(147539))) - 1.0);
for (; ({ double t236290 = i_99885; less(Value(t236290), lengthOf(p_99881, SITE(147540)), 0); }); (void)(j_99886 = ({ const double t236288 = i_99885; i_99885 = (t236288 + 1.0); t236288; }))) {
if ((({ bool t236291 = less(element(element(p_99881, i_99885), 1.0), y_99883, 1); !(t236291 == less(element(element(p_99881, j_99886), 1.0), y_99883, 1)); }) && less(x_99882, ({ double t236296 = ({ double t236295 = ({ double t236293 = ({ Value t236292 = element(element(p_99881, j_99886), 0.0); (num(t236292) - num(element(element(p_99881, i_99885), 0.0))); }); (t236293 * (num(y_99883) - num(element(element(p_99881, i_99885), 1.0)))); }); (t236295 / ({ Value t236294 = element(element(p_99881, j_99886), 1.0); (num(t236294) - num(element(element(p_99881, i_99885), 1.0))); })); }); add(Value(t236296), element(element(p_99881, i_99885), 0.0)); }), 0))) {
(void)(q2_99884 = !q2_99884);
}
} }
return Value(q2_99884);
}
// ROW6 139653
Value w16876(const Call& c) { (void)c;     Value i_100242 = c[0]; 
return Value((2.63 - (num(i_100242) * 0.275)));
}
// beneath 141271
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100549 = c[0]; Value side8_100550 = c[1]; Value o0_100551 = c[2]; Value h4_100552 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148668)), NM(482), SITE(148669)))) {
return h4_100552;
}
Value q2_100553 = ({ const Value t237834 = get(self, NM(174), SITE(148670)); ({ const Value t237835[] = {get(p_100549, NM(103), SITE(148671)), Value(object())}; invoke(t237834, NM(81), SITE(148672), t237835, uint32_t(2)); }); }); double c2_100554 = (std::cos(num(get(q2_100553, NM(60), SITE(148673)))) * num(side8_100550)); double n3_100555 = (std::sin(num(get(q2_100553, NM(60), SITE(148674)))) * num(side8_100550)); double i0_100556 = Jmax(0.0, std::ceil(({ double t237837 = ({ Value t237836 = get(p_100549, NM(103), SITE(148675)); (num(t237836) - G.REACH9_4687); }); (t237837 / G.KNOT_4146); }))); double i1_100557 = std::floor(({ Value t237839 = ({ Value t237838 = get(p_100549, NM(103), SITE(148676)); add(t237838, Value(G.REACH9_4687)); }); (num(t237839) / G.KNOT_4146); }));
Value low9_100558 = h4_100552;
{ double i_100559 = i0_100556;
for (; (i_100559 <= i1_100557); (i_100559 = (i_100559 + 1.0))) {
{
Value k_100560 = ({ const Value t237841 = get(self, NM(174), SITE(148677)); ({ const Value t237842[] = {Value(i_100559)}; invoke(t237841, NM(1855), SITE(148678), t237842, uint32_t(1)); }); }); double dx_100561 = ({ Value t237843 = element(k_100560, 0.0); (num(t237843) - num(get(q2_100553, NM(7), SITE(148679)))); }); double dz_100562 = ({ Value t237844 = element(k_100560, 1.0); (num(t237844) - num(get(q2_100553, NM(493), SITE(148680)))); }); double l_100563 = ((dx_100561 * c2_100554) + (dz_100562 * n3_100555));
if (((l_100563 < (0.6 * num(o0_100551))) || (l_100563 > 8000.0))) {
continue;
}
double y_100564 = (num(({ const Value t237845 = get(self, NM(4), SITE(148681)); ({ const Value t237846[] = {Value(({ double t237847 = i_100559; (t237847 * G.KNOT_4146); }))}; invoke(t237845, NM(42), SITE(148682), t237846, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100564), low9_100558, 0)) {
(void)(low9_100558 = Value(({ Value t237857 = low9_100558; Jmin(num(t237857), num(({ const Value t237848[] = {h4_100552, Value(y_100564), Value(({ double t237856 = ({ Value t237851 = ({ const Value t237849[] = {Value((l_100563 / num(o0_100551))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t237849, uint32_t(3)); }); (num(t237851) * (1.0 - num(({ const Value t237850[] = {Value((std::fabs(((dz_100562 * c2_100554) - (dx_100561 * n3_100555))) / l_100563)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t237850, uint32_t(3)); })))); }); (t237856 * num(({ const Value t237852[] = {Value(({ double t237855 = G.REACH9_4687; (t237855 - std::fabs(({ double t237854 = ({ double t237853 = i_100559; (t237853 * G.KNOT_4146); }); (t237854 - num(get(p_100549, NM(103), SITE(148683)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237852, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237848, uint32_t(3)); }))); })));
}
}
} }
return low9_100558;
}
// function 141558
Value w16992(const Call& c) { (void)c;     Value q2_100809 = c[0]; 
return Value((!truthy(get(q2_100809, NM(137), SITE(149082))) && less(get(q2_100809, NM(718), SITE(149083)), Value(14.0), 1)));
}
// pts3 142290
Value f17133(double x02_101485, double x12_101486, double d_101487) { 
Value l_101488 = listed({Value(x02_101485)});
{ double X_101489 = ((std::floor(((x02_101485 / d_101487) + 0.000001)) * d_101487) + d_101487);
for (; (X_101489 < (x12_101486 - 0.01)); (void)(X_101489 = (X_101489 + d_101487))) {
(void)({ const Value t239857 = l_101488; ({ const Value t239858[] = {Value(X_101489)}; invoke(t239857, NM(2), SITE(150388), t239858, uint32_t(1)); }); });
} }
(void)({ const Value t239859 = l_101488; ({ const Value t239860[] = {Value(x12_101486)}; invoke(t239859, NM(2), SITE(150389), t239860, uint32_t(1)); }); });
return l_101488;
}
// function 142420
Value w17164(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101632 = c.fn->held_()[0]; const Value out10_101593 = c.fn->held_()[1]; const Value p_101633 = c.fn->held_()[2]; const Value side8_101619 = c.fn->held_()[3]; const Value lat2_101636 = c.fn->held_()[4]; const Value h4_101638 = c.fn->held_()[5]; const Value w_101599 = c.fn->held_()[6];  const Value t240072 = listOf(c[0]); Value a3_101662 = element(t240072, 0.0); Value b2_101663 = element(t240072, 1.0); 
return Value(({ double t240077 = std::fabs((num(({ const Value t240073 = self; ({ const Value t240074[] = {(truthy(b2_101663) ? ({ const Value t240075 = self; ({ const Value t240076[] = {add(X_101632, b2_101663), out10_101593}; invoke(t240075, NM(178), SITE(150599), t240076, uint32_t(2)); }); }) : p_101633), side8_101619, add(Value(std::fabs(num(lat2_101636))), a3_101662), add(X_101632, b2_101663)}; invoke(t240073, NM(1268), SITE(150600), t240074, uint32_t(4)); }); })) - num(h4_101638))); (t240077 > (equal(get(get(w_101599, NM(104), SITE(150601)), NM(80), SITE(150602)), TX(48)) ? 4.0 : 7.0)); }));
}
// clears 142637
Value w17189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101887 = c[0]; Value street9_101888 = c[1]; 
return Value((truthy(street9_101888) ? 2.6 : (truthy(({ const Value t240459 = get(self, NM(271), SITE(150939)); ({ const Value t240460[] = {get(i_101887, NM(477), SITE(150940)), get(i_101887, NM(271), SITE(150941))}; invoke(t240459, NM(763), SITE(150942), t240460, uint32_t(2)); }); })) ? 4.0 : (G.ROOM3_1989 + 0.6))));
}
// function 142710
Value w17204(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0];  Value K2_101956 = c[0]; 
return (truthy(get(i_101912, NM(776), SITE(151614))) ? ({ const Value t240958 = K2_101956; ({ const Value t240959[] = {get(i_101912, NM(495), SITE(151610))}; invoke(t240958, NM(1486), SITE(151611), t240959, uint32_t(1)); }); }) : ({ const Value t240960 = K2_101956; ({ const Value t240961[] = {get(i_101912, NM(495), SITE(151612)), Value(function(w17205, "", 0, {}, 2))}; invoke(t240960, NM(653), SITE(151613), t240961, uint32_t(2)); }); }));
}
// led 143534
Value w17288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102552 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152746)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152742)), 1.0), NM(792), SITE(152743)), goal_102552) ? get(self, NM(174), SITE(152741)) : Value(0.0)) : Value((equal(({ Value t241999; t241999 = ({ const Value t242000 = element(get(self, NM(152), SITE(152744)), 0.0); if (t242000.none()) goto L241998; get(t242000, NM(792), SITE(152745)); }); L241998: t241999; }), goal_102552) ? 1.0 : 0.0)));
}
// function 145353
Value w17405(const Call& c) { (void)c;   const double r4_103031 = num(c.fn->held_()[0]);  Value t_103035 = c[0]; 
return Value((num(t_103035) * r4_103031));
}
// car 145706
Value w17445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103179 = c[0]; 
(void)({ const Value t243378 = ({ const Value t243377 = self; Value t243376 = get(t243377, NM(1512), SITE(153925)); if (!truthy(t243376)) { t243376 = Value(array()); set(t243377, NM(1512), t243376, SITE(153926)); } t243376; }); ({ const Value t243379[] = {q2_103179}; invoke(t243378, NM(2), SITE(153927), t243379, uint32_t(1)); }); });
return undefined;
}
// axle 147495
Value w17600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104044 = c[0]; Value s2_104045 = c[1]; Value o_104046 = c[2]; Value want_104047 = c[3]; Value dt_104048 = c[4]; 
Value P15_104049 = get(self, NM(876), SITE(155825));
Value i_104050 = element(get(self, NM(220), SITE(155826)), a2_104044);
if ((less(i_104050, Value(0.0), 3) && (std::fabs(({ Value t245601 = add(s2_104045, Value(G.FOOT3_4857)); (num(t245601) - num(element(P15_104049, (({ Value t245600 = i_104050; (num(t245600) * G.RP_4856); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_104050 = Value(({ const double t245602 = (-1.0); put(get(self, NM(220), SITE(155827)), a2_104044, Value(t245602)); t245602; })));
(void)({ const double t245603 = 0.0; put(get(self, NM(550), SITE(155828)), a2_104044, Value(t245603)); t245603; });
}
}
if (less(i_104050, Value(0.0), 0)) {
{
if (less(want_104047, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t245604 = 0.0; put(get(self, NM(550), SITE(155829)), a2_104044, Value(t245604)); t245604; });
(void)(i_104050 = ({ Value t245608 = get(self, NM(220), SITE(155831)); ({ const Value t245607 = ({ const Value t245605 = self; ({ const Value t245606[] = {a2_104044, Value((num(s2_104045) - G.FOOT3_4857)), o_104046, Value(0.0)}; invoke(t245605, NM(716), SITE(155830), t245606, uint32_t(4)); }); }); put(t245608, a2_104044, t245607); t245607; }); }));
}
}
double j_104051 = ({ Value t245609 = i_104050; (num(t245609) * G.RP_4856); }); Value at19_104052 = add(s2_104045, Value(G.FOOT3_4857)); double way4_104053 = std::fabs((num(at19_104052) - num(element(P15_104049, (j_104051 + 3.0)))));
if ((less(want_104047, Value(0.05), 0) && (way4_104053 < 0.0001))) {
{
(void)({ const double t245610 = (-1.0); put(get(self, NM(220), SITE(155832)), a2_104044, Value(t245610)); t245610; });
return undefined;
}
}
Value d_104054 = element(get(self, NM(550), SITE(155833)), a2_104044);
(void)(d_104054 = ({ Value t245612 = d_104054; add(t245612, Value(({ double t245611 = (num(want_104047) - num(d_104054)); (t245611 * (1.0 - std::exp((((-way4_104053) * 2.2) - (less(want_104047, d_104054, 1) ? (num(dt_104048) * 1.8) : 0.0))))); }))); }));
(void)({ Value t245614 = get(self, NM(550), SITE(155834)); ({ const Value t245613 = d_104054; put(t245614, a2_104044, t245613); t245613; }); });
bool back6_104055 = ((({ double t245616 = (num(at19_104052) - num(element(P15_104049, (j_104051 + 3.0)))); (t245616 * ({ Value t245615 = element(P15_104049, (j_104051 + 3.0)); (num(t245615) - num(element(P15_104049, j_104051))); })); }) < (-0.000001)) && (way4_104053 > 0.02));
Value k_104056 = i_104050;
if (back6_104055) {
(void)(k_104056 = ({ Value t245620 = get(self, NM(220), SITE(155836)); ({ const Value t245619 = ({ const Value t245617 = self; ({ const Value t245618[] = {a2_104044, i_104050}; invoke(t245617, NM(113), SITE(155835), t245618, uint32_t(2)); }); }); put(t245620, a2_104044, t245619); t245619; }); }));
}
{
double q2_104057 = ({ Value t245621 = k_104056; (num(t245621) * G.RP_4856); });
(void)({ const Value t245622 = at19_104052; put(P15_104049, Value((q2_104057 + 3.0)), t245622); t245622; });
(void)({ const Value t245623 = o_104046; put(P15_104049, Value((q2_104057 + 4.0)), t245623); t245623; });
(void)({ const Value t245624 = d_104054; put(P15_104049, Value((q2_104057 + 5.0)), t245624); t245624; });
(void)({ const Value t245625 = get(self, NM(502), SITE(155837)); put(P15_104049, Value((q2_104057 + 7.0)), t245625); t245625; });
(void)({ Value t245631 = get(self, NM(789), SITE(155840)); Value t245632 = k_104056; ({ const double t245630 = ({ const Value t245626 = self; const Value t245628 = get(t245626, NM(1459), SITE(155838)); const double t245629 = (num(t245628) + 1.0); set(t245626, NM(1459), Value(t245629), SITE(155839)); t245629; }); put(t245631, t245632, Value(t245630)); t245630; }); });
(void)({ const double t245633 = Jmax(num(get(self, NM(1290), SITE(155841))), num(at19_104052)); set(self, NM(1290), Value(t245633), SITE(155842)); t245633; });
double len3_104058 = std::fabs((num(at19_104052) - num(element(P15_104049, q2_104057))));
if ((less(want_104047, Value(0.05), 0) && less(d_104054, Value(0.02), 0))) {
{
(void)({ const double t245634 = (-1.0); put(get(self, NM(220), SITE(155843)), a2_104044, Value(t245634)); t245634; });
return undefined;
}
}
if ((((len3_104058 > 3.0) || ((len3_104058 > 0.3) && (std::fabs(({ Value t245635 = d_104054; (num(t245635) - num(element(P15_104049, (q2_104057 + 2.0)))); })) > 0.12))) || ((len3_104058 > 0.6) && (std::fabs((num(o_104046) - num(element(P15_104049, (q2_104057 + 1.0))))) > 0.1)))) {
(void)({ Value t245639 = get(self, NM(220), SITE(155845)); ({ const Value t245638 = ({ const Value t245636 = self; ({ const Value t245637[] = {a2_104044, k_104056}; invoke(t245636, NM(113), SITE(155844), t245637, uint32_t(2)); }); }); put(t245639, a2_104044, t245638); t245638; }); });
}
}
return undefined;
}
// mod3 148120
Value w17643(const Call& c) { (void)c;     Value a2_104306 = c[0]; Value b_104307 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104306), num(b_104307))), b_104307)), num(b_104307)));
}
// function 149749
Value w17789(const Call& c) { (void)c;     Value a2_105173 = c[0]; Value b_105174 = c[1]; 
return Value(({ Value t248873 = element(a2_105173, 0.0); (num(t248873) - num(element(b_105174, 0.0))); }));
}
// function 150307
Value w17851(const Call& c) { (void)c;   const Value box11_105476 = c.fn->held_()[0]; const double mid6_105481 = num(c.fn->held_()[1]); Box* q2_105477 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t249781 = listOf(c[0]); Value a2_105538 = element(t249781, 0.0); Value b_105539 = element(t249781, 1.0); Value top3_105540 = element(t249781, 3.0); 
return listed({({ Value t249782 = add(get(box11_105476, NM(7), SITE(159636)), Value(mid6_105481)); add(t249782, Value((num(a2_105538) * num(get(q2_105477->v, NM(152), SITE(159637)))))); }), ({ Value t249783 = add(get(box11_105476, NM(7), SITE(159638)), Value(mid6_105481)); add(t249783, Value((num(b_105539) * num(get(q2_105477->v, NM(152), SITE(159639)))))); }), Value(({ Value t249785 = ({ Value t249784 = get(box11_105476, NM(8), SITE(159640)); add(t249784, get(q2_105477->v, NM(852), SITE(159641))); }); (num(t249785) - (num(top3_105540) * num(get(q2_105477->v, NM(152), SITE(159642))))); }))});
}
// dot 150808
Value w17883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250382 = listOf(c[0]); Value low9_105861 = element(t250382, 0.0); Value sky3_105862 = element(t250382, 1.0); Value t250383 = c[1]; if (t250383.undef()) t250383 = ({ const Value t250384 = global(NM(5), SITE(160079)); ({ const Value t250385[] = {TX(19)}; invoke(t250384, NM(41), SITE(160080), t250385, uint32_t(1)); }); }); Value c2_105863 = t250383; 
(void)({ const double t250387 = ({ const double t250386 = 32.0; set(c2_105863, NM(42), Value(t250386), SITE(160081)); t250386; }); set(c2_105863, NM(29), Value(t250387), SITE(160082)); t250387; });
Value x_105864 = ({ const Value t250388 = c2_105863; ({ const Value t250389[] = {TX(20)}; invoke(t250388, NM(43), SITE(160083), t250389, uint32_t(1)); }); });
(void)({ const Value t250391 = ({ const Value t250390[] = {low9_105861, Value(0.45)}; call(G.css7_4988, undefined, t250390, uint32_t(2)); }); set(x_105864, NM(27), t250391, SITE(160084)); t250391; });
(void)({ const Value t250392 = x_105864; invoke(t250392, NM(119), SITE(160085), nullptr, uint32_t(0)); });
(void)({ const Value t250393 = x_105864; ({ const Value t250394[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t250393, NM(275), SITE(160086), t250394, uint32_t(5)); }); });
(void)({ const Value t250395 = x_105864; invoke(t250395, NM(204), SITE(160087), nullptr, uint32_t(0)); });
(void)({ const Value t250397 = ({ const Value t250396[] = {sky3_105862, Value(0.5)}; call(G.css7_4988, undefined, t250396, uint32_t(2)); }); set(x_105864, NM(27), t250397, SITE(160088)); t250397; });
(void)({ const Value t250398 = x_105864; invoke(t250398, NM(119), SITE(160089), nullptr, uint32_t(0)); });
(void)({ const Value t250399 = x_105864; ({ const Value t250400[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250399, NM(324), SITE(160090), t250400, uint32_t(7)); }); });
(void)({ const Value t250401 = x_105864; invoke(t250401, NM(204), SITE(160091), nullptr, uint32_t(0)); });
return c2_105863;
}
// pat 151617
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value o_106171 = c[0]; Value u_106172 = c[1]; 
(void)({ const Value t250972[] = {o_106171, Value(G.STAND2_5036), Value(3.0), Value(14.0), TX(2299), TX(3020)}; call(G.pose3_5052, undefined, t250972, uint32_t(6)); });
(void)({ const double t250973 = 0.36; put(o_106171, Value(11.0), Value(t250973)); t250973; });
(void)({ const double t250975 = ((-0.12) + ({ double t250974 = (0.06 * std::fabs(std::sin(((num(u_106172) * G.TAU63_5012) * 1.3)))); (t250974 * (less(u_106172, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_106171, Value(12.0), Value(t250975)); t250975; });
return undefined;
}
// beckon 151639
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value o_106178 = c[0]; Value u_106179 = c[1]; 
(void)({ const Value t251000[] = {o_106178, Value(G.STAND2_5036), Value(0.0), Value(0.0), TX(1413), TX(1413)}; call(G.pose3_5052, undefined, t251000, uint32_t(6)); });
double s2_106180 = std::sin(((num(u_106179) * G.TAU63_5012) * 0.9));
(void)({ const Value t251001 = o_106178; const Value t251002 = Value(10.0); const Value t251003 = element(t251001, t251002); const double t251004 = (num(t251003) - (0.16 + (0.16 * s2_106180))); put(t251001, t251002, Value(t251004)); t251004; });
(void)({ const Value t251005 = o_106178; const Value t251006 = Value(12.0); const Value t251007 = element(t251005, t251006); const double t251008 = (num(t251007) - (0.16 + (0.16 * s2_106180))); put(t251005, t251006, Value(t251008)); t251008; });
(void)({ const Value t251009 = o_106178; const Value t251010 = Value(9.0); const Value t251011 = element(t251009, t251010); const Value t251012 = add(t251011, Value(0.1)); put(t251009, t251010, t251012); t251012; });
(void)({ const Value t251013 = o_106178; const Value t251014 = Value(11.0); const Value t251015 = element(t251013, t251014); const Value t251016 = add(t251015, Value(0.1)); put(t251013, t251014, t251016); t251016; });
return undefined;
}
// fx 151869
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106252 = c[0]; Value r4_106253 = c[1]; 
return ({ Value t251247 = G.Fx_5060; add(t251247, Value(({ double t251246 = ({ double t251245 = (num(f3_106252) * G.Fc_5063); (t251245 - (num(r4_106253) * G.Fs_5064)); }); (t251246 * num(G.Fk_5062)); }))); });
}
// rand 153977
Value w18094(const Call& c) { (void)c;     Value n3_107159 = c[0]; 
double s2_107160 = (std::sin(((num(n3_107159) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_107160 - std::floor(s2_107160)));
}
// start 154087
Value w18104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107195 = c[0]; 
Value C7_107196 = get(self, NM(186), SITE(163376)); Value L5_107197 = ({ const Value t254375 = ({ const Value t254374 = construct(G.Loose_4583, nullptr, uint32_t(0)); set(self, NM(767), t254374, SITE(163377)); t254374; }); set(self, NM(484), t254375, SITE(163378)); t254375; });
(void)({ const Value t254376 = self; invoke(t254376, NM(530), SITE(163379), nullptr, uint32_t(0)); });
(void)({ const Value t254378 = ({ const Value t254377 = L5_107197; set(self, NM(767), t254377, SITE(163380)); t254377; }); set(self, NM(484), t254378, SITE(163381)); t254378; });
(void)({ const Value t254379 = global(NM(50), SITE(163382)); ({ const Value t254380[] = {L5_107197, made(SHAPE(2480), {made(SHAPE(2481), {get(C7_107196, NM(140), SITE(163383)), Value(({ Value t254381 = get(C7_107196, NM(149), SITE(163384)); (num(t254381) - num(get(C7_107196, NM(148), SITE(163385)))); })), Value(0.0), get(C7_107196, NM(61), SITE(163386)), Value(({ double t254382 = (num(get(C7_107196, NM(85), SITE(163387))) / 2.0); (t254382 - num(get(C7_107196, NM(148), SITE(163388)))); })), Value(({ double t254383 = ((-num(get(C7_107196, NM(85), SITE(163389)))) / 2.0); (t254383 - num(get(C7_107196, NM(148), SITE(163390)))); }))}), get(C7_107196, NM(83), SITE(163391)), Value((num(get(C7_107196, NM(85), SITE(163392))) / 2.0)), Value((-0.4))})}; invoke(t254379, NM(55), SITE(163393), t254380, uint32_t(2)); }); });
(void)({ const Value t254384 = get(q2_107195, NM(83), SITE(163394)); set(self, NM(83), t254384, SITE(163395)); t254384; });
(void)({ const double t254385 = 0.0; set(self, NM(174), Value(t254385), SITE(163396)); t254385; });
(void)({ const Value t254387 = ({ Obj* t254386 = object(4); t254386->put(NM(12), Value(1000000000.0)); t254386->put(NM(595), Value(1000000000.0)); t254386->put(NM(682), Value(1000000000.0)); copyInto(t254386, q2_107195); Value{t254386}; }); set(self, NM(806), t254387, SITE(163397)); t254387; });
Value n3_107198 = ({ const Value t254388 = get(q2_107195, NM(492), SITE(163398)); !t254388.none() ? t254388 : Value(1.0); });
(void)({ const Value t254391 = ({ const Value t254389 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t254390[] = {Value(function(w18105, "", 1, {n3_107198}, 2))}; invoke(t254389, NM(16), SITE(163399), t254390, uint32_t(1)); }); }); set(self, NM(492), t254391, SITE(163400)); t254391; });
if ((std::fabs(num(element(get(self, NM(492), SITE(163401)), 0.0))) < 0.25)) {
(void)({ Value t254393 = get(self, NM(492), SITE(163403)); ({ const double t254392 = (less(element(get(self, NM(492), SITE(163402)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t254393, Value(0.0), Value(t254392)); t254392; }); });
}
double v_107199 = (num(get(q2_107195, NM(1992), SITE(163404))) / 3.6);
(void)({ const Value t254395 = ({ const Value t254394[] = {Value((num(get(q2_107195, NM(1992), SITE(163405))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_5090, undefined, t254394, uint32_t(3)); }); set(self, NM(203), t254395, SITE(163406)); t254395; });
(void)({ const Value t254396 = made(SHAPE(2482), {Value(0.0), Value(0.0), Value(0.0), Value(v_107199), Value(0.0), Value(0.0), Value((equal(get(q2_107195, NM(83), SITE(163407)), TX(14074)) ? 0.55 : 0.0)), Value((equal(get(q2_107195, NM(83), SITE(163408)), TX(14074)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t254396, SITE(163409)); t254396; });
Value m3_107200 = get(self, NM(302), SITE(163410)); double way4_107201 = (less(element(get(self, NM(492), SITE(163411)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_107195, NM(83), SITE(163412)), TX(2787))) {
{
(void)({ const Value t254398 = ({ const Value t254397[] = {get(q2_107195, NM(1992), SITE(163413)), get(C7_107196, NM(83), SITE(163414))}; call(G.blow_4578, undefined, t254397, uint32_t(2)); }); set(self, NM(196), t254398, SITE(163415)); t254398; });
}
}
if (equal(get(q2_107195, NM(83), SITE(163416)), TX(5320))) {
{
(void)({ const double t254400 = (way4_107201 * num(({ const Value t254399[] = {Value((1.1 + (v_107199 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_5090, undefined, t254399, uint32_t(3)); }))); set(m3_107200, NM(4), Value(t254400), SITE(163417)); t254400; });
(void)({ const double t254401 = ((way4_107201 * v_107199) * 0.05); set(m3_107200, NM(3830), Value(t254401), SITE(163418)); t254401; });
}
}
if (equal(get(q2_107195, NM(83), SITE(163419)), TX(1531))) {
{
double s2_107203 = (({ Value t254402 = get(q2_107195, NM(12), SITE(163420)); less(t254402, get(q2_107195, NM(595), SITE(163421)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t254403 = (s2_107203 * 0.1); set(m3_107200, NM(60), Value(t254403), SITE(163422)); t254403; });
(void)({ const double t254404 = ((s2_107203 * v_107199) * 0.1); set(m3_107200, NM(3830), Value(t254404), SITE(163423)); t254404; });
}
}
if (equal(get(q2_107195, NM(83), SITE(163424)), TX(1563))) {
{ double i_107204 = 0.0;
for (; (i_107204 < 16.0); (i_107204 = (i_107204 + 1.0))) {
(void)({ const Value t254406 = L5_107197; ({ const Value t254407[] = {Value(3.0), ({ Value t254409 = get(C7_107196, NM(2148), SITE(163425)); add(t254409, Value(((num(({ const Value t254408[] = {Value(i_107204)}; call(G.rand_5096, undefined, t254408, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_107196, NM(140), SITE(163426))) * 0.5)), Value(((v_107199 + (num(({ const Value t254410[] = {Value((i_107204 + 50.0))}; call(G.rand_5096, undefined, t254410, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t254411[] = {Value((i_107204 + 90.0))}; call(G.rand_5096, undefined, t254411, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t254412[] = {Value((i_107204 + 20.0))}; call(G.rand_5096, undefined, t254412, uint32_t(1)); })), Value(1.2)}; invoke(t254406, NM(1018), SITE(163427), t254407, uint32_t(7)); }); });
} }
}
if (equal(get(q2_107195, NM(83), SITE(163428)), TX(1563))) {
{
(void)({ const Value t254413 = L5_107197; ({ const Value t254414[] = {get(G.BIT_4572, NM(945), SITE(163429)), get(C7_107196, NM(2148), SITE(163430)), Value(0.4), Value((v_107199 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t254413, NM(3460), SITE(163431), t254414, uint32_t(7)); }); });
{ double i_107205 = 0.0;
for (; (i_107205 < 6.0); (i_107205 = (i_107205 + 1.0))) {
(void)({ const Value t254416 = L5_107197; ({ const Value t254417[] = {get(G.BIT_4572, NM(3461), SITE(163432)), get(C7_107196, NM(2148), SITE(163433)), Value(0.4), Value((v_107199 * (0.6 + (0.4 * num(({ const Value t254418[] = {Value(i_107205)}; call(G.rand_5096, undefined, t254418, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t254419[] = {Value((i_107205 + 9.0))}; call(G.rand_5096, undefined, t254419, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t254416, NM(3460), SITE(163434), t254417, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_107195, NM(83), SITE(163435)), TX(11934))) {
{ double i_107206 = 0.0;
for (; (i_107206 < 9.0); (i_107206 = (i_107206 + 1.0))) {
(void)({ const Value t254421 = L5_107197; ({ const Value t254422[] = {get(G.BIT_4572, NM(1270), SITE(163436)), get(C7_107196, NM(148), SITE(163437)), Value(0.3), Value((v_107199 * (0.4 + (0.5 * num(({ const Value t254423[] = {Value(i_107206)}; call(G.rand_5096, undefined, t254423, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t254424[] = {Value((i_107206 + 5.0))}; call(G.rand_5096, undefined, t254424, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t254425[] = {Value((i_107206 + 7.0))}; call(G.rand_5096, undefined, t254425, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t254421, NM(3460), SITE(163438), t254422, uint32_t(7)); }); });
} }
}
return undefined;
}
// strip6 154362
Value w18120(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107382 = c.fn->held_()[1]; const Value A3_107377 = c.fn->held_()[2]; const Value q2_107378 = c.fn->held_()[3]; const Value e_107383 = c.fn->held_()[4];  Value x02_107391 = c[0]; Value z0_107392 = c[1]; Value x12_107393 = c[2]; Value z1_107394 = c[3]; Value w_107395 = c[4]; Value c2_107396 = c[5]; Value a2_107397 = c[6]; 
if (({ Value t254873 = add(j_107386->v, Value(54.0)); less(t254873, lengthOf(l_107382, SITE(163843)), 1); })) {
return undefined;
}
double n3_107398 = ({ const double t254875 = ({ double t254874 = (num(x12_107393) - num(x02_107391)); Jhypot(t254874, (num(z1_107394) - num(z0_107392))); }); truthy(t254875) ? t254875 : 1.0; }); double ox_107399 = (((-(num(z1_107394) - num(z0_107392))) / n3_107398) * num(w_107395)); double oz_107400 = (((num(x12_107393) - num(x02_107391)) / n3_107398) * num(w_107395)); Value p_107401 = listed({({ const Value t254876 = self; ({ const Value t254877[] = {A3_107377, q2_107378, Value((num(x02_107391) - ox_107399)), Value((num(z0_107392) - oz_107400)), Value(0.022)}; invoke(t254876, NM(81), SITE(163844), t254877, uint32_t(5)); }); }), ({ const Value t254878 = self; ({ const Value t254879[] = {A3_107377, q2_107378, Value((num(x12_107393) - ox_107399)), Value((num(z1_107394) - oz_107400)), Value(0.022)}; invoke(t254878, NM(81), SITE(163845), t254879, uint32_t(5)); }); }), ({ const Value t254880 = self; ({ const Value t254881[] = {A3_107377, q2_107378, add(x12_107393, Value(ox_107399)), add(z1_107394, Value(oz_107400)), Value(0.022)}; invoke(t254880, NM(81), SITE(163846), t254881, uint32_t(5)); }); }), ({ const Value t254882 = self; ({ const Value t254883[] = {A3_107377, q2_107378, add(x02_107391, Value(ox_107399)), add(z0_107392, Value(oz_107400)), Value(0.022)}; invoke(t254882, NM(81), SITE(163847), t254883, uint32_t(5)); }); })});
for (Walk t254884(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t254884.next();) { const Value t254885 = listOf(t254884.now()); Value i_107402 = element(t254885, 0.0); Value v_107403 = element(t254885, 1.0);
{
(void)({ double t254889 = ({ const double t254887 = num(j_107386->v); j_107386->v = Value((t254887 + 1.0)); t254887; }); ({ const double t254888 = ({ Value t254886 = element(element(p_107401, i_107402), 0.0); (num(t254886) - num(element(e_107383, 0.0))); }); put(l_107382, Value(t254889), Value(t254888)); t254888; }); });
(void)({ double t254893 = ({ const double t254891 = num(j_107386->v); j_107386->v = Value((t254891 + 1.0)); t254891; }); ({ const double t254892 = ({ Value t254890 = element(element(p_107401, i_107402), 1.0); (num(t254890) - num(element(e_107383, 1.0))); }); put(l_107382, Value(t254893), Value(t254892)); t254892; }); });
(void)({ double t254897 = ({ const double t254895 = num(j_107386->v); j_107386->v = Value((t254895 + 1.0)); t254895; }); ({ const double t254896 = ({ Value t254894 = element(element(p_107401, i_107402), 2.0); (num(t254894) - num(element(e_107383, 2.0))); }); put(l_107382, Value(t254897), Value(t254896)); t254896; }); });
(void)({ const double t254899 = 0.0; put(l_107382, Value(({ const double t254898 = num(j_107386->v); j_107386->v = Value((t254898 + 1.0)); t254898; })), Value(t254899)); t254899; });
(void)({ const Value t254901 = v_107403; put(l_107382, Value(({ const double t254900 = num(j_107386->v); j_107386->v = Value((t254900 + 1.0)); t254900; })), t254901); t254901; });
(void)({ double t254904 = ({ const double t254902 = num(j_107386->v); j_107386->v = Value((t254902 + 1.0)); t254902; }); ({ const Value t254903 = element(c2_107396, 0.0); put(l_107382, Value(t254904), t254903); t254903; }); });
(void)({ double t254907 = ({ const double t254905 = num(j_107386->v); j_107386->v = Value((t254905 + 1.0)); t254905; }); ({ const Value t254906 = element(c2_107396, 1.0); put(l_107382, Value(t254907), t254906); t254906; }); });
(void)({ double t254910 = ({ const double t254908 = num(j_107386->v); j_107386->v = Value((t254908 + 1.0)); t254908; }); ({ const Value t254909 = element(c2_107396, 2.0); put(l_107382, Value(t254910), t254909); t254909; }); });
(void)({ const Value t254912 = a2_107397; put(l_107382, Value(({ const double t254911 = num(j_107386->v); j_107386->v = Value((t254911 + 1.0)); t254911; })), t254912); t254912; });
}
}
return undefined;
}
// function 155827
Value w18242(const Call& c) { (void)c;     Value c2_108133 = c[0]; 
return Value(equal(get(get(c2_108133, NM(1270), SITE(166052)), NM(3876), SITE(166053)), Value(10.0)));
}
// on 158309
Value w18473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2607), SITE(168346))) && ({ Value t259529 = ({ Value t259526; t259526 = ({ const Value t259528 = ({ const Value t259527 = get(self, NM(60), SITE(168347)); invoke(t259527, NM(2539), SITE(168348), nullptr, uint32_t(0)); }); if (t259528.none()) goto L259525; get(t259528, NM(2607), SITE(168349)); }); L259525: t259526; }); equal(t259529, get(self, NM(2607), SITE(168350))); })));
}
// take 158371
Value w18482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109027 = c[0]; Value l_109028 = c[1]; 
if (({ Value t259620 = element(l_109028, 0.0); equal(t259620, get(G.SAY4_5206, NM(3953), SITE(168447))); })) {
{
Value c2_109034 = ({ Value t259621 = G.COURSES_5301; element(t259621, element(l_109028, 2.0)); });
(void)({ const Value t259628 = (truthy(({ const Value t259627 = ({ const Value t259626 = ({ const Value t259625 = c2_109034; !truthy(t259625) ? t259625 : Value(less(element(l_109028, 1.0), Value(0.0), 1)); }); !truthy(t259626) ? t259626 : Value(less(element(l_109028, 6.0), Value(0.0), 3)); }); !truthy(t259627) ? t259627 : Value(less(element(l_109028, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2550), {element(l_109028, 1.0), get(c2_109034, NM(80), SITE(168448)), ({ const Value t259622[] = {Value(double(i32(num(element(l_109028, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t259622, uint32_t(3)); }), ({ const Value t259623[] = {Value((num(element(l_109028, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t259623, uint32_t(3)); }), ({ const Value t259624[] = {Value(double(i32(num(element(l_109028, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t259624, uint32_t(3)); }), element(l_109028, 6.0), listed({element(l_109028, 7.0), element(l_109028, 8.0)}), Value(array())}) : null); set(self, NM(142), t259628, SITE(168449)); t259628; });
}
} else {
if (truthy(({ const Value t259632 = ({ const Value t259630 = get(self, NM(142), SITE(168450)); !truthy(t259630) ? t259630 : Value(({ Value t259629 = element(l_109028, 1.0); equal(t259629, get(get(self, NM(142), SITE(168451)), NM(80), SITE(168452))); })); }); !truthy(t259632) ? t259632 : Value(({ Value t259631 = element(l_109028, 2.0); equal(t259631, lengthOf(get(get(self, NM(142), SITE(168453)), NM(2599), SITE(168454)), SITE(168455))); })); }))) {
{
Value t_109035 = ({ const Value t259634 = ({ const Value t259633[] = {l_109028, Value(7.0), Value(120.0)}; call(G.word4_5222, undefined, t259633, uint32_t(3)); }); ({ const Value t259635[] = {TX(254)}; invoke(t259634, NM(20), SITE(168456), t259635, uint32_t(1)); }); }); Value i_109036 = ({ const Value t259636[] = {element(l_109028, 3.0)}; call(G.KIND13_5304, undefined, t259636, uint32_t(1)); });
(void)({ const Value t259637 = get(get(self, NM(142), SITE(168457)), NM(2599), SITE(168458)); ({ const Value t259638[] = {made(SHAPE(2551), {({ double t259639 = G.RIVAL0_5207; add(Value(t259639), element(l_109028, 2.0)); }), i_109036, ({ const Value t259640[] = {({ const Value t259641 = element(l_109028, 4.0); truthy(t259641) ? t259641 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t259640, uint32_t(3)); }), ({ const Value t259642[] = {Value(({ const double t259643 = (num(element(l_109028, 5.0)) / 10000.0); truthy(t259643) ? t259643 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t259642, uint32_t(3)); }), ({ const Value t259645 = ({ Value t259644 = G.DRIVERS_5275; element(t259644, element(l_109028, 6.0)); }); truthy(t259645) ? t259645 : element(G.DRIVERS_5275, 0.0); }), ({ const Value t259646[] = {i_109036, element(t_109035, 0.0)}; call(G.coatOf_5182, undefined, t259646, uint32_t(2)); }), ({ const Value t259647 = element(t_109035, 1.0); truthy(t259647) ? t259647 : TX(2); })})}; invoke(t259637, NM(2), SITE(168459), t259638, uint32_t(1)); }); });
}
}
}
Value p_109029 = get(self, NM(142), SITE(168460));
if ((!truthy(p_109029) || ({ Value t259648 = lengthOf(get(p_109029, NM(2599), SITE(168461)), SITE(168462)); less(t259648, get(p_109029, NM(2180), SITE(168463)), 0); }))) {
return undefined;
}
(void)({ const Value t259649 = null; set(self, NM(142), t259649, SITE(168464)); t259649; });
Value all6_109030 = add(get(p_109029, NM(2180), SITE(168465)), Value(2.0)); const Value t259650 = listOf(get(p_109029, NM(2979), SITE(168466))); Value a2_109031 = element(t259650, 0.0); Value b_109032 = element(t259650, 1.0);
if (!((((less(a2_109031, Value(0.0), 3) && less(b_109032, Value(0.0), 3)) && less(a2_109031, all6_109030, 0)) && less(b_109032, all6_109030, 0)) && !equal(a2_109031, b_109032))) {
return undefined;
}
(void)({ const Value t259651 = get(p_109029, NM(80), SITE(168467)); set(self, NM(80), t259651, SITE(168468)); t259651; });
Value link2_109033 = ({ const Value t259652[] = {made(SHAPE(2547), {({ const Value t259653[] = {n3_109027}; construct(G.Pipe_5303, t259653, uint32_t(1)); }), Value(false), get(p_109029, NM(80), SITE(168469)), Value(1.0)})}; construct(G.Link_5225, t259652, uint32_t(1)); });
(void)({ const Value t259654 = n3_109027; ({ const Value t259655[] = {Value(true)}; invoke(t259654, NM(695), SITE(168470), t259655, uint32_t(1)); }); });
(void)({ const Value t259656 = self; ({ const Value t259657[] = {Value(false)}; invoke(t259656, NM(1144), SITE(168471), t259657, uint32_t(1)); }); });
(void)({ const Value t259658 = self; ({ const Value t259659[] = {link2_109033}; invoke(t259658, NM(1289), SITE(168472), t259659, uint32_t(1)); }); });
if (truthy(({ const Value t259667 = ({ const bool t259662 = looseEqual(get(n3_109027, NM(2028), SITE(168473)), null); t259662 ? Value(t259662) : ({ const Value t259660[] = {({ const Value t259661[] = {get(n3_109027, NM(2028), SITE(168474))}; call(G.bodyOf_127, undefined, t259661, uint32_t(1)); })}; call(G.mayRace_5283, undefined, t259660, uint32_t(1)); }); }); truthy(t259667) ? t259667 : Value(!truthy(({ const Value t259663 = get(self, NM(60), SITE(168475)); ({ const Value t259664[] = {made(SHAPE(2548), {get(p_109029, NM(1831), SITE(168476)), get(p_109029, NM(2180), SITE(168477)), get(p_109029, NM(702), SITE(168478)), made(SHAPE(2552), {link2_109033, b_109032, listed({({ const Value t259665 = self; ({ const Value t259666[] = {n3_109027, a2_109031}; invoke(t259665, NM(2210), SITE(168479), t259666, uint32_t(2)); }); })}), get(p_109029, NM(2599), SITE(168480)), get(p_109029, NM(492), SITE(168481)), get(p_109029, NM(2020), SITE(168482))})})}; invoke(t259663, NM(3952), SITE(168483), t259664, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259668 = n3_109027; ({ const Value t259669[] = {listed({get(G.SAY4_5206, NM(3920), SITE(168484)), get(p_109029, NM(80), SITE(168485))})}; invoke(t259668, NM(2355), SITE(168486), t259669, uint32_t(1)); }); });
(void)({ const Value t259670 = null; set(self, NM(2607), t259670, SITE(168487)); t259670; });
(void)({ const Value t259671 = n3_109027; ({ const Value t259672[] = {Value(false)}; invoke(t259671, NM(695), SITE(168488), t259672, uint32_t(1)); }); });
}
}
return undefined;
}
// choose 158545
Value w18503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109068 = c[0]; 
bool mine7_109069 = (equal(v_109068, TX(14296)) || equal(v_109068, TX(14298)));
if (equal(get(self, NM(2536), SITE(168662)), v_109068)) {
return Value(true);
}
if (truthy(get(self, NM(2536), SITE(168663)))) {
(void)({ const Value t259815 = self; invoke(t259815, NM(101), SITE(168664), nullptr, uint32_t(0)); });
}
if ((!mine7_109069 || !truthy(call(G.net3_5178, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t259816 = v_109068; set(self, NM(2536), t259816, SITE(168665)); t259816; });
(void)({ const Value t259817 = self; invoke(t259817, NM(1143), SITE(168666), nullptr, uint32_t(0)); });
return Value(true);
}
// btn 158666
Value f18514(Value v_109107, Value t_109108, Value main_109109) { 
return glue({TX(14330), (truthy(main_109109) ? TX(14331) : TX(2)), TX(14332), v_109107, TX(5097), t_109108, TX(5148)});
}
// function 159932
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value e_109557 = c[0]; 
return Value((({ Value t261872 = ({ const double t261869 = ({ Value t261867 = get(e_109557, NM(1748), SITE(170756)); (num(t261867) * double(less(get(e_109557, NM(140), SITE(170757)), Value(1000.0), 0))); }); truthy(t261869) ? Value(t261869) : ({ const Value t261868[] = {e_109557, TX(2213), TX(2074), TX(14435)}; call(G.at16_5343, undefined, t261868, uint32_t(4)); }); }); (num(t261872) * num(({ Value t261871 = ({ Value t261870 = get(e_109557, NM(576), SITE(170758)); add(t261870, get(e_109557, NM(426), SITE(170759))); }); add(t261871, Value((0.3 * num(get(e_109557, NM(607), SITE(170760)))))); }))); }) * 0.7));
}
// function 159958
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value e_109582 = c[0]; 
return Value(({ double t262078 = ({ Value t262075 = ({ const Value t262072[] = {e_109582, TX(2104), TX(2105), TX(11887)}; call(G.at16_5343, undefined, t262072, uint32_t(4)); }); (num(t262075) * num(({ const Value t262073 = e_109582; ({ const Value t262074[] = {Value((-1.0)), Value(4.0)}; invoke(t262073, NM(651), SITE(170860), t262074, uint32_t(2)); }); }))); }); (t262078 * (0.5 + (0.5 * num(({ const Value t262076 = e_109582; ({ const Value t262077[] = {Value(20.0), Value(190.0)}; invoke(t262076, NM(678), SITE(170861), t262077, uint32_t(2)); }); }))))); }));
}
// function 160067
Value w18785(const Call& c) { Globals& G = *now_; (void)c;     Value e_109682 = c[0]; 
return Value(({ double t262804 = (({ double t262803 = ({ double t262800 = ({ double t262797 = ({ double t262795 = ({ double t262791 = ({ Value t262790 = ({ Value t262788 = ({ const Value t262784 = e_109682; ({ const Value t262785[] = {Value(1500.0)}; invoke(t262784, NM(450), SITE(171187), t262785, uint32_t(1)); }); }); add(t262788, Value((0.5 * num(({ const Value t262786 = e_109682; ({ const Value t262787[] = {TX(492)}; invoke(t262786, NM(81), SITE(171188), t262787, uint32_t(1)); }); }))))); }); (num(t262790) * (truthy(({ const Value t262789[] = {e_109682, TX(14443), TX(14440), TX(2246)}; call(G.at16_5343, undefined, t262789, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262791 * (((less(get(e_109682, NM(2135), SITE(171189)), Value(0.0), 1) || equal(get(e_109682, NM(104), SITE(171190)), TX(48))) || equal(get(e_109682, NM(104), SITE(171191)), TX(47))) ? 1.0 : 0.0)); }); (t262795 * num(({ Value t262794 = ({ const Value t262792[] = {e_109682, Value(9.0), Value(12.0)}; call(G.hours_5344, undefined, t262792, uint32_t(3)); }); add(t262794, ({ const Value t262793[] = {e_109682, Value(14.0), Value(19.0)}; call(G.hours_5344, undefined, t262793, uint32_t(3)); })); }))); }); (t262797 * num(({ const Value t262796[] = {get(e_109682, NM(490), SITE(171192)), Value(10.0), Value(15.0)}; call(G.up3_5341, undefined, t262796, uint32_t(3)); }))); }); (t262800 * num((equal(get(e_109682, NM(104), SITE(171194)), TX(47)) ? Value(1.0) : ({ const Value t262798 = e_109682; ({ const Value t262799[] = {Value(98.0), Value(290.0)}; invoke(t262798, NM(678), SITE(171193), t262799, uint32_t(2)); }); })))); }); (t262803 * num(({ const Value t262801 = e_109682; ({ const Value t262802[] = {Value(3.0), Value(10.0)}; invoke(t262801, NM(651), SITE(171195), t262802, uint32_t(2)); }); }))); }) * 0.4); (t262804 * double(less(get(e_109682, NM(140), SITE(171196)), Value(1500.0), 0))); }));
}
// function 160135
Value w18848(const Call& c) { Globals& G = *now_; (void)c;     Value e_109748 = c[0]; 
return Value(({ Value t263180 = ({ const Value t263178[] = {e_109748}; call(G.eve5_5359, undefined, t263178, uint32_t(1)); }); (num(t263180) * num(({ const Value t263179[] = {e_109748}; call(G.dry5_5357, undefined, t263179, uint32_t(1)); }))); }));
}
// function 160148
Value w18855(const Call& c) { (void)c;     Value e_109755 = c[0]; 
return Value(1.0);
}
// function 160324
Value w18975(const Call& c) { (void)c;     Value e_109880 = c[0]; 
return Value((({ Value t263958 = ({ const Value t263954 = e_109880; ({ const Value t263955[] = {TX(646), TX(14445)}; invoke(t263954, NM(81), SITE(171796), t263955, uint32_t(2)); }); }); (num(t263958) * num(({ const Value t263956 = e_109880; ({ const Value t263957[] = {Value(1.0), Value(6.0)}; invoke(t263956, NM(651), SITE(171797), t263957, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160341
Value w18997(const Call& c) { Globals& G = *now_; (void)c;     Value e_109902 = c[0]; 
return Value(({ double t264135 = ({ Value t264132 = ({ Value t264130 = get(e_109902, NM(607), SITE(171886)); add(t264130, Value((0.6 * num(get(e_109902, NM(426), SITE(171887)))))); }); (num(t264132) * num(({ const Value t264131[] = {get(e_109902, NM(490), SITE(171888)), Value(11.0), Value(17.0)}; call(G.up4_5363, undefined, t264131, uint32_t(3)); }))); }); (t264135 * num(({ const Value t264133 = e_109902; ({ const Value t264134[] = {TX(24), TX(2100), TX(179), TX(628), TX(492), TX(13077)}; invoke(t264133, NM(81), SITE(171889), t264134, uint32_t(6)); }); }))); }));
}
// function 160721
Value w19062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_110098 = c[0]; 
return ({ const Value t264976 = element(element(G.VOX_5369, v2_110098), 0.0); ({ const Value t264977[] = {get(get(self, NM(549), SITE(172634)), NM(104), SITE(172635))}; invoke(t264976, NM(443), SITE(172636), t264977, uint32_t(1)); }); });
}
// sound 161734
static Sleeper g19178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110526 = c[0]; 
if (!truthy(({ const Value t266559 = self; invoke(t266559, NM(1015), SITE(174198), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t266560 = self; invoke(t266560, NM(3784), SITE(174199), nullptr, uint32_t(0)); });
Value c2_110527 = get(self, NM(2219), SITE(174200)); Value p_110528 = get(v_110526, NM(124), SITE(174201)); Value t0_110529 = get(self, NM(174), SITE(174202)); Value buf2_110530 = (co_await Wait{({ const Value t266561 = self; ({ const Value t266562[] = {get(v_110526, NM(152), SITE(174203))}; invoke(t266561, NM(4060), SITE(174204), t266562, uint32_t(1)); }); })});
if (truthy(({ const Value t266566 = ({ const Value t266564 = ({ const bool t266563 = (!truthy(buf2_110530) || !equal(c2_110527, get(self, NM(2219), SITE(174205)))); t266563 ? Value(t266563) : get(v_110526, NM(2372), SITE(174206)); }); truthy(t266564) ? t266564 : Value(((num(get(self, NM(174), SITE(174207))) - num(t0_110529)) > 0.8)); }); truthy(t266566) ? t266566 : Value(!truthy(({ const Value t266565 = self; invoke(t266565, NM(1015), SITE(174208), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110531 = ({ const Value t266567 = c2_110527; invoke(t266567, NM(4061), SITE(174209), nullptr, uint32_t(0)); }); Value f3_110532 = ({ const Value t266568 = c2_110527; invoke(t266568, NM(4057), SITE(174210), nullptr, uint32_t(0)); }); Value g_110533 = ({ const Value t266569 = c2_110527; invoke(t266569, NM(4056), SITE(174211), nullptr, uint32_t(0)); }); Value a2_110534 = add(get(c2_110527, NM(4038), SITE(174212)), Value(0.005));
(void)({ const Value t266570 = buf2_110530; set(s2_110531, NM(1785), t266570, SITE(174213)); t266570; });
(void)({ const Value t266571 = TX(14429); set(f3_110532, NM(199), t266571, SITE(174214)); t266571; });
(void)({ const Value t266572 = s2_110531; ({ const Value t266573[] = {f3_110532}; invoke(t266572, NM(4048), SITE(174215), t266573, uint32_t(1)); }); });
(void)({ const Value t266574 = s2_110531; set(v_110526, NM(1061), t266574, SITE(174216)); t266574; });
(void)({ const Value t266575 = g_110533; set(v_110526, NM(870), t266575, SITE(174217)); t266575; });
Value last4_110535 = f3_110532; Box* extra2_110536 = box(Value(array()));
if (truthy(get(p_110528, NM(81), SITE(174218)))) {
{
Value w_110537 = ({ const Value t266576 = self; ({ const Value t266577[] = {v_110526}; invoke(t266576, NM(4148), SITE(174219), t266577, uint32_t(1)); }); }); Value f22_110538 = ({ const Value t266578 = c2_110527; invoke(t266578, NM(4057), SITE(174220), nullptr, uint32_t(0)); }); Value n3_110539 = ({ Value t266580; t266580 = ({ const Value t266581 = c2_110527; const Value t266582 = get(t266581, NM(4066), SITE(174221)); if (t266582.none()) goto L266579; call(t266582, t266581, nullptr, uint32_t(0)); }); L266579: t266580; }); Value e_110540 = ({ const Value t266583 = c2_110527; invoke(t266583, NM(4056), SITE(174222), nullptr, uint32_t(0)); }); Value i_110541 = ({ const Value t266584 = get(p_110528, NM(732), SITE(174223)); truthy(t266584) ? t266584 : Value(0.004); }); Value gr_110542 = ({ const Value t266585 = c2_110527; invoke(t266585, NM(4057), SITE(174224), nullptr, uint32_t(0)); });
(void)({ const Value t266586 = TX(14429); set(f22_110538, NM(199), t266586, SITE(174225)); t266586; });
(void)({ const Value t266587 = TX(14537); set(gr_110542, NM(199), t266587, SITE(174226)); t266587; });
(void)({ Value t266592 = get(gr_110542, NM(4058), SITE(174230)); ({ const double t266591 = (truthy(({ Value t266589; t266589 = ({ const Value t266590 = get(get(self, NM(4118), SITE(174227)), NM(549), SITE(174228)); if (t266590.none()) goto L266588; get(t266590, NM(4087), SITE(174229)); }); L266588: t266589; })) ? 260.0 : 420.0); set(t266592, NM(114), Value(t266591), SITE(174231)); t266591; }); });
(void)({ const double t266593 = 0.8; set(get(gr_110542, NM(1257), SITE(174232)), NM(114), Value(t266593), SITE(174233)); t266593; });
(void)({ Value t266595 = get(gr_110542, NM(870), SITE(174235)); ({ const Value t266594 = get(w_110537, NM(4145), SITE(174234)); set(t266595, NM(114), t266594, SITE(174236)); t266594; }); });
(void)({ Value t266598 = get(f3_110532, NM(1257), SITE(174239)); ({ const double t266597 = ({ const double t266596 = (-6.02); set(get(f22_110538, NM(1257), SITE(174237)), NM(114), Value(t266596), SITE(174238)); t266596; }); set(t266598, NM(114), Value(t266597), SITE(174240)); t266597; }); });
(void)({ Value t266602 = get(f3_110532, NM(4058), SITE(174244)); ({ const Value t266601 = ({ Value t266600 = get(f22_110538, NM(4058), SITE(174242)); ({ const Value t266599 = get(w_110537, NM(116), SITE(174241)); set(t266600, NM(114), t266599, SITE(174243)); t266599; }); }); set(t266602, NM(114), t266601, SITE(174245)); t266601; }); });
(void)({ const Value t266603 = f3_110532; ({ const Value t266604[] = {f22_110538}; invoke(t266603, NM(4048), SITE(174246), t266604, uint32_t(1)); }); });
(void)({ const Value t266605 = f22_110538; ({ const Value t266606[] = {gr_110542}; invoke(t266605, NM(4048), SITE(174247), t266606, uint32_t(1)); }); });
(void)({ const Value t266607 = gr_110542; ({ const Value t266608[] = {g_110533}; invoke(t266607, NM(4048), SITE(174248), t266608, uint32_t(1)); }); });
(void)({ Value t266610 = get(s2_110531, NM(4062), SITE(174250)); ({ const Value t266609 = get(w_110537, NM(1720), SITE(174249)); set(t266610, NM(114), t266609, SITE(174251)); t266609; }); });
(void)({ const Value t266611 = get(g_110533, NM(870), SITE(174252)); ({ const Value t266612[] = {Value(0.0), a2_110534}; invoke(t266611, NM(4063), SITE(174253), t266612, uint32_t(2)); }); });
(void)({ const Value t266613 = get(g_110533, NM(870), SITE(174254)); ({ const Value t266614[] = {({ const Value t266615[] = {get(w_110537, NM(1118), SITE(174255))}; call(G.db2_5376, undefined, t266615, uint32_t(1)); }), add(a2_110534, i_110541)}; invoke(t266613, NM(4064), SITE(174256), t266614, uint32_t(2)); }); });
if (truthy(get(p_110528, NM(732), SITE(174257)))) {
{
Value end2_110543 = add(a2_110534, Value(({ Value t266616 = get(buf2_110530, NM(4065), SITE(174258)); (num(t266616) / num(get(w_110537, NM(1720), SITE(174259)))); })));
(void)({ const Value t266617 = get(g_110533, NM(870), SITE(174260)); ({ const Value t266618[] = {Value(0.0), Value((num(end2_110543) - num(i_110541))), Value((num(i_110541) / 3.0))}; invoke(t266617, NM(4040), SITE(174261), t266618, uint32_t(3)); }); });
(void)({ const double t266619 = (num(end2_110543) - num(i_110541)); set(v_110526, NM(4149), Value(t266619), SITE(174262)); t266619; });
}
}
if (truthy(n3_110539)) {
(void)({ Value t266621 = get(n3_110539, NM(971), SITE(174264)); ({ const Value t266620 = get(w_110537, NM(971), SITE(174263)); set(t266621, NM(114), t266620, SITE(174265)); t266620; }); });
}
(void)({ Value t266624 = get(e_110540, NM(870), SITE(174267)); ({ const Value t266623 = ({ const Value t266622[] = {get(w_110537, NM(754), SITE(174266))}; call(G.db2_5376, undefined, t266622, uint32_t(1)); }); set(t266624, NM(114), t266623, SITE(174268)); t266623; }); });
if (truthy(n3_110539)) {
(void)({ const Value t266625 = g_110533; ({ const Value t266626[] = {n3_110539}; invoke(t266625, NM(4048), SITE(174269), t266626, uint32_t(1)); }); });
}
(void)({ const Value t266628 = ({ const Value t266627 = n3_110539; truthy(t266627) ? t266627 : g_110533; }); ({ const Value t266629[] = {get(self, NM(2392), SITE(174270))}; invoke(t266628, NM(4048), SITE(174271), t266629, uint32_t(1)); }); });
(void)({ const Value t266630 = g_110533; ({ const Value t266631[] = {e_110540}; invoke(t266630, NM(4048), SITE(174272), t266631, uint32_t(1)); }); });
(void)({ const Value t266632 = e_110540; ({ const Value t266633[] = {({ const Value t266634 = self; invoke(t266634, NM(1714), SITE(174273), nullptr, uint32_t(0)); })}; invoke(t266632, NM(4048), SITE(174274), t266633, uint32_t(1)); }); });
(void)({ const Value t266635 = made(SHAPE(2642), {f3_110532, f22_110538, n3_110539, e_110540}); set(v_110526, NM(4151), t266635, SITE(174275)); t266635; });
(void)({ const Value t266636 = add(add(get(self, NM(174), SITE(174276)), i_110541), Value(0.05)); set(v_110526, NM(2112), t266636, SITE(174277)); t266636; });
(void)(extra2_110536->v = listed({f22_110538, gr_110542, n3_110539, e_110540}));
}
} else {
{
(void)({ Value t266638 = get(s2_110531, NM(4062), SITE(174279)); ({ const Value t266637 = get(p_110528, NM(1720), SITE(174278)); set(t266638, NM(114), t266637, SITE(174280)); t266637; }); });
if (truthy(get(p_110528, NM(708), SITE(174281)))) {
{
(void)({ const Value t266639 = get(s2_110531, NM(4062), SITE(174282)); ({ const Value t266640[] = {Value((num(get(p_110528, NM(1720), SITE(174283))) * 1.12)), a2_110534}; invoke(t266639, NM(4063), SITE(174284), t266640, uint32_t(2)); }); });
(void)({ const Value t266641 = get(s2_110531, NM(4062), SITE(174285)); ({ const Value t266642[] = {Value((num(get(p_110528, NM(1720), SITE(174286))) * 0.84)), add(a2_110534, Value((num(get(buf2_110530, NM(4065), SITE(174287))) * 0.8)))}; invoke(t266641, NM(4064), SITE(174288), t266642, uint32_t(2)); }); });
}
}
(void)({ Value t266645 = get(f3_110532, NM(4058), SITE(174295)); ({ const double t266644 = (truthy(get(self, NM(1130), SITE(174294))) ? (truthy(({ const Value t266643 = get(p_110528, NM(2552), SITE(174289)); truthy(t266643) ? t266643 : Value(equal(get(p_110528, NM(152), SITE(174290)), TX(1583))); })) ? 2700.0 : 420.0) : (truthy(get(p_110528, NM(550), SITE(174293))) ? f5458(get(p_110528, NM(550), SITE(174291)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110528, NM(57), SITE(174292)))), 1.7)) + 900.0))); set(t266645, NM(114), Value(t266644), SITE(174296)); t266644; }); });
(void)({ const Value t266646 = get(g_110533, NM(870), SITE(174297)); ({ const Value t266647[] = {Value(0.0), a2_110534}; invoke(t266646, NM(4063), SITE(174298), t266647, uint32_t(2)); }); });
(void)({ const Value t266648 = get(g_110533, NM(870), SITE(174299)); ({ const Value t266649[] = {({ const Value t266650[] = {get(p_110528, NM(1118), SITE(174300))}; call(G.db2_5376, undefined, t266650, uint32_t(1)); }), add(a2_110534, Value(0.004))}; invoke(t266648, NM(4064), SITE(174301), t266649, uint32_t(2)); }); });
(void)({ const Value t266651 = f3_110532; ({ const Value t266652[] = {g_110533}; invoke(t266651, NM(4048), SITE(174302), t266652, uint32_t(1)); }); });
Value end2_110544 = g_110533;
if (truthy(({ const Value t266653 = get(c2_110527, NM(4066), SITE(174303)); !truthy(t266653) ? t266653 : Value((std::fabs(num(get(p_110528, NM(971), SITE(174304)))) > 0.04)); }))) {
{
(void)(end2_110544 = ({ const Value t266654 = c2_110527; invoke(t266654, NM(4066), SITE(174305), nullptr, uint32_t(0)); }));
(void)({ Value t266656 = get(end2_110544, NM(971), SITE(174307)); ({ const Value t266655 = get(p_110528, NM(971), SITE(174306)); set(t266656, NM(114), t266655, SITE(174308)); t266655; }); });
(void)({ const Value t266657 = g_110533; ({ const Value t266658[] = {end2_110544}; invoke(t266657, NM(4048), SITE(174309), t266658, uint32_t(1)); }); });
(void)(extra2_110536->v = listed({end2_110544}));
}
}
(void)({ const Value t266659 = end2_110544; ({ const Value t266660[] = {get(self, NM(2392), SITE(174310))}; invoke(t266659, NM(4048), SITE(174311), t266660, uint32_t(1)); }); });
Value hall5_110545 = ({ const Value t266661 = regex(TX(14539), ""); ({ const Value t266662[] = {({ Value t266664; t266664 = ({ const Value t266665 = get(get(self, NM(4118), SITE(174312)), NM(549), SITE(174313)); if (t266665.none()) goto L266663; get(t266665, NM(4088), SITE(174314)); }); L266663: t266664; })}; invoke(t266661, NM(72), SITE(174315), t266662, uint32_t(1)); }); });
if (truthy(({ const Value t266667 = ({ const bool t266666 = less(get(p_110528, NM(550), SITE(174316)), Value(40.0), 1); t266666 ? Value(t266666) : hall5_110545; }); !truthy(t266667) ? t266667 : Value(!truthy(get(self, NM(1130), SITE(174317)))); }))) {
{
Value e_110546 = ({ const Value t266668 = c2_110527; invoke(t266668, NM(4056), SITE(174318), nullptr, uint32_t(0)); });
(void)({ Value t266678 = get(e_110546, NM(870), SITE(174324)); ({ const Value t266677 = ({ const Value t266669[] = {({ Value t266676 = get(({ Value t266674 = G.ECHO_5367; element(t266674, ({ const Value t266673 = ({ Value t266671; t266671 = ({ const Value t266672 = get(get(self, NM(4118), SITE(174319)), NM(549), SITE(174320)); if (t266672.none()) goto L266670; get(t266672, NM(4088), SITE(174321)); }); L266670: t266671; }); truthy(t266673) ? t266673 : TX(265); })); }), NM(754), SITE(174322)); add(t266676, Value((7.0 * std::log10((({ double t266675 = (truthy(hall5_110545) ? 14.0 : 1.0); Jmax(t266675, num(get(p_110528, NM(550), SITE(174323)))); }) / 300.0))))); })}; call(G.db2_5376, undefined, t266669, uint32_t(1)); }); set(t266678, NM(114), t266677, SITE(174325)); t266677; }); });
(void)({ const Value t266679 = g_110533; ({ const Value t266680[] = {e_110546}; invoke(t266679, NM(4048), SITE(174326), t266680, uint32_t(1)); }); });
(void)({ const Value t266681 = e_110546; ({ const Value t266682[] = {({ const Value t266683 = self; invoke(t266683, NM(1714), SITE(174327), nullptr, uint32_t(0)); })}; invoke(t266681, NM(4048), SITE(174328), t266682, uint32_t(1)); }); });
(void)({ const Value t266684 = extra2_110536->v; ({ const Value t266685[] = {e_110546}; invoke(t266684, NM(2), SITE(174329), t266685, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t266686 = Value(function(w19179, "", 0, {s2_110531, f3_110532, g_110533, Value(reinterpret_cast<uint64_t>(extra2_110536), 0)}, 2)); set(s2_110531, NM(4068), t266686, SITE(174330)); t266686; });
(void)({ const Value t266687 = s2_110531; ({ const Value t266688[] = {a2_110534}; invoke(t266687, NM(1143), SITE(174331), t266688, uint32_t(1)); }); });
co_return undefined;
}
Value w19178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hall 161846
Value w19182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110582 = ({ const Value t266743 = ({ Value t266741; t266741 = ({ const Value t266742 = get(get(self, NM(4118), SITE(174349)), NM(549), SITE(174350)); if (t266742.none()) goto L266740; get(t266742, NM(4088), SITE(174351)); }); L266740: t266741; }); truthy(t266743) ? t266743 : TX(265); }); Value H7_110583 = ({ const Value t266745 = self; Value t266744 = get(t266745, NM(102), SITE(174352)); if (!truthy(t266744)) { t266744 = Value(object()); set(t266745, NM(102), t266744, SITE(174353)); } t266744; });
if ((({ Value t266746 = get(H7_110583, NM(267), SITE(174354)); equal(t266746, get(self, NM(2219), SITE(174355))); }) && equal(get(H7_110583, NM(83), SITE(174356)), kind3_110582))) {
return get(H7_110583, NM(664), SITE(174357));
}
Value c2_110584 = get(self, NM(2219), SITE(174358));
if (truthy(({ const bool t266748 = ({ Value t266747 = get(H7_110583, NM(267), SITE(174359)); equal(t266747, get(self, NM(2219), SITE(174360))); }); !t266748 ? Value(t266748) : get(H7_110583, NM(143), SITE(174361)); }))) {
{
Value old3_110589 = get(H7_110583, NM(143), SITE(174362)); Value o2_110590 = get(H7_110583, NM(664), SITE(174363));
(void)({ const Value t266749 = get(old3_110589, NM(870), SITE(174364)); ({ const Value t266750[] = {Value(0.0), get(c2_110584, NM(4038), SITE(174365)), Value(0.8)}; invoke(t266749, NM(4040), SITE(174366), t266750, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(174367)), NM(4133), SITE(174368)))) {
(void)({ const Value t266751[] = {Value(function(w19183, "", 0, {old3_110589, o2_110590}, 2)), Value(5000.0)}; call(global(NM(223), SITE(174369)), undefined, t266751, uint32_t(2)); });
}
}
}
Value b_110585 = ({ const Value t266753 = ({ const Value t266756 = H7_110583; Value t266755 = get(t266756, NM(93), SITE(174370)); if (!truthy(t266755)) { t266755 = Value(object()); set(t266756, NM(93), t266755, SITE(174371)); } t266755; }); const Value t266754 = add(kind3_110582, get(c2_110584, NM(4152), SITE(174372))); Value t266752 = element(t266753, t266754); if (!truthy(t266752)) { t266752 = ({ const Value t266757 = self; ({ const Value t266758[] = {c2_110584, element(G.ECHO_5367, kind3_110582)}; invoke(t266757, NM(48), SITE(174373), t266758, uint32_t(2)); }); }); put(t266753, t266754, t266752); } t266752; });
Value v_110586 = ({ const Value t266759 = c2_110584; invoke(t266759, NM(4155), SITE(174374), nullptr, uint32_t(0)); }); Value low9_110587 = ({ const Value t266760 = c2_110584; invoke(t266760, NM(4057), SITE(174375), nullptr, uint32_t(0)); }); Value out10_110588 = ({ const Value t266761 = c2_110584; invoke(t266761, NM(4056), SITE(174376), nullptr, uint32_t(0)); });
(void)({ const bool t266762 = false; set(v_110586, NM(4156), Value(t266762), SITE(174377)); t266762; });
(void)({ const Value t266763 = b_110585; set(v_110586, NM(1785), t266763, SITE(174378)); t266763; });
(void)({ const Value t266764 = TX(14430); set(low9_110587, NM(199), t266764, SITE(174379)); t266764; });
(void)({ const double t266765 = 180.0; set(get(low9_110587, NM(4058), SITE(174380)), NM(114), Value(t266765), SITE(174381)); t266765; });
(void)({ const Value t266766 = low9_110587; ({ const Value t266767[] = {v_110586}; invoke(t266766, NM(4048), SITE(174382), t266767, uint32_t(1)); }); });
(void)({ const Value t266768 = v_110586; ({ const Value t266769[] = {out10_110588}; invoke(t266768, NM(4048), SITE(174383), t266769, uint32_t(1)); }); });
(void)({ const Value t266770 = out10_110588; ({ const Value t266771[] = {get(self, NM(2392), SITE(174384))}; invoke(t266770, NM(4048), SITE(174385), t266771, uint32_t(1)); }); });
(void)({ const Value t266772 = c2_110584; set(H7_110583, NM(267), t266772, SITE(174386)); t266772; });
(void)({ const Value t266773 = kind3_110582; set(H7_110583, NM(83), t266773, SITE(174387)); t266773; });
(void)({ const Value t266774 = low9_110587; set(H7_110583, NM(664), t266774, SITE(174388)); t266774; });
(void)({ const Value t266775 = out10_110588; set(H7_110583, NM(143), t266775, SITE(174389)); t266775; });
return low9_110587;
}
// gain 162196
Value w19214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(174800))) ? ({ double t267230 = ({ double t267228 = Jpow(num(get(self, NM(702), SITE(174797))), 1.5); (t267228 * num(get(self, NM(2549), SITE(174798)))); }); (t267230 * num(element(({ Value t267229 = G.PLACE3_5394; element(t267229, get(self, NM(956), SITE(174799))); }), 0.0))); }) : 0.0));
}
// function 162689
Value w19323(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_111042 = c.fn->held_()[0];   
return ({ const Value t268126 = ({ Value t268118; t268118 = ({ const Value t268119 = self; const Value t268120 = get(t268119, NM(1576), SITE(175516)); if (t268120.none()) goto L268117; call(t268120, t268119, nullptr, uint32_t(0)); }); L268117: t268118; }); truthy(t268126) ? t268126 : ({ Value t268122; t268122 = ({ const Value t268123 = self; const Value t268124 = get(t268123, NM(4169), SITE(175517)); if (t268124.none()) goto L268121; ({ Arr* t268125 = array(1); spread(t268125, w_111042); const Value t268125r = call(t268124, t268123, t268125->a, uint32_t(t268125->n)); keep(t268125); t268125r; }); }); L268121: t268122; }); });
}
// pane 163889
Value w19414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111552 = c[0]; Value t_111553 = c[1]; 
const Value t269671 = listOf(get(self, NM(621), SITE(176793))); Value X_111554 = element(t269671, 0.0); Value Y_111555 = element(t269671, 1.0); Value W9_111556 = element(t269671, 2.0); Value H7_111557 = element(t269671, 3.0); Value d_111558 = get(get(self, NM(103), SITE(176794)), NM(550), SITE(176795)); double x02_111559 = Jmax(0.0, std::floor(((num(X_111554) - 6.0) * num(d_111558)))); double y02_111560 = Jmax(0.0, std::floor(((num(Y_111555) - 6.0) * num(d_111558)))); double w_111561 = ({ double t269672 = (num(get(get(self, NM(1962), SITE(176796)), NM(29), SITE(176797))) - x02_111559); Jmin(t269672, std::ceil((num(add(W9_111556, Value(12.0))) * num(d_111558)))); }); double h4_111562 = ({ double t269673 = (num(get(get(self, NM(1962), SITE(176798)), NM(42), SITE(176799))) - y02_111560); Jmin(t269673, std::ceil((num(add(H7_111557, Value(12.0))) * num(d_111558)))); });
Value c2_111563 = get(self, NM(228), SITE(176800));
if ((!truthy(c2_111563) || ({ Value t269674 = get(c2_111563, NM(267), SITE(176801)); !equal(t269674, get(self, NM(1962), SITE(176802))); }))) {
{
(void)(c2_111563 = ({ const Value t269677 = ({ const Value t269675 = global(NM(5), SITE(176803)); ({ const Value t269676[] = {TX(19)}; invoke(t269675, NM(41), SITE(176804), t269676, uint32_t(1)); }); }); set(self, NM(228), t269677, SITE(176805)); t269677; }));
(void)({ Value t269679 = c2_111563; ({ const Value t269678 = get(self, NM(1962), SITE(176806)); set(t269679, NM(267), t269678, SITE(176807)); t269678; }); });
(void)({ const double t269680 = w_111561; set(c2_111563, NM(29), Value(t269680), SITE(176808)); t269680; });
(void)({ const double t269681 = h4_111562; set(c2_111563, NM(42), Value(t269681), SITE(176809)); t269681; });
(void)({ const Value t269684 = ({ const Value t269682 = c2_111563; ({ const Value t269683[] = {TX(20)}; invoke(t269682, NM(43), SITE(176810), t269683, uint32_t(1)); }); }); ({ const Value t269685[] = {get(self, NM(1962), SITE(176811)), Value(x02_111559), Value(y02_111560), Value(w_111561), Value(h4_111562), Value(0.0), Value(0.0), Value(w_111561), Value(h4_111562)}; invoke(t269684, NM(47), SITE(176812), t269685, uint32_t(9)); }); });
}
}
Value g_111564 = ({ const Value t269686 = c2_111563; ({ const Value t269687[] = {TX(20)}; invoke(t269686, NM(43), SITE(176813), t269687, uint32_t(1)); }); });
(void)({ const Value t269688 = g_111564; ({ const Value t269689[] = {d_111558, Value(0.0), Value(0.0), d_111558, Value((-x02_111559)), Value((-y02_111560))}; invoke(t269688, NM(118), SITE(176814), t269689, uint32_t(6)); }); });
(void)({ const Value t269690 = self; ({ const Value t269691[] = {g_111564, t_111553, X_111554, Y_111555, W9_111556, H7_111557}; invoke(t269690, NM(2184), SITE(176815), t269691, uint32_t(6)); }); });
(void)({ const Value t269694 = ({ const Value t269692 = F6_111552; ({ const Value t269693[] = {get(self, NM(1962), SITE(176816)), c2_111563, Value(x02_111559), Value(y02_111560)}; invoke(t269692, NM(895), SITE(176817), t269693, uint32_t(4)); }); }); set(self, NM(1524), t269694, SITE(176818)); t269694; });
return undefined;
}
// function 164653
Value w19515(const Call& c) { (void)c;     Value v_112120 = c[0]; 
return Value((1.0 + ((num(v_112120) - 1.0) * 0.62)));
}
// free 166429
Value w19662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_112809 = get(self, NM(3860), SITE(179826)); Value H7_112810 = get(t_112809, NM(2539), SITE(179827));
return ({ const Value t272938 = get(t_112809, NM(2651), SITE(179828)); !truthy(t272938) ? t272938 : (truthy(H7_112810) ? Value(!truthy(({ const Value t272937 = get(t_112809, NM(687), SITE(179829)); !truthy(t272937) ? t272937 : get(H7_112810, NM(2607), SITE(179830)); }))) : get(t_112809, NM(2650), SITE(179831))); });
}
// clamp35 167134
Value w19716(const Call& c) { (void)c;     Value x_113106 = c[0]; Value t274034 = c[1]; if (t274034.undef()) t274034 = Value(0.0); Value a2_113107 = t274034; Value t274035 = c[2]; if (t274035.undef()) t274035 = Value(1.0); Value b_113108 = t274035; 
return (less(x_113106, a2_113107, 0) ? a2_113107 : (less(x_113106, b_113108, 1) ? b_113108 : x_113106));
}
// axis 169694
Value w19977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114232 = c[0]; Value name_114233 = c[1]; Value dt_114234 = c[2]; 
Value v_114235 = ({ const Value t277732 = self; ({ const Value t277733[] = {p_114232, element(get(self, NM(16), SITE(184955)), name_114233)}; invoke(t277732, NM(1754), SITE(184956), t277733, uint32_t(2)); }); });
if ((less(v_114235, Value(0.02), 1) && less(v_114235, Value(0.98), 0))) {
(void)({ const bool t277734 = false; put(get(self, NM(4285), SITE(184957)), name_114233, Value(t277734)); t277734; });
}
(void)(v_114235 = ({ const Value t277735[] = {Value(({ double t277737 = ({ Value t277736 = v_114235; (num(t277736) - num(get(self, NM(2372), SITE(184958)))); }); (t277737 / (1.0 - (num(get(self, NM(2372), SITE(184959))) * 1.6))); }))}; call(G.clamp38_5617, undefined, t277735, uint32_t(1)); }));
if (truthy(element(get(self, NM(4285), SITE(184960)), name_114233))) {
{
Value old3_114236 = ({ const Value t277738 = element(get(self, NM(296), SITE(184961)), name_114233); truthy(t277738) ? t277738 : Value(0.0); }); double on14_114237 = (less(v_114235, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_114235 = Value((less(Value(on14_114237), old3_114236, 1) ? Jmin(1.0, num(add(old3_114236, Value((num(dt_114234) / 0.16))))) : Jmax(on14_114237, (num(old3_114236) - (num(dt_114234) / 0.09))))));
return v_114235;
}
}
return ({ const Value t277741 = ({ Value t277740 = listed({Value(std::sqrt(num(v_114235))), v_114235, Value(({ Value t277739 = v_114235; (num(t277739) * num(v_114235)); }))}); element(t277740, get(self, NM(747), SITE(184962))); }); !t277741.none() ? t277741 : v_114235; });
}
// listsOf 171203
Value w20088(const Call& c) { Globals& G = *now_; (void)c;     Value i_114740 = c[0]; 
Value v_114741 = ({ const Value t279511 = ({ Value t279509; t279509 = ({ const Value t279510 = element(G.RETUNED_5673, i_114740); if (t279510.none()) goto L279508; element(t279510, 0.0); }); L279508: t279509; }); truthy(t279511) ? t279511 : Value(0.0); });
return ({ Arr* t279512 = array(3); spread(t279512, ({ const Value t279513 = global(NM(122), SITE(186890)); ({ const Value t279514[] = {made(SHAPE(6), {v_114741}), Value(function(w20089, "", 2, {v_114741}, 2))}; invoke(t279513, NM(123), SITE(186891), t279514, uint32_t(2)); }); })); t279512->push(TX(14916)); t279512->push(TX(14917)); Value{t279512}; });
}
// function 171205
Value w20089(const Call& c) { (void)c;   const Value v_114741 = c.fn->held_()[0];  Value __114742 = c[0]; Value n3_114743 = c[1]; 
return glue({TX(3003), Value((num(add(Value(2.0), v_114741)) - num(n3_114743))), TX(2883)});
}
// only 171891
Value w20145(const Call& c) { (void)c;     Value x_114797 = c[0]; 
return get(x_114797, NM(154), SITE(186941));
}
// then 172404
Value w20295(const Call& c) { (void)c;     Value x_114936 = c[0]; Value k_114937 = c[1]; 
return (equal(k_114937, TX(2328)) ? listed({listed({TX(2), TX(15685)}), listed({TX(248), TX(15686)}), listed({TX(2), TX(15687)})}) : listed({listed({TX(2), TX(15688)})}));
}
// function 172599
Value w20353(const Call& c) { (void)c;     Value x_114993 = c[0]; 
return get(get(x_114993, NM(116), SITE(187225)), NM(2213), SITE(187226));
}
// kindOf8 173230
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value i_115092 = c[0]; 
return ({ const Value t279793 = ({ Value t279791; t279791 = ({ const Value t279792 = element(G.CARS6_5739, i_115092); if (t279792.none()) goto L279790; get(t279792, NM(83), SITE(187322)); }); L279790: t279791; }); truthy(t279793) ? t279793 : TX(2743); });
}
// function 173504
Value w20483(const Call& c) { (void)c;   const Value ground8_115218 = c.fn->held_()[0];  Value q2_115224 = c[0]; 
return Value(equal(({ const Value t280035 = get(q2_115224, NM(127), SITE(187486)); truthy(t280035) ? t280035 : TX(2); }), ground8_115218));
}
// shiftPay 173511
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115228 = c[0]; 
return Value(({ double t280038 = G.SHIFT_5787; (t280038 + (5.0 * Jround((num(get(s2_115228, NM(91), SITE(187494))) * 0.3)))); }));
}
// function 176076
Value w20825(const Call& c) { (void)c;     Value __115857 = c[0]; Value k_115858 = c[1]; 
return add(TX(16269), k_115858);
}
// function 176161
Value w20841(const Call& c) { (void)c;     Value x_115891 = c[0]; 
return get(x_115891, NM(806), SITE(189134));
}
// pits 176207
Value w20862(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115938 = c[0]; 
Value e_115939 = get(s2_115938, NM(2254), SITE(189353)); Value c2_115940 = ({ const Value t282214[] = {s2_115938}; call(G.carOf2_5939, undefined, t282214, uint32_t(1)); }); Value g_115941 = Value(array()); Value l_115942 = ({ const Value t282215[] = {({ const Value t282216 = c2_115940; truthy(t282216) ? t282216 : made(SHAPE(985), {Value(array())}); }), get(e_115939, NM(1454), SITE(189354)), ({ const Value t282217[] = {e_115939}; call(G.groundOf_5829, undefined, t282217, uint32_t(1)); })}; call(G.lastRuns_5835, undefined, t282215, uint32_t(3)); }); Value facts_115943 = listed({listed({(truthy(get(e_115939, NM(1172), SITE(189355))) ? TX(16363) : TX(16364)), (truthy(get(e_115939, NM(1172), SITE(189361))) ? glue({Value(Jmax(1.0, num(get(e_115939, NM(15), SITE(189356))))), TX(2937), get(e_115939, NM(1172), SITE(189357))}) : (equal(get(e_115939, NM(83), SITE(189360)), TX(3551)) ? glue({get(e_115939, NM(293), SITE(189358)), TX(16365)}) : glue({get(e_115939, NM(2339), SITE(189359)), TX(16365)})))}), listed({TX(3964), ({ const Value t282218[] = {get(s2_115938, NM(2120), SITE(189362))}; call(G.money_5728, undefined, t282218, uint32_t(1)); })})});
if (truthy(c2_115940)) {
(void)({ const Value t282219 = facts_115943; ({ const Value t282220[] = {listed({TX(2813), ({ const Value t282221[] = {get(c2_115940, NM(2001), SITE(189363))}; call(G.cond_5984, undefined, t282221, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115940, NM(1845), SITE(189364)), NM(12), SITE(189365))))), TX(5113))})}; invoke(t282219, NM(2), SITE(189366), t282220, uint32_t(2)); }); });
}
if (equal(get(e_115939, NM(1913), SITE(189367)), TX(3306))) {
return made(SHAPE(2863), {TX(3637), TX(16366), ({ const Value t282225 = glue({get(e_115939, NM(2373), SITE(189368)), TX(67), ({ const Value t282223 = ({ const Value t282222 = get(e_115939, NM(1884), SITE(189369)); truthy(t282222) ? t282222 : Value(array()); }); ({ const Value t282224[] = {TX(67)}; invoke(t282223, NM(17), SITE(189370), t282224, uint32_t(1)); }); })}); invoke(t282225, NM(328), SITE(189371), nullptr, uint32_t(0)); }), ({ Arr* t282226 = array(2); spread(t282226, ({ const Value t282227[] = {e_115939}; call(G.ran2_5982, undefined, t282227, uint32_t(1)); })); spread(t282226, facts_115943); Value{t282226}; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t282228[] = {TX(16367), listed({TX(5220)}), made(SHAPE(2864), {Value(true), ({ const Value t282229[] = {s2_115938, e_115939}; call(G.roundPay_5963, undefined, t282229, uint32_t(2)); })})}; call(G.ch_5985, undefined, t282228, uint32_t(3)); }), ({ const Value t282230[] = {TX(16368), listed({TX(3335)}), ({ Obj* t282231 = object(2); copyInto(t282231, ({ const Value t282232[] = {s2_115938}; call(G.homeSum_5962, undefined, t282232, uint32_t(1)); })); t282231->put(NM(742), TX(16369)); Value{t282231}; })}; call(G.ch_5985, undefined, t282230, uint32_t(3)); })})})})});
}
if ((equal(get(e_115939, NM(1913), SITE(189372)), TX(3305)) || equal(get(e_115939, NM(1913), SITE(189373)), TX(2895)))) {
return made(SHAPE(2863), {TX(3637), (truthy(get(e_115939, NM(2265), SITE(189379))) ? (equal(get(e_115939, NM(83), SITE(189374)), TX(3551)) ? TX(16370) : TX(16371)) : (equal(get(e_115939, NM(83), SITE(189378)), TX(3551)) ? TX(16372) : (equal(get(e_115939, NM(1913), SITE(189377)), TX(2895)) ? TX(16373) : (truthy(({ const Value t282233 = listed({TX(3554), TX(767)}); ({ const Value t282234[] = {get(e_115939, NM(83), SITE(189375))}; invoke(t282233, NM(443), SITE(189376), t282234, uint32_t(1)); }); })) ? TX(16374) : TX(2919))))), ({ const Value t282239 = glue({({ const Value t282235 = get(e_115939, NM(2373), SITE(189380)); truthy(t282235) ? t282235 : TX(2); }), TX(67), ({ const Value t282237 = ({ const Value t282236 = get(e_115939, NM(1884), SITE(189381)); truthy(t282236) ? t282236 : Value(array()); }); ({ const Value t282238[] = {TX(67)}; invoke(t282237, NM(17), SITE(189382), t282238, uint32_t(1)); }); })}); invoke(t282239, NM(328), SITE(189383), nullptr, uint32_t(0)); }), ({ Arr* t282240 = array(2); spread(t282240, ({ const Value t282241[] = {e_115939}; call(G.ran2_5982, undefined, t282241, uint32_t(1)); })); spread(t282240, facts_115943); Value{t282240}; }), listed({made(SHAPE(847), {TX(2), ({ Arr* t282242 = array(2); spread(t282242, (truthy(get(e_115939, NM(2374), SITE(189387))) ? listed({({ const Value t282243[] = {TX(16375), listed({TX(16376)}), made(SHAPE(2865), {get(e_115939, NM(2340), SITE(189384)), Value(({ Value t282244 = get(s2_115938, NM(2120), SITE(189385)); less(t282244, get(e_115939, NM(2340), SITE(189386)), 3); })), TX(16377)})}; call(G.ch_5985, undefined, t282243, uint32_t(3)); })}) : Value(array()))); t282242->push(({ const Value t282245[] = {TX(16378), listed({TX(3335)}), ({ Obj* t282246 = object(2); copyInto(t282246, ({ const Value t282247[] = {s2_115938}; call(G.homeSum_5962, undefined, t282247, uint32_t(1)); })); t282246->put(NM(2190), Value((!truthy(get(e_115939, NM(2374), SITE(189388))) || ({ Value t282248 = get(s2_115938, NM(2120), SITE(189389)); less(t282248, get(e_115939, NM(2340), SITE(189390)), 0); })))); Value{t282246}; })}; call(G.ch_5985, undefined, t282245, uint32_t(3)); })); Value{t282242}; })})})});
}
if (truthy(({ const Value t282249 = get(e_115939, NM(2346), SITE(189391)); !truthy(t282249) ? t282249 : get(e_115939, NM(2210), SITE(189392)); }))) {
{
Value p_115946 = (truthy(get(e_115939, NM(2035), SITE(189394))) ? null : ({ const Value t282250[] = {s2_115938, get(e_115939, NM(2346), SITE(189393))}; call(G.person5_5847, undefined, t282250, uint32_t(2)); })); Value r4_115947 = ({ Value t282251 = G.RIVALS_5792; element(t282251, get(e_115939, NM(2346), SITE(189395))); }); Value m3_115948 = ({ Value t282252 = get(s2_115938, NM(2180), SITE(189396)); element(t282252, get(e_115939, NM(2346), SITE(189397))); });
(void)({ const Value t282253 = g_115941; ({ const Value t282254[] = {made(SHAPE(2866), {get(get(e_115939, NM(2210), SITE(189398)), NM(495), SITE(189399)), (truthy(get(e_115939, NM(2035), SITE(189402))) ? ({ const Value t282255[] = {get(e_115939, NM(2035), SITE(189400))}; call(G.carName_5745, undefined, t282255, uint32_t(1)); }) : ({ const Value t282256[] = {s2_115938, get(e_115939, NM(2346), SITE(189401))}; call(G.nameOf2_5848, undefined, t282256, uint32_t(2)); })), (truthy(get(e_115939, NM(2035), SITE(189407))) ? ({ const Value t282257[] = {get(e_115939, NM(2035), SITE(189403))}; call(G.carName_5745, undefined, t282257, uint32_t(1)); }) : glue({({ const Value t282258[] = {s2_115938, get(e_115939, NM(2346), SITE(189404))}; call(G.nameOf2_5848, undefined, t282258, uint32_t(2)); }), TX(2834), ({ const Value t282259[] = {get(get(e_115939, NM(2210), SITE(189405)), NM(495), SITE(189406))}; call(G.carName_5745, undefined, t282259, uint32_t(1)); })})), ({ const Value t282272 = glue({(truthy(r4_115947) ? add(get(r4_115947, NM(49), SITE(189408)), TX(67)) : TX(2)), (truthy(get(e_115939, NM(2304), SITE(189412))) ? glue({(truthy(get(e_115939, NM(211), SITE(189409))) ? TX(16379) : TX(16380)), TX(67), ({ const Value t282260[] = {get(get(e_115939, NM(2210), SITE(189410)), NM(2305), SITE(189411))}; call(G.sec5_5730, undefined, t282260, uint32_t(1)); }), TX(3038)}) : glue({TX(16381), ({ const Value t282261[] = {f5900(s2_115938, e_115939)}; call(G.sec5_5730, undefined, t282261, uint32_t(1)); }), TX(3038)})), (truthy(({ const Value t282263 = m3_115948; !truthy(t282263) ? t282263 : ({ Value t282262 = get(m3_115948, NM(4), SITE(189416)); add(t282262, get(m3_115948, NM(117), SITE(189417))); }); })) ? glue({TX(14363), get(m3_115948, NM(117), SITE(189413)), TX(2834), (equal(get(r4_115947, NM(4331), SITE(189414)), TX(250)) ? TX(15919) : TX(15920)), TX(67), get(m3_115948, NM(4), SITE(189415)), TX(3038)}) : TX(2)), (truthy(({ const Value t282270 = ({ Value t282268; t282268 = ({ const Value t282269 = m3_115948; if (t282269.none()) goto L282267; get(t282269, NM(2299), SITE(189419)); }); L282267: t282268; }); !truthy(t282270) ? t282270 : get(e_115939, NM(2304), SITE(189420)); })) ? glue({({ const Value t282264[] = {({ const Value t282265[] = {r4_115947}; call(G.he_5800, undefined, t282265, uint32_t(1)); })}; call(G.cap3_5802, undefined, t282264, uint32_t(1)); }), TX(16382), ({ const Value t282266[] = {r4_115947}; call(G.he_5800, undefined, t282266, uint32_t(1)); }), TX(16383), (less(get(r4_115947, NM(211), SITE(189418)), Value(0.04), 1) ? TX(2575) : TX(16384)), TX(2883)}) : TX(2)), ({ const Value t282271 = get(e_115939, NM(2355), SITE(189421)); truthy(t282271) ? t282271 : TX(2); })}); invoke(t282272, NM(328), SITE(189422), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t282253, NM(2), SITE(189423), t282254, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t282276 = ({ const Value t282274 = ({ const Value t282273 = c2_115940; !truthy(t282273) ? t282273 : Value(!truthy(get(c2_115940, NM(2181), SITE(189424)))); }); !truthy(t282274) ? t282274 : Value(!truthy(get(e_115939, NM(233), SITE(189425)))); }); !truthy(t282276) ? t282276 : ({ const Value t282275 = get(get(c2_115940, NM(798), SITE(189426)), NM(2303), SITE(189427)); truthy(t282275) ? t282275 : get(get(c2_115940, NM(798), SITE(189428)), NM(2069), SITE(189429)); }); }))) {
(void)({ const Value t282277 = g_115941; ({ const Value t282278[] = {made(SHAPE(2867), {TX(16385), TX(2), ({ const Value t282279[] = {c2_115940}; call(G.tuneLimits_5954, undefined, t282279, uint32_t(1)); }), ({ const Value t282280[] = {s2_115938, c2_115940}; call(G.dials_5968, undefined, t282280, uint32_t(2)); })})}; invoke(t282277, NM(2), SITE(189430), t282278, uint32_t(1)); }); });
}
if (less(get(e_115939, NM(2339), SITE(189431)), Value(0.0), 1)) {
(void)({ const Value t282281 = g_115941; ({ const Value t282282[] = {made(SHAPE(850), {(equal(get(e_115939, NM(83), SITE(189432)), TX(3553)) ? TX(16386) : TX(16387)), ({ const Value t282295 = ({ const bool t282288 = equal(({ Value t282284; t282284 = ({ const Value t282287 = ({ const Value t282285 = get(e_115939, NM(2103), SITE(189433)); ({ const Value t282286[] = {Value((-1.0))}; invoke(t282285, NM(81), SITE(189434), t282286, uint32_t(1)); }); }); if (t282287.none()) goto L282283; get(t282287, NM(1225), SITE(189435)); }); L282283: t282284; }), TX(3656)); !t282288 ? Value(t282288) : get(e_115939, NM(2373), SITE(189436)); }); truthy(t282295) ? t282295 : (truthy(lengthOf(l_115942, SITE(189440))) ? glue({TX(16388), ({ const Value t282291 = ({ const Value t282289 = l_115942; ({ const Value t282290[] = {Value(function(w20863, "", 1, {}, 2))}; invoke(t282289, NM(16), SITE(189437), t282290, uint32_t(1)); }); }); ({ const Value t282292[] = {TX(2834)}; invoke(t282291, NM(17), SITE(189438), t282292, uint32_t(1)); }); }), TX(2883)}) : ({ const Value t282293[] = {c2_115940, get(e_115939, NM(1454), SITE(189439)), ({ const Value t282294[] = {e_115939}; call(G.groundOf_5829, undefined, t282294, uint32_t(1)); })}; call(G.noRuns_5839, undefined, t282293, uint32_t(3)); })); }), listed({({ const Value t282296[] = {(equal(get(e_115939, NM(83), SITE(189441)), TX(3553)) ? TX(16389) : TX(16390)), listed({TX(3656)}), made(SHAPE(2854), {glue({get(e_115939, NM(2339), SITE(189442)), TX(16391)}), Value((equal(get(e_115939, NM(83), SITE(189443)), TX(3553)) || !truthy(lengthOf(l_115942, SITE(189444)))))})}; call(G.ch_5985, undefined, t282296, uint32_t(3)); })})})}; invoke(t282281, NM(2), SITE(189445), t282282, uint32_t(1)); }); });
}
Value byEar_115944 = ({ const Value t282301 = get(e_115939, NM(1441), SITE(189446)); !truthy(t282301) ? t282301 : Value(less(({ const Value t282300 = ({ Value t282298; t282298 = ({ const Value t282299 = c2_115940; if (t282299.none()) goto L282297; get(t282299, NM(2200), SITE(189447)); }); L282297: t282298; }); truthy(t282300) ? t282300 : Value(0.0); }), Value(45.0), 3)); }); Value look7_115945 = ({ const Value t282302[] = {TX(16392), listed({TX(16393), TX(2582)}), made(SHAPE(852), {glue({(less(({ const Value t282306 = ({ Value t282304; t282304 = ({ const Value t282305 = c2_115940; if (t282305.none()) goto L282303; get(t282305, NM(2200), SITE(189448)); }); L282303: t282304; }); truthy(t282306) ? t282306 : Value(0.0); }), Value(70.0), 3) ? TX(16394) : TX(16395)), TX(16396)})})}; call(G.ch_5985, undefined, t282302, uint32_t(3)); });
if (truthy(({ const Value t282307 = byEar_115944; !truthy(t282307) ? t282307 : Value(!truthy(get(e_115939, NM(2073), SITE(189449)))); }))) {
(void)({ const Value t282308 = g_115941; ({ const Value t282309[] = {made(SHAPE(850), {TX(16397), TX(16398), listed({look7_115945})})}; invoke(t282308, NM(2), SITE(189450), t282309, uint32_t(1)); }); });
}
if (truthy(({ const Value t282310 = get(e_115939, NM(1441), SITE(189451)); !truthy(t282310) ? t282310 : Value(!truthy(get(e_115939, NM(2137), SITE(189452)))); }))) {
(void)({ const Value t282311 = g_115941; ({ const Value t282312[] = {made(SHAPE(850), {TX(16399), TX(16400), ({ Arr* t282313 = array(4); t282313->push(({ const Value t282314[] = {TX(16401), listed({TX(16393), TX(16201)}), made(SHAPE(852), {TX(16402)})}; call(G.ch_5985, undefined, t282314, uint32_t(3)); })); spread(t282313, (truthy(byEar_115944) ? Value(array()) : listed({look7_115945}))); t282313->push(({ const Value t282315[] = {TX(16403), listed({TX(16393), TX(5387)}), made(SHAPE(852), {TX(16404)})}; call(G.ch_5985, undefined, t282315, uint32_t(3)); })); t282313->push(({ const Value t282316[] = {glue({TX(16405), ({ const Value t282317[] = {({ const Value t282318[] = {s2_115938, get(e_115939, NM(2346), SITE(189453))}; call(G.nameOf2_5848, undefined, t282318, uint32_t(2)); })}; call(G.short_5888, undefined, t282317, uint32_t(1)); })}), listed({TX(16393), TX(14038)}), made(SHAPE(852), {TX(16406)})}; call(G.ch_5985, undefined, t282316, uint32_t(3)); })); Value{t282313}; })})}; invoke(t282311, NM(2), SITE(189454), t282312, uint32_t(1)); }); });
}
if (equal(get(e_115939, NM(83), SITE(189455)), TX(3551))) {
(void)({ const Value t282319 = g_115941; ({ const Value t282320[] = {made(SHAPE(850), {TX(16407), (truthy(({ const Value t282323 = regex(TX(16409), ""); ({ const Value t282324[] = {get(e_115939, NM(2373), SITE(189459))}; invoke(t282323, NM(72), SITE(189460), t282324, uint32_t(1)); }); })) ? get(e_115939, NM(2373), SITE(189456)) : glue({({ const Value t282321[] = {get(e_115939, NM(986), SITE(189457)), Value(3.0)}; call(G.sec5_5730, undefined, t282321, uint32_t(2)); }), TX(3038), ({ const Value t282322 = get(e_115939, NM(2373), SITE(189458)); truthy(t282322) ? t282322 : TX(16408); })})), listed({({ const Value t282325[] = {TX(14639), listed({TX(2355)}), made(SHAPE(903), {Value(true)})}; call(G.ch_5985, undefined, t282325, uint32_t(3)); })})})}; invoke(t282319, NM(2), SITE(189461), t282320, uint32_t(1)); }); });
} else {
if (!equal(get(e_115939, NM(83), SITE(189462)), TX(3553))) {
{
if (truthy(get(e_115939, NM(211), SITE(189463)))) {
(void)({ const Value t282326 = g_115941; ({ const Value t282327[] = {made(SHAPE(850), {TX(14359), (truthy(({ const Value t282335 = lengthOf(l_115942, SITE(189478)); truthy(t282335) ? t282335 : Value(!truthy(get(e_115939, NM(2339), SITE(189479)))); })) ? glue({(truthy(lengthOf(l_115942, SITE(189466))) ? glue({TX(16410), ({ const Value t282328[] = {get(e_115939, NM(2305), SITE(189464))}; call(G.sec5_5730, undefined, t282328, uint32_t(1)); }), TX(16411)}) : glue({TX(16412), ({ const Value t282329[] = {get(e_115939, NM(2305), SITE(189465))}; call(G.sec5_5730, undefined, t282329, uint32_t(1)); }), TX(16411)})), TX(67), ({ const Value t282330[] = {get(get(e_115939, NM(2210), SITE(189467)), NM(2305), SITE(189468))}; call(G.sec5_5730, undefined, t282330, uint32_t(1)); }), TX(3038), (({ Value t282334 = get(e_115939, NM(2305), SITE(189475)); equal(t282334, get(get(e_115939, NM(2210), SITE(189476)), NM(2305), SITE(189477))); }) ? TX(16413) : glue({(({ Value t282331 = get(e_115939, NM(2305), SITE(189469)); less(t282331, get(get(e_115939, NM(2210), SITE(189470)), NM(2305), SITE(189471)), 1); }) ? TX(16414) : TX(16415)), TX(67), ({ const Value t282332[] = {Value(std::fabs(({ Value t282333 = get(e_115939, NM(2305), SITE(189472)); (num(t282333) - num(get(get(e_115939, NM(2210), SITE(189473)), NM(2305), SITE(189474)))); })))}; call(G.sec5_5730, undefined, t282332, uint32_t(1)); }), TX(16416)}))}) : TX(16417)), listed({({ const Value t282336[] = {TX(16418), listed({TX(2355)}), made(SHAPE(903), {Value((!!truthy(lengthOf(l_115942, SITE(189480))) || !truthy(get(e_115939, NM(2339), SITE(189481)))))})}; call(G.ch_5985, undefined, t282336, uint32_t(3)); })})})}; invoke(t282326, NM(2), SITE(189482), t282327, uint32_t(1)); }); });
} else {
if (truthy(get(e_115939, NM(2304), SITE(189483)))) {
{
Value x_115950 = ({ const Value t282337[] = {c2_115940, get(e_115939, NM(1454), SITE(189484)), ({ const Value t282338[] = {e_115939}; call(G.groundOf_5829, undefined, t282338, uint32_t(1)); })}; call(G.expected_5836, undefined, t282337, uint32_t(3)); }); double sp_115951 = (less(lengthOf(l_115942, SITE(189487)), Value(2.0), 1) ? std::sqrt(({ Value t282342 = ({ const Value t282339[] = {({ const Value t282340 = l_115942; ({ const Value t282341[] = {Value(function(w20864, "", 1, {l_115942}, 2))}; invoke(t282340, NM(16), SITE(189485), t282341, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t282339, uint32_t(1)); }); (num(t282342) / num(lengthOf(l_115942, SITE(189486)))); })) : 0.06);
(void)({ const Value t282343 = g_115941; ({ const Value t282344[] = {made(SHAPE(2868), {glue({TX(16419), ({ const Value t282345[] = {({ Value t282347; t282347 = ({ const Value t282348 = c2_115940; if (t282348.none()) goto L282346; get(t282348, NM(495), SITE(189488)); }); L282346: t282347; })}; call(G.marked_5755, undefined, t282345, uint32_t(1)); })}), ({ const Value t282349[] = {({ Value t282351; t282351 = ({ const Value t282352 = c2_115940; if (t282352.none()) goto L282350; get(t282352, NM(495), SITE(189489)); }); L282350: t282351; })}; call(G.marked_5755, undefined, t282349, uint32_t(1)); }), ({ const Value t282365 = glue({(truthy(lengthOf(l_115942, SITE(189499))) ? glue({TX(16420), (less(lengthOf(l_115942, SITE(189490)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2953), ({ const Value t282355 = ({ const Value t282353 = l_115942; ({ const Value t282354[] = {Value(function(w20866, "", 1, {}, 2))}; invoke(t282353, NM(16), SITE(189491), t282354, uint32_t(1)); }); }); ({ const Value t282356[] = {TX(2834)}; invoke(t282355, NM(17), SITE(189492), t282356, uint32_t(1)); }); }), TX(2883)}) : ((less(get(e_115939, NM(2339), SITE(189494)), Value(0.0), 1) && !truthy(({ const bool t282364 = equal(({ Value t282360; t282360 = ({ const Value t282363 = ({ const Value t282361 = get(e_115939, NM(2103), SITE(189495)); ({ const Value t282362[] = {Value((-1.0))}; invoke(t282361, NM(81), SITE(189496), t282362, uint32_t(1)); }); }); if (t282363.none()) goto L282359; get(t282363, NM(1225), SITE(189497)); }); L282359: t282360; }), TX(3656)); !t282364 ? Value(t282364) : get(e_115939, NM(2373), SITE(189498)); }))) ? TX(2) : ({ const Value t282357[] = {c2_115940, get(e_115939, NM(1454), SITE(189493)), ({ const Value t282358[] = {e_115939}; call(G.groundOf_5829, undefined, t282358, uint32_t(1)); })}; call(G.noRuns_5839, undefined, t282357, uint32_t(3)); }))), TX(16421)}); invoke(t282365, NM(328), SITE(189500), nullptr, uint32_t(0)); }), made(SHAPE(2869), {get(e_115939, NM(2305), SITE(189501)), Value(0.01)}), listed({f20865(Value((num(x_115950) - (sp_115951 * 0.8))), TX(16422), TX(16423), e_115939), ({ Obj* t282366 = object(2); copyInto(t282366, f20865(x_115950, TX(16424), ({ Value t282369 = made(SHAPE(2856), {TX(16425), TX(16426), TX(16427), TX(16428)}); element(t282369, ({ const Value t282367[] = {c2_115940, get(e_115939, NM(1454), SITE(189502)), ({ const Value t282368[] = {e_115939}; call(G.groundOf_5829, undefined, t282368, uint32_t(1)); })}; call(G.basis_5838, undefined, t282367, uint32_t(3)); })); }), e_115939)); t282366->put(NM(2190), Value(true)); Value{t282366}; }), f20865(add(x_115950, Value((sp_115951 * 1.2))), TX(16429), TX(16430), e_115939)})})}; invoke(t282343, NM(2), SITE(189503), t282344, uint32_t(1)); }); });
}
} else {
(void)({ const Value t282370 = g_115941; ({ const Value t282371[] = {made(SHAPE(850), {TX(16431), (truthy(get(e_115939, NM(1138), SITE(189507))) ? glue({(less(get(e_115939, NM(1138), SITE(189505)), Value(0.0), 1) ? TX(16414) : glue({({ const Value t282372[] = {s2_115938, get(e_115939, NM(2346), SITE(189504))}; call(G.nameOf2_5848, undefined, t282372, uint32_t(2)); }), TX(16432)})), TX(67), ({ const Value t282373[] = {Value(std::fabs(num(get(e_115939, NM(1138), SITE(189506)))))}; call(G.sec5_5730, undefined, t282373, uint32_t(1)); }), TX(16416)}) : TX(16433)), ({ Arr* t282374 = array(2); t282374->push(({ const Value t282375[] = {(equal(({ Value t282377; t282377 = ({ const Value t282378 = get(e_115939, NM(602), SITE(189508)); if (t282378.none()) goto L282376; get(t282378, NM(489), SITE(189509)); }); L282376: t282377; }), TX(3555)) ? TX(16434) : TX(16418)), listed({TX(2355)}), ({ Obj* t282379 = object(2); t282379->put(NM(2190), Value(true)); copyInto(t282379, (equal(({ Value t282381; t282381 = ({ const Value t282382 = get(e_115939, NM(602), SITE(189510)); if (t282382.none()) goto L282380; get(t282382, NM(489), SITE(189511)); }); L282380: t282381; }), TX(3555)) ? made(SHAPE(852), {TX(16435)}) : Value(object()))); Value{t282379}; })}; call(G.ch_5985, undefined, t282375, uint32_t(3)); })); spread(t282374, (truthy(({ const bool t282388 = equal(({ Value t282385; t282385 = ({ const Value t282386 = get(e_115939, NM(602), SITE(189512)); if (t282386.none()) goto L282384; get(t282386, NM(489), SITE(189513)); }); L282384: t282385; }), TX(3555)); !t282388 ? Value(t282388) : ({ const Value t282387[] = {s2_115938, e_115939}; call(G.roadRubber_5938, undefined, t282387, uint32_t(2)); }); })) ? listed({({ const Value t282383[] = {TX(16436), listed({TX(14617)}), made(SHAPE(852), {TX(16437)})}; call(G.ch_5985, undefined, t282383, uint32_t(3)); })}) : Value(array()))); Value{t282374}; })})}; invoke(t282370, NM(2), SITE(189514), t282371, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t282389 = g_115941; ({ const Value t282390[] = {made(SHAPE(847), {TX(2), listed({({ const Value t282391[] = {(equal(get(e_115939, NM(83), SITE(189515)), TX(3553)) ? TX(16378) : TX(3334)), listed({TX(3335)}), ({ Obj* t282392 = object(2); copyInto(t282392, ({ const Value t282393[] = {s2_115938}; call(G.homeSum_5962, undefined, t282393, uint32_t(1)); })); t282392->put(NM(742), ((equal(get(e_115939, NM(83), SITE(189519)), TX(3553)) || !truthy(get(e_115939, NM(1172), SITE(189520)))) ? TX(2) : (less(get(e_115939, NM(15), SITE(189518)), Value(1.0), 1) ? (less(get(({ const Value t282394[] = {s2_115938}; call(G.homeSum_5962, undefined, t282394, uint32_t(1)); }), NM(2208), SITE(189516)), Value(0.0), 1) ? TX(16438) : TX(16439)) : (equal(get(e_115939, NM(83), SITE(189517)), TX(3554)) ? TX(16440) : TX(3336))))); Value{t282392}; })}; call(G.ch_5985, undefined, t282391, uint32_t(3)); })})})}; invoke(t282389, NM(2), SITE(189521), t282390, uint32_t(1)); }); });
return made(SHAPE(2863), {TX(3637), get(e_115939, NM(91), SITE(189522)), ({ const Value t282400 = ({ Value t282396; t282396 = ({ const Value t282397 = get(e_115939, NM(1884), SITE(189523)); if (t282397.none()) goto L282395; ({ const Value t282398[] = {TX(67)}; invoke(t282397, NM(17), SITE(189524), t282398, uint32_t(1)); }); }); L282395: t282396; }); truthy(t282400) ? t282400 : ({ const Value t282399[] = {e_115939}; call(G.skyText_5937, undefined, t282399, uint32_t(1)); }); }), facts_115943, g_115941});
}
// function 176253
Value w20886(const Call& c) { (void)c;   const Value p_115990 = c.fn->held_()[0];  const Value t282573 = listOf(c[0]); Value k_115993 = element(t282573, 0.0); Value n3_115994 = element(t282573, 1.0); 
return listed({n3_115994, ({ const Value t282574 = get(p_115990, NM(2137), SITE(189663)); ({ const Value t282575[] = {k_115993}; invoke(t282574, NM(443), SITE(189664), t282575, uint32_t(1)); }); })});
}
// season 176256
Value w20889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115998 = c[0]; 
Value o_115999 = get(s2_115998, NM(159), SITE(189665)); Value k_116000 = ({ const Value t282583 = ({ const Value t282581 = ({ const Value t282579 = global(NM(50), SITE(189666)); ({ const Value t282580[] = {get(o_115999, NM(2178), SITE(189667))}; invoke(t282579, NM(71), SITE(189668), t282580, uint32_t(1)); }); }); ({ const Value t282582[] = {Value(function(w20890, "", 1, {}, 2))}; invoke(t282581, NM(70), SITE(189669), t282582, uint32_t(1)); }); }); ({ const Value t282584[] = {Value(function(w20891, "", 2, {}, 2))}; invoke(t282583, NM(78), SITE(189670), t282584, uint32_t(1)); }); }); Value c2_116001 = element(get(s2_115998, NM(1512), SITE(189671)), 0.0);
return made(SHAPE(2878), {TX(14675), (truthy(lengthOf(get(o_115999, NM(107), SITE(189672)), SITE(189673))) ? TX(16486) : TX(2)), (truthy(get(o_115999, NM(2395), SITE(189675))) ? TX(16487) : glue({TX(16488), get(o_115999, NM(678), SITE(189674))})), ({ Value t282589 = (truthy(get(o_115999, NM(2395), SITE(189676))) ? TX(16489) : TX(2)); add(t282589, ({ const Value t282587 = ({ const Value t282585 = get(o_115999, NM(210), SITE(189677)); ({ const Value t282586[] = {Value(function(w20892, "", 1, {o_115999}, 2))}; invoke(t282585, NM(70), SITE(189678), t282586, uint32_t(1)); }); }); ({ const Value t282588[] = {TX(67)}; invoke(t282587, NM(17), SITE(189679), t282588, uint32_t(1)); }); })); }), ({ Arr* t282590 = array(2); spread(t282590, ({ const Value t282591 = k_116000; ({ const Value t282592[] = {Value(function(w20893, "", 1, {}, 2))}; invoke(t282591, NM(16), SITE(189680), t282592, uint32_t(1)); }); })); t282590->push(listed({TX(16490), ({ const Value t282593[] = {({ const Value t282594[] = {({ const Value t282595 = k_116000; ({ const Value t282596[] = {Value(function(w20894, "", 1, {}, 2))}; invoke(t282595, NM(16), SITE(189681), t282596, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t282594, uint32_t(1)); })}; call(G.money_5728, undefined, t282593, uint32_t(1)); })})); Value{t282590}; }), listed({made(SHAPE(850), {TX(16491), TX(16492), listed({({ const Value t282597[] = {TX(16493), listed({TX(4371), TX(1076)}), made(SHAPE(2879), {Value(G.WINTERPAY_5789), Value(true)})}; call(G.ch_5985, undefined, t282597, uint32_t(3)); }), ({ const Value t282598[] = {TX(16494), listed({TX(4371), TX(16495)}), made(SHAPE(855), {(truthy(({ const Value t282604 = get(s2_115998, NM(1512), SITE(189685)); ({ const Value t282605[] = {Value(function(w20895, "", 1, {}, 2))}; invoke(t282604, NM(73), SITE(189686), t282605, uint32_t(1)); }); })) ? ({ const Value t282599[] = {element(({ const Value t282602 = ({ const Value t282600 = get(s2_115998, NM(1512), SITE(189682)); ({ const Value t282601[] = {Value(function(w20896, "", 1, {}, 2))}; invoke(t282600, NM(70), SITE(189683), t282601, uint32_t(1)); }); }); ({ const Value t282603[] = {Value(function(w20897, "", 2, {}, 2))}; invoke(t282602, NM(78), SITE(189684), t282603, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5965, undefined, t282599, uint32_t(1)); }) : Value(0.0)), TX(16496), (truthy(({ const Value t282606 = get(s2_115998, NM(1512), SITE(189687)); ({ const Value t282607[] = {Value(function(w20898, "", 1, {}, 2))}; invoke(t282606, NM(73), SITE(189688), t282607, uint32_t(1)); }); })) ? TX(2) : TX(3922))})}; call(G.ch_5985, undefined, t282598, uint32_t(3)); }), ({ const Value t282608[] = {TX(16497), listed({TX(4371), TX(608)}), made(SHAPE(855), {Value(G.SOUTH3_5790), glue({TX(16498), Value(Jround((num(get(({ const Value t282609[] = {s2_115998}; call(G.southern_5966, undefined, t282609, uint32_t(1)); }), NM(124), SITE(189689))) * 100.0))), TX(16499), ({ const Value t282610[] = {get(({ const Value t282611[] = {s2_115998}; call(G.southern_5966, undefined, t282611, uint32_t(1)); }), NM(1080), SITE(189690))}; call(G.money_5728, undefined, t282610, uint32_t(1)); }), TX(16500)}), (truthy(({ const Value t282612 = get(s2_115998, NM(1512), SITE(189691)); ({ const Value t282613[] = {Value(function(w20899, "", 1, {}, 2))}; invoke(t282612, NM(73), SITE(189692), t282613, uint32_t(1)); }); })) ? TX(2) : TX(3925))})}; call(G.ch_5985, undefined, t282608, uint32_t(3)); })})})})});
}
// function 176272
Value w20909(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116015 = c.fn->held_()[0]; const Value c2_116018 = c.fn->held_()[1];  Value x_116036 = c[0]; 
return ({ const Value t282927[] = {s2_116015, c2_116018, x_116036, Value(false)}; call(G.spell3_5872, undefined, t282927, uint32_t(4)); });
}
// function 176289
Value w20925(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value p_116061 = c[0]; 
return ({ const bool t282964 = !truthy(element(get(c2_116018, NM(798), SITE(190039)), p_116061)); !t282964 ? Value(t282964) : ({ const Value t282962 = element(G.PARTS2_5920, p_116061); ({ const Value t282963[] = {get(c2_116018, NM(495), SITE(190040))}; invoke(t282962, NM(3016), SITE(190041), t282963, uint32_t(1)); }); }); });
}
// race 176441
Value w21009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116201 = c[0]; const Value t283359 = c[1]; needObject(t283359); Value began_116202 = get(t283359, NM(3066), SITE(190464)); Value done2_116203 = get(t283359, NM(1077), SITE(190465)); Value home2_116204 = get(t283359, NM(715), SITE(190466)); 
const Value t283360 = get(self, NM(3866), SITE(190467)); needObject(t283360); Value S44_116205 = get(t283360, NM(846), SITE(190468)); Value applyCar2_116206 = get(t283360, NM(3962), SITE(190469)); Value go4_116207 = get(t283360, NM(1131), SITE(190470)); Value l_116208 = ({ const Value t283362 = ({ Value t283361 = G.LEVELS3_4796; element(t283361, get(run9_116201, NM(702), SITE(190471))); }); truthy(t283362) ? t283362 : element(G.LEVELS3_4796, 1.0); });
(void)({ const Value t283363 = self; ({ const Value t283364[] = {made(SHAPE(2911), {run9_116201, get(run9_116201, NM(1141), SITE(190472)), began_116202, done2_116203, home2_116204})}; invoke(t283363, NM(137), SITE(190473), t283364, uint32_t(1)); }); });
(void)({ const Value t283365 = get(run9_116201, NM(1454), SITE(190474)); set(S44_116205, NM(1454), t283365, SITE(190475)); t283365; });
(void)({ const Value t283366 = get(run9_116201, NM(702), SITE(190476)); set(S44_116205, NM(702), t283366, SITE(190477)); t283366; });
(void)({ const double t283367 = double(equal(get(run9_116201, NM(574), SITE(190478)), TX(3654))); set(S44_116205, NM(1895), Value(t283367), SITE(190479)); t283367; });
(void)({ const Value t283373 = ({ Obj* t283368 = object(7); copyInto(t283368, get(l_116208, NM(76), SITE(190480))); t283368->put(NM(476), get(get(S44_116205, NM(2547), SITE(190481)), NM(476), SITE(190482))); t283368->put(NM(63), get(get(S44_116205, NM(2547), SITE(190483)), NM(63), SITE(190484))); t283368->put(NM(189), get(get(S44_116205, NM(2547), SITE(190485)), NM(189), SITE(190486))); copyInto(t283368, ({ const Value t283369 = global(NM(50), SITE(190487)); ({ const Value t283370[] = {({ const Value t283371 = G.TASTE_4795; ({ const Value t283372[] = {Value(function(w21010, "", 1, {S44_116205}, 2))}; invoke(t283371, NM(16), SITE(190488), t283372, uint32_t(1)); }); })}; invoke(t283369, NM(1384), SITE(190489), t283370, uint32_t(1)); }); })); t283368->put(NM(2548), Value(2.0)); t283368->put(NM(2358), Value(1.0)); Value{t283368}; }); set(S44_116205, NM(2547), t283373, SITE(190490)); t283373; });
(void)({ const Value t283374 = self; ({ const Value t283375[] = {run9_116201}; invoke(t283374, NM(1140), SITE(190491), t283375, uint32_t(1)); }); });
(void)({ Value t283381 = get(S44_116205, NM(680), SITE(190495)); ({ const double t283380 = (truthy(get(run9_116201, NM(177), SITE(190494))) ? 62.0 : Jmax(40.0, ({ double t283379 = G.ROOM16_6003; (t283379 + ({ double t283378 = ({ Value t283377 = ({ const Value t283376 = get(self, NM(2539), SITE(190492)); truthy(t283376) ? t283376 : Value(80.0); }); (num(t283377) - G.ROOM16_6003); }); (t283378 * std::exp(((-num(get(run9_116201, NM(2369), SITE(190493)))) / 15.0))); })); }))); set(t283381, NM(2539), Value(t283380), SITE(190496)); t283380; }); });
(void)({ const Value t283382 = TX(52); set(S44_116205, NM(1225), t283382, SITE(190497)); t283382; });
(void)({ const Value t283383[] = {TX(52)}; call(go4_116207, undefined, t283383, uint32_t(1)); });
(void)call(applyCar2_116206, undefined, nullptr, uint32_t(0));
(void)({ const bool t283384 = true; set(get(S44_116205, NM(680), SITE(190498)), NM(220), Value(t283384), SITE(190499)); t283384; });
(void)({ const Value t283385 = get(self, NM(3866), SITE(190500)); ({ const Value t283386[] = {get(run9_116201, NM(516), SITE(190501)), get(S44_116205, NM(495), SITE(190502)), ({ Value t283388; t283388 = ({ const Value t283389 = get(run9_116201, NM(2210), SITE(190503)); if (t283389.none()) goto L283387; get(t283389, NM(495), SITE(190504)); }); L283387: t283388; })}; invoke(t283385, NM(2355), SITE(190505), t283386, uint32_t(3)); }); });
return undefined;
}
// function 177871
Value w21161(const Call& c) { (void)c;   const Value c2_116624 = c.fn->held_()[0];  Value p_116625 = c[0]; 
(void)({ const Value t284585 = p_116625; ({ const Value t284586[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2783), Value(1.0), Value(0.01)}; invoke(t284585, NM(61), SITE(191901), t284586, uint32_t(7)); }); });
(void)({ const Value t284587 = p_116625; ({ const Value t284588[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116624, NM(174), SITE(191902))), 1.6) < 0.8) ? TX(4220) : TX(16803)), Value(0.0)}; invoke(t284587, NM(171), SITE(191903), t284588, uint32_t(5)); }); });
(void)({ const Value t284589 = p_116625; ({ const Value t284590[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t284589, NM(117), SITE(191904), t284590, uint32_t(3)); }); });
(void)({ const Value t284591 = p_116625; ({ const Value t284592[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14581), Value(1.0), Value(0.01)}; invoke(t284591, NM(61), SITE(191905), t284592, uint32_t(7)); }); });
return undefined;
}
// DECK 178038
Value w21200(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6084);
}
// LIVE 178042
Value w21204(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6117;
}
// soles 178117
Value w21240(const Call& c) { (void)c;     Value x_116730 = c[0]; Value t_116731 = c[1]; Value t284764 = c[2]; if (t284764.undef()) t284764 = Value(0.0); Value pull2_116732 = t284764; 
return Value(function(w21241, "", 1, {x_116730, pull2_116732}, 2));
}
// function 178791
Value w21288(const Call& c) { (void)c;   const Value c2_116879 = c.fn->held_()[0];  Value p_116880 = c[0]; 
return ({ Value t285217 = get(c2_116879, NM(103), SITE(192317)); f6187(p_116880, 1.05, 1.5, t285217, get(c2_116879, NM(174), SITE(192318))); });
}
// function 178912
Value w21323(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116966 = c.fn->held_()[0]; const Value t_116968 = c.fn->held_()[1]; const Value pull2_116969 = c.fn->held_()[2]; const Value side8_116970 = c.fn->held_()[3];  Value p2_116972 = c[0]; 
(void)({ const Value t285434 = p2_116972; ({ const Value t285435[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4152)}; invoke(t285434, NM(171), SITE(192524), t285435, uint32_t(4)); }); });
(void)({ const Value t285436 = p2_116972; ({ const Value t285437[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4289)}; invoke(t285436, NM(171), SITE(192525), t285437, uint32_t(4)); }); });
double L5_116973 = (G.BEAM2_6085 - num(hook_116966));
(void)({ const Value t285438[] = {p2_116972, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_116973 - 0.06))))})}; call(G.chain2_2444, undefined, t285438, uint32_t(3)); });
(void)({ const Value t285439 = p2_116972; ({ const Value t285440[] = {Value(0.0), Value((-L5_116973)), Value(0.035), Value((-2.4)), Value(1.6), TX(12081), Value(0.018)}; invoke(t285439, NM(275), SITE(192526), t285440, uint32_t(7)); }); });
double H7_116974 = (G.BEAM2_6085 - 1.02); double j_116975 = Jmod(((num(t_116968) * 1.2) * num(pull2_116969)), 0.09);
for (Walk t285441((truthy(pull2_116969) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t285441.next();) { Value q2_116976 = t285441.now();
{ double n3_116977 = 0.0;
for (; (n3_116977 < std::floor(((H7_116974 - 0.25) / 0.045))); (n3_116977 = (n3_116977 + 1.0))) {
(void)({ const Value t285443 = p2_116972; ({ const Value t285444[] = {Value((num(side8_116970) * num(q2_116976))), Value(({ double t285445 = ((-0.24) - (n3_116977 * 0.045)); (t285445 - Jmod((less(q2_116976, Value(0.1), 1) ? j_116975 : (0.045 - j_116975)), 0.045)); })), Value(0.011), Value(0.0), TX(12177), Value(0.005)}; invoke(t285443, NM(171), SITE(192527), t285444, uint32_t(6)); }); });
} }
}
(void)({ const Value t285446 = p2_116972; ({ const Value t285447[] = {Value((num(side8_116970) * 0.1)), Value(((-H7_116974) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6071, TX(12177), Value(0.008)}; invoke(t285446, NM(275), SITE(192528), t285447, uint32_t(7)); }); });
return undefined;
}
// at 179018
Value w21334(const Call& c) { (void)c;   const Value a2_117016 = c.fn->held_()[0]; const Value more8_117017 = c.fn->held_()[1];  Value t_117021 = c[0]; 
Value q2_117022 = ({ const Value t285530 = a2_117016; ({ const Value t285531[] = {t_117021}; invoke(t285530, NM(81), SITE(192616), t285531, uint32_t(1)); }); });
for (Walk t285532(({ const Value t285533 = get(q2_117022, NM(2425), SITE(192617)); truthy(t285533) ? t285533 : Value(array()); })); t285532.next();) { Value m3_117023 = t285532.now();
{
if (equal(get(m3_117023, NM(425), SITE(192618)), TX(3160))) {
(void)({ const Value t285534 = TX(3159); set(m3_117023, NM(425), t285534, SITE(192619)); t285534; });
}
if (equal(get(m3_117023, NM(425), SITE(192620)), TX(1399))) {
(void)({ const Value t285535 = TX(3636); set(m3_117023, NM(425), t285535, SITE(192621)); t285535; });
}
}
}
return ({ Obj* t285536 = object(2); copyInto(t285536, q2_117022); copyInto(t285536, more8_117017); Value{t285536}; });
}
// function 179054
Value w21344(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117048 = c.fn->held_()[0]; const Value x_117046 = c.fn->held_()[1]; const Value a2_117047 = c.fn->held_()[2];  Value p_117049 = c[0]; 
double y_117050 = (1.42 + (0.24 * std::sin((num(t_117048) * 7.0))));
(void)({ const Value t285556[] = {p_117049, listed({x_117046, Value((G.BEAM2_6085 - 0.24))}), listed({a2_117047, Value(y_117050)})}; call(G.chain2_2444, undefined, t285556, uint32_t(3)); });
(void)({ const Value t285557[] = {p_117049, listed({a2_117047, Value(y_117050)}), listed({add(a2_117047, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_117048) * 7.0)))))})}; call(G.chain2_2444, undefined, t285557, uint32_t(3)); });
return undefined;
}
// function 179130
Value w21353(const Call& c) { (void)c;   const double x_117064 = num(c.fn->held_()[0]);  Value p_117068 = c[0]; 
return ({ const Value t285611 = p_117068; ({ const Value t285612[] = {Value((x_117064 + 0.22)), Value(1.24), Value(function(w21354, "", 1, {}, 2))}; invoke(t285611, NM(664), SITE(192665), t285612, uint32_t(3)); }); });
}
// function 179160
Value w21364(const Call& c) { Globals& G = *now_; (void)c;   const double u_117087 = num(c.fn->held_()[0]);  Value p2_117089 = c[0]; 
(void)({ const Value t285693 = p2_117089; ({ const Value t285694[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_117087))}), listed({Value(0.02), Value((0.42 * u_117087))})}), TX(16916), Value(0.0)}; invoke(t285693, NM(124), SITE(192723), t285694, uint32_t(3)); }); });
(void)({ const Value t285695 = p2_117089; ({ const Value t285696[] = {Value(0.1), Value((0.12 * u_117087)), Value(function(w21365, "", 1, {Value(u_117087)}, 2))}; invoke(t285695, NM(664), SITE(192724), t285696, uint32_t(3)); }); });
(void)({ const Value t285697 = p2_117089; ({ const Value t285698[] = {glue({TX(16934), Value((0.3 * u_117087)), TX(16935), Value((0.44 * u_117087)), TX(4002), Value((0.42 * u_117087)), TX(16936), Value((0.2 * u_117087)), TX(16937)}), G.SHEET3_6090}; invoke(t285697, NM(550), SITE(192725), t285698, uint32_t(2)); }); });
return undefined;
}
// function 179162
Value w21365(const Call& c) { (void)c;   const double u_117087 = num(c.fn->held_()[0]);  Value p3_117090 = c[0]; 
(void)({ const Value t285699 = p3_117090; ({ const Value t285700[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_117087)), TX(16838)}; invoke(t285699, NM(61), SITE(192726), t285700, uint32_t(5)); }); });
{ double n3_117091 = 0.0;
for (; (n3_117091 < 4.0); (n3_117091 = (n3_117091 + 1.0))) {
(void)({ const Value t285702 = p3_117090; ({ const Value t285703[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_117091 * 0.022) * u_117087)))}), listed({Value(0.055), Value((0.015 + ((n3_117091 * 0.022) * u_117087)))})}), TX(1864), Value(0.006)}; invoke(t285702, NM(117), SITE(192727), t285703, uint32_t(3)); }); });
} }
return undefined;
}
// css11 179310
Value w21442(const Call& c) { (void)c;     Value c2_117158 = c[0]; Value t285908 = c[1]; if (t285908.undef()) t285908 = Value(1.0); Value a2_117159 = t285908; 
return glue({TX(218), element(c2_117158, 0.0), TX(1), element(c2_117158, 1.0), TX(1), element(c2_117158, 2.0), TX(1), a2_117159, TX(22)});
}
// function 179730
Value w21461(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117198 = c.fn->held_()[0];  Value p_117213 = c[0]; 
(void)({ const Value t286053 = p_117213; ({ const Value t286054[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6143, Value(0.01)}; invoke(t286053, NM(61), SITE(193006), t286054, uint32_t(7)); }); });
(void)({ const Value t286055 = p_117213; ({ const Value t286056[] = {Value(toStr(get(get(c2_117198, NM(103), SITE(193007)), NM(1868), SITE(193008)))), Value(0.35), Value(0.1), Value(0.2), TX(16967), TX(11), Value(600.0)}; invoke(t286055, NM(174), SITE(193009), t286056, uint32_t(7)); }); });
return undefined;
}
// door3 180645
Value w21568(const Call& c) { (void)c;     Value P15_117484 = c[0]; 
return Value((num(get(P15_117484, NM(12), SITE(193603))) - 0.5));
}
// hose 181957
Value w21754(const Call& c) { (void)c;     Value m3_117982 = c[0]; Value to2_117983 = c[1]; Value y_117984 = c[2]; Value col_117985 = c[3]; 
return Value(function(w21755, "", 1, {m3_117982, col_117985, to2_117983, y_117984}, 2));
}
// function 182790
Value w21783(const Call& c) { (void)c;   const Value who3_118059 = c.fn->held_()[0]; const Value when2_118060 = c.fn->held_()[1];  Value l_118061 = c[0]; 
return Value((equal(element(l_118061, 1.0), who3_118059) && equal(element(l_118061, 2.0), when2_118060)));
}
// at 183123
Value w21878(const Call& c) { (void)c;   const Value w_118328 = c.fn->held_()[0]; const Value SHUT2_118330 = c.fn->held_()[1]; const Value t0_118329 = c.fn->held_()[2]; const Value x_118327 = c.fn->held_()[3];  Value t_118331 = c[0]; 
Value m3_118332 = ({ const Value t288927 = w_118328; ({ const Value t288928[] = {t_118331}; invoke(t288927, NM(81), SITE(194999), t288928, uint32_t(1)); }); }); bool shut3_118333 = less(t_118331, SHUT2_118330, 3);
if ((equal(get(m3_118332, NM(361), SITE(195000)), TX(1234)) && less(t_118331, add(t0_118329, Value(1.0)), 0))) {
(void)({ const Value t288929 = TX(3364); set(m3_118332, NM(84), t288929, SITE(195001)); t288929; });
}
return made(SHAPE(3004), {m3_118332, Value(shut3_118333), listed({Value(function(w21879, "", 1, {x_118327, t_118331, t0_118329, Value(shut3_118333)}, 2))})});
}
// function 183177
Value w21897(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118379 = c[0]; 
return listed({r4_118379, ({ const Value t289021 = global(NM(50), SITE(195072)); ({ const Value t289022[] = {({ const Value t289023 = get(element(G.OWN9_6253, r4_118379), NM(4411), SITE(195073)); truthy(t289023) ? t289023 : Value(object()); })}; invoke(t289021, NM(112), SITE(195074), t289022, uint32_t(1)); }); })});
}
// X 184259
Value w22046(const Call& c) { (void)c;   const double cx_118747 = num(c.fn->held_()[0]); const double k_118743 = num(c.fn->held_()[1]);  Value m3_118749 = c[0]; 
return Value((cx_118747 + (num(m3_118749) * k_118743)));
}
// low9 184321
Value f22057(Value f3_118807, Value p_118789, Value X_118790, Value V5_118769, bool marta_118782, Value k_118771) { 
return ({ const Value t290792 = p_118789; ({ const Value t290793[] = {({ const Value t290794[] = {Value(0.0)}; call(X_118790, undefined, t290794, uint32_t(1)); }), Value(({ Value t290795 = get(V5_118769, NM(8), SITE(196786)); (num(t290795) - ((marta_118782 ? 0.13 : 0.2) * num(k_118771))); })), f3_118807}; invoke(t290792, NM(81), SITE(196787), t290793, uint32_t(3)); }); });
}
// engine 184655
Value w22129(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118986 = c.fn->held_()[0]; const Value c2_118992 = c.fn->held_()[1];  Value on14_119002 = c[0]; 
return ({ Value t291241; t291241 = ({ const Value t291242 = get(self, NM(3866), SITE(197251)); const Value t291243 = get(t291242, NM(2197), SITE(197252)); if (t291243.none()) goto L291240; ({ const Value t291244[] = {(truthy(on14_119002) ? f5905(next3_118986, c2_118992) : null)}; call(t291243, t291242, t291244, uint32_t(1)); }); }); L291240: t291241; });
}
// function 184854
Value w22161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119096 = c[0]; 
(void)({ const Value t291468 = p2_119096; ({ const Value t291469[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t291468, NM(239), SITE(197465), t291469, uint32_t(3)); }); });
(void)({ const Value t291470 = p2_119096; ({ const Value t291471[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4447)}; invoke(t291470, NM(124), SITE(197466), t291471, uint32_t(2)); }); });
(void)({ const Value t291472 = p2_119096; ({ const Value t291473[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(652), Value(0.012)}; invoke(t291472, NM(275), SITE(197467), t291473, uint32_t(7)); }); });
(void)({ const Value t291474 = p2_119096; ({ const Value t291475[] = {TX(17352), TX(17353), G.INK15_6357, Value(0.008)}; invoke(t291474, NM(550), SITE(197468), t291475, uint32_t(4)); }); });
return undefined;
}
// buy 185040
Value w22194(const Call& c) { Globals& G = *now_; (void)c;     Value d_119171 = c[0]; 
return made(SHAPE(2970), {TX(15825), listed({({ const Value t291585[] = {d_119171, Value(function(w22195, "", 1, {d_119171}, 2)), Value(16.2)}; call(G.scene2_6371, undefined, t291585, uint32_t(3)); })})});
}
// wake 186342
Value w22380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119827 = c[0]; 
(void)({ const Value t293270 = self; invoke(t293270, NM(2348), SITE(198621), nullptr, uint32_t(0)); });
(void)({ const Value t293272 = ({ const Value t293271 = id_119827; set(self, NM(1290), t293271, SITE(198622)); t293271; }); set(self, NM(220), t293272, SITE(198623)); t293272; });
(void)({ const Value t293278 = (truthy(get(self, NM(780), SITE(198626))) ? element(G.END_6476, id_119827) : (equal(({ const Value t293277 = ({ Value t293274; t293274 = ({ const Value t293275 = get(self, NM(3866), SITE(198624)); const Value t293276 = get(t293275, NM(2583), SITE(198625)); if (t293276.none()) goto L293273; call(t293276, t293275, nullptr, uint32_t(0)); }); L293273: t293274; }); !t293277.none() ? t293277 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6477, id_119827) : Value(0.0))); set(self, NM(174), t293278, SITE(198627)); t293278; });
(void)({ const Value t293281 = ({ const Value t293279 = element(G.CUES_6481, id_119827); ({ const Value t293280[] = {Value(function(w22381, "", 1, {self}, 2))}; invoke(t293279, NM(711), SITE(198628), t293280, uint32_t(1)); }); }); set(self, NM(4035), t293281, SITE(198629)); t293281; });
if (less(get(self, NM(4035), SITE(198630)), Value(0.0), 0)) {
(void)({ const double t293282 = 99.0; set(self, NM(4035), Value(t293282), SITE(198631)); t293282; });
}
(void)({ const Value t293284 = ({ const Value t293283 = get(self, NM(780), SITE(198632)); !truthy(t293283) ? t293283 : Value(equal(id_119827, TX(3345))); }); set(self, NM(617), t293284, SITE(198633)); t293284; });
(void)({ const Value t293285 = (truthy(get(self, NM(617), SITE(198634))) ? Value((G.START5_6438 + 0.4)) : null); set(self, NM(4446), t293285, SITE(198635)); t293285; });
(void)({ const double t293286 = (truthy(get(self, NM(617), SITE(198636))) ? 9.0 : 0.0); set(self, NM(2376), Value(t293286), SITE(198637)); t293286; });
(void)({ const double t293287 = 0.0; set(self, NM(1572), Value(t293287), SITE(198638)); t293287; });
(void)({ const bool t293288 = true; set(self, NM(1394), Value(t293288), SITE(198639)); t293288; });
if (equal(id_119827, TX(3345))) {
{
(void)({ const Value t293293 = (truthy(({ Value t293290; t293290 = ({ const Value t293291 = get(get(self, NM(3866), SITE(198640)), NM(1143), SITE(198641)); if (t293291.none()) goto L293289; ({ const Value t293292[] = {get(get(get(self, NM(550), SITE(198642)), NM(2281), SITE(198643)), NM(2510), SITE(198644))}; invoke(t293291, NM(137), SITE(198645), t293292, uint32_t(1)); }); }); L293289: t293290; })) ? made(SHAPE(613), {Value(false)}) : null); set(self, NM(2148), t293293, SITE(198646)); t293293; });
}
}
(void)({ const Value t293294 = self; ({ const Value t293295[] = {id_119827}; invoke(t293294, NM(233), SITE(198647), t293295, uint32_t(1)); }); });
(void)({ const Value t293296 = self; invoke(t293296, NM(2183), SITE(198648), nullptr, uint32_t(0)); });
return undefined;
}
// function 187568
Value w22537(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120509 = num(c.fn->held_()[0]); const double H7_120510 = num(c.fn->held_()[1]); const double r4_120511 = num(c.fn->held_()[2]); const Value q2_120501 = c.fn->held_()[3]; const Value tip2_120508 = c.fn->held_()[4]; const Value arm3_120502 = c.fn->held_()[5];  Value p3_120515 = c[0]; 
(void)({ const Value t295086 = p3_120515; ({ const Value t295087[] = {Value(W9_120509), Value(0.0), Value(function(w22538, "", 1, {Value(W9_120509), Value(H7_120510), Value(r4_120511), q2_120501, tip2_120508, arm3_120502, self}, 2)), Value((((-num(tip2_120508)) * M_PI) / 2.0))}; invoke(t295086, NM(664), SITE(200158), t295087, uint32_t(4)); }); });
return undefined;
}
// live 188369
Value w22636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120979 = c.fn->held_()[0];  Value p_120980 = c[0]; Value t_120981 = c[1]; 
(void)({ const Value t296214[] = {p_120980, get(q2_120979, NM(2971), SITE(200759)), Value(7.7), Value((-1.0))}; call(G.auto_6553, undefined, t296214, uint32_t(4)); });
(void)({ const Value t296215[] = {p_120980, Value(4.6), TX(3154), made(SHAPE(3090), {t_120981, TX(1121), TX(1074), TX(1941)})}; call(G.man2_6549, undefined, t296215, uint32_t(4)); });
Value u_120982 = ({ const Value t296216[] = {t_120981, Value(3.2), Value(4.2)}; call(G.st5_6496, undefined, t296216, uint32_t(3)); });
(void)({ const Value t296217[] = {p_120980, Value(5.75), TX(3642), made(SHAPE(3091), {t_120981, Value((-1.0)), Value(0.0), TX(500), Value(0.0), made(SHAPE(1710), {(truthy(u_120982) ? listed({({ const Value t296218[] = {Value(0.12), Value(0.4), u_120982}; call(G.mix37_6541, undefined, t296218, uint32_t(3)); }), ({ const Value t296219[] = {Value((-0.2)), Value((-0.12)), u_120982}; call(G.mix37_6541, undefined, t296219, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t296220[] = {t_120981}; call(G.sin10_6544, undefined, t296220, uint32_t(1)); })))))})), (less(t_120981, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_120982)))), Value((0.05 * num(({ const Value t296221[] = {Value((num(t_120981) * 2.1))}; call(G.sin10_6544, undefined, t296221, uint32_t(1)); }))))})})}; call(G.man2_6549, undefined, t296217, uint32_t(4)); });
if (less(t_120981, Value(3.2), 0)) {
(void)({ const Value t296222[] = {p_120980, Value(5.46), Value(1.16), TX(4382)}; call(G.cup3_6559, undefined, t296222, uint32_t(4)); });
} else {
(void)({ const Value t296223 = p_120980; ({ const Value t296224[] = {Value((5.75 - num(({ const Value t296225[] = {Value(0.14), Value(0.47), u_120982}; call(G.mix37_6541, undefined, t296225, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_120982)))), Value(function(w22637, "", 1, {}, 2)), Value(0.12)}; invoke(t296223, NM(664), SITE(200760), t296224, uint32_t(4)); }); });
}
(void)({ const Value t296226[] = {p_120980, t_120981, Value(4.9), Value(1.26)}; call(G.steam3_6557, undefined, t296226, uint32_t(4)); });
return undefined;
}
// live 188700
Value w22693(const Call& c) { Globals& G = *now_; (void)c;     Value p_121126 = c[0]; Value t_121127 = c[1]; 
(void)({ const Value t296554[] = {p_121126, Value(1.9), TX(1168), ({ Obj* t296555 = object(3); t296555->put(NM(174), t_121127); t296555->put(NM(370), Value(1.0)); copyInto(t296555, (less(t_121127, Value(1.8), 0) ? made(SHAPE(1041), {made(SHAPE(1699), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t296556[] = {Value((num(t_121127) * 11.0))}; call(G.sin10_6544, undefined, t296556, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_121127, Value(5.4), 0) ? made(SHAPE(636), {TX(1179)}) : made(SHAPE(1041), {made(SHAPE(1699), {listed({Value(0.34), Value((0.02 + ({ double t296558 = (0.05 * Jmax(0.0, num(({ const Value t296557[] = {Value(((num(t_121127) - 5.4) * 6.0))}; call(G.sin10_6544, undefined, t296557, uint32_t(1)); })))); (t296558 * (less(t_121127, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t296555}; })}; call(G.man2_6549, undefined, t296554, uint32_t(4)); });
(void)({ const Value t296559[] = {p_121126, Value(5.0), Value(0.6)}; call(G.bar3_6568, undefined, t296559, uint32_t(3)); });
(void)({ const Value t296560[] = {p_121126, Value(2.55)}; call(G.till_6569, undefined, t296560, uint32_t(2)); });
(void)({ const Value t296561 = p_121126; ({ const Value t296562[] = {Value(4.1), Value(0.99), Value(function(w22694, "", 1, {}, 2))}; invoke(t296561, NM(664), SITE(200921), t296562, uint32_t(3)); }); });
return undefined;
}
// function 189016
Value w22749(const Call& c) { (void)c;   Box* i_121257 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_121255 = c.fn->held_()[1];  Value p2_121258 = c[0]; 
(void)({ const Value t296990 = p2_121258; ({ const Value t296991[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t296993 = listed({TX(17102), TX(4382), TX(18002), TX(18003)}); element(t296993, Jmod(double(i32(num(({ Value t296992 = i_121257->v; add(t296992, Value((num(a2_121255) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t296990, NM(124), SITE(201067), t296991, uint32_t(3)); }); });
return undefined;
}
// live 189088
Value w22761(const Call& c) { Globals& G = *now_; (void)c;     Value p_121295 = c[0]; Value t_121296 = c[1]; 
for (Walk t297088(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t297088.next();) { const Value t297089 = listOf(t297088.now()); Value a2_121299 = element(t297089, 0.0); Value d_121300 = element(t297089, 1.0);
{
(void)({ const Value t297090 = p_121295; ({ const Value t297091[] = {Value(((num(a2_121299) - (num(d_121300) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18024)}; invoke(t297090, NM(61), SITE(201094), t297091, uint32_t(5)); }); });
(void)({ const Value t297092 = p_121295; ({ const Value t297093[] = {Value(({ double t297094 = (num(a2_121299) - (num(d_121300) * 0.2)); Jmin(t297094, num(add(a2_121299, Value((num(d_121300) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17858)}; invoke(t297092, NM(61), SITE(201095), t297093, uint32_t(5)); }); });
}
}
(void)({ const Value t297095[] = {p_121295, Value(1.2), TX(3154), made(SHAPE(3090), {t_121296, TX(1463), TX(1074), TX(1941)})}; call(G.man2_6549, undefined, t297095, uint32_t(4)); });
Value u_121297 = (less(t_121296, Value(4.4), 0) ? ({ const Value t297096[] = {t_121296, Value(2.2), Value(4.3)}; call(G.st5_6496, undefined, t297096, uint32_t(3)); }) : Value((1.0 - num(({ const Value t297097[] = {t_121296, Value(5.2), Value(6.7)}; call(G.st5_6496, undefined, t297097, uint32_t(3)); }))))); Value X_121298 = ({ const Value t297098[] = {Value(3.36), Value(2.35), u_121297}; call(G.mix37_6541, undefined, t297098, uint32_t(3)); });
(void)({ const Value t297099[] = {p_121295, Value(4.2), TX(3070), ({ Obj* t297100 = object(4); t297100->put(NM(174), t_121296); t297100->put(NM(370), Value((-1.0))); t297100->put(NM(361), TX(1464)); copyInto(t297100, ((less(t_121296, Value(1.8), 1) && less(t_121296, Value(7.0), 0)) ? made(SHAPE(1041), {made(SHAPE(1706), {Value(0.47), Value((0.12 + (0.3 * num(u_121297)))), listed({Value(({ double t297102 = ((4.2 - num(X_121298)) - 0.16); (t297102 - (0.52 * num(({ const Value t297101[] = {Value((0.12 + (0.3 * num(u_121297))))}; call(G.sin10_6544, undefined, t297101, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t297103[] = {Value((0.12 + (0.3 * num(u_121297))))}; call(G.cos9_6545, undefined, t297103, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_121296, Value(7.0), 3) ? made(SHAPE(1041), {made(SHAPE(1706), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t297100}; })}; call(G.man2_6549, undefined, t297099, uint32_t(4)); });
(void)({ const Value t297104 = p_121295; ({ const Value t297105[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4916), G.INK21_6539, Value(0.01)}; invoke(t297104, NM(61), SITE(201096), t297105, uint32_t(7)); }); });
for (Walk t297106(listed({Value(1.85), Value(3.6)})); t297106.next();) { Value a2_121301 = t297106.now();
(void)({ const Value t297107 = p_121295; ({ const Value t297108[] = {a2_121301, Value(0.3), Value(0.06), Value(0.4), TX(17858)}; invoke(t297107, NM(61), SITE(201097), t297108, uint32_t(5)); }); });
}
(void)({ const Value t297109 = p_121295; ({ const Value t297110[] = {Value(2.05), Value(0.75), Value(function(w22762, "", 1, {}, 2))}; invoke(t297109, NM(664), SITE(201098), t297110, uint32_t(3)); }); });
(void)({ const Value t297111 = p_121295; ({ const Value t297112[] = {Value(2.62), Value(0.75), Value(function(w22763, "", 1, {}, 2))}; invoke(t297111, NM(664), SITE(201099), t297112, uint32_t(3)); }); });
(void)({ const Value t297113 = p_121295; ({ const Value t297114[] = {Value(3.55), Value(0.75), Value(function(w22764, "", 1, {}, 2))}; invoke(t297113, NM(664), SITE(201100), t297114, uint32_t(3)); }); });
(void)({ const Value t297115 = p_121295; ({ const Value t297116[] = {X_121298, Value(0.75), Value(function(w22765, "", 1, {t_121296}, 2))}; invoke(t297115, NM(664), SITE(201101), t297116, uint32_t(3)); }); });
if (less(t_121296, Value(6.75), 1)) {
(void)({ const Value t297117 = p_121295; ({ const Value t297118[] = {Value(3.2), Value(0.75), Value(function(w22766, "", 1, {}, 2))}; invoke(t297117, NM(664), SITE(201102), t297118, uint32_t(3)); }); });
}
return undefined;
}
// function 189098
Value w22762(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121302 = c[0]; 
return ({ const Value t297119[] = {p2_121302, made(SHAPE(1035), {TX(4140)})}; call(G.mug_2453, undefined, t297119, uint32_t(2)); });
}
// bake 189358
Value w22808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_121404 = get(self, NM(704), SITE(201257)); Value W9_121405 = get(E2_121404, NM(4), SITE(201258)); const Value t297436 = listOf(({ const Value t297434 = self; ({ const Value t297435[] = {Value(G.HIGH14_6542), Value(0.0)}; invoke(t297434, NM(2809), SITE(201259), t297435, uint32_t(2)); }); })); Value b_121406 = element(t297436, 0.0); Value l_121407 = element(t297436, 1.0); Value x_121408 = ({ const Value t297437 = b_121406; ({ const Value t297438[] = {TX(20)}; invoke(t297437, NM(43), SITE(201260), t297438, uint32_t(1)); }); }); double M7_121409 = ({ const double t297439 = (num(get(get(self, NM(186), SITE(201261)), NM(29), SITE(201262))) / num(W9_121405)); set(self, NM(1420), Value(t297439), SITE(201263)); t297439; });
(void)({ const double t297442 = Jround(({ Value t297441 = get(get(self, NM(186), SITE(201264)), NM(42), SITE(201265)); (num(t297441) - (num(({ const Value t297440 = get(E2_121404, NM(433), SITE(201266)); !t297440.none() ? t297440 : Value(0.34); })) * M7_121409)); })); set(self, NM(368), Value(t297442), SITE(201267)); t297442; });
Value p_121410 = ({ const Value t297443[] = {x_121408, Value(M7_121409)}; construct(G.Pen8_6537, t297443, uint32_t(2)); }); double h4_121411 = ({ double t297445 = (num(get(get(self, NM(186), SITE(201268)), NM(42), SITE(201269))) / M7_121409); (t297445 - num(({ const Value t297444 = get(E2_121404, NM(433), SITE(201270)); !t297444.none() ? t297444 : Value(0.34); }))); });
if (truthy(get(E2_121404, NM(76), SITE(201271)))) {
{
const Value t297446 = listOf(get(E2_121404, NM(76), SITE(201272))); Value place9_121412 = element(t297446, 0.0); Value cx_121413 = element(t297446, 1.0); Value hour_121414 = element(t297446, 2.0); Value i_121415 = get(get(get(self, NM(550), SITE(201273)), NM(1062), SITE(201274)), NM(495), SITE(201275)); Value P15_121416 = f6227(i_121415, Value(0.0), null, made(SHAPE(1036), {place9_121412}));
if (truthy(get(E2_121404, NM(1287), SITE(201276)))) {
(void)eraseAt(get(P15_121416, NM(81), SITE(201277)), get(E2_121404, NM(1287), SITE(201278)));
}
(void)({ Value t297449 = made(SHAPE(3123), {Value(M7_121409), Value(function(w22809, "X", 1, {P15_121416, cx_121413, Value(M7_121409)}, 2)), get(self, NM(368), SITE(201279)), get(b_121406, NM(29), SITE(201280)), get(b_121406, NM(42), SITE(201281)), Value(({ Value t297447 = get(self, NM(368), SITE(201282)); (num(t297447) - (G.BACK7_6543 * M7_121409)); }))}); f6230(x_121408, t297449, P15_121416, made(SHAPE(3124), {hour_121414, Value((truthy(get(get(self, NM(550), SITE(201283)), NM(561), SITE(201284))) ? 2.0 : 0.0)), ({ const Value t297448 = get(get(self, NM(550), SITE(201285)), NM(1464), SITE(201286)); truthy(t297448) ? t297448 : TX(4373); }), Value(1.0)})); });
}
}
if (truthy(get(E2_121404, NM(1192), SITE(201287)))) {
{
Value i_121418 = get(get(get(self, NM(550), SITE(201288)), NM(1062), SITE(201289)), NM(495), SITE(201290)); Value q2_121419 = made(SHAPE(3125), {i_121418, get(get(self, NM(550), SITE(201291)), NM(715), SITE(201292)), get(get(self, NM(550), SITE(201293)), NM(2135), SITE(201294))}); Value P15_121420 = f6271(i_121418, Value(0.0), null, q2_121419);
(void)({ const double t297451 = ({ Value t297450 = get(P15_121420, NM(186), SITE(201295)); (num(t297450) - num(get(E2_121404, NM(1192), SITE(201296)))); }); set(P15_121420, NM(12), Value(t297451), SITE(201297)); t297451; });
(void)({ const Value t297452 = add(get(P15_121420, NM(12), SITE(201298)), W9_121405); set(P15_121420, NM(595), t297452, SITE(201299)); t297452; });
(void)({ Value t297458 = made(SHAPE(3123), {Value(M7_121409), Value(function(w22810, "X", 1, {P15_121420, Value(M7_121409)}, 2)), get(self, NM(368), SITE(201300)), get(b_121406, NM(29), SITE(201301)), get(b_121406, NM(42), SITE(201302)), Value(({ Value t297453 = get(self, NM(368), SITE(201303)); (num(t297453) - (G.BACK7_6543 * M7_121409)); }))}); Value t297459 = ({ Obj* t297454 = object(4); t297454->put(NM(488), Value(15.0)); t297454->put(NM(754), Value(0.0)); t297454->put(NM(1464), ({ const Value t297455 = get(get(self, NM(550), SITE(201304)), NM(1464), SITE(201305)); truthy(t297455) ? t297455 : TX(4373); })); copyInto(t297454, ({ const Value t297456[] = {q2_121419, ({ const Value t297457 = get(get(self, NM(550), SITE(201306)), NM(492), SITE(201307)); truthy(t297457) ? t297457 : Value(0.0); })}; call(G.weeks2_6198, undefined, t297456, uint32_t(2)); })); Value{t297454}; }); f6275(x_121408, t297458, P15_121420, t297459, made(SHAPE(2565), {q2_121419})); });
}
}
if (truthy(get(E2_121404, NM(158), SITE(201308)))) {
(void)({ const Value t297460 = p_121410; ({ const Value t297461[] = {Value(0.0), get(self, NM(368), SITE(201309)), Value(function(w22811, "", 1, {E2_121404, W9_121405, Value(h4_121411)}, 2))}; invoke(t297460, NM(81), SITE(201310), t297461, uint32_t(3)); }); });
}
(void)({ const Value t297462 = self; ({ const Value t297463[] = {l_121407, Value(array())}; invoke(t297462, NM(133), SITE(201311), t297463, uint32_t(2)); }); });
return undefined;
}
// function 189784
Value w22844(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121585 = c.fn->held_()[0];  Value p2_121586 = c[0]; 
(void)({ const Value t297725 = p2_121586; ({ const Value t297726[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17445)}; invoke(t297725, NM(61), SITE(201447), t297726, uint32_t(5)); }); });
(void)({ const Value t297727[] = {p2_121586, Value((-1.1)), Value(2.2), Value(2.7), TX(18118), Value(0.22)}; call(G.planks3_6570, undefined, t297727, uint32_t(6)); });
(void)({ const Value t297728 = p2_121586; ({ const Value t297729[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17833)}; invoke(t297728, NM(61), SITE(201448), t297729, uint32_t(5)); }); });
(void)({ const Value t297730 = p2_121586; ({ const Value t297731[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121585, NM(66), SITE(201449))) ? TX(4426) : TX(18119))}; invoke(t297730, NM(61), SITE(201450), t297731, uint32_t(5)); }); });
for (Walk t297732(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t297732.next();) { Value x_121587 = t297732.now();
(void)({ const Value t297733 = p2_121586; ({ const Value t297734[] = {Value((num(x_121587) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18120), Value(0.0)}; invoke(t297733, NM(61), SITE(201451), t297734, uint32_t(6)); }); });
}
(void)({ const Value t297735 = p2_121586; ({ const Value t297736[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4784)}; invoke(t297735, NM(124), SITE(201452), t297736, uint32_t(2)); }); });
(void)({ const Value t297737 = p2_121586; ({ const Value t297738[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1840)}; invoke(t297737, NM(61), SITE(201453), t297738, uint32_t(5)); }); });
(void)({ const Value t297739 = p2_121586; ({ const Value t297740[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1873)}; invoke(t297739, NM(61), SITE(201454), t297740, uint32_t(5)); }); });
if (!truthy(get(o_121585, NM(294), SITE(201455)))) {
{
(void)({ Arr* t297741 = array(5); t297741->push(p2_121586); t297741->push(Value(0.0)); t297741->push(Value(2.32)); t297741->push(Value(0.29)); spread(t297741, ({ const Value t297742 = get(o_121585, NM(502), SITE(201456)); truthy(t297742) ? t297742 : listed({Value(10.0), Value(0.0)}); })); const Value t297741r = call(G.clockface_6613, undefined, t297741->a, uint32_t(t297741->n)); keep(t297741); t297741r; });
}
}
(void)({ const Value t297743 = p2_121586; ({ const Value t297744[] = {TX(4461), Value(0.0), Value(2.78), Value(0.2), TX(18121)}; invoke(t297743, NM(174), SITE(201457), t297744, uint32_t(5)); }); });
return undefined;
}
// over 189942
Value w22873(const Call& c) { (void)c;     Value p_121693 = c[0]; 
(void)({ const Value t297995 = p_121693; ({ const Value t297996[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4785), Value(0.02)}; invoke(t297995, NM(117), SITE(201571), t297996, uint32_t(3)); }); });
(void)({ const Value t297997 = p_121693; ({ const Value t297998[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1840)}; invoke(t297997, NM(124), SITE(201572), t297998, uint32_t(2)); }); });
(void)({ const Value t297999 = p_121693; ({ const Value t298000[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t297999, NM(524), SITE(201573), t298000, uint32_t(5)); }); });
return undefined;
}
// over 190790
Value w23018(const Call& c) { (void)c;     Value p_122034 = c[0]; 
for (Walk t299139(listed({Value(4.4), Value(6.6)})); t299139.next();) { Value a2_122035 = t299139.now();
(void)({ const Value t299140 = p_122034; ({ const Value t299141[] = {add(a2_122035, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t299140, NM(524), SITE(202083), t299141, uint32_t(5)); }); });
}
(void)({ const Value t299142 = p_122034; ({ const Value t299143[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t299142, NM(524), SITE(202084), t299143, uint32_t(5)); }); });
return undefined;
}
// live 191088
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value p_122200 = c[0]; Value t_122201 = c[1]; Value q3_122202 = c[2]; 
Value gone2_122203 = (equal(get(q3_122202, NM(1132), SITE(202258)), TX(2680)) ? ({ const Value t299505[] = {({ const Value t299506[] = {q3_122202, t_122201}; call(G.now3_6644, undefined, t299506, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6496, undefined, t299505, uint32_t(3)); }) : Value(0.0));
(void)({ double t299510 = (0.98 + (0.3 * num(gone2_122203))); Value t299511 = ({ const Value t299507[] = {q3_122202, Value(1.35)}; call(G.pit2_6642, undefined, t299507, uint32_t(2)); }); f6776(p_122200, TX(2651), t299510, t299511, 1.35, made(SHAPE(3184), {t_122201, (truthy(gone2_122203) ? TX(4997) : TX(1396)), Value((less(gone2_122203, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_122203) ? TX(3002) : TX(2)), Value((truthy(gone2_122203) ? 0.0 : (-0.6))), ({ const Value t299508 = q3_122202; ({ const Value t299509[] = {TX(2651), t_122201}; invoke(t299508, NM(2514), SITE(202259), t299509, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t299512[] = {p_122200, Value(1.7), get(q3_122202, NM(542), SITE(202260))}; call(G.link_6651, undefined, t299512, uint32_t(3)); });
(void)({ const Value t299513 = p_122200; ({ const Value t299514[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_122202, NM(542), SITE(202261))})}), TX(4470), Value(0.045)}; invoke(t299513, NM(570), SITE(202262), t299514, uint32_t(3)); }); });
(void)({ double t299515 = (num(get(q3_122202, NM(542), SITE(202263))) * 0.46); f6784(p_122200, TX(4984), Value(0.235), Value(t299515), Value(0.12), 1.1, get(G.CUFF_6647, NM(2310), SITE(202264))); });
return undefined;
}
// function 191509
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p_122490 = c[0]; Value w_122491 = c[1]; Value h4_122492 = c[2]; 
(void)({ const Value t300227[] = {p_122490, Value((-0.1)), add(w_122491, Value(0.2)), add(h4_122492, Value(0.2)), TX(18545), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6561, undefined, t300227, uint32_t(8)); });
(void)({ const Value t300228 = p_122490; ({ const Value t300229[] = {Value(1.1), Value((num(h4_122492) * 0.1)), Value(0.5), Value((num(h4_122492) * 0.5)), TX(17414), G.INK22_6594, Value(0.03)}; invoke(t300228, NM(61), SITE(202595), t300229, uint32_t(7)); }); });
(void)({ const Value t300230 = p_122490; ({ const Value t300231[] = {Value(1.35), Value((num(h4_122492) * 0.4)), Value(0.08), TX(18145), G.INK22_6594, Value(0.004)}; invoke(t300230, NM(171), SITE(202596), t300231, uint32_t(6)); }); });
(void)({ const Value t300232 = p_122490; ({ const Value t300233[] = {listed({listed({Value(1.35), Value((num(h4_122492) * 0.4))}), listed({Value(1.39), Value(((num(h4_122492) * 0.4) + 0.04))})}), TX(5699), Value(0.008)}; invoke(t300232, NM(117), SITE(202597), t300233, uint32_t(3)); }); });
return undefined;
}
// function 191672
Value w23194(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122593 = c.fn->held_()[0];  Value p2_122594 = c[0]; 
if (less(u_122593, Value(1.0), 0)) {
(void)({ const Value t300485 = p2_122594; ({ const Value t300486[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18589), G.INK22_6594, Value(0.004), Value(0.002)}; invoke(t300485, NM(61), SITE(202705), t300486, uint32_t(8)); }); });
}
return undefined;
}
// over 191758
Value w23210(const Call& c) { (void)c;     Value p_122643 = c[0]; 
return ({ const Value t300592 = p_122643; ({ const Value t300593[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t300592, NM(524), SITE(202765), t300593, uint32_t(5)); }); });
}
// constructor 191831
Value w23229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122698 = c[0]; Value name_122699 = c[1]; Value t300703 = c[2]; if (t300703.undef()) t300703 = Value(0.62); Value high4_122700 = t300703; 
(void)({ const Value t300704[] = {app_122698, name_122699, Value(array())}; superCall(self, c.fn, t300704, uint32_t(3), fresh); });
(void)({ const Value t300705 = high4_122700; set(self, NM(227), t300705, SITE(202817)); t300705; });
(void)({ const Value t300706 = made(SHAPE(3218), {Value(0.0), Value(array())}); set(self, NM(876), t300706, SITE(202818)); t300706; });
(void)({ const double t300707 = 0.0; set(self, NM(174), Value(t300707), SITE(202819)); t300707; });
return self;
}
// frame 191974
Value w23251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122768 = c[0]; 
if (truthy(({ const Value t300924 = ({ const Value t300923 = ({ const bool t300918 = !truthy(get(get(self, NM(476), SITE(203028)), NM(2017), SITE(203029))); t300918 ? Value(t300918) : get(global(NM(5), SITE(203030)), NM(1162), SITE(203031)); }); truthy(t300923) ? t300923 : ({ Value t300920; t300920 = ({ const Value t300921 = get(self, NM(3866), SITE(203032)); const Value t300922 = get(t300921, NM(3167), SITE(203033)); if (t300922.none()) goto L300919; call(t300922, t300921, nullptr, uint32_t(0)); }); L300919: t300920; }); }); truthy(t300924) ? t300924 : Value(!truthy(get(self, NM(550), SITE(203034)))); }))) {
return undefined;
}
Value w_122769 = get(get(self, NM(186), SITE(203035)), NM(3855), SITE(203036));
if (!truthy(w_122769)) {
return undefined;
}
if ((!equal(w_122769, get(self, NM(4), SITE(203037))) || ({ Value t300925 = get(self, NM(2824), SITE(203038)); !equal(t300925, global(NM(422), SITE(203039))); }))) {
{
(void)({ const Value t300926 = w_122769; set(self, NM(4), t300926, SITE(203040)); t300926; });
(void)({ const Value t300927 = global(NM(422), SITE(203041)); set(self, NM(2824), t300927, SITE(203042)); t300927; });
(void)({ const Value t300928 = null; set(self, NM(481), t300928, SITE(203043)); t300928; });
(void)({ const bool t300929 = true; set(self, NM(1394), Value(t300929), SITE(203044)); t300929; });
}
}
if (!truthy(get(self, NM(1136), SITE(203045)))) {
{
if (truthy(get(self, NM(1394), SITE(203046)))) {
{
(void)({ const bool t300930 = false; set(self, NM(1394), Value(t300930), SITE(203047)); t300930; });
(void)({ const Value t300931 = self; invoke(t300931, NM(451), SITE(203048), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_122770 = ({ const Value t300933 = add(({ const Value t300932 = get(self, NM(1074), SITE(203049)); truthy(t300932) ? t300932 : Value(0.0); }), dt_122768); set(self, NM(1074), t300933, SITE(203050)); t300933; });
if (less(s2_122770, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t300934 = 0.0; set(self, NM(1074), Value(t300934), SITE(203051)); t300934; });
(void)({ const Value t300935 = self; const Value t300937 = get(t300935, NM(174), SITE(203052)); const Value t300938 = add(t300937, Value(Jmin(num(s2_122770), 0.1))); set(t300935, NM(174), t300938, SITE(203053)); t300938; });
(void)({ const Value t300939 = self; const Value t300941 = get(t300939, NM(2025), SITE(203054)); const Value t300942 = add(t300941, Value(Jmin(num(s2_122770), 0.1))); set(t300939, NM(2025), t300942, SITE(203055)); t300942; });
Value snd_122771 = get(get(self, NM(3866), SITE(203056)), NM(1117), SITE(203057));
(void)({ Value t300944; t300944 = ({ const Value t300945 = snd_122771; if (t300945.none()) goto L300943; ({ const Value t300946[] = {TX(4395), get(self, NM(2130), SITE(203058))}; invoke(t300945, NM(137), SITE(203059), t300946, uint32_t(2)); }); }); L300943: t300944; });
while ((({ Value t300947 = get(self, NM(4035), SITE(203060)); less(t300947, lengthOf(get(get(self, NM(876), SITE(203061)), NM(2357), SITE(203062)), SITE(203063)), 0); }) && ({ Value t300949 = element(({ Value t300948 = get(get(self, NM(876), SITE(203064)), NM(2357), SITE(203065)); element(t300948, get(self, NM(4035), SITE(203066))); }), 0.0); less(t300949, get(self, NM(174), SITE(203067)), 2); }))) {
{
const Value t300955 = listOf(({ Value t300954 = get(get(self, NM(876), SITE(203068)), NM(2357), SITE(203069)); element(t300954, ({ const Value t300950 = self; const double t300952 = num(get(t300950, NM(4035), SITE(203070))); const double t300953 = (t300952 + 1.0); set(t300950, NM(4035), Value(t300953), SITE(203071)); t300952; })); })); Value k_122772 = element(t300955, 1.0); Value dB_122773 = element(t300955, 2.0); Value t300956 = element(t300955, 3.0); if (t300956.undef()) t300956 = Value(0.5); Value side8_122774 = t300956; Value t300957 = element(t300955, 4.0); if (t300957.undef()) t300957 = Value(0.0); Value behind6_122775 = t300957;
if (truthy(snd_122771)) {
{
(void)({ const Value t300958 = (truthy(behind6_122775) ? TX(3122) : TX(4395)); set(snd_122771, NM(673), t300958, SITE(203072)); t300958; });
(void)({ const Value t300959 = snd_122771; ({ const Value t300960[] = {k_122772, Value((num(dB_122773) - 3.0)), side8_122774, Value(function(w23252, "", 0, {}, 2)), null, made(SHAPE(3068), {behind6_122775})}; invoke(t300959, NM(1107), SITE(203073), t300960, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t300962; t300962 = ({ const Value t300963 = snd_122771; if (t300963.none()) goto L300961; ({ const Value t300964[] = {Value(array())}; invoke(t300963, NM(1311), SITE(203074), t300964, uint32_t(1)); }); }); L300961: t300962; });
(void)({ const Value t300965 = self; invoke(t300965, NM(451), SITE(203075), nullptr, uint32_t(0)); });
return undefined;
}
// function 192509
Value w23342(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123076 = c.fn->held_()[0];  Value p2_123077 = c[0]; 
(void)({ const Value t301819 = p2_123077; ({ const Value t301820[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18777), TX(18778), Value(0.014)}; invoke(t301819, NM(124), SITE(203865), t301820, uint32_t(4)); }); });
(void)({ const Value t301821 = p2_123077; ({ const Value t301822[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4996), Value(0.0)}; invoke(t301821, NM(124), SITE(203866), t301822, uint32_t(3)); }); });
(void)({ const Value t301823 = p2_123077; ({ const Value t301824[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18779), TX(18778), Value(0.012)}; invoke(t301823, NM(61), SITE(203867), t301824, uint32_t(7)); }); });
{ double i_123078 = 0.0;
for (; (i_123078 < 6.0); (i_123078 = (i_123078 + 1.0))) {
(void)({ const Value t301826 = p2_123077; ({ const Value t301827[] = {Value(((-0.8) + (i_123078 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18119), Value(0.0)}; invoke(t301826, NM(61), SITE(203868), t301827, uint32_t(6)); }); });
} }
(void)({ const Value t301828 = p2_123077; ({ const Value t301829[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18777), TX(18778), Value(0.012)}; invoke(t301828, NM(61), SITE(203869), t301829, uint32_t(7)); }); });
(void)({ const Value t301830 = p2_123077; ({ const Value t301831[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18119), Value(0.0)}; invoke(t301830, NM(61), SITE(203870), t301831, uint32_t(6)); }); });
(void)({ const Value t301832 = p2_123077; ({ const Value t301833[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18780), TX(18778), Value(0.012)}; invoke(t301832, NM(61), SITE(203871), t301833, uint32_t(7)); }); });
(void)({ const Value t301834 = p2_123077; ({ const Value t301835[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1840), Value(0.02)}; invoke(t301834, NM(117), SITE(203872), t301835, uint32_t(3)); }); });
(void)({ const Value t301836 = p2_123077; ({ const Value t301837[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t301838[] = {Value((num(t_123076) * 4.0))}; call(G.sin13_6680, undefined, t301838, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18764), Value(0.0)}; invoke(t301836, NM(124), SITE(203873), t301837, uint32_t(3)); }); });
return undefined;
}
// back 192937
Value w23423(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123325 = c.fn->held_()[0];  Value p_123327 = c[0]; 
(void)({ const Value t302374[] = {p_123327, Value((-0.1)), Value(2.7), add(W9_123325, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6693, undefined, t302374, uint32_t(6)); });
return undefined;
}
// count 193153
Value w23470(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_123415 = c.fn->held_()[0];  Value v_123421 = c[0]; 
Value b_123422 = ({ const Value t302657 = el2_123415; ({ const Value t302658[] = {TX(18883)}; invoke(t302657, NM(2585), SITE(204292), t302658, uint32_t(1)); }); });
if (truthy(b_123422)) {
{
(void)({ const Value t302660 = ({ const Value t302659[] = {v_123421}; call(G.__2_6742, undefined, t302659, uint32_t(1)); }); set(b_123422, NM(109), t302660, SITE(204293)); t302660; });
(void)({ const Value t302661 = get(b_123422, NM(18), SITE(204294)); ({ const Value t302662[] = {TX(18884), Value(less(v_123421, Value(0.0), 0))}; invoke(t302661, NM(19), SITE(204295), t302662, uint32_t(2)); }); });
}
}
return undefined;
}
// ctx 193160
Value w23471(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t302663 = G.tale_5998; ({ const Value t302664[] = {get(self, NM(103), SITE(204296))}; invoke(t302663, NM(2219), SITE(204297), t302664, uint32_t(1)); }); });
}
// after 193163
Value w23474(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123425 = c[0]; Value k_123426 = c[1]; 
return ({ const Value t302669 = G.tale_5998; ({ const Value t302670[] = {get(self, NM(103), SITE(204305)), id_123425, k_123426}; invoke(t302669, NM(1445), SITE(204306), t302670, uint32_t(3)); }); });
}
// way 193448
Value w23510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303055 = self; invoke(t303055, NM(2348), SITE(204730), nullptr, uint32_t(0)); });
(void)({ const Value t303056 = listed({TX(3166)}); set(self, NM(81), t303056, SITE(204731)); t303056; });
(void)({ const Value t303057 = get(self, NM(3866), SITE(204732)); ({ const Value t303058[] = {({ const Value t303059 = get(self, NM(695), SITE(204733)); ({ const Value t303060[] = {get(self, NM(103), SITE(204734))}; invoke(t303059, NM(1143), SITE(204735), t303060, uint32_t(1)); }); }), made(SHAPE(3255), {Value(function(w23511, "began", 0, {self}, 2)), Value(function(w23512, "held", 1, {self}, 2)), Value(function(w23513, "done", 1, {self}, 2))})}; invoke(t303057, NM(474), SITE(204736), t303058, uint32_t(2)); }); });
return undefined;
}
// done 193476
Value w23517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123493 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(204777)), NM(2254), SITE(204778)))) {
(void)eraseName(get(get(self, NM(103), SITE(204779)), NM(2254), SITE(204780)), NM(176));
}
Value was_123494 = get(self, NM(103), SITE(204781));
(void)({ const Value t303085 = f5915(get(self, NM(103), SITE(204782)), r4_123493); set(self, NM(103), t303085, SITE(204783)); t303085; });
(void)({ const Value t303086 = self; ({ const Value t303087[] = {was_123494}; invoke(t303086, NM(2355), SITE(204784), t303087, uint32_t(1)); }); });
if (truthy(({ const Value t303093 = ({ const Value t303088 = listed({TX(3305), TX(2895)}); ({ const Value t303089[] = {({ Value t303091; t303091 = ({ const Value t303092 = get(get(self, NM(103), SITE(204785)), NM(2254), SITE(204786)); if (t303092.none()) goto L303090; get(t303092, NM(1913), SITE(204787)); }); L303090: t303091; })}; invoke(t303088, NM(443), SITE(204788), t303089, uint32_t(1)); }); }); !truthy(t303093) ? t303093 : Value(!truthy(get(get(get(self, NM(103), SITE(204789)), NM(2254), SITE(204790)), NM(2374), SITE(204791)))); }))) {
(void)({ const Value t303095 = ({ const Value t303094[] = {get(self, NM(103), SITE(204792)), TX(3335)}; call(G.act2_8299, undefined, t303094, uint32_t(2)); }); set(self, NM(103), t303095, SITE(204793)); t303095; });
}
(void)({ const Value t303096 = self; ({ const Value t303097[] = {TX(3355), was_123494, get(self, NM(103), SITE(204794))}; invoke(t303096, NM(446), SITE(204795), t303097, uint32_t(3)); }); });
(void)({ const Value t303098 = self; invoke(t303098, NM(35), SITE(204796), nullptr, uint32_t(0)); });
return ({ Value t303100; t303100 = ({ const Value t303103 = ({ const Value t303102 = ({ const Value t303101 = get(get(self, NM(103), SITE(204797)), NM(2254), SITE(204798)); truthy(t303101) ? t303101 : get(get(self, NM(103), SITE(204799)), NM(2221), SITE(204800)); }); if (t303102.none()) goto L303099; get(t303102, NM(2209), SITE(204801)); }); if (t303103.none()) goto L303099; get(t303103, NM(39), SITE(204802)); }); L303099: t303100; });
}
// function 193701
Value w23601(const Call& c) { (void)c;     Value c2_123684 = c[0]; 
return get(c2_123684, NM(2190), SITE(205560));
}
// function 193789
Value w23644(const Call& c) { (void)c;   const Value g_123787 = c.fn->held_()[0];   
return glue({TX(19108), ({ const Value t304062 = ({ const Value t304060 = get(g_123787, NM(100), SITE(205826)); ({ const Value t304061[] = {Value(function(w23645, "", 1, {}, 2))}; invoke(t304060, NM(16), SITE(205827), t304061, uint32_t(1)); }); }); ({ const Value t304063[] = {TX(2)}; invoke(t304062, NM(17), SITE(205828), t304063, uint32_t(1)); }); }), TX(2848)});
}
// function 193796
Value w23653(const Call& c) { (void)c;     Value g_123808 = c[0]; 
return Value(equal(get(g_123808, NM(107), SITE(205911)), TX(16458)));
}
// function 193929
Value w23689(const Call& c) { (void)c;     Value r4_123873 = c[0]; 
return ({ const Value t304400 = r4_123873; invoke(t304400, NM(1333), SITE(206132), nullptr, uint32_t(0)); });
}
// function 194463
Value w23742(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304821 = G.pa_6764; ({ const Value t304822[] = {Value(0.0), TX(501)}; invoke(t304821, NM(1177), SITE(206526), t304822, uint32_t(2)); }); });
}
// showEar 195517
Value w23879(const Call& c) { Globals& G = *now_; (void)c;     Value t305575 = c[0]; if (t305575.undef()) t305575 = ({ Value t305576 = call(G.ears3_6967, undefined, nullptr, uint32_t(0)); element(t305576, get(G.S43_6782, NM(956), SITE(207260))); }); Value s2_124091 = t305575; Value t305577 = c[1]; if (t305577.undef()) t305577 = TX(19261); Value what_124092 = t305577; 
Value e_124093 = ({ const Value t305578[] = {TX(19262)}; call(G.__6755, undefined, t305578, uint32_t(1)); });
(void)({ const Value t305579[] = {Value(function(w23880, "", 0, {e_124093}, 2))}; call(global(NM(2646), SITE(207261)), undefined, t305579, uint32_t(1)); });
for (Walk t305580(listed({Value(90.0), Value(260.0), Value(520.0)})); t305580.next();) { Value ms_124094 = t305580.now();
(void)({ const Value t305581[] = {Value(function(w23881, "", 0, {e_124093, s2_124091}, 2)), ms_124094}; call(global(NM(223), SITE(207262)), undefined, t305581, uint32_t(2)); });
}
(void)({ const Value t305582 = s2_124091; set(e_124093, NM(109), t305582, SITE(207263)); t305582; });
(void)({ const Value t305583 = e_124093; ({ const Value t305584[] = {TX(64), glue({what_124092, TX(2953), s2_124091})}; invoke(t305583, NM(106), SITE(207264), t305584, uint32_t(2)); }); });
(void)({ const Value t305585 = get(e_124093, NM(18), SITE(207265)); ({ const Value t305586[] = {TX(767)}; invoke(t305585, NM(307), SITE(207266), t305586, uint32_t(1)); }); });
(void)({ const Value t305587[] = {G.earT_6968}; call(global(NM(1331), SITE(207267)), undefined, t305587, uint32_t(1)); });
(void)(G.earT_6968 = ({ const Value t305588[] = {Value(function(w23882, "", 0, {e_124093}, 2)), Value(1300.0)}; call(global(NM(223), SITE(207268)), undefined, t305588, uint32_t(2)); }));
return undefined;
}
// function 195925
Value w23935(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124175 = c.fn->held_()[0];  Value n3_124177 = c[0]; 
return ({ const Value t305868[] = {n3_124177, on14_124175}; call(G.isOn_7023, undefined, t305868, uint32_t(2)); });
}
// function 198414
Value w24297(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307959 = ({ const Value t307957 = get(G.S43_6782, NM(2557), SITE(209327)); !truthy(t307957) ? t307957 : Value(!truthy(get(G.halt_6973, NM(220), SITE(209328)))); }); !truthy(t307959) ? t307959 : ({ const Value t307958 = G.host4_6763; invoke(t307958, NM(1587), SITE(209329), nullptr, uint32_t(0)); }); });
}
// weight 198468
Value w24308(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3305), {Value(Jround(num(get(get(({ Value t307986 = G.cars5_6760; element(t307986, get(G.S43_6782, NM(495), SITE(209351))); }), NM(1270), SITE(209352)), NM(2528), SITE(209353))))), Value((truthy(get(G.S43_6782, NM(1141), SITE(209357))) ? (Jround((num(get(get(get(G.S43_6782, NM(1141), SITE(209354)), NM(2358), SITE(209355)), NM(2069), SITE(209356))) * 1000.0)) / 1000.0) : 1.0))});
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w133, "traffic.js:438 function"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)w447, "mould.js:22 function"},
{(const void*)w498, "germanykit.js:28 truss"},
{(const void*)f613, "window.js:9 box11"},
{(const void*)f646, "germanyland.js:142 r4"}, {(const void*)w646, "germanyland.js:142 r4"},
{(const void*)w712, "road.js:143 function"},
{(const void*)f775, "road.js:50 moved2"},
{(const void*)f778, "road.js:51 owner"},
{(const void*)w971, "figure.js:205 foil"},
{(const void*)f1085, "fauna.js:194 hump2"},
{(const void*)w1156, "nature.js:22 function"},
{(const void*)w1167, "gallery.js:17 function"},
{(const void*)f1241, "roadstop.js:16 trace5"},
{(const void*)w1301, "restplace.js:42 function"},
{(const void*)w1307, "restplace.js:44 function"},
{(const void*)w1379, "stationlocal.js:70 function"},
{(const void*)w1403, "stationlocal.js:86 n"},
{(const void*)w1407, "stationlocal.js:92 function"},
{(const void*)g1608, "stationwild.js:39 function"}, {(const void*)w1608, "stationwild.js:39 function"},
{(const void*)f1686, "stationrest.js:14 back6"}, {(const void*)w1686, "stationrest.js:14 back6"},
{(const void*)w1794, "stationmoonrest.js:35 function"},
{(const void*)g1831, "stationplays.js:48 rider2"}, {(const void*)w1831, "stationplays.js:48 rider2"},
{(const void*)f1937, "stationlife.js:243 leash"},
{(const void*)f1947, "africabeasts.js:97 neck"},
{(const void*)f1990, "skylight.js:15 rays"},
{(const void*)f2177, "roadpaint.js:68 rim0"}, {(const void*)w2177, "roadpaint.js:68 rim0"},
{(const void*)f2352, "roadview.js:462 to2"},
{(const void*)f2443, "roadview.js:608 h5"},
{(const void*)f2463, "roadview.js:653 folk4"}, {(const void*)w2463, "roadview.js:653 folk4"},
{(const void*)w2468, "roadview.js:656 tone"},
{(const void*)f2507, "roadview.js:749 outdoors"},
{(const void*)w2787, "nevadaview.js:82 function"},
{(const void*)f2845, "nevadaland.js:44 whitering"},
{(const void*)w2855, "nevadaland.js:54 function"},
{(const void*)w2889, "nevadaland.js:128 function"},
{(const void*)w2935, "nevadacanyon.js:46 function"},
{(const void*)w3016, "africalittles.js:107 function"},
{(const void*)f3040, "africaview.js:126 T6"},
{(const void*)w3214, "asiaplaces.js:123 function"},
{(const void*)w3220, "asiaplaces.js:133 function"},
{(const void*)f3321, "floridaview.js:322 r4"},
{(const void*)f3357, "floridaplaces.js:92 garage3"},
{(const void*)w3398, "moonlock.js:46 function"},
{(const void*)w3500, "mooncity.js:110 function"},
{(const void*)f3550, "mooncity.js:164 gems"},
{(const void*)w3553, "mooncity.js:172 function"},
{(const void*)f3660, "moonlockview.js:54 fit5"},
{(const void*)f3802, "japankit.js:179 put7"},
{(const void*)w3817, "japantokyo.js:51 function"},
{(const void*)w3960, "japansights.js:20 function"},
{(const void*)f3965, "japansights.js:38 arcadegate"}, {(const void*)w3965, "japansights.js:38 arcadegate"},
{(const void*)f3985, "japansights.js:68 flag2"},
{(const void*)f4031, "japanlittles.js:41 strollers"},
{(const void*)f4053, "coarse.js:29 slopes"},
{(const void*)w4115, "bridges.js:48 function"},
{(const void*)f4437, "fans.js:35 P15"},
{(const void*)f4545, "stop.js:18 near14"},
{(const void*)w4637, "form3.js:152 function"},
{(const void*)w4705, "form3.js:178 function"},
{(const void*)w4860, "meet.js:56 function"},
{(const void*)f4949, "tokyo.js:35 quad2"},
{(const void*)w4973, "cliffs.js:17 function"},
{(const void*)w5043, "skin.js:32 function"},
{(const void*)w5069, "solid.js:13 function"},
{(const void*)f5100, "solid.js:45 wideH"}, {(const void*)w5100, "solid.js:45 wideH"},
{(const void*)w5299, "moonview.js:38 function"},
{(const void*)w5321, "rear.js:30 function"},
{(const void*)w5382, "crash.js:137 function"},
{(const void*)f5390, "carbook.js:17 sheet8"},
{(const void*)w5471, "stage.js:14 function"},
{(const void*)f5475, "board.js:18 can5"},
{(const void*)w5587, "builder.js:118 function"},
{(const void*)w5654, "builder.js:69 ok"},
{(const void*)w5769, "career.js:177 newCareer"},
{(const void*)w5804, "career.js:361 function"},
{(const void*)w5838, "career.js:426 function"},
{(const void*)f6222, "shopollie.js:159 swap2"}, {(const void*)w6222, "shopollie.js:159 swap2"},
{(const void*)w6292, "shophome.js:56 function"},
{(const void*)w6322, "shophome.js:68 function"},
{(const void*)w6330, "shophome.js:72 function"},
{(const void*)f6344, "shophome.js:124 act4"}, {(const void*)w6344, "shophome.js:124 act4"},
{(const void*)w6376, "shopshed.js:136 at"},
{(const void*)w6454, "shopshed.js:238 view"},
{(const void*)w6460, "shopshed.js:247 at"},
{(const void*)w6671, "shopdeal.js:9 function"},
{(const void*)w6686, "shopdeal.js:68 function"},
{(const void*)w6742, "shopbig.js:41 view"},
{(const void*)f6901, "main.js:654 padSet"},
{(const void*)w6915, "main.js:791 send"},
{(const void*)w6947, "clocks.js:1 saying"},
{(const void*)w7078, "draw.js:256 function"},
{(const void*)w7098, "draw.js:279 function"},
{(const void*)w7121, "draw.js:318 clear"},
{(const void*)f7154, "draw.js:380 X"},
{(const void*)w7232, "dials2.js:186 max"},
{(const void*)w7285, "dials2.js:327 live"},
{(const void*)w7343, "dials2.js:454 back"},
{(const void*)w7370, "dials.js:44 sign"},
{(const void*)w7396, "dials.js:87 function"},
{(const void*)w7460, "dials.js:189 back"},
{(const void*)w7469, "dials.js:205 back"},
{(const void*)w7547, "dials.js:386 back"},
{(const void*)f7632, "dials.js:512 mid6"},
{(const void*)w7647, "dials.js:562 function"},
{(const void*)w7674, "clocks.js:8 function"},
{(const void*)w7685, "clocks.js:27 V"},
{(const void*)w7753, "clocks.js:233 function"},
{(const void*)f7764, "clocks.js:248 ink2"}, {(const void*)w7764, "clocks.js:248 ink2"},
{(const void*)w7778, "clocks.js:278 depth"},
{(const void*)w7779, "clocks.js:279 write"},
{(const void*)w7800, "clocks.js:347 lit"},
{(const void*)w7834, "report.js:37 function"},
{(const void*)w8003, "loads.js:24 spray"},
{(const void*)w8006, "loads.js:24 function"},
{(const void*)w8028, "stands.js:18 function"},
{(const void*)w8223, "traffic.js:293 first"},
{(const void*)w8288, "traffic.js:425 back"},
{(const void*)w8328, "traffic.js:489 slim2"},
{(const void*)w8336, "traffic.js:500 nose"},
{(const void*)w8408, "traffic.js:629 function"},
{(const void*)w8430, "traffic.js:655 back"},
{(const void*)w8446, "traffic.js:670 first"},
{(const void*)w8449, "traffic.js:670 function"},
{(const void*)w8462, "eight.js:13 function"},
{(const void*)w8474, "eight.js:95 draw"},
{(const void*)w8548, "bodylight.js:5 soft2"},
{(const void*)f8570, "bones.js:22 p"},
{(const void*)w8625, "carvents.js:42 without"},
{(const void*)w8713, "young.js:13 function"},
{(const void*)w8714, "young.js:14 ov4"},
{(const void*)w8724, "young.js:22 function"},
{(const void*)w8764, "young.js:424 dash"},
{(const void*)w8842, "bikes.js:525 front"},
{(const void*)w8886, "street.js:286 front"},
{(const void*)w8923, "icons.js:5 function"},
{(const void*)w8949, "icons.js:158 dash"},
{(const void*)w9004, "cars3.js:7 wood"},
{(const void*)f9041, "cars3.js:292 strip6"},
{(const void*)f9050, "cars3.js:382 q2"},
{(const void*)w9102, "cars2.js:428 dash"},
{(const void*)w9176, "hoods.js:72 draw"},
{(const void*)w9223, "room.js:17 constructor"},
{(const void*)w9252, "room.js:51 side8"},
{(const void*)w9291, "street.js:53 door"},
{(const void*)w9297, "eight.js:9 door"},
{(const void*)w9393, "peoples.js:41 wordAt"},
{(const void*)w9398, "peoples.js:51 wideOf"},
{(const void*)w9562, "water.js:42 wide"},
{(const void*)w9634, "germanyview.js:93 function"},
{(const void*)w9654, "germanchurches.js:17 function"},
{(const void*)w9755, "pumproofs.js:35 accentOf"},
{(const void*)w9759, "pumproofs.js:39 function"},
{(const void*)w9850, "alpsview.js:37 alpvillage"},
{(const void*)w9923, "alpsview.js:139 mower"},
{(const void*)w9943, "alpsview.js:159 postbox"},
{(const void*)f10024, "germanysights.js:131 h4"},
{(const void*)w10027, "germanysights.js:135 viewtower"},
{(const void*)w10032, "germanysights.js:149 function"},
{(const void*)w10071, "germanyland.js:42 terrace"},
{(const void*)w10103, "germanyland.js:77 panes2"},
{(const void*)w10113, "germanyland.js:144 firstOld"},
{(const void*)w10158, "germanylittles.js:5 cyc"},
{(const void*)w10200, "germanylittles.js:80 pinkpipes"},
{(const void*)w10252, "road.js:7 dice2"},
{(const void*)w10321, "roadcars.js:5 hashOf"},
{(const void*)w10403, "roadfast.js:20 function"},
{(const void*)w10410, "roadfast.js:31 function"},
{(const void*)w10508, "roadroom.js:15 feel"},
{(const void*)w10525, "roadroom.js:49 headon"},
{(const void*)w10661, "traffic.js:27 function"},
{(const void*)w10676, "traffic.js:55 look"},
{(const void*)f10693, "traffic.js:101 go4"},
{(const void*)w10721, "traffic.js:177 third"},
{(const void*)f10806, "roadage.js:92 lanes2"},
{(const void*)w10887, "figure.js:25 lick"},
{(const void*)w10928, "figure.js:67 sing"},
{(const void*)w11012, "fauna.js:107 sitAt"},
{(const void*)w11256, "roadstop.js:61 lampOn"},
{(const void*)w11272, "roadstop.js:111 r"},
{(const void*)w11291, "roadstop.js:134 beside8"},
{(const void*)w11305, "roadstop.js:168 function"},
{(const void*)w11319, "roadstop.js:195 capOf"},
{(const void*)g11397, "stationplays.js:78 function"}, {(const void*)w11397, "stationplays.js:78 function"},
{(const void*)w11505, "stationlife.js:46 moved"},
{(const void*)w11595, "stationlife.js:166 direct"},
{(const void*)w11851, "shopthings.js:1 plate"},
{(const void*)w12115, "wild.js:149 swarm"},
{(const void*)f12145, "weatherview.js:83 band7"},
{(const void*)w12196, "shopthings.js:27 tube"},
{(const void*)w12202, "shopthings.js:32 d"},
{(const void*)w12319, "shopwrecks.js:79 pen3"},
{(const void*)w12364, "cropforms.js:11 orange"},
{(const void*)w12409, "roaddust.js:86 function"},
{(const void*)w12425, "light.js:10 mixc3"},
{(const void*)w12474, "roadview.js:41 constructor"},
{(const void*)w12519, "roadview.js:148 joshua"},
{(const void*)f12555, "alpssights.js:10 at19"},
{(const void*)w12755, "alpslittles.js:5 umbrella2"},
{(const void*)w12858, "nevadaview.js:25 many"},
{(const void*)w12882, "nevadaview.js:46 prickly"},
{(const void*)w13077, "nevadaland.js:154 atSign"},
{(const void*)w13154, "nevadasights.js:22 function"},
{(const void*)w13183, "nevadasights.js:55 function"},
{(const void*)w13272, "nevadasights.js:157 feedlot"},
{(const void*)w13316, "nevadalittles.js:42 stargazers"},
{(const void*)w13343, "nevadalittles.js:82 newlyweds"},
{(const void*)w13367, "nevadalittles.js:109 function"},
{(const void*)w13398, "nevadalittles.js:142 orecarts"},
{(const void*)f13454, "nevadacity.js:36 show4"},
{(const void*)w13465, "nevadacity.js:56 canalpalace"},
{(const void*)w13581, "africaplants.js:35 quiver"},
{(const void*)w13687, "africalittles.js:83 function"},
{(const void*)w13735, "africaview.js:34 shops"},
{(const void*)w13854, "africamarket.js:21 function"},
{(const void*)w13979, "asiaview.js:95 sheen"},
{(const void*)f13989, "asiaview.js:220 draw5"},
{(const void*)w13996, "asiaview.js:235 lampRow"},
{(const void*)w14056, "asiaview.js:360 bikes"},
{(const void*)w14067, "asiaview.js:379 ricedry"},
{(const void*)w14137, "asiaplaces.js:166 function"},
{(const void*)w14275, "africaplaces.js:154 marabout"},
{(const void*)w14304, "africaplaces.js:184 function"},
{(const void*)w14399, "africa.js:142 species"},
{(const void*)w14401, "africa.js:152 dry"},
{(const void*)w14465, "asiabazaar.js:58 function"},
{(const void*)w14500, "asia.js:25 function"},
{(const void*)w14565, "floridaview.js:30 seagrape"},
{(const void*)w14587, "floridaview.js:146 capelight"},
{(const void*)f14634, "floridaview.js:203 rail_"},
{(const void*)w14636, "floridaview.js:208 speedway"},
{(const void*)f14638, "floridaview.js:210 R6"},
{(const void*)w14651, "floridaview.js:228 volley"},
{(const void*)w14702, "floridaview.js:280 tortoise"},
{(const void*)w14725, "floridaview.js:352 shade"},
{(const void*)w14822, "floridaplaces.js:206 function"},
{(const void*)w14839, "floridaplaces.js:220 canefire"},
{(const void*)w14951, "florida.js:9 key"},
{(const void*)w14991, "florida.js:88 species"},
{(const void*)w15118, "moontown.js:25 garden"},
{(const void*)w15120, "moontown.js:30 old"},
{(const void*)w15208, "mooncity.js:11 tubesAt"},
{(const void*)w15226, "mooncity.js:24 function"},
{(const void*)w15230, "mooncity.js:76 balconies"},
{(const void*)f15315, "moonlockview.js:73 p"}, {(const void*)w15315, "moonlockview.js:73 p"},
{(const void*)f15387, "moonstation.js:72 mat5"}, {(const void*)w15387, "moonstation.js:72 mat5"},
{(const void*)w15505, "japankit.js:16 yukata"},
{(const void*)w15629, "japantokyo.js:224 function"},
{(const void*)w15663, "japanplaces.js:18 grove"},
{(const void*)w15712, "japanplaces.js:66 trawlers"},
{(const void*)w15720, "japanplaces.js:74 function"},
{(const void*)w15808, "japanlittles.js:80 function"},
{(const void*)f16161, "roofs.js:112 p"},
{(const void*)w16162, "roofs.js:113 tube"},
{(const void*)w16228, "portal.js:7 near9"},
{(const void*)w16337, "sites.js:141 function"},
{(const void*)w16377, "sites.js:214 h4"},
{(const void*)w16477, "close.js:31 function"},
{(const void*)f16515, "moon.js:51 line10"}, {(const void*)w16515, "moon.js:51 line10"},
{(const void*)w16518, "moon.js:52 bore2"},
{(const void*)w16606, "moon.js:130 function"},
{(const void*)w16764, "form3.js:10 inside10"},
{(const void*)w16876, "meet.js:4 ROW6"},
{(const void*)w16959, "scene.js:98 beneath"},
{(const void*)w16992, "scene.js:162 function"},
{(const void*)f17133, "scene.js:292 pts3"},
{(const void*)w17164, "scene.js:313 function"},
{(const void*)w17189, "scene.js:364 clears"},
{(const void*)w17204, "scene.js:376 function"},
{(const void*)w17288, "sky.js:44 led"},
{(const void*)w17405, "out.js:54 function"},
{(const void*)w17445, "maker.js:38 car"},
{(const void*)w17600, "rubber.js:12 axle"},
{(const void*)w17643, "fall.js:5 mod3"},
{(const void*)w17789, "view.js:176 function"},
{(const void*)w17851, "cab.js:77 function"},
{(const void*)w17883, "glass.js:88 dot"},
{(const void*)w17952, "scene.js:148 pat"},
{(const void*)w17955, "scene.js:151 beckon"},
{(const void*)w17967, "scene.js:199 fx"},
{(const void*)w18094, "crash.js:9 rand"},
{(const void*)w18104, "crash.js:32 start"},
{(const void*)w18120, "crash.js:87 strip6"},
{(const void*)w18242, "order.js:4 function"},
{(const void*)w18473, "eveningroad.js:10 on"},
{(const void*)w18482, "eveningroad.js:24 take"},
{(const void*)w18503, "evening.js:30 choose"},
{(const void*)f18514, "evening.js:57 btn"},
{(const void*)w18660, "surroundlife.js:24 function"},
{(const void*)w18685, "surroundlife.js:50 function"},
{(const void*)w18785, "surroundlife.js:156 function"},
{(const void*)w18848, "surroundlife.js:209 function"},
{(const void*)w18855, "surroundlife.js:210 function"},
{(const void*)w18975, "surround.js:145 function"},
{(const void*)w18997, "surround.js:163 function"},
{(const void*)w19062, "surround.js:246 function"},
{(const void*)g19178, "station.js:182 sound"}, {(const void*)w19178, "station.js:182 sound"},
{(const void*)w19182, "station.js:199 hall"},
{(const void*)w19214, "radio.js:30 gain"},
{(const void*)w19323, "announcer.js:107 function"},
{(const void*)w19414, "stage.js:167 pane"},
{(const void*)w19515, "venue.js:157 function"},
{(const void*)w19662, "reins.js:15 free"},
{(const void*)w19716, "roadfeel.js:4 clamp35"},
{(const void*)w19977, "pad.js:40 axis"},
{(const void*)w20088, "retuned.js:35 listsOf"},
{(const void*)w20089, "retuned.js:35 function"},
{(const void*)w20145, "story.js:115 only"},
{(const void*)w20295, "story.js:369 then"},
{(const void*)w20353, "story.js:481 function"},
{(const void*)w20416, "career.js:83 kindOf8"},
{(const void*)w20483, "career.js:247 function"},
{(const void*)w20486, "career.js:250 shiftPay"},
{(const void*)w20825, "career.js:926 function"},
{(const void*)w20841, "career.js:970 function"},
{(const void*)w20862, "career.js:991 pits"},
{(const void*)w20886, "career.js:1014 function"},
{(const void*)w20889, "career.js:1015 season"},
{(const void*)w20909, "career.js:1020 function"},
{(const void*)w20925, "career.js:1028 function"},
{(const void*)w21009, "careerrun.js:25 race"},
{(const void*)w21161, "shopmarta.js:37 function"},
{(const void*)w21200, "shopollie.js:1 DECK"},
{(const void*)w21204, "shopollie.js:1 LIVE"},
{(const void*)w21240, "shopunder.js:23 soles"},
{(const void*)w21288, "shopollie.js:100 function"},
{(const void*)w21323, "shopollie.js:116 function"},
{(const void*)w21334, "shopollie.js:137 at"},
{(const void*)w21344, "shopollie.js:151 function"},
{(const void*)w21353, "shopollie.js:178 function"},
{(const void*)w21364, "shopollie.js:181 function"},
{(const void*)w21365, "shopollie.js:181 function"},
{(const void*)w21442, "shopdrive.js:6 css11"},
{(const void*)w21461, "shopdrive.js:62 function"},
{(const void*)w21568, "shophome.js:128 door3"},
{(const void*)w21754, "shoppaint.js:23 hose"},
{(const void*)w21783, "shoplines.js:37 function"},
{(const void*)w21878, "shoplife.js:45 at"},
{(const void*)w21897, "shoplife.js:52 function"},
{(const void*)w22046, "shop.js:69 X"},
{(const void*)f22057, "shop.js:84 low9"},
{(const void*)w22129, "shopview.js:38 engine"},
{(const void*)w22161, "shopdeal.js:43 function"},
{(const void*)w22194, "shopdeal.js:106 buy"},
{(const void*)w22380, "firstevening.js:47 wake"},
{(const void*)w22537, "tin.js:109 function"},
{(const void*)w22636, "weekcard.js:88 live"},
{(const void*)w22693, "weekcard.js:127 live"},
{(const void*)w22749, "weekcard.js:164 function"},
{(const void*)w22761, "weekcard.js:174 live"},
{(const void*)w22762, "weekcard.js:175 function"},
{(const void*)w22808, "weekcard.js:206 bake"},
{(const void*)w22844, "storyart.js:36 function"},
{(const void*)w22873, "storyart.js:63 over"},
{(const void*)w23018, "storyart.js:142 over"},
{(const void*)w23071, "storyart.js:178 live"},
{(const void*)w23162, "storyart.js:210 function"},
{(const void*)w23194, "storyart.js:220 function"},
{(const void*)w23210, "storyart.js:228 over"},
{(const void*)w23229, "storyart.js:244 constructor"},
{(const void*)w23251, "storyart.js:271 frame"},
{(const void*)w23342, "roadcards.js:37 function"},
{(const void*)w23423, "roadcards.js:100 back"},
{(const void*)w23470, "careerview.js:72 count"},
{(const void*)w23471, "careerview.js:72 ctx"},
{(const void*)w23474, "careerview.js:72 after"},
{(const void*)w23510, "careerview.js:125 way"},
{(const void*)w23517, "careerview.js:130 done"},
{(const void*)w23601, "careerview.js:214 function"},
{(const void*)w23644, "careerview.js:264 function"},
{(const void*)w23653, "careerview.js:268 function"},
{(const void*)w23689, "main.js:20 function"},
{(const void*)w23742, "main.js:141 function"},
{(const void*)w23879, "main.js:320 showEar"},
{(const void*)w23935, "main.js:397 function"},
{(const void*)w24297, "main.js:823 function"},
{(const void*)w24308, "main.js:830 weight"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
