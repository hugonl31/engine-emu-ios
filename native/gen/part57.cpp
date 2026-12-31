#include "game.hpp"
// function 10180
Value w65(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_8039 = num(c.fn->held_()[0]); Box* j_8041 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_8044 = num(c.fn->held_()[2]);  Value e_8045 = c[0]; 
return ({ const Value t656[] = {add(Value(seed2_8039), e_8045), j_8041->v, Value(k_8044)}; call(G.hash_260, undefined, t656, uint32_t(3)); });
}
// function 10818
Value w105(const Call& c) { (void)c;     Value q2_8395 = c[0]; 
return Value((truthy(q2_8395) ? ({ Value t1104 = element(q2_8395, 1.0); (num(t1104) - num(element(q2_8395, 0.0))); }) : 1.0));
}
// at15 12361
double f205(double b_9199, double H6_9184, double rise_9185, Value w_9181) { 
return ((b_9199 <= H6_9184) ? 0.0 : ((((b_9199 - H6_9184) / rise_9185) * num(w_9181)) / 2.0));
}
// X 14554
Value f252(Value a2_9560, Value x_9525, Value m3_9527) { 
return add(x_9525, Value((num(a2_9560) * num(m3_9527))));
}
// function 16380
Value w278(const Call& c) { Globals& G = *now_; (void)c;     Value v_9798 = c[0]; Value i_9799 = c[1]; 
return ({ const Value t3941[] = {v_9798, element(G.GLASS2_698, i_9799), Value(0.56)}; call(G.mix3_257, undefined, t3941, uint32_t(3)); });
}
// box10 16380
Value f280(double x_9802, double y_9803, Value u_9804, double v_9805, Value q2_9806, double up6_9807, Value P15_9773, Value a2_9774, Value b_9775, Value K_9772, Value L3_9781, double on13_9783) { 
if ((less(u_9804, Value(0.02), 1) && (v_9805 > 0.02))) {
(void)({ const Value t3942 = P15_9773; ({ const Value t3943[] = {add(a2_9774, Value(x_9802)), add(b_9775, Value(y_9803)), u_9804, Value(v_9805), f277(q2_9806, up6_9807, K_9772, L3_9781, on13_9783), Value(false)}; invoke(t3942, NM(113), SITE(2527), t3943, uint32_t(6)); }); });
}
return undefined;
}
// ink2 16468
Value f283(Value q2_9857, double up6_9858, Value K_9843, Value L3_9851, Value on13_9850) { if (missing(up6_9858)) up6_9858 = 0.7; 
return ({ const Value t4013 = K_9843; ({ const Value t4014[] = {({ const Value t4015 = K_9843; ({ const Value t4016[] = {({ const Value t4017 = L3_9851; ({ const Value t4018[] = {({ const Value t4019 = q2_9857; ({ const Value t4020[] = {Value(function(w284, "", 2, {}, 2))}; invoke(t4019, NM(16), SITE(2562), t4020, uint32_t(1)); }); })}; invoke(t4017, NM(297), SITE(2563), t4018, uint32_t(1)); }); }), ({ const Value t4021 = q2_9857; ({ const Value t4022[] = {Value(function(w285, "", 1, {Value(up6_9858)}, 2))}; invoke(t4021, NM(16), SITE(2564), t4022, uint32_t(1)); }); }), on13_9850}; invoke(t4015, NM(264), SITE(2565), t4016, uint32_t(3)); }); })}; invoke(t4013, NM(263), SITE(2566), t4014, uint32_t(1)); }); });
}
// chimney3 18306
Value f303(Value form2_9951, Value r_9934, Value P15_9935, Value w_9941, double H6_9945, bool behind6_9952, Value o_9932) { 
if ((!equal(form2_9951, TX(194)) && less(({ const Value t4398[] = {Value(5.0)}; call(r_9934, undefined, t4398, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4399 = P15_9935; ({ const Value t4400[] = {Value((num(w_9941) * (less(({ const Value t4403[] = {Value(19.0)}; call(r_9934, undefined, t4403, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4401[] = {Value(6.0)}; call(r_9934, undefined, t4401, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4402[] = {Value(6.0)}; call(r_9934, undefined, t4402, uint32_t(1)); }))))))), Value((H6_9945 + (behind6_9952 ? (num(w_9941) * 0.2) : Jmin(2.2, (truthy(get(o_9932, NM(408), SITE(2800))) ? (num(get(o_9932, NM(408), SITE(2799))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9952 ? (2.4 + (num(w_9941) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4399, NM(113), SITE(2801), t4400, uint32_t(5)); }); });
}
return undefined;
}
// function 20580
Value w341(const Call& c) { (void)c;   const double a2_10349 = num(c.fn->held_()[0]); const Value b_10350 = c.fn->held_()[1];  Value t_10351 = c[0]; 
return Value((less(Value(a2_10349), element(t_10351, 1.0), 0) && less(b_10350, element(t_10351, 0.0), 1)));
}
// open_ 20653
Value f362(Value sights9_10227, Value seen2_10226, Box* x2_10409, Value was_10228, Value put__10229) { 
Value l_10416 = ({ const Value t5203 = sights9_10227; ({ const Value t5204[] = {Value(function(w363, "", 1, {seen2_10226, Value(reinterpret_cast<uint64_t>(x2_10409), 0), put__10229}, 2))}; invoke(t5203, NM(53), SITE(3294), t5204, uint32_t(1)); }); }); Value n4_10417 = ({ const Value t5205 = l_10416; ({ const Value t5206[] = {Value(function(w364, "", 1, {was_10228}, 2))}; invoke(t5205, NM(53), SITE(3295), t5206, uint32_t(1)); }); });
return (truthy(lengthOf(n4_10417, SITE(3296))) ? n4_10417 : l_10416);
}
// function 25819
Value w571(const Call& c) { (void)c;     Value q2_11685 = c[0]; 
return get(q2_11685, NM(160), SITE(4566));
}
// function 26197
Value w605(const Call& c) { (void)c;   const Value p_11925 = c.fn->held_()[0]; const double H6_11928 = num(c.fn->held_()[1]); const Value q2_11923 = c.fn->held_()[2];  const Value t7592 = listOf(c[0]); Value x_11941 = element(t7592, 0.0); Value y_11942 = element(t7592, 1.0); Value r_11943 = element(t7592, 2.0); Value i_11944 = c[1]; 
return ({ const Value t7593 = p_11925; ({ const Value t7594[] = {add(x_11941, Value((num(r_11943) * std::cos((f604(i_11944, q2_11923) + H6_11928))))), add(y_11942, Value((num(r_11943) * std::sin((f604(i_11944, q2_11923) + H6_11928)))))}; invoke(t7593, NM(186), SITE(4759), t7594, uint32_t(2)); }); });
}
// sweep 26555
Value f645(Value q2_12155, double w_12156, double al_12157, double d2_12158, Value lit7_12044, Value ctx_12009, double u_12035, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016, Value base10_12037) { 
for (Walk t8239(lit7_12044); t8239.next();) { Value l_12159 = t8239.now();
{
if (truthy(({ const Value t8240 = element(l_12159, 5.0); !truthy(t8240) ? t8240 : Value(less(element(l_12159, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t8241 = ctx_12009; invoke(t8241, NM(35), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8242 = ctx_12009; ({ const Value t8243[] = {Value(((num(element(l_12159, 0.0)) * d2_12158) / u_12035)), Value(((num(element(l_12159, 1.0)) * d2_12158) / u_12035))}; invoke(t8242, NM(201), SITE(5345), t8243, uint32_t(2)); }); });
(void)({ const Value t8244 = f632(l_12159, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_12009, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016); set(ctx_12009, NM(179), t8244, SITE(5346)); t8244; });
(void)f628(Value(w_12156), Value(({ double t8245 = (al_12157 * num(element(l_12159, 2.0))); (t8245 * (truthy(element(l_12159, 5.0)) ? 0.55 : 1.0)); })), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8246 = ctx_12009; ({ const Value t8247[] = {q2_12155}; invoke(t8246, NM(184), SITE(5347), t8247, uint32_t(1)); }); });
(void)({ const Value t8248 = ctx_12009; invoke(t8248, NM(40), SITE(5348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lorry 27199
Value f672(bool deep4_12314, double l_12315, double turn6_12316, Value blur3_12317, Value ctx_12009, Value tone3_12027, Value base10_12037) { 

(void)({ const Value t8993 = base10_12037; set(ctx_12009, NM(30), t8993, SITE(5910)); t8993; });
(void)({ const Value t8994 = TX(496); set(ctx_12009, NM(179), t8994, SITE(5911)); t8994; });
(void)({ const double t8995 = (0.8 * l_12315); set(ctx_12009, NM(183), Value(t8995), SITE(5912)); t8995; });
Value C6_12320 = listed({TX(497), TX(498), TX(499), TX(500), TX(501)});
(void)f673(1.0, C6_12320, ctx_12009, turn6_12316, tone3_12027);
if (deep4_12314) {
{
(void)f673(0.88, listed({TX(433), TX(464), TX(489), TX(501)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(10.0, 0.68, 0.1, TX(472), MISSING, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.63, listed({TX(486), TX(487), TX(501)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(8.0, 0.5, 0.06, TX(502), MISSING, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.33, listed({TX(503), TX(501), TX(489)}), ctx_12009, turn6_12316, tone3_12027);
(void)f673(0.2, C6_12320, ctx_12009, turn6_12316, tone3_12027);
}
} else {
{
(void)f673(0.9, listed({TX(501), TX(504), TX(495), TX(505), TX(498)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(10.0, 0.7, 0.095, TX(433), MISSING, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.54, listed({TX(498), TX(501), TX(506)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(10.0, 0.42, 0.055, TX(507), 0.5, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.29, C6_12320, ctx_12009, turn6_12316, tone3_12027);
}
}
return undefined;
}
// beacon 28522
Value f722(Value kind3_12725, Value time_12726, Value id_12727) { if (missing(id_12727)) id_12727 = Value(0.0); 
double t_12728 = ({ double t10074 = (num(time_12726) * (equal(kind3_12725, TX(622)) ? 2.3 : 2.0)); (t10074 + (num(id_12727) * 0.37)); });
return listed({Value(f723(0.0, t_12728)), Value(f723((equal(kind3_12725, TX(46)) ? 0.4 : 0.5), t_12728))});
}
// cash 33975
Value w837(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t11919 = (num(x_13335) - 0.02); f795(Value(t11919), y_13336, 0.13, 0.06, ({ const Value t11918[] = {TX(710)}; call(tint4_13327, undefined, t11918, uint32_t(1)); }), undefined, area5_13330); });
return undefined;
}
// harp 34138
Value w879(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t12116 = (num(x_13335) - 0.1); double t12117 = (num(y_13336) - 0.02); f795(Value(t12116), Value(t12117), 0.11, 0.045, ({ const Value t12115[] = {TX(726)}; call(tint4_13327, undefined, t12115, uint32_t(1)); }), undefined, area5_13330); });
}
// toe 34770
Value f906(Value l_13628, Value q2_13422, Box* c2_13416, Value suit2_13436, Value L42_13445, bool close3_13433, double down5_13462, Value o_13421, Value base10_13439) { Globals& G = *now_; 
const Value t12922 = listOf(element(get(l_13628, NM(254), SITE(8531)), 4.0)); Value fx2_13629 = element(t12922, 0.0); Value fy2_13630 = element(t12922, 1.0); Value w_13631 = element(get(l_13628, NM(4), SITE(8532)), 4.0);
if (truthy(get(q2_13422, NM(921), SITE(8533)))) {
{
(void)({ const Value t12923 = c2_13416->v; invoke(t12923, NM(180), SITE(8534), nullptr, uint32_t(0)); });
(void)({ const Value t12924 = c2_13416->v; ({ const Value t12925[] = {add(fx2_13629, Value(0.022)), add(fy2_13630, Value(0.004)), Value((num(w_13631) * 1.5)), Value((num(w_13631) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t12924, NM(181), SITE(8535), t12925, uint32_t(7)); }); });
(void)({ Value t12928 = c2_13416->v; ({ const Value t12927 = (truthy(suit2_13436) ? get(suit2_13436, NM(677), SITE(8536)) : (truthy(get(l_13628, NM(363), SITE(8537))) ? ({ const Value t12926[] = {L42_13445, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t12926, uint32_t(3)); }) : L42_13445)); set(t12928, NM(27), t12927, SITE(8538)); t12927; }); });
(void)({ const Value t12929 = c2_13416->v; invoke(t12929, NM(182), SITE(8539), nullptr, uint32_t(0)); });
if (((close3_13433 && !truthy(get(l_13628, NM(363), SITE(8540)))) && !truthy(suit2_13436))) {
{
(void)({ const Value t12930 = c2_13416->v; invoke(t12930, NM(180), SITE(8541), nullptr, uint32_t(0)); });
for (Walk t12931(listed({Value(0.0), Value(0.032)})); t12931.next();) { Value d_13633 = t12931.now();
{
(void)({ const Value t12932 = c2_13416->v; ({ const Value t12933[] = {add(add(fx2_13629, d_13633), Value(0.012)), add(fy2_13630, Value(0.012))}; invoke(t12932, NM(187), SITE(8542), t12933, uint32_t(2)); }); });
(void)({ const Value t12934 = c2_13416->v; ({ const Value t12935[] = {add(add(fx2_13629, d_13633), Value(0.022)), Value((num(fy2_13630) - 0.016))}; invoke(t12934, NM(186), SITE(8543), t12935, uint32_t(2)); }); });
}
}
(void)({ const Value t12936 = TX(815); set(c2_13416->v, NM(179), t12936, SITE(8544)); t12936; });
(void)({ const double t12937 = 0.008; set(c2_13416->v, NM(183), Value(t12937), SITE(8545)); t12937; });
(void)({ const Value t12938 = c2_13416->v; invoke(t12938, NM(184), SITE(8546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_13632 = (less(fy2_13630, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t12939 = c2_13416->v; invoke(t12939, NM(35), SITE(8547), nullptr, uint32_t(0)); });
(void)({ const Value t12940 = c2_13416->v; ({ const Value t12941[] = {fx2_13629, fy2_13630}; invoke(t12940, NM(201), SITE(8548), t12941, uint32_t(2)); }); });
(void)({ const Value t12942 = c2_13416->v; ({ const Value t12943[] = {Value((truthy(down5_13462) ? (-1.2) : up6_13632))}; invoke(t12942, NM(650), SITE(8549), t12943, uint32_t(1)); }); });
(void)({ const Value t12944 = c2_13416->v; invoke(t12944, NM(180), SITE(8550), nullptr, uint32_t(0)); });
(void)({ const Value t12945 = c2_13416->v; ({ const Value t12946[] = {Value(((-num(w_13631)) * 0.85)), Value(0.035)}; invoke(t12945, NM(187), SITE(8551), t12946, uint32_t(2)); }); });
(void)({ const Value t12947 = c2_13416->v; ({ const Value t12948[] = {Value((num(w_13631) * 0.8)), Value(0.035)}; invoke(t12947, NM(186), SITE(8552), t12948, uint32_t(2)); }); });
(void)({ const Value t12949 = c2_13416->v; ({ const Value t12950[] = {Value((num(w_13631) * 1.55)), Value((-0.02))}; invoke(t12949, NM(186), SITE(8553), t12950, uint32_t(2)); }); });
(void)({ const Value t12951 = c2_13416->v; ({ const Value t12952[] = {Value(((-num(w_13631)) * 1.05)), Value((-0.02))}; invoke(t12951, NM(186), SITE(8554), t12952, uint32_t(2)); }); });
(void)({ const Value t12953 = c2_13416->v; invoke(t12953, NM(185), SITE(8555), nullptr, uint32_t(0)); });
(void)({ Value t12959 = c2_13416->v; ({ const Value t12958 = (truthy(suit2_13436) ? get(suit2_13436, NM(677), SITE(8556)) : (truthy(({ const Value t12957 = get(o_13421, NM(318), SITE(8559)); !truthy(t12957) ? t12957 : get(q2_13422, NM(947), SITE(8560)); })) ? ({ const Value t12954 = o_13421; ({ const Value t12955[] = {get(q2_13422, NM(947), SITE(8557))}; invoke(t12954, NM(318), SITE(8558), t12955, uint32_t(1)); }); }) : ({ const Value t12956[] = {base10_13439, TX(816), Value(0.75)}; call(G.blend3_1228, undefined, t12956, uint32_t(3)); }))); set(t12959, NM(27), t12958, SITE(8561)); t12958; }); });
if (truthy(get(l_13628, NM(363), SITE(8562)))) {
(void)({ Value t12962 = c2_13416->v; ({ const Value t12961 = ({ const Value t12960[] = {get(c2_13416->v, NM(27), SITE(8563)), TX(786), Value(0.3)}; call(G.blend3_1228, undefined, t12960, uint32_t(3)); }); set(t12962, NM(27), t12961, SITE(8564)); t12961; }); });
}
(void)({ const Value t12963 = c2_13416->v; invoke(t12963, NM(182), SITE(8565), nullptr, uint32_t(0)); });
(void)({ const Value t12964 = c2_13416->v; invoke(t12964, NM(40), SITE(8566), nullptr, uint32_t(0)); });
return undefined;
}
Value w906(const Call& c) { (void)c; const Value q2_13422 = c.fn->held_()[0]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_13436 = c.fn->held_()[2]; const Value L42_13445 = c.fn->held_()[3]; const bool close3_13433 = truthy(c.fn->held_()[4]); const double down5_13462 = num(c.fn->held_()[5]); const Value o_13421 = c.fn->held_()[6]; const Value base10_13439 = c.fn->held_()[7]; return Value(f906(c[0], q2_13422, c2_13416, suit2_13436, L42_13445, close3_13433, down5_13462, o_13421, base10_13439)); }
// function 35818
Value w943(const Call& c) { (void)c;   const Value q2_13782 = c.fn->held_()[0];   
return get(q2_13782, NM(146), SITE(9501));
}
// s2 36553
Value f965(double off3_14128, double S37_14129, bool go4_14103, double f3_14119, double ph_14104) { Globals& G = *now_; 
if (!go4_14103) {
return listed({Value((truthy(f3_14119) ? 0.025 : 0.0)), Value(0.0)});
}
double p_14130 = Jmod((ph_14104 + off3_14128), 1.0);
return ((p_14130 < 0.62) ? listed({Value((S37_14129 * (1.0 - ((2.0 * p_14130) / 0.62)))), Value(0.0)}) : listed({Value((S37_14129 * ((-1.0) + ((2.0 * (p_14130 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t15147[] = {Value((((p_14130 - 0.62) / 0.38) * num(G.PI5_1271)))}; call(G.sin4_1266, undefined, t15147, uint32_t(1)); }))))}));
}
// legs 36720
Value f973(double d_14204, Value c2_14158, bool go4_14173, Value B13_14182, Value fr_14184, Value tall2_14176, Value eat_14171, double f3_14174, double big3_14175) { Globals& G = *now_; 
(void)({ const Value t15374 = c2_14158; invoke(t15374, NM(180), SITE(9986), nullptr, uint32_t(0)); });
double e_14205 = ((d_14204 == 1.0) ? 0.035 : 0.0);
if (go4_14173) {
{
Value h4_14206 = f972((truthy(e_14205) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_14174, big3_14175); Value a2_14207 = f972((truthy(e_14205) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_14174, big3_14175); Value hip_14208 = listed({add(add(({ const Value t15375[] = {element(element(B13_14182, 2.0), 0.0), element(element(B13_14182, 4.0), 0.0), Value(0.42)}; call(G.mix3_257, undefined, t15375, uint32_t(3)); }), Value(0.02)), Value((e_14205 * 0.5))), Value((num(element(element(B13_14182, 2.0), 1.0)) - 0.035))}); Value sh3_14209 = listed({Value(((num(element(fr_14184, 0.0)) - 0.06) + (e_14205 * 0.5))), Value((num(element(fr_14184, 1.0)) - 0.06))}); Value toe_14210 = listed({({ Value t15376 = add(element(hip_14208, 0.0), Value(0.02)); add(t15376, element(h4_14206, 0.0)); }), add(Value(0.012), element(h4_14206, 1.0))}); double up6_14211 = (less(element(h4_14206, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_14206, 2.0)))) : (Jpow(num(element(h4_14206, 2.0)), 1.5) * 1.15)); Value hk_14212 = listed({Value(({ Value t15378 = element(toe_14210, 0.0); (num(t15378) - (num(({ const Value t15377[] = {Value(up6_14211)}; call(G.cos4_1267, undefined, t15377, uint32_t(1)); })) * 0.125)); })), add(({ Value t15380 = element(toe_14210, 1.0); add(t15380, Value((num(({ const Value t15379[] = {Value(up6_14211)}; call(G.sin4_1266, undefined, t15379, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_14213 = ({ const Value t15381[] = {element(hip_14208, 0.0), element(hip_14208, 1.0), element(hk_14212, 0.0), element(hk_14212, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1246, undefined, t15381, uint32_t(7)); });
(void)({ Value t15384 = listed({hip_14208, listed({({ const Value t15382[] = {element(hip_14208, 0.0), element(kn_14213, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15382, uint32_t(3)); }), ({ const Value t15383[] = {element(hip_14208, 1.0), element(kn_14213, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15383, uint32_t(3)); })}), kn_14213}); f892(c2_14158, t15384, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t15387 = listed({kn_14213, listed({({ const Value t15385[] = {element(kn_14213, 0.0), element(hk_14212, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15385, uint32_t(3)); }), ({ const Value t15386[] = {element(kn_14213, 1.0), element(hk_14212, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15386, uint32_t(3)); })}), hk_14212}); f892(c2_14158, t15387, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t15390 = listed({hk_14212, listed({({ const Value t15388[] = {element(hk_14212, 0.0), element(toe_14210, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15388, uint32_t(3)); }), ({ const Value t15389[] = {element(hk_14212, 1.0), element(toe_14210, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15389, uint32_t(3)); })}), toe_14210}); f892(c2_14158, t15390, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_14214 = listed({({ Value t15391 = add(element(sh3_14209, 0.0), Value(0.02)); add(t15391, element(a2_14207, 0.0)); }), add(Value(0.012), element(a2_14207, 1.0))}); Value el2_14215 = ({ const Value t15392[] = {element(sh3_14209, 0.0), element(sh3_14209, 1.0), element(paw_14214, 0.0), element(paw_14214, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_14207, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1246, undefined, t15392, uint32_t(7)); });
(void)({ Value t15395 = listed({sh3_14209, el2_14215, listed({({ const Value t15393[] = {element(el2_14215, 0.0), element(paw_14214, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t15393, uint32_t(3)); }), ({ const Value t15394[] = {element(el2_14215, 1.0), element(paw_14214, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t15394, uint32_t(3)); })}), paw_14214}); f892(c2_14158, t15395, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_14204 == 2.0)) {
(void)({ Value t15396 = listed({listed({Value(((-0.2) + e_14205)), Value(0.022)}), listed({Value(((-0.12) + e_14205)), Value(0.02)}), listed({Value((((-0.02) + e_14205) - (0.02 * num(tall2_14176)))), Value(0.013)})}); f892(c2_14158, t15396, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_14204 == 0.0)) {
return undefined;
}
if (less(tall2_14176, Value(0.98), 0)) {
{
Value k_14216 = tall2_14176; Value a2_14217 = listed({add(({ const Value t15397[] = {Value(0.115), Value(0.06), k_14216}; call(G.mix3_257, undefined, t15397, uint32_t(3)); }), Value(e_14205)), Value(({ Value t15399 = ({ const Value t15398[] = {Value(0.17), Value(0.3), k_14216}; call(G.mix3_257, undefined, t15398, uint32_t(3)); }); (num(t15399) - (0.05 * num(eat_14171))); }))}); Value w_14218 = listed({add(({ const Value t15400[] = {Value(0.135), Value(0.1), k_14216}; call(G.mix3_257, undefined, t15400, uint32_t(3)); }), Value(e_14205)), Value(({ Value t15402 = ({ const Value t15401[] = {Value(0.08), Value(0.235), k_14216}; call(G.mix3_257, undefined, t15401, uint32_t(3)); }); (num(t15402) - (0.03 * num(eat_14171))); }))}); Value p_14219 = listed({add(({ const Value t15403[] = {Value(0.15), Value(0.118), k_14216}; call(G.mix3_257, undefined, t15403, uint32_t(3)); }), Value(e_14205)), ({ const Value t15404[] = {Value(0.013), Value(0.2), k_14216}; call(G.mix3_257, undefined, t15404, uint32_t(3)); })});
(void)({ Value t15405 = listed({a2_14217, w_14218, p_14219}); f892(c2_14158, t15405, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t15406 = listed({listed({Value((0.055 + e_14205)), Value(0.3)}), listed({Value((0.1 + e_14205)), Value(0.235)}), listed({Value((0.118 + e_14205)), Value(0.2)})}); f892(c2_14158, t15406, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// drive2 37590
Value f996(Value q2_14406, Value U2_14407, Value ds_14408, Value v_14409, Value len2_14410, Value soft9_14411, Value tightest_14412) { Globals& G = *now_; if (missing(soft9_14411)) soft9_14411 = Value(2.5); if (missing(tightest_14412)) tightest_14412 = ({ const Value t15907[] = {len2_14410}; call(G.tight_1362, undefined, t15907, uint32_t(1)); }); 
double e_14413 = (G.BACK_1361 * num(len2_14410)); double ru_14414 = ({ Value t15909 = get(q2_14406, NM(569), SITE(10390)); (num(t15909) - (e_14413 * num(({ const Value t15908[] = {get(q2_14406, NM(767), SITE(10391))}; call(G.sin5_1341, undefined, t15908, uint32_t(1)); })))); }); double rs_14415 = ({ Value t15911 = get(q2_14406, NM(78), SITE(10392)); (num(t15911) - (e_14413 * num(({ const Value t15910[] = {get(q2_14406, NM(767), SITE(10393))}; call(G.cos5_1342, undefined, t15910, uint32_t(1)); })))); }); Value R5_14416 = (less(v_14409, Value(3.3), 0) ? tightest_14412 : ({ const Value t15912[] = {tightest_14412, Value(((num(v_14409) * num(v_14409)) / num(soft9_14411)))}; call(G.max5_1344, undefined, t15912, uint32_t(2)); })); double E2_14417 = (num(U2_14407) - ru_14414);
Value turn6_14418 = undefined;
if (less(ds_14408, Value(0.0), 1)) {
{
Value ahead3_14420 = ({ const Value t15913[] = {Value(({ double t15916 = (0.8 * num(len2_14410)); (t15916 * num(({ const Value t15914[] = {Value(1.0), Value((num(tightest_14412) / num(({ const Value t15915[] = {len2_14410}; call(G.tight_1362, undefined, t15915, uint32_t(1)); }))))}; call(G.min5_1343, undefined, t15914, uint32_t(2)); }))); })), Value((less(v_14409, Value(4.0), 1) ? (num(v_14409) * 1.1) : 0.0))}; call(G.max5_1344, undefined, t15913, uint32_t(2)); }); double a2_14421 = ({ double t15922 = std::atan2(E2_14417, num(({ const Value t15917[] = {({ const Value t15918[] = {Value(0.2), Value(({ double t15921 = (num(ahead3_14420) * num(ahead3_14420)); (t15921 - Jpow(num(({ const Value t15919[] = {({ const Value t15920[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15920, uint32_t(1)); }), Value((0.9 * num(ahead3_14420)))}; call(G.min5_1343, undefined, t15919, uint32_t(2)); })), 2.0)); }))}; call(G.max5_1344, undefined, t15918, uint32_t(2)); })}; call(G.sqrt4_1346, undefined, t15917, uint32_t(1)); }))); (t15922 - num(get(q2_14406, NM(767), SITE(10394)))); });
(void)(turn6_14418 = ({ const Value t15923[] = {Value(((-num(ds_14408)) / num(R5_14416))), ({ const Value t15924[] = {Value((num(ds_14408) / num(R5_14416))), Value((({ double t15928 = (2.0 * num(({ const Value t15925[] = {Value(a2_14421)}; call(G.sin5_1341, undefined, t15925, uint32_t(1)); }))); (t15928 / num(({ const Value t15926[] = {ahead3_14420, ({ const Value t15927[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15927, uint32_t(1)); })}; call(G.max5_1344, undefined, t15926, uint32_t(2)); }))); }) * num(ds_14408)))}; call(G.min5_1343, undefined, t15924, uint32_t(2)); })}; call(G.max5_1344, undefined, t15923, uint32_t(2)); }));
}
} else {
{
Value most2_14422 = (less(({ const Value t15934[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15934, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t15929[] = {Value(0.6), ({ const Value t15930[] = {({ const Value t15931[] = {Value(0.5), Value((1.0 - ({ Value t15933 = ({ const Value t15932[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15932, uint32_t(1)); }); (num(t15933) / (num(R5_14416) * 1.3)); })))}; call(G.max5_1344, undefined, t15931, uint32_t(2)); })}; call(G.acos_1345, undefined, t15930, uint32_t(1)); })}; call(G.min5_1343, undefined, t15929, uint32_t(2)); })); double want_14423 = ((-num(({ const Value t15935[] = {Value(E2_14417)}; call(G.sign_1347, undefined, t15935, uint32_t(1)); }))) * num(most2_14422));
(void)(turn6_14418 = ({ const Value t15936[] = {Value((num(ds_14408) / num(R5_14416))), ({ const Value t15937[] = {Value(((-num(ds_14408)) / num(R5_14416))), Value((want_14423 - num(get(q2_14406, NM(767), SITE(10395)))))}; call(G.min5_1343, undefined, t15937, uint32_t(2)); })}; call(G.max5_1344, undefined, t15936, uint32_t(2)); }));
}
}
(void)({ const Value t15938 = q2_14406; const Value t15940 = get(t15938, NM(767), SITE(10396)); const Value t15941 = add(t15940, turn6_14418); set(t15938, NM(767), t15941, SITE(10397)); t15941; });
bool done2_14419 = (less(({ const Value t15942[] = {Value(E2_14417)}; call(G.abs4_1340, undefined, t15942, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t15943[] = {get(q2_14406, NM(767), SITE(10398))}; call(G.abs4_1340, undefined, t15943, uint32_t(1)); }), Value(0.02), 0));
if (done2_14419) {
(void)({ const double t15944 = 0.0; set(q2_14406, NM(767), Value(t15944), SITE(10399)); t15944; });
}
(void)({ const double t15947 = (rs_14415 + ({ Value t15946 = add(ds_14408, Value(e_14413)); (num(t15946) * num(({ const Value t15945[] = {get(q2_14406, NM(767), SITE(10400))}; call(G.cos5_1342, undefined, t15945, uint32_t(1)); }))); })); set(q2_14406, NM(78), Value(t15947), SITE(10401)); t15947; });
(void)({ const Value t15950 = (done2_14419 ? U2_14407 : Value((ru_14414 + ({ Value t15949 = add(ds_14408, Value(e_14413)); (num(t15949) * num(({ const Value t15948[] = {get(q2_14406, NM(767), SITE(10402))}; call(G.sin5_1341, undefined, t15948, uint32_t(1)); }))); })))); set(q2_14406, NM(569), t15950, SITE(10403)); t15950; });
return q2_14406;
}
// I2 38069
Value f1010(Value v_14529, Value T5_14501, Value n3_14513) { 
Value o2_14530 = ({ const Value t16526 = T5_14501; ({ const Value t16527[] = {v_14529}; invoke(t16526, NM(794), SITE(10755), t16527, uint32_t(1)); }); }); double k_14531 = (0.34 + (0.62 * num(n3_14513)));
return ({ const Value t16528 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16529[] = {Value(function(w1011, "", 1, {o2_14530, Value(k_14531), v_14529, n3_14513}, 2))}; invoke(t16528, NM(16), SITE(10756), t16529, uint32_t(1)); }); });
}
Value w1010(const Call& c) { (void)c; const Value T5_14501 = c.fn->held_()[0]; const Value n3_14513 = c.fn->held_()[1]; return Value(f1010(c[0], T5_14501, n3_14513)); }
// text 38819
Value w1049(const Call& c) { (void)c;   const Value N8_14687 = c.fn->held_()[0]; const double x02_14699 = num(c.fn->held_()[1]); const Value z_14700 = c.fn->held_()[2]; const Value y2_14748 = c.fn->held_()[3];  Value t2_14756 = c[0]; Value x_14757 = c[1]; Value u_14758 = c[2]; Value h4_14759 = c[3]; Value f3_14760 = c[4]; Value w_14761 = c[5]; Value a2_14762 = c[6]; 
return ({ const Value t16814 = N8_14687; ({ const Value t16815[] = {t2_14756, Value((x02_14699 + (num(x_14757) * num(z_14700)))), add(y2_14748, Value((num(u_14758) * num(z_14700)))), Value((num(h4_14759) * num(z_14700))), f3_14760, w_14761, a2_14762}; invoke(t16814, NM(39), SITE(10959), t16815, uint32_t(7)); }); });
}
// glow 39036
Value w1083(const Call& c) { (void)c;   const Value css12_14949 = c.fn->held_()[0]; const Value L3_14951 = c.fn->held_()[1];  Value t17165 = c[0]; if (t17165.undef()) t17165 = Value(1.0); Value al_14964 = t17165; 
return ({ const Value t17166[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_14951, NM(224), SITE(11203))))) * num(al_14964)))}; call(css12_14949, undefined, t17166, uint32_t(2)); });
}
// function 41090
Value w1306(const Call& c) { (void)c;     Value a2_15639 = c[0]; 
return ({ const Value t20049 = a2_15639; ({ const Value t20050[] = {TX(1056), Value(2.0)}; invoke(t20049, NM(1066), SITE(13046), t20050, uint32_t(2)); }); });
}
// function 41272
Value w1333(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0];   
return ({ const Value t20477 = S37_15698; ({ const Value t20478[] = {({ const Value t20479 = S37_15698; ({ const Value t20480[] = {TX(1012), TX(1003), TX(40), TX(995)}; invoke(t20479, NM(1063), SITE(13330), t20480, uint32_t(4)); }); }), TX(13)}; invoke(t20477, NM(1064), SITE(13331), t20478, uint32_t(2)); }); });
}
// function 41294
Value w1343(const Call& c) { (void)c;   const Value S37_15711 = c.fn->held_()[0];  Value a2_15715 = c[0]; Value i_15716 = c[1]; 
return ({ const Value t20560 = a2_15715; ({ const Value t20561[] = {element(listed({TX(1287), TX(999), TX(998)}), i_15716), ({ const Value t20562 = S37_15711; ({ const Value t20563[] = {Value(9.0), Value(14.0)}; invoke(t20562, NM(146), SITE(13376), t20563, uint32_t(2)); }); }), made(SHAPE(140), {element(listed({TX(873), TX(1000), TX(1017)}), i_15716)})}; invoke(t20560, NM(1066), SITE(13377), t20561, uint32_t(3)); }); });
}
// function 43082
Value w1556(const Call& c) { (void)c;     Value q2_16219 = c[0]; 
return Value(({ const bool t24254 = true; set(q2_16219, NM(1070), Value(t24254), SITE(15838)); t24254; }));
}
// function 45480
Value w1700(const Call& c) { (void)c;   const Value S37_16687 = c.fn->held_()[0];  Value a2_16691 = c[0]; Value i_16692 = c[1]; 
return ({ const Value t27218 = a2_16691; ({ const Value t27219[] = {add(Value((num(get(S37_16687, NM(7), SITE(17778))) - 1.9)), i_16692), get(S37_16687, NM(139), SITE(17779))}; invoke(t27218, NM(1062), SITE(17780), t27219, uint32_t(2)); }); });
}
// put7 45608
Value f1724(Value name_16743, Value x_16744, Value z_16745, double w_16746, double d_16747, Value o_16748, Value l_16741) { 
return ({ const Value t27442 = l_16741; ({ const Value t27443[] = {({ Obj* t27444 = object(6); t27444->put(NM(65), name_16743); t27444->put(NM(7), x_16744); t27444->put(NM(139), z_16745); t27444->put(NM(4), Value(w_16746)); t27444->put(NM(248), Value(d_16747)); copyInto(t27444, o_16748); Value{t27444}; })}; invoke(t27442, NM(2), SITE(17934), t27443, uint32_t(1)); }); });
}
// tone 46914
Value w1750(const Call& c) { (void)c;   const Value tint4_16908 = c.fn->held_()[0];  Value v_16915 = c[0]; 
return ({ const Value t27810[] = {add(TX(533), ({ const Value t27813 = ({ const Value t27811 = v_16915; ({ const Value t27812[] = {Value(function(w1751, "", 1, {}, 2))}; invoke(t27811, NM(16), SITE(18232), t27812, uint32_t(1)); }); }); ({ const Value t27814[] = {TX(2)}; invoke(t27813, NM(17), SITE(18233), t27814, uint32_t(1)); }); }))}; call(tint4_16908, undefined, t27810, uint32_t(1)); });
}
// head6 48214
Value f1760(Value f3_17031, Value c2_16974, Value q2_16980, double turn6_16999, double bob_16993) { 
return f1759(Value(function(w1761, "", 0, {c2_16974, q2_16980, Value(turn6_16999), f3_17031}, 2)), c2_16974, bob_16993);
}
// top3 51366
double f1835(Value X_18147, double G17_18130, double zz_18128, Value H6_18109, Value z_18112, Value eye4_18131, Value land2_18125) { Globals& G = *now_; 
double u_18148 = (num(X_18147) / G17_18130); double i_18149 = std::floor(u_18148); double t_18150 = (u_18148 - i_18149); double k2_18151 = ((t_18150 * t_18150) * (3.0 - (2.0 * t_18150)));
return ({ Value t30165 = ({ Value t30162 = add(add(({ const Value t30160[] = {f1834(i_18149, z_18112, H6_18109, land2_18125, G17_18130, zz_18128), f1834((i_18149 + 1.0), z_18112, H6_18109, land2_18125, G17_18130, zz_18128), Value(k2_18151)}; call(G.mix3_257, undefined, t30160, uint32_t(3)); }), Value(34.0)), Value((zz_18128 * 0.008))); add(t30162, Value(((6.0 + (zz_18128 * 0.0012)) * num(({ const Value t30161[] = {get(H6_18109, NM(137), SITE(19778)), Value(3450.0), Value((num(X_18147) / 900.0)), z_18112}; call(G.noise_261, undefined, t30161, uint32_t(4)); }))))); }); Jmin(num(t30165), ({ double t30164 = ((num(eye4_18131) - 5.0) - (zz_18128 * 0.0035)); (t30164 + (400.0 * num(({ const Value t30163[] = {Value(zz_18128), Value(1100.0), Value(2600.0)}; call(G.ease_259, undefined, t30163, uint32_t(3)); })))); })); });
}
// function 56226
Value w1955(const Call& c) { (void)c;   const Value z_18934 = c.fn->held_()[0]; const Value e_18933 = c.fn->held_()[1];  Value X_18935 = c[0]; 
return Value((num(add(({ const Value t31717[] = {X_18935}; call(z_18934, undefined, t31717, uint32_t(1)); }), e_18933)) - 0.3));
}
// loose3 56393
Value f1981(Value q2_19134, Value S37_19046) { 
return ({ const Value t32057 = ({ const Value t32055 = get(S37_19046, NM(72), SITE(20895)); !truthy(t32055) ? t32055 : Value(less(get(q2_19134, NM(620), SITE(20896)), Value(0.3), 0)); }); !truthy(t32057) ? t32057 : Value(less(({ Value t32056 = get(q2_19134, NM(146), SITE(20897)); add(t32056, get(q2_19134, NM(265), SITE(20898))); }), Value(2.1), 0)); });
}
Value w1981(const Call& c) { (void)c; const Value S37_19046 = c.fn->held_()[0]; return Value(f1981(c[0], S37_19046)); }
// function 57045
Value w2050(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19437 = c.fn->held_()[0]; const Value own__19435 = c.fn->held_()[1]; const Value az_19374 = c.fn->held_()[2]; const Value angle_19368 = c.fn->held_()[3]; const double D10_19367 = num(c.fn->held_()[4]);  Value x_19594 = c[0]; Value ve_19595 = c[1]; 
(void)f2046(x_19594, one9_19437, 0.0, own__19435, az_19374, angle_19368, D10_19367);
return ({ Arr* t32942 = array(1); spread(t32942, f2047(0.0, ({ const Value t32943[] = {ve_19595, Value(0.3), Value(45.0)}; call(G.clamp4_256, undefined, t32943, uint32_t(3)); }), one9_19437)); const Value t32942r = call(G.rgb5_1908, undefined, t32942->a, uint32_t(t32942->n)); keep(t32942); t32942r; });
}
// function 57093
Value w2061(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19437 = c.fn->held_()[0]; const Value own__19435 = c.fn->held_()[1]; const Value sun9_19398 = c.fn->held_()[2]; const Value sun2_19397 = c.fn->held_()[3]; const Value L3_19406 = c.fn->held_()[4]; const Value az_19374 = c.fn->held_()[5]; const Value angle_19368 = c.fn->held_()[6]; const Value el2_19370 = c.fn->held_()[7]; const double fog_19386 = num(c.fn->held_()[8]); const Value deck4_19408 = c.fn->held_()[9]; const Value rain2_19376 = c.fn->held_()[10]; const double low9_19387 = num(c.fn->held_()[11]); const double cw_19440 = num(c.fn->held_()[12]); const Value mood_19415 = c.fn->held_()[13]; const Value half6_19371 = c.fn->held_()[14]; const double D10_19367 = num(c.fn->held_()[15]);  Value x_19621 = c[0]; Value ve_19622 = c[1]; Value lay3_19623 = c[2]; 
(void)f2046(x_19621, one9_19437, 0.0, own__19435, az_19374, angle_19368, D10_19367);
Value s2_19624 = f2047(0.0, ({ const Value t32980[] = {ve_19622, Value(0.5), Value(45.0)}; call(G.clamp4_256, undefined, t32980, uint32_t(3)); }), one9_19437); Value src_19625 = (truthy(lay3_19623) ? sun9_19398 : sun2_19397); Value F7_19626 = element(get(L3_19406, NM(1241), SITE(21254)), lay3_19623);
double da_19627 = ({ double t32982 = std::fabs((num(az_19374) - num(({ const Value t32981[] = {x_19621}; call(angle_19368, undefined, t32981, uint32_t(1)); })))); Jmod(t32982, G.TAU32_1898); });
if ((da_19627 > M_PI)) {
(void)(da_19627 = ({ double t32983 = G.TAU32_1898; (t32983 - da_19627); }));
}
double c2_19628 = (0.5 + (0.5 * std::cos(da_19627))); double k_19629 = (num(F7_19626) * (0.24 + ((0.76 * c2_19628) * c2_19628))); Value day_2_19630 = ({ const Value t32984[] = {el2_19370, Value(1.0), Value(12.0)}; call(G.ease_259, undefined, t32984, uint32_t(3)); }); Value a1_19631 = ({ const Value t32985[] = {element(src_19625, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_256, undefined, t32985, uint32_t(3)); }); Value b1_19632 = ({ const Value t32986[] = {element(src_19625, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_256, undefined, t32986, uint32_t(3)); }); double fl_19633 = (1.0 - fog_19386);
double dusk5_19634 = (1.0 - num(day_2_19630)); Value under14_19635 = listed({Value(({ Value t32991 = ({ Value t32990 = element(s2_19624, 0.0); add(t32990, Value(((({ double t32989 = ({ double t32987 = (0.045 * num(day_2_19630)); (t32987 * (1.0 - (0.9 * num(deck4_19408)))); }); (t32989 - (((0.055 * dusk5_19634) * (1.0 - k_19629)) * num(({ const Value t32988[] = {el2_19370, Value((-7.0)), Value((-2.0))}; call(G.ease_259, undefined, t32988, uint32_t(3)); })))); }) + (0.075 * k_19629)) * fl_19633))); }); (num(t32991) - (0.05 * num(rain2_19376))); })), ({ const Value t32992[] = {Value((num(element(s2_19624, 1.0)) * 0.5)), Value((num(a1_19631) * 0.6)), Value(((0.72 * k_19629) * fl_19633))}; call(G.mix3_257, undefined, t32992, uint32_t(3)); }), ({ const Value t32993[] = {Value(((num(element(s2_19624, 2.0)) * 0.5) - 0.004)), Value((num(b1_19632) * 0.56)), Value(((0.7 * k_19629) * fl_19633))}; call(G.mix3_257, undefined, t32993, uint32_t(3)); })}); Value rim4_19636 = listed({({ Value t32996 = element(s2_19624, 0.0); add(t32996, Value((({ double t32995 = (({ double t32994 = (0.115 * num(day_2_19630)); (t32994 * (1.0 - (0.55 * num(deck4_19408)))); }) + (0.135 * k_19629)); (t32995 + (0.02 * num(get(L3_19406, NM(351), SITE(21255))))); }) * fl_19633))); }), ({ const Value t32997[] = {Value((num(element(s2_19624, 1.0)) * 0.4)), Value((num(a1_19631) * 0.7)), Value((((0.82 * k_19629) * fl_19633) + (((0.25 * num(day_2_19630)) * low9_19387) * fl_19633)))}; call(G.mix3_257, undefined, t32997, uint32_t(3)); }), ({ const Value t32998[] = {Value((num(element(s2_19624, 2.0)) * 0.35)), Value((num(b1_19632) * 0.76)), Value((((0.82 * k_19629) * fl_19633) + (((0.25 * num(day_2_19630)) * low9_19387) * fl_19633)))}; call(G.mix3_257, undefined, t32998, uint32_t(3)); })});
if ((cw_19440 < 0.01)) {
return listed({({ Arr* t32999 = array(1); spread(t32999, under14_19635); const Value t32999r = call(G.rgb5_1908, undefined, t32999->a, uint32_t(t32999->n)); keep(t32999); t32999r; }), ({ Arr* t33000 = array(1); spread(t33000, rim4_19636); const Value t33000r = call(G.rgb5_1908, undefined, t33000->a, uint32_t(t33000->n)); keep(t33000); t33000r; })});
}
double hu_19637 = (({ Value t33005 = ({ Value t33003 = ({ const Value t33001[] = {Value(4.0), Value((truthy(lay3_19623) ? 54.0 : 62.0)), ({ const Value t33002[] = {el2_19370, Value((truthy(lay3_19623) ? (-5.0) : (-3.0))), Value((truthy(lay3_19623) ? 3.0 : 4.0))}; call(G.ease_259, undefined, t33002, uint32_t(3)); })}; call(G.mix3_257, undefined, t33001, uint32_t(3)); }); add(t33003, Value((8.0 * num(mood_19415)))); }); (num(t33005) - (12.0 * num(({ const Value t33004[] = {Value((-num(half6_19371))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t33004, uint32_t(3)); })))); }) * D10_19367); double C6_19638 = ((0.05 + (0.088 * k_19629)) * (truthy(lay3_19623) ? 0.82 : 1.0)); double g_19639 = (cw_19440 * num(({ const Value t33006[] = {Value(k_19629), Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t33006, uint32_t(3)); }))); double l0_19640 = ((Jmax(num(element(s2_19624, 0.0)), 0.3) - 0.13) + (0.05 * k_19629)); Value l1_19641 = ({ const Value t33007[] = {element(s2_19624, 0.0), Value(Jmin(0.82, ({ Value t33009 = add(element(s2_19624, 0.0), Value(0.2)); Jmax(num(t33009), (0.6 + (0.1 * num(({ const Value t33008[] = {el2_19370, Value((-3.0)), Value(3.0)}; call(G.ease_259, undefined, t33008, uint32_t(3)); }))))); }))), Value(k_19629)}; call(G.mix3_257, undefined, t33007, uint32_t(3)); });
return listed({({ const Value t33010[] = {({ const Value t33011[] = {element(under14_19635, 0.0), Value(l0_19640), Value(g_19639)}; call(G.mix3_257, undefined, t33011, uint32_t(3)); }), ({ const Value t33012[] = {element(under14_19635, 1.0), Value(((num(element(s2_19624, 1.0)) * 0.5) + 0.012)), Value(g_19639)}; call(G.mix3_257, undefined, t33012, uint32_t(3)); }), ({ const Value t33013[] = {element(under14_19635, 2.0), Value(((num(element(s2_19624, 2.0)) * 0.35) - 0.022)), Value(g_19639)}; call(G.mix3_257, undefined, t33013, uint32_t(3)); })}; call(G.rgb5_1908, undefined, t33010, uint32_t(3)); }), ({ const Value t33014[] = {({ const Value t33015[] = {element(rim4_19636, 0.0), l1_19641, Value(g_19639)}; call(G.mix3_257, undefined, t33015, uint32_t(3)); }), ({ const Value t33016[] = {element(rim4_19636, 1.0), Value((C6_19638 * std::cos(hu_19637))), Value(g_19639)}; call(G.mix3_257, undefined, t33016, uint32_t(3)); }), ({ const Value t33017[] = {element(rim4_19636, 2.0), Value((C6_19638 * std::sin(hu_19637))), Value(g_19639)}; call(G.mix3_257, undefined, t33017, uint32_t(3)); })}; call(G.rgb5_1908, undefined, t33014, uint32_t(3)); })});
}
// cone 57483
Value f2073(Value K_19825, Value x_19826, double y02_19827, double y12_19828, double w0_19829, double w1_19830, Value col_19831, double a2_19832) { 
if ((a2_19832 < 0.008)) {
return undefined;
}
const Value t33265 = K_19825; needObject(t33265); Value c2_19833 = get(t33265, NM(160), SITE(21432)); Value css12_19834 = get(t33265, NM(263), SITE(21433)); Value g_19835 = ({ const Value t33266 = c2_19833; ({ const Value t33267[] = {Value(0.0), Value(y02_19827), Value(0.0), Value(y12_19828)}; invoke(t33266, NM(295), SITE(21434), t33267, uint32_t(4)); }); });
double q2_19836 = ((a2_19832 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t33268 = g_19835; ({ const Value t33269[] = {Value(0.0), ({ const Value t33270[] = {col_19831, Value(((a2_19832 * 0.42) * q2_19836))}; call(css12_19834, undefined, t33270, uint32_t(2)); })}; invoke(t33268, NM(45), SITE(21435), t33269, uint32_t(2)); }); });
(void)({ const Value t33271 = g_19835; ({ const Value t33272[] = {Value(0.45), ({ const Value t33273[] = {col_19831, Value(((a2_19832 * 0.26) * q2_19836))}; call(css12_19834, undefined, t33273, uint32_t(2)); })}; invoke(t33271, NM(45), SITE(21436), t33272, uint32_t(2)); }); });
(void)({ const Value t33274 = g_19835; ({ const Value t33275[] = {Value(1.0), ({ const Value t33276[] = {col_19831, Value(((a2_19832 * 0.14) * q2_19836))}; call(css12_19834, undefined, t33276, uint32_t(2)); })}; invoke(t33274, NM(45), SITE(21437), t33275, uint32_t(2)); }); });
(void)({ const Value t33277 = g_19835; set(c2_19833, NM(27), t33277, SITE(21438)); t33277; });
double n3_19837 = ((a2_19832 > 0.04) ? 7.0 : 3.0);
{ double i_19838 = 1.0;
for (; (i_19838 <= n3_19837); (i_19838 = (i_19838 + 1.0))) {
{
double e_19839 = (i_19838 / n3_19837);
(void)({ const Value t33279 = c2_19833; invoke(t33279, NM(180), SITE(21439), nullptr, uint32_t(0)); });
(void)({ const Value t33280 = c2_19833; ({ const Value t33281[] = {Value((num(x_19826) - w0_19829)), Value(y02_19827)}; invoke(t33280, NM(187), SITE(21440), t33281, uint32_t(2)); }); });
(void)({ const Value t33282 = c2_19833; ({ const Value t33283[] = {add(x_19826, Value(w0_19829)), Value(y02_19827)}; invoke(t33282, NM(186), SITE(21441), t33283, uint32_t(2)); }); });
(void)({ const Value t33284 = c2_19833; ({ const Value t33285[] = {add(x_19826, Value((w1_19830 * e_19839))), Value(y12_19828)}; invoke(t33284, NM(186), SITE(21442), t33285, uint32_t(2)); }); });
(void)({ const Value t33286 = c2_19833; ({ const Value t33287[] = {Value((num(x_19826) - (w1_19830 * e_19839))), Value(y12_19828)}; invoke(t33286, NM(186), SITE(21443), t33287, uint32_t(2)); }); });
(void)({ const Value t33288 = c2_19833; invoke(t33288, NM(182), SITE(21444), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top3 58599
Value f2087(double up6_20211, double sh3_20212, Box* c2_19900, Value P16_20195, double Y2_20190, double nn_20194, double q2_20192, Value world_19902, Box* i_20186) { 
(void)({ const Value t34858 = c2_19900->v; ({ const Value t34859[] = {add(element(P16_20195, 0.0), Value(sh3_20212)), Value(Y2_20190)}; invoke(t34858, NM(187), SITE(22597), t34859, uint32_t(2)); }); });
double y02_20213 = Y2_20190;
{ double j_20214 = 1.0;
for (; (j_20214 <= nn_20194); (j_20214 = (j_20214 + 1.0))) {
{
double u_20215 = ((j_20214 - 0.5) / nn_20194); double env_20216 = Jpow(std::sin((M_PI * u_20215)), 0.7); double hj_20217 = (((q2_20192 * env_20216) * (0.5 + (1.15 * num(f2086((30.0 + j_20214), world_19902, i_20186))))) * up6_20211); double y12_20218 = ((j_20214 == nn_20194) ? Y2_20190 : (Y2_20190 - ({ double t34861 = ((q2_20192 * up6_20211) * Jpow(std::sin(((M_PI * j_20214) / nn_20194)), 0.8)); (t34861 * (0.28 + (0.4 * num(f2086((50.0 + j_20214), world_19902, i_20186))))); }))); Value a3_20219 = add(element(P16_20195, (j_20214 - 1.0)), Value(sh3_20212)); Value b1_20220 = add(element(P16_20195, j_20214), Value(sh3_20212)); double yt_20221 = (Jmin(y02_20213, y12_20218) - (hj_20217 * 0.62));
(void)({ const Value t34862 = c2_19900->v; ({ const Value t34863[] = {Value((num(a3_20219) - ((num(b1_20220) - num(a3_20219)) * 0.06))), Value(yt_20221), add(b1_20220, Value(((num(b1_20220) - num(a3_20219)) * 0.06))), Value(yt_20221), b1_20220, Value(y12_20218)}; invoke(t34862, NM(244), SITE(22598), t34863, uint32_t(6)); }); });
(void)(y02_20213 = y12_20218);
}
} }
return undefined;
}
// strip5 59744
Value f2164(double k2_20821, double rough_20822, Value l_20778, Value T6_20777, bool tip2_20767, double hide_20776, Box* from__20775, Value b_20757, Value n3_20752, Box* c2_19900) { Globals& G = *now_; 
Value R5_20823 = Value(array()); Value S37_20824 = Value(array());
{ double q2_20825 = 1.0;
for (; ({ double t36110 = q2_20825; (t36110 < (num(lengthOf(l_20778, SITE(23198))) - 1.0)); }); (q2_20825 = (q2_20825 + 1.0))) {
{
double w__20826 = (num(element(T6_20777, (q2_20825 - 1.0))) * 8.0); Value p_20827 = element(l_20778, q2_20825); double tx_20828 = ({ Value t36111 = element(element(l_20778, (q2_20825 + 1.0)), 0.0); (num(t36111) - num(element(element(l_20778, (q2_20825 - 1.0)), 0.0))); }); double ty_20829 = ({ Value t36112 = element(element(l_20778, (q2_20825 + 1.0)), 1.0); (num(t36112) - num(element(element(l_20778, (q2_20825 - 1.0)), 1.0))); }); double w2_20830 = ({ double t36115 = (num(element(p_20827, 2.0)) * k2_20821); (t36115 * num((tip2_20767 ? ({ const Value t36113[] = {Value((w__20826 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_259, undefined, t36113, uint32_t(3)); }) : Value((1.0 - (hide_20776 * (1.0 - num(({ const Value t36114[] = {Value(((w__20826 / 8.0) - num(from__20775->v))), Value((-0.12)), Value(0.22)}; call(G.ease_259, undefined, t36114, uint32_t(3)); }))))))))); }); double h5_20831 = (w2_20830 * 0.38); double u_20832 = ({ const double t36116 = Jhypot((w2_20830 * ty_20829), (h5_20831 * tx_20828)); truthy(t36116) ? t36116 : 1.0; }); double nx2_20833 = (((w2_20830 * w2_20830) * ty_20829) / u_20832); double ny_20834 = ((((-h5_20831) * h5_20831) * tx_20828) / u_20832); double r12_20835 = (1.0 + (rough_20822 * num(({ const Value t36117[] = {Value(double(i32(num(get(b_20757, NM(78), SITE(23199)))) | i32(0.0))), Value(1748.0), Value(((num(n3_20752) * 8.0) + w__20826))}; call(G.noise_261, undefined, t36117, uint32_t(3)); })))); double r22_20836 = (1.0 + (rough_20822 * num(({ const Value t36118[] = {Value(double(i32(num(get(b_20757, NM(78), SITE(23200)))) | i32(0.0))), Value(1749.0), Value(((num(n3_20752) * 8.0) + w__20826))}; call(G.noise_261, undefined, t36118, uint32_t(3)); }))));
(void)({ const Value t36119 = R5_20823; ({ const Value t36120[] = {listed({Value((num(element(p_20827, 0.0)) - (nx2_20833 * r12_20835))), Value((num(element(p_20827, 1.0)) - (ny_20834 * r12_20835)))})}; invoke(t36119, NM(2), SITE(23201), t36120, uint32_t(1)); }); });
(void)({ const Value t36121 = S37_20824; ({ const Value t36122[] = {listed({add(element(p_20827, 0.0), Value((nx2_20833 * r22_20836))), add(element(p_20827, 1.0), Value((ny_20834 * r22_20836)))})}; invoke(t36121, NM(2), SITE(23202), t36122, uint32_t(1)); }); });
}
} }
(void)({ const Value t36123 = c2_19900->v; invoke(t36123, NM(180), SITE(23203), nullptr, uint32_t(0)); });
(void)({ const Value t36124 = R5_20823; ({ const Value t36125[] = {Value(function(w2165, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t36124, NM(21), SITE(23204), t36125, uint32_t(1)); }); });
for (Walk t36126(({ const Value t36127 = S37_20824; invoke(t36127, NM(222), SITE(23205), nullptr, uint32_t(0)); })); t36126.next();) { Value p_20839 = t36126.now();
(void)({ const Value t36128 = c2_19900->v; ({ const Value t36129[] = {element(p_20839, 0.0), element(p_20839, 1.0)}; invoke(t36128, NM(186), SITE(23206), t36129, uint32_t(2)); }); });
}
(void)({ const Value t36130 = c2_19900->v; invoke(t36130, NM(185), SITE(23207), nullptr, uint32_t(0)); });
return undefined;
}
// winter3 60221
Value f2206(Value l_21117, Value name_21118, Value z_21119, double blur3_21120, Box* tone3_20000, Box* L3_19957, Box* c2_19900, Box* WX_19958, Box* frost_19990, Box* ground5_19993, Box* snowy7_19989, Box* white2_19951, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
Value list5_21121 = ({ Value t36858 = G.SHAPES2_2002; element(t36858, (equal(name_21118, TX(1857)) ? TX(103) : (equal(name_21118, TX(1858)) ? TX(873) : TX(1828)))); }); Value wood4_21122 = ({ const Value t36859[] = {f2385(z_21119, ({ const Value t36860 = L3_19957->v; ({ const Value t36861[] = {(equal(name_21118, TX(1858)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t36860, NM(297), SITE(23661), t36861, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23662)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23663))))))}; call(G.mixc2_1897, undefined, t36859, uint32_t(3)); }); double soft9_21123 = (1.0 / (1.0 + (blur3_21120 / 10.0)));
for (Walk t36862(listed({Value(0.0), Value(1.0)})); t36862.next();) { Value pass2_21124 = t36862.now();
{
(void)({ const Value t36863 = c2_19900->v; invoke(t36863, NM(180), SITE(23664), nullptr, uint32_t(0)); });
double W9_21125 = 0.0;
{ double i_21126 = 0.0;
for (; ({ double t36865 = i_21126; less(Value(t36865), lengthOf(l_21117, SITE(23665)), 0); }); (void)(i_21126 = (i_21126 + 5.0))) {
{
Value X_21127 = element(l_21117, (i_21126 + 1.0)); Value Y2_21128 = element(l_21117, (i_21126 + 2.0)); Value T6_21129 = element(l_21117, (i_21126 + 3.0)); Value q2_21130 = element(list5_21121, ({ Value t36868 = ({ double t36867 = ({ Value t36866 = element(l_21117, (i_21126 + 4.0)); Jmod(num(t36866), num(lengthOf(list5_21121, SITE(23666)))); }); add(Value(t36867), lengthOf(list5_21121, SITE(23667))); }); Jmod(num(t36868), num(lengthOf(list5_21121, SITE(23668)))); })); double turn7_21131 = (truthy(double(i32(num(element(l_21117, (i_21126 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_21132 = (less(T6_21129, Value(34.0), 0) ? 1.0 : 0.0); double lean5_21133 = (truthy(WX_19958->v) ? (num(({ const Value t36869 = WX_19958->v; ({ const Value t36870[] = {X_21127, element(l_21117, (i_21126 + 4.0)), name_21118}; invoke(t36869, NM(465), SITE(23669), t36870, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_21125 = Jmax(W9_21125, num(T6_21129)));
for (Walk t36871(q2_21130); t36871.next();) { const Value t36872 = listOf(t36871.now()); Value a2_21134 = element(t36872, 0.0); Value b_21135 = element(t36872, 1.0); Value e_21136 = element(t36872, 2.0); Value g_21137 = element(t36872, 3.0); Value deep5_21138 = element(t36872, 4.0);
{
if ((!equal(Value((less(deep5_21138, Value(2.0), 1) ? 0.0 : 1.0)), pass2_21124) || less(deep5_21138, Value(cut3_21132), 0))) {
continue;
}
(void)({ const Value t36873 = c2_19900->v; ({ const Value t36874[] = {add(X_21127, Value((({ double t36875 = (num(a2_21134) * turn7_21131); (t36875 + ((lean5_21133 * num(b_21135)) * num(b_21135))); }) * num(T6_21129)))), Value((num(Y2_21128) - (num(b_21135) * num(T6_21129))))}; invoke(t36873, NM(187), SITE(23670), t36874, uint32_t(2)); }); });
(void)({ const Value t36876 = c2_19900->v; ({ const Value t36877[] = {add(X_21127, Value((({ double t36878 = (num(e_21136) * turn7_21131); (t36878 + ((lean5_21133 * num(g_21137)) * num(g_21137))); }) * num(T6_21129)))), Value((num(Y2_21128) - (num(g_21137) * num(T6_21129))))}; invoke(t36876, NM(186), SITE(23671), t36877, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36879 = TX(91); set(c2_19900->v, NM(178), t36879, SITE(23672)); t36879; });
(void)({ Value t36882 = c2_19900->v; ({ const Value t36881 = ({ const Value t36880[] = {(truthy(pass2_21124) ? f2381(wood4_21122, Value(0.18), snowy7_19989, white2_19951) : wood4_21122), Value(((truthy(pass2_21124) ? 0.66 : 0.95) * soft9_21123))}; call(G.css2_1896, undefined, t36880, uint32_t(2)); }); set(t36882, NM(179), t36881, SITE(23673)); t36881; }); });
(void)({ Value t36887 = c2_19900->v; ({ const Value t36886 = (truthy(pass2_21124) ? ({ const Value t36883[] = {Value((W9_21125 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_256, undefined, t36883, uint32_t(3)); }) : (equal(name_21118, TX(1858)) ? ({ const Value t36884[] = {Value((W9_21125 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_256, undefined, t36884, uint32_t(3)); }) : ({ const Value t36885[] = {Value((W9_21125 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_256, undefined, t36885, uint32_t(3)); }))); set(t36887, NM(183), t36886, SITE(23674)); t36886; }); });
(void)({ const Value t36888 = c2_19900->v; invoke(t36888, NM(184), SITE(23675), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36889 = TX(320); set(c2_19900->v, NM(178), t36889, SITE(23676)); t36889; });
return undefined;
}
// zf 61417
Value f2264(Value X_21634, Value world_19902) { 
return add(f2408(X_21634, world_19902), Value(0.75));
}
// mountain 61610
Value f2294(Value t_21758, Value world_19902, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* c2_19900, Box* PX_19936, Box* bot_19934, Box* ground5_19993, Box* PY_19937, Box* s2_19923, Box* pale2_19995, Box* v_19910, Box* smear_20001, Box* k_19920, Box* carX_19931, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* now4_19982, Box* RG_19914, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* doy_19946) { Globals& G = *now_; 
double TZ2_21759 = 29.0;
Value a2_21760 = get(t_21758, NM(78), SITE(24757)); Value b_21761 = get(t_21758, NM(76), SITE(24758)); double xa_21763 = Jmax(num(X02_20035->v), (num(a2_21760) - 8.0)); double xb_21764 = Jmin(num(X12_20036->v), num(add(b_21761, Value(8.0))));
if ((xb_21764 <= xa_21763)) {
return undefined;
}
double n3_21765 = Jmax(2.0, std::ceil(((xb_21764 - xa_21763) / 2.5)));
Value top3_21766 = f2293(t_21758, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); Value stone3_21767 = ({ const Value t38774[] = {({ const Value t38775 = L3_19957->v; ({ const Value t38776[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t38775, NM(297), SITE(24759), t38776, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.62)}; call(G.mixc2_1897, undefined, t38774, uint32_t(3)); }); Value rock4_21768 = ({ const Value t38777[] = {stone3_21767}; call(G.css2_1896, undefined, t38777, uint32_t(1)); });
(void)({ const Value t38778 = c2_19900->v; invoke(t38778, NM(180), SITE(24760), nullptr, uint32_t(0)); });
(void)({ const Value t38779 = top3_21766; ({ const Value t38780[] = {Value(function(w2296, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38779, NM(21), SITE(24761), t38780, uint32_t(1)); }); });
(void)({ const Value t38781 = c2_19900->v; ({ const Value t38782[] = {f2364(Value(xb_21764), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38781, NM(186), SITE(24762), t38782, uint32_t(2)); }); });
(void)({ const Value t38783 = c2_19900->v; ({ const Value t38784[] = {f2364(Value(xa_21763), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38783, NM(186), SITE(24763), t38784, uint32_t(2)); }); });
(void)({ const Value t38785 = c2_19900->v; invoke(t38785, NM(185), SITE(24764), nullptr, uint32_t(0)); });
(void)({ const Value t38786 = rock4_21768; set(c2_19900->v, NM(27), t38786, SITE(24765)); t38786; });
(void)({ const Value t38787[] = {Value(function(w2297, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.row_503, undefined, t38787, uint32_t(1)); });
(void)({ Value t38791 = c2_19900->v; ({ const Value t38790 = ({ const Value t38788[] = {({ const Value t38789[] = {stone3_21767, ground5_19993->v, Value(0.35)}; call(G.mixc2_1897, undefined, t38789, uint32_t(3)); }), Value(0.5)}; call(G.css2_1896, undefined, t38788, uint32_t(2)); }); set(t38791, NM(179), t38790, SITE(24766)); t38790; }); });
(void)({ const double t38792 = 1.2; set(c2_19900->v, NM(183), Value(t38792), SITE(24767)); t38792; });
(void)({ const Value t38793 = c2_19900->v; invoke(t38793, NM(180), SITE(24768), nullptr, uint32_t(0)); });
(void)({ const Value t38794 = top3_21766; ({ const Value t38795[] = {Value(function(w2298, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38794, NM(21), SITE(24769), t38795, uint32_t(1)); }); });
(void)({ const Value t38796 = c2_19900->v; invoke(t38796, NM(184), SITE(24770), nullptr, uint32_t(0)); });
(void)({ const Value t38797 = c2_19900->v; invoke(t38797, NM(35), SITE(24771), nullptr, uint32_t(0)); });
(void)({ const Value t38798 = c2_19900->v; invoke(t38798, NM(180), SITE(24772), nullptr, uint32_t(0)); });
(void)({ const Value t38799 = top3_21766; ({ const Value t38800[] = {Value(function(w2299, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38799, NM(21), SITE(24773), t38800, uint32_t(1)); }); });
(void)({ const Value t38801 = c2_19900->v; ({ const Value t38802[] = {f2364(Value(xb_21764), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38801, NM(186), SITE(24774), t38802, uint32_t(2)); }); });
(void)({ const Value t38803 = c2_19900->v; ({ const Value t38804[] = {f2364(Value(xa_21763), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38803, NM(186), SITE(24775), t38804, uint32_t(2)); }); });
(void)({ const Value t38805 = c2_19900->v; invoke(t38805, NM(185), SITE(24776), nullptr, uint32_t(0)); });
(void)({ const Value t38806 = c2_19900->v; invoke(t38806, NM(317), SITE(24777), nullptr, uint32_t(0)); });

double y02_21771 = (std::floor(((({ double t38807 = (num(f2295(s2_19923->v, world_19902)) - 4.0); (t38807 - f2301(s2_19923->v, world_19902, a2_21760)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t38808 = c2_19900->v; invoke(t38808, NM(180), SITE(24778), nullptr, uint32_t(0)); });
{ double y_21789 = (y02_21771 - 1.0);
for (; (y_21789 < (y02_21771 + 22.0)); (y_21789 = (y_21789 + 1.0))) {
{
if (less(({ const Value t38810[] = {get(world_19902, NM(137), SITE(24779)), Value(688.0), Value(y_21789)}; call(G.hash_260, undefined, t38810, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_21790 = 0.0;
for (; (i_21790 <= n3_21765); (i_21790 = (i_21790 + 1.0))) {
{
double X_21791 = (xa_21763 + (((xb_21764 - xa_21763) * i_21790) / n3_21765));
(void)({ const Value t38812 = c2_19900->v; const Value t38813 = element(t38812, (truthy(i_21790) ? TX(116) : TX(117))); ({ const Value t38814[] = {f2364(Value(X_21791), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2300(y_21789, X_21791, PY_19937, world_19902, TZ2_21759, a2_21760, yh_19933, H0_19930, f3_19921, dz_19913))}; call(t38813, t38812, t38814, uint32_t(2)); }); });
}
} }
{ double i_21792 = n3_21765;
for (; (i_21792 >= 0.0); (i_21792 = (i_21792 - 1.0))) {
{
double X_21793 = (xa_21763 + (((xb_21764 - xa_21763) * i_21792) / n3_21765));
(void)({ const Value t38816 = c2_19900->v; ({ const Value t38817[] = {f2364(Value(X_21793), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2300(({ double t38819 = (y_21789 + 0.35); (t38819 + (0.6 * num(({ const Value t38818[] = {get(world_19902, NM(137), SITE(24780)), Value(689.0), Value(y_21789)}; call(G.hash_260, undefined, t38818, uint32_t(3)); })))); }), X_21793, PY_19937, world_19902, TZ2_21759, a2_21760, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38816, NM(186), SITE(24781), t38817, uint32_t(2)); }); });
}
} }
(void)({ const Value t38820 = c2_19900->v; invoke(t38820, NM(185), SITE(24782), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38824 = c2_19900->v; ({ const Value t38823 = ({ const Value t38821[] = {({ const Value t38822[] = {stone3_21767, pale2_19995->v, Value(0.17)}; call(G.mixc2_1897, undefined, t38822, uint32_t(3)); }), Value(0.8)}; call(G.css2_1896, undefined, t38821, uint32_t(2)); }); set(t38824, NM(27), t38823, SITE(24783)); t38823; }); });
(void)({ const Value t38825 = c2_19900->v; invoke(t38825, NM(182), SITE(24784), nullptr, uint32_t(0)); });
(void)({ Value t38830 = c2_19900->v; ({ const Value t38829 = ({ const Value t38826[] = {({ const Value t38827[] = {get(L3_19957->v, NM(49), SITE(24785)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1897, undefined, t38827, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t38828[] = {Value((num(v_19910->v) / 90.0))}; call(G.clamp4_256, undefined, t38828, uint32_t(1)); }))))))}; call(G.css2_1896, undefined, t38826, uint32_t(2)); }); set(t38830, NM(179), t38829, SITE(24786)); t38829; }); });
(void)({ const double t38831 = 0.7; set(c2_19900->v, NM(183), Value(t38831), SITE(24787)); t38831; });
(void)({ const Value t38832 = c2_19900->v; invoke(t38832, NM(180), SITE(24788), nullptr, uint32_t(0)); });
{ double y_21794 = (-3.0);
for (; (y_21794 < 8.0); (y_21794 = (y_21794 + 1.0))) {
{
bool pen7_21795 = false;
{ double i_21796 = 0.0;
for (; (i_21796 <= n3_21765); (i_21796 = (i_21796 + 1.0))) {
{
double X_21797 = (xa_21763 + (((xb_21764 - xa_21763) * i_21796) / n3_21765)); Value H6_21798 = ({ Value t38838 = ({ Value t38837 = ({ Value t38835 = add(f2295(s2_19923->v, world_19902), Value(9.0)); add(t38835, Value((y_21794 * 4.6))); }); add(t38837, Value((3.4 * num(({ const Value t38836[] = {get(world_19902, NM(137), SITE(24789)), Value((680.0 + y_21794)), Value((X_21797 / 46.0))}; call(G.noise_261, undefined, t38836, uint32_t(3)); }))))); }); add(t38838, Value((0.06 * (X_21797 - num(s2_19923->v))))); });
if (less(({ const Value t38839[] = {get(world_19902, NM(137), SITE(24790)), Value((690.0 + y_21794)), Value((X_21797 / 26.0))}; call(G.noise_261, undefined, t38839, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_21795 = false);
continue;
}
}
Value p_21799 = listed({f2364(Value(X_21797), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(H6_21798, Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))});
if (pen7_21795) { (void)({ const Value t38840 = c2_19900->v; ({ Arr* t38841 = array(1); spread(t38841, p_21799); const Value t38841r = invoke(t38840, NM(186), SITE(24791), t38841->a, uint32_t(t38841->n)); keep(t38841); t38841r; }); });
 } else { (void)({ const Value t38842 = c2_19900->v; ({ Arr* t38843 = array(1); spread(t38843, p_21799); const Value t38843r = invoke(t38842, NM(187), SITE(24792), t38843->a, uint32_t(t38843->n)); keep(t38843); t38843r; }); });
 }
(void)(pen7_21795 = true);
}
} }
}
} }
(void)({ const Value t38844 = c2_19900->v; invoke(t38844, NM(184), SITE(24793), nullptr, uint32_t(0)); });
(void)({ const Value t38845 = c2_19900->v; invoke(t38845, NM(40), SITE(24794), nullptr, uint32_t(0)); });
double ia_21772 = Jmax(num(a2_21760), num(X02_20035->v)); double ib_21773 = Jmin(num(b_21761), num(X12_20036->v));
if ((ib_21773 <= ia_21772)) {
return undefined;
}
double q2_21774 = Jmax(2.0, std::ceil(((ib_21773 - ia_21772) / 4.0))); double roof5_21775 = 6.2;
(void)({ const Value t38846 = c2_19900->v; invoke(t38846, NM(180), SITE(24795), nullptr, uint32_t(0)); });
{ double i_21800 = 0.0;
for (; (i_21800 <= q2_21774); (i_21800 = (i_21800 + 1.0))) {
{
double X_21801 = (ia_21772 + (((ib_21773 - ia_21772) * i_21800) / q2_21774));
(void)({ const Value t38848 = c2_19900->v; ({ const Value t38849[] = {f2364(Value(X_21801), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(({ const Value t38850 = world_19902; ({ const Value t38851[] = {Value(X_21801)}; invoke(t38850, NM(42), SITE(24796), t38851, uint32_t(1)); }); }), Value(roof5_21775)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38848, NM(186), SITE(24797), t38849, uint32_t(2)); }); });
}
} }
{ double i_21802 = q2_21774;
for (; (i_21802 >= 0.0); (i_21802 = (i_21802 - 1.0))) {
{
double X_21803 = (ia_21772 + (((ib_21773 - ia_21772) * i_21802) / q2_21774));
(void)({ const Value t38853 = c2_19900->v; ({ const Value t38854[] = {f2364(Value(X_21803), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(Value((num(({ const Value t38855 = world_19902; ({ const Value t38856[] = {Value(X_21803)}; invoke(t38855, NM(42), SITE(24798), t38856, uint32_t(1)); }); })) - 0.4)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38853, NM(186), SITE(24799), t38854, uint32_t(2)); }); });
}
} }
(void)({ const Value t38857 = c2_19900->v; invoke(t38857, NM(185), SITE(24800), nullptr, uint32_t(0)); });
Value warm16_21776 = ((Jmod(num(get(t_21758, NM(59), SITE(24801))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t38861 = c2_19900->v; ({ const Value t38860 = ({ const Value t38858[] = {({ const Value t38859[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_21776, Value(0.13)}; call(G.mixc2_1897, undefined, t38859, uint32_t(3)); })}; call(G.css2_1896, undefined, t38858, uint32_t(1)); }); set(t38861, NM(27), t38860, SITE(24802)); t38860; }); });
(void)({ const Value t38862 = c2_19900->v; invoke(t38862, NM(182), SITE(24803), nullptr, uint32_t(0)); });
(void)({ Value t38866 = c2_19900->v; ({ const Value t38865 = ({ const Value t38863[] = {({ const Value t38864[] = {get(L3_19957->v, NM(49), SITE(24804)), warm16_21776, Value(0.3)}; call(G.mixc2_1897, undefined, t38864, uint32_t(3)); }), Value(0.9)}; call(G.css2_1896, undefined, t38863, uint32_t(2)); }); set(t38866, NM(179), t38865, SITE(24805)); t38865; }); });
(void)({ const double t38867 = 1.0; set(c2_19900->v, NM(183), Value(t38867), SITE(24806)); t38867; });
(void)({ const Value t38868 = c2_19900->v; invoke(t38868, NM(184), SITE(24807), nullptr, uint32_t(0)); });
{
Value K_21804 = ({ const Value t38869[] = {world_19902, t_21758}; call(G.kitOf2_362, undefined, t38869, uint32_t(2)); }); double still12_21805 = (1.0 / (1.0 + Jpow((num(v_19910->v) / 22.0), 2.0)));
if (truthy(get(K_21804, NM(1160), SITE(24808)))) {
(void)f2303(0.95, 2.6, ({ const Value t38870[] = {get(K_21804, NM(1160), SITE(24809)), warm16_21776, Value(0.35)}; call(G.mixc2_1897, undefined, t38870, uint32_t(3)); }), 0.17, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
(void)f2303(0.0, 0.95, G.BLACK7_1975, 0.22, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
if (truthy(get(K_21804, NM(49), SITE(24810)))) {
(void)f2303(0.95, 1.12, get(K_21804, NM(49), SITE(24811)), 0.3, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
(void)f2303(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
{ double n4_21827 = Jmax(1.0, std::ceil(({ double t38872 = (ia_21772 - num(a2_21760)); (t38872 / num(get(K_21804, NM(320), SITE(24812)))); })));
for (; less(add(a2_21760, Value(({ double t38873 = n4_21827; (t38873 * num(get(K_21804, NM(320), SITE(24813)))); }))), Value(ib_21773), 0); (n4_21827 = (n4_21827 + 1.0))) {
{
Value X_21828 = add(a2_21760, Value(({ double t38874 = n4_21827; (t38874 * num(get(K_21804, NM(320), SITE(24814)))); })));
(void)({ Value t38875 = add(X_21828, Value(0.16)); f2304(X_21828, t38875, 0.0, Value(roof5_21775), G.BLACK7_1975, (0.55 * (0.35 + (0.65 * still12_21805))), PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
if (truthy(double(i32(n4_21827) & i32(1.0)))) {
(void)({ double t38876 = Jmin(ib_21773, num(add(X_21828, get(K_21804, NM(320), SITE(24815))))); f2304(X_21828, Value(t38876), 0.95, Value(2.6), G.BLACK7_1975, 0.07, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
}
}
} }
for (Walk t38877(f29(world_19902, t_21758, (ia_21772 - 3.0), (ib_21773 + 3.0), K_21804)); t38877.next();) { Value g_21829 = t38877.now();
{
if (less(get(g_21829, NM(115), SITE(24816)), Value(0.0), 1)) {
continue;
}
Value N8_21830 = ({ const Value t38878[] = {g_21829}; call(G.niche_364, undefined, t38878, uint32_t(1)); });
if (truthy(N8_21830)) {
{
bool green4_21831 = equal(get(g_21829, NM(116), SITE(24817)), TX(58));
(void)({ double t38881 = ({ Value t38879 = get(g_21829, NM(114), SITE(24818)); (num(t38879) - num(get(N8_21830, NM(371), SITE(24819)))); }); Value t38882 = ({ Value t38880 = get(g_21829, NM(114), SITE(24820)); add(t38880, get(N8_21830, NM(371), SITE(24821))); }); Value t38883 = get(N8_21830, NM(455), SITE(24822)); f2304(Value(t38881), t38882, 0.15, t38883, (green4_21831 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
(void)({ double t38884 = (num(get(g_21829, NM(114), SITE(24823))) - (green4_21831 ? 0.6 : 0.9)); Value t38885 = add(get(g_21829, NM(114), SITE(24824)), Value((green4_21831 ? 0.6 : 0.0))); f2304(Value(t38884), t38885, (green4_21831 ? 0.15 : 0.9), Value((green4_21831 ? 2.15 : 1.95)), (green4_21831 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_21804, NM(1489), SITE(24825))), 0.95, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
(void)({ double t38886 = (num(get(g_21829, NM(114), SITE(24826))) - 0.8); Value t38887 = add(get(g_21829, NM(114), SITE(24827)), Value(0.8)); f2304(Value(t38886), t38887, 2.7, Value(3.3), (green4_21831 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
if (((still12_21805 > 0.3) && less(k_19920->v, Value(6.0), 1))) {
{
Value G17_21832 = ({ const Value t38888[] = {(green4_21831 ? get(K_21804, NM(407), SITE(24828)) : get(K_21804, NM(1490), SITE(24829)))}; call(G.strokes_367, undefined, t38888, uint32_t(1)); }); double z_21833 = (0.38 * num(k_19920->v)); double x02_21834 = ({ Value t38889 = f2364(get(g_21829, NM(114), SITE(24830)), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); (num(t38889) - ((num(get(G17_21832, NM(4), SITE(24831))) * z_21833) / 2.0)); }); double y03_21835 = ({ double t38890 = f2365(f2302(get(g_21829, NM(114), SITE(24832)), world_19902), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913); (t38890 - (2.81 * num(k_19920->v))); });
(void)({ Value t38893 = c2_19900->v; ({ const Value t38892 = ({ const Value t38891[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_21805 - 0.3) / 0.7))}; call(G.css2_1896, undefined, t38891, uint32_t(2)); }); set(t38893, NM(179), t38892, SITE(24833)); t38892; }); });
(void)({ const Value t38894 = TX(320); set(c2_19900->v, NM(178), t38894, SITE(24834)); t38894; });
for (Walk t38895(get(G17_21832, NM(204), SITE(24835))); t38895.next();) { const Value t38896 = listOf(t38895.now()); Value ax2_21836 = element(t38896, 0.0); Value ay2_21837 = element(t38896, 1.0); Value bx3_21838 = element(t38896, 2.0); Value by3_21839 = element(t38896, 3.0); Value th2_21840 = element(t38896, 4.0);
{
(void)({ Value t38898 = c2_19900->v; ({ const double t38897 = Jmax(0.6, (num(th2_21840) * z_21833)); set(t38898, NM(183), Value(t38897), SITE(24836)); t38897; }); });
(void)({ const Value t38899 = c2_19900->v; invoke(t38899, NM(180), SITE(24837), nullptr, uint32_t(0)); });
(void)({ const Value t38900 = c2_19900->v; ({ const Value t38901[] = {Value((x02_21834 + (num(ax2_21836) * z_21833))), Value((y03_21835 - (num(ay2_21837) * z_21833)))}; invoke(t38900, NM(187), SITE(24838), t38901, uint32_t(2)); }); });
(void)({ const Value t38902 = c2_19900->v; ({ const Value t38903[] = {Value((x02_21834 + (num(bx3_21838) * z_21833))), Value((y03_21835 - (num(by3_21839) * z_21833)))}; invoke(t38902, NM(186), SITE(24839), t38903, uint32_t(2)); }); });
(void)({ const Value t38904 = c2_19900->v; invoke(t38904, NM(184), SITE(24840), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t38905 = (num(get(g_21829, NM(114), SITE(24841))) - 0.5); Value t38906 = add(get(g_21829, NM(114), SITE(24842)), Value(0.5)); f2304(Value(t38905), t38906, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
if (truthy(get(K_21804, NM(287), SITE(24843)))) {
(void)({ double t38907 = (num(get(g_21829, NM(114), SITE(24844))) - 0.12); Value t38908 = add(get(g_21829, NM(114), SITE(24845)), Value(0.12)); f2304(Value(t38907), t38908, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
}
}
}
}
}
if (truthy(get(K_21804, NM(1491), SITE(24846)))) {
{ double n4_21841 = Jmax(1.0, std::ceil(({ double t38910 = (ia_21772 - num(a2_21760)); (t38910 / num(get(K_21804, NM(1491), SITE(24847)))); })));
for (; less(add(a2_21760, Value(({ double t38911 = n4_21841; (t38911 * num(get(K_21804, NM(1491), SITE(24848)))); }))), Value(ib_21773), 0); (n4_21841 = (n4_21841 + 1.0))) {
(void)({ Value t38914 = add(a2_21760, Value(({ double t38912 = n4_21841; (t38912 * num(get(K_21804, NM(1491), SITE(24849)))); }))); Value t38915 = add(add(a2_21760, Value(({ double t38913 = n4_21841; (t38913 * num(get(K_21804, NM(1491), SITE(24850)))); }))), Value(0.22)); f2304(t38914, t38915, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
} }
}
if (truthy(get(K_21804, NM(1492), SITE(24851)))) {
{ double n4_21842 = Jmax(0.0, std::ceil((({ double t38917 = (ia_21772 - num(a2_21760)); (t38917 / num(get(K_21804, NM(1492), SITE(24852)))); }) - 0.5)));
for (; less(add(add(a2_21760, Value(({ double t38918 = (n4_21842 + 0.5); (t38918 * num(get(K_21804, NM(1492), SITE(24853)))); }))), Value(4.0)), Value(ib_21773), 0); (n4_21842 = (n4_21842 + 1.0))) {
{
Value X_21843 = add(a2_21760, Value(({ double t38919 = (n4_21842 + 0.5); (t38919 * num(get(K_21804, NM(1492), SITE(24854)))); })));
if (less(add(X_21843, Value(40.0)), b_21761, 1)) {
continue;
}
(void)({ Value t38920 = add(X_21843, Value(3.8)); f2304(X_21843, t38920, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
(void)({ Value t38921 = add(X_21843, Value(0.3)); Value t38922 = add(X_21843, Value(3.5)); f2304(t38921, t38922, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
}
} }
}
}
double calm2_21777 = (1.0 / (1.0 + Jpow((num(v_19910->v) / 14.0), 2.0))); double gap3_21778 = 12.0;
(void)({ Value t38925 = c2_19900->v; ({ const Value t38924 = ({ const Value t38923[] = {warm16_21776, Value((0.9 - (0.35 * (1.0 - calm2_21777))))}; call(G.css2_1896, undefined, t38923, uint32_t(2)); }); set(t38925, NM(27), t38924, SITE(24855)); t38924; }); });
(void)({ Value t38928 = c2_19900->v; ({ const Value t38927 = ({ const Value t38926[] = {warm16_21776, Value(((0.16 * calm2_21777) + 0.02))}; call(G.css2_1896, undefined, t38926, uint32_t(2)); }); set(t38928, NM(179), t38927, SITE(24856)); t38927; }); });
{ double X_21844 = (std::ceil((ia_21772 / gap3_21778)) * gap3_21778);
for (; (X_21844 < ib_21773); (void)(X_21844 = (X_21844 + gap3_21778))) {
{
Value x_21845 = f2364(Value(X_21844), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); double y_21846 = f2365(Value((num(add(({ const Value t38930 = world_19902; ({ const Value t38931[] = {Value(X_21844)}; invoke(t38930, NM(42), SITE(24857), t38931, uint32_t(1)); }); }), Value(roof5_21775))) - 0.7)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913); double W9_21847 = ({ double t38933 = (gap3_21778 * num(k_19920->v)); Jmin(t38933, ({ double t38932 = ((2.2 * num(k_19920->v)) * 0.5); (t38932 + ((num(smear_20001->v) * num(k_19920->v)) * 2.2)); })); });
(void)({ Value t38935 = c2_19900->v; ({ const double t38934 = (1.0 / (1.0 + ((W9_21847 / ((9.0 * num(k_19920->v)) / 6.0)) * 0.35))); set(t38935, NM(30), Value(t38934), SITE(24858)); t38934; }); });
(void)({ const Value t38936 = c2_19900->v; ({ const Value t38937[] = {Value((num(x_21845) - (W9_21847 / 2.0))), Value(y_21846), Value(W9_21847), Value(1.4)}; invoke(t38936, NM(46), SITE(24859), t38937, uint32_t(4)); }); });
(void)({ const double t38938 = calm2_21777; set(c2_19900->v, NM(30), Value(t38938), SITE(24860)); t38938; });
Value g_21848 = ({ const Value t38939 = c2_19900->v; ({ const Value t38940[] = {x_21845, Value(y_21846), Value(0.0), x_21845, Value(y_21846), Value((5.6 * num(k_19920->v)))}; invoke(t38939, NM(44), SITE(24861), t38940, uint32_t(6)); }); });
(void)({ const Value t38941 = g_21848; ({ const Value t38942[] = {Value(0.0), ({ const Value t38943[] = {warm16_21776, Value(0.2)}; call(G.css2_1896, undefined, t38943, uint32_t(2)); })}; invoke(t38941, NM(45), SITE(24862), t38942, uint32_t(2)); }); });
(void)({ const Value t38944 = g_21848; ({ const Value t38945[] = {Value(1.0), ({ const Value t38946[] = {warm16_21776, Value(0.0)}; call(G.css2_1896, undefined, t38946, uint32_t(2)); })}; invoke(t38944, NM(45), SITE(24863), t38945, uint32_t(2)); }); });
Value old3_21849 = get(c2_19900->v, NM(27), SITE(24864));
(void)({ const Value t38947 = g_21848; set(c2_19900->v, NM(27), t38947, SITE(24865)); t38947; });
(void)({ const Value t38948 = c2_19900->v; ({ const Value t38949[] = {Value((num(x_21845) - (5.6 * num(k_19920->v)))), Value(y_21846), Value((11.2 * num(k_19920->v))), Value(((roof5_21775 - 0.7) * num(k_19920->v)))}; invoke(t38948, NM(46), SITE(24866), t38949, uint32_t(4)); }); });
(void)({ const Value t38950 = old3_21849; set(c2_19900->v, NM(27), t38950, SITE(24867)); t38950; });
}
} }
(void)({ const double t38951 = 1.0; set(c2_19900->v, NM(30), Value(t38951), SITE(24868)); t38951; });
for (Walk t38952(listed({listed({a2_21760, Value(1.0)}), listed({b_21761, Value((-1.0))})})); t38952.next();) { const Value t38953 = listOf(t38952.now()); Value X_21850 = element(t38953, 0.0); Value d_21851 = element(t38953, 1.0);
if ((less(X_21850, X02_20035->v, 1) && less(X_21850, X12_20036->v, 0))) {
{
Value x_21852 = f2364(X_21850, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); double y_21853 = f2365(({ const Value t38954 = world_19902; ({ const Value t38955[] = {X_21850}; invoke(t38954, NM(42), SITE(24869), t38955, uint32_t(1)); }); }), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ Value t38959 = c2_19900->v; ({ const Value t38958 = ({ const Value t38956[] = {({ const Value t38957[] = {get(L3_19957->v, NM(79), SITE(24870)), get(L3_19957->v, NM(49), SITE(24871)), Value(0.45)}; call(G.mixc2_1897, undefined, t38957, uint32_t(3)); })}; call(G.css2_1896, undefined, t38956, uint32_t(1)); }); set(t38959, NM(27), t38958, SITE(24872)); t38958; }); });
(void)({ const Value t38960 = c2_19900->v; ({ const Value t38961[] = {(less(d_21851, Value(0.0), 1) ? Value((num(x_21852) - (0.9 * num(k_19920->v)))) : x_21852), Value((y_21853 - ((roof5_21775 + 1.6) * num(k_19920->v)))), Value((0.9 * num(k_19920->v))), Value(((roof5_21775 + 1.6) * num(k_19920->v)))}; invoke(t38960, NM(46), SITE(24873), t38961, uint32_t(4)); }); });
}
}
}
return undefined;
}
// X 62715
Value f2487(Value s2_22905, Value x_22851, double a2_22856, Value b_22857, Value w_22853) { 
return add(x_22851, Value((({ double t41117 = (num(s2_22905) - a2_22856); (t41117 / (num(b_22857) - a2_22856)); }) * num(w_22853))));
}
// function 64468
Value w2532(const Call& c) { (void)c;     Value q2_23110 = c[0]; 
return Value(equal(get(q2_23110, NM(57), SITE(26591)), TX(61)));
}
// function 67851
Value w2628(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23798 = c.fn->held_()[0]; const Value x02_23794 = c.fn->held_()[1]; const Value SP_23796 = c.fn->held_()[2]; const Value Y_23797 = c.fn->held_()[3]; const Value d_23805 = c.fn->held_()[4]; const Value sd_23801 = c.fn->held_()[5]; const Value i0_23792 = c.fn->held_()[6]; const double m3_23802 = num(c.fn->held_()[7]); const Value z_23791 = c.fn->held_()[8];  Value a2_23810 = c[0]; Value b_23811 = c[1]; 
{ Value e_23812 = a2_23810;
for (; less(e_23812, b_23811, 2); (e_23812 = Value((num(e_23812) + 1.0)))) {
(void)({ const Value t42901 = c2_23798; const Value t42902 = element(t42901, (equal(e_23812, a2_23810) ? TX(117) : TX(116))); ({ const Value t42903[] = {add(x02_23794, Value((num(e_23812) * num(SP_23796)))), Value(({ double t42907 = ({ Value t42906 = element(Y_23797, e_23812); (num(t42906) - (({ double t42905 = Jmin(1.0, (num(element(d_23805, e_23812)) * 5.0)); (t42905 * (3.0 + (7.0 * num(({ const Value t42904[] = {sd_23801, Value(1816.0), add(i0_23792, e_23812)}; call(G.hash_260, undefined, t42904, uint32_t(3)); }))))); }) * m3_23802)); }); (t42907 + (((Jmin(1.0, num(element(d_23805, e_23812))) * num(z_23791)) * 0.02) * m3_23802)); }))}; call(t42902, t42901, t42903, uint32_t(2)); }); });
} }
{ Value e_23813 = b_23811;
for (; less(e_23813, a2_23810, 3); (e_23813 = Value((num(e_23813) - 1.0)))) {
(void)({ const Value t42909 = c2_23798; ({ const Value t42910[] = {add(x02_23794, Value((num(e_23813) * num(SP_23796)))), ({ Value t42911 = element(Y_23797, e_23813); add(t42911, Value((((Jmin(1.0, (num(element(d_23805, e_23813)) * 2.2)) * num(z_23791)) * 0.085) * m3_23802))); })}; invoke(t42909, NM(186), SITE(27419), t42910, uint32_t(2)); }); });
} }
(void)({ const Value t42912 = c2_23798; invoke(t42912, NM(185), SITE(27420), nullptr, uint32_t(0)); });
return undefined;
}
// wall5 68995
bool f2698(double i_24243, Value i0_24155, Value dx_24158, Value Y_24160, Value K_24152, Value on13_24170, bool rim4_24172, Value z_24154, Value sd_24168) { Globals& G = *now_; 
double X_24244 = (num(add(i0_24155, Value(i_24243))) * num(dx_24158));
return (((({ Value t43850 = element(Y_24160, i_24243); less(t43850, add(get(K_24152, NM(321), SITE(27941)), Value(30.0)), 0); }) && less(({ const Value t43851[] = {Value(X_24244)}; call(on13_24170, undefined, t43851, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_24172 && less(z_24154, Value(300.0), 0)) && less(z_24154, ({ const Value t43852[] = {sd_24168, Value(X_24244)}; call(G.edge3_2295, undefined, t43852, uint32_t(2)); }), 0))) && !truthy(({ const Value t43857 = ({ const bool t43853 = !rim4_24172; !t43853 ? Value(t43853) : get(K_24152, NM(777), SITE(27942)); }); !truthy(t43857) ? t43857 : Value(({ Value t43856 = element(Y_24160, i_24243); less(t43856, ({ const Value t43854 = K_24152; ({ const Value t43855[] = {Value((G.RIVER_2289 + 0.6)), z_24154}; invoke(t43854, NM(324), SITE(27943), t43855, uint32_t(2)); }); }), 1); })); })));
}
// rondavel 73702
Value w2744(const Call& c) { Globals& G = *now_; (void)c;     Value K_24535 = c[0]; Value P15_24536 = c[1]; Value mat5_24537 = c[2]; Value s2_24538 = c[3]; Value t44540 = c[4]; if (t44540.undef()) t44540 = Value(object()); const Value t44541 = t44540; needObject(t44541); Value t44542 = get(t44541, NM(7), SITE(28417)); if (t44542.undef()) t44542 = Value(0.0); Value x_24539 = t44542; Value t44543 = get(t44541, NM(158), SITE(28418)); if (t44543.undef()) t44543 = Value(2.3); Value r_24540 = t44543; Value t44544 = get(t44541, NM(203), SITE(28419)); if (t44544.undef()) t44544 = Value(1.9); Value h4_24541 = t44544; Value t44545 = get(t44541, NM(367), SITE(28420)); if (t44545.undef()) t44545 = ({ Value t44547 = G.CLAY3_2428; element(t44547, double(i32((num(({ const Value t44546[] = {s2_24538, Value(1.0)}; call(G.hash_260, undefined, t44546, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall5_24542 = t44545; Value t44548 = get(t44541, NM(1578), SITE(28421)); if (t44548.undef()) t44548 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_24543 = t44548; Value t44549 = get(t44541, NM(225), SITE(28422)); if (t44549.undef()) t44549 = Value(0.0); Value lit7_24544 = t44549; 
Value H6_24546 = add(h4_24541, Value((num(r_24540) * (0.95 + (0.2 * num(f2745(2.0, s2_24538))))))); double e_24547 = (num(r_24540) * 1.24); double y_24548 = (num(h4_24541) - 0.16); Value rim4_24549 = Value(array()); Value sun_24550 = ({ const Value t44550 = get(get(K_24535, NM(192), SITE(28423)), NM(1579), SITE(28424)); truthy(t44550) ? t44550 : Value(1.0); }); Value band7_24551 = f2745(3.0, s2_24538);
(void)({ const Value t44551 = P15_24536; ({ const Value t44552[] = {listed({listed({Value((num(x_24539) - num(r_24540))), Value(0.0)}), listed({Value((num(x_24539) - num(r_24540))), h4_24541}), listed({add(x_24539, r_24540), h4_24541}), listed({add(x_24539, r_24540), Value(0.0)})}), ({ const Value t44553[] = {wall5_24542}; call(mat5_24537, undefined, t44553, uint32_t(1)); })}; invoke(t44551, NM(275), SITE(28425), t44552, uint32_t(2)); }); });
(void)({ const Value t44554 = P15_24536; ({ const Value t44555[] = {listed({listed({add(x_24539, Value((num(r_24540) * 0.3))), Value(0.0)}), listed({add(x_24539, Value((num(r_24540) * 0.3))), h4_24541}), listed({add(x_24539, r_24540), h4_24541}), listed({add(x_24539, r_24540), Value(0.0)})}), ({ const Value t44556 = K_24535; ({ const Value t44557[] = {G.BLACK9_2426, Value(0.13)}; invoke(t44556, NM(263), SITE(28426), t44557, uint32_t(2)); }); }), Value(false)}; invoke(t44554, NM(275), SITE(28427), t44555, uint32_t(3)); }); });
if (truthy(({ const Value t44558[] = {P15_24536}; call(G.all2_2431, undefined, t44558, uint32_t(1)); }))) {
{
if (less(band7_24551, Value(0.3), 0)) {
{
(void)({ const Value t44559 = P15_24536; ({ const Value t44560[] = {Value((num(x_24539) - num(r_24540))), Value(0.0), Value((num(r_24540) * 2.0)), Value(0.5), ({ const Value t44561[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_24537, undefined, t44561, uint32_t(1)); }), Value(false)}; invoke(t44559, NM(113), SITE(28428), t44560, uint32_t(6)); }); });
}
} else {
if (less(band7_24551, Value(0.52), 0)) {
{
Value l_24553 = Value(array());
{ double i_24554 = 0.0;
for (; (i_24554 <= 10.0); (i_24554 = (i_24554 + 1.0))) {
(void)({ const Value t44563 = l_24553; ({ const Value t44564[] = {listed({Value(({ double t44566 = (num(x_24539) - num(r_24540)); (t44566 + (({ double t44565 = (num(r_24540) * 2.0); (t44565 * i_24554); }) / 10.0)); })), Value((truthy(double(i32(i_24554) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t44563, NM(2), SITE(28429), t44564, uint32_t(1)); }); });
} }
(void)({ const Value t44567 = P15_24536; ({ const Value t44568[] = {listed({l_24553}), ({ const Value t44569[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_24537, undefined, t44569, uint32_t(1)); }), Value(1.4)}; invoke(t44567, NM(276), SITE(28430), t44568, uint32_t(3)); }); });
(void)({ const Value t44570 = P15_24536; ({ const Value t44571[] = {Value((num(x_24539) - num(r_24540))), Value(0.0), Value((num(r_24540) * 2.0)), Value(0.4), ({ const Value t44572[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_24537, undefined, t44572, uint32_t(1)); }), Value(false)}; invoke(t44570, NM(113), SITE(28431), t44571, uint32_t(6)); }); });
}
} else {
if (less(band7_24551, Value(0.66), 0)) {
(void)({ const Value t44573 = P15_24536; ({ const Value t44574[] = {Value((num(x_24539) - num(r_24540))), Value((num(h4_24541) * 0.55)), Value((num(r_24540) * 2.0)), Value((num(h4_24541) * 0.45)), ({ const Value t44575[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_24537, undefined, t44575, uint32_t(1)); }), Value(false)}; invoke(t44573, NM(113), SITE(28432), t44574, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t44576[] = {K_24535, P15_24536, Value((num(x_24539) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_24541) - 0.14))), ({ const Value t44577[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_24537, undefined, t44577, uint32_t(1)); }), add(s2_24538, Value(4.0)), lit7_24544, ({ const Value t44578[] = {P15_24536}; call(G.all2_2431, undefined, t44578, uint32_t(1)); })}; call(G.window2_2422, undefined, t44576, uint32_t(10)); });
if (truthy(({ const Value t44579[] = {P15_24536}; call(G.all2_2431, undefined, t44579, uint32_t(1)); }))) {
(void)({ const Value t44580[] = {K_24535, P15_24536, add(x_24539, Value((num(r_24540) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t44581[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_24537, undefined, t44581, uint32_t(1)); }), add(s2_24538, Value(4.0)), lit7_24544}; call(G.window2_2422, undefined, t44580, uint32_t(9)); });
}
{ double i_24555 = 0.0;
for (; (i_24555 <= 12.0); (i_24555 = (i_24555 + 1.0))) {
(void)({ const Value t44583 = rim4_24549; ({ const Value t44584[] = {listed({Value(({ Value t44585 = add(x_24539, Value(e_24547)); (num(t44585) - (((2.0 * e_24547) * i_24555) / 12.0)); })), Value(({ double t44587 = (y_24548 - (truthy(double(i32(i_24555) & i32(1.0))) ? 0.16 : 0.0)); (t44587 - (0.1 * num(({ const Value t44586[] = {s2_24538, Value((20.0 + i_24555))}; call(G.hash_260, undefined, t44586, uint32_t(2)); })))); }))})}; invoke(t44583, NM(2), SITE(28433), t44584, uint32_t(1)); }); });
} }
(void)({ const Value t44588 = P15_24536; ({ const Value t44589[] = {({ Arr* t44590 = array(7); t44590->push(listed({Value((num(x_24539) - e_24547)), Value(y_24548)})); t44590->push(listed({Value((num(x_24539) - (e_24547 * 0.52))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.52)))})); t44590->push(listed({Value((num(x_24539) - 0.16)), H6_24546})); t44590->push(listed({x_24539, add(H6_24546, Value(0.26))})); t44590->push(listed({add(x_24539, Value(0.16)), H6_24546})); t44590->push(listed({add(x_24539, Value((e_24547 * 0.52))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.52)))})); spread(t44590, rim4_24549); Value{t44590}; }), ({ const Value t44591[] = {thatch_24543}; call(mat5_24537, undefined, t44591, uint32_t(1)); })}; invoke(t44588, NM(275), SITE(28434), t44589, uint32_t(2)); }); });
(void)({ const Value t44592 = P15_24536; ({ const Value t44593[] = {listed({listed({add(x_24539, Value((0.1 * num(sun_24550)))), H6_24546}), listed({add(x_24539, Value(0.16)), H6_24546}), listed({add(x_24539, Value((e_24547 * 0.52))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.52)))}), listed({add(x_24539, Value(e_24547)), Value(y_24548)}), listed({add(x_24539, Value((e_24547 * 0.3))), Value((y_24548 - 0.1))})}), ({ const Value t44594 = K_24535; ({ const Value t44595[] = {G.BLACK9_2426, Value(0.16)}; invoke(t44594, NM(263), SITE(28435), t44595, uint32_t(2)); }); }), Value(false)}; invoke(t44592, NM(275), SITE(28436), t44593, uint32_t(3)); }); });
if (truthy(({ const Value t44596[] = {P15_24536}; call(G.all2_2431, undefined, t44596, uint32_t(1)); }))) {
(void)({ const Value t44597 = P15_24536; ({ const Value t44598[] = {({ const Value t44599 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t44600[] = {Value(function(w2746, "", 1, {x_24539, H6_24546, Value(e_24547), Value(y_24548), h4_24541}, 2))}; invoke(t44599, NM(16), SITE(28437), t44600, uint32_t(1)); }); }), ({ const Value t44601 = K_24535; ({ const Value t44602[] = {G.BLACK9_2426, Value(0.16)}; invoke(t44601, NM(263), SITE(28438), t44602, uint32_t(2)); }); }), Value(0.7)}; invoke(t44597, NM(276), SITE(28439), t44598, uint32_t(3)); }); });
}
return undefined;
}
// function 76983
Value w2865(const Call& c) { (void)c;   const Value c2_25383 = c.fn->held_()[0];  Value p_25406 = c[0]; Value i_25407 = c[1]; 
return ({ const Value t46394 = c2_25383; const Value t46395 = element(t46394, (truthy(i_25407) ? TX(116) : TX(117))); ({ const Value t46396[] = {element(p_25406, 0.0), element(p_25406, 1.0)}; call(t46395, t46394, t46396, uint32_t(2)); }); });
}
// function 77058
Value w2869(const Call& c) { (void)c;   const Value stacks2_25430 = c.fn->held_()[0]; const bool isles2_25429 = truthy(c.fn->held_()[1]);  Value q2_25447 = c[0]; 
return ({ const Value t46437 = (truthy(stacks2_25430) ? get(q2_25447, NM(1589), SITE(29565)) : (isles2_25429 ? get(q2_25447, NM(1330), SITE(29566)) : get(q2_25447, NM(1590), SITE(29567)))); truthy(t46437) ? t46437 : Value(0.0); });
}
// function 79698
Value w2970(const Call& c) { Globals& G = *now_; (void)c;   const double i_26309 = num(c.fn->held_()[0]);  Value K2_26370 = c[0]; Value P16_26371 = c[1]; 
const Value t48520 = K2_26370; needObject(t48520); Value c3_26372 = get(t48520, NM(160), SITE(30701)); Value L5_26373 = get(t48520, NM(192), SITE(30702)); Value time_26374 = get(t48520, NM(154), SITE(30703)); double T5_26375 = ((num(time_26374) / 6.0) + i_26309); double k_26376 = Jmod((Jmod(std::floor(T5_26375), 3.0) + 3.0), 3.0); double v_26377 = (T5_26375 - std::floor(T5_26375)); Value q2_26378 = ({ Value t48521 = G.NEON3_2508; element(t48521, element(G.COLS3_2509, Jmod(double(i32(i_26309) & i32(255.0)), 7.0))); }); Value q22_26379 = ({ Value t48522 = G.NEON3_2508; element(t48522, element(G.COLS3_2509, Jmod(double(i32((i_26309 + 2.0)) & i32(255.0)), 7.0))); }); double on13_26380 = (0.4 + (0.6 * num(get(L5_26373, NM(224), SITE(30704)))));
(void)({ const Value t48523 = c3_26372; invoke(t48523, NM(35), SITE(30705), nullptr, uint32_t(0)); });
(void)({ const Value t48524 = c3_26372; invoke(t48524, NM(180), SITE(30706), nullptr, uint32_t(0)); });
(void)({ const Value t48525 = c3_26372; ({ const Value t48526[] = {({ const Value t48527 = P16_26371; ({ const Value t48528[] = {Value(0.9)}; invoke(t48527, NM(114), SITE(30707), t48528, uint32_t(1)); }); }), ({ const Value t48529 = P16_26371; ({ const Value t48530[] = {Value(18.7)}; invoke(t48529, NM(271), SITE(30708), t48530, uint32_t(1)); }); }), Value((9.8 * num(get(P16_26371, NM(265), SITE(30709))))), Value((12.4 * num(get(P16_26371, NM(265), SITE(30710)))))}; invoke(t48525, NM(245), SITE(30711), t48526, uint32_t(4)); }); });
(void)({ const Value t48531 = c3_26372; invoke(t48531, NM(317), SITE(30712), nullptr, uint32_t(0)); });
(void)({ const Value t48532 = P16_26371; ({ const Value t48533[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t48534 = K2_26370; ({ const Value t48535[] = {({ const Value t48536 = K2_26370; ({ const Value t48537[] = {G.BLACK12_2587, q2_26378, Value((0.3 * on13_26380))}; invoke(t48536, NM(264), SITE(30713), t48537, uint32_t(3)); }); })}; invoke(t48534, NM(263), SITE(30714), t48535, uint32_t(1)); }); }), Value(false)}; invoke(t48532, NM(113), SITE(30715), t48533, uint32_t(6)); }); });
if ((k_26376 == 0.0)) {
{ double e_26381 = 0.0;
for (; (e_26381 < 7.0); (e_26381 = (e_26381 + 1.0))) {
(void)({ const Value t48539 = P16_26371; ({ const Value t48540[] = {Value((1.6 + (e_26381 * 1.4))), Value((6.3 + Jmod(((v_26377 * 14.0) + (e_26381 * 5.3)), 14.0))), Value(0.8), ({ const Value t48541 = K2_26370; ({ const Value t48542[] = {(truthy(double(i32(e_26381) & i32(1.0))) ? q2_26378 : q22_26379), Value((0.8 * on13_26380))}; invoke(t48541, NM(263), SITE(30716), t48542, uint32_t(2)); }); }), Value(false)}; invoke(t48539, NM(262), SITE(30717), t48540, uint32_t(5)); }); });
} }
} else {
if ((k_26376 == 1.0)) {
{ double e_26382 = 0.0;
for (; (e_26382 < 5.0); (e_26382 = (e_26382 + 1.0))) {
(void)({ const Value t48544 = P16_26371; ({ const Value t48545[] = {listed({listed({Value((((-6.0) + (v_26377 * 8.0)) + (e_26382 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_26377 * 8.0)) + (e_26382 * 4.0))), Value(18.7)}), listed({Value(((v_26377 * 8.0) + (e_26382 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_26377 * 8.0)) + (e_26382 * 4.0))), Value(6.3)})}), ({ const Value t48546 = K2_26370; ({ const Value t48547[] = {q22_26379, Value((0.5 * on13_26380))}; invoke(t48546, NM(263), SITE(30718), t48547, uint32_t(2)); }); }), Value(false)}; invoke(t48544, NM(275), SITE(30719), t48545, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t48548 = P16_26371; ({ const Value t48549[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_26377))), null, Value(true)}; invoke(t48548, NM(262), SITE(30720), t48549, uint32_t(5)); }); });
(void)({ const Value t48550 = P16_26371; ({ const Value t48551[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_26377) - 1.0))))), ({ const Value t48552 = K2_26370; ({ const Value t48553[] = {q2_26378, Value((0.8 * on13_26380))}; invoke(t48552, NM(263), SITE(30721), t48553, uint32_t(2)); }); }), Value(false)}; invoke(t48550, NM(262), SITE(30722), t48551, uint32_t(5)); }); });
(void)({ const Value t48554 = P16_26371; ({ const Value t48555[] = {TX(2089), Value(5.8), Value(11.4), Value(2.4), ({ const Value t48556 = K2_26370; ({ const Value t48557[] = {G.WHITE14_2585, Value(on13_26380)}; invoke(t48556, NM(263), SITE(30723), t48557, uint32_t(2)); }); })}; invoke(t48554, NM(39), SITE(30724), t48555, uint32_t(5)); }); });
}
}
}
(void)({ const Value t48558 = c3_26372; invoke(t48558, NM(40), SITE(30725), nullptr, uint32_t(0)); });
(void)({ const Value t48559[] = {K2_26370, ({ const Value t48560 = P16_26371; ({ const Value t48561[] = {Value(5.8)}; invoke(t48560, NM(114), SITE(30726), t48561, uint32_t(1)); }); }), ({ const Value t48562 = P16_26371; ({ const Value t48563[] = {Value(12.4)}; invoke(t48562, NM(271), SITE(30727), t48563, uint32_t(1)); }); }), Value((11.0 * num(get(P16_26371, NM(265), SITE(30728))))), q2_26378, Value((0.3 * num(get(L5_26373, NM(224), SITE(30729)))))}; call(G.glow3_2514, undefined, t48559, uint32_t(6)); });
return undefined;
}
// function 79779
Value w2976(const Call& c) { (void)c;   const Value c2_26395 = c.fn->held_()[0]; const Value PX_26399 = c.fn->held_()[1]; const double z_26404 = num(c.fn->held_()[2]); const double m3_26405 = num(c.fn->held_()[3]); const Value PY_26400 = c.fn->held_()[4]; const Value world_26398 = c.fn->held_()[5];  Value X_26441 = c[0]; Value i_26442 = c[1]; 
return ({ const Value t48693 = c2_26395; const Value t48694 = element(t48693, (truthy(i_26442) ? TX(116) : TX(117))); ({ const Value t48695[] = {({ const Value t48696[] = {X_26441, Value(z_26404)}; call(PX_26399, undefined, t48696, uint32_t(2)); }), Value((f2975(X_26441, PY_26400, world_26398, z_26404, m3_26405) - (1.1 * m3_26405)))}; call(t48694, t48693, t48695, uint32_t(2)); }); });
}
// function 81237
Value w3008(const Call& c) { (void)c;   const Value r_26707 = c.fn->held_()[0]; Box* e_26710 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_26701 = c.fn->held_()[2]; const Value n3_26702 = c.fn->held_()[3];  Value a2_26712 = c[0]; 
return f3007(add(a2_26712, Value((num(e_26710->v) * 9.0))), i_26701, n3_26702);
}
// out10 85399
bool f3047(double X_27074, Value gone2_27069, double G17_27063) { 
return (std::fabs((X_27074 - num(gone2_27069))) < (G17_27063 * 1.2));
}
// r 85519
Value f3056(double e_27192, Value world_27172, Value n3_27163, Box* i_27183) { Globals& G = *now_; 
return ({ const Value t50145[] = {get(world_27172, NM(137), SITE(31647)), Value(((1730.0 + e_27192) + (num(n3_27163) * 7.0))), i_27183->v}; call(G.hash_260, undefined, t50145, uint32_t(3)); });
}
// r 92989
Value f3226(Value n3_28640, Value Q6_28619, double key7_28624, Box* i_28631) { Globals& G = *now_; 
return ({ const Value t53434[] = {add(get(Q6_28619, NM(137), SITE(33629)), Value(key7_28624)), add(Value(7320.0), n3_28640), i_28631->v}; call(G.hash_260, undefined, t53434, uint32_t(3)); });
}
Value w3226(const Call& c) { (void)c; const Value Q6_28619 = c.fn->held_()[0]; const double key7_28624 = num(c.fn->held_()[1]); Box* i_28631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3226(c[0], Q6_28619, key7_28624, i_28631)); }
// function 93033
Value w3229(const Call& c) { (void)c;     Value v_28666 = c[0]; 
return Value((num(v_28666) * 0.55));
}
// function 93325
Value w3273(const Call& c) { (void)c;   const double end_28825 = num(c.fn->held_()[0]);  Value p_28828 = c[0]; 
return listed({Value((num(element(p_28828, 0.0)) * end_28825)), element(p_28828, 1.0)});
}
// guests 94639
Value f3408(Value E2_29737, double view10_29738, Value turn6_29739, double big3_29740) { Globals& G = *now_; 
const Value t56002 = E2_29737; needObject(t56002); Value w_29741 = get(t56002, NM(150), SITE(35199)); Value c2_29742 = get(t56002, NM(160), SITE(35200)); Value L3_29743 = get(t56002, NM(192), SITE(35201)); Value box10_29744 = get(t56002, NM(113), SITE(35202)); Value right_29745 = get(t56002, NM(327), SITE(35203)); Value yh_29746 = get(t56002, NM(776), SITE(35204)); Value f3_29747 = get(t56002, NM(202), SITE(35205)); Value time_29748 = get(t56002, NM(154), SITE(35206)); Value seed2_29749 = get(w_29741, NM(137), SITE(35207)); double wide4_29750 = (truthy(get(get(E2_29737, NM(152), SITE(35210)), NM(15), SITE(35211))) ? Jmin(1.0, (((num(right_29745) - num(get(box10_29744, NM(7), SITE(35208)))) / 2.0) / num(f3_29747))) : std::atan((((num(right_29745) - num(get(box10_29744, NM(7), SITE(35209)))) / 2.0) / num(f3_29747)))); double bright3_29751 = (0.75 + (0.25 * num(get(L3_29743, NM(352), SITE(35212)))));
{
Value e_29752 = f3392(seed2_29749, TX(224), time_29748);
if (truthy(e_29752)) {
{
Value v0_29753 = ({ const Value t56003[] = {w_29741, TX(224), get(e_29752, NM(146), SITE(35213)), Value(view10_29738)}; call(G.start_3082, undefined, t56003, uint32_t(4)); }); double d_29754 = (less(({ const Value t56004 = e_29752; ({ const Value t56005[] = {Value(4.0)}; invoke(t56004, NM(158), SITE(35214), t56005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_29755 = ({ const Value t56006[] = {add(v0_29753, Value(((d_29754 * ((1.3 * wide4_29750) + 0.3)) * ((2.0 * num(get(e_29752, NM(569), SITE(35215)))) - 1.0)))), Value(({ double t56009 = (0.3 + (0.14 * num(({ const Value t56007 = e_29752; ({ const Value t56008[] = {Value(5.0)}; invoke(t56007, NM(158), SITE(35216), t56008, uint32_t(1)); }); })))); (t56009 - (0.1 * Jpow(((2.0 * num(get(e_29752, NM(569), SITE(35217)))) - 1.0), 2.0))); }))}; call(turn6_29739, undefined, t56006, uint32_t(2)); });
if (truthy(p_29755)) {
{
(void)({ const Value t56010[] = {c2_29742, element(p_29755, 0.0), element(p_29755, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_29751)}; call(G.dot_3084, undefined, t56010, uint32_t(6)); });
(void)({ const Value t56012 = ({ const Value t56011[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_29751))}; call(G.css2_1896, undefined, t56011, uint32_t(2)); }); set(c2_29742, NM(27), t56012, SITE(35218)); t56012; });
(void)({ const Value t56013 = c2_29742; ({ const Value t56014[] = {Value((num(element(p_29755, 0.0)) - 4.5)), Value((num(element(p_29755, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56013, NM(46), SITE(35219), t56014, uint32_t(4)); }); });
(void)({ const Value t56015 = c2_29742; ({ const Value t56016[] = {add(element(p_29755, 0.0), Value(1.5)), Value((num(element(p_29755, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56015, NM(46), SITE(35220), t56016, uint32_t(4)); }); });
if ((Jmod(num(time_29748), 2.4) < 0.16)) {
(void)({ const Value t56017[] = {c2_29742, element(p_29755, 0.0), element(p_29755, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3083, undefined, t56017, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29756 = f3392(seed2_29749, TX(2237), time_29748);
if (truthy(e_29756)) {
{
Value v0_29757 = ({ const Value t56018[] = {w_29741, TX(2237), get(e_29756, NM(146), SITE(35221)), Value(view10_29738)}; call(G.start_3082, undefined, t56018, uint32_t(4)); }); Value t_29758 = get(e_29756, NM(153), SITE(35222)); double h4_29759 = ((1.9 * num(t_29758)) * num(t_29758)); double d_29760 = (less(({ const Value t56019 = e_29756; ({ const Value t56020[] = {Value(4.0)}; invoke(t56019, NM(158), SITE(35223), t56020, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_29761 = ((d_29760 * num(({ const Value t56021[] = {t_29758, Value(18.0), Value(95.0)}; call(G.ease_259, undefined, t56021, uint32_t(3)); }))) * 7600.0); double D10_29762 = 17000.0; Value p_29763 = ({ const Value t56022[] = {add(add(v0_29757, Value((((num(({ const Value t56023 = e_29756; ({ const Value t56024[] = {Value(5.0)}; invoke(t56023, NM(158), SITE(35224), t56024, uint32_t(1)); }); })) - 0.5) * wide4_29750) * 0.9))), Value(std::atan((X_29761 / D10_29762)))), Value(std::atan((h4_29759 / D10_29762)))}; call(turn6_29739, undefined, t56022, uint32_t(2)); });
if (truthy(({ const Value t56026 = p_29763; !truthy(t56026) ? t56026 : Value(({ Value t56025 = element(p_29763, 1.0); less(t56025, Value((num(get(box10_29744, NM(8), SITE(35225))) - 40.0)), 1); })); }))) {
{
const Value t56027 = listOf(p_29763); Value x_29764 = element(t56027, 0.0); Value y_29765 = element(t56027, 1.0); double a2_29766 = Jmin(1.0, (num(t_29758) / 2.0)); double lean5_29767 = ((d_29760 * num(({ const Value t56028[] = {t_29758, Value(14.0), Value(80.0)}; call(G.ease_259, undefined, t56028, uint32_t(3)); }))) * 1.05);
(void)({ const Value t56029 = c2_29742; invoke(t56029, NM(35), SITE(35226), nullptr, uint32_t(0)); });
(void)({ const Value t56030 = c2_29742; ({ const Value t56031[] = {x_29764, y_29765}; invoke(t56030, NM(201), SITE(35227), t56031, uint32_t(2)); }); });
(void)({ const Value t56032 = c2_29742; ({ const Value t56033[] = {Value(((-lean5_29767) * (-1.0)))}; invoke(t56032, NM(650), SITE(35228), t56033, uint32_t(1)); }); });
Value g_29768 = ({ const Value t56034 = c2_29742; ({ const Value t56035[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_29758))) * big3_29740))}; invoke(t56034, NM(295), SITE(35229), t56035, uint32_t(4)); }); }); double W9_29769 = ((3.0 + (0.22 * num(t_29758))) * big3_29740); double l_29770 = ((20.0 + (0.5 * num(t_29758))) * big3_29740);
(void)({ const Value t56036 = g_29768; ({ const Value t56037[] = {Value(0.0), ({ const Value t56038[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_29766))}; call(G.css2_1896, undefined, t56038, uint32_t(2)); })}; invoke(t56036, NM(45), SITE(35230), t56037, uint32_t(2)); }); });
(void)({ const Value t56039 = g_29768; ({ const Value t56040[] = {Value(1.0), ({ const Value t56041[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1896, undefined, t56041, uint32_t(2)); })}; invoke(t56039, NM(45), SITE(35231), t56040, uint32_t(2)); }); });
(void)({ const Value t56042 = g_29768; set(c2_29742, NM(27), t56042, SITE(35232)); t56042; });
(void)({ const Value t56043 = c2_29742; invoke(t56043, NM(180), SITE(35233), nullptr, uint32_t(0)); });
(void)({ const Value t56044 = c2_29742; ({ const Value t56045[] = {Value((-1.0)), Value(0.0)}; invoke(t56044, NM(187), SITE(35234), t56045, uint32_t(2)); }); });
(void)({ const Value t56046 = c2_29742; ({ const Value t56047[] = {Value(((-W9_29769) * 0.8)), Value((l_29770 * 0.3)), Value((-W9_29769)), Value(l_29770)}; invoke(t56046, NM(243), SITE(35235), t56047, uint32_t(4)); }); });
(void)({ const Value t56048 = c2_29742; ({ const Value t56049[] = {Value(W9_29769), Value(l_29770)}; invoke(t56048, NM(186), SITE(35236), t56049, uint32_t(2)); }); });
(void)({ const Value t56050 = c2_29742; ({ const Value t56051[] = {Value((W9_29769 * 0.8)), Value((l_29770 * 0.3)), Value(1.0), Value(0.0)}; invoke(t56050, NM(243), SITE(35237), t56051, uint32_t(4)); }); });
(void)({ const Value t56052 = c2_29742; invoke(t56052, NM(182), SITE(35238), nullptr, uint32_t(0)); });
(void)({ const Value t56053 = c2_29742; invoke(t56053, NM(40), SITE(35239), nullptr, uint32_t(0)); });
(void)({ const Value t56054[] = {c2_29742, x_29764, y_29765, Value((12.0 * big3_29740)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_29766))}; call(G.lamp6_3083, undefined, t56054, uint32_t(6)); });
(void)({ const Value t56055[] = {c2_29742, x_29764, y_29765, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29766)}; call(G.dot_3084, undefined, t56055, uint32_t(6)); });
if (less(t_29758, Value(26.0), 0)) {
(void)({ const Value t56056[] = {c2_29742, element(p_29763, 0.0), Value((num(yh_29746) - 2.0)), Value((60.0 * big3_29740)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_29758) / 26.0))))}; call(G.lamp6_3083, undefined, t56056, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29771 = f3392(seed2_29749, TX(1414), time_29748);
if (truthy(e_29771)) {
{
Value v0_29772 = ({ const Value t56057[] = {w_29741, TX(1414), get(e_29771, NM(146), SITE(35240)), Value(view10_29738)}; call(G.start_3082, undefined, t56057, uint32_t(4)); }); Value way3_29773 = ({ Value t56061 = G.WAYS_3072; element(t56061, std::floor(({ Value t56060 = ({ const Value t56058 = e_29771; ({ const Value t56059[] = {Value(3.0)}; invoke(t56058, NM(158), SITE(35241), t56059, uint32_t(1)); }); }); (num(t56060) * num(lengthOf(G.WAYS_3072, SITE(35242)))); }))); }); double d_29774 = (less(({ const Value t56062 = e_29771; ({ const Value t56063[] = {Value(4.0)}; invoke(t56062, NM(158), SITE(35243), t56063, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_29775 = (0.2 + (0.16 * num(({ const Value t56064 = e_29771; ({ const Value t56065[] = {Value(5.0)}; invoke(t56064, NM(158), SITE(35244), t56065, uint32_t(1)); }); })))); Value u_29776 = get(e_29771, NM(569), SITE(35245));
if (equal(way3_29773, TX(289))) {
{
Value p_29780 = ({ double t56067 = ((d_29774 * (wide4_29750 + 0.06)) * ((2.0 * num(u_29776)) - 1.0)); f3409(Value(t56067), ({ double t56066 = (el2_29775 + (0.02 * std::sin((num(u_29776) * 9.0)))); (t56066 + (0.012 * std::sin((num(time_29748) * 0.7)))); }), turn6_29739, v0_29772); }); double a2_29781 = (bright3_29751 * (0.62 + (0.38 * std::sin(({ double t56068 = (num(time_29748) * 0.9); (t56068 + (2.0 * std::sin((num(time_29748) * 0.23)))); })))));
if (truthy(p_29780)) {
{
(void)({ const Value t56069[] = {c2_29742, element(p_29780, 0.0), element(p_29780, 1.0), Value((15.0 * big3_29740)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_29781))}; call(G.lamp6_3083, undefined, t56069, uint32_t(6)); });
(void)({ const Value t56070[] = {c2_29742, element(p_29780, 0.0), element(p_29780, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_29781)}; call(G.dot_3084, undefined, t56070, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_29773, TX(2238))) {
for (Walk t56071(listed({Value(0.0), Value(1.0)})); t56071.next();) { Value k_29782 = t56071.now();
{
double q2_29783 = ({ double t56072 = (num(time_29748) * 0.5); (t56072 + (num(k_29782) * M_PI)); }); Value p_29784 = ({ double t56073 = (((d_29774 * (wide4_29750 + 0.06)) * ((2.0 * num(u_29776)) - 1.0)) + (0.022 * std::cos(q2_29783))); f3409(Value(t56073), ((el2_29775 + (0.012 * std::sin(q2_29783))) + (0.03 * num(u_29776))), turn6_29739, v0_29772); });
if (truthy(p_29784)) {
{
(void)({ const Value t56074[] = {c2_29742, element(p_29784, 0.0), element(p_29784, 1.0), Value((11.0 * big3_29740)), (truthy(k_29782) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_29751))}; call(G.lamp6_3083, undefined, t56074, uint32_t(6)); });
(void)({ const Value t56075[] = {c2_29742, element(p_29784, 0.0), element(p_29784, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_29751)}; call(G.dot_3084, undefined, t56075, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_29773, TX(2239))) {
{
Value m3_29785 = f3409(Value(((d_29774 * (wide4_29750 + 0.2)) * ((2.0 * num(u_29776)) - 1.0))), (el2_29775 + 0.06), turn6_29739, v0_29772); double R5_29786 = (21.0 * big3_29740);
if (truthy(m3_29785)) {
{
double q2_29787 = ((-0.12) * d_29774); Value l_29788 = ({ const Value t56076 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56077[] = {Value(function(w3410, "", 1, {Value(q2_29787), Value(d_29774), m3_29785, Value(R5_29786)}, 2))}; invoke(t56076, NM(16), SITE(35246), t56077, uint32_t(1)); }); });
(void)({ const Value t56078 = c2_29742; invoke(t56078, NM(180), SITE(35247), nullptr, uint32_t(0)); });
(void)({ const Value t56079 = l_29788; ({ const Value t56080[] = {Value(function(w3411, "", 2, {c2_29742}, 2))}; invoke(t56079, NM(21), SITE(35248), t56080, uint32_t(1)); }); });
(void)({ const Value t56081 = c2_29742; invoke(t56081, NM(185), SITE(35249), nullptr, uint32_t(0)); });
(void)({ const Value t56082 = TX(2240); set(c2_29742, NM(27), t56082, SITE(35250)); t56082; });
(void)({ const Value t56083 = c2_29742; invoke(t56083, NM(182), SITE(35251), nullptr, uint32_t(0)); });
(void)({ const Value t56085 = ({ const Value t56084[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1896, undefined, t56084, uint32_t(2)); }); set(c2_29742, NM(179), t56085, SITE(35252)); t56085; });
(void)({ const double t56086 = 0.8; set(c2_29742, NM(183), Value(t56086), SITE(35253)); t56086; });
(void)({ const Value t56087 = c2_29742; invoke(t56087, NM(184), SITE(35254), nullptr, uint32_t(0)); });
for (Walk t56088(l_29788); t56088.next();) { Value p_29793 = t56088.now();
{
(void)({ const Value t56089[] = {c2_29742, element(p_29793, 0.0), element(p_29793, 1.0), Value((8.0 * big3_29740)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_29751))}; call(G.lamp6_3083, undefined, t56089, uint32_t(6)); });
(void)({ const Value t56090[] = {c2_29742, element(p_29793, 0.0), element(p_29793, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_29751))}; call(G.dot_3084, undefined, t56090, uint32_t(6)); });
}
}
(void)({ const Value t56091[] = {c2_29742, element(m3_29785, 0.0), element(m3_29785, 1.0), Value((10.0 * big3_29740)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_29748) * 1.1)))))}; call(G.lamp6_3083, undefined, t56091, uint32_t(6)); });
}
}
}
} else {
{
Value t_29794 = get(e_29771, NM(153), SITE(35255)); Value T5_29795 = get(e_29771, NM(1311), SITE(35256)); double off3_29796 = ({ double t56094 = (M_PI - num(v0_29772)); (t56094 - ({ double t56093 = G.TAU49_3064; (t56093 * Jround(({ double t56092 = (M_PI - num(v0_29772)); (t56092 / G.TAU49_3064); }))); })); }); double stay_29797 = ((((((off3_29796 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t56095 = e_29771; ({ const Value t56096[] = {Value(6.0)}; invoke(t56095, NM(158), SITE(35257), t56096, uint32_t(1)); }); }))))) * wide4_29750); double go4_29798 = (num(T5_29795) - 1.1); double k_29799 = (less(t_29794, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_29794) / 9.0)), 3.0)) : 1.0); double q2_29800 = (less(t_29794, Value(go4_29798), 1) ? Jpow(((num(t_29794) - go4_29798) / 1.1), 2.4) : 0.0); Value p_29801 = ({ Value t56098 = add(({ const Value t56097[] = {Value(((-d_29774) * (wide4_29750 + 0.1))), Value(stay_29797), Value(k_29799)}; call(G.mix3_257, undefined, t56097, uint32_t(3)); }), Value((((d_29774 * q2_29800) * 2.2) * wide4_29750))); f3409(t56098, (((el2_29775 + ((0.012 * std::sin((num(time_29748) * 0.6))) * (1.0 - q2_29800))) + (0.14 * (1.0 - k_29799))) + (0.5 * q2_29800)), turn6_29739, v0_29772); });
if (truthy(p_29801)) {
{
double r_29802 = (11.0 * big3_29740); const Value t56099 = listOf(p_29801); Value x_29803 = element(t56099, 0.0); Value y_29804 = element(t56099, 1.0);
if ((q2_29800 > 0.0)) {
{
(void)({ const Value t56101 = ({ const Value t56100[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1896, undefined, t56100, uint32_t(2)); }); set(c2_29742, NM(179), t56101, SITE(35258)); t56101; });
(void)({ const double t56102 = 2.0; set(c2_29742, NM(183), Value(t56102), SITE(35259)); t56102; });
(void)({ const Value t56103 = c2_29742; invoke(t56103, NM(180), SITE(35260), nullptr, uint32_t(0)); });
(void)({ const Value t56104 = c2_29742; ({ const Value t56105[] = {x_29803, y_29804}; invoke(t56104, NM(187), SITE(35261), t56105, uint32_t(2)); }); });
(void)({ const Value t56106 = c2_29742; ({ const Value t56107[] = {Value((num(x_29803) - (((d_29774 * 90.0) * big3_29740) * Jmin(1.0, (q2_29800 * 6.0))))), add(y_29804, Value(((22.0 * big3_29740) * Jmin(1.0, (q2_29800 * 6.0)))))}; invoke(t56106, NM(186), SITE(35262), t56107, uint32_t(2)); }); });
(void)({ const Value t56108 = c2_29742; invoke(t56108, NM(184), SITE(35263), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56109[] = {c2_29742, x_29803, add(y_29804, Value(2.0)), Value((r_29802 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_29748) * 1.7)))))}; call(G.lamp6_3083, undefined, t56109, uint32_t(6)); });
(void)({ const Value t56110 = c2_29742; invoke(t56110, NM(35), SITE(35264), nullptr, uint32_t(0)); });
(void)({ const Value t56111 = c2_29742; ({ const Value t56112[] = {x_29803, y_29804}; invoke(t56111, NM(201), SITE(35265), t56112, uint32_t(2)); }); });
(void)({ const Value t56113 = c2_29742; ({ const Value t56114[] = {Value(((-0.06) * d_29774))}; invoke(t56113, NM(650), SITE(35266), t56114, uint32_t(1)); }); });
(void)({ const Value t56115 = c2_29742; invoke(t56115, NM(180), SITE(35267), nullptr, uint32_t(0)); });
(void)({ const Value t56116 = c2_29742; ({ const Value t56117[] = {Value((-r_29802)), Value(0.0)}; invoke(t56116, NM(187), SITE(35268), t56117, uint32_t(2)); }); });
(void)({ const Value t56118 = c2_29742; ({ const Value t56119[] = {Value(((-r_29802) * 0.4)), Value(((-r_29802) * 0.34)), Value(0.0), Value(((-r_29802) * 0.36))}; invoke(t56118, NM(243), SITE(35269), t56119, uint32_t(4)); }); });
(void)({ const Value t56120 = c2_29742; ({ const Value t56121[] = {Value((r_29802 * 0.4)), Value(((-r_29802) * 0.34)), Value(r_29802), Value(0.0)}; invoke(t56120, NM(243), SITE(35270), t56121, uint32_t(4)); }); });
(void)({ const Value t56122 = c2_29742; ({ const Value t56123[] = {Value((r_29802 * 0.4)), Value((r_29802 * 0.2)), Value(0.0), Value((r_29802 * 0.21))}; invoke(t56122, NM(243), SITE(35271), t56123, uint32_t(4)); }); });
(void)({ const Value t56124 = c2_29742; ({ const Value t56125[] = {Value(((-r_29802) * 0.4)), Value((r_29802 * 0.2)), Value((-r_29802)), Value(0.0)}; invoke(t56124, NM(243), SITE(35272), t56125, uint32_t(4)); }); });
(void)({ const Value t56128 = ({ const Value t56126[] = {({ const Value t56127[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_29743, NM(293), SITE(35273)))))}; call(G.mixc2_1897, undefined, t56127, uint32_t(3)); })}; call(G.css2_1896, undefined, t56126, uint32_t(1)); }); set(c2_29742, NM(27), t56128, SITE(35274)); t56128; });
(void)({ const Value t56129 = c2_29742; invoke(t56129, NM(182), SITE(35275), nullptr, uint32_t(0)); });
(void)({ const Value t56131 = ({ const Value t56130[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1896, undefined, t56130, uint32_t(2)); }); set(c2_29742, NM(179), t56131, SITE(35276)); t56131; });
(void)({ const double t56132 = 0.8; set(c2_29742, NM(183), Value(t56132), SITE(35277)); t56132; });
(void)({ const Value t56133 = c2_29742; invoke(t56133, NM(184), SITE(35278), nullptr, uint32_t(0)); });
{ double i_29805 = 0.0;
for (; (i_29805 < 5.0); (i_29805 = (i_29805 + 1.0))) {
{
double a2_29806 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t56135 = (num(time_29748) * 2.2); (t56135 - (i_29805 * 1.1)); })))));
(void)({ const Value t56137 = ({ const Value t56136[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_29806)}; call(G.css2_1896, undefined, t56136, uint32_t(2)); }); set(c2_29742, NM(27), t56137, SITE(35279)); t56137; });
(void)({ const Value t56138 = c2_29742; ({ const Value t56139[] = {Value(((((i_29805 - 2.0) * r_29802) * 0.34) - 0.7)), Value((r_29802 * 0.06)), Value(1.4), Value(1.4)}; invoke(t56138, NM(46), SITE(35280), t56139, uint32_t(4)); }); });
}
} }
(void)({ const Value t56140 = c2_29742; invoke(t56140, NM(40), SITE(35281), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// slab 95336
Value f3438(Value K_30042, Value q2_30043, Value S37_30044, double k_30045) { Globals& G = *now_; 
Value X_30046 = element(get(q2_30043, NM(1622), SITE(35591)), k_30045); Value o_30047 = element(get(S37_30044, NM(143), SITE(35592)), k_30045); const Value t56745 = K_30042; needObject(t56745); Value c2_30048 = get(t56745, NM(160), SITE(35593)); const Value t56747 = ({ const Value t56746[] = {K_30042, X_30046}; call(G.quadOf_3113, undefined, t56746, uint32_t(2)); }); needObject(t56747); Value p_30049 = get(t56747, NM(254), SITE(35594)); Value quad2_30050 = get(t56747, NM(1663), SITE(35595)); double s2_30051 = (less(get(K_30042, NM(78), SITE(35596)), X_30046, 1) ? G.T2_3114 : (-G.T2_3114)); Value inner2_30052 = (truthy(get(q2_30043, NM(115), SITE(35598))) ? Value(equal(({ const Value t56748[] = {q2_30043, Value(Jmin((num(get(q2_30043, NM(1623), SITE(35597))) - 1.0), k_30045))}; call(G.role_3097, undefined, t56748, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face5_30053 = (truthy(inner2_30052) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_30054 = (G.HALF3_3088 * num(o_30047)); double z1_30055 = (num(G.Z1_3086) - 0.5);
(void)({ const Value t56749 = c2_30048; invoke(t56749, NM(35), SITE(35599), nullptr, uint32_t(0)); });
(void)({ const Value t56750 = c2_30048; invoke(t56750, NM(180), SITE(35600), nullptr, uint32_t(0)); });
(void)({ const Value t56751 = c2_30048; ({ Arr* t56752 = array(1); spread(t56752, ({ const Value t56753[] = {G.Z0_3085, Value(0.0), Value(s2_30051)}; call(p_30049, undefined, t56753, uint32_t(3)); })); const Value t56752r = invoke(t56751, NM(187), SITE(35601), t56752->a, uint32_t(t56752->n)); keep(t56752); t56752r; }); });
(void)({ const Value t56754 = c2_30048; ({ Arr* t56755 = array(1); spread(t56755, ({ const Value t56756[] = {Value(z1_30055), Value(0.0), Value(s2_30051)}; call(p_30049, undefined, t56756, uint32_t(3)); })); const Value t56755r = invoke(t56754, NM(186), SITE(35602), t56755->a, uint32_t(t56755->n)); keep(t56755); t56755r; }); });
(void)({ const Value t56757 = c2_30048; ({ Arr* t56758 = array(1); spread(t56758, ({ const Value t56759[] = {Value(z1_30055), Value(G.H3_3087), Value(s2_30051)}; call(p_30049, undefined, t56759, uint32_t(3)); })); const Value t56758r = invoke(t56757, NM(186), SITE(35603), t56758->a, uint32_t(t56758->n)); keep(t56758); t56758r; }); });
(void)({ const Value t56760 = c2_30048; ({ Arr* t56761 = array(1); spread(t56761, ({ const Value t56762[] = {G.Z0_3085, Value(G.H3_3087), Value(s2_30051)}; call(p_30049, undefined, t56762, uint32_t(3)); })); const Value t56761r = invoke(t56760, NM(186), SITE(35604), t56761->a, uint32_t(t56761->n)); keep(t56761); t56761r; }); });
(void)({ const Value t56763 = c2_30048; invoke(t56763, NM(185), SITE(35605), nullptr, uint32_t(0)); });
(void)({ const Value t56764 = c2_30048; invoke(t56764, NM(317), SITE(35606), nullptr, uint32_t(0)); });
for (Walk t56765(listed({listed({Value((-up6_30054)), Value(0.0)}), listed({Value((G.HALF3_3088 + up6_30054)), Value(1.0)})})); t56765.next();) { const Value t56766 = listOf(t56765.now()); Value y_30056 = element(t56766, 0.0); Value e_30057 = element(t56766, 1.0);
{
(void)({ const Value t56767[] = {G.Z0_3085, Value(z1_30055), y_30056, add(y_30056, Value(G.HALF3_3088)), ({ const Value t56768[] = {K_30042, face5_30053, Value((0.8 * num(({ const Value t56769[] = {K_30042}; call(G.soft5_3094, undefined, t56769, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56768, uint32_t(3)); }), Value(s2_30051)}; call(quad2_30050, undefined, t56767, uint32_t(6)); });
(void)({ const Value t56770[] = {G.Z0_3085, Value(z1_30055), (truthy(e_30057) ? y_30056 : Value((num(add(y_30056, Value(G.HALF3_3088))) - 0.16))), (truthy(e_30057) ? add(y_30056, Value(0.16)) : add(y_30056, Value(G.HALF3_3088))), ({ const Value t56771[] = {K_30042, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56771, uint32_t(3)); }), Value(s2_30051), Value(s2_30051), Value(0.0)}; call(quad2_30050, undefined, t56770, uint32_t(8)); });
Value h4_30058 = (truthy(e_30057) ? add(y_30056, Value(0.3)) : Value((num(add(y_30056, Value(G.HALF3_3088))) - 0.75)));
{ double i_30059 = 0.0;
for (; (i_30059 < 9.0); (i_30059 = (i_30059 + 1.0))) {
{
Value a2_30060 = ({ const Value t56773[] = {G.Z0_3085, Value(z1_30055), Value((i_30059 / 9.0))}; call(G.mix3_257, undefined, t56773, uint32_t(3)); }); Value b_30061 = ({ const Value t56774[] = {G.Z0_3085, Value(z1_30055), Value(((i_30059 + 0.5) / 9.0))}; call(G.mix3_257, undefined, t56774, uint32_t(3)); }); Value g_30062 = ({ const Value t56775[] = {G.Z0_3085, Value(z1_30055), Value(Jmin(1.0, ((i_30059 + 0.75) / 9.0)))}; call(G.mix3_257, undefined, t56775, uint32_t(3)); }); Value d_30063 = ({ const Value t56776[] = {G.Z0_3085, Value(z1_30055), Value(((i_30059 + 0.25) / 9.0))}; call(G.mix3_257, undefined, t56776, uint32_t(3)); });
(void)({ const Value t56777 = c2_30048; invoke(t56777, NM(180), SITE(35607), nullptr, uint32_t(0)); });
(void)({ const Value t56778 = c2_30048; ({ Arr* t56779 = array(1); spread(t56779, ({ const Value t56780[] = {a2_30060, h4_30058, Value(s2_30051)}; call(p_30049, undefined, t56780, uint32_t(3)); })); const Value t56779r = invoke(t56778, NM(187), SITE(35608), t56779->a, uint32_t(t56779->n)); keep(t56779); t56779r; }); });
(void)({ const Value t56781 = c2_30048; ({ Arr* t56782 = array(1); spread(t56782, ({ const Value t56783[] = {b_30061, h4_30058, Value(s2_30051)}; call(p_30049, undefined, t56783, uint32_t(3)); })); const Value t56782r = invoke(t56781, NM(186), SITE(35609), t56782->a, uint32_t(t56782->n)); keep(t56782); t56782r; }); });
(void)({ const Value t56784 = c2_30048; ({ Arr* t56785 = array(1); spread(t56785, ({ const Value t56786[] = {g_30062, add(h4_30058, Value(0.45)), Value(s2_30051)}; call(p_30049, undefined, t56786, uint32_t(3)); })); const Value t56785r = invoke(t56784, NM(186), SITE(35610), t56785->a, uint32_t(t56785->n)); keep(t56785); t56785r; }); });
(void)({ const Value t56787 = c2_30048; ({ Arr* t56788 = array(1); spread(t56788, ({ const Value t56789[] = {d_30063, add(h4_30058, Value(0.45)), Value(s2_30051)}; call(p_30049, undefined, t56789, uint32_t(3)); })); const Value t56788r = invoke(t56787, NM(186), SITE(35611), t56788->a, uint32_t(t56788->n)); keep(t56788); t56788r; }); });
(void)({ const Value t56790 = c2_30048; invoke(t56790, NM(185), SITE(35612), nullptr, uint32_t(0)); });
(void)({ const Value t56793 = ({ const Value t56791[] = {K_30042, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t56792[] = {K_30042}; call(G.soft5_3094, undefined, t56792, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56791, uint32_t(3)); }); set(c2_30048, NM(27), t56793, SITE(35613)); t56793; });
(void)({ const Value t56794 = c2_30048; invoke(t56794, NM(182), SITE(35614), nullptr, uint32_t(0)); });
}
} }
for (Walk t56795(listed({Value(0.9), Value(1.5), Value(2.1)})); t56795.next();) { Value r_30064 = t56795.now();
{
Value hh_30065 = (truthy(e_30057) ? add(add(y_30056, r_30064), Value(0.2)) : Value(((num(add(y_30056, Value(G.HALF3_3088))) - num(r_30064)) - 0.4)));
(void)({ const Value t56796[] = {G.Z0_3085, Value(z1_30055), hh_30065, add(hh_30065, Value(0.14)), ({ const Value t56797[] = {K_30042, ({ const Value t56798 = face5_30053; ({ const Value t56799[] = {Value(function(w3439, "", 1, {}, 2))}; invoke(t56798, NM(16), SITE(35615), t56799, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3095, undefined, t56797, uint32_t(3)); }), Value(s2_30051), Value(s2_30051), Value(0.3)}; call(quad2_30050, undefined, t56796, uint32_t(8)); });
}
}
}
}
(void)({ const Value t56801 = ({ const Value t56800[] = {K_30042, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56800, uint32_t(3)); }); set(c2_30048, NM(27), t56801, SITE(35616)); t56801; });
for (Walk t56802(listed({Value(((G.HALF3_3088 + up6_30054) + 0.5)), Value(((G.HALF3_3088 + up6_30054) + 2.2)), Value(((G.HALF3_3088 - up6_30054) - 0.6))})); t56802.next();) { Value y_30067 = t56802.now();
{
const Value t56804 = listOf(({ const Value t56803[] = {Value(z1_30055), y_30067, Value(s2_30051)}; call(p_30049, undefined, t56803, uint32_t(3)); })); Value x_30068 = element(t56804, 0.0); Value yy_30069 = element(t56804, 1.0);
(void)({ const Value t56805 = c2_30048; invoke(t56805, NM(180), SITE(35617), nullptr, uint32_t(0)); });
(void)({ const Value t56806 = c2_30048; ({ const Value t56807[] = {x_30068, yy_30069, Value(Jmax(1.0, ({ double t56808 = (0.16 * num(get(K_30042, NM(202), SITE(35618)))); (t56808 / num(add(Value(z1_30055), get(K_30042, NM(314), SITE(35619))))); }))), Value(0.0), Value(7.0)}; invoke(t56806, NM(196), SITE(35620), t56807, uint32_t(5)); }); });
(void)({ const Value t56809 = c2_30048; invoke(t56809, NM(182), SITE(35621), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56810 = c2_30048; invoke(t56810, NM(40), SITE(35622), nullptr, uint32_t(0)); });
return undefined;
}
// r 99026
Value f3602(double n3_31360, Value s2_31338) { Globals& G = *now_; 
return ({ const Value t59636[] = {s2_31338, Value(n3_31360), Value(31.0)}; call(G.hash_260, undefined, t59636, uint32_t(3)); });
}
// function 99089
Value w3611(const Call& c) { (void)c;     Value v_31410 = c[0]; 
return Value((num(v_31410) * 0.9));
}
// function 99464
Value w3659(const Call& c) { (void)c;     Value q2_31676 = c[0]; 
return Value(equal(({ Value t60475; t60475 = ({ const Value t60476 = q2_31676; if (t60476.none()) goto L60474; get(t60476, NM(122), SITE(37646)); }); L60474: t60475; }), TX(2279)));
}
// plaza 100268
Value f3724(Value K_32149, Value i_32150, Value T5_32151) { Globals& G = *now_; 
Value P15_32152 = ({ const Value t61688[] = {K_32149, T5_32151}; call(G.at7_3349, undefined, t61688, uint32_t(2)); }); Value f3_32153 = ({ const Value t61689[] = {K_32149}; call(G.near6_2510, undefined, t61689, uint32_t(1)); }); const Value t61690 = K_32149; needObject(t61690); Value L3_32154 = get(t61690, NM(192), SITE(38248)); Value s2_32155 = get(i_32150, NM(137), SITE(38249));
(void)({ const Value t61691 = P15_32152; ({ const Value t61692[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t61693[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_32153, undefined, t61693, uint32_t(1)); })}; invoke(t61691, NM(113), SITE(38250), t61692, uint32_t(5)); }); });
(void)({ const Value t61694 = P15_32152; ({ const Value t61695[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t61696 = K_32149; ({ const Value t61697[] = {({ const Value t61698 = K_32149; ({ const Value t61699[] = {({ const Value t61700 = K_32149; ({ const Value t61701[] = {({ const Value t61702 = L3_32154; ({ const Value t61703[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t61702, NM(297), SITE(38251), t61703, uint32_t(1)); }); }), get(L3_32154, NM(303), SITE(38252)), Value(0.35)}; invoke(t61700, NM(264), SITE(38253), t61701, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t61704[] = {K_32149}; call(G.eve3_3242, undefined, t61704, uint32_t(1)); }))))}; invoke(t61698, NM(264), SITE(38254), t61699, uint32_t(3)); }); })}; invoke(t61696, NM(263), SITE(38255), t61697, uint32_t(1)); }); })}; invoke(t61694, NM(113), SITE(38256), t61695, uint32_t(5)); }); });
(void)({ const Value t61705 = P15_32152; ({ const Value t61706[] = {({ const Value t61707 = global(NM(175), SITE(38257)); ({ const Value t61708[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w3725, "", 2, {}, 2))}; invoke(t61707, NM(131), SITE(38258), t61708, uint32_t(2)); }); }), ({ const Value t61709[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_32153, undefined, t61709, uint32_t(1)); }), Value(1.2)}; invoke(t61705, NM(276), SITE(38259), t61706, uint32_t(3)); }); });
(void)({ const Value t61710 = P15_32152; ({ const Value t61711[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t61712[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_32153, undefined, t61712, uint32_t(1)); })}; invoke(t61710, NM(113), SITE(38260), t61711, uint32_t(5)); }); });
(void)({ const Value t61713 = P15_32152; ({ const Value t61714[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t61715 = K_32149; ({ const Value t61716[] = {({ const Value t61717 = K_32149; ({ const Value t61718[] = {({ const Value t61719 = L3_32154; ({ const Value t61720[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t61719, NM(297), SITE(38261), t61720, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t61721[] = {K_32149}; call(G.eve3_3242, undefined, t61721, uint32_t(1)); })))))}; invoke(t61717, NM(264), SITE(38262), t61718, uint32_t(3)); }); })}; invoke(t61715, NM(263), SITE(38263), t61716, uint32_t(1)); }); })}; invoke(t61713, NM(113), SITE(38264), t61714, uint32_t(5)); }); });
const Value t61722 = K_32149; needObject(t61722); Value c2_32156 = get(t61722, NM(160), SITE(38265));
(void)({ const double t61723 = Jmax(2.0, (0.55 * num(get(P15_32152, NM(265), SITE(38266))))); set(c2_32156, NM(183), Value(t61723), SITE(38267)); t61723; });
(void)({ const Value t61725 = ({ const Value t61724[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_32153, undefined, t61724, uint32_t(1)); }); set(c2_32156, NM(179), t61725, SITE(38268)); t61725; });
(void)({ const Value t61726 = c2_32156; invoke(t61726, NM(180), SITE(38269), nullptr, uint32_t(0)); });
(void)({ const Value t61727 = c2_32156; ({ const Value t61728[] = {({ const Value t61729 = P15_32152; ({ const Value t61730[] = {Value((-9.6))}; invoke(t61729, NM(114), SITE(38270), t61730, uint32_t(1)); }); }), ({ const Value t61731 = P15_32152; ({ const Value t61732[] = {Value(2.9)}; invoke(t61731, NM(271), SITE(38271), t61732, uint32_t(1)); }); }), Value((2.3 * num(get(P15_32152, NM(265), SITE(38272))))), Value((2.4 * num(get(P15_32152, NM(265), SITE(38273))))), Value(0.5), Value(0.0), Value(G.TAU53_3221)}; invoke(t61727, NM(181), SITE(38274), t61728, uint32_t(7)); }); });
(void)({ const Value t61733 = c2_32156; invoke(t61733, NM(184), SITE(38275), nullptr, uint32_t(0)); });
(void)({ const double t61734 = 0.9; set(c2_32156, NM(183), Value(t61734), SITE(38276)); t61734; });
(void)({ const Value t61735[] = {K_32149, P15_32152, listed({listed({Value((-19.5)), Value(8.0), TX(2332)}), listed({Value(9.6), Value(7.0), TX(2332)}), listed({Value(14.4), Value(8.4), TX(2332)}), listed({Value(19.6), Value(7.4), TX(2318)})}), s2_32155}; call(G.trees_3354, undefined, t61735, uint32_t(4)); });
for (Walk t61736(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t61736.next();) { Value a2_32160 = t61736.now();
(void)({ const Value t61737 = P15_32152; ({ const Value t61738[] = {Value((num(a2_32160) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t61739[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_32153, undefined, t61739, uint32_t(1)); })}; invoke(t61737, NM(113), SITE(38277), t61738, uint32_t(5)); }); });
}
Value t_32157 = ({ const Value t61740[] = {K_32149}; call(G.hourOf_3231, undefined, t61740, uint32_t(1)); });
if ((less(t_32157, Value(7.0), 1) && less(t_32157, Value(21.0), 0))) {
(void)({ const Value t61741[] = {K_32149, add(get(i_32150, NM(78), SITE(38278)), Value(4.0)), Value((num(get(i_32150, NM(139), SITE(38279))) - 0.6)), Value((4.0 + ((less(t_32157, Value(11.5), 1) && less(t_32157, Value(13.5), 0)) ? 4.0 : 0.0))), s2_32155, Value(26.0), made(SHAPE(580), {TX(2375)})}; call(G.crowd_3351, undefined, t61741, uint32_t(7)); });
}
return undefined;
}
Value w3724(const Call& c) { (void)c;  return Value(f3724(c[0], c[1], c[2])); }
// farwall 101749
Value f3772(Value K_32568) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62969 = get(K_32568, NM(400), SITE(38867)); element(t62969, get(K_32568, NM(401), SITE(38868))); }), NM(1182), SITE(38869))) && !truthy(get(({ Value t62970 = get(K_32568, NM(400), SITE(38870)); element(t62970, get(K_32568, NM(403), SITE(38871))); }), NM(1182), SITE(38872))))) {
return undefined;
}
const Value t62971 = K_32568; needObject(t62971); Value L3_32569 = get(t62971, NM(192), SITE(38873)); Value css12_32570 = get(t62971, NM(263), SITE(38874)); Value mixc17_32571 = get(t62971, NM(264), SITE(38875)); Value f3_32572 = get(t62971, NM(202), SITE(38876)); Value dz_32573 = get(t62971, NM(314), SITE(38877)); Value PX_32574 = get(t62971, NM(323), SITE(38878)); Value PY_32575 = get(t62971, NM(324), SITE(38879)); Value world_32576 = get(t62971, NM(150), SITE(38880)); Value c2_32577 = get(t62971, NM(160), SITE(38881)); Value z_32578 = add(get(K_32568, NM(1510), SITE(38882)), Value(0.7)); double m3_32579 = (num(f3_32572) / num(add(z_32578, dz_32573))); Value F7_32580 = ({ const Value t62972[] = {K_32568}; call(G.near6_2510, undefined, t62972, uint32_t(1)); }); double thin2_32581 = (1.0 - (0.8 * num(({ const Value t62973[] = {Value(((num(get(K_32568, NM(398), SITE(38883))) * m3_32579) / 14.0))}; call(G.clamp4_256, undefined, t62973, uint32_t(1)); }))));
for (Walk t62974(({ const Value t62976[] = {K_32568, Value(10.0), Value(function(w3773, "", 1, {K_32568}, 2))}; call(G.runs2_3381, undefined, t62976, uint32_t(3)); })); t62974.next();) { const Value t62975 = listOf(t62974.now()); Value a2_32583 = element(t62975, 0.0); Value b_32584 = element(t62975, 1.0);
{
(void)({ const Value t62977[] = {K_32568, a2_32583, b_32584, z_32578, Value((-0.2)), Value(1.05), ({ const Value t62978[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F7_32580, undefined, t62978, uint32_t(1)); })}; call(G.band3_3382, undefined, t62977, uint32_t(7)); });
(void)({ const Value t62979[] = {K_32568, a2_32583, b_32584, z_32578, Value(0.93), Value(1.05), ({ const Value t62980[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F7_32580, undefined, t62980, uint32_t(1)); })}; call(G.band3_3382, undefined, t62979, uint32_t(7)); });
for (Walk t62981(({ const Value t62983[] = {K_32568, Value(10.0), Value(function(w3774, "", 1, {a2_32583, b_32584, world_32576}, 2))}; call(G.runs2_3381, undefined, t62983, uint32_t(3)); })); t62981.next();) { const Value t62982 = listOf(t62981.now()); Value p_32586 = element(t62982, 0.0); Value q2_32587 = element(t62982, 1.0);
{
bool clear2_32588 = less(({ const Value t62984[] = {get(world_32576, NM(137), SITE(38884)), Value(4812.0), Value(std::floor((num(p_32586) / 400.0)))}; call(G.hash_260, undefined, t62984, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t62985[] = {K_32568, p_32586, q2_32587, z_32578, Value(1.05), Value(3.1), (clear2_32588 ? ({ const Value t62986[] = {({ const Value t62987[] = {({ const Value t62988 = L3_32569; ({ const Value t62989[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t62988, NM(297), SITE(38885), t62989, uint32_t(1)); }); }), get(L3_32569, NM(303), SITE(38886)), Value(0.5)}; call(mixc17_32571, undefined, t62987, uint32_t(3)); }), Value(0.34)}; call(css12_32570, undefined, t62986, uint32_t(2)); }) : ({ const Value t62990[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F7_32580, undefined, t62990, uint32_t(1)); }))}; call(G.band3_3382, undefined, t62985, uint32_t(7)); });
if (!clear2_32588) {
(void)({ const Value t62991[] = {K_32568, p_32586, q2_32587, z_32578, Value(1.7), Value(1.86), ({ const Value t62992[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F7_32580, undefined, t62992, uint32_t(1)); })}; call(G.band3_3382, undefined, t62991, uint32_t(7)); });
}
(void)({ const Value t62993[] = {K_32568, p_32586, q2_32587, z_32578, Value(4.0), Value(1.05), Value(3.15), ({ const Value t62994[] = {({ const Value t62995[] = {({ const Value t62996 = L3_32569; ({ const Value t62997[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62996, NM(297), SITE(38887), t62997, uint32_t(1)); }); }), get(L3_32569, NM(79), SITE(38888)), Value(0.2)}; call(mixc17_32571, undefined, t62995, uint32_t(3)); }), Value((0.75 * thin2_32581))}; call(css12_32570, undefined, t62994, uint32_t(2)); }), Value(1.1)}; call(G.posts_3383, undefined, t62993, uint32_t(9)); });
(void)({ const Value t62998[] = {K_32568, p_32586, q2_32587, z_32578, Value(3.05), Value(3.2), ({ const Value t62999[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F7_32580, undefined, t62999, uint32_t(1)); })}; call(G.band3_3382, undefined, t62998, uint32_t(7)); });
}
}
(void)({ const Value t63000[] = {K_32568, a2_32583, b_32584, z_32578, Value(8.0), Value(0.0), Value(0.95), ({ const Value t63001[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_32581))}; call(css12_32570, undefined, t63001, uint32_t(2)); }), Value(1.0)}; call(G.posts_3383, undefined, t63000, uint32_t(9)); });
{ double X_32589 = (std::ceil((num(a2_32583) / 40.0)) * 40.0);
for (; less(Value(X_32589), b_32584, 0); (void)(X_32589 = (X_32589 + 40.0))) {
{
Value x_32590 = ({ const Value t63003[] = {Value(X_32589), z_32578}; call(PX_32574, undefined, t63003, uint32_t(2)); }); Value y_32591 = ({ const Value t63004[] = {add(({ const Value t63005 = world_32576; ({ const Value t63006[] = {Value(X_32589)}; invoke(t63005, NM(42), SITE(38889), t63006, uint32_t(1)); }); }), Value(9.4)), z_32578}; call(PY_32575, undefined, t63004, uint32_t(2)); });
(void)({ const Value t63007 = c2_32577; invoke(t63007, NM(180), SITE(38890), nullptr, uint32_t(0)); });
(void)({ const Value t63008 = c2_32577; ({ const Value t63009[] = {x_32590, ({ const Value t63010[] = {add(({ const Value t63011 = world_32576; ({ const Value t63012[] = {Value(X_32589)}; invoke(t63011, NM(42), SITE(38891), t63012, uint32_t(1)); }); }), Value(1.0)), z_32578}; call(PY_32575, undefined, t63010, uint32_t(2)); })}; invoke(t63008, NM(187), SITE(38892), t63009, uint32_t(2)); }); });
(void)({ const Value t63013 = c2_32577; ({ const Value t63014[] = {x_32590, y_32591}; invoke(t63013, NM(186), SITE(38893), t63014, uint32_t(2)); }); });
(void)({ const Value t63015 = c2_32577; ({ const Value t63016[] = {x_32590, Value((num(y_32591) - (0.7 * m3_32579))), add(x_32590, Value((1.9 * m3_32579))), Value((num(y_32591) - (0.8 * m3_32579)))}; invoke(t63015, NM(243), SITE(38894), t63016, uint32_t(4)); }); });
(void)({ const Value t63018 = ({ const Value t63017[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F7_32580, undefined, t63017, uint32_t(1)); }); set(c2_32577, NM(179), t63018, SITE(38895)); t63018; });
(void)({ const double t63019 = 1.5; set(c2_32577, NM(183), Value(t63019), SITE(38896)); t63019; });
(void)({ const Value t63020 = c2_32577; invoke(t63020, NM(184), SITE(38897), nullptr, uint32_t(0)); });
(void)({ const Value t63026 = ({ const Value t63021[] = {({ const Value t63022[] = {({ const Value t63023 = L3_32569; ({ const Value t63024[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t63023, NM(297), SITE(38898), t63024, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t63025[] = {K_32568}; call(G.eve3_3242, undefined, t63025, uint32_t(1)); })}; call(mixc17_32571, undefined, t63022, uint32_t(3)); })}; call(css12_32570, undefined, t63021, uint32_t(1)); }); set(c2_32577, NM(27), t63026, SITE(38899)); t63026; });
(void)({ const Value t63027 = c2_32577; ({ const Value t63028[] = {add(x_32590, Value((1.5 * m3_32579))), Value((num(y_32591) - (0.92 * m3_32579))), Value((1.1 * m3_32579)), Value((0.2 * m3_32579))}; invoke(t63027, NM(46), SITE(38900), t63028, uint32_t(4)); }); });
if (less(({ const Value t63029[] = {K_32568}; call(G.eve3_3242, undefined, t63029, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63030[] = {K_32568, add(x_32590, Value((2.0 * m3_32579))), Value((num(y_32591) - (0.7 * m3_32579))), Value((3.6 * m3_32579)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t63031[] = {K_32568}; call(G.eve3_3242, undefined, t63031, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t63030, uint32_t(6)); });
}
}
} }
if (less(({ const Value t63032[] = {K_32568}; call(G.eve3_3242, undefined, t63032, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_32592 = (std::ceil((num(a2_32583) / 8.0)) * 8.0);
for (; less(Value(X_32592), b_32584, 0); (void)(X_32592 = (X_32592 + 8.0))) {
{
(void)({ const Value t63036 = ({ const Value t63034[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t63035[] = {K_32568}; call(G.eve3_3242, undefined, t63035, uint32_t(1)); }))) * thin2_32581))}; call(css12_32570, undefined, t63034, uint32_t(2)); }); set(c2_32577, NM(27), t63036, SITE(38901)); t63036; });
(void)({ const Value t63037 = c2_32577; ({ const Value t63038[] = {Value((num(({ const Value t63039[] = {Value(X_32592), z_32578}; call(PX_32574, undefined, t63039, uint32_t(2)); })) - 1.0)), ({ const Value t63040[] = {add(({ const Value t63041 = world_32576; ({ const Value t63042[] = {Value(X_32592)}; invoke(t63041, NM(42), SITE(38902), t63042, uint32_t(1)); }); }), Value(0.8)), z_32578}; call(PY_32575, undefined, t63040, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t63037, NM(46), SITE(38903), t63038, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// walls 104650
Value f3794(Value c2_32760, double W9_32761, double H6_32762, double k_32763, double k2_32764, Value m3_32765, double ox_32766, double oy_32767) { 
Value d_32768 = get(({ const Value t63436 = c2_32760; ({ const Value t63437[] = {Value(0.0), Value(0.0), Value(W9_32761), Value(H6_32762)}; invoke(t63436, NM(592), SITE(39133), t63437, uint32_t(4)); }); }), NM(587), SITE(39134)); double step4_32769 = Jmax(1.0, Jround(((k_32763 * num(m3_32765)) * 0.5))); double foot8_32770 = std::floor(Jmin((H6_32762 - 1.0), Jround((oy_32767 * k2_32764)))); Value top3_32771 = Value(array()); Value out10_32772 = Value(array());
{ double x_32778 = 0.0;
for (; (x_32778 < W9_32761); (void)(x_32778 = (x_32778 + step4_32769))) {
{
double y_32779 = 0.0;
while (((y_32779 < foot8_32770) && less(element(d_32768, ((({ double t63439 = (y_32779 * W9_32761); (t63439 + x_32778); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_32779 = (y_32779 + 1.0));
}
double full_32780 = 0.0;
{ double e_32782 = y_32779;
for (; (e_32782 < foot8_32770); (void)(e_32782 = (e_32782 + 4.0))) {
if (less(element(d_32768, ((({ double t63441 = (e_32782 * W9_32761); (t63441 + x_32778); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_32780 = (full_32780 + 1.0));
}
} }
bool solid3_32781 = ({ double t63442 = (full_32780 * 4.0); (t63442 > ((foot8_32770 - y_32779) * 0.8)); });
(void)({ const Value t63443 = top3_32771; ({ const Value t63444[] = {Value((solid3_32781 ? (((foot8_32770 - y_32779) / k2_32764) / num(m3_32765)) : 0.0))}; invoke(t63443, NM(2), SITE(39135), t63444, uint32_t(1)); }); });
}
} }
Value raw_32773 = ({ const Value t63445 = top3_32771; invoke(t63445, NM(232), SITE(39136), nullptr, uint32_t(0)); }); double n3_32774 = Jmax(2.0, Jround((((2.6 * k_32763) * num(m3_32765)) / step4_32769))); Value low9_32775 = ({ const Value t63446 = top3_32771; ({ const Value t63447[] = {Value(function(w3795, "", 2, {Value(n3_32774), top3_32771}, 2))}; invoke(t63446, NM(16), SITE(39137), t63447, uint32_t(1)); }); });
{ double i_32787 = 0.0;
for (; ({ double t63449 = i_32787; less(Value(t63449), lengthOf(top3_32771, SITE(39138)), 0); }); (i_32787 = (i_32787 + 1.0))) {
{
double v_32788 = 0.0;
{ double e_32789 = Jmax(0.0, ((i_32787 - n3_32774) + 1.0));
for (; ({ double t63451 = e_32789; (t63451 <= i_32787); }); (e_32789 = (e_32789 + 1.0))) {
(void)(v_32788 = ({ double t63452 = v_32788; Jmax(t63452, num(element(low9_32775, e_32789))); }));
} }
(void)({ double t63454 = i_32787; ({ const double t63453 = v_32788; put(top3_32771, Value(t63454), Value(t63453)); t63453; }); });
}
} }
Value thin2_32776 = Value(array());
{ double i_32790 = 0.0;
for (; ({ double t63456 = i_32790; less(Value(t63456), lengthOf(raw_32773, SITE(39139)), 0); }); (i_32790 = (i_32790 + 1.0))) {
if ((less(element(raw_32773, i_32790), Value(3.5), 1) && less(element(top3_32771, i_32790), Value(2.0), 0))) {
{
double e_32791 = i_32790;
while (((({ double t63457 = (e_32791 + 1.0); less(Value(t63457), lengthOf(raw_32773, SITE(39140)), 0); }) && less(element(raw_32773, (e_32791 + 1.0)), Value(3.5), 1)) && less(element(top3_32771, (e_32791 + 1.0)), Value(2.0), 0))) {
(e_32791 = (e_32791 + 1.0));
}
(void)({ const Value t63458 = thin2_32776; ({ const Value t63459[] = {listed({Value(((((((({ double t63460 = i_32790; (t63460 + e_32791); }) + 1.0) / 2.0) * step4_32769) / k_32763) - ox_32766) / num(m3_32765))), ({ const Value t63461 = global(NM(14), SITE(39141)); ({ Arr* t63462 = array(1); spread(t63462, ({ const Value t63463 = raw_32773; ({ const Value t63464[] = {Value(i_32790), Value((e_32791 + 1.0))}; invoke(t63463, NM(232), SITE(39142), t63464, uint32_t(2)); }); })); const Value t63462r = invoke(t63461, NM(251), SITE(39143), t63462->a, uint32_t(t63462->n)); keep(t63462); t63462r; }); })})}; invoke(t63458, NM(2), SITE(39144), t63459, uint32_t(1)); }); });
(void)(i_32790 = e_32791);
}
}
} }
(void)({ const Value t63466 = made(SHAPE(592), {Value(((-ox_32766) / num(m3_32765))), Value(((step4_32769 / k_32763) / num(m3_32765))), ({ const Value t63465 = top3_32771; invoke(t63465, NM(232), SITE(39145), nullptr, uint32_t(0)); }), thin2_32776}); set(out10_32772, NM(431), t63466, SITE(39146)); t63466; });

{ double i_32806 = 1.0;
for (; ({ double t63468 = i_32806; less(Value(t63468), lengthOf(top3_32771, SITE(39147)), 0); }); (i_32806 = (i_32806 + 1.0))) {
for (Walk t63469(listed({Value(1.0), Value((-1.0))})); t63469.next();) { Value s2_32807 = t63469.now();
{
Value a2_32808 = (less(s2_32807, Value(0.0), 1) ? element(top3_32771, (i_32806 - 1.0)) : element(top3_32771, i_32806)); Value b_32809 = (less(s2_32807, Value(0.0), 1) ? element(top3_32771, i_32806) : element(top3_32771, (i_32806 - 1.0)));
if ((((num(b_32809) - num(a2_32808)) < 1.6) || less(b_32809, Value(2.5), 0))) {
continue;
}
double x_32810 = Jmin((W9_32761 - 1.0), Jmax(0.0, ((less(s2_32807, Value(0.0), 1) ? (i_32806 + 1.0) : (i_32806 - 2.0)) * step4_32769)));
Value up6_32811 = f3796(x_32810, s2_32807, 3.4, (num(b_32809) * 0.85), k_32763, m3_32765, k2_32764, foot8_32770, W9_32761, d_32768);
if (truthy(f3797(up6_32811))) {
continue;
}
Value l0_32813 = f3796(x_32810, s2_32807, 0.7, 2.5, k_32763, m3_32765, k2_32764, foot8_32770, W9_32761, d_32768); Value low10_32815 = (truthy(({ const bool t63478 = !truthy(up6_32811); t63478 ? Value(t63478) : ({ const Value t63477 = ({ const Value t63471 = l0_32813; !truthy(t63471) ? t63471 : Value(({ Value t63470 = f3798(l0_32813); less(t63470, add(f3798(up6_32811), Value(20.0)), 1); })); }); !truthy(t63477) ? t63477 : Value((({ Value t63476 = ({ const Value t63472 = global(NM(14), SITE(39148)); ({ Arr* t63473 = array(1); spread(t63473, l0_32813); const Value t63473r = invoke(t63472, NM(251), SITE(39149), t63473->a, uint32_t(t63473->n)); keep(t63473); t63473r; }); }); (num(t63476) - num(({ const Value t63474 = global(NM(14), SITE(39150)); ({ Arr* t63475 = array(1); spread(t63475, l0_32813); const Value t63475r = invoke(t63474, NM(252), SITE(39151), t63475->a, uint32_t(t63475->n)); keep(t63475); t63475r; }); }))); }) < 90.0)); }); })) ? l0_32813 : up6_32811);
if (truthy(low10_32815)) {
(void)({ const Value t63479 = out10_32772; ({ const Value t63480[] = {listed({Value(((((i_32806 * step4_32769) / k_32763) - ox_32766) / num(m3_32765))), b_32809, ({ const Value t63481 = up6_32811; truthy(t63481) ? t63481 : low10_32815; }), s2_32807, low10_32815})}; invoke(t63479, NM(2), SITE(39152), t63480, uint32_t(1)); }); });
}
}
}
} }
return out10_32772;
}
// function 104814
Value w3811(const Call& c) { (void)c;   const Value w_32896 = c.fn->held_()[0]; const double S03_32893 = num(c.fn->held_()[1]); const Value len2_32894 = c.fn->held_()[2];  Value u_32899 = c[0]; 
return Value(less(({ const Value t63654 = w_32896; ({ const Value t63655[] = {Value((S03_32893 + (num(u_32899) * num(len2_32894)))), Value(function(w3812, "", 1, {}, 2))}; invoke(t63654, NM(329), SITE(39210), t63655, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 105226
Value w3875(const Call& c) { (void)c;   Box* m3_33495 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_33472 = c.fn->held_()[1]; Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33474 = c.fn->held_()[3];  Value e_33497 = c[0]; 
return f3869(({ Value t64509 = add(Value(10.0), e_33497); add(t64509, Value((50.0 * num(m3_33495->v)))); }), sd_33472, s2_33475, side7_33474);
}
// rail3 105313
Value f3892(double k_33608, double y02_33609, double y12_33610, Value col_33611, Value L3_33564, Value R5_33574, Value p_33594, Value q2_33595, Value side7_33602, Value at__33566) { 
return ({ const Value t64697 = L3_33564; ({ const Value t64698[] = {f3887(p_33594, ({ const Value t64699 = f3890(k_33608, side7_33602); ({ const Value t64700[] = {p_33594}; call(t64699, undefined, t64700, uint32_t(1)); }); }), Value(y02_33609), at__33566), f3887(q2_33595, ({ const Value t64701 = f3890(k_33608, side7_33602); ({ const Value t64702[] = {q2_33595}; call(t64701, undefined, t64702, uint32_t(1)); }); }), Value(y02_33609), at__33566), f3887(q2_33595, ({ const Value t64703 = f3890(k_33608, side7_33602); ({ const Value t64704[] = {q2_33595}; call(t64703, undefined, t64704, uint32_t(1)); }); }), Value(y12_33610), at__33566), f3887(p_33594, ({ const Value t64705 = f3890(k_33608, side7_33602); ({ const Value t64706[] = {p_33594}; call(t64705, undefined, t64706, uint32_t(1)); }); }), Value(y12_33610), at__33566), col_33611, Value(3.0)}; invoke(t64697, NM(1663), SITE(39829), t64698, uint32_t(6)); }); });
}
// wide4 105607
Value f3926(Value A3_33912, Value N8_33824) { 
return ({ const Value t65280 = A3_33912; ({ const Value t65281[] = {Value(function(w3927, "", 2, {A3_33912, N8_33824}, 2))}; invoke(t65280, NM(16), SITE(40248), t65281, uint32_t(1)); }); });
}
// band7 107199
Value f4085(Value e_34829, Value s0_34830, Value s1_34831, Value h0_34832, Value h1_34833, double d0_34834, double d1_34835, Value c0_34836, Value c1_34837, double k_34838, double grit_34839, Value L3_34769, Value C6_34776, Value sc_34768, Value out10_34770, Value t_34771, Value K_34775) { if (missing(k_34838)) k_34838 = 18.0; if (missing(grit_34839)) grit_34839 = 0.0; 
Value p_34840 = f4075(s0_34830, C6_34776, sc_34768, out10_34770); Value q2_34841 = f4075(s1_34831, C6_34776, sc_34768, out10_34770); Value A3_34842 = f4076(p_34840, Value(({ Value t67123 = f4077(p_34840, e_34829); (num(t67123) - (num(e_34829) * d0_34834)); })), h0_34832, out10_34770); Value B13_34843 = f4076(q2_34841, Value(({ Value t67124 = f4077(q2_34841, e_34829); (num(t67124) - (num(e_34829) * d0_34834)); })), h0_34832, out10_34770); Value D10_34844 = f4076(q2_34841, Value(({ Value t67125 = f4077(q2_34841, e_34829); (num(t67125) - (num(e_34829) * d1_34835)); })), h1_34833, out10_34770); Value E2_34845 = f4076(p_34840, Value(({ Value t67126 = f4077(p_34840, e_34829); (num(t67126) - (num(e_34829) * d1_34835)); })), h1_34833, out10_34770); double a0_34846 = (truthy(grit_34839) ? f4084(s0_34830, t_34771, K_34775) : 0.0); double a1_34847 = (truthy(grit_34839) ? f4084(s1_34831, t_34771, K_34775) : 0.0); Value g0_34848 = (truthy(grit_34839) ? h0_34832 : Value(0.0)); Value g1_34849 = (truthy(grit_34839) ? h1_34833 : Value(0.0));
(void)({ const Value t67127 = L3_34769; ({ const Value t67128[] = {A3_34842, c0_34836, Value(k_34838), Value(a0_34846), g0_34848}; invoke(t67127, NM(477), SITE(41456), t67128, uint32_t(5)); }); });
(void)({ const Value t67129 = L3_34769; ({ const Value t67130[] = {B13_34843, c1_34837, Value(k_34838), Value(a1_34847), g0_34848}; invoke(t67129, NM(477), SITE(41457), t67130, uint32_t(5)); }); });
(void)({ const Value t67131 = L3_34769; ({ const Value t67132[] = {D10_34844, c1_34837, Value(k_34838), Value(a1_34847), g1_34849}; invoke(t67131, NM(477), SITE(41458), t67132, uint32_t(5)); }); });
(void)({ const Value t67133 = L3_34769; ({ const Value t67134[] = {A3_34842, c0_34836, Value(k_34838), Value(a0_34846), g0_34848}; invoke(t67133, NM(477), SITE(41459), t67134, uint32_t(5)); }); });
(void)({ const Value t67135 = L3_34769; ({ const Value t67136[] = {D10_34844, c1_34837, Value(k_34838), Value(a1_34847), g1_34849}; invoke(t67135, NM(477), SITE(41460), t67136, uint32_t(5)); }); });
(void)({ const Value t67137 = L3_34769; ({ const Value t67138[] = {E2_34845, c0_34836, Value(k_34838), Value(a0_34846), g1_34849}; invoke(t67137, NM(477), SITE(41461), t67138, uint32_t(5)); }); });
return undefined;
}
// sheet2 107754
Value f4127(Value c2_35256, double w_35257, Value tone3_35258, Value set8_35259) { Globals& G = *now_; if (missing(set8_35259)) set8_35259 = null; 
{ double n3_35260 = 0.0;
for (; ({ double t67323 = n3_35260; (t67323 < G.FANS_3648); }); (n3_35260 = (n3_35260 + 1.0))) {
{ double f3_35261 = 0.0;
for (; ({ double t67325 = f3_35261; (t67325 < G.FRAMES_3649); }); (f3_35261 = (f3_35261 + 1.0))) {
{
(void)({ const Value t67326 = c2_35256; invoke(t67326, NM(35), SITE(41554), nullptr, uint32_t(0)); });
(void)({ const Value t67327 = c2_35256; ({ const Value t67328[] = {Value((w_35257 / num(element(G.CELL13_3650, 0.0)))), Value(0.0), Value(0.0), Value(((-w_35257) / num(element(G.CELL13_3650, 0.0)))), Value(((n3_35260 + 0.5) * w_35257)), Value(((((f3_35261 + 1.0) * 2.0) * w_35257) - (w_35257 * 0.02)))}; invoke(t67327, NM(568), SITE(41555), t67328, uint32_t(6)); }); });
(void)({ const Value t67329 = c2_35256; invoke(t67329, NM(180), SITE(41556), nullptr, uint32_t(0)); });
(void)({ const Value t67330 = c2_35256; ({ const Value t67331[] = {Value((((-num(element(G.CELL13_3650, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL13_3650, 0.0)) - 0.024)), Value((num(element(G.CELL13_3650, 1.0)) - 0.012))}; invoke(t67330, NM(245), SITE(41557), t67331, uint32_t(4)); }); });
(void)({ const Value t67332 = c2_35256; invoke(t67332, NM(317), SITE(41558), nullptr, uint32_t(0)); });
(void)({ double t67333 = n3_35260; f4111(c2_35256, t67333, f3_35261, tone3_35258, set8_35259); });
(void)({ const Value t67334 = c2_35256; invoke(t67334, NM(40), SITE(41559), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// along3 109730
Value f4141(Value o_35347, double f3_35348, double w_35349, Value out10_35325, Value a2_35322, Value b_35323) { if (missing(f3_35348)) f3_35348 = 0.66; if (missing(w_35349)) w_35349 = 0.05; 
return ({ const Value t67601 = out10_35325; ({ const Value t67602[] = {made(SHAPE(617), {listed({listed({Value((std::floor((num(a2_35322) / 50.0)) * 50.0)), o_35347}), listed({Value((std::ceil((num(b_35323) / 50.0)) * 50.0)), o_35347})}), Value(w_35349), listed({Value(f3_35348), Value(f3_35348), Value(f3_35348)})})}; invoke(t67601, NM(2), SITE(41685), t67602, uint32_t(1)); }); });
}
// deep4 109840
double f4160(Value n3_35478, Value j_35474) { Globals& G = *now_; 
Value q3_35479 = ({ const Value t67749[] = {n3_35478, add(Value(653.0), j_35474)}; call(G.hash_260, undefined, t67749, uint32_t(2)); }); Value big3_35480 = ({ const Value t67750[] = {Value(std::floor((num(n3_35478) / 5.0))), add(Value(655.0), j_35474)}; call(G.hash_260, undefined, t67750, uint32_t(2)); });
return ({ double t67752 = (0.08 + (0.34 * num(q3_35479))); (t67752 + (less(big3_35480, Value(0.34), 0) ? (0.75 * num(({ const Value t67751[] = {n3_35478, add(Value(657.0), j_35474)}; call(G.hash_260, undefined, t67751, uint32_t(2)); }))) : 0.0)); });
}
// cut3 110061
Value f4197(Value s2_35679, Value p_35667) { Globals& G = *now_; 
Value lo_35680 = Value(1000000000.0); Value hi_35681 = Value((-1000000000.0));
{ double i_35682 = 0.0;
for (; ({ double t68044 = i_35682; less(Value(t68044), lengthOf(p_35667, SITE(41826)), 0); }); (i_35682 = (i_35682 + 1.0))) {
{
Value q2_35683 = element(p_35667, i_35682); Value r_35684 = element(p_35667, ({ double t68045 = (i_35682 + 1.0); Jmod(t68045, num(lengthOf(p_35667, SITE(41827)))); })); double d_35685 = ({ Value t68046 = element(r_35684, 0.0); (num(t68046) - num(element(q2_35683, 0.0))); });
if ((std::fabs(d_35685) < 0.000001)) {
{
if ((std::fabs((num(element(q2_35683, 0.0)) - num(s2_35679))) < 0.002)) {
{
(void)(lo_35680 = ({ const Value t68047[] = {lo_35680, element(q2_35683, 1.0), element(r_35684, 1.0)}; call(G.min10_3696, undefined, t68047, uint32_t(3)); }));
(void)(hi_35681 = ({ const Value t68048[] = {hi_35681, element(q2_35683, 1.0), element(r_35684, 1.0)}; call(G.max10_3697, undefined, t68048, uint32_t(3)); }));
}
}
continue;
}
}
double u_35686 = ((num(s2_35679) - num(element(q2_35683, 0.0))) / d_35685);
if (((u_35686 < (-0.000001)) || (u_35686 > (1.0 + 0.000001)))) {
continue;
}
Value o_35687 = ({ Value t68050 = element(q2_35683, 1.0); add(t68050, Value((({ Value t68049 = element(r_35684, 1.0); (num(t68049) - num(element(q2_35683, 1.0))); }) * u_35686))); });
(void)(lo_35680 = ({ const Value t68051[] = {lo_35680, o_35687}; call(G.min10_3696, undefined, t68051, uint32_t(2)); }));
(void)(hi_35681 = ({ const Value t68052[] = {hi_35681, o_35687}; call(G.max10_3697, undefined, t68052, uint32_t(2)); }));
}
} }
return (({ Value t68053 = hi_35681; less(t68053, lo_35680, 3); }) ? listed({lo_35680, hi_35681}) : null);
}
// function 110248
Value w4213(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_35812 = c.fn->held_()[0]; const Value sd_35807 = c.fn->held_()[1]; const Value sc_35800 = c.fn->held_()[2]; const Value at15_35805 = c.fn->held_()[3];  Value p_35816 = c[0]; 
Value X_35817 = ({ Value t68182 = get(p_35816, NM(78), SITE(41888)); add(t68182, Value((less(side7_35812, Value(0.0), 1) ? G.OTHER2_3714 : 0.0))); }); double own9_35818 = std::fabs(num(({ const Value t68183[] = {p_35816, Value((num(side7_35812) * G.OUT3_3713))}; call(G.bow2_3475, undefined, t68183, uint32_t(2)); }))); Value wide4_35819 = ({ const Value t68184[] = {Value((1.25 - ((1.25 * own9_35818) * num((less(side7_35812, Value(0.0), 0) ? get(p_35816, NM(1766), SITE(41889)) : get(p_35816, NM(1418), SITE(41890))))))), Value(0.08), Value(1.0)}; call(G.clamp4_256, undefined, t68184, uint32_t(3)); }); Value e_35820 = ({ const Value t68185[] = {Value(G.OUT3_3713), Value(f4212(X_35817, sd_35807)), wide4_35819}; call(G.mix3_257, undefined, t68185, uint32_t(3)); }); double n3_35821 = (0.5 + ((f4207(sd_35807, X_35817) - 0.5) * num(wide4_35819))); Value x_35822 = ({ Value t68187 = ({ Value t68186 = get(p_35816, NM(7), SITE(41891)); add(t68186, Value(((num(get(p_35816, NM(160), SITE(41892))) * num(side7_35812)) * own9_35818))); }); add(t68187, get(sc_35800, NM(1767), SITE(41893))); }); Value z_35823 = ({ Value t68189 = ({ Value t68188 = get(p_35816, NM(139), SITE(41894)); add(t68188, Value(((num(get(p_35816, NM(146), SITE(41895))) * num(side7_35812)) * own9_35818))); }); add(t68189, get(sc_35800, NM(1768), SITE(41896))); }); Value q__35824 = f4210(sc_35800, x_35822, z_35823, get(p_35816, NM(78), SITE(41897)), own9_35818); Value here3_35825 = ({ const Value t68190[] = {get(q__35824, NM(126), SITE(41898)), Value(0.4), Value(0.6)}; call(G.ease_259, undefined, t68190, uint32_t(3)); }); double away3_35826 = (3400.0 * (1.0 - num(here3_35825))); Value free4_35827 = get(q__35824, NM(158), SITE(41899)); Value H6_35828 = get(q__35824, NM(203), SITE(41900)); double k_35829 = ((0.3 * num(get(q__35824, NM(265), SITE(41901)))) / 1150.0); double cap4_35830 = ({ double t68195 = (num(wide4_35819) * num(wide4_35819)); (t68195 * ({ double t68194 = (60.0 * num(({ const Value t68191[] = {({ const Value t68192[] = {sd_35807, Value(2004.0), Value((num(X_35817) / 900.0))}; call(G.noise_261, undefined, t68192, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t68191, uint32_t(3)); }))); (t68194 + (10.0 * num(({ const Value t68193[] = {sd_35807, Value(2005.0), Value((num(X_35817) / 170.0))}; call(G.noise_261, undefined, t68193, uint32_t(3)); })))); })); });
double up6_35831 = ({ double t68200 = (num(free4_35827) * num(({ const Value t68196[] = {here3_35825, Value(0.0), Value(0.1)}; call(G.ease_259, undefined, t68196, uint32_t(3)); }))); (t68200 * num(((away3_35826 > 1.0) ? ({ const Value t68197[] = {get(({ Value t68198 = add(x_35822, Value(((num(get(p_35816, NM(160), SITE(41902))) * num(side7_35812)) * away3_35826))); Value t68199 = add(z_35823, Value(((num(get(p_35816, NM(146), SITE(41903))) * num(side7_35812)) * away3_35826))); f4210(sc_35800, t68198, t68199, get(p_35816, NM(78), SITE(41904)), own9_35818); }), NM(265), SITE(41905)), Value(500.0), Value(900.0)}; call(G.ease_259, undefined, t68197, uint32_t(3)); }) : Value(1.0)))); });
double q2_35832 = (({ double t68204 = ((({ double t68201 = f4212(add(X_35817, Value(25.0)), sd_35807); (t68201 - f4212(Value((num(X_35817) - 25.0)), sd_35807)); }) * 0.6) * num(wide4_35819)); (t68204 - ({ double t68203 = (190.0 * num(wide4_35819)); (t68203 * ({ double t68202 = f4207(sd_35807, add(X_35817, Value(25.0))); (t68202 - f4207(sd_35807, Value((num(X_35817) - 25.0)))); })); })); }) * num(side7_35812)); double lit7_35833 = ((0.86 + ((0.3 * q2_35832) / (std::fabs(q2_35832) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_35821))))); Value more8_35834 = ({ Value t68206 = ({ const Value t68205[] = {Value(((num(e_35820) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_256, undefined, t68205, uint32_t(3)); }); add(t68206, Value((0.3 * (1.0 - num(here3_35825))))); });
return made(SHAPE(623), {Value(up6_35831), ({ const Value t68207 = G.BEDS_3720; ({ const Value t68208[] = {Value(function(w4214, "", 2, {Value(cap4_35830), wide4_35819, sd_35807, X_35817, e_35820, Value(n3_35821), sc_35800, at15_35805, p_35816, side7_35812, H6_35828, Value(k_35829), Value(up6_35831), Value(away3_35826), Value(lit7_35833), more8_35834}, 2))}; invoke(t68207, NM(16), SITE(41906), t68208, uint32_t(1)); }); })});
}
// function 112357
Value w4265(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s2_36346 = c[0]; 
return Value((((({ Value t69237 = ({ const Value t69236[] = {get(q2_36334, NM(255), SITE(42665)), get(q2_36334, NM(256), SITE(42666)), Value((num(get(s2_36346, NM(255), SITE(42667))) - 0.3)), add(get(s2_36346, NM(256), SITE(42668)), Value(0.3))}; call(G.cross3_3796, undefined, t69236, uint32_t(4)); }); less(t69237, Value((0.55 * num(get(q2_36334, NM(4), SITE(42669))))), 1); }) && ({ Value t69238 = get(q2_36334, NM(257), SITE(42670)); less(t69238, add((truthy(get(s2_36346, NM(279), SITE(42674))) ? get(get(s2_36346, NM(279), SITE(42671)), NM(258), SITE(42672)) : get(s2_36346, NM(258), SITE(42673))), Value(0.45)), 0); })) && ({ Value t69239 = get(q2_36334, NM(257), SITE(42675)); less(t69239, Value((num(get(s2_36346, NM(257), SITE(42676))) - 0.3)), 1); })) && !truthy(get(s2_36346, NM(631), SITE(42677)))));
}
// clear2 112531
bool f4275(Value i_36414, Value j_36415, Value box10_36408) { Globals& G = *now_; 
return less(({ const Value t69397[] = {element(element(box10_36408, i_36414), 0.0), element(element(box10_36408, i_36414), 1.0), element(element(box10_36408, j_36415), 0.0), element(element(box10_36408, j_36415), 1.0)}; call(G.cross3_3796, undefined, t69397, uint32_t(4)); }), Value(0.15), 1);
}
// bf 112801
double f4311(Value y_36564, Box* B13_36536, Value o_36551, Value r4_36545, Value rise_36552, Value back5_36553) { Globals& G = *now_; 
return ({ double t69850 = (num(B13_36536->v) - num(o_36551)); (t69850 + (num(({ const Value t69849[] = {Value(((num(y_36564) - num(get(r4_36545, NM(257), SITE(43310)))) / num(rise_36552)))}; call(G.clamp4_256, undefined, t69849, uint32_t(1)); })) * num(back5_36553))); });
}
Value w4311(const Call& c) { (void)c; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36551 = c.fn->held_()[1]; const Value r4_36545 = c.fn->held_()[2]; const Value rise_36552 = c.fn->held_()[3]; const Value back5_36553 = c.fn->held_()[4]; return Value(f4311(c[0], B13_36536, o_36551, r4_36545, rise_36552, back5_36553)); }
// nor 112885
Value f4339(Value x_36693, double y_36694, double b_36695, Box* ex_36531, Box* eb_36532) { 
Value v_36696 = listed({Value(({ double t69951 = (num(element(ex_36531->v, 0.0)) * num(x_36693)); (t69951 + (num(element(eb_36532->v, 0.0)) * b_36695)); })), Value(y_36694), Value(({ double t69952 = (num(element(ex_36531->v, 1.0)) * num(x_36693)); (t69952 + (num(element(eb_36532->v, 1.0)) * b_36695)); }))}); double g_36697 = num(({ const Value t69955 = ({ const Value t69953 = global(NM(14), SITE(43369)); ({ Arr* t69954 = array(1); spread(t69954, v_36696); const Value t69954r = invoke(t69953, NM(1789), SITE(43370), t69954->a, uint32_t(t69954->n)); keep(t69954); t69954r; }); }); truthy(t69955) ? t69955 : Value(1.0); }));
return ({ const Value t69956 = v_36696; ({ const Value t69957[] = {Value(function(w4340, "", 1, {Value(g_36697)}, 2))}; invoke(t69956, NM(16), SITE(43371), t69957, uint32_t(1)); }); });
}
// meet 114640
Value f4502(Value w_37699, Value m3_37700) { Globals& G = *now_; 
Value o_37701 = ({ const Value t71577 = global(NM(51), SITE(44682)); ({ const Value t71578[] = {w_37699}; invoke(t71577, NM(1525), SITE(44683), t71578, uint32_t(1)); }); }); Value WAY5_37702 = (equal(({ Value t71580; t71580 = ({ const Value t71584 = ({ Value t71583 = G.SITES_3684; element(t71583, ({ const Value t71582 = get(m3_37700, NM(1810), SITE(44684)); truthy(t71582) ? t71582 : ({ const Value t71581[] = {w_37699}; call(G.idOf2_3694, undefined, t71581, uint32_t(1)); }); })); }); if (t71584.none()) goto L71579; get(t71584, NM(515), SITE(44685)); }); L71579: t71580; }), TX(788)) ? G.LANE4_3895 : G.STRIP2_3894); Value H0_37703 = ({ const Value t71585 = w_37699; ({ const Value t71586[] = {get(m3_37700, NM(78), SITE(44686))}; invoke(t71585, NM(42), SITE(44687), t71586, uint32_t(1)); }); }); Value a0_37704 = ({ const Value t71587 = w_37699; ({ const Value t71588[] = {get(m3_37700, NM(78), SITE(44688))}; invoke(t71587, NM(438), SITE(44689), t71588, uint32_t(1)); }); }); Value height_37706 = Value(function(w4504, "height", 1, {H0_37703, w_37699, m3_37700}, 2));
(void)({ const Value t71590 = m3_37700; Value t71589 = get(t71590, NM(1810), SITE(44690)); if (!truthy(t71589)) { t71589 = ({ const Value t71591[] = {w_37699}; call(G.idOf2_3694, undefined, t71591, uint32_t(1)); }); set(t71590, NM(1810), t71589, SITE(44691)); } t71589; });
return ({ const Value t71592 = global(NM(51), SITE(44692)); ({ const Value t71593[] = {o_37701, made(SHAPE(655), {m3_37700, ({ Value t71594 = G.SITES_3684; element(t71594, get(m3_37700, NM(1810), SITE(44693))); }), a0_37704, height_37706, Value(function(w4505, "heading", 0, {a0_37704}, 2)), Value(function(w4506, "sky", 1, {w_37699, a0_37704}, 2)), Value(function(w4507, "across", 0, {WAY5_37702}, 2)), Value(function(w4508, "z", 2, {WAY5_37702}, 2)), Value(function(w4509, "lanes", 0, {}, 2)), Value(function(w4510, "lanesEach", 0, {}, 2)), Value(function(w4511, "blind", 0, {}, 2)), Value(function(w4512, "made", 0, {}, 2)), Value(function(w4513, "wires", 0, {}, 2)), Value(function(w4514, "list", 3, {w_37699}, 2)), null, null, Value(function(w4515, "at", 2, {w_37699, height_37706, a0_37704, H0_37703, m3_37700}, 0))})}; invoke(t71592, NM(454), SITE(44694), t71593, uint32_t(2)); }); });
}
Value w4502(const Call& c) { (void)c;  return Value(f4502(c[0], c[1])); }
// at15 114684
Value f4535(Value X_37842, Value o_37843, Value h4_37844, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
Value p_37845 = f4534(X_37842, cache2_37727, sc_37720, S03_37724, out10_37722);
return listed({({ Value t72039 = get(p_37845, NM(7), SITE(44839)); add(t72039, Value((num(get(p_37845, NM(160), SITE(44840))) * num(o_37843)))); }), add(Value(({ Value t72040 = get(p_37845, NM(221), SITE(44841)); (num(t72040) - num(get(out10_37722, NM(8), SITE(44842)))); })), h4_37844), ({ Value t72041 = get(p_37845, NM(139), SITE(44843)); add(t72041, Value((num(get(p_37845, NM(146), SITE(44844))) * num(o_37843)))); })});
}
// P15 115013
Value f4554(Value e_38033, double i_38034, Value A3_38018, double X_38023) { Globals& G = *now_; 
return ({ const Value t72194 = get(A3_38018, NM(1471), SITE(44955)); ({ const Value t72195[] = {Value(X_38023), add(Value(G.MID2_3897), e_38033), ({ const Value t72196[] = {Value(i_38034)}; call(G.ROW5_3893, undefined, t72196, uint32_t(1)); })}; invoke(t72194, NM(975), SITE(44956), t72195, uint32_t(3)); }); });
}
// mast4 115371
bool f4601(double X_38332, double i0_38291, double G17_38286, double i1_38292) { 
return ((X_38332 > (i0_38291 * G17_38286)) && (X_38332 < (i1_38292 * G17_38286)));
}
// function 115485
Value w4619(const Call& c) { (void)c;     const Value t72885 = listOf(c[0]); Value s3_38434 = element(t72885, 0.0); Value z_38435 = element(t72885, 1.0); Value size2_38436 = element(t72885, 2.0); Value paint4_38437 = element(t72885, 3.0); Value H6_38438 = element(t72885, 4.0); 
return made(SHAPE(665), {s3_38434, z_38435, size2_38436, paint4_38437, H6_38438});
}
// f3 119249
Value w4793(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 119665
Value w4884(const Call& c) { (void)c;   const Value liftH_39114 = c.fn->held_()[0]; const double d_39985 = num(c.fn->held_()[1]);  Value x_39986 = c[0]; 
return ({ const Value t75115[] = {x_39986, Value((d_39985 + 14.0))}; call(liftH_39114, undefined, t75115, uint32_t(2)); });
}
// plate5 119883
Value w4914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40109 = c[0]; Value y_40110 = c[1]; Value t75255 = c[2]; if (t75255.undef()) t75255 = TX(2597); Value t_40111 = t75255; Value t75256 = c[3]; if (t75256.undef()) t75256 = Value(0.0); Value x_40112 = t75256; Value col_40113 = c[4]; 
const Value t75257 = listOf(element(G.plateOf_4043, t_40111)); Value w_40114 = element(t75257, 0.0); Value h4_40115 = element(t75257, 1.0);
(void)({ const Value t75258 = P15_40109; ({ const Value t75259[] = {x_40112, y_40110, w_40114, h4_40115}; invoke(t75258, NM(631), SITE(46719), t75259, uint32_t(4)); }); });
if (truthy(col_40113)) {
(void)({ const Value t75260 = P15_40109; ({ const Value t75261[] = {({ const Value t75262[] = {Value(((num(x_40112) - (num(w_40114) / 2.0)) + 0.6)), Value(((num(y_40110) - (num(h4_40115) / 2.0)) + 0.6)), Value((num(add(x_40112, Value((num(w_40114) / 2.0)))) - 0.6)), Value((num(add(y_40110, Value((num(h4_40115) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx2_4025, undefined, t75262, uint32_t(5)); }), col_40113}; invoke(t75260, NM(202), SITE(46720), t75261, uint32_t(2)); }); });
}
(void)({ const Value t75263 = P15_40109; ({ const Value t75264[] = {({ const Value t75265[] = {Value((num(x_40112) - (num(w_40114) / 2.0))), Value((num(y_40110) - (num(h4_40115) / 2.0))), add(x_40112, Value((num(w_40114) / 2.0))), add(y_40110, Value((num(h4_40115) / 2.0)))}; call(G.bx2_4025, undefined, t75265, uint32_t(4)); }), Value((num(y_40110) - (num(h4_40115) / 2.0))), add(y_40110, Value((num(h4_40115) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t75263, NM(266), SITE(46721), t75264, uint32_t(4)); }); });
return undefined;
}
// splashes 139273
Value f5016(Value A3_40769, Value C6_40770, Value K_40771, Value L3_40772, Value s2_40773, Value time_40774) { Globals& G = *now_; 
Value l_40775 = get(A3_40769, NM(1895), SITE(47561)); Value O2_40776 = get(A3_40769, NM(1121), SITE(47562)); Value H6_40777 = ({ const Value t76926 = A3_40769; Value t76925 = get(t76926, NM(1900), SITE(47563)); if (!truthy(t76925)) { t76925 = construct(global(NM(423), SITE(47565)), nullptr, uint32_t(0)); set(t76926, NM(1900), t76925, SITE(47564)); } t76925; });
if (truthy(({ const Value t76927 = get(get(A3_40769, NM(4), SITE(47566)), NM(123), SITE(47567)); truthy(t76927) ? t76927 : get(A3_40769, NM(351), SITE(47568)); }))) {
return undefined;
}
if (truthy(({ Value t76929; t76929 = ({ const Value t76930 = l_40775; if (t76930.none()) goto L76928; lengthOf(t76930, SITE(47569)); }); L76928: t76929; }))) {
for (Walk t76931((truthy(get(O2_40776, NM(994), SITE(47573))) ? ({ Arr* t76932 = array(2); spread(t76932, get(O2_40776, NM(204), SITE(47570))); t76932->push(get(O2_40776, NM(994), SITE(47571))); Value{t76932}; }) : get(O2_40776, NM(204), SITE(47572)))); t76931.next();) { Value q2_40779 = t76931.now();
{
Value o_40780 = get(q2_40779, NM(143), SITE(47574));
if (truthy(({ const bool t76936 = (less(get(q2_40779, NM(248), SITE(47575)), Value((-8.0)), 0) || less(get(q2_40779, NM(248), SITE(47576)), Value(110.0), 1)); t76936 ? Value(t76936) : ({ Value t76934; t76934 = ({ const Value t76935 = o_40780; if (t76935.none()) goto L76933; get(t76935, NM(553), SITE(47577)); }); L76933: t76934; }); }))) {
continue;
}
Value v_40781 = (truthy(o_40780) ? Value(({ Value t76937 = get(o_40780, NM(188), SITE(47578)); (num(t76937) * num(get(o_40780, NM(145), SITE(47579)))); })) : ({ const Value t76938 = get(A3_40769, NM(512), SITE(47580)); truthy(t76938) ? t76938 : Value(0.0); })); Value at15_40782 = (truthy(o_40780) ? get(o_40780, NM(78), SITE(47581)) : s2_40773); Value x_40783 = (truthy(o_40780) ? Value(({ double t76941 = G.OURS_265; (t76941 - num(({ const Value t76939 = get(A3_40769, NM(4), SITE(47582)); ({ const Value t76940[] = {get(o_40780, NM(78), SITE(47583)), get(o_40780, NM(54), SITE(47584)), get(o_40780, NM(145), SITE(47585))}; invoke(t76939, NM(139), SITE(47586), t76940, uint32_t(3)); }); }))); })) : get(O2_40776, NM(115), SITE(47587)));
if ((std::fabs(num(v_40781)) < 5.0)) {
continue;
}
for (Walk t76942(l_40775); t76942.next();) { Value p_40784 = t76942.now();
{
if (({ double t76944 = std::fabs(({ Value t76943 = add(at15_40782, Value(((Jsign(num(v_40781)) * 0.28) * num(get(get(q2_40779, NM(254), SITE(47588)), NM(59), SITE(47589)))))); (num(t76943) - num(get(p_40784, NM(78), SITE(47590)))); })); less(Value(t76944), get(p_40784, NM(59), SITE(47591)), 1); })) {
continue;
}
for (Walk t76945(listed({Value((-1.0)), Value(1.0)})); t76945.next();) { Value e_40785 = t76945.now();
if (truthy(({ const Value t76946 = G.TREAD2_1717; ({ const Value t76947[] = {Value(function(w5017, "", 1, {p_40784, x_40783, e_40785, q2_40779, at15_40782, v_40781}, 2))}; invoke(t76946, NM(56), SITE(47592), t76947, uint32_t(1)); }); }))) {
{
Value key7_40787 = add(Value(({ double t76948 = (num((truthy(o_40780) ? get(o_40780, NM(50), SITE(47593)) : Value((-1.0)))) * 4000.0); (t76948 + (Jmod(num(get(p_40784, NM(141), SITE(47594))), 1000.0) * 4.0)); })), e_40785);
if (!truthy(({ const Value t76949 = H6_40777; ({ const Value t76950[] = {key7_40787}; invoke(t76949, NM(58), SITE(47595), t76950, uint32_t(1)); }); }))) {
(void)({ const Value t76951 = H6_40777; ({ const Value t76952[] = {key7_40787, made(SHAPE(714), {time_40774, add(at15_40782, Value(((Jsign(num(v_40781)) * 0.28) * num(get(get(q2_40779, NM(254), SITE(47596)), NM(59), SITE(47597)))))), add(x_40783, Value(((num(e_40785) * num(get(get(q2_40779, NM(254), SITE(47598)), NM(4), SITE(47599)))) * 0.5))), e_40785, v_40781, Value(Jmin(0.5, ((1.9 * num(get(p_40784, NM(59), SITE(47600)))) / std::fabs(num(v_40781))))), Value((less(get(q2_40779, NM(248), SITE(47601)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t76954 = ({ const Value t76953[] = {Value(std::fabs(num(v_40781))), Value(5.0), Value(26.0)}; call(G.ease_259, undefined, t76953, uint32_t(3)); }); (num(t76954) * (0.5 + (0.5 * num(get(p_40784, NM(554), SITE(47602)))))); })), ({ const Value t76955[] = {get(p_40784, NM(141), SITE(47603)), Value(7.0), e_40785}; call(G.hash_260, undefined, t76955, uint32_t(3)); })})}; invoke(t76951, NM(200), SITE(47604), t76952, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H6_40777, NM(198), SITE(47605)))) {
return undefined;
}
Value col_40778 = ({ const Value t76956 = K_40771; ({ const Value t76957[] = {get(L3_40772, NM(303), SITE(47606)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L3_40772, NM(293), SITE(47607))))))}; invoke(t76956, NM(264), SITE(47608), t76957, uint32_t(3)); }); });
for (Walk t76958(H6_40777); t76958.next();) { const Value t76959 = listOf(t76958.now()); Value k_40788 = element(t76959, 0.0); Value h4_40789 = element(t76959, 1.0);
{
double now4_40790 = (num(time_40774) - num(get(h4_40789, NM(153), SITE(47609))));
if ((less(Value(now4_40790), ({ Value t76960 = get(h4_40789, NM(562), SITE(47610)); add(t76960, Value(G.LIFE2_4494)); }), 1) || (now4_40790 < 0.0))) {
{
(void)({ const Value t76961 = H6_40777; ({ const Value t76962[] = {k_40788}; invoke(t76961, NM(528), SITE(47611), t76962, uint32_t(1)); }); });
continue;
}
}
{ double i_40791 = 0.0;
for (; ({ double t76964 = i_40791; less(Value(t76964), get(h4_40789, NM(146), SITE(47612)), 0); }); (i_40791 = (i_40791 + 1.0))) {
{
double go4_40792 = ({ double t76966 = ({ Value t76965 = get(h4_40789, NM(562), SITE(47613)); (num(t76965) * i_40791); }); (t76966 / num(get(h4_40789, NM(146), SITE(47614)))); }); double t_40793 = (now4_40790 - go4_40792);
if (((t_40793 < 0.0) || (t_40793 > G.LIFE2_4494))) {
continue;
}
Value a2_40794 = ({ const Value t76967[] = {get(h4_40789, NM(137), SITE(47615)), Value(i_40791)}; call(G.hash_260, undefined, t76967, uint32_t(2)); }); Value b_40795 = ({ const Value t76968[] = {get(h4_40789, NM(137), SITE(47616)), Value(i_40791), Value(5.0)}; call(G.hash_260, undefined, t76968, uint32_t(3)); }); double up6_40796 = ({ double t76969 = (0.8 + (2.6 * num(a2_40794))); (t76969 * num(get(h4_40789, NM(164), SITE(47617)))); }); double out10_40797 = ({ double t76970 = (1.2 + (3.2 * num(b_40795))); (t76970 * num(get(h4_40789, NM(164), SITE(47618)))); }); double r_40798 = ({ double t76971 = (0.1 + ((0.22 + (0.38 * num(b_40795))) * std::sqrt(t_40793))); (t76971 * (0.5 + (0.5 * num(get(h4_40789, NM(164), SITE(47619)))))); }); double y_40799 = Jmax((r_40798 * 0.8), ((0.08 + (up6_40796 * t_40793)) - ((4.9 * t_40793) * t_40793))); Value p_40800 = ({ const Value t76972 = get(A3_40769, NM(1471), SITE(47620)); ({ const Value t76973[] = {({ Value t76975 = get(h4_40789, NM(78), SITE(47621)); add(t76975, Value(({ Value t76974 = get(h4_40789, NM(188), SITE(47622)); (num(t76974) * (go4_40792 + (t_40793 * (0.35 + (0.45 * num(a2_40794)))))); }))); }), G.Q4_4490}; invoke(t76972, NM(54), SITE(47623), t76973, uint32_t(2)); }); }); Value x_40801 = ({ Value t76976 = get(h4_40789, NM(7), SITE(47624)); add(t76976, Value(((num(get(h4_40789, NM(247), SITE(47625))) * out10_40797) * t_40793))); });
(void)({ const Value t76977 = C6_40770; ({ const Value t76978[] = {({ Value t76979 = get(p_40800, NM(7), SITE(47626)); add(t76979, Value((std::cos(num(get(p_40800, NM(126), SITE(47627)))) * num(x_40801)))); }), add(get(p_40800, NM(8), SITE(47628)), Value(y_40799)), ({ Value t76980 = get(p_40800, NM(139), SITE(47629)); add(t76980, Value((std::sin(num(get(p_40800, NM(126), SITE(47630)))) * num(x_40801)))); }), Value(r_40798), col_40778, Value((({ double t76981 = (0.62 * num(get(h4_40789, NM(164), SITE(47631)))); (t76981 * Jpow((1.0 - (t_40793 / G.LIFE2_4494)), 1.3)); }) * Jmin(1.0, (t_40793 * 25.0))))}; invoke(t76977, NM(864), SITE(47632), t76978, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// shred 144561
Value f5068(Value x_41249, double a2_41250, double b_41251, Value turn6_41252, double seed2_41253, Value k_41254, Value T5_41255, Value indoor_41256) { 
Value body3_41258 = ({ const Value t77926[] = {TX(2696)}; call(T5_41255, undefined, t77926, uint32_t(1)); }); Value edge5_41259 = (truthy(indoor_41256) ? TX(433) : ({ const Value t77927[] = {TX(433)}; call(T5_41255, undefined, t77927, uint32_t(1)); })); Value light5_41260 = ({ const Value t77928[] = {TX(489)}; call(T5_41255, undefined, t77928, uint32_t(1)); });
(void)({ const Value t77929 = TX(91); set(x_41249, NM(177), t77929, SITE(48288)); t77929; });
(void)({ const Value t77930 = body3_41258; set(x_41249, NM(27), t77930, SITE(48289)); t77930; });
(void)({ const Value t77931 = edge5_41259; set(x_41249, NM(179), t77931, SITE(48290)); t77931; });
(void)({ const double t77932 = 0.6; set(x_41249, NM(183), Value(t77932), SITE(48291)); t77932; });
if ((a2_41250 < (0.15 * num(k_41254)))) {
{
double c2_41267 = Jmax(1.6, (a2_41250 * 0.5)); double d2_41268 = Jmax(1.1, (b_41251 * 0.55));
(void)({ const Value t77933 = x_41249; invoke(t77933, NM(180), SITE(48292), nullptr, uint32_t(0)); });
(void)({ const Value t77934 = x_41249; ({ const Value t77935[] = {Value((-c2_41267)), Value((d2_41268 * 0.6))}; invoke(t77934, NM(187), SITE(48293), t77935, uint32_t(2)); }); });
(void)({ const Value t77936 = x_41249; ({ const Value t77937[] = {Value(((-c2_41267) * 0.7)), Value(((-d2_41268) * (0.5 + (0.5 * f5069(1.0, seed2_41253)))))}; invoke(t77936, NM(186), SITE(48294), t77937, uint32_t(2)); }); });
(void)({ const Value t77938 = x_41249; ({ const Value t77939[] = {Value((c2_41267 * 0.2)), Value((-d2_41268))}; invoke(t77938, NM(186), SITE(48295), t77939, uint32_t(2)); }); });
(void)({ const Value t77940 = x_41249; ({ const Value t77941[] = {Value(c2_41267), Value((((-d2_41268) * 0.2) * f5069(2.0, seed2_41253)))}; invoke(t77940, NM(186), SITE(48296), t77941, uint32_t(2)); }); });
(void)({ const Value t77942 = x_41249; ({ const Value t77943[] = {Value((c2_41267 * (0.5 + (0.4 * f5069(3.0, seed2_41253))))), Value((d2_41268 * 0.6))}; invoke(t77942, NM(186), SITE(48297), t77943, uint32_t(2)); }); });
(void)({ const Value t77944 = x_41249; invoke(t77944, NM(185), SITE(48298), nullptr, uint32_t(0)); });
(void)({ const Value t77945 = x_41249; invoke(t77945, NM(182), SITE(48299), nullptr, uint32_t(0)); });
(void)({ const Value t77946 = x_41249; invoke(t77946, NM(184), SITE(48300), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_41261 = Jmax(1.5, (b_41251 * 0.5)); double bow4_41262 = Jmin((a2_41250 * 0.2), ((a2_41250 * a2_41250) / (2.6 * num(k_41254)))); double N8_41264 = Jmax(4.0, Jmin(12.0, Jround((a2_41250 / Jmax(3.2, (0.05 * num(k_41254)))))));
{
double l_41270 = ((bow4_41262 * (1.0 - std::cos(num(turn6_41252)))) * 0.5);
(void)({ const Value t77947 = x_41249; ({ const Value t77948[] = {Value((l_41270 * std::sin(num(turn6_41252)))), Value(((-l_41270) * std::cos(num(turn6_41252))))}; invoke(t77947, NM(201), SITE(48301), t77948, uint32_t(2)); }); });
}
(void)({ const Value t77950 = ({ const Value t77949[] = {TX(2697)}; call(T5_41255, undefined, t77949, uint32_t(1)); }); set(x_41249, NM(179), t77950, SITE(48302)); t77950; });
(void)({ const double t77951 = 0.6; set(x_41249, NM(183), Value(t77951), SITE(48303)); t77951; });
(void)({ const Value t77952 = x_41249; invoke(t77952, NM(180), SITE(48304), nullptr, uint32_t(0)); });
for (Walk t77953(listed({Value((-1.0)), Value(1.0)})); t77953.next();) { Value e_41271 = t77953.now();
{ double n3_41272 = 0.0;
for (; (n3_41272 < 3.0); (n3_41272 = (n3_41272 + 1.0))) {
{
double u_41273 = (num(e_41271) * 0.48); double l_41274 = ((0.04 + (0.05 * f5069(({ double t77955 = n3_41272; (t77955 + (num(e_41271) * 5.0)); }), seed2_41253))) * num(k_41254));
(void)({ const Value t77956 = x_41249; ({ const Value t77957[] = {Value((u_41273 * a2_41250)), Value(({ double t77958 = f5070(u_41273, bow4_41262); (t77958 + (((n3_41272 - 1.0) * d_41261) * 0.5)); }))}; invoke(t77956, NM(187), SITE(48305), t77957, uint32_t(2)); }); });
(void)({ const Value t77959 = x_41249; ({ const Value t77960[] = {Value(((u_41273 * a2_41250) + (num(e_41271) * l_41274))), Value(({ double t77962 = f5070(u_41273, bow4_41262); (t77962 + ({ double t77961 = ((n3_41272 - 1.0) * d_41261); (t77961 * (0.7 + f5069((n3_41272 + 9.0), seed2_41253))); })); }))}; invoke(t77959, NM(186), SITE(48306), t77960, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t77963 = x_41249; invoke(t77963, NM(184), SITE(48307), nullptr, uint32_t(0)); });
(void)({ const Value t77964 = x_41249; invoke(t77964, NM(180), SITE(48308), nullptr, uint32_t(0)); });
{ double n3_41275 = 0.0;
for (; (n3_41275 <= N8_41264); (n3_41275 = (n3_41275 + 1.0))) {
{
double u_41276 = ((n3_41275 / N8_41264) - 0.5);
(void)({ const Value t77966 = x_41249; ({ const Value t77967[] = {Value(((u_41276 * a2_41250) * (((n3_41275 == 0.0) || (n3_41275 == N8_41264)) ? (0.9 + (0.1 * f5069(4.0, seed2_41253))) : 1.0))), Value((f5070(u_41276, bow4_41262) - d_41261))}; invoke(t77966, NM(186), SITE(48309), t77967, uint32_t(2)); }); });
}
} }
(void)({ const Value t77968 = x_41249; ({ const Value t77969[] = {Value((a2_41250 * 0.5)), Value((f5070(0.5, bow4_41262) - (d_41261 * 0.1)))}; invoke(t77968, NM(186), SITE(48310), t77969, uint32_t(2)); }); });
(void)({ const Value t77970 = x_41249; ({ const Value t77971[] = {Value((a2_41250 * 0.455)), Value((f5070(0.455, bow4_41262) + (d_41261 * 0.3)))}; invoke(t77970, NM(186), SITE(48311), t77971, uint32_t(2)); }); });
(void)({ const Value t77972 = x_41249; ({ const Value t77973[] = {Value((a2_41250 * 0.485)), Value((f5070(0.485, bow4_41262) + (d_41261 * 0.8)))}; invoke(t77972, NM(186), SITE(48312), t77973, uint32_t(2)); }); });
{ double n3_41277 = N8_41264;
for (; (n3_41277 >= 0.0); (n3_41277 = (n3_41277 - 1.0))) {
{
double u_41278 = (((n3_41277 / N8_41264) - 0.5) * 0.94);
(void)({ const Value t77975 = x_41249; ({ const Value t77976[] = {Value((u_41278 * a2_41250)), Value((f5070(u_41278, bow4_41262) + (d_41261 * 0.85)))}; invoke(t77975, NM(186), SITE(48313), t77976, uint32_t(2)); }); });
}
} }
(void)({ const Value t77977 = x_41249; ({ const Value t77978[] = {Value(((-a2_41250) * 0.5)), Value((f5070(0.5, bow4_41262) + (d_41261 * 0.2)))}; invoke(t77977, NM(186), SITE(48314), t77978, uint32_t(2)); }); });
(void)({ const Value t77979 = x_41249; ({ const Value t77980[] = {Value(((-a2_41250) * 0.46)), Value((f5070(0.46, bow4_41262) - (d_41261 * 0.4)))}; invoke(t77979, NM(186), SITE(48315), t77980, uint32_t(2)); }); });
(void)({ const Value t77981 = x_41249; invoke(t77981, NM(185), SITE(48316), nullptr, uint32_t(0)); });
(void)({ const Value t77982 = x_41249; invoke(t77982, NM(182), SITE(48317), nullptr, uint32_t(0)); });
(void)({ const Value t77983 = edge5_41259; set(x_41249, NM(179), t77983, SITE(48318)); t77983; });
(void)({ const double t77984 = 0.7; set(x_41249, NM(183), Value(t77984), SITE(48319)); t77984; });
(void)({ const Value t77985 = x_41249; invoke(t77985, NM(184), SITE(48320), nullptr, uint32_t(0)); });
(void)({ const Value t77986 = light5_41260; set(x_41249, NM(179), t77986, SITE(48321)); t77986; });
(void)({ const double t77987 = Jmax(0.7, (d_41261 * 0.34)); set(x_41249, NM(183), Value(t77987), SITE(48322)); t77987; });
(void)({ const Value t77988 = TX(320); set(x_41249, NM(178), t77988, SITE(48323)); t77988; });
(void)({ const Value t77989 = x_41249; invoke(t77989, NM(180), SITE(48324), nullptr, uint32_t(0)); });
{ double n3_41279 = 0.0;
for (; (n3_41279 < N8_41264); (n3_41279 = (n3_41279 + 1.0))) {
{
double u_41280 = (((n3_41279 + 0.16) / N8_41264) - 0.5); double w_41281 = (((n3_41279 + 0.8) / N8_41264) - 0.5);
(void)({ const Value t77991 = x_41249; ({ const Value t77992[] = {Value((u_41280 * a2_41250)), Value((f5070(u_41280, bow4_41262) - (d_41261 * 0.8)))}; invoke(t77991, NM(187), SITE(48325), t77992, uint32_t(2)); }); });
(void)({ const Value t77993 = x_41249; ({ const Value t77994[] = {Value((w_41281 * a2_41250)), Value((f5070(w_41281, bow4_41262) - (d_41261 * 0.8)))}; invoke(t77993, NM(186), SITE(48326), t77994, uint32_t(2)); }); });
}
} }
(void)({ const Value t77995 = x_41249; invoke(t77995, NM(184), SITE(48327), nullptr, uint32_t(0)); });
return undefined;
}
// function 148995
Value w5131(const Call& c) { (void)c;     Value a2_41590 = c[0]; Value v_41591 = c[1]; 
return add(a2_41590, Value((num(v_41591) * num(v_41591))));
}
// function 158748
Value w5190(const Call& c) { (void)c;   const Value c2_41947 = c.fn->held_()[0];  Value q2_41953 = c[0]; 
return Value(({ Value t79308 = get(q2_41953, NM(6), SITE(49352)); equal(t79308, get(c2_41947, NM(141), SITE(49353))); }));
}
// function 160543
Value w5365(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42485 = c.fn->held_()[0];  Value id2_42496 = c[0]; 
return Value(({ Value t80731 = get(element(get(s2_42485, NM(2029), SITE(50643)), id2_42496), NM(581), SITE(50644)); less(t80731, ({ const Value t80730[] = {s2_42485}; call(G.stamp2_5173, undefined, t80730, uint32_t(1)); }), 2); }));
}
// function 160772
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42600 = c.fn->held_()[0];  Value i_42606 = c[0]; 
return Value(less(get(element(G.CARS4_5070, i_42606), NM(2026), SITE(51075)), t_42600, 2));
}
// eventInfo 161910
Value f5435(Value s2_42738, Value key7_42739) { Globals& G = *now_; 
const Value t81529 = listOf(({ const Value t81527 = key7_42739; ({ const Value t81528[] = {TX(129)}; invoke(t81527, NM(20), SITE(51359), t81528, uint32_t(1)); }); })); Value k_42740 = element(t81529, 0.0); Value x_42741 = element(t81529, 1.0); Value q2_42742 = made(SHAPE(829), {key7_42739, k_42740});
if (equal(k_42740, TX(3299))) {
return ({ Obj* t81530 = object(8); copyInto(t81530, q2_42742); t81530->put(NM(65), (equal(x_42741, TX(3306)) ? TX(3304) : TX(3305))); t81530->put(NM(293), TX(3034)); t81530->put(NM(2096), Value(G.FRIDAY_5117)); t81530->put(NM(1374), Value(2.0)); t81530->put(NM(2169), Value(6.0)); t81530->put(NM(1103), Value(0.0)); t81530->put(NM(39), (equal(x_42741, TX(3306)) ? TX(3307) : TX(3308))); Value{t81530}; });
}
if (equal(k_42740, TX(856))) {
{
Value c2_42743 = element(G.CLASSES_5106, x_42741);
return ({ Obj* t81531 = object(15); copyInto(t81531, q2_42742); t81531->put(NM(2136), x_42741); t81531->put(NM(65), glue({TX(3309), Value((num(get(s2_42738, NM(1981), SITE(51360))) / 2.0)), TX(2753), get(c2_42743, NM(65), SITE(51361))})); t81531->put(NM(293), TX(3033)); t81531->put(NM(2096), get(c2_42743, NM(2096), SITE(51362))); t81531->put(NM(2170), get(c2_42743, NM(2170), SITE(51363))); t81531->put(NM(2097), get(c2_42743, NM(2097), SITE(51364))); t81531->put(NM(1374), Value(2.0)); t81531->put(NM(2169), Value(1.0)); t81531->put(NM(1103), Value(4.0)); t81531->put(NM(2131), Value(true)); t81531->put(NM(608), get(c2_42743, NM(608), SITE(51365))); t81531->put(NM(609), get(c2_42743, NM(609), SITE(51366))); t81531->put(NM(664), get(c2_42743, NM(664), SITE(51367))); t81531->put(NM(39), glue({TX(3310), (less(get(c2_42743, NM(608), SITE(51369)), Value(8.0), 0) ? TX(2) : add(({ const Value t81532[] = {get(c2_42743, NM(608), SITE(51368))}; call(G.sec5_5061, undefined, t81532, uint32_t(1)); }), TX(3311))), (less(get(c2_42743, NM(609), SITE(51372)), Value(25.0), 0) ? add(({ Value t81534 = add((less(get(c2_42743, NM(608), SITE(51370)), Value(8.0), 0) ? TX(18) : TX(3312)), TX(3313)); add(t81534, ({ const Value t81533[] = {get(c2_42743, NM(609), SITE(51371))}; call(G.sec5_5061, undefined, t81533, uint32_t(1)); })); }), TX(2756)) : TX(2)), TX(2873)})); Value{t81531}; });
}
}
if (equal(k_42740, TX(3236))) {
{
Value g_42744 = element(G.GROUPS2_5108, x_42741);
return ({ Obj* t81535 = object(13); copyInto(t81535, q2_42742); t81535->put(NM(2171), x_42741); t81535->put(NM(65), glue({TX(3314), get(g_42744, NM(65), SITE(51373))})); t81535->put(NM(293), TX(3033)); t81535->put(NM(2096), get(g_42744, NM(2096), SITE(51374))); t81535->put(NM(2097), get(g_42744, NM(2097), SITE(51375))); t81535->put(NM(1374), Value(2.0)); t81535->put(NM(2169), Value(1.0)); t81535->put(NM(1103), Value(3.0)); t81535->put(NM(1431), get(g_42744, NM(1431), SITE(51376))); t81535->put(NM(1802), Value(true)); t81535->put(NM(664), get(g_42744, NM(664), SITE(51377))); t81535->put(NM(39), (equal(x_42741, TX(3321)) ? TX(3315) : glue({TX(3316), (equal(x_42741, TX(2647)) ? TX(3317) : TX(3318)), TX(3319), ({ const Value t81536[] = {Value((num(({ const Value t81537 = global(NM(14), SITE(51378)); ({ Arr* t81538 = array(1); spread(t81538, ({ const Value t81539 = get(g_42744, NM(1431), SITE(51379)); ({ const Value t81540[] = {Value(function(w5436, "", 1, {}, 2))}; invoke(t81539, NM(16), SITE(51380), t81540, uint32_t(1)); }); })); const Value t81538r = invoke(t81537, NM(252), SITE(51381), t81538->a, uint32_t(t81538->n)); keep(t81538); t81538r; }); })) * 0.985))}; call(G.sec5_5061, undefined, t81536, uint32_t(1)); }), TX(3320)}))); Value{t81535}; });
}
}
if (equal(k_42740, TX(223))) {
return ({ Obj* t81541 = object(15); copyInto(t81541, q2_42742); t81541->put(NM(57), TX(3098)); t81541->put(NM(1810), TX(223)); t81541->put(NM(392), TX(2482)); t81541->put(NM(65), element(get(G.SAY3_3674, NM(2172), SITE(51382)), 0.0)); t81541->put(NM(293), TX(3034)); t81541->put(NM(2096), Value(40.0)); t81541->put(NM(2097), listed({Value(500.0), Value(180.0), Value(70.0)})); t81541->put(NM(1374), Value(5.0)); t81541->put(NM(2169), Value(0.0)); t81541->put(NM(1103), Value(3.0)); t81541->put(NM(2131), Value(true)); t81541->put(NM(1361), Value(true)); t81541->put(NM(664), Value(2.0)); t81541->put(NM(39), TX(3322)); Value{t81541}; });
}
if (equal(k_42740, TX(3298))) {
return ({ Obj* t81542 = object(13); copyInto(t81542, q2_42742); t81542->put(NM(57), TX(3098)); t81542->put(NM(65), TX(3323)); t81542->put(NM(293), TX(3033)); t81542->put(NM(2096), Value(25.0)); t81542->put(NM(2097), listed({Value(200.0), Value(50.0), Value(0.0)})); t81542->put(NM(1374), Value(0.0)); t81542->put(NM(2169), Value(1.0)); t81542->put(NM(1103), Value(2.0)); t81542->put(NM(2131), Value(true)); t81542->put(NM(572), Value(true)); t81542->put(NM(664), Value(3.0)); t81542->put(NM(39), TX(3324)); Value{t81542}; });
}
if (equal(k_42740, TX(3098))) {
return ({ Obj* t81543 = object(12); copyInto(t81543, q2_42742); t81543->put(NM(65), TX(3325)); t81543->put(NM(293), TX(3033)); t81543->put(NM(2096), Value(50.0)); t81543->put(NM(2097), listed({Value(1000.0), Value(350.0), Value(140.0)})); t81543->put(NM(1374), Value(0.0)); t81543->put(NM(2169), Value(0.0)); t81543->put(NM(1103), Value(3.0)); t81543->put(NM(2131), Value(true)); t81543->put(NM(1361), Value(true)); t81543->put(NM(664), Value(5.0)); t81543->put(NM(39), TX(3326)); Value{t81543}; });
}
if (truthy(({ const bool t81544 = equal(k_42740, TX(3327)); !t81544 ? Value(t81544) : x_42741; }))) {
return ({ Obj* t81545 = object(14); copyInto(t81545, q2_42742); t81545->put(NM(65), TX(3328)); t81545->put(NM(293), TX(3033)); t81545->put(NM(2096), Value(600.0)); t81545->put(NM(2170), Value(150.0)); t81545->put(NM(2097), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t81545->put(NM(1374), Value(2.0)); t81545->put(NM(2169), Value(1.0)); t81545->put(NM(1103), Value(6.0)); t81545->put(NM(2131), Value(true)); t81545->put(NM(1473), Value(0.62)); t81545->put(NM(664), Value(25.0)); t81545->put(NM(2173), Value(200.0)); t81545->put(NM(39), TX(3329)); Value{t81545}; });
}
if (equal(k_42740, TX(3327))) {
return ({ Obj* t81546 = object(14); copyInto(t81546, q2_42742); t81546->put(NM(65), TX(3330)); t81546->put(NM(293), TX(3033)); t81546->put(NM(2096), Value(250.0)); t81546->put(NM(2170), Value(75.0)); t81546->put(NM(2097), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t81546->put(NM(1374), Value(2.0)); t81546->put(NM(2169), Value(1.0)); t81546->put(NM(1103), Value(5.0)); t81546->put(NM(2131), Value(true)); t81546->put(NM(1473), Value(0.8)); t81546->put(NM(664), Value(12.0)); t81546->put(NM(2173), Value(120.0)); t81546->put(NM(39), TX(3331)); Value{t81546}; });
}
if (equal(k_42740, TX(2523))) {
{
Value w_42746 = (equal(x_42741, TX(214)) ? G.VILLAGE_5205 : ({ Value t81548; t81548 = ({ const Value t81549 = element(G.LAND2_5204, x_42741); if (t81549.none()) goto L81547; get(t81549, NM(1486), SITE(51383)); }); L81547: t81548; }));
return ({ const Value t81563 = w_42746; !truthy(t81563) ? t81563 : ({ Obj* t81550 = object(18); copyInto(t81550, q2_42742); t81550->put(NM(57), TX(3327)); t81550->put(NM(1486), ({ const Value t81551 = get(w_42746, NM(79), SITE(51384)); truthy(t81551) ? t81551 : x_42741; })); t81550->put(NM(1810), ({ const Value t81552 = get(w_42746, NM(1810), SITE(51385)); truthy(t81552) ? t81552 : TX(2); })); t81550->put(NM(392), ({ const Value t81553 = get(w_42746, NM(392), SITE(51386)); truthy(t81553) ? t81553 : TX(2); })); t81550->put(NM(65), get(w_42746, NM(65), SITE(51387))); t81550->put(NM(293), TX(3033)); t81550->put(NM(2096), get(w_42746, NM(2096), SITE(51388))); t81550->put(NM(2097), ({ const Value t81555 = ({ Arr* t81554 = array(2); spread(t81554, get(w_42746, NM(2097), SITE(51389))); t81554->push(Value(0.0)); Value{t81554}; }); ({ const Value t81556[] = {Value(0.0), Value(5.0)}; invoke(t81555, NM(232), SITE(51390), t81556, uint32_t(2)); }); })); t81550->put(NM(1374), get(w_42746, NM(1374), SITE(51391))); t81550->put(NM(2169), Value(1.0)); t81550->put(NM(1103), Value(4.0)); t81550->put(NM(2131), Value(true)); t81550->put(NM(1473), Value(0.95)); t81550->put(NM(664), Value(8.0)); t81550->put(NM(1538), get(w_42746, NM(1538), SITE(51392))); t81550->put(NM(2173), ({ const Value t81557[] = {Value((80.0 + (num(get(w_42746, NM(1538), SITE(51393))) * 0.45)))}; call(G.round52_5060, undefined, t81557, uint32_t(1)); })); t81550->put(NM(39), glue({get(w_42746, NM(39), SITE(51394)), TX(231), (truthy(get(w_42746, NM(79), SITE(51403))) ? glue({TX(3332), get(w_42746, NM(1538), SITE(51395)), TX(1916)}) : (equal(x_42741, G.here_5231) ? glue({get(w_42746, NM(1538), SITE(51396)), TX(3333)}) : (truthy(({ const Value t81562 = ({ const Value t81558 = listed({TX(36), TX(43)}); ({ const Value t81559[] = {x_42741}; invoke(t81558, NM(306), SITE(51401), t81559, uint32_t(1)); }); }); !truthy(t81562) ? t81562 : ({ const Value t81560 = listed({TX(36), TX(43)}); ({ const Value t81561[] = {G.here_5231}; invoke(t81560, NM(306), SITE(51402), t81561, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5204, x_42741), NM(65), SITE(51397)), TX(2753), get(w_42746, NM(1538), SITE(51398)), TX(3333)}) : glue({get(element(G.LAND2_5204, x_42741), NM(65), SITE(51399)), TX(3334), get(w_42746, NM(1538), SITE(51400)), TX(1916)})))), TX(2873)})); Value{t81550}; }); });
}
}
if (equal(k_42740, TX(3297))) {
return ({ Obj* t81564 = object(9); copyInto(t81564, q2_42742); t81564->put(NM(65), TX(3335)); t81564->put(NM(293), TX(3033)); t81564->put(NM(2096), Value(150.0)); t81564->put(NM(1374), Value(num(x_42741))); t81564->put(NM(2169), Value(0.0)); t81564->put(NM(1103), Value(0.0)); t81564->put(NM(1488), Value(2.0)); t81564->put(NM(39), glue({TX(3336), ({ Value t81565 = listed({TX(2), TX(2), TX(2), TX(3337), TX(3338)}); element(t81565, num(x_42741)); }), TX(3339)})); Value{t81564}; });
}
if (equal(k_42740, TX(3243))) {
return ({ Obj* t81566 = object(12); copyInto(t81566, q2_42742); t81566->put(NM(65), (truthy(({ const Value t81572 = ({ const Value t81567 = G.GROUPC_5274; ({ const Value t81568[] = {Value(num(x_42741))}; invoke(t81567, NM(306), SITE(51404), t81568, uint32_t(1)); }); }); !truthy(t81572) ? t81572 : ({ const Value t81569 = G.GROUPC_5274; ({ const Value t81570[] = {({ const Value t81571[] = {Value(num(x_42741))}; call(G.foeOf_5275, undefined, t81571, uint32_t(1)); })}; invoke(t81569, NM(306), SITE(51405), t81570, uint32_t(1)); }); }); })) ? TX(3340) : TX(3341))); t81566->put(NM(293), TX(3033)); t81566->put(NM(2096), Value(0.0)); t81566->put(NM(1374), Value(2.0)); t81566->put(NM(2169), Value(1.0)); t81566->put(NM(1103), Value(1.0)); t81566->put(NM(1802), Value(true)); t81566->put(NM(1054), Value(num(x_42741))); t81566->put(NM(2097), listed({Value(2000.0), Value(1000.0)})); t81566->put(NM(664), Value(8.0)); t81566->put(NM(39), glue({TX(3342), ({ const Value t81573[] = {Value(num(x_42741))}; call(G.carName_5076, undefined, t81573, uint32_t(1)); }), TX(3343), ({ const Value t81574[] = {({ const Value t81575[] = {Value(num(x_42741))}; call(G.foeOf_5275, undefined, t81575, uint32_t(1)); })}; call(G.carName_5076, undefined, t81574, uint32_t(1)); }), TX(3344)})); Value{t81566}; });
}
if (equal(k_42740, TX(3300))) {
{
Value g_42747 = ({ Value t81576 = get(s2_42738, NM(2014), SITE(51406)); element(t81576, num(x_42741)); });
if (!truthy(g_42747)) {
return null;
}
return ({ Obj* t81577 = object(10); copyInto(t81577, q2_42742); t81577->put(NM(65), glue({TX(3345), get(({ Value t81578 = G.RIVALS_5123; element(t81578, get(g_42747, NM(1821), SITE(51407))); }), NM(146), SITE(51408))})); t81577->put(NM(293), TX(3034)); t81577->put(NM(2096), Value(0.0)); t81577->put(NM(1374), get(g_42747, NM(1374), SITE(51409))); t81577->put(NM(2169), Value(0.0)); t81577->put(NM(1103), Value(1.0)); t81577->put(NM(266), g_42747); t81577->put(NM(1802), Value(true)); t81577->put(NM(39), (truthy(get(g_42747, NM(957), SITE(51411))) ? TX(3346) : glue({({ const Value t81579[] = {get(g_42747, NM(2145), SITE(51410))}; call(G.money_5059, undefined, t81579, uint32_t(1)); }), TX(3347)}))); Value{t81577}; });
}
}
return null;
}
// function 163981
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43402 = c[0]; 
return ({ const Value t84050[] = {p2_43402, ({ const Value t84051 = get(s2_43345, NM(113), SITE(53751)); truthy(t84051) ? t84051 : TX(3906); })}; call(G.box4_1810, undefined, t84050, uint32_t(2)); });
}
// function 164905
Value w5693(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43639 = truthy(c.fn->held_()[0]); const Value t_43641 = c.fn->held_()[1];  Value p2_43647 = c[0]; 
return (clu_43639 ? ({ const Value t84566[] = {p2_43647, made(SHAPE(894), {Value(less(t_43641, Value(2.5), 1))})}; call(G.clutch_1786, undefined, t84566, uint32_t(2)); }) : ({ const Value t84567[] = {p2_43647}; call(G.gears_1823, undefined, t84567, uint32_t(1)); }));
}
// function 165316
Value w5737(const Call& c) { (void)c;   const Value p2_43815 = c.fn->held_()[0];  const Value t84919 = listOf(c[0]); Value a2_43816 = element(t84919, 0.0); Value w2_43817 = element(t84919, 1.0); Value h5_43818 = element(t84919, 2.0); Value q3_43819 = element(t84919, 3.0); Value n3_43820 = c[1]; 
(void)({ const Value t84920 = p2_43815; ({ const Value t84921[] = {a2_43816, Value(0.0), w2_43817, h5_43818, TX(4079), TX(4080), Value(0.02)}; invoke(t84920, NM(158), SITE(54287), t84921, uint32_t(7)); }); });
(void)({ const Value t84922 = p2_43815; ({ const Value t84923[] = {add(a2_43816, Value(0.008)), Value(0.006), Value((num(w2_43817) - 0.016)), Value((num(h5_43818) * (0.35 + (0.1 * Jmod((num(n3_43820) * 3.0), 5.0))))), element(listed({TX(4081), TX(3908), TX(3817), TX(4082), TX(4083), TX(4081), TX(4084)}), n3_43820), Value(0.0)}; invoke(t84922, NM(158), SITE(54288), t84923, uint32_t(6)); }); });
(void)({ const Value t84924 = p2_43815; ({ const Value t84925[] = {Value((num(a2_43816) - 0.004)), Value((num(h5_43818) - 0.015)), add(w2_43817, Value(0.008)), Value(0.022), ({ Value t84926 = listed({TX(1715), TX(1723), TX(1717)}); element(t84926, Jmod(num(n3_43820), 3.0)); })}; invoke(t84924, NM(158), SITE(54289), t84925, uint32_t(5)); }); });
(void)({ const Value t84927 = p2_43815; ({ const Value t84928[] = {add(a2_43816, Value(0.012)), Value((num(h5_43818) * 0.3)), Value((num(w2_43817) - 0.024)), Value(0.042), TX(4068), Value(0.0)}; invoke(t84927, NM(158), SITE(54290), t84928, uint32_t(6)); }); });
(void)({ const Value t84929 = p2_43815; ({ const Value t84930[] = {q3_43819, add(a2_43816, Value((num(w2_43817) / 2.0))), Value(((num(h5_43818) * 0.3) + 0.01)), Value(0.026), TX(4070)}; invoke(t84929, NM(153), SITE(54291), t84930, uint32_t(5)); }); });
return undefined;
}
// function 166213
Value w5812(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1];  Value p2_44089 = c[0]; 
(void)({ const Value t85647 = p2_44089; ({ const Value t85648[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t85649[] = {TX(4185)}; call(dim15_44032, undefined, t85649, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t85647, NM(158), SITE(54685), t85648, uint32_t(7)); }); });
(void)({ const Value t85650 = p2_44089; ({ const Value t85651[] = {get(D10_44030, NM(1222), SITE(54686)), Value(0.1), Value(0.035), Value(0.12), TX(4186)}; invoke(t85650, NM(153), SITE(54687), t85651, uint32_t(5)); }); });
return undefined;
}
// function 166341
Value w5828(const Call& c) { Globals& G = *now_; (void)c;     Value p3_44137 = c[0]; 
return ({ const Value t85893[] = {p3_44137, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t85893, uint32_t(2)); });
}
// function 168919
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45064 = c.fn->held_()[0];  Value p2_45084 = c[0]; 
return ({ const Value t88080 = p2_45084; ({ const Value t88081[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t88082[] = {t_45064, Value(2.6), Value(2.9)}; call(G.S21_5601, undefined, t88082, uint32_t(3)); })))))}; invoke(t88080, NM(341), SITE(56101), t88081, uint32_t(3)); }); });
}
// function 169094
Value w6175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45259 = c[0]; 
return ({ const Value t88385[] = {p2_45259}; call(G.silencer_1788, undefined, t88385, uint32_t(1)); });
}
// fx 169194
Value w6196(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45321 = c.fn->held_()[0]; const Value wux_45323 = c.fn->held_()[1]; const Value wy_45318 = c.fn->held_()[2]; const Value t_45320 = c.fn->held_()[3]; const Value gr_45325 = c.fn->held_()[4]; const Value gx_45326 = c.fn->held_()[5];  Value x_45329 = c[0]; Value V5_45330 = c[1]; Value X_45331 = c[2]; 
if (truthy(arc2_45321)) {
(void)({ const Value t88500[] = {x_45329, ({ const Value t88501[] = {wux_45323}; call(X_45331, undefined, t88501, uint32_t(1)); }), Value(({ Value t88502 = get(V5_45330, NM(8), SITE(56324)); (num(t88502) - (num(wy_45318) * num(get(V5_45330, NM(164), SITE(56325))))); })), get(V5_45330, NM(164), SITE(56326)), t_45320, Value(22.0), Value(0.7)}; call(G.sparks2_5363, undefined, t88500, uint32_t(7)); });
}
if (truthy(gr_45325)) {
(void)({ const Value t88503[] = {x_45329, ({ const Value t88504[] = {gx_45326}; call(X_45331, undefined, t88504, uint32_t(1)); }), Value(({ Value t88506 = get(V5_45330, NM(8), SITE(56327)); (num(t88506) - ({ Value t88505 = add(wy_45318, Value(0.045)); (num(t88505) * num(get(V5_45330, NM(164), SITE(56328)))); })); })), get(V5_45330, NM(164), SITE(56329)), t_45320, wy_45318}; call(G.stream5_5613, undefined, t88503, uint32_t(6)); });
}
return undefined;
}
// function 169259
Value w6212(const Call& c) { (void)c;     Value l_45401 = c[0]; 
return Value(!equal(element(l_45401, 1.0), TX(2952)));
}
// impulse 170019
Value f6227(Value kind3_45458, Value rate_45459, Value rnd5_45460) { Globals& G = *now_; if (missing(rnd5_45460)) rnd5_45460 = f6231(7.0); 
Value R5_45461 = element(G.ROOMS4_5645, kind3_45458); const Value t88743 = listOf(get(R5_45461, NM(198), SITE(56461))); Value L3_45462 = element(t88743, 0.0); Value W9_45463 = element(t88743, 1.0); Value H6_45464 = element(t88743, 2.0); bool open11_45465 = !truthy(H6_45464); double c2_45466 = 343.0; double d0_45467 = num(({ const Value t88744 = global(NM(14), SITE(56462)); ({ Arr* t88745 = array(1); spread(t88745, ({ const Value t88746 = get(R5_45461, NM(131), SITE(56463)); ({ const Value t88747[] = {Value(function(w6228, "", 2, {R5_45461}, 2))}; invoke(t88746, NM(16), SITE(56464), t88747, uint32_t(1)); }); })); const Value t88745r = invoke(t88744, NM(1789), SITE(56465), t88745->a, uint32_t(t88745->n)); keep(t88745); t88745r; }); })); double n3_45468 = std::ceil((num(rate_45459) * Jmax(0.12, (num(get(R5_45461, NM(1508), SITE(56466))) * 0.9)))); Value out10_45469 = listed({({ const Value t88748[] = {Value(n3_45468)}; construct(global(NM(540), SITE(56467)), t88748, uint32_t(1)); }), ({ const Value t88749[] = {Value(n3_45468)}; construct(global(NM(540), SITE(56468)), t88749, uint32_t(1)); })});
{ double x_45472 = (-2.0);
for (; (x_45472 <= 2.0); (x_45472 = (x_45472 + 1.0))) {
{ double y_45473 = (-2.0);
for (; (y_45473 <= 2.0); (y_45473 = (y_45473 + 1.0))) {
{ double z_45474 = (-2.0);
for (; (z_45474 <= 2.0); (z_45474 = (z_45474 + 1.0))) {
{
double b_45475 = ({ double t88754 = ({ double t88753 = std::fabs(x_45472); (t88753 + std::fabs(y_45473)); }); (t88754 + std::fabs(z_45474)); });
if (truthy(({ const bool t88760 = (!truthy(b_45475) || (b_45475 > 2.0)); t88760 ? Value(t88760) : ({ const bool t88759 = open11_45465; !t88759 ? Value(t88759) : ({ const Value t88758 = ({ const Value t88757 = ({ const Value t88756 = ({ const double t88755 = x_45472; truthy(t88755) ? Value(t88755) : Value((y_45473 > 0.0)); }); truthy(t88756) ? t88756 : Value((z_45474 > 0.0)); }); truthy(t88757) ? t88757 : Value((z_45474 < (-1.0))); }); truthy(t88758) ? t88758 : Value((y_45473 < (-1.0))); }); }); }))) {
continue;
}

Value p_45477 = listed({({ double t88761 = x_45472; f6229(t88761, element(get(R5_45461, NM(131), SITE(56469)), 0.0), L3_45462); }), ({ double t88762 = y_45473; f6229(t88762, element(get(R5_45461, NM(131), SITE(56470)), 1.0), W9_45463); }), (open11_45465 ? (truthy(z_45474) ? Value((-num(element(get(R5_45461, NM(131), SITE(56471)), 2.0)))) : element(get(R5_45461, NM(131), SITE(56472)), 2.0)) : ({ double t88763 = z_45474; f6229(t88763, element(get(R5_45461, NM(131), SITE(56473)), 2.0), H6_45464); }))}); Value d_45478 = ({ const Value t88764 = p_45477; ({ const Value t88765[] = {Value(function(w6230, "", 2, {R5_45461}, 2))}; invoke(t88764, NM(16), SITE(56474), t88765, uint32_t(1)); }); }); double far7_45479 = num(({ const Value t88766 = global(NM(14), SITE(56475)); ({ Arr* t88767 = array(1); spread(t88767, d_45478); const Value t88767r = invoke(t88766, NM(1789), SITE(56476), t88767->a, uint32_t(t88767->n)); keep(t88767); t88767r; }); })); double t_45480 = ((far7_45479 - d0_45467) / c2_45466); double g_45481 = ((({ Value t88768 = get(R5_45461, NM(2339), SITE(56477)); (num(t88768) * Jpow(num(get(R5_45461, NM(367), SITE(56478))), b_45475)); }) * d0_45467) / far7_45479); double side7_45482 = (num(element(d_45478, 0.0)) / far7_45479);
for (Walk t88769(listed({Value(0.0), Value(1.0)})); t88769.next();) { Value e_45488 = t88769.now();
{
double i_45489 = (((t_45480 + ((truthy(e_45488) ? (-side7_45482) : side7_45482) * 0.00025)) + 0.00025) * num(rate_45459)); double k_45490 = std::floor(i_45489); double f3_45491 = (i_45489 - k_45490);
double a2_45492 = (g_45481 * (1.0 + ((truthy(e_45488) ? side7_45482 : (-side7_45482)) * 0.35)));
for (Walk t88770(listed({listed({Value(k_45490), Value(((1.0 - f3_45491) * 0.6))}), listed({Value((k_45490 + 1.0)), Value(((0.4 * (1.0 - f3_45491)) + (0.6 * f3_45491)))}), listed({Value((k_45490 + 2.0)), Value((0.4 * f3_45491))})})); t88770.next();) { const Value t88771 = listOf(t88770.now()); Value j_45493 = element(t88771, 0.0); Value w_45494 = element(t88771, 1.0);
if (less(j_45493, Value(n3_45468), 0)) {
(void)({ const Value t88772 = element(out10_45469, e_45488); const Value t88773 = j_45493; const Value t88774 = element(t88772, t88773); const Value t88775 = add(t88774, Value((a2_45492 * num(w_45494)))); put(t88772, t88773, t88775); t88775; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R5_45461, NM(520), SITE(56479)))) {
for (Walk t88776(out10_45469); t88776.next();) { Value o_45495 = t88776.now();
{
double start3_45496 = ((2.2 * Jcbrt(((num(L3_45462) * num(W9_45463)) * num(H6_45464)))) / c2_45466);
double low9_45497 = 0.0; double sum5_45498 = 0.0;
Value tail3_45499 = ({ const Value t88777[] = {Value(n3_45468)}; construct(global(NM(540), SITE(56480)), t88777, uint32_t(1)); });
{ double i_45501 = std::floor((start3_45496 * num(rate_45459)));
for (; (i_45501 < n3_45468); (i_45501 = (i_45501 + 1.0))) {
{
double t_45502 = (i_45501 / num(rate_45459)); double a2_45503 = Jpow(10.0, (((-3.0) * t_45502) / num(get(R5_45461, NM(1508), SITE(56481))))); Value k_45504 = ({ const Value t88779[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_45502) * ({ double t88780 = (1.0 / num(get(R5_45461, NM(1541), SITE(56482)))); (t88780 - (1.0 / num(get(R5_45461, NM(1508), SITE(56483))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5641, undefined, t88779, uint32_t(3)); });
(void)(low9_45497 = ({ double t88782 = low9_45497; (t88782 + (({ double t88781 = ((num(call(rnd5_45460, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t88781 - low9_45497); }) * num(k_45504))); }));
double v_45505 = ((({ double t88783 = low9_45497; (t88783 / std::sqrt((num(k_45504) / (2.0 - num(k_45504))))); }) * a2_45503) * Jmin(1.0, ((t_45502 - start3_45496) / 0.012)));
(void)({ const double t88784 = v_45505; put(tail3_45499, Value(i_45501), Value(t88784)); t88784; });
(void)(sum5_45498 = (sum5_45498 + (v_45505 * v_45505)));
}
} }
double g_45500 = ({ Value t88785 = get(R5_45461, NM(520), SITE(56484)); (num(t88785) / std::sqrt(sum5_45498)); });
{ double i_45506 = 0.0;
for (; (i_45506 < n3_45468); (i_45506 = (i_45506 + 1.0))) {
(void)({ const Value t88787 = o_45495; const Value t88788 = Value(i_45506); const Value t88789 = element(t88787, t88788); const Value t88790 = add(t88789, Value((num(element(tail3_45499, i_45506)) * g_45500))); put(t88787, t88788, t88790); t88790; });
} }
}
}
}
return out10_45469;
}
// go4 170267
Value f6234(double wait_45516, Value id_45510, Value st4_45509, Value q2_45511) { Globals& G = *now_; 
Value len2_45517 = ({ const Value t88798 = G.voice2_5649; ({ const Value t88799[] = {id_45510, made(SHAPE(1046), {get(st4_45509, NM(446), SITE(56500)), Value(wait_45516), (truthy(({ const Value t88803 = regex(TX(4608), ""); ({ const Value t88804[] = {get(q2_45511, NM(696), SITE(56504))}; invoke(t88803, NM(231), SITE(56505), t88804, uint32_t(1)); }); })) ? get(q2_45511, NM(696), SITE(56501)) : ({ Value t88801; t88801 = ({ const Value t88802 = get(st4_45509, NM(188), SITE(56502)); if (t88802.none()) goto L88800; get(t88802, NM(1054), SITE(56503)); }); L88800: t88801; }))})}; invoke(t88798, NM(1108), SITE(56506), t88799, uint32_t(2)); }); });
if (truthy(len2_45517)) {
{
(void)(G.until_5650 = add(add(call(G.clock3_5652, undefined, nullptr, uint32_t(0)), Value(wait_45516)), len2_45517));
(void)({ const double t88806 = ({ Value t88805 = get(q2_45511, NM(78), SITE(56507)); Jmax(num(t88805), num(add(len2_45517, Value(0.5)))); }); set(q2_45511, NM(78), Value(t88806), SITE(56508)); t88806; });
}
}
return undefined;
}
// roofed2 181388
Value f6412() { Globals& G = *now_; 
if (truthy(({ const Value t90601 = ({ const Value t90598 = get(G.flat10_6233, NM(2429), SITE(58152)); truthy(t90598) ? t90598 : Value(!truthy(({ const Value t90596 = get(G.body2_6013, NM(18), SITE(58153)); ({ const Value t90597[] = {TX(4885)}; invoke(t90596, NM(2414), SITE(58154), t90597, uint32_t(1)); }); }))); }); truthy(t90601) ? t90601 : Value(!truthy(({ const Value t90599 = get(G.body2_6013, NM(18), SITE(58155)); ({ const Value t90600[] = {TX(1828)}; invoke(t90599, NM(2414), SITE(58156), t90600, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_46244 = (equal(get(G.S36_6039, NM(348), SITE(58159)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(58157)) : get(G.tour_6330, NM(1512), SITE(58158))); Value v_46245 = (truthy(r_46244) ? ({ const Value t90602 = r_46244; ({ const Value t90603[] = {Value(0.0), global(NM(9), SITE(58160))}; invoke(t90602, NM(2358), SITE(58161), t90603, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_46245, Value(9000.0), 1)) {
return undefined;
}
Value cab3_46246 = get(r_46244, NM(1489), SITE(58162)); Value q2_46247 = ({ const Value t90611 = ({ Value t90605; t90605 = ({ const Value t90607 = ({ const Value t90606 = cab3_46246; if (t90606.none()) goto L90604; get(t90606, NM(2077), SITE(58163)); }); if (t90607.none()) goto L90604; get(t90607, NM(741), SITE(58164)); }); L90604: t90605; }); !truthy(t90611) ? t90611 : ({ Value t90609; t90609 = ({ const Value t90610 = get(cab3_46246, NM(951), SITE(58165)); if (t90610.none()) goto L90608; element(t90610, 0.0); }); L90608: t90609; }); }); Value top3_46248 = (truthy(q2_46247) ? Value(Jmin(num(v_46245), (({ Value t90612 = element(q2_46247, 1.0); (num(t90612) - num(element(q2_46247, 2.0))); }) - 23.0))) : v_46245); double y_46249 = Jround(({ double t90615 = (num(global(NM(10), SITE(58166))) - num(top3_46248)); (t90615 - num(get(({ const Value t90614 = ({ const Value t90613[] = {(equal(get(G.S36_6039, NM(348), SITE(58167)), TX(39)) ? TX(4893) : TX(4894))}; call(G.__6012, undefined, t90613, uint32_t(1)); }); invoke(t90614, NM(11), SITE(58168), nullptr, uint32_t(0)); }), NM(13), SITE(58169)))); }));
if ((std::fabs((y_46249 - G.roofAt2_6220)) > 10.0)) {
{
(void)(G.roofAt2_6220 = y_46249);
(void)({ const Value t90616 = get(G.body2_6013, NM(22), SITE(58170)); ({ const Value t90617[] = {TX(4895), add(Value(y_46249), TX(8))}; invoke(t90616, NM(23), SITE(58171), t90617, uint32_t(2)); }); });
}
}
return undefined;
}
// querySelector 11
Value w6470(const Call& c) { (void)c;      
return null;
}
// there 653
Value w6550(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(60260)), NM(6), SITE(60261)), NM(80), SITE(60262)), NM(348), SITE(60263)), TX(2273)));
}
// lens 687
Value w6553(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(60306)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(60307))) - 956.0)) > 0.4)));
}
// live 1769
Value w6716(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value oilT2_47196 = c.fn->held_()[3]; const Value volt2_47200 = c.fn->held_()[4]; const Value num22_47201 = c.fn->held_()[5]; const Value ITAL_47209 = c.fn->held_()[6];  Value p_47416 = c[0]; Value S37_47417 = c[1]; Value D10_47418 = c[2]; Value v_47419 = c[3]; 
Value t_47420 = get(v_47419, NM(153), SITE(61632));
(void)({ const Value t94228 = listed({({ const Value t94222[] = {t_47420}; call(water5_47197, undefined, t94222, uint32_t(1)); }), ({ const Value t94223[] = {t_47420}; call(oilP2_47195, undefined, t94223, uint32_t(1)); }), ({ const Value t94224[] = {t_47420, D10_47418}; call(fuel2_47198, undefined, t94224, uint32_t(2)); }), ({ const Value t94225[] = {t_47420}; call(oilT2_47196, undefined, t94225, uint32_t(1)); }), ({ const Value t94226[] = {t_47420}; call(volt2_47200, undefined, t94226, uint32_t(1)); }), Value((num(({ const Value t94227[] = {t_47420}; call(volt2_47200, undefined, t94227, uint32_t(1)); })) * 0.8))}); ({ const Value t94229[] = {Value(function(w6717, "", 2, {p_47416, self}, 2))}; invoke(t94228, NM(21), SITE(61633), t94229, uint32_t(1)); }); });
(void)({ const Value t94230[] = {p_47416, get(v_47419, NM(1045), SITE(61634)), Value(122.0), Value(9.0), Value(24.0), TX(5383), Value(60.0)}; call(num22_47201, undefined, t94230, uint32_t(7)); });
(void)({ const Value t94231 = p_47416; ({ const Value t94232[] = {get(v_47419, NM(2590), SITE(61635)), Value(122.0), Value(26.0), Value(7.8), TX(5387), made(SHAPE(1166), {Value(60.0)})}; invoke(t94231, NM(39), SITE(61636), t94232, uint32_t(6)); }); });
(void)({ const Value t94233 = p_47416; ({ const Value t94234[] = {get(v_47419, NM(38), SITE(61637)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t94235 = v_47419; ({ const Value t94236[] = {TX(5383), TX(5390)}; invoke(t94235, NM(269), SITE(61638), t94236, uint32_t(2)); }); }), ({ Obj* t94237 = object(2); copyInto(t94237, ITAL_47209); t94237->put(NM(2433), Value(24.0)); Value{t94237}; })}; invoke(t94233, NM(2582), SITE(61639), t94234, uint32_t(6)); }); });
(void)({ const Value t94238 = p_47416; ({ const Value t94239[] = {Value(0.0), Value((-8.0)), ({ const Value t94240 = p_47416; ({ const Value t94241[] = {S37_47417, get(v_47419, NM(0), SITE(61640))}; invoke(t94240, NM(1425), SITE(61641), t94241, uint32_t(2)); }); }), TX(5273), Value(69.0), Value(5.0), TX(5391), Value(14.0)}; invoke(t94238, NM(681), SITE(61642), t94239, uint32_t(8)); }); });
(void)({ const Value t94242 = p_47416; ({ const Value t94243[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1796)}; invoke(t94242, NM(262), SITE(61643), t94243, uint32_t(4)); }); });
(void)({ const Value t94244 = p_47416; ({ const Value t94245[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5392)}; invoke(t94244, NM(48), SITE(61644), t94245, uint32_t(5)); }); });
return undefined;
}
// back 2611
Value w6777(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1];  Value p_47864 = c[0]; Value S37_47865 = c[1]; Value D10_47866 = c[2]; 
Value I2_47867 = TX(5255); Value st4_47868 = made(SHAPE(1136), {Value(0.6), Value(0.15), Value(0.9)}); const Value t95438 = listOf(get(self, NM(924), SITE(62342))); Value X_47869 = element(t95438, 0.0); Value Y_47870 = element(t95438, 1.0); Value w_47871 = element(t95438, 2.0); Value h4_47872 = element(t95438, 3.0);
(void)({ const Value t95439 = p_47864; ({ const Value t95440[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t95441 = p_47864; ({ const Value t95442[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5641), TX(5642), TX(5381)}; invoke(t95441, NM(618), SITE(62343), t95442, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95439, NM(307), SITE(62344), t95440, uint32_t(5)); }); });
(void)({ const Value t95443 = p_47864; ({ const Value t95444[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t95445 = p_47864; ({ const Value t95446[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5643), TX(5644), TX(5645)}; invoke(t95445, NM(618), SITE(62345), t95446, uint32_t(7)); }); }), TX(5253), Value(1.2)}; invoke(t95443, NM(307), SITE(62346), t95444, uint32_t(5)); }); });
for (Walk t95447(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(121), SITE(62347))})); t95447.next();) { const Value t95448 = listOf(t95447.now()); Value x_47876 = element(t95448, 0.0); Value y_47877 = element(t95448, 1.0); Value r4_47878 = element(t95448, 2.0);
{
(void)({ const Value t95449 = p_47864; ({ const Value t95450[] = {x_47876, y_47877, add(r4_47878, Value(3.4)), TX(5646)}; invoke(t95449, NM(262), SITE(62348), t95450, uint32_t(4)); }); });
(void)({ const Value t95451 = p_47864; ({ const Value t95452[] = {x_47876, y_47877, add(r4_47878, Value(2.0)), ({ const Value t95453 = p_47864; ({ const Value t95454[] = {x_47876, y_47877, add(r4_47878, Value(2.0))}; invoke(t95453, NM(1758), SITE(62349), t95454, uint32_t(3)); }); })}; invoke(t95451, NM(262), SITE(62350), t95452, uint32_t(4)); }); });
(void)({ const Value t95455 = p_47864; ({ const Value t95456[] = {x_47876, y_47877, r4_47878, TX(5647), TX(5648)}; invoke(t95455, NM(838), SITE(62351), t95456, uint32_t(5)); }); });
}
}
(void)({ const Value t95457 = p_47864; ({ const Value t95458[] = {S37_47865, get(S37_47865, NM(24), SITE(62352)), get(S37_47865, NM(251), SITE(62353)), Value(63.0), Value(5.0), TX(5649)}; invoke(t95457, NM(1047), SITE(62354), t95458, uint32_t(6)); }); });
(void)({ const Value t95459 = p_47864; ({ const Value t95460[] = {S37_47865, Value(65.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47867, I2_47867, I2_47867}), TX(5650)})}; invoke(t95459, NM(2583), SITE(62355), t95460, uint32_t(3)); }); });
(void)({ const Value t95461 = p_47864; ({ const Value t95462[] = {S37_47865, Value(45.0), Value(11.4), I2_47867, made(SHAPE(1163), {st4_47868, TX(5651)})}; invoke(t95461, NM(2584), SITE(62356), t95462, uint32_t(5)); }); });
(void)({ const Value t95463 = p_47864; ({ const Value t95464[] = {TX(5199), Value((-76.0)), Value(14.0), Value(6.6), TX(5652), made(SHAPE(1166), {Value(34.0)})}; invoke(t95463, NM(109), SITE(62357), t95464, uint32_t(6)); }); });
(void)({ const Value t95465 = p_47864; ({ const Value t95466[] = {add(TX(5270), get(S37_47865, NM(2585), SITE(62358))), Value((-76.0)), Value(22.6), Value(6.0), TX(5652), made(SHAPE(1166), {Value(34.0)})}; invoke(t95465, NM(109), SITE(62359), t95466, uint32_t(6)); }); });
const Value t95467 = listOf(get(self, NM(121), SITE(62360))); Value a2_47873 = element(t95467, 0.0); Value b_47874 = element(t95467, 1.0); Value r_47875 = element(t95467, 2.0);
(void)({ const Value t95468[] = {p_47864, a2_47873, b_47874, r_47875, Value(280.0), made(SHAPE(1192), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_47868, I2_47867, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_47222, undefined, t95468, uint32_t(6)); });
(void)({ const Value t95469 = p_47864; ({ const Value t95470[] = {get(U2_47203, NM(146), SITE(62361)), a2_47873, add(b_47874, Value(27.0)), Value(6.6), TX(5652), made(SHAPE(1166), {Value(34.0)})}; invoke(t95469, NM(109), SITE(62362), t95470, uint32_t(6)); }); });
(void)({ const Value t95471 = p_47864; ({ const Value t95472[] = {Value(((num(X_47869) - (num(w_47871) / 2.0)) - 3.0)), Value(((num(Y_47870) - (num(h4_47872) / 2.0)) - 3.0)), add(w_47871, Value(6.0)), add(h4_47872, Value(6.0)), Value(5.0), TX(5255), TX(5280)}; invoke(t95471, NM(113), SITE(62363), t95472, uint32_t(7)); }); });
(void)({ const Value t95473 = p_47864; ({ const Value t95474[] = {Value((num(X_47869) - (num(w_47871) / 2.0))), Value((num(Y_47870) - (num(h4_47872) / 2.0))), w_47871, h4_47872, Value(3.0), TX(5653), TX(5654)}; invoke(t95473, NM(113), SITE(62364), t95474, uint32_t(7)); }); });
return undefined;
}
// chrome 4551
Value w6909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48789 = c[0]; Value py2_48790 = c[1]; Value r_48791 = c[2]; 
if (truthy(get(self, NM(352), SITE(63511)))) {
return TX(5534);
}
Value g_48792 = ({ const Value t97391 = get(self, NM(7), SITE(63512)); ({ const Value t97392[] = {Value((num(px3_48789) - (num(r_48791) * 0.6))), Value((num(py2_48790) - num(r_48791))), add(px3_48789, Value((num(r_48791) * 0.6))), add(py2_48790, r_48791)}; invoke(t97391, NM(295), SITE(63513), t97392, uint32_t(4)); }); });
(void)({ const Value t97393 = listed({listed({Value(0.0), TX(2794)}), listed({Value(0.2), TX(5865)}), listed({Value(0.42), TX(5866)}), listed({Value(0.55), TX(5745)}), listed({Value(0.74), TX(5867)}), listed({Value(1.0), TX(5736)})}); ({ const Value t97394[] = {Value(function(w6910, "", 1, {g_48792}, 2))}; invoke(t97393, NM(21), SITE(63514), t97394, uint32_t(1)); }); });
return g_48792;
}
// function 6026
Value w7047(const Call& c) { (void)c;      
return TX(6237);
}
// pos 6522
Value w7113(const Call& c) { (void)c; Value self = c.self;    Value S37_49774 = c[0]; Value r_49775 = c[1]; Value now4_49776 = c[2]; 
const Value t100335 = listOf(({ const Value t100333 = self; ({ const Value t100334[] = {S37_49774, r_49775, now4_49776}; invoke(t100333, NM(271), SITE(65410), t100334, uint32_t(3)); }); })); Value a2_49777 = element(t100335, 0.0); Value y_49778 = element(t100335, 1.0);
return ((std::fabs(num(a2_49777)) > 1.3) ? null : listed({Value(6.0), y_49778, Value(1.0), Value(0.0)}));
}
// lit 7009
Value w7157(const Call& c) { (void)c;   const bool on13_49991 = truthy(c.fn->held_()[0]); const bool test_50004 = truthy(c.fn->held_()[1]); const double rpm_50005 = num(c.fn->held_()[2]);  Value f3_50035 = c[0]; 
return Value((on13_49991 && (test_50004 || less(Value(rpm_50005), f3_50035, 3))));
}
// v 7358
Value w7196(const Call& c) { (void)c;     Value t_50225 = c[0]; 
return Value((truthy(get(t_50225, NM(2391), SITE(66525))) ? 0.55 : 0.0));
}
// v 7361
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value t_50228 = c[0]; 
return Value(({ double t101472 = std::fabs(num(({ const Value t101471 = get(t_50228, NM(1907), SITE(66528)); truthy(t101471) ? t101471 : Value(0.0); }))); (t101472 * num(get(G.U_21, NM(164), SITE(66529)))); }));
}
// on 7505
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value p_50320 = c[0]; Value v_50321 = c[1]; Value t_50322 = c[2]; 
Value f3_50323 = ({ const Value t101599[] = {Value(((({ Value t101600 = get(v_50321, NM(0), SITE(66628)); (num(t101600) / num(get(v_50321, NM(2085), SITE(66629)))); }) - 0.8) / 0.2))}; call(G.clamp3_180, undefined, t101599, uint32_t(1)); }); Value I2_50324 = TX(6033);
{ double i_50325 = 0.0;
for (; (i_50325 < 10.0); (i_50325 = (i_50325 + 1.0))) {
{
bool on13_50326 = ({ double t101602 = (num(f3_50323) * 10.0); (t101602 > i_50325); }); Value c2_50327 = ((i_50325 < 4.0) ? TX(6448) : ((i_50325 < 8.0) ? TX(6449) : TX(6450)));
if (on13_50326) {
{
(void)({ const double t101603 = 0.25; set(get(p_50320, NM(7), SITE(66630)), NM(30), Value(t101603), SITE(66631)); t101603; });
(void)({ const Value t101604 = p_50320; ({ const Value t101605[] = {Value(((-5.4) + (i_50325 * 1.2))), Value((-5.0)), Value(0.8), c2_50327}; invoke(t101604, NM(262), SITE(66632), t101605, uint32_t(4)); }); });
(void)({ const double t101606 = 1.0; set(get(p_50320, NM(7), SITE(66633)), NM(30), Value(t101606), SITE(66634)); t101606; });
}
}
(void)({ const Value t101607 = p_50320; ({ const Value t101608[] = {Value(((-5.4) + (i_50325 * 1.2))), Value((-5.0)), Value(0.42), (on13_50326 ? c2_50327 : TX(535))}; invoke(t101607, NM(262), SITE(66635), t101608, uint32_t(4)); }); });
}
} }
(void)({ const Value t101609 = p_50320; ({ const Value t101610[] = {get(v_50321, NM(38), SITE(66636)), Value(0.0), Value(0.2), Value(4.6), I2_50324, made(SHAPE(1136), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t101609, NM(2508), SITE(66637), t101610, uint32_t(6)); }); });
(void)({ const Value t101611 = p_50320; ({ const Value t101612[] = {Value((Jround((num(get(v_50321, NM(0), SITE(66638))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_50324, G.TALL2_194}; invoke(t101611, NM(2508), SITE(66639), t101612, uint32_t(6)); }); });
(void)({ const Value t101613 = p_50320; ({ const Value t101614[] = {get(v_50321, NM(1045), SITE(66640)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_50324, G.TALL2_194}; invoke(t101613, NM(2508), SITE(66641), t101614, uint32_t(6)); }); });
(void)({ const Value t101615 = p_50320; ({ const Value t101616[] = {Value(Jround(num(get(v_50321, NM(1509), SITE(66642))))), Value((-4.0)), Value(2.0), Value(1.1), I2_50324, G.TALL2_194}; invoke(t101615, NM(2508), SITE(66643), t101616, uint32_t(6)); }); });
(void)({ const Value t101617 = p_50320; ({ const Value t101618[] = {Value(Jround(num(get(v_50321, NM(2392), SITE(66644))))), Value(4.0), Value(2.0), Value(1.1), I2_50324, G.TALL2_194}; invoke(t101617, NM(2508), SITE(66645), t101618, uint32_t(6)); }); });
(void)({ const Value t101619[] = {p_50320, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t101620 = get(v_50321, NM(0), SITE(66646)); (num(t101620) / num(get(v_50321, NM(251), SITE(66647)))); })), I2_50324, TX(6451)}; call(G.bar_206, undefined, t101619, uint32_t(8)); });
return undefined;
}
// beginPath 11646
Value w7555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_487 = (G.held_488 = false));
(void)(G.x0_475 = (G.y0_476 = Value(1000000000.0)));
(void)(G.x1_477 = (G.y1_478 = Value((-1000000000.0))));
(void)({ const Value t104722 = get(G.P2_472, NM(180), SITE(69301)); ({ const Value t104723[] = {self}; invoke(t104722, NM(237), SITE(69302), t104723, uint32_t(1)); }); });
return undefined;
}
// translate 11732
Value w7569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51861 = c[0]; Value y_51862 = c[1]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104767 = get(G.P2_472, NM(201), SITE(69333)); ({ const Value t104768[] = {self, x_51861, y_51862}; invoke(t104767, NM(237), SITE(69334), t104768, uint32_t(3)); }); });
return undefined;
}
// PX0 12662
Value w7640(const Call& c) { (void)c;     Value K_52268 = c[0]; Value X_52269 = c[1]; 
return ({ const Value t105745 = K_52268; ({ const Value t105746[] = {X_52269, Value(54.0)}; invoke(t105745, NM(323), SITE(70060), t105746, uint32_t(2)); }); });
}
// lo 12691
Value f7650(double X_52332, Value PY_52293, Value land2_52291, Value n3_52279, Value f3_52299, double dx2_52325, double z2_52320) { 
return ({ const Value t105941[] = {({ Value t105945 = get(({ Value t105942 = get(land2_52291, NM(775), SITE(70207)); element(t105942, add(n3_52279, Value(1.0))); }), NM(203), SITE(70208)); element(t105945, ({ const Value t105943 = land2_52291; ({ const Value t105944[] = {add(n3_52279, Value(1.0)), f3_52299, Value(Jround((X_52332 / dx2_52325)))}; invoke(t105943, NM(1417), SITE(70209), t105944, uint32_t(3)); }); })); }), Value(z2_52320)}; call(PY_52293, undefined, t105941, uint32_t(2)); });
}
// far2 12855
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value w_52377 = c[0]; Value X_52378 = c[1]; 
const Value t105961 = listOf(({ const Value t105959 = w_52377; ({ const Value t105960[] = {X_52378}; invoke(t105959, NM(427), SITE(70213), t105960, uint32_t(1)); }); })); Value a2_52379 = element(t105961, 0.0); Value b_52380 = element(t105961, 1.0); Value t_52381 = element(t105961, 2.0); double A3_52382 = (truthy(get(element(get(get(w_52377, NM(79), SITE(70214)), NM(419), SITE(70215)), a2_52379), NM(448), SITE(70216))) ? (1.0 - num(t_52381)) : 0.0); Value B13_52383 = (truthy(get(element(get(get(w_52377, NM(79), SITE(70217)), NM(419), SITE(70218)), b_52380), NM(448), SITE(70219))) ? t_52381 : Value(0.0));
Value o_52384 = (truthy(get(element(get(get(w_52377, NM(79), SITE(70224)), NM(419), SITE(70225)), a2_52379), NM(448), SITE(70226))) ? element(get(get(w_52377, NM(79), SITE(70220)), NM(419), SITE(70221)), a2_52379) : element(get(get(w_52377, NM(79), SITE(70222)), NM(419), SITE(70223)), b_52380));
return ({ const Value t105962[] = {Value(60.0), (truthy(get(o_52384, NM(366), SITE(70230))) ? ({ const Value t105963 = o_52384; ({ const Value t105964[] = {get(w_52377, NM(137), SITE(70227)), X_52378}; invoke(t105963, NM(366), SITE(70228), t105964, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t105965[] = {get(w_52377, NM(137), SITE(70229)), Value(1420.0), Value((num(X_52378) / 2600.0))}; call(G.noise_261, undefined, t105965, uint32_t(3)); })))))), ({ const Value t105966[] = {add(Value(A3_52382), B13_52383), Value(0.72), Value(0.96)}; call(G.ease_259, undefined, t105966, uint32_t(3)); })}; call(G.mix3_257, undefined, t105962, uint32_t(3)); });
}
// cross 12969
Value w7666(const Call& c) { (void)c;     Value P15_52431 = c[0]; Value a2_52432 = c[1]; Value b_52433 = c[2]; Value t106043 = c[3]; if (t106043.undef()) t106043 = Value(2.6); Value h4_52434 = t106043; 
return ({ const Value t106044 = P15_52431; ({ const Value t106045[] = {listed({listed({listed({a2_52432, Value((num(b_52433) - 0.4))}), listed({a2_52432, add(b_52433, h4_52434)})}), listed({listed({Value((num(a2_52432) - (num(h4_52434) * 0.3))), add(b_52433, Value((num(h4_52434) * 0.64)))}), listed({add(a2_52432, Value((num(h4_52434) * 0.3))), add(b_52433, Value((num(h4_52434) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_52431, NM(265), SITE(70288))))))}; invoke(t106044, NM(276), SITE(70289), t106045, uint32_t(3)); }); });
}
// draw 13128
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52507 = c[0]; Value r_52508 = c[1]; Value s2_52509 = c[2]; 
(void)({ const Value t106305 = P15_52507; ({ const Value t106306[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t106305, NM(275), SITE(70394), t106306, uint32_t(2)); }); });
(void)({ const Value t106307 = P15_52507; ({ const Value t106308[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t106309 = P15_52507; ({ const Value t106310[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t106309, NM(279), SITE(70395), t106310, uint32_t(1)); }); })}; invoke(t106307, NM(275), SITE(70396), t106308, uint32_t(2)); }); });
(void)({ const Value t106311 = P15_52507; ({ const Value t106312[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_52509, made(SHAPE(1292), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t106311, NM(284), SITE(70397), t106312, uint32_t(10)); }); });
for (Walk t106313(listed({Value(2.0), Value(6.6)})); t106313.next();) { Value a2_52510 = t106313.now();
(void)({ const Value t106314 = P15_52507; ({ const Value t106315[] = {a2_52510, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106314, NM(113), SITE(70398), t106315, uint32_t(5)); }); });
}
for (Walk t106316(listed({Value(9.0), Value(18.0)})); t106316.next();) { Value b_52511 = t106316.now();
(void)({ const Value t106317 = P15_52507; ({ const Value t106318[] = {Value(3.5), b_52511, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106317, NM(113), SITE(70399), t106318, uint32_t(5)); }); });
}
(void)({ const Value t106319 = P15_52507; ({ const Value t106320[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t106319, NM(113), SITE(70400), t106320, uint32_t(6)); }); });
(void)({ const Value t106321 = P15_52507; ({ const Value t106322[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t106321, NM(262), SITE(70401), t106322, uint32_t(4)); }); });
(void)({ const Value t106323 = P15_52507; ({ const Value t106324[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106323, NM(113), SITE(70402), t106324, uint32_t(5)); }); });
(void)({ const Value t106325[] = {P15_52507, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_558, undefined, t106325, uint32_t(4)); });
(void)({ const Value t106326 = P15_52507; ({ const Value t106327[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106326, NM(113), SITE(70403), t106327, uint32_t(5)); }); });
(void)({ const Value t106328[] = {P15_52507, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_52509, Value(1.0)), Value(0.5)}; call(G.win_557, undefined, t106328, uint32_t(9)); });
return undefined;
}
// draw 13158
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52516 = c[0]; Value r_52517 = c[1]; Value s2_52518 = c[2]; 
(void)({ const Value t106356 = P15_52516; ({ const Value t106357[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_550}; invoke(t106356, NM(285), SITE(70416), t106357, uint32_t(5)); }); });
(void)({ const Value t106358 = P15_52516; ({ const Value t106359[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t106360 = P15_52516; ({ const Value t106361[] = {G.COPPER_552}; invoke(t106360, NM(279), SITE(70417), t106361, uint32_t(1)); }); })}; invoke(t106358, NM(275), SITE(70418), t106359, uint32_t(2)); }); });
(void)({ const Value t106362 = P15_52516; ({ const Value t106363[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_52518, made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106362, NM(284), SITE(70419), t106363, uint32_t(10)); }); });
(void)({ const Value t106364 = P15_52516; ({ const Value t106365[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_550}; invoke(t106364, NM(285), SITE(70420), t106365, uint32_t(5)); }); });
(void)({ const Value t106366 = P15_52516; ({ const Value t106367[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_52518, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106366, NM(284), SITE(70421), t106367, uint32_t(10)); }); });
Value l_52519 = Value(array());
{ double e_52520 = 0.0;
for (; (e_52520 <= 10.0); (e_52520 = (e_52520 + 1.0))) {
{
double t_52521 = (M_PI * (1.0 - (e_52520 / 10.0)));
(void)({ const Value t106369 = l_52519; ({ const Value t106370[] = {listed({Value((20.0 + (12.5 * std::cos(t_52521)))), Value((24.3 + (7.6 * std::sin(t_52521))))})}; invoke(t106369, NM(2), SITE(70422), t106370, uint32_t(1)); }); });
}
} }
(void)({ const Value t106371 = P15_52516; ({ const Value t106372[] = {l_52519, ({ const Value t106373 = P15_52516; ({ const Value t106374[] = {G.COPPER_552}; invoke(t106373, NM(279), SITE(70423), t106374, uint32_t(1)); }); })}; invoke(t106371, NM(275), SITE(70424), t106372, uint32_t(2)); }); });
(void)({ const Value t106375 = P15_52516; ({ const Value t106376[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_550}; invoke(t106375, NM(113), SITE(70425), t106376, uint32_t(5)); }); });
(void)({ const Value t106377[] = {P15_52516, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_552, Value(0.2)}; call(G.tri_556, undefined, t106377, uint32_t(7)); });
(void)({ const Value t106378[] = {P15_52516, Value(20.0), Value(36.0)}; call(G.cross_558, undefined, t106378, uint32_t(3)); });
(void)({ const Value t106379 = P15_52516; ({ const Value t106380[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_550}; invoke(t106379, NM(113), SITE(70426), t106380, uint32_t(5)); }); });
(void)({ const Value t106381 = P15_52516; ({ const Value t106382[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_550}; invoke(t106381, NM(275), SITE(70427), t106382, uint32_t(2)); }); });
for (Walk t106383(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t106383.next();) { Value a2_52522 = t106383.now();
(void)({ const Value t106384 = P15_52516; ({ const Value t106385[] = {a2_52522, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t106384, NM(285), SITE(70428), t106385, uint32_t(5)); }); });
}
(void)({ const Value t106386 = P15_52516; ({ const Value t106387[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t106386, NM(113), SITE(70429), t106387, uint32_t(5)); }); });
return undefined;
}
// r 13530
Value w7723(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_52691 = c.fn->held_()[0]; Box* e_52692 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52695 = c[0]; 
return ({ const Value t106772[] = {sd_52691, e_52692->v, add(q2_52695, Value(50.0))}; call(G.hash_260, undefined, t106772, uint32_t(3)); });
}
// regions 13848
Value w7746(const Call& c) { Globals& G = *now_; (void)c;     Value town2_52911 = c[0]; 
return made(SHAPE(1301), {made(SHAPE(1302), {TX(6600), Value(true), Value((G.LEVEL_576 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(28)}), Value(70.0), Value(18.0), TX(61), Value((G.LEVEL_576 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1111), {Value(G.LEVEL_576)}), G.bank_580, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6601), Value(3.0)}), listed({TX(6602), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(6604), Value(1.4)}), listed({TX(1908), Value(1.0)})}), Value(array()), listed({listed({TX(6605), Value(242.0), Value(246.0)}), listed({TX(6606), Value(130.0), Value(165.0)}), listed({TX(6607), Value(79.0), Value(80.0)}), listed({TX(6608), Value(120.0), Value(150.0)}), listed({TX(6606), Value(140.0), Value(170.0)}), listed({TX(6605), Value(242.0), Value(246.0)}), listed({TX(6607), Value(79.0), Value(80.0)}), listed({TX(6609), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_581, Value(0.0), Value(0.0), Value(0.0), Value(function(w7747, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6610), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(1894), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(1897), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(946), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(6611), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6612), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(2647), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6613), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6614), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6615), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1400), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_599}), listed({TX(6616), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_599}), listed({TX(6617), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_599})})}), ({ const Value t107361[] = {made(SHAPE(1303), {TX(6618), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(130), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6619), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6578), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6620), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6577), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6619), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1877), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6611), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6614), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6613), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1892), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6615), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2647), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6612), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6621), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6622), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6616), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6623), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6617), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1400), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2199), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1028), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_52911, undefined, t107361, uint32_t(1)); })});
}
// alps 13997
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value i_52940 = c[0]; 
return (equal(get(i_52940, NM(122), SITE(71131)), TX(140)) ? TX(2) : ({ const Value t107417 = ({ const Value t107416[] = {i_52940, listed({listed({TX(6630), G.PASS_631}), listed({TX(2185), G.SUNNY_632})})}; call(G.second2_639, undefined, t107416, uint32_t(2)); }); truthy(t107417) ? t107417 : TX(2); }));
}
// function 14091
Value w7802(const Call& c) { (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value B13_52990 = c.fn->held_()[1];  const Value t107604 = listOf(c[0]); Value x_53022 = element(t107604, 0.0); Value y2_53023 = element(t107604, 1.0); Value n3_53024 = c[1]; 
return ({ const Value t107605 = c2_53001; const Value t107606 = element(t107605, (truthy(n3_53024) ? TX(116) : TX(117))); ({ const Value t107607[] = {({ const Value t107608 = B13_52990; ({ const Value t107609[] = {x_53022}; invoke(t107608, NM(114), SITE(71246), t107609, uint32_t(1)); }); }), ({ const Value t107610 = B13_52990; ({ const Value t107611[] = {y2_53023}; invoke(t107610, NM(271), SITE(71247), t107611, uint32_t(1)); }); })}; call(t107606, t107605, t107607, uint32_t(2)); }); });
}
// gasometer 16583
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value K_54196 = c[0]; Value i_54197 = c[1]; Value T5_54198 = c[2]; 
Value P15_54199 = f139(K_54196, T5_54198, made(SHAPE(1296), {Value(1.0)})); bool big3_54200 = less(({ const Value t111075 = T5_54198; ({ const Value t111076[] = {Value(1.0)}; invoke(t111075, NM(158), SITE(73680), t111076, uint32_t(1)); }); }), Value(0.6), 0); double w_54201 = (big3_54200 ? 68.0 : 45.0); double h4_54202 = (big3_54200 ? 112.0 : 66.0); Value q2_54203 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t111077 = P15_54199; ({ const Value t111078[] = {Value(((-w_54201) / 2.0)), Value(0.0), Value(w_54201), Value(h4_54202), q2_54203}; invoke(t111077, NM(285), SITE(73681), t111078, uint32_t(5)); }); });
(void)({ const Value t111079 = P15_54199; ({ const Value t111080[] = {listed({listed({Value(((-w_54201) / 2.0)), Value(h4_54202)}), listed({Value(((-w_54201) * 0.3)), Value((h4_54202 + (w_54201 * 0.07)))}), listed({Value((w_54201 * 0.3)), Value((h4_54202 + (w_54201 * 0.07)))}), listed({Value((w_54201 / 2.0)), Value(h4_54202)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t111079, NM(275), SITE(73682), t111080, uint32_t(2)); }); });
Value l_54204 = Value(array());
{ double e_54205 = 1.0;
for (; (e_54205 < 10.0); (e_54205 = (e_54205 + 1.0))) {
{
double a2_54206 = (((-std::cos(((e_54205 / 10.0) * M_PI))) * w_54201) / 2.0);
(void)({ const Value t111082 = l_54204; ({ const Value t111083[] = {listed({listed({Value(a2_54206), Value(0.0)}), listed({Value(a2_54206), Value(h4_54202)})})}; invoke(t111082, NM(2), SITE(73683), t111083, uint32_t(1)); }); });
}
} }
{ double e_54207 = 1.0;
for (; (e_54207 < 8.0); (e_54207 = (e_54207 + 1.0))) {
(void)({ const Value t111085 = l_54204; ({ const Value t111086[] = {listed({listed({Value(((-w_54201) / 2.0)), Value(((h4_54202 * e_54207) / 8.0))}), listed({Value((w_54201 / 2.0)), Value(((h4_54202 * e_54207) / 8.0))})})}; invoke(t111085, NM(2), SITE(73684), t111086, uint32_t(1)); }); });
} }
(void)({ const Value t111087 = P15_54199; ({ const Value t111088[] = {l_54204, ({ const Value t111089 = K_54196; ({ const Value t111090[] = {({ const Value t111091 = K_54196; ({ const Value t111092[] = {get(get(K_54196, NM(192), SITE(73685)), NM(79), SITE(73686)), G.BLACK2_461, Value(0.4)}; invoke(t111091, NM(264), SITE(73687), t111092, uint32_t(3)); }); }), Value(0.32)}; invoke(t111089, NM(263), SITE(73688), t111090, uint32_t(2)); }); }), Value(0.7)}; invoke(t111087, NM(276), SITE(73689), t111088, uint32_t(3)); }); });
(void)({ const Value t111093 = P15_54199; ({ const Value t111094[] = {Value(((w_54201 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_462}; invoke(t111093, NM(113), SITE(73690), t111094, uint32_t(5)); }); });
(void)({ const Value t111095 = P15_54199; ({ const Value t111096[] = {Value(((w_54201 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_54197, NM(137), SITE(73691))}; invoke(t111095, NM(284), SITE(73692), t111096, uint32_t(9)); }); });
{ double e_54208 = 0.0;
for (; (e_54208 < 9.0); (e_54208 = (e_54208 + 1.0))) {
(void)({ const Value t111098 = P15_54199; ({ const Value t111099[] = {Value((((e_54208 - 4.0) * w_54201) / 9.0)), Value((h4_54202 + (w_54201 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_54208 * 0.02)))}; invoke(t111098, NM(287), SITE(73693), t111099, uint32_t(6)); }); });
} }
(void)({ const Value t111100 = P15_54199; ({ const Value t111101[] = {Value(0.0), Value((h4_54202 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t111100, NM(287), SITE(73694), t111101, uint32_t(5)); }); });
return undefined;
}
// function 17335
Value w8035(const Call& c) { (void)c;   const double n3_54630 = num(c.fn->held_()[0]);  Value e_54638 = c[0]; 
return listed({listed({Value(((((-n3_54630) * 3.8) - 1.0) - (num(e_54638) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_54630) * 3.8) - 1.0) - (num(e_54638) * 3.4))), Value(1.2)})});
}
// function 18444
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value __55259 = c[0]; Value e_55260 = c[1]; 
return ({ Value t114002 = G.TRADES_755; element(t114002, Jmod((num(e_55260) * 7.0), 15.0)); });
}
// run3 22472
Value w8349(const Call& c) { (void)c;     Value P15_56182 = c[0]; 
return Value(function(w8350, "", 1, {P15_56182}, 2));
}
// ventsOf 23157
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value i_56382 = c[0]; Value d_56383 = c[1]; 
Value l_56384 = Value(array()); Value out10_56385 = Value(object());
for (Walk t116397(({ const Value t116398 = element(G.VENTS_932, i_56382); truthy(t116398) ? t116398 : Value(array()); })); t116397.next();) { Value row7_56386 = t116397.now();
{
if (truthy(({ const Value t116399 = row7_56386; ({ const Value t116400[] = {TX(6848)}; invoke(t116399, NM(380), SITE(76772), t116400, uint32_t(1)); }); }))) {
{
const Value t116405 = listOf(({ const Value t116403 = ({ const Value t116401 = row7_56386; ({ const Value t116402[] = {Value(5.0)}; invoke(t116401, NM(232), SITE(76773), t116402, uint32_t(1)); }); }); ({ const Value t116404[] = {TX(129)}; invoke(t116403, NM(20), SITE(76774), t116404, uint32_t(1)); }); })); Value k_56390 = element(t116405, 0.0); Value r_56391 = element(t116405, 1.0); const Value t116410 = listOf(({ const Value t116408 = ({ const Value t116406 = r_56391; ({ const Value t116407[] = {TX(306)}; invoke(t116406, NM(20), SITE(76775), t116407, uint32_t(1)); }); }); ({ const Value t116409[] = {global(NM(597), SITE(76776))}; invoke(t116408, NM(16), SITE(76777), t116409, uint32_t(1)); }); })); Value a2_56392 = element(t116410, 0.0); Value t116411 = element(t116410, 1.0); if (t116411.undef()) t116411 = a2_56392; Value b_56393 = t116411;
{ Value n3_56394 = a2_56392;
for (; less(n3_56394, b_56393, 2); (n3_56394 = Value((num(n3_56394) + 1.0)))) {
(void)({ const Value t116416 = ({ const Value t116414 = out10_56385; const Value t116415 = k_56390; Value t116413 = element(t116414, t116415); if (!truthy(t116413)) { t116413 = construct(global(NM(483), SITE(76778)), nullptr, uint32_t(0)); put(t116414, t116415, t116413); } t116413; }); ({ const Value t116417[] = {n3_56394}; invoke(t116416, NM(241), SITE(76779), t116417, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_56387 = ({ const Value t116418 = row7_56386; ({ const Value t116419[] = {regex(TX(6849), "")}; invoke(t116418, NM(598), SITE(76780), t116419, uint32_t(1)); }); });
if (!truthy(m3_56387)) {
throw Thrown{({ const Value t116420[] = {add(add(add(TX(6850), i_56382), TX(2837)), row7_56386)}; call(global(NM(1528), SITE(76781)), undefined, t116420, uint32_t(1)); })};
}
Value v_56388 = ({ const Value t116424 = ({ const Value t116422 = ({ const Value t116421 = element(m3_56387, 2.0); invoke(t116421, NM(611), SITE(76782), nullptr, uint32_t(0)); }); ({ const Value t116423[] = {TX(231)}; invoke(t116422, NM(20), SITE(76783), t116423, uint32_t(1)); }); }); ({ const Value t116425[] = {global(NM(597), SITE(76784))}; invoke(t116424, NM(16), SITE(76785), t116425, uint32_t(1)); }); }); Value q2_56389 = ((equal(element(m3_56387, 1.0), TX(293)) || equal(element(m3_56387, 1.0), TX(292))) ? made(SHAPE(1373), {element(v_56388, 0.0), element(v_56388, 1.0), ({ const Value t116426 = element(v_56388, 2.0); truthy(t116426) ? t116426 : Value(0.0); }), ({ const Value t116427 = element(v_56388, 3.0); truthy(t116427) ? t116427 : Value(1.0); })}) : (equal(element(m3_56387, 1.0), TX(294)) ? made(SHAPE(1261), {element(v_56388, 0.0), element(v_56388, 1.0)}) : made(SHAPE(814), {element(v_56388, 0.0)})));
if (!truthy(({ const Value t116428 = regex(TX(6851), ""); ({ const Value t116429[] = {element(m3_56387, 3.0)}; invoke(t116428, NM(231), SITE(76786), t116429, uint32_t(1)); }); }))) {
{
(void)({ const Value t116430 = l_56384; ({ const Value t116431[] = {({ Obj* t116432 = object(3); t116432->put(NM(57), element(m3_56387, 1.0)); copyInto(t116432, q2_56389); t116432->put(NM(274), element(m3_56387, 3.0)); Value{t116432}; })}; invoke(t116430, NM(2), SITE(76787), t116431, uint32_t(1)); }); });
continue;
}
}
for (Walk t116433(({ const Value t116434 = element(m3_56387, 3.0); ({ const Value t116435[] = {TX(231)}; invoke(t116434, NM(20), SITE(76788), t116435, uint32_t(1)); }); })); t116433.next();) { Value ref_56395 = t116433.now();
{
const Value t116438 = listOf(({ const Value t116436 = ref_56395; ({ const Value t116437[] = {TX(129)}; invoke(t116436, NM(20), SITE(76789), t116437, uint32_t(1)); }); })); Value k_56396 = element(t116438, 0.0); Value r_56397 = element(t116438, 1.0); const Value t116443 = listOf(({ const Value t116441 = ({ const Value t116439 = r_56397; ({ const Value t116440[] = {TX(306)}; invoke(t116439, NM(20), SITE(76790), t116440, uint32_t(1)); }); }); ({ const Value t116442[] = {global(NM(597), SITE(76791))}; invoke(t116441, NM(16), SITE(76792), t116442, uint32_t(1)); }); })); Value a2_56398 = element(t116443, 0.0); Value t116444 = element(t116443, 1.0); if (t116444.undef()) t116444 = a2_56398; Value b_56399 = t116444; Value S37_56400 = ({ const Value t116445[] = {element(d_56383, k_56396)}; call(G.split_933, undefined, t116445, uint32_t(1)); });
{ Value n3_56401 = a2_56398;
for (; less(n3_56401, b_56399, 2); (n3_56401 = Value((num(n3_56401) + 1.0)))) {
{
if (!truthy(element(S37_56400, n3_56401))) {
throw Thrown{({ const Value t116447[] = {add(add(add(TX(6850), i_56382), TX(2837)), ref_56395)}; call(global(NM(1528), SITE(76793)), undefined, t116447, uint32_t(1)); })};
}
(void)({ const Value t116451 = ({ const Value t116449 = out10_56385; const Value t116450 = k_56396; Value t116448 = element(t116449, t116450); if (!truthy(t116448)) { t116448 = construct(global(NM(483), SITE(76794)), nullptr, uint32_t(0)); put(t116449, t116450, t116448); } t116448; }); ({ const Value t116452[] = {n3_56401}; invoke(t116451, NM(241), SITE(76795), t116452, uint32_t(1)); }); });
(void)({ const Value t116453 = l_56384; ({ const Value t116454[] = {({ Obj* t116455 = object(3); t116455->put(NM(57), element(m3_56387, 1.0)); copyInto(t116455, q2_56389); t116455->put(NM(274), element(S37_56400, n3_56401)); Value{t116455}; })}; invoke(t116453, NM(2), SITE(76796), t116454, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1374), {l_56384, out10_56385});
}
// knobs 26208
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56497 = c[0]; Value R5_56498 = c[1]; 
double n3_56499 = Jround(((G.TAU12_942 * num(R5_56498)) / 4.6)); double b_56500 = (num(R5_56498) - 1.5);
Box* l_56501 = box(element(G.TREAD_968, R5_56498));
if (!truthy(l_56501->v)) {
{
(void)(l_56501->v = ({ Value t116643 = G.TREAD_968; ({ const Value t116642 = Value(array()); put(t116643, R5_56498, t116642); t116642; }); }));
{ double i_56502 = 0.0;
for (; (i_56502 < n3_56499); (i_56502 = (i_56502 + 1.0))) {
{
double t_56503 = (({ double t116645 = i_56502; (t116645 * G.TAU12_942); }) / n3_56499);
(void)f8417(Value(b_56500), (-1.45), l_56501, t_56503, R5_56498);
(void)f8417(R5_56498, (-1.15), l_56501, t_56503, R5_56498);
(void)f8417(R5_56498, 1.15, l_56501, t_56503, R5_56498);
(void)f8417(Value(b_56500), 1.45, l_56501, t_56503, R5_56498);
}
} }
}
}
(void)({ const Value t116646 = l_56501->v; ({ const Value t116647[] = {Value(function(w8418, "", 2, {c2_56497}, 2))}; invoke(t116646, NM(21), SITE(76878), t116647, uint32_t(1)); }); });
(void)({ const Value t116648 = c2_56497; invoke(t116648, NM(185), SITE(76879), nullptr, uint32_t(0)); });
return undefined;
}
// f3 26325
Value f8432(Value c2_56538) { 
return (equal(element(c2_56538, 0.0), TX(533)) ? ({ const Value t116726 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116727[] = {Value(function(w8433, "", 1, {c2_56538}, 2))}; invoke(t116726, NM(16), SITE(76966), t116727, uint32_t(1)); }); }) : ({ const Value t116732 = ({ const Value t116730 = ({ const Value t116728 = c2_56538; ({ const Value t116729[] = {regex(TX(6859), "g")}; invoke(t116728, NM(598), SITE(76967), t116729, uint32_t(1)); }); }); ({ const Value t116731[] = {Value(0.0), Value(3.0)}; invoke(t116730, NM(232), SITE(76968), t116731, uint32_t(2)); }); }); ({ const Value t116733[] = {global(NM(597), SITE(76969))}; invoke(t116732, NM(16), SITE(76970), t116733, uint32_t(1)); }); }));
}
// function 28064
Value w8482(const Call& c) { (void)c;     Value i_56662 = c[0]; 
return glue({TX(260), Value(((-10.8) + (num(i_56662) * 0.61))), TX(6869)});
}
// function 28116
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     const Value t117017 = listOf(c[0]); Value p_56671 = element(t117017, 0.0); Value col_56672 = element(t117017, 1.0); Value back5_56673 = element(t117017, 2.0); 
return listed({({ const Value t117018[] = {p_56671}; call(G.P3_1024, undefined, t117018, uint32_t(1)); }), col_56672, back5_56673});
}
// canoe 28215
Value w8498(const Call& c) { (void)c;     Value c2_56712 = c[0]; Value a2_56713 = c[1]; Value b_56714 = c[2]; Value y_56715 = c[3]; 
(void)({ const Value t117113 = c2_56712; ({ const Value t117114[] = {Value((num(a2_56713) - 0.7)), add(y_56715, Value(0.42))}; invoke(t117113, NM(187), SITE(77149), t117114, uint32_t(2)); }); });
(void)({ const Value t117115 = c2_56712; ({ const Value t117116[] = {Value((num(add(a2_56713, b_56714)) / 2.0)), Value((num(y_56715) - 0.12)), add(b_56714, Value(0.8)), add(y_56715, Value(0.42))}; invoke(t117115, NM(243), SITE(77150), t117116, uint32_t(4)); }); });
(void)({ const Value t117117 = c2_56712; ({ const Value t117118[] = {Value((num(add(a2_56713, b_56714)) / 2.0)), add(y_56715, Value(0.3)), Value((num(a2_56713) - 0.7)), add(y_56715, Value(0.42))}; invoke(t117117, NM(243), SITE(77151), t117118, uint32_t(4)); }); });
return Value(true);
}
// quick 28788
Value w8514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_56742 = c[0]; 
return ((equal(how_56742, Value(G.LONG2_1061)) && !truthy(({ Value t117171 = get(get(self, NM(1191), SITE(77201)), NM(2757), SITE(77202)); element(t117171, G.LONG2_1061); }))) ? Value((less(({ const Value t117170 = self; invoke(t117170, NM(1305), SITE(77200), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1062 : G.SHORT4_1060)) : how_56742);
}
// function 29884
Value w8613(const Call& c) { (void)c;   const double u_57178 = num(c.fn->held_()[0]);  Value o2_57186 = c[0]; 
(void)({ const double t118404 = Jmax(num(get(o2_57186, NM(109), SITE(78531))), u_57178); set(o2_57186, NM(109), Value(t118404), SITE(78532)); t118404; });
return undefined;
}
// way_ 31091
Value w8727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57814 = c[0]; Value t_57815 = c[1]; Value me_57816 = c[2]; Value W9_57817 = c[3]; Value ask2_57818 = c[4]; 
Value S37_57819 = get(self, NM(766), SITE(80053)); Value l_57820 = ({ const Value t119908 = S37_57819; ({ const Value t119909[] = {o_57814, t_57815, me_57816, W9_57817}; invoke(t119908, NM(75), SITE(80054), t119909, uint32_t(4)); }); }); Value a2_57821 = ({ const Value t119910 = S37_57819; ({ const Value t119911[] = {o_57814, t_57815, me_57816, W9_57817, l_57820}; invoke(t119910, NM(381), SITE(80055), t119911, uint32_t(5)); }); });
if (truthy(({ const Value t119912 = a2_57821; !truthy(t119912) ? t119912 : Value(!truthy(get(a2_57821, NM(2834), SITE(80056)))); }))) {
return a2_57821;
}
if (truthy(ask2_57818)) {
return ({ const Value t119915 = a2_57821; truthy(t119915) ? t119915 : ({ const Value t119913 = S37_57819; ({ const Value t119914[] = {o_57814, t_57815, me_57816, W9_57817, l_57820}; invoke(t119913, NM(60), SITE(80057), t119914, uint32_t(5)); }); }); });
}
Value c2_57822 = ({ const bool t119918 = less(t_57815, Value(1.6), 0); !t119918 ? Value(t119918) : ({ const Value t119916 = S37_57819; ({ const Value t119917[] = {o_57814, t_57815, me_57816, W9_57817}; invoke(t119916, NM(2850), SITE(80058), t119917, uint32_t(4)); }); }); });
return ({ const Value t119931 = ({ const Value t119930 = ({ const Value t119926 = ({ const Value t119923 = ({ const Value t119919 = c2_57822; truthy(t119919) ? t119919 : a2_57821; }); truthy(t119923) ? t119923 : ({ const bool t119922 = less(t_57815, Value(1.6), 0); !t119922 ? Value(t119922) : ({ const Value t119920 = S37_57819; ({ const Value t119921[] = {o_57814, t_57815, me_57816, W9_57817}; invoke(t119920, NM(617), SITE(80059), t119921, uint32_t(4)); }); }); }); }); truthy(t119926) ? t119926 : ({ const Value t119924 = S37_57819; ({ const Value t119925[] = {o_57814, t_57815, me_57816, W9_57817, l_57820}; invoke(t119924, NM(60), SITE(80060), t119925, uint32_t(5)); }); }); }); truthy(t119930) ? t119930 : ({ const bool t119929 = less(t_57815, Value(1.6), 0); !t119929 ? Value(t119929) : ({ const Value t119927 = S37_57819; ({ const Value t119928[] = {o_57814, t_57815, me_57816, W9_57817, Value(true)}; invoke(t119927, NM(617), SITE(80061), t119928, uint32_t(5)); }); }); }); }); truthy(t119931) ? t119931 : null; });
}
// near13 31845
Value w8794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_58174 = c.fn->held_()[0];  Value x_58188 = c[0]; Value at15_58189 = c[1]; Value wide4_58190 = c[2]; 
return Value(((!equal(x_58188, o_58174) && !truthy(get(x_58188, NM(553), SITE(81271)))) && ({ double t121110 = std::fabs(({ Value t121109 = ({ const Value t121105 = get(self, NM(4), SITE(81272)); ({ const Value t121106[] = {get(x_58188, NM(78), SITE(81273)), get(x_58188, NM(54), SITE(81274)), get(x_58188, NM(145), SITE(81275))}; invoke(t121105, NM(139), SITE(81276), t121106, uint32_t(3)); }); }); (num(t121109) - num(({ const Value t121107 = get(self, NM(4), SITE(81277)); ({ const Value t121108[] = {get(o_58174, NM(78), SITE(81278)), at15_58189, get(o_58174, NM(145), SITE(81279))}; invoke(t121107, NM(139), SITE(81280), t121108, uint32_t(3)); }); }))); })); (t121110 < (num(wide4_58190) * 3.7)); })));
}
// sitsip 33130
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value t_58612 = c[0]; 
Value u_58613 = ({ const Value t122636[] = {t_58612, Value(5.0), Value(2.4)}; call(G.tog_1203, undefined, t122636, uint32_t(3)); });
return made(SHAPE(1451), {Value(0.47), Value(0.03), ({ const Value t122637[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_58613}; call(G.mid2_1204, undefined, t122637, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_58613)))});
}
// cuffing 33190
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value t_58654 = c[0]; 
return made(SHAPE(646), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t122718[] = {Value((num(t_58654) * 6.0))}; call(G.sin2_1192, undefined, t122718, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// sitAt 34370
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58791 = c[0]; 
return ({ const Value t122952 = q2_58791; Value t122951 = get(t122952, NM(54), SITE(83160)); if (t122951.none()) { t122951 = ({ Value t122961 = ({ const Value t122953[] = {Value(({ Value t122954 = element(get(q2_58791, NM(723), SITE(83162)), 1.0); (num(t122954) - num(element(get(q2_58791, NM(922), SITE(83163)), 1.0))); })), Value(({ Value t122955 = element(get(q2_58791, NM(922), SITE(83164)), 0.0); (num(t122955) - num(element(get(q2_58791, NM(723), SITE(83165)), 0.0))); }))}; call(G.atan2_1220, undefined, t122953, uint32_t(2)); }); add(t122961, Value(std::asin(num(({ const Value t122956[] = {Value(({ double t122960 = (num(element(get(q2_58791, NM(922), SITE(83166)), 1.0)) - 0.17); (t122960 / num(({ const Value t122957[] = {Value(({ Value t122958 = element(get(q2_58791, NM(922), SITE(83167)), 0.0); (num(t122958) - num(element(get(q2_58791, NM(723), SITE(83168)), 0.0))); })), Value(({ Value t122959 = element(get(q2_58791, NM(723), SITE(83169)), 1.0); (num(t122959) - num(element(get(q2_58791, NM(922), SITE(83170)), 1.0))); }))}; call(G.hypot3_1221, undefined, t122957, uint32_t(2)); }))); }))}; call(G.clamp4_256, undefined, t122956, uint32_t(1)); }))))); }); set(t122952, NM(54), t122951, SITE(83161)); } t122951; });
}
// hare 36875
Value w9007(const Call& c) { (void)c;     Value run9_58948 = c[0]; 
return Value((truthy(run9_58948) ? 1.5 : 0.93));
}
// outfit 37774
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value K_59297 = c[0]; Value a2_59298 = c[1]; Value t123881 = c[2]; if (t123881.undef()) t123881 = (equal(get(a2_59298, NM(57), SITE(83774)), TX(959)) ? Value(7.0) : get(a2_59298, NM(50), SITE(83773))); Value id_59299 = t123881; 
return ({ Obj* t123882 = object(5); copyInto(t123882, f1000(id_59299, a2_59298)); t123882->put(NM(240), get(get(K_59297, NM(192), SITE(83775)), NM(224), SITE(83776))); t123882->put(NM(801), Value(function(w9100, "face", 1, {K_59297}, 2))); copyInto(t123882, (truthy(get(a2_59298, NM(1111), SITE(83777))) ? made(SHAPE(1494), {made(SHAPE(1495), {TX(6934), Value(1.0)}), TX(6935), TX(6935), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t123882, (truthy(get(a2_59298, NM(58), SITE(83782))) ? made(SHAPE(140), {(truthy(({ const Value t123885 = G.NOTOUT_1387; ({ const Value t123886[] = {get(a2_59298, NM(58), SITE(83780))}; invoke(t123885, NM(58), SITE(83781), t123886, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t123884 = ({ Value t123883 = G.PACKET_1382; element(t123883, get(a2_59298, NM(58), SITE(83778))); }); truthy(t123884) ? t123884 : get(a2_59298, NM(58), SITE(83779)); }))}) : Value(0.0))); Value{t123882}; });
}
// function 37837
Value w9106(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G17_59317 = c.fn->held_()[0];  Value x_59321 = c[0]; 
return Value((((less(x_59321, Value((num(element(G17_59317, 0.0)) - 0.3)), 0) || less(x_59321, add(element(G17_59317, 1.0), Value(0.3)), 1)) && less(x_59321, add(get(get(self, NM(2285), SITE(83807)), NM(126), SITE(83808)), Value(0.2)), 1)) && less(x_59321, Value((num(get(get(self, NM(2285), SITE(83809)), NM(127), SITE(83810))) - 0.2)), 0)));
}
// sit 37928
static Sleeper g9123(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59359 = c[0]; Value secs2_59360 = c[1]; 
Value S37_59361 = get(a2_59359, NM(766), SITE(83974)); Value p_59362 = get(self, NM(254), SITE(83975));
if (looseEqual(get(p_59362, NM(562), SITE(83976)), null)) {
co_return Value(false);
}
Value n3_59363 = ({ const Value t124084 = get(self, NM(1100), SITE(83977)); ({ const Value t124085[] = {null}; invoke(t124084, NM(383), SITE(83978), t124085, uint32_t(1)); }); });
if (less(n3_59363, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t124086 = a2_59359; put(get(self, NM(1100), SITE(83979)), n3_59363, t124086); t124086; });
(void)(co_await Each{({ const Value t124087 = a2_59359; ({ const Value t124088[] = {({ Value t124089 = get(p_59362, NM(562), SITE(83980)); add(t124089, Value((truthy(n3_59363) ? 0.62 : (-0.62)))); }), add(get(G.IN_1397, NM(387), SITE(83981)), Value(0.3)), made(SHAPE(1497), {Value(true)})}; invoke(t124087, NM(1062), SITE(83982), t124088, uint32_t(3)); }); })});
(void)({ const double t124090 = (truthy(n3_59363) ? (-1.0) : 1.0); set(a2_59359, NM(145), Value(t124090), SITE(83983)); t124090; });
(void)({ const Value t124092 = ({ const Value t124091 = TX(1197); set(a2_59359, NM(144), t124091, SITE(83984)); t124091; }); set(a2_59359, NM(487), t124092, SITE(83985)); t124092; });
Value T5_59364 = add(get(S37_59361, NM(153), SITE(83986)), secs2_59360);
while ((less(get(S37_59361, NM(153), SITE(83987)), T5_59364, 0) && !truthy(get(self, NM(2900), SITE(83988))))) {
{
Value two8_59365 = ({ const Value t124093 = get(self, NM(1100), SITE(83989)); ({ const Value t124094[] = {global(NM(531), SITE(83990))}; invoke(t124093, NM(331), SITE(83991), t124094, uint32_t(1)); }); }); Value k_59366 = (truthy(({ const Value t124099 = two8_59365; !truthy(t124099) ? t124099 : ({ const Value t124097 = S37_59361; ({ const Value t124098[] = {Value(0.6)}; invoke(t124097, NM(254), SITE(83993), t124098, uint32_t(1)); }); }); })) ? TX(1342) : ({ const Value t124095 = S37_59361; ({ const Value t124096[] = {TX(1341), TX(1497), TX(1197), TX(1341), TX(68), TX(1016)}; invoke(t124095, NM(1063), SITE(83992), t124096, uint32_t(6)); }); }));
if ((equal(k_59366, TX(68)) || equal(k_59366, TX(1016)))) {
(void)(co_await Each{({ const Value t124100 = a2_59359; ({ const Value t124101[] = {TX(1197), ({ const Value t124102 = S37_59361; ({ const Value t124103[] = {Value(5.0), Value(12.0)}; invoke(t124102, NM(146), SITE(83994), t124103, uint32_t(2)); }); }), made(SHAPE(140), {k_59366})}; invoke(t124100, NM(1066), SITE(83995), t124101, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t124104 = a2_59359; ({ const Value t124105[] = {k_59366, ({ const Value t124106 = S37_59361; ({ const Value t124107[] = {Value(4.0), Value(11.0)}; invoke(t124106, NM(146), SITE(83996), t124107, uint32_t(2)); }); }), made(SHAPE(140), {(equal(k_59366, TX(1341)) ? TX(949) : (equal(k_59366, TX(1497)) ? TX(1000) : ({ 0.0; undefined; })))})}; invoke(t124104, NM(1066), SITE(83997), t124105, uint32_t(3)); }); })});
}
}
}
(void)({ const double t124108 = 0.0; set(a2_59359, NM(487), Value(t124108), SITE(83998)); t124108; });
(void)({ const Value t124109 = TX(70); set(a2_59359, NM(144), t124109, SITE(83999)); t124109; });
(void)({ const Value t124110 = null; put(get(self, NM(1100), SITE(84000)), n3_59363, t124110); t124110; });
co_return Value(true);
}
Value w9123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37997
Value w9133(const Call& c) { (void)c;   const Value busy3_59383 = c.fn->held_()[0]; const Value S37_59379 = c.fn->held_()[1]; const Value T5_59385 = c.fn->held_()[2];   
return ({ const Value t124210 = call(busy3_59383, undefined, nullptr, uint32_t(0)); truthy(t124210) ? t124210 : Value(less(get(S37_59379, NM(153), SITE(84086)), T5_59385, 1)); });
}
// store 38373
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value K_59442 = c[0]; Value i_59443 = c[1]; Value B13_59444 = c[2]; Value T5_59445 = c[3]; 
Value P15_59446 = get(T5_59445, NM(794), SITE(84203)); Value wood4_59447 = (truthy(double(i32(num(get(i_59443, NM(137), SITE(84204)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_59448 = (truthy(double(i32(num(get(i_59443, NM(137), SITE(84205)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_59449 = ({ const Value t124394 = listed({TX(6939), TX(6940), TX(6941), TX(6942), TX(6943)}); ({ const Value t124395[] = {get(i_59443, NM(404), SITE(84206))}; invoke(t124394, NM(306), SITE(84207), t124395, uint32_t(1)); }); });
(void)({ const Value t124396 = B13_59444; ({ const Value t124397[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t124398[] = {wood4_59447}; call(P15_59446, undefined, t124398, uint32_t(1)); })}; invoke(t124396, NM(245), SITE(84208), t124397, uint32_t(5)); }); });
if (less(get(B13_59444, NM(265), SITE(84209)), Value(6.0), 1)) {
(void)({ const Value t124399 = B13_59444; ({ const Value t124400[] = {({ const Value t124401[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows_1408, undefined, t124401, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t124399, NM(276), SITE(84210), t124400, uint32_t(3)); }); });
}
(void)({ const Value t124402 = B13_59444; ({ const Value t124403[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t124404[] = {K_59442, T5_59445, tin_59448}; call(G.top_1410, undefined, t124404, uint32_t(3)); })}; invoke(t124402, NM(307), SITE(84211), t124403, uint32_t(2)); }); });
(void)({ const Value t124405 = B13_59444; ({ const Value t124406[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t124407[] = {(truthy(double(i32(num(get(i_59443, NM(137), SITE(84212)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_59446, undefined, t124407, uint32_t(1)); }), Value(false)}; invoke(t124405, NM(307), SITE(84213), t124406, uint32_t(3)); }); });
(void)({ const Value t124408 = B13_59444; ({ const Value t124409[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t124410[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_59446, undefined, t124410, uint32_t(1)); }), Value(false)}; invoke(t124408, NM(307), SITE(84214), t124409, uint32_t(3)); }); });
(void)({ const Value t124411 = T5_59445; ({ const Value t124412[] = {B13_59444}; invoke(t124411, NM(446), SITE(84215), t124412, uint32_t(1)); }); });
(void)({ const Value t124413 = B13_59444; ({ const Value t124414[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t124415[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_59446, undefined, t124415, uint32_t(1)); })}; invoke(t124413, NM(307), SITE(84216), t124414, uint32_t(2)); }); });
if (less(get(B13_59444, NM(265), SITE(84217)), Value(6.0), 1)) {
(void)({ const Value t124416 = B13_59444; ({ const Value t124417[] = {({ const Value t124418[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_1409, undefined, t124418, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t124416, NM(276), SITE(84218), t124417, uint32_t(3)); }); });
}
(void)({ const Value t124419 = B13_59444; ({ const Value t124420[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t124421[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_59446, undefined, t124421, uint32_t(1)); })}; invoke(t124419, NM(307), SITE(84219), t124420, uint32_t(2)); }); });
(void)({ const Value t124422[] = {K_59442, B13_59444, T5_59445, (truthy(post2_59449) ? TX(6944) : TX(6945)), Value((-1.0)), Value(4.05), Value((truthy(post2_59449) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_1407, undefined, t124422, uint32_t(8)); });
(void)({ const Value t124423 = B13_59444; ({ const Value t124424[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t124423, NM(276), SITE(84220), t124424, uint32_t(4)); }); });
for (Walk t124425(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t124425.next();) { const Value t124426 = listOf(t124425.now()); Value x_59450 = element(t124426, 0.0); Value u_59451 = element(t124426, 1.0);
(void)({ const Value t124427 = B13_59444; ({ const Value t124428[] = {listed({listed({listed({x_59450, Value(0.0)}), listed({add(x_59450, u_59451), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B13_59444, NM(265), SITE(84221)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t124427, NM(276), SITE(84222), t124428, uint32_t(4)); }); });
}
(void)({ const Value t124429 = B13_59444; ({ const Value t124430[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t124431[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_59446, undefined, t124431, uint32_t(1)); })}; invoke(t124429, NM(245), SITE(84223), t124430, uint32_t(5)); }); });
for (Walk t124432(listed({listed({Value((-7.7)), Value(0.55)})})); t124432.next();) { const Value t124433 = listOf(t124432.now()); Value x_59452 = element(t124433, 0.0); Value r_59453 = element(t124433, 1.0);
{
(void)({ const Value t124434 = B13_59444; ({ const Value t124435[] = {x_59452, r_59453, r_59453, ({ const Value t124436[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_59446, undefined, t124436, uint32_t(1)); })}; invoke(t124434, NM(262), SITE(84224), t124435, uint32_t(4)); }); });
(void)({ const Value t124437 = B13_59444; ({ const Value t124438[] = {x_59452, r_59453, Value((num(r_59453) - 0.11)), ({ const Value t124439[] = {wood4_59447}; call(P15_59446, undefined, t124439, uint32_t(1)); })}; invoke(t124437, NM(262), SITE(84225), t124438, uint32_t(4)); }); });
(void)({ const Value t124440 = B13_59444; ({ const Value t124441[] = {({ const Value t124442 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t124443[] = {Value(function(w9145, "", 1, {x_59452, r_59453}, 2))}; invoke(t124442, NM(16), SITE(84226), t124443, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t124440, NM(276), SITE(84227), t124441, uint32_t(4)); }); });
}
}
(void)({ const Value t124444 = B13_59444; ({ const Value t124445[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t124446[] = {G.CREAM4_1403}; call(P15_59446, undefined, t124446, uint32_t(1)); }), Value(false)}; invoke(t124444, NM(307), SITE(84228), t124445, uint32_t(3)); }); });
(void)({ const Value t124447 = B13_59444; ({ const Value t124448[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t124447, NM(276), SITE(84229), t124448, uint32_t(4)); }); });
(void)({ const Value t124449 = B13_59444; ({ const Value t124450[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t124451[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_59446, undefined, t124451, uint32_t(1)); })}; invoke(t124449, NM(245), SITE(84230), t124450, uint32_t(5)); }); });
(void)({ const Value t124452 = B13_59444; ({ const Value t124453[] = {TX(6946), Value(6.2), Value(0.75), Value(0.5), ({ const Value t124454 = K_59442; ({ const Value t124455[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t124454, NM(263), SITE(84231), t124455, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t124452, NM(39), SITE(84232), t124453, uint32_t(7)); }); });
if (!truthy(get(T5_59445, NM(425), SITE(84233)))) {
{
Value W9_59455 = ({ const Value t124456[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_59446, undefined, t124456, uint32_t(1)); });
(void)({ const Value t124457 = B13_59444; ({ const Value t124458[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B13_59444, NM(265), SITE(84234)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t124457, NM(276), SITE(84235), t124458, uint32_t(4)); }); });
(void)({ const Value t124459 = B13_59444; ({ const Value t124460[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_59455}; invoke(t124459, NM(245), SITE(84236), t124460, uint32_t(5)); }); });
(void)({ const Value t124461 = B13_59444; ({ const Value t124462[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t124461, NM(276), SITE(84237), t124462, uint32_t(4)); }); });
(void)({ const Value t124463 = B13_59444; ({ const Value t124464[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t124465[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_59446, undefined, t124465, uint32_t(1)); })}; invoke(t124463, NM(307), SITE(84238), t124464, uint32_t(2)); }); });
Value q2_59456 = ({ const Value t124466[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_59446, undefined, t124466, uint32_t(1)); });
(void)({ const Value t124467 = B13_59444; ({ const Value t124468[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_59456}; invoke(t124467, NM(307), SITE(84239), t124468, uint32_t(2)); }); });
(void)({ const Value t124469 = B13_59444; ({ const Value t124470[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t124471[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_59446, undefined, t124471, uint32_t(1)); })}; invoke(t124469, NM(307), SITE(84240), t124470, uint32_t(2)); }); });
for (Walk t124472(listed({Value((-14.6)), Value((-11.1))})); t124472.next();) { Value x_59457 = t124472.now();
(void)({ const Value t124473 = B13_59444; ({ const Value t124474[] = {x_59457, Value(0.34), Value(0.34), ({ const Value t124475[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_59446, undefined, t124475, uint32_t(1)); })}; invoke(t124473, NM(262), SITE(84241), t124474, uint32_t(4)); }); });
}
(void)({ const Value t124476 = B13_59444; ({ const Value t124477[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t124478[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_59446, undefined, t124478, uint32_t(1)); }), Value(false)}; invoke(t124476, NM(245), SITE(84242), t124477, uint32_t(6)); }); });
if (equal(get(i_59443, NM(404), SITE(84243)), TX(6947))) {
(void)({ const Value t124479 = B13_59444; ({ const Value t124480[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B13_59444, NM(265), SITE(84244)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t124479, NM(276), SITE(84245), t124480, uint32_t(4)); }); });
} else {
{
(void)({ const Value t124481 = B13_59444; ({ const Value t124482[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B13_59444, NM(265), SITE(84246)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t124481, NM(276), SITE(84247), t124482, uint32_t(4)); }); });
for (Walk t124483(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t124483.next();) { const Value t124484 = listOf(t124483.now()); Value x_59458 = element(t124484, 0.0); Value y_59459 = element(t124484, 1.0);
{ double e_59460 = 0.0;
for (; (e_59460 < 7.0); (e_59460 = (e_59460 + 1.0))) {
{
double a2_59461 = ((-1.6) + (e_59460 * 0.53));
(void)({ const Value t124486 = B13_59444; ({ const Value t124487[] = {listed({listed({Value((num(x_59458) - 0.06)), y_59459}), listed({add(x_59458, Value((0.42 * std::sin(a2_59461)))), add(y_59459, Value((0.42 * std::cos(a2_59461))))}), listed({add(x_59458, Value(0.06)), y_59459})}), ({ const Value t124488[] = {(truthy(double(i32(e_59460) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_59446, undefined, t124488, uint32_t(1)); }), Value(false)}; invoke(t124486, NM(307), SITE(84248), t124487, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 44433
static Sleeper g9344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60256 = c.fn->held_()[0]; const Value c2_60257 = c.fn->held_()[1];  
while (!truthy(get(a2_60256, NM(1070), SITE(86545)))) {
{
(void)({ const Value t127610 = ({ Value t127609 = get(a2_60256, NM(7), SITE(86546)); add(t127609, Value((num(get(a2_60256, NM(145), SITE(86547))) * 0.72))); }); set(c2_60257, NM(7), t127610, SITE(86548)); t127610; });
(void)({ const Value t127611 = get(a2_60256, NM(145), SITE(86549)); set(c2_60257, NM(145), t127611, SITE(86550)); t127611; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t127612 = true; set(c2_60257, NM(1070), Value(t127612), SITE(86551)); t127612; });
co_return undefined;
}
Value w9344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 46235
Value w9462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60641 = c[0]; Value t129668 = c[1]; if (t129668.undef()) t129668 = get(self, NM(7), SITE(88068)); Value x_60642 = t129668; Value t129669 = c[2]; if (t129669.undef()) t129669 = get(self, NM(139), SITE(88069)); Value z_60643 = t129669; Value t129670 = c[3]; if (t129670.undef()) t129670 = Value(object()); Value o_60644 = t129670; 
return ({ const Value t129671 = self; ({ const Value t129672[] = {({ Obj* t129673 = object(2); t129673->put(NM(1078), kind3_60641); copyInto(t129673, o_60644); Value{t129673}; }), x_60642, z_60643}; invoke(t129671, NM(477), SITE(88070), t129672, uint32_t(3)); }); });
}
// quiet 46590
Value w9516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t130212 = ({ const Value t130211 = self; invoke(t130211, NM(2336), SITE(88617), nullptr, uint32_t(0)); }); less(t130212, get(self, NM(109), SITE(88618)), 0); }) && less(({ const Value t130213 = self; invoke(t130213, NM(1317), SITE(88619), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// function 46684
Value w9532(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_60831 = c.fn->held_()[0]; const Value only2_60832 = c.fn->held_()[1];  Value p_60843 = c[0]; 
return ({ const Value t130410 = ({ const Value t130407 = ({ const bool t130404 = equal(get(p_60843, NM(158), SITE(88786)), r_60831); !t130404 ? Value(t130404) : ({ const bool t130403 = !truthy(only2_60832); t130403 ? Value(t130403) : ({ const Value t130401 = only2_60832; ({ const Value t130402[] = {get(p_60843, NM(50), SITE(88787))}; invoke(t130401, NM(58), SITE(88788), t130402, uint32_t(1)); }); }); }); }); !truthy(t130407) ? t130407 : ({ const Value t130405 = self; ({ const Value t130406[] = {p_60843}; invoke(t130405, NM(2823), SITE(88789), t130406, uint32_t(1)); }); }); }); !truthy(t130410) ? t130410 : Value(!truthy(({ const Value t130408 = get(self, NM(2930), SITE(88790)); ({ const Value t130409[] = {Value(function(w9533, "", 1, {p_60843}, 2))}; invoke(t130408, NM(56), SITE(88791), t130409, uint32_t(1)); }); }))); });
}
// line 46982
Value w9597(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value x_61033 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  Value p_61060 = c[0]; Value col_61061 = c[1]; Value t130860 = c[2]; if (t130860.undef()) t130860 = Value(0.03); Value w_61062 = t130860; 
(void)({ const Value t130861 = c2_61037; invoke(t130861, NM(180), SITE(89192), nullptr, uint32_t(0)); });
(void)({ const Value t130862 = p_61060; ({ const Value t130863[] = {Value(function(w9598, "", 2, {c2_61037, X_61039, Y_61040, x_61033, m3_61035, d_61038, y_61034}, 2))}; invoke(t130862, NM(21), SITE(89193), t130863, uint32_t(1)); }); });
(void)({ const Value t130864 = col_61061; set(c2_61037, NM(179), t130864, SITE(89194)); t130864; });
(void)({ const Value t130866 = ({ const Value t130865[] = {Value(1.0), Value((num(w_61062) * num(m3_61035)))}; call(G.max8_1531, undefined, t130865, uint32_t(2)); }); set(c2_61037, NM(183), t130866, SITE(89195)); t130866; });
(void)({ const Value t130867 = TX(91); set(c2_61037, NM(178), t130867, SITE(89196)); t130867; });
(void)({ const Value t130868 = c2_61037; invoke(t130868, NM(184), SITE(89197), nullptr, uint32_t(0)); });
return undefined;
}
// ice 47389
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value K_61589 = c[0]; Value a2_61590 = c[1]; Value x_61591 = c[2]; Value y_61592 = c[3]; Value m3_61593 = c[4]; 
return ({ const Value t131586 = ({ const Value t131585[] = {K_61589, a2_61590, x_61591, y_61592, m3_61593}; call(G.pen2_1554, undefined, t131585, uint32_t(5)); }); ({ const Value t131587[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t131588 = K_61589; ({ const Value t131589[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t131588, NM(263), SITE(89545), t131589, uint32_t(2)); }); }), Value(false)}; invoke(t131586, NM(113), SITE(89546), t131587, uint32_t(6)); }); });
}
// herd 48649
Value w9705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_61816 = c[0]; Value dt_61817 = c[1]; Value s2_61818 = c[2]; Value v_61819 = c[3]; Value len2_61820 = c[4]; Value cars6_61821 = c[5]; Value honk_61822 = c[6]; 
(void)({ const Value t132385 = g_61816; const Value t132387 = get(t132385, NM(153), SITE(90198)); const Value t132388 = add(t132387, dt_61817); set(t132385, NM(153), t132388, SITE(90199)); t132388; });
const Value t132389 = g_61816; needObject(t132389); Value K_61823 = get(t132389, NM(1130), SITE(90200)); double d_61824 = ({ double t132391 = ({ Value t132390 = get(g_61816, NM(78), SITE(90201)); (num(t132390) - num(get(g_61816, NM(371), SITE(90202)))); }); (t132391 - num(add(s2_61818, Value((num(len2_61820) / 2.0))))); });
if ((((std::fabs(d_61824) < 60.0) && (std::fabs(num(v_61819)) < 4.0)) || less(get(g_61816, NM(153), SITE(90203)), Value(150.0), 1))) {
(void)({ const bool t132392 = true; set(g_61816, NM(2076), Value(t132392), SITE(90204)); t132392; });
}
if (truthy(({ const Value t132393 = honk_61822; !truthy(t132393) ? t132393 : Value((std::fabs((num(get(g_61816, NM(78), SITE(90205))) - num(s2_61818))) < 160.0)); }))) {
(void)({ const bool t132395 = ({ const bool t132394 = true; set(g_61816, NM(1161), Value(t132394), SITE(90206)); t132394; }); set(g_61816, NM(2076), Value(t132395), SITE(90207)); t132395; });
}
if (truthy(get(g_61816, NM(2076), SITE(90208)))) {
(void)({ const Value t132396 = g_61816; const Value t132398 = get(t132396, NM(2077), SITE(90209)); const Value t132399 = add(t132398, Value((num(dt_61817) * (truthy(({ const Value t132400 = get(g_61816, NM(1161), SITE(90211)); !truthy(t132400) ? t132400 : honk_61822; })) ? 3.0 : (truthy(get(g_61816, NM(1161), SITE(90210))) ? 1.6 : 1.0))))); set(t132396, NM(2077), t132399, SITE(90212)); t132399; });
}
Value soon2_61825 = Value(function(w9706, "soon2", 2, {s2_61818, v_61819, len2_61820, cars6_61821, self}, 2));
double left_61826 = 0.0; bool ours3_61827 = false; bool other2_61828 = false;
Value all6_61829 = get(g_61816, NM(204), SITE(90213));
for (Walk t132401(all6_61829); t132401.next();) { Value q2_61839 = t132401.now();
{
Value want_61840 = (equal(get(q2_61839, NM(1158), SITE(90219)), TX(6903)) ? get(q2_61839, NM(139), SITE(90214)) : ((equal(get(q2_61839, NM(1158), SITE(90217)), TX(2815)) || equal(get(q2_61839, NM(1158), SITE(90218)), TX(3306))) ? get(q2_61839, NM(581), SITE(90215)) : get(q2_61839, NM(1031), SITE(90216)))); double lane3_61841 = (({ double t132405 = std::fabs(({ Value t132404 = get(q2_61839, NM(139), SITE(90221)); (num(t132404) - G.OURS2_1580); })); (t132405 < G.CLEAR3_1583); }) ? 1.0 : (({ double t132403 = std::fabs(({ Value t132402 = get(q2_61839, NM(139), SITE(90220)); (num(t132402) - G.THEIRS2_1581); })); (t132403 < G.CLEAR3_1583); }) ? 2.0 : 0.0));
Value fast_61842 = Value(({ Value t132407 = get(K_61823, NM(142), SITE(90222)); (num(t132407) * (truthy(({ const bool t132406 = equal(get(q2_61839, NM(1158), SITE(90223)), TX(2815)); !t132406 ? Value(t132406) : get(g_61816, NM(1161), SITE(90224)); })) ? 2.1 : 1.0)); })); Value goal_61843 = want_61840;
if (((equal(get(q2_61839, NM(1158), SITE(90225)), TX(6903)) && ({ Value t132408 = get(g_61816, NM(153), SITE(90226)); less(t132408, get(q2_61839, NM(54), SITE(90227)), 1); })) && !truthy(get(g_61816, NM(2076), SITE(90228))))) {
(void)({ const Value t132409 = TX(1674); set(q2_61839, NM(1158), t132409, SITE(90229)); t132409; });
}
if ((equal(get(q2_61839, NM(1158), SITE(90230)), TX(1674)) && (std::fabs(({ Value t132410 = get(q2_61839, NM(139), SITE(90231)); (num(t132410) - num(get(q2_61839, NM(1031), SITE(90232)))); })) < 0.15))) {
(void)({ const Value t132411 = TX(70); set(q2_61839, NM(1158), t132411, SITE(90233)); t132411; });
}
if (((({ Value t132412 = get(g_61816, NM(2077), SITE(90234)); less(t132412, get(q2_61839, NM(1062), SITE(90235)), 1); }) && !equal(get(q2_61839, NM(1158), SITE(90236)), TX(3306))) && (!equal(get(q2_61839, NM(1158), SITE(90237)), TX(6903)) || less(get(g_61816, NM(131), SITE(90238)), Value(0.0), 0)))) {
(void)({ const Value t132413 = TX(2815); set(q2_61839, NM(1158), t132413, SITE(90239)); t132413; });
}
if ((equal(get(q2_61839, NM(1158), SITE(90240)), TX(2815)) && (std::fabs(({ Value t132414 = get(q2_61839, NM(139), SITE(90241)); (num(t132414) - num(get(q2_61839, NM(581), SITE(90242)))); })) < 0.2))) {
(void)({ const Value t132415 = TX(3306); set(q2_61839, NM(1158), t132415, SITE(90243)); t132415; });
}
Value a2_61844 = (({ double t132418 = std::fabs(({ Value t132417 = get(q2_61839, NM(139), SITE(90245)); (num(t132417) - G.OURS2_1580); })); (t132418 < (G.CLEAR3_1583 + 1.2)); }) ? ({ const Value t132416[] = {get(q2_61839, NM(114), SITE(90244)), Value(true)}; call(soon2_61825, undefined, t132416, uint32_t(2)); }) : Value(99.0)); Value b_61845 = (({ double t132421 = std::fabs(({ Value t132420 = get(q2_61839, NM(139), SITE(90247)); (num(t132420) - G.THEIRS2_1581); })); (t132421 < (G.CLEAR3_1583 + 1.2)); }) ? ({ const Value t132419[] = {get(q2_61839, NM(114), SITE(90246)), Value(false)}; call(soon2_61825, undefined, t132419, uint32_t(2)); }) : Value(99.0));
(void)({ const double t132422 = 0.0; set(q2_61839, NM(2848), Value(t132422), SITE(90248)); t132422; });
if (truthy(({ const bool t132424 = (Jmin(num(a2_61844), num(b_61845)) < 2.4); !t132424 ? Value(t132424) : ({ const double t132423 = lane3_61841; truthy(t132423) ? Value(t132423) : get(q2_61839, NM(1156), SITE(90249)); }); }))) {
{
(void)({ const double t132425 = 1.0; set(q2_61839, NM(2848), Value(t132425), SITE(90250)); t132425; });
(void)(fast_61842 = get(K_61823, NM(362), SITE(90251)));
if (!truthy(get(q2_61839, NM(1156), SITE(90252)))) {
{
double T5_61850 = Jmin(num(a2_61844), num(b_61845));
(void)({ const Value t132430 = element(({ const Value t132428 = listed({Value((({ double t132426 = G.OURS2_1580; (t132426 - G.CLEAR3_1583); }) - 0.6)), Value(G.MID_1584), Value((({ double t132427 = G.THEIRS2_1581; (t132427 + G.CLEAR3_1583); }) + 0.5))}); ({ const Value t132429[] = {Value(function(w9709, "", 2, {q2_61839, a2_61844, b_61845, K_61823, Value(T5_61850)}, 2))}; invoke(t132428, NM(68), SITE(90253), t132429, uint32_t(1)); }); }), 0.0); set(q2_61839, NM(534), t132430, SITE(90254)); t132430; });
}
}
(void)(goal_61843 = get(q2_61839, NM(534), SITE(90255)));
(void)({ const double t132431 = 1.6; set(q2_61839, NM(1156), Value(t132431), SITE(90256)); t132431; });
}
} else {
if (truthy(get(q2_61839, NM(1156), SITE(90257)))) {
(void)(goal_61843 = get(q2_61839, NM(139), SITE(90258)));
} else {
if (({ Value t132432 = goal_61843; !equal(t132432, get(q2_61839, NM(139), SITE(90259))); })) {
{
double into2_61855 = (({ Value t132433 = goal_61843; less(t132433, get(q2_61839, NM(139), SITE(90260)), 1); }) ? 1.0 : (-1.0)); double stop1_61856 = ({ double t132434 = G.OURS2_1580; (t132434 - (into2_61855 * (G.CLEAR3_1583 + 0.4))); }); double stop2_61857 = ({ double t132435 = G.THEIRS2_1581; (t132435 - (into2_61855 * (G.CLEAR3_1583 + 0.1))); });
if (!truthy(lane3_61841)) {
{
if (((((((num(get(q2_61839, NM(139), SITE(90261))) - stop1_61856) * into2_61855) <= 0.05) && (((num(goal_61843) - stop1_61856) * into2_61855) > 0.0)) && (std::fabs((num(get(q2_61839, NM(139), SITE(90262))) - stop1_61856)) < 0.5)) && less(({ const Value t132436[] = {get(q2_61839, NM(114), SITE(90263)), Value(true)}; call(soon2_61825, undefined, t132436, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61843 = get(q2_61839, NM(139), SITE(90264)));
}
if ((((into2_61855 < 0.0) && (std::fabs((num(get(q2_61839, NM(139), SITE(90265))) - stop2_61857)) < 0.5)) && less(({ const Value t132437[] = {get(q2_61839, NM(114), SITE(90266)), Value(false)}; call(soon2_61825, undefined, t132437, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61843 = get(q2_61839, NM(139), SITE(90267)));
}
}
}
}
}
}
}
(void)({ const double t132439 = Jmax(0.0, (num(({ const Value t132438 = get(q2_61839, NM(1156), SITE(90268)); truthy(t132438) ? t132438 : Value(0.0); })) - num(dt_61817))); set(q2_61839, NM(1156), Value(t132439), SITE(90269)); t132439; });
double dz_61846 = ({ Value t132440 = goal_61843; (num(t132440) - num(get(q2_61839, NM(139), SITE(90270)))); }); double st4_61847 = Jmin(std::fabs(dz_61846), (({ Value t132441 = fast_61842; (num(t132441) * (truthy(get(q2_61839, NM(2848), SITE(90271))) ? 1.0 : 0.72)); }) * num(dt_61817)));
(void)({ const Value t132442 = q2_61839; const Value t132444 = get(t132442, NM(139), SITE(90272)); const Value t132445 = add(t132444, Value((Jsign(dz_61846) * st4_61847))); set(t132442, NM(139), t132445, SITE(90273)); t132445; });
bool on13_61848 = (st4_61847 > 0.00001);
if (on13_61848) {
{
double x_61858 = (truthy(get(q2_61839, NM(2848), SITE(90274))) ? (0.35 * st4_61847) : (0.9 * st4_61847));
(void)({ const Value t132446 = q2_61839; const Value t132448 = get(t132446, NM(114), SITE(90275)); const Value t132449 = add(t132448, Value((num(get(q2_61839, NM(145), SITE(90276))) * x_61858))); set(t132446, NM(114), t132449, SITE(90277)); t132449; });
(void)({ const Value t132450 = q2_61839; const Value t132452 = get(t132450, NM(265), SITE(90278)); const Value t132453 = add(t132452, Value((st4_61847 + x_61858))); set(t132450, NM(265), t132453, SITE(90279)); t132453; });
(void)({ const Value t132456 = ({ const Value t132455 = get(q2_61839, NM(2848), SITE(90280)); truthy(t132455) ? t132455 : ({ const Value t132454 = get(g_61816, NM(1161), SITE(90281)); !truthy(t132454) ? t132454 : get(K_61823, NM(1159), SITE(90282)); }); }); set(q2_61839, NM(362), t132456, SITE(90283)); t132456; });
}
}
(void)({ const double t132458 = (truthy(({ const bool t132457 = on13_61848; !t132457 ? Value(t132457) : dt_61817; })) ? (st4_61847 / num(dt_61817)) : 0.0); set(q2_61839, NM(188), Value(t132458), SITE(90284)); t132458; });
(void)({ const bool t132459 = on13_61848; set(q2_61839, NM(132), Value(t132459), SITE(90285)); t132459; });
(void)({ const double t132462 = (truthy(get(q2_61839, NM(2848), SITE(90288))) ? Jmin(1.0, num(({ Value t132460 = get(q2_61839, NM(664), SITE(90286)); add(t132460, Value((num(dt_61817) * 7.0))); }))) : Jmax(0.0, ({ Value t132461 = get(q2_61839, NM(664), SITE(90287)); (num(t132461) - (num(dt_61817) * 4.0)); }))); set(q2_61839, NM(664), Value(t132462), SITE(90289)); t132462; });
if (!equal(get(q2_61839, NM(1158), SITE(90290)), TX(3306))) {
(left_61826 = (left_61826 + 1.0));
}

if (f9710(G.OURS2_1580, q2_61839)) {
(void)(ours3_61827 = true);
}
if (f9710(G.THEIRS2_1581, q2_61839)) {
(void)(other2_61828 = true);
}
}
}
if (truthy(get(g_61816, NM(1692), SITE(90291)))) {
{
Value m3_61860 = get(g_61816, NM(1692), SITE(90292)); double last4_61861 = (num(({ const Value t132463 = global(NM(14), SITE(90293)); ({ Arr* t132464 = array(1); spread(t132464, ({ const Value t132465 = all6_61829; ({ const Value t132466[] = {Value(function(w9711, "", 1, {}, 2))}; invoke(t132465, NM(16), SITE(90294), t132466, uint32_t(1)); }); })); const Value t132464r = invoke(t132463, NM(252), SITE(90295), t132464->a, uint32_t(t132464->n)); keep(t132464); t132464r; }); })) - 1.6); Value z_61862 = (truthy(get(g_61816, NM(2076), SITE(90300))) ? ({ const Value t132467[] = {Value((num(({ const Value t132468 = global(NM(14), SITE(90296)); ({ Arr* t132469 = array(1); spread(t132469, ({ const Value t132470 = all6_61829; ({ const Value t132471[] = {Value(function(w9712, "", 1, {}, 2))}; invoke(t132470, NM(16), SITE(90297), t132471, uint32_t(1)); }); })); const Value t132469r = invoke(t132468, NM(252), SITE(90298), t132469->a, uint32_t(t132469->n)); keep(t132469); t132469r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_256, undefined, t132467, uint32_t(3)); }) : get(m3_61860, NM(139), SITE(90299))); Value zz_61863 = ((({ double t132472 = std::fabs((num(z_61862) - G.OURS2_1580)); (t132472 < G.CLEAR3_1583); }) && less(({ const Value t132473[] = {Value(last4_61861), Value(true)}; call(soon2_61825, undefined, t132473, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_61862); Value dz_61864 = ({ const Value t132474[] = {Value((num(zz_61863) - num(get(m3_61860, NM(139), SITE(90301))))), Value(((-3.0) * num(dt_61817))), Value((3.0 * num(dt_61817)))}; call(G.clamp4_256, undefined, t132474, uint32_t(3)); }); Value dx_61865 = ({ const Value t132475[] = {Value((last4_61861 - num(get(m3_61860, NM(114), SITE(90302))))), Value(((-1.4) * num(dt_61817))), Value((1.4 * num(dt_61817)))}; call(G.clamp4_256, undefined, t132475, uint32_t(3)); });
(void)({ const Value t132476 = m3_61860; const Value t132478 = get(t132476, NM(139), SITE(90303)); const Value t132479 = add(t132478, dz_61864); set(t132476, NM(139), t132479, SITE(90304)); t132479; });
(void)({ const Value t132480 = m3_61860; const Value t132482 = get(t132480, NM(114), SITE(90305)); const Value t132483 = add(t132482, dx_61865); set(t132480, NM(114), t132483, SITE(90306)); t132483; });
(void)({ const Value t132484 = m3_61860; const Value t132486 = get(t132484, NM(265), SITE(90307)); const Value t132487 = add(t132486, Value((std::fabs(num(dz_61864)) + std::fabs(num(dx_61865))))); set(t132484, NM(265), t132487, SITE(90308)); t132487; });
(void)({ const bool t132488 = ((std::fabs(num(dz_61864)) + std::fabs(num(dx_61865))) > (0.2 * num(dt_61817))); set(m3_61860, NM(132), Value(t132488), SITE(90309)); t132488; });
if ((std::fabs(({ Value t132489 = get(m3_61860, NM(139), SITE(90310)); (num(t132489) - G.OURS2_1580); })) < 1.8)) {
(void)(ours3_61827 = true);
}
}
}
(void)({ const double t132490 = left_61826; set(g_61816, NM(12), Value(t132490), SITE(90311)); t132490; });
(void)({ const bool t132491 = ours3_61827; set(g_61816, NM(136), Value(t132491), SITE(90312)); t132491; });
(void)({ const bool t132492 = other2_61828; set(g_61816, NM(1631), Value(t132492), SITE(90313)); t132492; });
if (!truthy(left_61826)) {
(void)({ const bool t132493 = true; set(g_61816, NM(499), Value(t132493), SITE(90314)); t132493; });
}
return undefined;
}
// net 48953
Value w9724(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1848;
}
// h4 49157
Value w9815(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_61926 = c.fn->held_()[0]; const Value i_61932 = c.fn->held_()[1];  Value e_61946 = c[0]; 
return ({ const Value t132681 = self; ({ const Value t132682[] = {add(e_61946, Value((less(side7_61926, Value(0.0), 0) ? 20.0 : 0.0))), i_61932}; invoke(t132681, NM(203), SITE(90492), t132682, uint32_t(2)); }); });
}
// strips 49193
Value w9820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61963 = c[0]; Value b_61964 = c[1]; 
Value out10_61965 = Value(array()); Value w_61966 = get(self, NM(4), SITE(90508));
if (truthy(get(w_61966, NM(123), SITE(90509)))) {
return out10_61965;
}
for (Walk t132710(({ const Value t132712 = self; ({ const Value t132713[] = {a2_61963, b_61964}; invoke(t132712, NM(379), SITE(90513), t132713, uint32_t(2)); }); })); t132710.next();) { const Value t132711 = t132710.now(); needObject(t132711); Value x02_61976 = get(t132711, NM(126), SITE(90510)); Value x12_61977 = get(t132711, NM(127), SITE(90511)); Value k_61978 = get(t132711, NM(164), SITE(90512));
{
if ((equal(get(k_61978, NM(57), SITE(90514)), TX(29)) || equal(get(k_61978, NM(57), SITE(90515)), TX(227)))) {
continue;
}
Value Q6_61979 = ({ const Value t132714 = w_61966; ({ const Value t132715[] = {Value((num(add(x02_61976, x12_61977)) / 2.0))}; invoke(t132714, NM(147), SITE(90516), t132715, uint32_t(1)); }); }); Value h4_61980 = Value(function(w9822, "h4", 1, {k_61978, self}, 2)); bool tar5_61981 = (!equal(get(k_61978, NM(57), SITE(90517)), TX(33)) && !equal(get(k_61978, NM(57), SITE(90518)), TX(1836))); Value younger_61982 = ({ const Value t132716 = element(get(get(self, NM(562), SITE(90519)), NM(1313), SITE(90520)), 0.0); ({ const Value t132717[] = {Value(function(w9823, "", 2, {k_61978}, 2))}; invoke(t132716, NM(16), SITE(90521), t132717, uint32_t(1)); }); });
bool half6_61983 = (equal(get(k_61978, NM(57), SITE(90522)), TX(39)) || (((tar5_61981 && less(get(Q6_61979, NM(146), SITE(90523)), Value(1.9), 1)) && equal(get(k_61978, NM(57), SITE(90524)), TX(7080))) && less(({ const Value t132718[] = {Value(0.0)}; call(h4_61980, undefined, t132718, uint32_t(1)); }), Value(0.5), 0)));
if (half6_61983) {
{
(void)({ Value t132721 = Value(function(w9824, "", 1, {w_61966}, 2)); Value t132722 = Value(function(w9825, "", 0, {}, 2)); Value t132723 = ({ const Value t132719 = younger_61982; ({ const Value t132720[] = {Value(function(w9826, "", 1, {}, 2))}; invoke(t132719, NM(16), SITE(90525), t132720, uint32_t(1)); }); }); f9821(x02_61976, x12_61977, t132721, t132722, t132723, made(SHAPE(1569), {Value(1.0)}), a2_61963, b_61964, out10_61965); });
}
}
if (less(get(Q6_61979, NM(535), SITE(90526)), Value(0.5), 1)) {
{
for (Walk t132724(({ const Value t132726 = self; ({ const Value t132727[] = {x02_61976, x12_61977, Value((-1.0))}; invoke(t132726, NM(379), SITE(90530), t132727, uint32_t(3)); }); })); t132724.next();) { const Value t132725 = t132724.now(); needObject(t132725); Value y02_61989 = get(t132725, NM(126), SITE(90527)); Value y12_61990 = get(t132725, NM(127), SITE(90528)); Value t_61991 = get(t132725, NM(164), SITE(90529));
if ((!equal(get(t_61991, NM(57), SITE(90531)), TX(29)) && !equal(get(t_61991, NM(57), SITE(90532)), TX(227)))) {
(void)({ Value t132730 = Value(function(w9827, "", 1, {w_61966}, 2)); Value t132731 = Value(function(w9828, "", 1, {w_61966}, 2)); Value t132732 = ({ const Value t132728 = get(t_61991, NM(318), SITE(90533)); ({ const Value t132729[] = {Value(function(w9829, "", 2, {k_61978}, 2))}; invoke(t132728, NM(16), SITE(90534), t132729, uint32_t(1)); }); }); f9821(y02_61989, y12_61990, t132730, t132731, t132732, made(SHAPE(342), {Value(1.0)}), a2_61963, b_61964, out10_61965); });
}
}
}
}
}
}
{ Value K_61996 = ({ const Value t132734[] = {Value(((num(a2_61963) - 60.0) / 1000.0))}; call(G.floor4_1599, undefined, t132734, uint32_t(1)); });
for (; ({ double t132735 = (num(K_61996) * 1000.0); less(Value(t132735), add(b_61964, Value(60.0)), 0); }); (K_61996 = Value((num(K_61996) + 1.0)))) {
for (Walk t132736(get(({ const Value t132737 = self; ({ const Value t132738[] = {Value(((num(K_61996) * 1000.0) + 1.0))}; invoke(t132737, NM(1399), SITE(90535), t132738, uint32_t(1)); }); }), NM(73), SITE(90536))); t132736.next();) { Value i_61997 = t132736.now();
if ((({ Value t132739 = get(i_61997, NM(78), SITE(90537)); less(t132739, Value((num(K_61996) * 1000.0)), 3); }) && ({ Value t132740 = get(i_61997, NM(78), SITE(90538)); less(t132740, Value(((num(K_61996) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_61998 = ({ const Value t132741 = w_61966; ({ const Value t132742[] = {get(i_61997, NM(78), SITE(90539))}; invoke(t132741, NM(147), SITE(90540), t132742, uint32_t(1)); }); }); double g_61999 = (0.55 + (0.45 * num(({ const Value t132743 = self; ({ const Value t132744[] = {Value(46.0), ({ const Value t132745[] = {get(i_61997, NM(78), SITE(90541))}; call(G.round5_1600, undefined, t132745, uint32_t(1)); })}; invoke(t132743, NM(203), SITE(90542), t132744, uint32_t(2)); }); }))));
for (Walk t132746(listed({Value(1.0), Value((-1.0))})); t132746.next();) { Value side7_62000 = t132746.now();
{ double l_62001 = 0.0;
for (; ({ double t132749 = l_62001; less(Value(t132749), ({ const Value t132748[] = {q2_61998, side7_62000}; call(G.lanesOf_276, undefined, t132748, uint32_t(2)); }), 0); }); (l_62001 = (l_62001 + 1.0))) {
{
Value o_62002 = ({ const Value t132750 = self; ({ const Value t132751[] = {get(i_61997, NM(78), SITE(90543)), side7_62000, Value(l_62001)}; invoke(t132750, NM(549), SITE(90544), t132751, uint32_t(3)); }); });
if (equal(o_62002, null)) {
continue;
}
double e_62003 = ({ Value t132752 = get(i_61997, NM(78), SITE(90545)); (num(t132752) - (num(side7_62000) * 8.8)); }); double f3_62004 = ({ Value t132756 = get(i_61997, NM(78), SITE(90546)); (num(t132756) - (num(side7_62000) * (34.0 + (22.0 * num(({ const Value t132753 = self; ({ const Value t132754[] = {Value(47.0), ({ const Value t132755[] = {get(i_61997, NM(78), SITE(90547))}; call(G.round5_1600, undefined, t132755, uint32_t(1)); }), side7_62000}; invoke(t132753, NM(203), SITE(90548), t132754, uint32_t(3)); }); })))))); }); Value p_62005 = ({ const Value t132757[] = {Value(e_62003), Value(f3_62004)}; call(G.min9_1601, undefined, t132757, uint32_t(2)); }); Value r_62006 = ({ const Value t132758[] = {Value(e_62003), Value(f3_62004)}; call(G.max9_1602, undefined, t132758, uint32_t(2)); }); double fa_62007 = (less(side7_62000, Value(0.0), 1) ? 0.0 : 1.0); double fb2_62008 = (1.0 - fa_62007);
for (Walk t132759(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t132759.next();) { Value u_62009 = t132759.now();
(void)({ Value t132760 = Value(function(w9830, "", 0, {o_62002, u_62009}, 2)); Value t132761 = Value(function(w9831, "", 0, {o_62002, u_62009}, 2)); Value t132762 = listed({Value((1.0 - (0.2 * g_61999))), Value((1.0 - (0.2 * g_61999))), Value((1.0 - (0.19 * g_61999)))}); f9821(p_62005, r_62006, t132760, t132761, t132762, made(SHAPE(1570), {Value(fa_62007), Value(fb2_62008), p_62005, r_62006, add(add(get(i_61997, NM(78), SITE(90549)), TX(2175)), side7_62000)}), a2_61963, b_61964, out10_61965); });
}
(void)({ Value t132763 = Value(function(w9832, "", 0, {o_62002}, 2)); Value t132764 = Value(function(w9833, "", 0, {o_62002}, 2)); Value t132765 = listed({Value((1.0 - (0.11 * g_61999))), Value((1.0 - (0.12 * g_61999))), Value((1.0 - (0.13 * g_61999)))}); f9821(p_62005, r_62006, t132763, t132764, t132765, made(SHAPE(1570), {Value(fa_62007), Value(fb2_62008), p_62005, r_62006, add(add(get(i_61997, NM(78), SITE(90550)), TX(324)), side7_62000)}), a2_61963, b_61964, out10_61965); });
}
} }
}
}
}
}
} }
return out10_61965;
}
// blend_ 50826
Value w9989(const Call& c) { (void)c;   const Value world_63085 = c.fn->held_()[0]; const Value s2_63086 = c.fn->held_()[1];  Value k_63094 = c[0]; 
return ({ const Value t134457 = world_63085; ({ const Value t134458[] = {s2_63086, Value(function(w9990, "", 1, {k_63094}, 2))}; invoke(t134457, NM(329), SITE(91011), t134458, uint32_t(2)); }); });
}
// eye 51751
Value w10032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(577), SITE(91823)), TX(7092)) ? ({ Value t135257 = ({ const Value t135255[] = {get(self, NM(1173), SITE(91821)), Value(G.EYE3_1724), Value((G.EYE3_1724 + 20.0))}; call(G.ease_259, undefined, t135255, uint32_t(3)); }); (num(t135257) * (1.0 - num(({ const Value t135256[] = {get(self, NM(1173), SITE(91822)), Value((G.EYE3_1724 + 170.0)), Value((G.EYE3_1724 + 185.0))}; call(G.ease_259, undefined, t135256, uint32_t(3)); })))); }) : 0.0));
}
// pools 51963
Value w10041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63390 = c[0]; Value b_63391 = c[1]; 
Value pool4_63392 = get(get(self, NM(392), SITE(92204)), NM(1727), SITE(92205)); Value out10_63393 = Value(array());
if ((less(pool4_63392, Value(0.8), 0) || less(({ const Value t135643 = ({ Value t135641; t135641 = ({ const Value t135642 = get(self, NM(1311), SITE(92206)); if (t135642.none()) goto L135640; get(t135642, NM(1307), SITE(92207)); }); L135640: t135641; }); truthy(t135643) ? t135643 : Value(0.0); }), Value(0.5), 1))) {
return out10_63393;
}
{ double i_63394 = std::floor(({ double t135645 = (num(a2_63390) - 8.0); (t135645 / G.CELL8_1714); }));
for (; ({ double t135647 = i_63394; (t135647 <= std::floor(({ Value t135646 = add(b_63391, Value(8.0)); (num(t135646) / G.CELL8_1714); }))); }); (i_63394 = (i_63394 + 1.0))) {
{
Value q2_63395 = ({ const Value t135648 = get(self, NM(2976), SITE(92208)); ({ const Value t135649[] = {Value(i_63394)}; invoke(t135648, NM(197), SITE(92209), t135649, uint32_t(1)); }); });
if (({ Value t135650 = q2_63395; equal(t135650, ({ 0.0; undefined; })); })) {
{
(void)(q2_63395 = ({ const Value t135651 = self; ({ const Value t135652[] = {Value(i_63394)}; invoke(t135651, NM(639), SITE(92210), t135652, uint32_t(1)); }); }));
if (less(get(get(self, NM(2976), SITE(92211)), NM(198), SITE(92212)), Value(400.0), 1)) {
(void)({ const Value t135653 = get(self, NM(2976), SITE(92213)); invoke(t135653, NM(199), SITE(92214), nullptr, uint32_t(0)); });
}
(void)({ const Value t135654 = get(self, NM(2976), SITE(92215)); ({ const Value t135655[] = {Value(i_63394), q2_63395}; invoke(t135654, NM(200), SITE(92216), t135655, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_63395) || less(pool4_63392, get(q2_63395, NM(1243), SITE(92217)), 2)) || less(({ Value t135656 = get(q2_63395, NM(78), SITE(92218)); add(t135656, get(q2_63395, NM(59), SITE(92219))); }), a2_63390, 0)) || less(Value(({ Value t135657 = get(q2_63395, NM(78), SITE(92220)); (num(t135657) - num(get(q2_63395, NM(59), SITE(92221)))); })), b_63391, 1))) {
continue;
}
(void)f1836(q2_63395, pool4_63392, MISSING);
(void)({ const Value t135658 = out10_63393; ({ const Value t135659[] = {q2_63395}; invoke(t135658, NM(2), SITE(92222), t135659, uint32_t(1)); }); });
}
} }
for (Walk t135660(({ const Value t135661 = self; ({ const Value t135662[] = {a2_63390, b_63391}; invoke(t135661, NM(2991), SITE(92223), t135662, uint32_t(2)); }); })); t135660.next();) { Value q2_63396 = t135660.now();
{
(void)f1836(q2_63396, pool4_63392, 0.78);
(void)({ const Value t135663 = out10_63393; ({ const Value t135664[] = {q2_63396}; invoke(t135663, NM(2), SITE(92224), t135664, uint32_t(1)); }); });
}
}
return out10_63393;
}
// share2 52164
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value R5_63478 = c[0]; Value name_63479 = c[1]; 
Value m3_63480 = ({ const Value t135857 = G.known2_1736; ({ const Value t135858[] = {R5_63478}; invoke(t135857, NM(197), SITE(92362), t135858, uint32_t(1)); }); });
if (!truthy(m3_63480)) {
(void)({ const Value t135859 = G.known2_1736; ({ const Value t135860[] = {R5_63478, (m3_63480 = Value(object()))}; invoke(t135859, NM(200), SITE(92363), t135860, uint32_t(2)); }); });
}
if (({ Value t135861 = element(m3_63480, name_63479); equal(t135861, ({ 0.0; undefined; })); })) {
{
double n3_63481 = 0.0;
if (truthy(get(R5_63478, NM(1039), SITE(92364)))) {
{ double i_63482 = 0.0;
for (; (i_63482 < 40.0); (i_63482 = (i_63482 + 1.0))) {
{
Value q2_63483 = null;
{ try {
(void)(q2_63483 = ({ const Value t135864 = R5_63478; ({ const Value t135865[] = {Value(((i_63482 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t135864, NM(1039), SITE(92365), t135865, uint32_t(3)); }); }));
}
 catch (Thrown& t135863) { (void)t135863; 
} }
if (truthy(({ const Value t135866 = q2_63483; !truthy(t135866) ? t135866 : Value(equal(element(q2_63483, 0.0), name_63479)); }))) {
(n3_63481 = (n3_63481 + 1.0));
}
}
} }
}
(void)({ Value t135868 = m3_63480; ({ const double t135867 = (n3_63481 / 40.0); put(t135868, name_63479, Value(t135867)); t135867; }); });
}
}
return element(m3_63480, name_63479);
}
// awning 52239
Value w10071(const Call& c) { (void)c;     Value c2_63498 = c[0]; Value r_63499 = c[1]; Value h4_63500 = c[2]; 
(void)({ const Value t135892 = c2_63498; invoke(t135892, NM(180), SITE(92385), nullptr, uint32_t(0)); });
(void)({ const Value t135893 = c2_63498; ({ const Value t135894[] = {Value((-num(r_63499))), Value(0.0)}; invoke(t135893, NM(187), SITE(92386), t135894, uint32_t(2)); }); });
(void)({ const Value t135895 = c2_63498; ({ const Value t135896[] = {Value(((-num(r_63499)) * 0.8)), h4_63500, Value(0.0), h4_63500}; invoke(t135895, NM(243), SITE(92387), t135896, uint32_t(4)); }); });
(void)({ const Value t135897 = c2_63498; ({ const Value t135898[] = {Value((num(r_63499) * 0.8)), h4_63500, r_63499, Value(0.0)}; invoke(t135897, NM(243), SITE(92388), t135898, uint32_t(4)); }); });
{ double i_63501 = 3.0;
for (; (i_63501 >= 0.0); (i_63501 = (i_63501 - 1.0))) {
{
double x_63502 = ({ double t135900 = (-num(r_63499)); (t135900 + ((i_63501 * num(r_63499)) / 2.0)); });
(void)({ const Value t135901 = c2_63498; ({ const Value t135902[] = {Value((x_63502 + (num(r_63499) / 4.0))), Value((num(h4_63500) * 0.22)), Value(x_63502), Value(0.0)}; invoke(t135901, NM(243), SITE(92389), t135902, uint32_t(4)); }); });
}
} }
(void)({ const Value t135903 = c2_63498; invoke(t135903, NM(185), SITE(92390), nullptr, uint32_t(0)); });
return undefined;
}
// paper 52450
Value w10087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63595 = c[0]; Value e_63596 = c[1]; Value c2_63597 = c[2]; Value P15_63598 = c[3]; Value t_63599 = c[4]; 
(void)({ const Value t136220 = ({ const Value t136219[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_63598, undefined, t136219, uint32_t(1)); }); set(c2_63597, NM(27), t136220, SITE(92661)); t136220; });
{ double i_63600 = 0.0;
for (; (i_63600 < 3.0); (i_63600 = (i_63600 + 1.0))) {
{
double a2_63601 = ({ double t136222 = (num(t_63599) * (5.0 + i_63600)); (t136222 + (i_63600 * 2.0)); }); double x_63602 = (((-i_63600) * 1.1) + (0.4 * std::sin((a2_63601 * 0.5)))); double y_63603 = (0.5 * std::sin(((a2_63601 * 0.7) + i_63600)));
(void)({ const Value t136223 = c2_63597; invoke(t136223, NM(180), SITE(92662), nullptr, uint32_t(0)); });
(void)({ const Value t136224 = c2_63597; ({ const Value t136225[] = {Value((x_63602 - (0.24 * std::cos(a2_63601)))), Value((y_63603 - 0.15))}; invoke(t136224, NM(187), SITE(92663), t136225, uint32_t(2)); }); });
(void)({ const Value t136226 = c2_63597; ({ const Value t136227[] = {Value((x_63602 + (0.24 * std::cos(a2_63601)))), Value(((y_63603 - 0.15) + (0.2 * std::sin(a2_63601))))}; invoke(t136226, NM(186), SITE(92664), t136227, uint32_t(2)); }); });
(void)({ const Value t136228 = c2_63597; ({ const Value t136229[] = {Value((x_63602 + (0.2 * std::cos(a2_63601)))), Value((y_63603 + 0.2))}; invoke(t136228, NM(186), SITE(92665), t136229, uint32_t(2)); }); });
(void)({ const Value t136230 = c2_63597; ({ const Value t136231[] = {Value((x_63602 - (0.24 * std::cos(a2_63601)))), Value(((y_63603 + 0.16) - (0.2 * std::sin(a2_63601))))}; invoke(t136230, NM(186), SITE(92666), t136231, uint32_t(2)); }); });
(void)({ const Value t136232 = c2_63597; invoke(t136232, NM(185), SITE(92667), nullptr, uint32_t(0)); });
(void)({ const Value t136233 = c2_63597; invoke(t136233, NM(182), SITE(92668), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 55242
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65305 = c[0]; 
(void)({ const Value t140144 = p3_65305; ({ const Value t140145[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4297), Value(0.03)}; invoke(t140144, NM(204), SITE(95582), t140145, uint32_t(3)); }); });
(void)({ const Value t140146 = p3_65305; ({ const Value t140147[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1805), G.INK5_1829, Value(0.008)}; invoke(t140146, NM(254), SITE(95583), t140147, uint32_t(4)); }); });
(void)({ const Value t140148 = p3_65305; ({ const Value t140149[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7352), Value(0.0)}; invoke(t140148, NM(254), SITE(95584), t140149, uint32_t(3)); }); });
return undefined;
}
// bears 55696
Value w10380(const Call& c) { (void)c;     Value R5_65374 = c[0]; 
return (truthy(get(R5_65374, NM(1309), SITE(95659))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R5_65374, NM(509), SITE(95658))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R5_65374, NM(1462), SITE(95657))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R5_65374, NM(1448), SITE(95656))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// hex3 56689
Value w10418(const Call& c) { (void)c;     Value s2_65630 = c[0]; 
return ({ const Value t140730 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t140731[] = {Value(function(w10419, "", 1, {s2_65630}, 2))}; invoke(t140730, NM(16), SITE(96017), t140731, uint32_t(1)); }); });
}
// sunFor 56773
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value l_65702 = c[0]; 
if (less(l_65702, element(G.LX_1916, 0.0), 2)) {
return Value((-18.0));
}
double a2_65703 = 0.0; double b_65704 = (num(lengthOf(G.LX_1916, SITE(96025))) - 1.0);
if (less(l_65702, ({ Value t140845 = G.LX_1916; element(t140845, b_65704); }), 3)) {
return Value(66.0);
}
while ((({ double t140846 = b_65704; (t140846 - a2_65703); }) > 1.0)) {
{
double m3_65705 = double(i32(({ double t140847 = a2_65703; (t140847 + b_65704); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1916, m3_65705), l_65702, 2)) { (void)(a2_65703 = m3_65705);
 } else { (void)(b_65704 = m3_65705);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t140853 = a2_65703; (t140853 + ({ double t140852 = (num(l_65702) - num(({ Value t140848 = G.LX_1916; element(t140848, a2_65703); }))); (t140852 / ({ Value t140851 = ({ Value t140849 = G.LX_1916; element(t140849, b_65704); }); (num(t140851) - num(({ Value t140850 = G.LX_1916; element(t140850, a2_65703); }))); })); })); }))));
}
// halfOf2 57291
Value w10457(const Call& c) { (void)c;     Value sky2_65771 = c[0]; 
return Value((-std::sin(num(get(get(sky2_65771, NM(292), SITE(96103)), NM(1660), SITE(96104))))));
}
// stage 57884
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66033 = c[0]; Value eye4_66034 = c[1]; 
if (truthy(({ Value t141626; t141626 = ({ const Value t141627 = get(get(get(self, NM(4), SITE(96529)), NM(79), SITE(96530)), NM(387), SITE(96531)); if (t141627.none()) goto L141625; ({ const Value t141628[] = {get(i_66033, NM(116), SITE(96532))}; invoke(t141627, NM(306), SITE(96533), t141628, uint32_t(1)); }); }); L141625: t141626; }))) {
{
Value m4_66037 = ({ const Value t141630 = self; Value t141629 = get(t141630, NM(3048), SITE(96534)); if (!truthy(t141629)) { t141629 = construct(global(NM(423), SITE(96536)), nullptr, uint32_t(0)); set(t141630, NM(3048), t141629, SITE(96535)); } t141629; });
Value g2_66038 = ({ const Value t141631 = m4_66037; ({ const Value t141632[] = {get(i_66033, NM(78), SITE(96537))}; invoke(t141631, NM(197), SITE(96538), t141632, uint32_t(1)); }); });
if (!truthy(g2_66038)) {
{
Value H6_66039 = add(({ const Value t141633 = get(self, NM(4), SITE(96539)); ({ const Value t141634[] = {get(i_66033, NM(78), SITE(96540))}; invoke(t141633, NM(42), SITE(96541), t141634, uint32_t(1)); }); }), eye4_66034); Value tan_66040 = Value(function(w10494, "tan", 1, {i_66033, H6_66039, self}, 2));
Value z_66041 = Value((less(get(i_66033, NM(139), SITE(96542)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_66043 = get(i_66033, NM(139), SITE(96543));
for (; ({ Value t141636 = q2_66043; less(t141636, z_66041, 1); }); (void)(q2_66043 = Value((num(q2_66043) * 0.94)))) {
{
bool ok2_66044 = true;
{ double p_66045 = 53.0;
for (; (({ double t141638 = p_66045; (t141638 < (num(q2_66043) - 1.0)); }) && ok2_66044); (void)(p_66045 = (p_66045 * 1.06))) {
if (({ Value t141641 = ({ const Value t141639[] = {Value(p_66045)}; call(tan_66040, undefined, t141639, uint32_t(1)); }); less(t141641, add(({ const Value t141640[] = {q2_66043}; call(tan_66040, undefined, t141640, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_66044 = false);
}
} }
if (ok2_66044) {
{
(void)(z_66041 = q2_66043);
break;
}
}
}
} }
if (less(get(m4_66037, NM(198), SITE(96544)), Value(300.0), 1)) {
(void)({ const Value t141642 = m4_66037; invoke(t141642, NM(199), SITE(96545), nullptr, uint32_t(0)); });
}
(void)({ const Value t141643 = m4_66037; ({ const Value t141644[] = {get(i_66033, NM(78), SITE(96546)), (g2_66038 = ({ Obj* t141645 = object(2); copyInto(t141645, i_66033); t141645->put(NM(139), z_66041); Value{t141645}; }))}; invoke(t141643, NM(200), SITE(96547), t141644, uint32_t(2)); }); });
}
}
return g2_66038;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(96548)), NM(79), SITE(96549)), NM(774), SITE(96550))) || equal(get(i_66033, NM(116), SITE(96551)), TX(213))) || less(get(i_66033, NM(139), SITE(96552)), Value(130.0), 0))) {
return i_66033;
}
Value m3_66035 = ({ const Value t141647 = self; Value t141646 = get(t141647, NM(3048), SITE(96553)); if (!truthy(t141646)) { t141646 = construct(global(NM(423), SITE(96555)), nullptr, uint32_t(0)); set(t141647, NM(3048), t141646, SITE(96554)); } t141646; });
Value g_66036 = ({ const Value t141648 = m3_66035; ({ const Value t141649[] = {get(i_66033, NM(78), SITE(96556))}; invoke(t141648, NM(197), SITE(96557), t141649, uint32_t(1)); }); });
if (!truthy(g_66036)) {
{
Value z_66046 = undefined; Value what_66047 = get(i_66033, NM(116), SITE(96558));
Value H6_66048 = add(({ const Value t141650 = get(self, NM(4), SITE(96559)); ({ const Value t141651[] = {get(i_66033, NM(78), SITE(96560))}; invoke(t141650, NM(42), SITE(96561), t141651, uint32_t(1)); }); }), eye4_66034); Value tan_66049 = Value(function(w10495, "tan", 1, {i_66033, H6_66048, self}, 2)); Value tall2_66050 = ({ const Value t141657 = ({ const Value t141656 = ({ Value t141653; t141653 = ({ const Value t141654 = get(get(get(self, NM(4), SITE(96562)), NM(79), SITE(96563)), NM(580), SITE(96564)); if (t141654.none()) goto L141652; element(t141654, get(i_66033, NM(116), SITE(96565))); }); L141652: t141653; }); truthy(t141656) ? t141656 : ({ Value t141655 = made(SHAPE(1640), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t141655, get(i_66033, NM(116), SITE(96566))); }); }); truthy(t141657) ? t141657 : Value(60.0); });
{ Value q2_66057 = get(i_66033, NM(139), SITE(96567));
for (; ({ Value t141659 = q2_66057; less(t141659, Value(Jmax(120.0, (num(get(i_66033, NM(139), SITE(96568))) * 0.36))), 3); }); (void)(q2_66057 = Value((num(q2_66057) * 0.93)))) {
if (f10496(q2_66057, tall2_66050, tan_66049)) {
{
(void)(z_66046 = q2_66057);
break;
}
}
} }
if (!truthy(z_66046)) {
{
{ double q2_66058 = 140.0;
for (; (q2_66058 >= 60.0); (void)(q2_66058 = (q2_66058 * 0.95))) {
if (f10496(Value(q2_66058), Value(2.0), tan_66049)) {
{
(void)(z_66046 = Value(q2_66058));
(void)(what_66047 = (less(({ const Value t141661[] = {get(get(self, NM(4), SITE(96569)), NM(137), SITE(96570)), Value(990.0), get(i_66033, NM(137), SITE(96571))}; call(G.hash_260, undefined, t141661, uint32_t(3)); }), Value(0.75), 0) ? TX(7386) : TX(1882)));
break;
}
}
} }
}
}
if (less(get(m3_66035, NM(198), SITE(96572)), Value(300.0), 1)) {
(void)({ const Value t141662 = m3_66035; invoke(t141662, NM(199), SITE(96573), nullptr, uint32_t(0)); });
}
(void)({ const Value t141663 = m3_66035; ({ const Value t141664[] = {get(i_66033, NM(78), SITE(96574)), (g_66036 = ({ Obj* t141665 = object(3); copyInto(t141665, i_66033); t141665->put(NM(139), ({ const Value t141666 = z_66046; truthy(t141666) ? t141666 : get(i_66033, NM(139), SITE(96575)); })); t141665->put(NM(116), (truthy(z_66046) ? what_66047 : get(i_66033, NM(116), SITE(96576)))); Value{t141665}; }))}; invoke(t141663, NM(200), SITE(96577), t141664, uint32_t(2)); }); });
}
}
return g_66036;
}
// bush 58063
Value w10511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66158 = c[0]; 
Value l_66159 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_66160 = (3.0 + Jmod(num(s2_66158), 3.0)); double p_66161 = (num(({ const Value t141837[] = {s2_66158, Value(7.0)}; call(G.hash_260, undefined, t141837, uint32_t(2)); })) * 0.8); double tilt2_66162 = ((num(({ const Value t141838[] = {s2_66158, Value(8.0)}; call(G.hash_260, undefined, t141838, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_66163 = 0.0;
for (; (i_66163 <= 16.0); (i_66163 = (i_66163 + 1.0))) {
{
double a2_66164 = (M_PI * (1.0 - (i_66163 / 16.0))); double r_66165 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_66160 * a2_66164) + p_66161))))) + (0.05 * (num(({ const Value t141840[] = {s2_66158, Value(i_66163)}; call(G.hash_260, undefined, t141840, uint32_t(2)); })) - 0.5)));
(void)({ const Value t141841 = l_66159; ({ const Value t141842[] = {listed({Value(((std::cos(a2_66164) * r_66165) * 0.66)), Value((((Jpow(std::sin(a2_66164), 0.7) * r_66165) * (0.92 + (tilt2_66162 * std::cos(a2_66164)))) + 0.02))})}; invoke(t141841, NM(2), SITE(96674), t141842, uint32_t(1)); }); });
}
} }
(void)({ const Value t141843 = l_66159; ({ const Value t141844[] = {listed({Value(0.5), Value(0.0)})}; invoke(t141843, NM(2), SITE(96675), t141844, uint32_t(1)); }); });
return l_66159;
}
// lungolago 64936
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_67496 = c[0]; Value q2_67497 = c[1]; Value T5_67498 = c[2]; 
Value P15_67499 = ({ const Value t144960[] = {K_67496, T5_67498}; call(G.Pk_2137, undefined, t144960, uint32_t(2)); });
(void)({ const Value t144961 = P15_67499; ({ const Value t144962[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t144961, NM(113), SITE(98570), t144962, uint32_t(5)); }); });
for (Walk t144963(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t144963.next();) { const Value t144964 = listOf(t144963.now()); Value a2_67500 = element(t144964, 0.0); Value h4_67501 = element(t144964, 1.0);
(void)({ const Value t144965[] = {P15_67499, a2_67500, Value(0.4), h4_67501, Value(double(i32(num(add(get(q2_67497, NM(141), SITE(98571)), a2_67500))) & i32(15.0)))}; call(G.palm2_2043, undefined, t144965, uint32_t(5)); });
}
for (Walk t144966(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t144966.next();) { Value a2_67502 = t144966.now();
{
(void)({ const Value t144967 = P15_67499; ({ const Value t144968[] = {Value((num(a2_67502) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t144967, NM(113), SITE(98572), t144968, uint32_t(5)); }); });
(void)({ const Value t144969 = P15_67499; ({ const Value t144970[] = {a2_67502, Value(0.95), Value(1.35), TX(97), Value(double(i32(num(add(a2_67502, Value(9.0)))) | i32(0.0)))}; invoke(t144969, NM(291), SITE(98573), t144970, uint32_t(5)); }); });
if (less(get(K_67496, NM(305), SITE(98574)), Value(0.5), 0)) {
{ double e_67503 = 0.0;
for (; (e_67503 < 7.0); (e_67503 = (e_67503 + 1.0))) {
{
Value v_67504 = ({ const Value t144972[] = {Value(e_67503), add(a2_67502, Value(9.0)), Value(1.0)}; call(G.hash_260, undefined, t144972, uint32_t(3)); });
(void)({ const Value t144973 = P15_67499; ({ const Value t144974[] = {Value(({ double t144977 = (num(a2_67502) - (0.5 * (1.1 - num(v_67504)))); (t144977 + ({ Value t144976 = ({ const Value t144975[] = {Value(e_67503), add(a2_67502, Value(9.0))}; call(G.hash_260, undefined, t144975, uint32_t(2)); }); (num(t144976) * (1.1 - num(v_67504))); })); })), Value((1.25 + (0.8 * num(v_67504)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t144973, NM(262), SITE(98575), t144974, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t144978[] = {K_67496}; call(G.out4_2129, undefined, t144978, uint32_t(1)); }))) {
{
(void)({ const Value t144979[] = {K_67496, q2_67497, Value((-8.4)), made(SHAPE(1663), {TX(1197), Value(1.0), TX(949)})}; call(G.one3_2132, undefined, t144979, uint32_t(4)); });
(void)({ const Value t144980[] = {K_67496, q2_67497, Value((-7.7)), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one3_2132, undefined, t144980, uint32_t(5)); });
(void)({ const Value t144981 = K_67496; ({ const Value t144982[] = {({ Obj* t144983 = object(2); copyInto(t144983, q2_67497); t144983->put(NM(78), add(get(q2_67497, NM(78), SITE(98576)), Value(3.0))); Value{t144983}; }), Value(10.0), Value(0.9), ({ const Value t144984 = K_67496; ({ const Value t144985[] = {add(get(q2_67497, NM(141), SITE(98577)), Value(5.0))}; invoke(t144984, NM(379), SITE(98578), t144985, uint32_t(1)); }); }), (less(({ const Value t144986 = T5_67498; ({ const Value t144987[] = {Value(3.0)}; invoke(t144986, NM(158), SITE(98579), t144987, uint32_t(1)); }); }), Value(0.4), 0) ? TX(841) : Value(0.0)), (less(({ const Value t144990 = T5_67498; ({ const Value t144991[] = {Value(4.0)}; invoke(t144990, NM(158), SITE(98582), t144991, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t144988 = K_67496; ({ const Value t144989[] = {add(get(q2_67497, NM(141), SITE(98580)), Value(6.0))}; invoke(t144988, NM(379), SITE(98581), t144989, uint32_t(1)); }); }) : Value(0.0))}; invoke(t144981, NM(1515), SITE(98583), t144982, uint32_t(6)); }); });
}
}
return undefined;
}
// function 65681
Value w10825(const Call& c) { (void)c;      
return Value(0.0);
}
// function 66871
Value w10923(const Call& c) { (void)c;     Value a2_68322 = c[0]; 
return listed({listed({a2_68322, Value(0.0)}), listed({a2_68322, Value(6.0)})});
}
// r 67478
Value f10990(double n3_68696, Value i_68686) { Globals& G = *now_; 
return ({ const Value t148307[] = {get(i_68686, NM(137), SITE(100666)), Value(n3_68696)}; call(G.hash_260, undefined, t148307, uint32_t(2)); });
}
// function 68122
Value w11048(const Call& c) { (void)c;   const Value t_68948 = c.fn->held_()[0]; const double room8_68950 = num(c.fn->held_()[1]); const Value busy3_68951 = c.fn->held_()[2];  const Value t148698 = listOf(c[0]); Value h4_68956 = element(t148698, 0.0); const Value t148699 = listOf(element(t148698, 1.0)); Value what_68957 = element(t148699, 0.0); Value z_68958 = element(t148699, 1.0); Value i_68959 = c[1]; 
Value s2_68960 = ({ Value t148701 = add(get(t_68948, NM(78), SITE(100820)), Value(350.0)); add(t148701, Value((room8_68950 * num(({ Value t148700 = add(i_68959, Value(0.3)); add(t148700, Value((0.4 * num(h4_68956)))); }))))); });
for (Walk t148702(busy3_68951); t148702.next();) { Value q2_68961 = t148702.now();
if ((std::fabs(({ Value t148703 = get(q2_68961, NM(78), SITE(100821)); (num(t148703) - num(s2_68960)); })) < 190.0)) {
(void)(s2_68960 = ({ Value t148705 = get(q2_68961, NM(78), SITE(100822)); add(t148705, Value((({ Value t148704 = s2_68960; less(t148704, get(q2_68961, NM(78), SITE(100823)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1696), {what_68957, z_68958, s2_68960, Value(double(i32((num(h4_68956) * 10000.0)) | i32(0.0))), TX(204)});
}
// night 68424
Value w11070(const Call& c) { (void)c;     Value e_69019 = c[0]; 
return Value(less(get(e_69019, NM(224), SITE(100917)), Value(0.75), 1));
}
// river 68971
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value X_69084 = c[0]; Value z_69085 = c[1]; Value base10_69086 = c[2]; Value k_69087 = c[3]; Value sd_69088 = c[4]; 
if (less(z_69085, Value(50.0), 0)) {
return base10_69086;
}
Value B13_69089 = ({ const Value t148889[] = {sd_69088, X_69084}; call(G.BANK4_2297, undefined, t148889, uint32_t(2)); });
if (less(z_69085, Value(60.0), 0)) {
return Value(({ double t148891 = (G.RIVER_2289 + 2.2); (t148891 + (0.5 * num(({ const Value t148890[] = {sd_69088, k_69087, Value((num(X_69084) / 30.0))}; call(G.noise_261, undefined, t148890, uint32_t(3)); })))); }));
}
if (less(z_69085, Value(72.0), 0)) {
return Value((G.RIVER_2289 + 0.7));
}
if (less(z_69085, B13_69089, 0)) {
return Value((G.RIVER_2289 - 3.0));
}
if (less(z_69085, Value(300.0), 0)) {
{
Value on13_69094 = ({ const Value t148892[] = {Value((num(z_69085) - num(B13_69089))), Value(0.0), Value(24.0)}; call(G.ease_259, undefined, t148892, uint32_t(3)); });
return Value(({ double t148896 = ({ double t148893 = (G.RIVER_2289 - 3.0); (t148893 + (6.0 * num(on13_69094))); }); (t148896 + (({ double t148895 = ((5.0 * (num(z_69085) - num(B13_69089))) / 40.0); (t148895 + (5.0 * num(({ const Value t148894[] = {sd_69088, k_69087, Value((num(X_69084) / 120.0))}; call(G.noise_261, undefined, t148894, uint32_t(3)); })))); }) * num(on13_69094))); }));
}
}
if (less(z_69085, Value(600.0), 0)) {
{
double q3_69095 = ({ double t148899 = (num(({ const Value t148897[] = {sd_69088, Value(1990.0), Value((num(X_69084) / 380.0))}; call(G.ridge3_2293, undefined, t148897, uint32_t(3)); })) * 0.7); (t148899 + (0.3 * num(({ const Value t148898[] = {sd_69088, Value(1991.0), Value((num(X_69084) / 110.0))}; call(G.ridge3_2293, undefined, t148898, uint32_t(3)); })))); });
return Value(({ double t148901 = (G.RIVER_2289 + 8.0); (t148901 + (100.0 * num(({ const Value t148900[] = {Value(q3_69095), Value(0.45), Value(0.95)}; call(G.ease_259, undefined, t148900, uint32_t(3)); })))); }));
}
}
double w_69090 = ((num(z_69085) * 0.5) + 260.0); double q2_69091 = ({ double t148906 = ({ double t148904 = (num(({ const Value t148902[] = {sd_69088, add(Value(1992.0), k_69087), Value((num(X_69084) / w_69090))}; call(G.ridge3_2293, undefined, t148902, uint32_t(3)); })) * 0.62); (t148904 + (0.34 * num(({ const Value t148903[] = {sd_69088, add(Value(1994.0), k_69087), Value((num(X_69084) / (w_69090 * 0.36)))}; call(G.ridge3_2293, undefined, t148903, uint32_t(3)); })))); }); (t148906 + (0.08 * num(({ const Value t148905[] = {sd_69088, add(Value(1996.0), k_69087), Value((num(X_69084) / (w_69090 * 0.1)))}; call(G.noise_261, undefined, t148905, uint32_t(3)); })))); }); const Value t148907 = listOf((less(z_69085, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_69085, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_69085, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_69085, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_69092 = element(t148907, 0.0); Value up6_69093 = element(t148907, 1.0);
return ({ Value t148910 = ({ const Value t148908[] = {add(lo_69092, Value((num(up6_69093) * q2_69091)))}; call(G.strat_2292, undefined, t148908, uint32_t(1)); }); add(t148910, ({ const Value t148909[] = {z_69085}; call(G.dip_2294, undefined, t148909, uint32_t(1)); })); });
}
// sheepwagon 70267
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_69725 = c[0]; Value i_69726 = c[1]; Value T5_69727 = c[2]; 
Value P15_69728 = ({ const Value t150529[] = {K_69725, T5_69727}; call(G.kit3_2317, undefined, t150529, uint32_t(2)); });
(void)({ const Value t150530 = P15_69728; ({ const Value t150531[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t150530, NM(113), SITE(101944), t150531, uint32_t(5)); }); });
(void)({ const Value t150532 = P15_69728; ({ const Value t150533[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t150532, NM(275), SITE(101945), t150533, uint32_t(2)); }); });
(void)({ const Value t150534 = P15_69728; ({ const Value t150535[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t150534, NM(276), SITE(101946), t150535, uint32_t(3)); }); });
(void)({ const Value t150536 = P15_69728; ({ const Value t150537[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_69726, NM(137), SITE(101947)), made(SHAPE(455), {Value(1.0)})}; invoke(t150536, NM(284), SITE(101948), t150537, uint32_t(10)); }); });
for (Walk t150538(listed({Value((-1.6)), Value(1.6)})); t150538.next();) { Value a2_69729 = t150538.now();
{
(void)({ const Value t150539 = P15_69728; ({ const Value t150540[] = {a2_69729, Value(0.6), Value(0.6), null}; invoke(t150539, NM(262), SITE(101949), t150540, uint32_t(4)); }); });
(void)({ const Value t150541 = P15_69728; ({ const Value t150542[] = {({ const Value t150543 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150544[] = {Value(function(w11213, "", 1, {a2_69729}, 2))}; invoke(t150543, NM(16), SITE(101950), t150544, uint32_t(1)); }); }), get(P15_69728, NM(269), SITE(101951)), Value(0.9)}; invoke(t150541, NM(276), SITE(101952), t150542, uint32_t(3)); }); });
}
}
(void)({ const Value t150545 = P15_69728; ({ const Value t150546[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_69728, NM(269), SITE(101953))}; invoke(t150545, NM(113), SITE(101954), t150546, uint32_t(5)); }); });
if (less(get(get(K_69725, NM(151), SITE(101955)), NM(135), SITE(101956)), Value(14.0), 0)) {
(void)({ const Value t150547 = P15_69728; ({ const Value t150548[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t150547, NM(290), SITE(101957), t150548, uint32_t(7)); }); });
}
(void)({ const Value t150549 = K_69725; ({ const Value t150550[] = {({ Obj* t150551 = object(4); copyInto(t150551, i_69726); t150551->put(NM(78), add(get(i_69726, NM(78), SITE(101958)), Value(22.0))); t150551->put(NM(141), get(i_69726, NM(137), SITE(101959))); t150551->put(NM(158), get(T5_69727, NM(158), SITE(101960))); Value{t150551}; }), TX(1564), made(SHAPE(1311), {Value(14.0), Value(22.0)})}; invoke(t150549, NM(1485), SITE(101961), t150550, uint32_t(3)); }); });
if (truthy(({ const Value t150552[] = {K_69725}; call(G.day6_2318, undefined, t150552, uint32_t(1)); }))) {
{
(void)({ const Value t150553 = K_69725; ({ const Value t150554[] = {Value((num(get(i_69726, NM(78), SITE(101962))) - 5.0)), get(i_69726, NM(139), SITE(101963)), ({ Obj* t150555 = object(4); copyInto(t150555, ({ const Value t150556 = K_69725; ({ const Value t150557[] = {get(i_69726, NM(137), SITE(101964))}; invoke(t150556, NM(379), SITE(101965), t150557, uint32_t(1)); }); })); t150555->put(NM(58), TX(1266)); t150555->put(NM(104), Value(2.0)); t150555->put(NM(145), Value(1.0)); Value{t150555}; })}; invoke(t150553, NM(157), SITE(101966), t150554, uint32_t(3)); }); });
(void)({ const Value t150558 = K_69725; ({ const Value t150559[] = {TX(841), Value((num(get(i_69726, NM(78), SITE(101967))) - 3.6)), get(i_69726, NM(139), SITE(101968)), made(SHAPE(1712), {Value(1.0), TX(7925), Value((num(get(K_69725, NM(154), SITE(101969))) * 5.0))})}; invoke(t150558, NM(1087), SITE(101970), t150559, uint32_t(4)); }); });
}
}
return undefined;
}
// function 70527
Value w11234(const Call& c) { (void)c;     Value a2_69878 = c[0]; 
return listed({listed({Value((num(a2_69878) - 18.0)), Value((53.0 - ((num(a2_69878) - 10.0) * 0.3)))}), listed({a2_69878, Value((-6.0))})});
}
// bouldering 71104
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_70289 = c[0]; Value q2_70290 = c[1]; Value T5_70291 = c[2]; 
Value P15_70292 = f139(K_70289, T5_70291, undefined);
(void)({ const Value t152020[] = {P15_70292, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_70290, NM(141), SITE(102882))}; call(G.rockOf_2354, undefined, t152020, uint32_t(6)); });
(void)({ const Value t152021 = P15_70292; ({ const Value t152022[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t152021, NM(113), SITE(102883), t152022, uint32_t(5)); }); });
double u_70293 = (0.5 - (0.5 * std::cos(num(({ double t152023 = (num(get(K_70289, NM(154), SITE(102884))) * 0.25); add(Value(t152023), get(q2_70290, NM(141), SITE(102885))); }))))); double b_70294 = (0.4 + (2.0 * u_70293));
(void)({ const Value t152024[] = {K_70289, get(q2_70290, NM(139), SITE(102886)), ({ const Value t152025 = P15_70292; ({ const Value t152026[] = {Value(((-2.9) + (0.1 * std::fabs((b_70294 - 1.2)))))}; invoke(t152025, NM(114), SITE(102887), t152026, uint32_t(1)); }); }), ({ const Value t152027 = P15_70292; ({ const Value t152028[] = {Value((b_70294 - 0.2))}; invoke(t152027, NM(271), SITE(102888), t152028, uint32_t(1)); }); }), Value(((num(get(q2_70290, NM(141), SITE(102889))) * 3.0) + 7.0)), made(SHAPE(1720), {Value(1.0), TX(7936), TX(7937), made(SHAPE(1451), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_70289, NM(154), SITE(102890))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2344, undefined, t152024, uint32_t(6)); });
(void)({ const Value t152029[] = {K_70289, q2_70290, Value((-4.6)), made(SHAPE(4), {TX(1291), Value(1.0)})}; call(G.one4_2343, undefined, t152029, uint32_t(4)); });
(void)({ const Value t152030[] = {K_70289, q2_70290, Value(3.8), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152030, uint32_t(5)); });
return undefined;
}
// goldcar 71389
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_70454 = c[0]; Value q2_70455 = c[1]; Value T5_70456 = c[2]; 
Value P15_70457 = f139(K_70454, T5_70456, made(SHAPE(231), {Value((less(({ const Value t152380 = T5_70456; ({ const Value t152381[] = {Value(1.0)}; invoke(t152380, NM(158), SITE(103109), t152381, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152382 = T5_70456; ({ const Value t152383[] = {get(T5_70456, NM(7), SITE(103110)), get(T5_70456, NM(8), SITE(103111)), Value(2.4)}; invoke(t152382, NM(341), SITE(103112), t152383, uint32_t(3)); }); });
(void)({ const Value t152384 = P15_70457; ({ const Value t152385[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t152384, NM(275), SITE(103113), t152385, uint32_t(2)); }); });
(void)({ const Value t152386 = P15_70457; ({ const Value t152387[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t152386, NM(275), SITE(103114), t152387, uint32_t(2)); }); });
for (Walk t152388(listed({Value((-1.4)), Value(1.4)})); t152388.next();) { Value a2_70458 = t152388.now();
(void)({ const Value t152389 = P15_70457; ({ const Value t152390[] = {a2_70458, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t152389, NM(262), SITE(103115), t152390, uint32_t(4)); }); });
}
{ double e_70459 = 0.0;
for (; (e_70459 < 5.0); (e_70459 = (e_70459 + 1.0))) {
(void)({ const Value t152392[] = {K_70454, q2_70455, Value(((e_70459 < 3.0) ? ((-4.4) + (e_70459 * 0.8)) : (1.2 + (e_70459 * 0.8)))), made(SHAPE(1739), {Value(((e_70459 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_70459) & i32(1.0))) ? TX(950) : ({ 0.0; undefined; })), ((e_70459 == 2.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_70459)}; call(G.one4_2343, undefined, t152392, uint32_t(5)); });
} }
return undefined;
}
// R5 71732
Value f11376(Value l_70660) { 
return ({ const Value t152917 = l_70660; ({ const Value t152918[] = {Value(function(w11377, "", 1, {}, 2))}; invoke(t152917, NM(16), SITE(103416), t152918, uint32_t(1)); }); });
}
// parachutes 71769
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value K_70686 = c[0]; Value q2_70687 = c[1]; Value T5_70688 = c[2]; 
Value P15_70689 = f139(K_70686, T5_70688, undefined);
{ double e_70690 = 0.0;
for (; (e_70690 < 5.0); (e_70690 = (e_70690 + 1.0))) {
{
const Value t152971 = listOf(({ Value t152970 = get(K_70686, NM(154), SITE(103450)); f62(t152970, Value(0.018), Value(e_70690), Value(43.0)); })); Value u_70691 = element(t152971, 0.0); Value r_70692 = element(t152971, 1.0); double al_70693 = ({ Value t152974 = ({ const Value t152972[] = {u_70691, Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t152972, uint32_t(3)); }); (num(t152974) * (1.0 - num(({ const Value t152973[] = {u_70691, Value(0.92), Value(1.0)}; call(G.ease_259, undefined, t152973, uint32_t(3)); })))); }); double a2_70694 = ({ double t152978 = ({ double t152976 = ((-44.0) + (82.0 * num(({ const Value t152975[] = {Value(1.0)}; call(r_70692, undefined, t152975, uint32_t(1)); })))); (t152976 + (14.0 * num(u_70691))); }); (t152978 + (2.0 * std::sin(({ double t152977 = (num(get(K_70686, NM(154), SITE(103451))) * 0.4); (t152977 + e_70690); })))); }); double b_70695 = (78.0 * (1.0 - num(u_70691)));
if ((al_70693 < 0.02)) {
continue;
}
(void)({ const Value t152979 = get(K_70686, NM(160), SITE(103452)); const Value t152981 = get(t152979, NM(30), SITE(103453)); const double t152982 = (num(t152981) * al_70693); set(t152979, NM(30), Value(t152982), SITE(103454)); t152982; });
(void)({ const Value t152983 = P15_70689; ({ const Value t152984[] = {listed({listed({Value((a2_70694 - 3.4)), Value((b_70695 + 5.0))}), listed({Value((a2_70694 - 2.6)), Value((b_70695 + 6.8))}), listed({Value(a2_70694), Value((b_70695 + 7.6))}), listed({Value((a2_70694 + 2.6)), Value((b_70695 + 6.8))}), listed({Value((a2_70694 + 3.4)), Value((b_70695 + 5.0))}), listed({Value((a2_70694 + 1.6)), Value((b_70695 + 5.5))}), listed({Value(a2_70694), Value((b_70695 + 5.1))}), listed({Value((a2_70694 - 1.6)), Value((b_70695 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t152983, NM(275), SITE(103455), t152984, uint32_t(2)); }); });
(void)({ const Value t152985 = P15_70689; ({ const Value t152986[] = {listed({listed({listed({Value((a2_70694 - 3.4)), Value((b_70695 + 5.0))}), listed({Value(a2_70694), Value((b_70695 + 1.5))})}), listed({listed({Value((a2_70694 + 3.4)), Value((b_70695 + 5.0))}), listed({Value(a2_70694), Value((b_70695 + 1.5))})}), listed({listed({Value(a2_70694), Value((b_70695 + 5.1))}), listed({Value(a2_70694), Value((b_70695 + 1.5))})})}), get(P15_70689, NM(269), SITE(103456)), Value(0.6)}; invoke(t152985, NM(276), SITE(103457), t152986, uint32_t(3)); }); });
(void)({ const Value t152987 = P15_70689; ({ const Value t152988[] = {listed({listed({listed({Value(a2_70694), Value(b_70695)}), listed({Value(a2_70694), Value((b_70695 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T5_70688, NM(265), SITE(103458))))))}; invoke(t152987, NM(276), SITE(103459), t152988, uint32_t(3)); }); });
(void)({ const Value t152989 = get(K_70686, NM(160), SITE(103460)); const Value t152991 = get(t152989, NM(30), SITE(103461)); const double t152992 = (num(t152991) / al_70693); set(t152989, NM(30), Value(t152992), SITE(103462)); t152992; });
}
} }
return undefined;
}
// prospector 71847
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70732 = c[0]; Value q2_70733 = c[1]; Value T5_70734 = c[2]; 
Value P15_70735 = f139(K_70732, T5_70734, undefined);
(void)({ const Value t153097[] = {P15_70735, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2352, undefined, t153097, uint32_t(5)); });
(void)({ const Value t153098[] = {K_70732, P15_70735, Value((-4.6)), Value(1.4), get(q2_70733, NM(141), SITE(103530))}; call(G.creek_2346, undefined, t153098, uint32_t(5)); });
(void)({ const Value t153099[] = {K_70732, q2_70733, Value((-0.3)), made(SHAPE(1760), {TX(1112), Value((-1.0)), Value(2.0), TX(7557), TX(8010)})}; call(G.doer_2345, undefined, t153099, uint32_t(4)); });
(void)({ const Value t153100 = P15_70735; ({ const Value t153101[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t153100, NM(275), SITE(103531), t153101, uint32_t(2)); }); });
(void)({ const Value t153102 = K_70732; ({ const Value t153103[] = {TX(1095), add(get(q2_70733, NM(78), SITE(103532)), Value(2.4)), get(q2_70733, NM(139), SITE(103533)), made(SHAPE(1761), {Value(1.0), TX(8011), Value(0.3), get(K_70732, NM(154), SITE(103534))})}; invoke(t153102, NM(1087), SITE(103535), t153103, uint32_t(4)); }); });
(void)({ const Value t153104 = P15_70735; ({ const Value t153105[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t153104, NM(113), SITE(103536), t153105, uint32_t(5)); }); });
(void)({ const Value t153106 = P15_70735; ({ const Value t153107[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_70735, NM(269), SITE(103537)), Value(1.0)}; invoke(t153106, NM(276), SITE(103538), t153107, uint32_t(3)); }); });
return undefined;
}
// rimpoint 72612
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_71236 = c[0]; Value i_71237 = c[1]; Value T5_71238 = c[2]; 
Value P15_71239 = ({ const Value t154458[] = {K_71236, ({ const Value t154459[] = {K_71236, i_71237, T5_71238}; call(G.atRoad_2361, undefined, t154459, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154458, uint32_t(2)); });
for (Walk t154460(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t154460.next();) { const Value t154461 = listOf(t154460.now()); Value a2_71240 = element(t154461, 0.0); Value h4_71241 = element(t154461, 1.0); Value n3_71242 = element(t154461, 2.0);
(void)({ const Value t154462 = P15_71239; ({ const Value t154463[] = {a2_71240, Value((-0.2)), h4_71241, TX(123), n3_71242}; invoke(t154462, NM(291), SITE(104359), t154463, uint32_t(5)); }); });
}
(void)({ const Value t154464 = P15_71239; ({ const Value t154465[] = {({ Arr* t154466 = array(5); t154466->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t154466->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t154466->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t154466->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t154466, ({ const Value t154467 = global(NM(175), SITE(104360)); ({ const Value t154468[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11467, "", 2, {}, 2))}; invoke(t154467, NM(131), SITE(104361), t154468, uint32_t(2)); }); })); Value{t154466}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_71239, NM(265), SITE(104362))))))}; invoke(t154464, NM(276), SITE(104363), t154465, uint32_t(3)); }); });
(void)({ const Value t154469 = P15_71239; ({ const Value t154470[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t154469, NM(276), SITE(104364), t154470, uint32_t(3)); }); });
(void)({ const Value t154471 = P15_71239; ({ const Value t154472[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t154471, NM(275), SITE(104365), t154472, uint32_t(2)); }); });
(void)({ const Value t154473 = P15_71239; ({ const Value t154474[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154473, NM(275), SITE(104366), t154474, uint32_t(2)); }); });
(void)({ const Value t154475 = P15_71239; ({ const Value t154476[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_71239, NM(269), SITE(104367)), Value(1.2)}; invoke(t154475, NM(276), SITE(104368), t154476, uint32_t(3)); }); });
(void)({ const Value t154477[] = {K_71236, i_71237, Value((num(get(i_71237, NM(139), SITE(104369))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-2.4)), made(SHAPE(1346), {Value(1.0), TX(70)})}), listed({Value(0.6), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}), listed({Value(4.6), made(SHAPE(1346), {Value(1.0), TX(951)})}), listed({Value(7.4), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(8012)})}), listed({Value(8.3), made(SHAPE(1706), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2362, undefined, t154477, uint32_t(4)); });
return undefined;
}
// maize 73572
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71568 = c[0]; 
Value L3_71569 = Value(array());
{ double i_71570 = 0.0;
for (; (i_71570 < 6.0); (i_71570 = (i_71570 + 1.0))) {
{
double x_71571 = ({ double t155024 = ((i_71570 - 2.5) * 0.22); (t155024 + (0.06 * num(({ const Value t155023[] = {s2_71568, Value(i_71570)}; call(G.hash_260, undefined, t155023, uint32_t(2)); })))); }); double t_71572 = (0.82 + (0.18 * num(({ const Value t155025[] = {s2_71568, Value(i_71570), Value(2.0)}; call(G.hash_260, undefined, t155025, uint32_t(3)); }))));
(void)({ const Value t155026 = L3_71569; ({ const Value t155027[] = {({ const Value t155028[] = {Value(x_71571), Value(0.0), Value(x_71571), Value(t_71572), Value(0.014), Value(0.008)}; call(G.stick2_2394, undefined, t155028, uint32_t(6)); })}; invoke(t155026, NM(2), SITE(104650), t155027, uint32_t(1)); }); });
{ double e_71573 = 0.0;
for (; (e_71573 < 4.0); (e_71573 = (e_71573 + 1.0))) {
{
double y_71574 = (0.2 + (e_71573 * 0.17)); double d_71575 = (truthy(double(i32(({ double t155030 = e_71573; (t155030 + i_71570); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t155031 = L3_71569; ({ const Value t155032[] = {listed({listed({Value(x_71571), Value(y_71574)}), listed({Value((x_71571 + (d_71575 * 0.09))), Value((y_71574 + 0.12))}), listed({Value((x_71571 + (d_71575 * 0.19))), Value((y_71574 + 0.05))}), listed({Value((x_71571 + (d_71575 * 0.09))), Value((y_71574 + 0.07))})})}; invoke(t155031, NM(2), SITE(104651), t155032, uint32_t(1)); }); });
}
} }
(void)({ const Value t155033 = L3_71569; ({ const Value t155034[] = {listed({listed({Value((x_71571 - 0.02)), Value(t_71572)}), listed({Value((x_71571 - 0.04)), Value((t_71572 + 0.06))}), listed({Value(x_71571), Value((t_71572 + 0.1))}), listed({Value((x_71571 + 0.04)), Value((t_71572 + 0.05))})})}; invoke(t155033, NM(2), SITE(104652), t155034, uint32_t(1)); }); });
}
} }
return ({ const Value t155035[] = {({ const Value t155036[] = {L3_71569}; call(G.many2_2393, undefined, t155036, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2397, undefined, t155035, uint32_t(2)); });
}
// function 73659
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71649 = c[0]; 
return ({ const Value t155124[] = {add(s2_71649, Value(60.0)), made(SHAPE(1773), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2401, undefined, t155124, uint32_t(2)); });
}
// walkOf 73968
Value w11589(const Call& c) { (void)c;     Value K_71760 = c[0]; Value q2_71761 = c[1]; Value T5_71762 = c[2]; Value reach8_71763 = c[3]; Value v_71764 = c[4]; 
double F7_71765 = ((num(reach8_71763) * 2.0) / num(v_71764)); double u_71766 = Jmod(num(({ double t155302 = (num(get(K_71760, NM(154), SITE(104747))) / F7_71765); add(Value(t155302), ({ const Value t155300 = T5_71762; ({ const Value t155301[] = {Value(1.0)}; invoke(t155300, NM(158), SITE(104748), t155301, uint32_t(1)); }); })); })), 2.0); double go4_71767 = ((u_71766 < 1.0) ? u_71766 : (2.0 - u_71766));
return listed({({ Value t155303 = get(q2_71761, NM(78), SITE(104749)); add(t155303, Value((((go4_71767 - 0.5) * 2.0) * num(reach8_71763)))); }), Value(((u_71766 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_71767 * num(reach8_71763)) * 2.0) / 0.72) * M_PI))});
}
// tyreman 74274
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_72053 = c[0]; Value q2_72054 = c[1]; Value T5_72055 = c[2]; 
Value P15_72056 = ({ const Value t155916[] = {K_72053, q2_72054, T5_72055}; call(G.straight2_2436, undefined, t155916, uint32_t(3)); }); Value tyre2_72057 = ({ const Value t155917 = T5_72055; ({ const Value t155918[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t155917, NM(182), SITE(105133), t155918, uint32_t(1)); }); });
(void)({ const Value t155919[] = {K_72053, P15_72056, Value(0.0), Value(3.0), Value(2.2), ({ const Value t155920 = T5_72055; ({ const Value t155921[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t155920, NM(182), SITE(105134), t155921, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t155919, uint32_t(6)); });
{ double e_72058 = 0.0;
for (; (e_72058 < 4.0); (e_72058 = (e_72058 + 1.0))) {
{
(void)({ const Value t155923 = P15_72056; ({ const Value t155924[] = {Value(((-2.6) + (e_72058 * 0.1))), Value(({ double t155925 = (0.34 + (e_72058 * 0.0)); (t155925 + (truthy(e_72058) ? (0.3 * e_72058) : 0.0)); })), Value(0.34), tyre2_72057, Value(true)}; invoke(t155923, NM(262), SITE(105135), t155924, uint32_t(5)); }); });
}
} }
(void)({ const Value t155926 = P15_72056; ({ const Value t155927[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_72057, Value(true)}; invoke(t155926, NM(262), SITE(105136), t155927, uint32_t(5)); }); });
(void)({ const Value t155928 = P15_72056; ({ const Value t155929[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t155930 = T5_72055; ({ const Value t155931[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t155930, NM(182), SITE(105137), t155931, uint32_t(1)); }); })}; invoke(t155928, NM(262), SITE(105138), t155929, uint32_t(4)); }); });
(void)({ const Value t155932 = P15_72056; ({ const Value t155933[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_72057}; invoke(t155932, NM(262), SITE(105139), t155933, uint32_t(4)); }); });
{ double e_72059 = 0.0;
for (; (e_72059 < 3.0); (e_72059 = (e_72059 + 1.0))) {
(void)({ const Value t155935 = P15_72056; ({ const Value t155936[] = {Value((-1.1)), Value((e_72059 * 0.24)), Value(0.8), Value(0.22), tyre2_72057}; invoke(t155935, NM(113), SITE(105140), t155936, uint32_t(5)); }); });
} }
(void)({ const Value t155937 = P15_72056; ({ const Value t155938[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t155939 = T5_72055; ({ const Value t155940[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t155939, NM(182), SITE(105141), t155940, uint32_t(1)); }); })}; invoke(t155937, NM(113), SITE(105142), t155938, uint32_t(5)); }); });
(void)({ const Value t155941 = P15_72056; ({ const Value t155942[] = {TX(8116), Value(0.2), Value(1.06), Value(0.34), ({ const Value t155943 = K_72053; ({ const Value t155944[] = {G.BLACK9_2426, Value(0.9)}; invoke(t155943, NM(263), SITE(105143), t155944, uint32_t(2)); }); })}; invoke(t155941, NM(39), SITE(105144), t155942, uint32_t(5)); }); });
(void)({ const Value t155945 = K_72053; ({ const Value t155946[] = {add(get(q2_72054, NM(78), SITE(105145)), Value(1.45)), Value((num(get(q2_72054, NM(139), SITE(105146))) - 0.3)), ({ Obj* t155947 = object(3); copyInto(t155947, ({ const Value t155948 = K_72053; ({ const Value t155949[] = {get(q2_72054, NM(141), SITE(105147))}; invoke(t155948, NM(379), SITE(105148), t155949, uint32_t(1)); }); })); t155947->put(NM(144), TX(951)); t155947->put(NM(92), TX(6716)); Value{t155947}; })}; invoke(t155945, NM(157), SITE(105149), t155946, uint32_t(3)); }); });
if (less(({ const Value t155950 = T5_72055; ({ const Value t155951[] = {Value(4.0)}; invoke(t155950, NM(158), SITE(105150), t155951, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155952[] = {K_72053, q2_72054, made(SHAPE(1801), {({ Value t155955 = listed({TX(1617), TX(2038), TX(1382)}); element(t155955, double(i32((num(({ const Value t155953 = T5_72055; ({ const Value t155954[] = {Value(5.0)}; invoke(t155953, NM(158), SITE(105151), t155954, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_72054, NM(78), SITE(105152)), Value(6.6)), Value(5.0), TX(6689)})}; call(G.van_2450, undefined, t155952, uint32_t(3)); });
}
return undefined;
}
// gate 74834
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K_72426 = c[0]; Value i_72427 = c[1]; Value T5_72428 = c[2]; 
if (!truthy(({ const Value t157082[] = {K_72426, i_72427, Value((-14.0)), Value(14.0)}; call(G.wide2_2457, undefined, t157082, uint32_t(4)); }))) {
return undefined;
}
Value P15_72429 = ({ const Value t157083[] = {K_72426, i_72427, T5_72428}; call(G.at6_2456, undefined, t157083, uint32_t(3)); }); Value w_72430 = ({ const Value t157084 = T5_72428; ({ const Value t157085[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t157084, NM(270), SITE(105909), t157085, uint32_t(1)); }); });
(void)({ const Value t157086[] = {K_72426, P15_72429, get(T5_72428, NM(270), SITE(105910)), get(i_72427, NM(137), SITE(105911)), made(SHAPE(1815), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t157087[] = {K_72426}; call(G.lampOn2_2454, undefined, t157087, uint32_t(1)); })})}; call(G.tinhouse_6782, undefined, t157086, uint32_t(5)); });
(void)({ const Value t157088 = P15_72429; ({ const Value t157089[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t157090 = T5_72428; ({ const Value t157091[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t157090, NM(270), SITE(105912), t157091, uint32_t(1)); }); })}; invoke(t157088, NM(113), SITE(105913), t157089, uint32_t(5)); }); });
(void)({ const Value t157092 = P15_72429; ({ const Value t157093[] = {TX(8139), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t157094 = K_72426; ({ const Value t157095[] = {G.WHITE11_2424, Value(0.9)}; invoke(t157094, NM(263), SITE(105914), t157095, uint32_t(2)); }); })}; invoke(t157092, NM(39), SITE(105915), t157093, uint32_t(5)); }); });
for (Walk t157096(listed({Value(0.0), Value(7.0)})); t157096.next();) { Value a2_72431 = t157096.now();
{
(void)({ const Value t157097 = P15_72429; ({ const Value t157098[] = {Value((num(a2_72431) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_72430}; invoke(t157097, NM(113), SITE(105916), t157098, uint32_t(5)); }); });
(void)({ const Value t157099 = P15_72429; ({ const Value t157100[] = {Value((num(a2_72431) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t157101 = T5_72428; ({ const Value t157102[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t157101, NM(270), SITE(105917), t157102, uint32_t(1)); }); })}; invoke(t157099, NM(113), SITE(105918), t157100, uint32_t(5)); }); });
}
}
(void)({ const Value t157103 = P15_72429; ({ const Value t157104[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_72430, Value(Jmax(1.6, (0.14 * num(get(P15_72429, NM(265), SITE(105919))))))}; invoke(t157103, NM(276), SITE(105920), t157104, uint32_t(3)); }); });
(void)({ const Value t157105 = P15_72429; ({ const Value t157106[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t157107 = T5_72428; ({ const Value t157108[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t157107, NM(270), SITE(105921), t157108, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_72429, NM(265), SITE(105922))))))}; invoke(t157105, NM(276), SITE(105923), t157106, uint32_t(3)); }); });
(void)({ const Value t157109 = K_72426; ({ const Value t157110[] = {Value((num(get(i_72427, NM(78), SITE(105924))) - 2.0)), Value((num(get(i_72427, NM(139), SITE(105925))) - 0.6)), ({ Obj* t157111 = object(6); copyInto(t157111, ({ const Value t157112 = K_72426; ({ const Value t157113[] = {Value(Jmod(num(get(i_72427, NM(137), SITE(105926))), 61.0))}; invoke(t157112, NM(379), SITE(105927), t157113, uint32_t(1)); }); })); t157111->put(NM(92), TX(8140)); t157111->put(NM(98), TX(8141)); t157111->put(NM(104), Value(1.0)); t157111->put(NM(105), TX(8141)); t157111->put(NM(144), ((std::fabs(({ Value t157114 = get(i_72427, NM(78), SITE(105928)); (num(t157114) - num(get(K_72426, NM(78), SITE(105929)))); })) < 60.0) ? TX(1291) : TX(70))); Value{t157111}; })}; invoke(t157109, NM(157), SITE(105930), t157110, uint32_t(3)); }); });
(void)({ const Value t157115 = K_72426; ({ const Value t157116[] = {Value((num(get(i_72427, NM(78), SITE(105931))) - 7.0)), Value((num(get(i_72427, NM(139), SITE(105932))) - 0.6)), ({ Obj* t157117 = object(3); copyInto(t157117, ({ const Value t157118 = K_72426; ({ const Value t157119[] = {Value(Jmod(num(get(i_72427, NM(137), SITE(105933))), 59.0))}; invoke(t157118, NM(379), SITE(105934), t157119, uint32_t(1)); }); })); t157117->put(NM(144), TX(1197)); t157117->put(NM(718), TX(1261)); Value{t157117}; })}; invoke(t157115, NM(157), SITE(105935), t157116, uint32_t(3)); }); });
return undefined;
}
// function 76173
Value w11848(const Call& c) { (void)c;   const Value P15_73004 = c.fn->held_()[0]; const Value mat5_73005 = c.fn->held_()[1]; const Value S37_73003 = c.fn->held_()[2];   
{ double k_73007 = 0.0;
for (; (k_73007 < 2.0); (k_73007 = (k_73007 + 1.0))) {
{ double e_73008 = 0.0;
for (; (e_73008 < 9.0); (e_73008 = (e_73008 + 1.0))) {
{
double x_73009 = ({ double t158933 = ((-1.75) + (e_73008 * 0.43)); (t158933 + (k_73007 * 0.06)); }); double y_73010 = (0.08 + (k_73007 * 0.22));
(void)({ const Value t158934 = P15_73004; ({ const Value t158935[] = {listed({listed({Value((x_73009 - 0.15)), Value(y_73010)}), listed({Value((x_73009 - 0.15)), Value((y_73010 + 0.13))}), listed({Value(x_73009), Value((y_73010 + 0.1))}), listed({Value((x_73009 + 0.16)), Value((y_73010 + 0.05))}), listed({Value((x_73009 + 0.16)), Value(y_73010)})}), ({ const Value t158936[] = {({ Value t158939 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t158939, Jmod(double(i32(num(({ double t158938 = ({ double t158937 = (e_73008 * 2.0); (t158937 + k_73007); }); add(Value(t158938), get(S37_73003, NM(141), SITE(107129))); }))) & i32(31.0)), 5.0)); })}; call(mat5_73005, undefined, t158936, uint32_t(1)); }), Value(false)}; invoke(t158934, NM(275), SITE(107130), t158935, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 76284
Value w11863(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73054 = c.fn->held_()[0]; const Value P15_73055 = c.fn->held_()[1]; const Value mat5_73056 = c.fn->held_()[2];   
{ double e_73057 = 0.0;
for (; (e_73057 < 7.0); (e_73057 = (e_73057 + 1.0))) {
{
double x_73058 = ((-1.5) + (e_73057 * 0.5)); Value q2_73059 = ({ Value t159095 = G.SPICE_2489; element(t159095, Jmod(double(i32(num(({ double t159094 = e_73057; add(Value(t159094), get(S37_73054, NM(141), SITE(107213))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t159096 = P15_73055; ({ const Value t159097[] = {listed({listed({Value((x_73058 - 0.22)), Value(0.62)}), listed({Value(x_73058), Value(1.12)}), listed({Value((x_73058 + 0.22)), Value(0.62)})}), ({ const Value t159098[] = {q2_73059}; call(mat5_73056, undefined, t159098, uint32_t(1)); })}; invoke(t159096, NM(275), SITE(107214), t159097, uint32_t(2)); }); });
(void)({ const Value t159099 = P15_73055; ({ const Value t159100[] = {listed({listed({Value((x_73058 - 0.24)), Value(0.6)}), listed({Value((x_73058 - 0.24)), Value(0.72)}), listed({Value((x_73058 + 0.24)), Value(0.72)}), listed({Value((x_73058 + 0.24)), Value(0.6)})}), ({ const Value t159101[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_73056, undefined, t159101, uint32_t(1)); }), Value(false)}; invoke(t159099, NM(275), SITE(107215), t159100, uint32_t(3)); }); });
}
} }
{ double e_73060 = 0.0;
for (; (e_73060 < 4.0); (e_73060 = (e_73060 + 1.0))) {
(void)({ double t159105 = ((-1.4) + (e_73060 * 0.9)); f2825(S37_73054, t159105, ({ Value t159104 = G.SPICE_2489; element(t159104, Jmod(double(i32(num(({ double t159103 = (e_73060 * 2.0); add(Value(t159103), get(S37_73054, NM(141), SITE(107216))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// neonText2 76607
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value K_73204 = c[0]; Value P15_73205 = c[1]; Value t_73206 = c[2]; Value a2_73207 = c[3]; Value b_73208 = c[4]; Value h4_73209 = c[5]; Value col_73210 = c[6]; Value t159485 = c[7]; if (t159485.undef()) t159485 = Value(1.0); Value on13_73211 = t159485; Value t159486 = c[8]; if (t159486.undef()) t159486 = TX(11); Value al_73212 = t159486; 
double n3_73213 = (num(get(get(K_73204, NM(192), SITE(107457)), NM(224), SITE(107458))) * num(on13_73211)); const Value t159487 = K_73204; needObject(t159487); Value c2_73214 = get(t159487, NM(160), SITE(107459));
if (((num(h4_73209) * num(get(P15_73205, NM(265), SITE(107460)))) < 3.4)) {
return undefined;
}
(void)({ const Value t159490 = ({ const Value t159488 = K_73204; ({ const Value t159489[] = {Value((num(h4_73209) * num(get(P15_73205, NM(265), SITE(107461))))), Value(700.0)}; invoke(t159488, NM(312), SITE(107462), t159489, uint32_t(2)); }); }); set(c2_73214, NM(26), t159490, SITE(107463)); t159490; });
(void)({ const Value t159491 = al_73212; set(c2_73214, NM(31), t159491, SITE(107464)); t159491; });
Value q2_73215 = ({ const Value t159492[] = {Value(n3_73213), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t159492, uint32_t(3)); });
if ((n3_73213 > 0.02)) {
{
(void)({ const Value t159495 = ({ const Value t159493 = K_73204; ({ const Value t159494[] = {col_73210, Value((0.3 * n3_73213))}; invoke(t159493, NM(263), SITE(107465), t159494, uint32_t(2)); }); }); set(c2_73214, NM(179), t159495, SITE(107466)); t159495; });
(void)({ const double t159496 = 3.0; set(c2_73214, NM(183), Value(t159496), SITE(107467)); t159496; });
(void)({ const Value t159497 = c2_73214; ({ const Value t159498[] = {t_73206, ({ const Value t159499 = P15_73205; ({ const Value t159500[] = {a2_73207}; invoke(t159499, NM(114), SITE(107468), t159500, uint32_t(1)); }); }), ({ const Value t159501 = P15_73205; ({ const Value t159502[] = {b_73208}; invoke(t159501, NM(271), SITE(107469), t159502, uint32_t(1)); }); })}; invoke(t159497, NM(1804), SITE(107470), t159498, uint32_t(3)); }); });
}
}
(void)({ const Value t159515 = ({ const Value t159503 = K_73204; ({ const Value t159504[] = {({ const Value t159505 = K_73204; ({ const Value t159506[] = {({ const Value t159507 = K_73204; ({ const Value t159508[] = {({ const Value t159509 = get(K_73204, NM(192), SITE(107471)); ({ const Value t159510[] = {({ const Value t159511 = K_73204; ({ const Value t159512[] = {col_73210, G.WHITE13_2503, Value(0.3)}; invoke(t159511, NM(264), SITE(107472), t159512, uint32_t(3)); }); })}; invoke(t159509, NM(297), SITE(107473), t159510, uint32_t(1)); }); }), get(get(K_73204, NM(192), SITE(107474)), NM(79), SITE(107475)), Value(0.15)}; invoke(t159507, NM(264), SITE(107476), t159508, uint32_t(3)); }); }), ({ const Value t159513 = K_73204; ({ const Value t159514[] = {col_73210, G.WHITE13_2503, Value(0.45)}; invoke(t159513, NM(264), SITE(107477), t159514, uint32_t(3)); }); }), q2_73215}; invoke(t159505, NM(264), SITE(107478), t159506, uint32_t(3)); }); }), Value((1.0 - ((num(q2_73215) * 0.7) * (1.0 - n3_73213))))}; invoke(t159503, NM(263), SITE(107479), t159504, uint32_t(2)); }); }); set(c2_73214, NM(27), t159515, SITE(107480)); t159515; });
(void)({ const Value t159516 = c2_73214; ({ const Value t159517[] = {t_73206, ({ const Value t159518 = P15_73205; ({ const Value t159519[] = {a2_73207}; invoke(t159518, NM(114), SITE(107481), t159519, uint32_t(1)); }); }), ({ const Value t159520 = P15_73205; ({ const Value t159521[] = {b_73208}; invoke(t159520, NM(271), SITE(107482), t159521, uint32_t(1)); }); })}; invoke(t159516, NM(33), SITE(107483), t159517, uint32_t(3)); }); });
(void)({ const Value t159522 = TX(13); set(c2_73214, NM(31), t159522, SITE(107484)); t159522; });
(void)({ const double t159523 = 1.0; set(c2_73214, NM(183), Value(t159523), SITE(107485)); t159523; });
return undefined;
}
// drybush 76866
Value w11950(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159848[] = {Value(4.0), Value(function(w11951, "", 1, {}, 2))}; call(G.set7_2521, undefined, t159848, uint32_t(2)); });
}
// pagoda 77605
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_73579 = c[0]; Value i_73580 = c[1]; Value T5_73581 = c[2]; 
const Value t160169 = T5_73581; needObject(t160169); Value r_73582 = get(t160169, NM(158), SITE(107797)); double n3_73583 = (less(({ const Value t160170[] = {Value(1.0)}; call(r_73582, undefined, t160170, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_73584 = ({ Value t160172 = get(T5_73581, NM(265), SITE(107798)); (num(t160172) * (1.0 + (0.4 * num(({ const Value t160171[] = {Value(2.0)}; call(r_73582, undefined, t160171, uint32_t(1)); }))))); }); Value P15_73585 = ({ const Value t160173[] = {K_73579, get(T5_73581, NM(114), SITE(107799)), add(get(T5_73581, NM(8), SITE(107800)), Value(1.0)), Value(m3_73584), get(T5_73581, NM(49), SITE(107801))}; call(G.pen5_2513, undefined, t160173, uint32_t(5)); }); Value wall5_73586 = ({ const Value t160174 = T5_73581; ({ const Value t160175[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t160174, NM(270), SITE(107802), t160175, uint32_t(1)); }); }); Value roof5_73587 = ({ const Value t160176 = T5_73581; ({ const Value t160177[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t160176, NM(270), SITE(107803), t160177, uint32_t(1)); }); }); Value red_73588 = ({ const Value t160178 = T5_73581; ({ const Value t160179[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t160178, NM(270), SITE(107804), t160179, uint32_t(1)); }); }); const Value t160180 = K_73579; needObject(t160180); Value c2_73589 = get(t160180, NM(160), SITE(107805));
(void)({ const double t160181 = 0.9; set(c2_73589, NM(183), Value(t160181), SITE(107806)); t160181; });
(void)({ const Value t160182 = P15_73585; ({ const Value t160183[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t160184 = T5_73581; ({ const Value t160185[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t160184, NM(270), SITE(107807), t160185, uint32_t(1)); }); })}; invoke(t160182, NM(113), SITE(107808), t160183, uint32_t(5)); }); });
for (Walk t160186(listed({Value((-1.0)), Value(1.0)})); t160186.next();) { Value d_73592 = t160186.now();
{
(void)({ const Value t160187 = P15_73585; ({ const Value t160188[] = {Value(((num(d_73592) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall5_73586}; invoke(t160187, NM(113), SITE(107809), t160188, uint32_t(5)); }); });
(void)({ const Value t160189 = P15_73585; ({ const Value t160190[] = {listed({listed({Value(((num(d_73592) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_73592) * 15.0) - 5.0)), Value(3.1), Value(((num(d_73592) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_73592) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_73592) * 15.0) + 5.0)), Value(3.1), Value(((num(d_73592) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_73592) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_73592) * 15.0) - 5.4)), Value(2.7)})}), roof5_73587}; invoke(t160189, NM(513), SITE(107810), t160190, uint32_t(2)); }); });
}
}
Box* y_73590 = box(Value(1.2)); Box* w_73591 = box(Value(5.4));
{ double e_73593 = 0.0;
for (; (e_73593 < n3_73583); (e_73593 = (e_73593 + 1.0))) {
{
double h4_73594 = (3.0 - (e_73593 * 0.16));
(void)({ const Value t160192 = P15_73585; ({ const Value t160193[] = {Value((-num(w_73591->v))), y_73590->v, Value((num(w_73591->v) * 2.0)), Value(h4_73594), wall5_73586}; invoke(t160192, NM(113), SITE(107811), t160193, uint32_t(5)); }); });
(void)({ const Value t160194 = P15_73585; ({ const Value t160195[] = {Value(((-num(w_73591->v)) * 0.32)), add(y_73590->v, Value(0.2)), Value((num(w_73591->v) * 0.64)), Value((h4_73594 * 0.72)), ({ const Value t160196[] = {K_73579, ({ const Value t160197[] = {Value((20.0 + e_73593))}; call(r_73582, undefined, t160197, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160196, uint32_t(3)); })}; invoke(t160194, NM(113), SITE(107812), t160195, uint32_t(5)); }); });
if ((m3_73584 > 2.0)) {
(void)({ const Value t160198 = P15_73585; ({ const Value t160199[] = {({ const Value t160200 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t160201[] = {Value(function(w11975, "", 1, {Value(reinterpret_cast<uint64_t>(w_73591), 0), Value(reinterpret_cast<uint64_t>(y_73590), 0), Value(h4_73594)}, 2))}; invoke(t160200, NM(16), SITE(107813), t160201, uint32_t(1)); }); }), red_73588, Value(Jmax(1.0, (0.2 * m3_73584)))}; invoke(t160198, NM(276), SITE(107814), t160199, uint32_t(3)); }); });
}
(void)({ const Value t160202 = P15_73585; ({ const Value t160203[] = {listed({listed({Value(((-num(w_73591->v)) - 2.2)), add(add(y_73590->v, Value(h4_73594)), Value(0.9))}), listed({Value(((-num(w_73591->v)) - 0.6)), add(add(y_73590->v, Value(h4_73594)), Value(0.1)), Value(((-num(w_73591->v)) + 0.5)), add(add(y_73590->v, Value(h4_73594)), Value(1.5))}), listed({Value((num(w_73591->v) - 0.5)), add(add(y_73590->v, Value(h4_73594)), Value(1.5))}), listed({add(w_73591->v, Value(0.6)), add(add(y_73590->v, Value(h4_73594)), Value(0.1)), add(w_73591->v, Value(2.2)), add(add(y_73590->v, Value(h4_73594)), Value(0.9))}), listed({add(w_73591->v, Value(0.8)), Value((num(add(y_73590->v, Value(h4_73594))) - 0.3))}), listed({Value(((-num(w_73591->v)) - 0.8)), Value((num(add(y_73590->v, Value(h4_73594))) - 0.3))})}), roof5_73587}; invoke(t160202, NM(513), SITE(107815), t160203, uint32_t(2)); }); });
(void)(y_73590->v = add(y_73590->v, Value((h4_73594 + 1.3))));
(void)(w_73591->v = Value((num(w_73591->v) * 0.84)));
}
} }
(void)({ const Value t160204 = P15_73585; ({ const Value t160205[] = {listed({listed({listed({Value(0.0), y_73590->v}), listed({Value(0.0), add(y_73590->v, Value(4.0))})})}), ({ const Value t160206 = T5_73581; ({ const Value t160207[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t160206, NM(270), SITE(107816), t160207, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_73584)))}; invoke(t160204, NM(276), SITE(107817), t160205, uint32_t(3)); }); });
(void)({ const Value t160208 = P15_73585; ({ const Value t160209[] = {Value(0.0), add(y_73590->v, Value(1.4)), Value(0.5), ({ const Value t160210 = T5_73581; ({ const Value t160211[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t160210, NM(270), SITE(107818), t160211, uint32_t(1)); }); })}; invoke(t160208, NM(262), SITE(107819), t160209, uint32_t(4)); }); });
if (less(get(get(K_73579, NM(192), SITE(107820)), NM(224), SITE(107821)), Value(0.01), 1)) {
{
(void)({ const Value t160212[] = {K_73579, ({ const Value t160213 = P15_73585; ({ const Value t160214[] = {Value(0.0)}; invoke(t160213, NM(114), SITE(107822), t160214, uint32_t(1)); }); }), ({ const Value t160215 = P15_73585; ({ const Value t160216[] = {Value((num(y_73590->v) * 0.5))}; invoke(t160215, NM(271), SITE(107823), t160216, uint32_t(1)); }); }), Value(((num(y_73590->v) * 0.6) * m3_73584)), G.WARM14_2504, Value((0.14 * num(get(get(K_73579, NM(192), SITE(107824)), NM(224), SITE(107825)))))}; call(G.glow3_2514, undefined, t160212, uint32_t(6)); });
}
}
return undefined;
}
// room 79035
Value w12066(const Call& c) { (void)c;      
return made(SHAPE(1846), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(968)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// oilpalm 79187
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74536 = c[0]; 
Value bark2_74537 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_74538 = listed({bark2_74537});
{ double i_74540 = 0.0;
for (; (i_74540 < 13.0); (i_74540 = (i_74540 + 1.0))) {
{
double u_74541 = (i_74540 / 12.0); Value a2_74542 = ({ Value t163086 = ({ const Value t163084[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_74541)}; call(G.mix3_257, undefined, t163084, uint32_t(3)); }); add(t163086, Value((0.1 * (num(({ const Value t163085[] = {s2_74536, Value(i_74540)}; call(G.hash_260, undefined, t163085, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t163087 = m3_74538; ({ const Value t163088[] = {({ const Value t163089[] = {Value(0.0), Value(0.48), a2_74542, Value((0.5 + (0.08 * num(({ const Value t163090[] = {s2_74536, Value(i_74540), Value(2.0)}; call(G.hash_260, undefined, t163090, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_74542)))))), Value(0.055), Value(4.0)}; call(G.frond_2528, undefined, t163089, uint32_t(7)); })}; invoke(t163087, NM(2), SITE(109787), t163088, uint32_t(1)); }); });
}
} }
Value g_74539 = ({ const Value t163091[] = {m3_74538}; call(G.many3_2523, undefined, t163091, uint32_t(1)); });
(void)({ const Value t163092 = bark2_74537; set(g_74539, NM(230), t163092, SITE(109788)); t163092; });
(void)({ const double t163093 = 14.0; set(g_74539, NM(1459), Value(t163093), SITE(109789)); t163093; });
(void)({ const Value t163094 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_74539, NM(363), t163094, SITE(109790)); t163094; });
return g_74539;
}
// berg 81002
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value X_75505 = c[0]; Value z_75506 = c[1]; Value base10_75507 = c[2]; Value k_75508 = c[3]; Value sd_75509 = c[4]; 
Value n3_75510 = ({ const Value t165775[] = {sd_75509, k_75508, X_75505, z_75506}; call(G.roll_2634, undefined, t165775, uint32_t(4)); }); double off3_75511 = Jmax(0.0, (num(z_75506) - 45.0)); Value a2_75512 = ({ const Value t165776[] = {sd_75509, k_75508, Value((num(X_75505) / ((num(z_75506) * 0.3) + 420.0)))}; call(G.ridge4_2635, undefined, t165776, uint32_t(3)); }); Value low9_75513 = ({ Value t165778 = add(base10_75507, Value(((num(({ const Value t165777[] = {Value(off3_75511), Value(10.0), Value(260.0)}; call(G.ease_259, undefined, t165777, uint32_t(3)); })) * 9.0) * num(n3_75510)))); add(t165778, Value(((Jmin(off3_75511, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_75512)))), n3_75510))))); });
if (less(z_75506, Value(2600.0), 0)) {
return low9_75513;
}
Value cut3_75514 = ({ const Value t165779[] = {sd_75509, add(k_75508, Value(300.0)), Value((num(X_75505) / ((num(z_75506) * 0.07) + 260.0)))}; call(G.noise_261, undefined, t165779, uint32_t(3)); }); double top3_75515 = (less(z_75506, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_75513, ({ const Value t165780[] = {Value((150.0 * num(a2_75512))), Value((top3_75515 * ({ double t165785 = ({ double t165783 = (0.8 + (0.16 * num(({ const Value t165781[] = {cut3_75514, Value((-0.2)), Value(0.1)}; call(G.ease_259, undefined, t165781, uint32_t(3)); })))); (t165783 + (0.12 * num(({ const Value t165782[] = {cut3_75514, Value(0.24), Value(0.38)}; call(G.ease_259, undefined, t165782, uint32_t(3)); })))); }); (t165785 - (0.3 * num(({ const Value t165784[] = {Value((-num(cut3_75514))), Value(0.28), Value(0.5)}; call(G.ease_259, undefined, t165784, uint32_t(3)); })))); }))), ({ const Value t165786[] = {Value(std::log(num(z_75506))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_259, undefined, t165786, uint32_t(3)); })}; call(G.mix3_257, undefined, t165780, uint32_t(3)); }));
}
// byNorth 82460
Value w12339(const Call& c) { (void)c;     Value a2_76362 = c[0]; Value b_76363 = c[1]; Value t168138 = c[2]; if (t168138.undef()) t168138 = Value(1.0); Value most2_76364 = t168138; 
return Value(function(w12340, "", 1, {a2_76362, b_76363, most2_76364}, 2));
}
// species 82729
Value w12350(const Call& c) { (void)c;     Value r_76376 = c[0]; 
return (less(r_76376, Value(0.2), 0) ? listed({TX(8151), Value(7.0), Value(14.0)}) : (less(r_76376, Value(0.36), 0) ? listed({TX(8272), Value(7.0), Value(13.0)}) : (less(r_76376, Value(0.58), 0) ? listed({TX(8268), Value(7.0), Value(13.0)}) : (less(r_76376, Value(0.72), 0) ? listed({TX(8131), Value(8.0), Value(15.0)}) : (less(r_76376, Value(0.9), 0) ? listed({TX(8273), Value(1.8), Value(3.6)}) : listed({TX(8269), Value(2.0), Value(4.0)}))))));
}
// snowline 83339
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value d_76398 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t168154[] = {Value(std::fabs((Jmod(num(add(d_76398, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_259, undefined, t168154, uint32_t(3)); })))));
}
// species 83356
Value w12371(const Call& c) { (void)c;     Value r_76399 = c[0]; 
return (less(r_76399, Value(0.7), 0) ? listed({TX(8249), Value(8.0), Value(14.0)}) : listed({TX(2060), Value(4.0), Value(7.0)}));
}
// function 83838
Value w12402(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76472 = c.fn->held_()[0]; const Value S37_76471 = c.fn->held_()[1]; const Value mat5_76473 = c.fn->held_()[2];   
(void)({ const Value t168393 = P15_76472; ({ const Value t168394[] = {({ const Value t168395 = global(NM(175), SITE(112881)); ({ const Value t168396[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12403, "", 2, {S37_76471}, 2))}; invoke(t168395, NM(131), SITE(112882), t168396, uint32_t(2)); }); }), ({ const Value t168397[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_76473, undefined, t168397, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_76471, NM(265), SITE(112883))))))}; invoke(t168393, NM(276), SITE(112884), t168394, uint32_t(3)); }); });
(void)({ const Value t168398 = P15_76472; ({ const Value t168399[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t168400[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_76473, undefined, t168400, uint32_t(1)); })}; invoke(t168398, NM(113), SITE(112885), t168399, uint32_t(5)); }); });
(void)({ const Value t168401 = S37_76471; ({ const Value t168402[] = {Value((-1.3)), made(SHAPE(1828), {Value(0.1), TX(951), Value(1.0)})}; invoke(t168401, NM(157), SITE(112886), t168402, uint32_t(2)); }); });
(void)({ const Value t168403[] = {S37_76471, Value(2.6), Value(2.0), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.sit_2694, undefined, t168403, uint32_t(4)); });
return undefined;
}
// P03 84059
Value w12439(const Call& c) { Globals& G = *now_; (void)c;     Value K_76590 = c[0]; Value T5_76591 = c[1]; Value i_76592 = c[2]; 
(void)({ const double t168690 = 0.9; set(get(K_76590, NM(160), SITE(113062)), NM(183), Value(t168690), SITE(113063)); t168690; });
return ({ const Value t168691[] = {K_76590, get(T5_76591, NM(114), SITE(113064)), add(({ const Value t168692 = K_76590; ({ const Value t168693[] = {({ const Value t168694 = get(K_76590, NM(150), SITE(113065)); ({ const Value t168695[] = {get(i_76592, NM(78), SITE(113066))}; invoke(t168694, NM(42), SITE(113067), t168695, uint32_t(1)); }); }), get(i_76592, NM(139), SITE(113068))}; invoke(t168692, NM(324), SITE(113069), t168693, uint32_t(2)); }); }), Value(1.0)), get(T5_76591, NM(265), SITE(113070)), get(T5_76591, NM(49), SITE(113071))}; call(G.pen5_2513, undefined, t168691, uint32_t(5)); });
}
// wat 84107
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value K_76616 = c[0]; Value i_76617 = c[1]; Value T5_76618 = c[2]; 
Value P15_76619 = ({ const Value t168794[] = {K_76616, T5_76618, i_76617}; call(G.P03_2713, undefined, t168794, uint32_t(3)); }); Value mat5_76620 = ({ const Value t168795[] = {K_76616}; call(G.near6_2510, undefined, t168795, uint32_t(1)); }); const Value t168796 = K_76616; needObject(t168796); Value L3_76621 = get(t168796, NM(192), SITE(113121)); Value gold2_76622 = ({ const Value t168797[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_76620, undefined, t168797, uint32_t(1)); }); Value red_76623 = ({ const Value t168798[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_76620, undefined, t168798, uint32_t(1)); }); Value rim4_76624 = ({ const Value t168799[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_76620, undefined, t168799, uint32_t(1)); }); Value w_76625 = ({ const Value t168800[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_76620, undefined, t168800, uint32_t(1)); });
(void)({ const Value t168801 = P15_76619; ({ const Value t168802[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t168803[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_76620, undefined, t168803, uint32_t(1)); })}; invoke(t168801, NM(113), SITE(113122), t168802, uint32_t(5)); }); });
(void)({ const Value t168804 = P15_76619; ({ const Value t168805[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_76625}; invoke(t168804, NM(113), SITE(113123), t168805, uint32_t(5)); }); });
(void)({ const Value t168806 = P15_76619; ({ const Value t168807[] = {({ const Value t168810 = ({ const Value t168808 = global(NM(175), SITE(113124)); ({ const Value t168809[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12444, "", 2, {}, 2))}; invoke(t168808, NM(131), SITE(113125), t168809, uint32_t(2)); }); }); ({ const Value t168811[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t168810, NM(413), SITE(113126), t168811, uint32_t(1)); }); }), gold2_76622, Value(1.4)}; invoke(t168806, NM(276), SITE(113127), t168807, uint32_t(3)); }); });
(void)({ const Value t168812 = P15_76619; ({ const Value t168813[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_76625}; invoke(t168812, NM(113), SITE(113128), t168813, uint32_t(5)); }); });
{ double e_76629 = 0.0;
for (; (e_76629 < 8.0); (e_76629 = (e_76629 + 1.0))) {
{
double x_76630 = ((-13.8) + (e_76629 * 3.94));
(void)({ const Value t168815 = P15_76619; ({ const Value t168816[] = {Value((x_76630 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_76622}; invoke(t168815, NM(113), SITE(113129), t168816, uint32_t(5)); }); });
(void)({ const Value t168817 = P15_76619; ({ const Value t168818[] = {listed({listed({Value((x_76630 - 0.7)), Value(8.9)}), listed({Value(x_76630), Value(7.7)}), listed({Value((x_76630 + 0.7)), Value(8.9)})}), gold2_76622, Value(false)}; invoke(t168817, NM(275), SITE(113130), t168818, uint32_t(3)); }); });
}
} }
for (Walk t168819(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t168819.next();) { Value x_76631 = t168819.now();
{
(void)({ const Value t168820 = P15_76619; ({ const Value t168821[] = {Value((num(x_76631) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t168822[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_76620, undefined, t168822, uint32_t(1)); })}; invoke(t168820, NM(113), SITE(113131), t168821, uint32_t(5)); }); });
(void)({ const Value t168823 = P15_76619; ({ const Value t168824[] = {listed({listed({Value((num(x_76631) - 0.95)), Value(6.6)}), listed({x_76631, Value(8.2)}), listed({add(x_76631, Value(0.95)), Value(6.6)})}), gold2_76622}; invoke(t168823, NM(275), SITE(113132), t168824, uint32_t(2)); }); });
}
}
(void)({ const Value t168825 = P15_76619; ({ const Value t168826[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t168827 = K_76616; ({ const Value t168828[] = {({ const Value t168829 = K_76616; ({ const Value t168830[] = {({ const Value t168831 = L3_76621; ({ const Value t168832[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t168831, NM(297), SITE(113133), t168832, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_76621, NM(224), SITE(113134)))))}; invoke(t168829, NM(264), SITE(113135), t168830, uint32_t(3)); }); })}; invoke(t168827, NM(263), SITE(113136), t168828, uint32_t(1)); }); })}; invoke(t168825, NM(113), SITE(113137), t168826, uint32_t(5)); }); });
(void)({ const Value t168833 = P15_76619; ({ const Value t168834[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_76622}; invoke(t168833, NM(275), SITE(113138), t168834, uint32_t(2)); }); });

(void)f12445(17.6, 8.6, 3.0, 0.55, P15_76619, red_76623, rim4_76624, T5_76618, gold2_76622);
(void)f12445(14.0, 11.0, 3.2, 0.5, P15_76619, red_76623, rim4_76624, T5_76618, gold2_76622);
(void)({ const Value t168835 = P15_76619; ({ const Value t168836[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_76622}; invoke(t168835, NM(275), SITE(113139), t168836, uint32_t(2)); }); });
(void)({ const Value t168837 = P15_76619; ({ const Value t168838[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_76623}; invoke(t168837, NM(275), SITE(113140), t168838, uint32_t(2)); }); });
(void)({ const Value t168839 = P15_76619; ({ const Value t168840[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_76622, Value(false)}; invoke(t168839, NM(275), SITE(113141), t168840, uint32_t(3)); }); });
for (Walk t168841(listed({Value((-1.0)), Value(1.0)})); t168841.next();) { Value d_76637 = t168841.now();
(void)({ const Value t168842 = P15_76619; ({ const Value t168843[] = {listed({listed({Value((num(d_76637) * 7.4)), Value(11.4)}), listed({Value((num(d_76637) * 8.8)), Value(11.6), Value((num(d_76637) * 9.1)), Value(13.6)})}), null, gold2_76622, Value(Jmax(1.4, (0.24 * num(get(T5_76618, NM(265), SITE(113142))))))}; invoke(t168842, NM(513), SITE(113143), t168843, uint32_t(4)); }); });
}
(void)({ const Value t168844 = P15_76619; ({ const Value t168845[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_76622}; invoke(t168844, NM(275), SITE(113144), t168845, uint32_t(2)); }); });
if (less(get(L3_76621, NM(224), SITE(113145)), Value(0.02), 1)) {
{
(void)({ const Value t168846[] = {K_76616, ({ const Value t168847 = P15_76619; ({ const Value t168848[] = {Value(0.0)}; invoke(t168847, NM(114), SITE(113146), t168848, uint32_t(1)); }); }), ({ const Value t168849 = P15_76619; ({ const Value t168850[] = {Value(9.0)}; invoke(t168849, NM(271), SITE(113147), t168850, uint32_t(1)); }); }), Value((24.0 * num(get(T5_76618, NM(265), SITE(113148))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_76621, NM(224), SITE(113149)))))}; call(G.glow3_2514, undefined, t168846, uint32_t(6)); });
(void)({ const Value t168851[] = {K_76616, P15_76619, ({ const Value t168852 = global(NM(175), SITE(113150)); ({ const Value t168853[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12446, "", 2, {}, 2))}; invoke(t168852, NM(131), SITE(113151), t168853, uint32_t(2)); }); }), G.WARM13_2473, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t168851, uint32_t(6)); });
}
}
for (Walk t168854(listed({Value((-1.0)), Value(1.0)})); t168854.next();) { Value d_76640 = t168854.now();
{
(void)({ const Value t168855 = P15_76619; ({ const Value t168856[] = {listed({listed({listed({Value((num(d_76640) * 19.0)), Value(0.0)}), listed({Value((num(d_76640) * 19.0)), Value(8.0)})})}), gold2_76622, Value(1.6)}; invoke(t168855, NM(276), SITE(113152), t168856, uint32_t(3)); }); });
(void)({ const Value t168857 = P15_76619; ({ const Value t168858[] = {listed({listed({Value((num(d_76640) * 19.0)), Value(8.0)}), listed({Value(((num(d_76640) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_76616, NM(154), SITE(113153))) * 2.6)))))}), listed({Value(((num(d_76640) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_76640) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_76640) * 19.0)), Value(5.6)})}), ({ const Value t168859[] = {(less(d_76640, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_76620, undefined, t168859, uint32_t(1)); })}; invoke(t168857, NM(275), SITE(113154), t168858, uint32_t(2)); }); });
}
}
if ((less(get(K_76616, NM(133), SITE(113155)), Value(5.5), 1) && less(get(K_76616, NM(133), SITE(113156)), Value(18.5), 0))) {
{ double e_76641 = 0.0;
for (; (e_76641 < 4.0); (e_76641 = (e_76641 + 1.0))) {
(void)({ const Value t168861 = K_76616; ({ const Value t168862[] = {Value(({ double t168863 = (num(get(i_76617, NM(78), SITE(113157))) - 6.0); (t168863 + (e_76641 * 3.4)); })), Value((num(get(i_76617, NM(139), SITE(113158))) - 1.2)), ({ Obj* t168864 = object(3); copyInto(t168864, ({ const Value t168865 = K_76616; ({ const Value t168866[] = {Value(double(i32(num(({ Value t168867 = get(i_76617, NM(137), SITE(113159)); add(t168867, Value(e_76641)); }))) & i32(4095.0)))}; invoke(t168865, NM(379), SITE(113160), t168866, uint32_t(1)); }); })); copyInto(t168864, ((e_76641 < 3.0) ? made(SHAPE(1870), {TX(8196), TX(8196), TX(7944)}) : Value(object()))); t168864->put(NM(145), Value((truthy(double(i32(e_76641) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t168864}; })}; invoke(t168861, NM(157), SITE(113161), t168862, uint32_t(3)); }); });
} }
}
return undefined;
}
// flat5 84206
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value X_76691 = c[0]; Value z_76692 = c[1]; Value base10_76693 = c[2]; Value k_76694 = c[3]; Value sd_76695 = c[4]; 
Value n3_76696 = ({ const Value t168969[] = {sd_76695, k_76694, X_76691, Value(((num(z_76692) * 0.42) + 230.0)), Value(((num(z_76692) * 0.15) + 70.0)), Value(((num(z_76692) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t168969, uint32_t(6)); }); double low9_76697 = ({ double t168970 = (num(base10_76693) - 0.9); (t168970 + ((Jmin(num(z_76692), 900.0) * 0.0012) * num(n3_76696))); });
if (less(z_76692, Value(3000.0), 0)) {
return Value(low9_76697);
}
Value on13_76698 = ({ const Value t168971[] = {({ const Value t168972[] = {sd_76695, add(k_76694, Value(160.0)), Value((num(X_76691) / 13000.0))}; call(G.noise_261, undefined, t168972, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_259, undefined, t168971, uint32_t(3)); }); Value r_76699 = ({ const Value t168973[] = {sd_76695, add(k_76694, Value(100.0)), X_76691, Value(((num(z_76692) * 0.3) + 900.0))}; call(G.ridge5_2727, undefined, t168973, uint32_t(4)); });
return Value((low9_76697 + ({ double t168975 = (num(on13_76698) * (less(z_76692, Value(5000.0), 0) ? 60.0 : (less(z_76692, Value(9000.0), 0) ? 190.0 : (less(z_76692, Value(20000.0), 0) ? 520.0 : 980.0)))); (t168975 * ({ double t168974 = (0.25 + ((0.6 * num(r_76699)) * num(r_76699))); (t168974 + (0.3 * num(n3_76696))); })); })));
}
// ground 84644
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value d_76771 = c[0]; 
return ({ const Value t169044[] = {d_76771}; call(G.rice_2520, undefined, t169044, uint32_t(1)); });
}
// function 85920
Value w12572(const Call& c) { (void)c;   const Value x_77205 = c.fn->held_()[0]; const Value w_77206 = c.fn->held_()[1];  Value __77211 = c[0]; Value v_77212 = c[1]; 
return listed({listed({x_77205, Value((5.0 + (num(v_77212) * 6.0)))}), listed({add(x_77205, w_77206), Value((5.0 + (num(v_77212) * 6.0)))})});
}
// glass 87499
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_78142 = c[0]; Value h4_78143 = c[1]; 
return ({ const Value t173051 = K_78142; ({ const Value t173052[] = {({ const Value t173053 = K_78142; ({ const Value t173054[] = {({ const Value t173055 = get(K_78142, NM(192), SITE(115731)); ({ const Value t173056[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t173055, NM(297), SITE(115732), t173056, uint32_t(1)); }); }), G.WARM18_2815, Value(({ double t173057 = (0.75 * num(get(get(K_78142, NM(192), SITE(115733)), NM(224), SITE(115734)))); (t173057 * (less(h4_78143, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t173053, NM(264), SITE(115735), t173054, uint32_t(3)); }); })}; invoke(t173051, NM(263), SITE(115736), t173052, uint32_t(1)); }); });
}
// storks 89362
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value K_79156 = c[0]; Value q2_79157 = c[1]; Value T5_79158 = c[2]; 
Value f3_79159 = get(T5_79158, NM(182), SITE(117337)); double n3_79160 = (3.0 + double(i32((num(({ const Value t176138 = T5_79158; ({ const Value t176139[] = {Value(1.0)}; invoke(t176138, NM(158), SITE(117338), t176139, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_79161 = 0.0;
for (; (e_79161 < n3_79160); (e_79161 = (e_79161 + 1.0))) {
{
Value X_79162 = ({ Value t176144 = ({ Value t176141 = get(q2_79157, NM(78), SITE(117339)); add(t176141, Value(((e_79161 - (n3_79160 / 2.0)) * 2.1))); }); add(t176144, ({ const Value t176142 = T5_79158; ({ const Value t176143[] = {Value((e_79161 + 5.0))}; invoke(t176142, NM(158), SITE(117340), t176143, uint32_t(1)); }); })); }); Value z_79163 = ({ Value t176145 = get(q2_79157, NM(139), SITE(117341)); add(t176145, Value((Jmod(e_79161, 3.0) * 1.2))); }); const Value t176147 = listOf(({ const Value t176146[] = {K_79156, X_79162, z_79163}; call(G.foot4_2560, undefined, t176146, uint32_t(3)); })); Value x_79164 = element(t176147, 0.0); Value y_79165 = element(t176147, 1.0); Value m3_79166 = element(t176147, 2.0); double d_79167 = (less(({ const Value t176148 = T5_79158; ({ const Value t176149[] = {Value((e_79161 + 10.0))}; invoke(t176148, NM(158), SITE(117342), t176149, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79168 = ({ const Value t176150[] = {K_79156, x_79164, y_79165, m3_79166, get(T5_79158, NM(269), SITE(117343)), Value(d_79167)}; call(G.pen5_2513, undefined, t176150, uint32_t(6)); }); bool dip2_79169 = (std::sin(({ double t176151 = (num(get(K_79156, NM(154), SITE(117344))) * 0.5); (t176151 + (e_79161 * 2.0)); })) > 0.0);
(void)({ const double t176152 = 0.8; set(get(K_79156, NM(160), SITE(117345)), NM(183), Value(t176152), SITE(117346)); t176152; });
(void)({ const Value t176153 = P15_79168; ({ const Value t176154[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t176155[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_79159, undefined, t176155, uint32_t(1)); }), Value(1.1)}; invoke(t176153, NM(276), SITE(117347), t176154, uint32_t(3)); }); });
(void)({ const Value t176156 = P15_79168; ({ const Value t176157[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t176158[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_79159, undefined, t176158, uint32_t(1)); })}; invoke(t176156, NM(513), SITE(117348), t176157, uint32_t(2)); }); });
(void)({ const Value t176159 = P15_79168; ({ const Value t176160[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t176161[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_79159, undefined, t176161, uint32_t(1)); }), Value(false)}; invoke(t176159, NM(275), SITE(117349), t176160, uint32_t(3)); }); });
if (dip2_79169) {
{
(void)({ const Value t176162 = P15_79168; ({ const Value t176163[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t176164[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_79159, undefined, t176164, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_79166))))}; invoke(t176162, NM(276), SITE(117350), t176163, uint32_t(3)); }); });
(void)({ const Value t176165 = P15_79168; ({ const Value t176166[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t176167[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_79159, undefined, t176167, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_79166))))}; invoke(t176165, NM(276), SITE(117351), t176166, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176168 = P15_79168; ({ const Value t176169[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t176170[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_79159, undefined, t176170, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_79166))))}; invoke(t176168, NM(276), SITE(117352), t176169, uint32_t(3)); }); });
(void)({ const Value t176171 = P15_79168; ({ const Value t176172[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t176173[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_79159, undefined, t176173, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_79166))))}; invoke(t176171, NM(276), SITE(117353), t176172, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// warm11 89974
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value e_79469 = c[0]; 
return ({ const Value t177016 = ({ const Value t177015[] = {e_79469}; call(G.fair3_2899, undefined, t177015, uint32_t(1)); }); !truthy(t177016) ? t177016 : Value(less(get(get(e_79469, NM(151), SITE(117851)), NM(135), SITE(117852)), Value(19.0), 1)); });
}
// species 90344
Value w12947(const Call& c) { (void)c;     Value r_79530 = c[0]; 
return (less(r_79530, Value(0.5), 0) ? listed({TX(2124), Value(11.0), Value(17.0)}) : (less(r_79530, Value(0.82), 0) ? listed({TX(2123), Value(7.0), Value(12.0)}) : listed({TX(2170), Value(1.6), Value(3.0)})));
}
// function 91250
Value w13013(const Call& c) { (void)c;   const Value s2_79686 = c.fn->held_()[0];  Value h4_79687 = c[0]; 
return Value((less(s2_79686, get(h4_79687, NM(126), SITE(118081)), 3) && less(s2_79686, get(h4_79687, NM(127), SITE(118082)), 2)));
}
// statue 92148
Value w13121(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80274 = c[0]; 
(void)({ const Value t178461 = B13_80274; ({ const Value t178462[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2969, 2.0)}; invoke(t178461, NM(113), SITE(118608), t178462, uint32_t(5)); }); });
(void)({ const Value t178463 = B13_80274; ({ const Value t178464[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2969, 1.0)}; invoke(t178463, NM(113), SITE(118609), t178464, uint32_t(5)); }); });
(void)({ const Value t178465 = B13_80274; ({ const Value t178466[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t178465, NM(275), SITE(118610), t178466, uint32_t(2)); }); });
(void)({ const Value t178467 = B13_80274; ({ const Value t178468[] = {TX(8659), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t178467, NM(39), SITE(118611), t178468, uint32_t(5)); }); });
return undefined;
}
// kindOf6 95931
Value w13335(const Call& c) { (void)c;     Value i_81111 = c[0]; 
return ({ const Value t180473 = get(i_81111, NM(511), SITE(119886)); truthy(t180473) ? t180473 : TX(239); });
}
// hopper 97090
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K_81609 = c[0]; Value q2_81610 = c[1]; Value T5_81611 = c[2]; 
const Value t181847 = q2_81610; needObject(t181847); Value r_81612 = get(t181847, NM(158), SITE(120655)); const Value t181852 = listOf(({ const Value t181848[] = {({ Value t181850 = get(K_81609, NM(154), SITE(120656)); add(t181850, Value((300.0 * num(({ const Value t181849[] = {Value(1.0)}; call(r_81612, undefined, t181849, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t181851[] = {Value(2.0)}; call(r_81612, undefined, t181851, uint32_t(1)); })))))}; call(G.turn2_3179, undefined, t181848, uint32_t(3)); })); Value u_81613 = element(t181852, 0.0); Value dir_81614 = element(t181852, 1.0);
(void)({ const Value t181853[] = {K_81609, add(get(q2_81610, NM(78), SITE(120657)), u_81613), get(q2_81610, NM(139), SITE(120658)), ({ Obj* t181854 = object(3); t181854->put(NM(145), dir_81614); t181854->put(NM(50), Value(((num(get(q2_81610, NM(141), SITE(120659))) * 7.0) + 1.0))); copyInto(t181854, ({ const Value t181855[] = {K_81609, get(q2_81610, NM(78), SITE(120660)), ({ const Value t181856[] = {Value(3.0)}; call(r_81612, undefined, t181856, uint32_t(1)); })}; call(G.leap2_3187, undefined, t181855, uint32_t(3)); })); Value{t181854}; })}; call(G.who_3186, undefined, t181853, uint32_t(4)); });
if (less(({ const Value t181857[] = {Value(4.0)}; call(r_81612, undefined, t181857, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t181858[] = {K_81609, Value(({ Value t181859 = add(get(q2_81610, NM(78), SITE(120661)), u_81613); (num(t181859) - (num(dir_81614) * 2.6)); })), get(q2_81610, NM(139), SITE(120662)), ({ Obj* t181860 = object(3); t181860->put(NM(145), dir_81614); t181860->put(NM(50), Value(((num(get(q2_81610, NM(141), SITE(120663))) * 7.0) + 2.0))); copyInto(t181860, ({ const Value t181861[] = {K_81609, get(q2_81610, NM(78), SITE(120664)), add(({ const Value t181862[] = {Value(5.0)}; call(r_81612, undefined, t181862, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3187, undefined, t181861, uint32_t(3)); })); Value{t181860}; })}; call(G.who_3186, undefined, t181858, uint32_t(4)); });
}
(void)({ T5_81611; undefined; });
return undefined;
}
// luggage 97226
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K_81719 = c[0]; Value q2_81720 = c[1]; Value T5_81721 = c[2]; 
const Value t182157 = listOf(({ const Value t182153[] = {({ Value t182156 = get(K_81719, NM(154), SITE(120891)); add(t182156, Value((90.0 * num(({ const Value t182154 = q2_81720; ({ const Value t182155[] = {Value(1.0)}; invoke(t182154, NM(158), SITE(120892), t182155, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3179, undefined, t182153, uint32_t(3)); })); Value u_81722 = element(t182157, 0.0); Value dir_81723 = element(t182157, 1.0); Value X_81724 = add(get(q2_81720, NM(78), SITE(120893)), u_81722); Value x_81725 = ({ const Value t182158 = K_81719; ({ const Value t182159[] = {X_81724, get(q2_81720, NM(139), SITE(120894))}; invoke(t182158, NM(323), SITE(120895), t182159, uint32_t(2)); }); }); Value y_81726 = add(({ const Value t182160 = K_81719; ({ const Value t182161[] = {({ const Value t182162 = get(K_81719, NM(150), SITE(120896)); ({ const Value t182163[] = {X_81724}; invoke(t182162, NM(42), SITE(120897), t182163, uint32_t(1)); }); }), get(q2_81720, NM(139), SITE(120898))}; invoke(t182160, NM(324), SITE(120899), t182161, uint32_t(2)); }); }), Value(1.0)); Value P15_81727 = ({ const Value t182164[] = {K_81719, x_81725, y_81726, get(T5_81721, NM(265), SITE(120900)), get(T5_81721, NM(269), SITE(120901)), dir_81723}; call(G.pen5_2513, undefined, t182164, uint32_t(6)); }); Value f3_81728 = get(T5_81721, NM(182), SITE(120902));
(void)({ const double t182165 = 0.9; set(get(K_81719, NM(160), SITE(120903)), NM(183), Value(t182165), SITE(120904)); t182165; });
(void)({ const Value t182166 = T5_81721; ({ const Value t182167[] = {x_81725, y_81726, Value(1.6)}; invoke(t182166, NM(341), SITE(120905), t182167, uint32_t(3)); }); });
{ double e_81729 = 0.0;
for (; (e_81729 < 3.0); (e_81729 = (e_81729 + 1.0))) {
{
double a2_81730 = ((-e_81729) * 1.7);
(void)({ const Value t182169 = P15_81727; ({ const Value t182170[] = {Value((a2_81730 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t182171[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_81728, undefined, t182171, uint32_t(1)); })}; invoke(t182169, NM(113), SITE(120906), t182170, uint32_t(5)); }); });
(void)({ const Value t182172 = P15_81727; ({ const Value t182173[] = {Value((a2_81730 - 0.4)), Value(0.18), Value(0.16), ({ const Value t182174[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81728, undefined, t182174, uint32_t(1)); }), Value(true)}; invoke(t182172, NM(262), SITE(120907), t182173, uint32_t(5)); }); });
(void)({ const Value t182175 = P15_81727; ({ const Value t182176[] = {Value((a2_81730 + 0.4)), Value(0.18), Value(0.16), ({ const Value t182177[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81728, undefined, t182177, uint32_t(1)); }), Value(true)}; invoke(t182175, NM(262), SITE(120908), t182176, uint32_t(5)); }); });
(void)({ const Value t182178 = P15_81727; ({ const Value t182179[] = {Value((a2_81730 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t182180[] = {({ Value t182182 = G.HUE2_3185; element(t182182, double(i32(num(({ Value t182181 = get(q2_81720, NM(141), SITE(120909)); add(t182181, Value(e_81729)); }))) & i32(3.0))); })}; call(f3_81728, undefined, t182180, uint32_t(1)); })}; invoke(t182178, NM(113), SITE(120910), t182179, uint32_t(5)); }); });
(void)({ const Value t182183 = P15_81727; ({ const Value t182184[] = {Value((a2_81730 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t182185[] = {({ Value t182187 = G.HUE2_3185; element(t182187, double(i32(num(add(({ Value t182186 = get(q2_81720, NM(141), SITE(120911)); add(t182186, Value(e_81729)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_81728, undefined, t182185, uint32_t(1)); })}; invoke(t182183, NM(113), SITE(120912), t182184, uint32_t(5)); }); });
}
} }
(void)({ const Value t182188[] = {K_81719, add(X_81724, Value((num(dir_81723) * 1.7))), get(q2_81720, NM(139), SITE(120913)), made(SHAPE(1959), {dir_81723, Value((num(u_81722) * 4.6)), Value(((num(get(q2_81720, NM(141), SITE(120914))) * 7.0) + 3.0))})}; call(G.who_3186, undefined, t182188, uint32_t(4)); });
return undefined;
}
// windows2 97733
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value K_81888 = c[0]; Value u_81889 = c[1]; Value p_81890 = c[2]; 
return Value(({ Value t182426 = ({ const Value t182419 = get(K_81888, NM(192), SITE(121010)); ({ const Value t182420[] = {u_81889, p_81890}; invoke(t182419, NM(299), SITE(121011), t182420, uint32_t(2)); }); }); Jmax(num(t182426), ((Jmod(num(get(get(K_81888, NM(152), SITE(121014)), NM(153), SITE(121015))), 24.0) > 12.0) ? ({ double t182425 = ({ Value t182424 = ({ const Value t182421[] = {({ const Value t182422[] = {K_81888}; call(G.eve3_3242, undefined, t182422, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_81889)))), Value((0.4 + (0.6 * num(u_81889))))}; call(G.ease_259, undefined, t182421, uint32_t(3)); }); (num(t182424) * num(({ const Value t182423[] = {get(get(K_81888, NM(192), SITE(121012)), NM(224), SITE(121013)), Value(0.75), Value(0.35)}; call(G.ease_259, undefined, t182423, uint32_t(3)); }))); }); (t182425 * (less(u_81889, add(p_81890, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// can3 98590
Value w13561(const Call& c) { (void)c;     Value w_82354 = c[0]; Value h4_82355 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_82356 = ({ const Value t183238 = global(NM(5), SITE(121382)); ({ const Value t183239[] = {TX(19)}; invoke(t183238, NM(41), SITE(121383), t183239, uint32_t(1)); }); });
(void)({ const Value t183240 = w_82354; set(o_82356, NM(29), t183240, SITE(121384)); t183240; });
(void)({ const Value t183241 = h4_82355; set(o_82356, NM(42), t183241, SITE(121385)); t183241; });
return o_82356;
}
// dam 100975
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K_82872 = c[0]; Value i_82873 = c[1]; Value T5_82874 = c[2]; 
(void)({ const double t184282 = 0.9; set(get(K_82872, NM(160), SITE(121905)), NM(183), Value(t184282), SITE(121906)); t184282; });
Value P15_82875 = ({ const Value t184283[] = {K_82872, get(T5_82874, NM(114), SITE(121907)), add(get(T5_82874, NM(8), SITE(121908)), Value(1.0)), Value((num(get(T5_82874, NM(265), SITE(121909))) * 0.42)), get(T5_82874, NM(49), SITE(121910))}; call(G.pen6_3233, undefined, t184283, uint32_t(5)); }); Value q2_82876 = get(T5_82874, NM(270), SITE(121911));
(void)({ const Value t184284 = P15_82875; ({ const Value t184285[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t184286[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_82876, undefined, t184286, uint32_t(1)); })}; invoke(t184284, NM(275), SITE(121912), t184285, uint32_t(2)); }); });
(void)({ const Value t184287 = P15_82875; ({ const Value t184288[] = {({ const Value t184289 = global(NM(175), SITE(121913)); ({ const Value t184290[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13649, "", 2, {}, 2))}; invoke(t184289, NM(131), SITE(121914), t184290, uint32_t(2)); }); }), ({ const Value t184291[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_82876, undefined, t184291, uint32_t(1)); }), Value(0.8)}; invoke(t184287, NM(276), SITE(121915), t184288, uint32_t(3)); }); });
(void)({ const Value t184292 = P15_82875; ({ const Value t184293[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t184294[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_82876, undefined, t184294, uint32_t(1)); })}; invoke(t184292, NM(113), SITE(121916), t184293, uint32_t(5)); }); });
for (Walk t184295(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t184295.next();) { Value a2_82879 = t184295.now();
{
(void)({ const Value t184296 = P15_82875; ({ const Value t184297[] = {Value((num(a2_82879) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t184298[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_82876, undefined, t184298, uint32_t(1)); })}; invoke(t184296, NM(113), SITE(121917), t184297, uint32_t(5)); }); });
(void)({ const Value t184299 = P15_82875; ({ const Value t184300[] = {listed({listed({Value((num(a2_82879) - 5.0)), Value(60.0)}), listed({add(a2_82879, Value(5.0)), Value(60.0)}), listed({add(a2_82879, Value(7.0)), Value(0.0)}), listed({Value((num(a2_82879) - 7.0)), Value(0.0)})}), ({ const Value t184301 = K_82872; ({ const Value t184302[] = {({ const Value t184303 = K_82872; ({ const Value t184304[] = {get(i_82873, NM(139), SITE(121918)), ({ const Value t184305 = get(K_82872, NM(192), SITE(121919)); ({ const Value t184306[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t184305, NM(297), SITE(121920), t184306, uint32_t(1)); }); })}; invoke(t184303, NM(313), SITE(121921), t184304, uint32_t(2)); }); }), Value(0.8)}; invoke(t184301, NM(263), SITE(121922), t184302, uint32_t(2)); }); }), Value(false)}; invoke(t184299, NM(275), SITE(121923), t184300, uint32_t(3)); }); });
}
}
{ double e_82880 = 0.0;
for (; (e_82880 < 3.0); (e_82880 = (e_82880 + 1.0))) {
(void)({ const Value t184308 = P15_82875; ({ const Value t184309[] = {Value(((-23.0) + (e_82880 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t184310[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_82876, undefined, t184310, uint32_t(1)); })}; invoke(t184308, NM(113), SITE(121924), t184309, uint32_t(5)); }); });
} }
(void)({ const Value t184311[] = {K_82872, P15_82875, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_82873, NM(137), SITE(121925))}; call(G.steam_3291, undefined, t184311, uint32_t(8)); });
if (less(({ const Value t184312[] = {K_82872}; call(G.eve3_3242, undefined, t184312, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_82881 = 0.0;
for (; (e_82881 < 9.0); (e_82881 = (e_82881 + 1.0))) {
(void)({ const Value t184314 = T5_82874; ({ const Value t184315[] = {({ const Value t184316 = P15_82875; ({ const Value t184317[] = {Value(((-110.0) + (e_82881 * 27.0)))}; invoke(t184316, NM(114), SITE(121926), t184317, uint32_t(1)); }); }), ({ const Value t184318 = P15_82875; ({ const Value t184319[] = {Value(75.0)}; invoke(t184318, NM(271), SITE(121927), t184319, uint32_t(1)); }); }), Value(1.4)}; invoke(t184314, NM(225), SITE(121928), t184315, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 101427
Value w13688(const Call& c) { (void)c;   const double w_83203 = num(c.fn->held_()[0]);  Value __83206 = c[0]; Value e_83207 = c[1]; 
return listed({listed({Value((((-w_83203) / 2.0) + ((num(e_83207) * w_83203) / 5.0))), Value(0.4)}), listed({Value((((-w_83203) / 2.0) + ((num(e_83207) * w_83203) / 5.0))), Value(3.8)})});
}
// schoolkids 102096
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K_83608 = c[0]; Value q2_83609 = c[1]; Value T5_83610 = c[2]; 
bool small11_83611 = less(({ const Value t186388 = T5_83610; ({ const Value t186389[] = {Value(5.0)}; invoke(t186388, NM(158), SITE(123004), t186389, uint32_t(1)); }); }), Value(0.45), 0); double n3_83612 = (2.0 + double(i32((num(({ const Value t186390 = T5_83610; ({ const Value t186391[] = {Value(3.0)}; invoke(t186390, NM(158), SITE(123005), t186391, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t186392[] = {K_83608, q2_83609, T5_83610, Value(n3_83612), Value(60.0), Value((small11_83611 ? 0.95 : 1.25)), Value(function(w13757, "", 4, {K_83608, q2_83609, Value(small11_83611)}, 2))}; call(G.walkers3_3392, undefined, t186392, uint32_t(7)); });
return undefined;
}
// kiosk 102378
Value w13784(const Call& c) { Globals& G = *now_; (void)c;     Value K_83828 = c[0]; Value q2_83829 = c[1]; Value T5_83830 = c[2]; 
(void)({ const Value t187042[] = {K_83828, ({ const Value t187043[] = {K_83828, T5_83830}; call(G.at8_3388, undefined, t187043, uint32_t(2)); }), Value(3.0), TX(8836), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_83829, NM(141), SITE(123387))}; call(G.stand4_3395, undefined, t187042, uint32_t(7)); });
return undefined;
}
// squiddry 102673
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value K_84039 = c[0]; Value q2_84040 = c[1]; Value T5_84041 = c[2]; 
Value P15_84042 = ({ const Value t187726[] = {K_84039, T5_84041}; call(G.at8_3388, undefined, t187726, uint32_t(2)); }); Value f3_84043 = ({ const Value t187727[] = {K_84039}; call(G.near6_2510, undefined, t187727, uint32_t(1)); });
for (Walk t187728(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t187728.next();) { Value a2_84044 = t187728.now();
(void)({ const Value t187729 = P15_84042; ({ const Value t187730[] = {listed({listed({listed({a2_84044, Value(0.0)}), listed({a2_84044, Value(1.9)})})}), ({ const Value t187731[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_84043, undefined, t187731, uint32_t(1)); }), Value(1.4)}; invoke(t187729, NM(276), SITE(123818), t187730, uint32_t(3)); }); });
}
(void)({ const Value t187732 = P15_84042; ({ const Value t187733[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T5_84041, NM(269), SITE(123819)), Value(0.8)}; invoke(t187732, NM(276), SITE(123820), t187733, uint32_t(3)); }); });
{ double e_84045 = 0.0;
for (; (e_84045 < 26.0); (e_84045 = (e_84045 + 1.0))) {
{
double a2_84046 = ((-2.9) + (Jmod(e_84045, 13.0) * 0.47)); double y_84047 = ((e_84045 < 13.0) ? 1.8 : 1.1); double sw_84048 = (0.05 * std::sin(({ double t187735 = (num(get(K_84039, NM(154), SITE(123821))) * 2.2); (t187735 + e_84045); })));
(void)({ const Value t187736 = P15_84042; ({ const Value t187737[] = {listed({listed({Value((a2_84046 - 0.1)), Value(y_84047)}), listed({Value((a2_84046 + 0.1)), Value(y_84047)}), listed({Value(((a2_84046 + 0.16) + sw_84048)), Value((y_84047 - 0.14))}), listed({Value(((a2_84046 + 0.07) + sw_84048)), Value((y_84047 - 0.42))}), listed({Value(((a2_84046 - 0.05) + sw_84048)), Value((y_84047 - 0.42))}), listed({Value(((a2_84046 - 0.14) + sw_84048)), Value((y_84047 - 0.14))})}), ({ const Value t187738[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_84043, undefined, t187738, uint32_t(1)); }), Value(false)}; invoke(t187736, NM(275), SITE(123822), t187737, uint32_t(3)); }); });
}
} }
return undefined;
}
// tsunamisign 102703
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value K_84068 = c[0]; Value q2_84069 = c[1]; Value T5_84070 = c[2]; 
Value P15_84071 = ({ const Value t187785[] = {K_84068, T5_84070}; call(G.at8_3388, undefined, t187785, uint32_t(2)); }); Value f3_84072 = ({ const Value t187786[] = {K_84068}; call(G.near6_2510, undefined, t187786, uint32_t(1)); });
(void)({ const Value t187787[] = {K_84068, P15_84071, Value(0.0), Value(2.6)}; call(G.mast3_3397, undefined, t187787, uint32_t(4)); });
(void)({ const Value t187788 = P15_84071; ({ const Value t187789[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t187790[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_84072, undefined, t187790, uint32_t(1)); })}; invoke(t187788, NM(113), SITE(123841), t187789, uint32_t(5)); }); });
(void)({ const Value t187791 = P15_84071; ({ const Value t187792[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t187793[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187793, uint32_t(1)); }), Value(false)}; invoke(t187791, NM(275), SITE(123842), t187792, uint32_t(3)); }); });
(void)({ const Value t187794 = P15_84071; ({ const Value t187795[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t187796[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187796, uint32_t(1)); }), null}; invoke(t187794, NM(513), SITE(123843), t187795, uint32_t(3)); }); });
(void)({ const Value t187797 = P15_84071; ({ const Value t187798[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t187799[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187799, uint32_t(1)); }), Value(false)}; invoke(t187797, NM(262), SITE(123844), t187798, uint32_t(5)); }); });
(void)({ const Value t187800 = P15_84071; ({ const Value t187801[] = {TX(8864), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t187800, NM(39), SITE(123845), t187801, uint32_t(5)); }); });
(void)({ const Value t187802 = P15_84071; ({ const Value t187803[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t187804[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84072, undefined, t187804, uint32_t(1)); })}; invoke(t187802, NM(113), SITE(123846), t187803, uint32_t(5)); }); });
(void)({ const Value t187805 = P15_84071; ({ const Value t187806[] = {TX(8864), Value(0.0), Value(1.32), Value(0.22), ({ const Value t187807[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_84072, undefined, t187807, uint32_t(1)); })}; invoke(t187805, NM(39), SITE(123847), t187806, uint32_t(5)); }); });
return undefined;
}
// endWindow 106169
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value l_85326 = c[0]; Value s2_85327 = c[1]; Value o_85328 = c[2]; Value y_85329 = c[3]; Value w_85330 = c[4]; Value h4_85331 = c[5]; Value shut3_85332 = c[6]; 
(void)({ const Value t190060[] = {l_85326, s2_85327, o_85328, y_85329, w_85330, h4_85331, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_3577, undefined, t190060, uint32_t(7)); });
(void)({ const Value t190061[] = {l_85326, s2_85327, Value((num(add(o_85328, Value((num(w_85330) / 2.0)))) - 0.025)), y_85329, Value(0.05), h4_85331, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_3577, undefined, t190061, uint32_t(8)); });
for (Walk t190062(listed({Value((-0.46)), w_85330})); t190062.next();) { Value u_85333 = t190062.now();
(void)({ const Value t190063[] = {l_85326, s2_85327, add(o_85328, u_85333), y_85329, Value(0.46), h4_85331, shut3_85332}; call(G.onEnd_3577, undefined, t190063, uint32_t(7)); });
}
return undefined;
}
// function 106657
Value w14120(const Call& c) { (void)c;   const Value G17_85446 = c.fn->held_()[0]; const Value F7_85441 = c.fn->held_()[1];  Value q2_85470 = c[0]; Value i_85471 = c[1]; 
return ({ double t190263 = Jmax(num(q2_85470), num(element(G17_85446, i_85471))); add(Value(t190263), get(F7_85441, NM(664), SITE(125315))); });
}
// side7 106834
Value f14156(Value u0_85698, Value u1_85699, double y02_85700, double y12_85701, double w2_85702, Value c3_85703, double k_85704, double e_85705, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { if (missing(k_85704)) k_85704 = 3.0; if (missing(e_85705)) e_85705 = 0.0; 
return ({ const Value t190606 = L3_85665; ({ const Value t190607[] = {f14153(u0_85698, Value(y02_85700), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), f14153(u1_85699, Value(y02_85700), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), f14153(u1_85699, Value(y12_85701), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), f14153(u0_85698, Value(y12_85701), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), c3_85703, Value(k_85704)}; invoke(t190606, NM(1663), SITE(125560), t190607, uint32_t(6)); }); });
}
// lamp 107891
Value w14196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85909 = c[0]; Value d_85910 = c[1]; Value y_85911 = c[2]; Value t190784 = c[3]; if (t190784.undef()) t190784 = Value(object()); Value o_85912 = t190784; 
(void)({ const Value t190785 = get(self, NM(288), SITE(125669)); ({ const Value t190786[] = {({ Obj* t190787 = object(8); t190787->put(NM(114), X_85909); t190787->put(NM(248), d_85910); t190787->put(NM(8), y_85911); t190787->put(NM(158), Value(4.6)); t190787->put(NM(160), listed({Value(1.0), Value(0.95), Value(0.84)})); t190787->put(NM(126), Value(0.85)); t190787->put(NM(1727), Value(4.4)); copyInto(t190787, o_85912); Value{t190787}; })}; invoke(t190785, NM(2), SITE(125670), t190786, uint32_t(1)); }); });
return undefined;
}
// tools 110376
Value w14365(const Call& c) { (void)c;     Value sc_86979 = c[0]; Value L3_86980 = c[1]; Value at15_86981 = c[2]; Value out10_86982 = c[3]; 
Value a2_86983 = Value(function(w14366, "a2", 3, {sc_86979, out10_86982, at15_86981}, 2)); Value up6_86984 = Value(function(w14367, "up6", 2, {sc_86979, out10_86982}, 2));
return made(SHAPE(2031), {a2_86983, up6_86984, Value(function(w14369, "flat", 5, {L3_86980, a2_86983, sc_86979, out10_86982, at15_86981}, 2)), Value(function(w14370, "box", 7, {L3_86980, a2_86983, sc_86979, out10_86982, at15_86981}, 2))});
}
// dark3 112784
Value w14728(const Call& c) { (void)c;     Value c2_88771 = c[0]; Value k_88772 = c[1]; 
return ({ const Value t196258 = c2_88771; ({ const Value t196259[] = {Value(function(w14729, "", 1, {k_88772}, 2))}; invoke(t196258, NM(16), SITE(129013), t196259, uint32_t(1)); }); });
}
// h4 113949
double f14785(double k_88864, Value n3_88861) { 
double s2_88865 = (std::sin(((num(n3_88861) * 12.9898) + (k_88864 * 78.233))) * 43758.5453);
return (s2_88865 - std::floor(s2_88865));
}
// cuts 115327
Value w14823(const Call& c) { (void)c;     Value sc_89065 = c[0]; Value out10_89066 = c[1]; Value a2_89067 = c[2]; Value b_89068 = c[3]; 
Value l_89069 = listed({a2_89067});
{ double X_89070 = ((std::floor(((num(a2_89067) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t196984 = X_89070; (t196984 < (num(b_89068) - 0.01)); }); (void)(X_89070 = (X_89070 + 10.0))) {
(void)({ const Value t196985 = l_89069; ({ const Value t196986[] = {Value(X_89070)}; invoke(t196985, NM(2), SITE(129496), t196986, uint32_t(1)); }); });
} }
(void)({ const Value t196987 = l_89069; ({ const Value t196988[] = {b_89068}; invoke(t196987, NM(2), SITE(129497), t196988, uint32_t(1)); }); });
return ({ const Value t196989 = l_89069; ({ const Value t196990[] = {Value(function(w14824, "", 1, {sc_89065, out10_89066}, 2))}; invoke(t196989, NM(16), SITE(129498), t196990, uint32_t(1)); }); });
}
// lowOf 115896
Value w14877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89208 = c[0]; 
Value M7_89209 = ({ const Value t197378 = self; Value t197377 = get(t197378, NM(1289), SITE(129827)); if (t197377.none()) { t197377 = construct(global(NM(423), SITE(129829)), nullptr, uint32_t(0)); set(t197378, NM(1289), t197377, SITE(129828)); } t197377; });
Value v_89210 = ({ const Value t197379 = M7_89209; ({ const Value t197380[] = {s2_89208}; invoke(t197379, NM(197), SITE(129830), t197380, uint32_t(1)); }); });
if (({ Value t197381 = v_89210; equal(t197381, ({ 0.0; undefined; })); })) {
{
(void)(v_89210 = Value(1000000000.0));
{ double e_89211 = (-2400.0);
for (; (e_89211 <= 6400.0); (void)(e_89211 = (e_89211 + 400.0))) {
(void)(v_89210 = Value(({ Value t197385 = v_89210; Jmin(num(t197385), num(({ const Value t197383 = get(self, NM(4), SITE(129831)); ({ const Value t197384[] = {add(s2_89208, Value(e_89211))}; invoke(t197383, NM(42), SITE(129832), t197384, uint32_t(1)); }); }))); })));
} }
(void)(v_89210 = Value((num(v_89210) - 40.0)));
if (less(get(M7_89209, NM(198), SITE(129833)), Value(600.0), 1)) {
(void)({ const Value t197386 = M7_89209; invoke(t197386, NM(199), SITE(129834), nullptr, uint32_t(0)); });
}
(void)({ const Value t197387 = M7_89209; ({ const Value t197388[] = {s2_89208, v_89210}; invoke(t197387, NM(200), SITE(129835), t197388, uint32_t(2)); }); });
}
}
return v_89210;
}
// linesOf 116082
Value w14900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89373 = c[0]; 
Value L3_89374 = ({ const Value t197671 = self; Value t197670 = get(t197671, NM(3265), SITE(130037)); if (t197670.none()) { t197670 = construct(global(NM(423), SITE(130039)), nullptr, uint32_t(0)); set(t197671, NM(3265), t197670, SITE(130038)); } t197670; });
Value q2_89375 = ({ const Value t197672 = L3_89374; ({ const Value t197673[] = {k_89373}; invoke(t197672, NM(197), SITE(130040), t197673, uint32_t(1)); }); });
if (truthy(q2_89375)) {
return q2_89375;
}
if (less(get(L3_89374, NM(198), SITE(130041)), Value(160.0), 1)) {
(void)({ const Value t197674 = L3_89374; invoke(t197674, NM(199), SITE(130042), nullptr, uint32_t(0)); });
}
double S03_89376 = (num(k_89373) * G.PIECE_3950); Value l_89377 = Value(array());
{ double i_89381 = 0.0;
for (; (i_89381 <= 10.0); (i_89381 = (i_89381 + 1.0))) {
(void)({ const Value t197676 = l_89377; ({ const Value t197677[] = {Value((S03_89376 + (i_89381 * 10.0)))}; invoke(t197676, NM(2), SITE(130043), t197677, uint32_t(1)); }); });
} }
for (Walk t197678(({ const Value t197679 = self; ({ const Value t197680[] = {Value(S03_89376), Value(G.PIECE_3950), Value(true)}; invoke(t197679, NM(1151), SITE(130044), t197680, uint32_t(3)); }); })); t197678.next();) { Value s2_89382 = t197678.now();
if ((less(s2_89382, Value((S03_89376 + 0.005)), 1) && less(s2_89382, Value(((S03_89376 + G.PIECE_3950) - 0.005)), 0))) {
(void)({ const Value t197681 = l_89377; ({ const Value t197682[] = {s2_89382}; invoke(t197681, NM(2), SITE(130045), t197682, uint32_t(1)); }); });
}
}
(void)({ const Value t197683 = l_89377; ({ const Value t197684[] = {Value(function(w14901, "", 2, {}, 2))}; invoke(t197683, NM(68), SITE(130046), t197684, uint32_t(1)); }); });
{ double i_89385 = (num(lengthOf(l_89377, SITE(130047))) - 2.0);
for (; (i_89385 > 0.0); (i_89385 = (i_89385 - 1.0))) {
if ((({ Value t197686 = element(l_89377, (i_89385 + 1.0)); (num(t197686) - num(element(l_89377, i_89385))); }) < 0.000001)) {
(void)({ const Value t197687 = l_89377; ({ const Value t197688[] = {Value(i_89385), Value(1.0)}; invoke(t197687, NM(344), SITE(130048), t197688, uint32_t(2)); }); });
}
} }
Value out10_89378 = made(SHAPE(2067), {({ const Value t197689 = get(self, NM(4), SITE(130049)); ({ const Value t197690[] = {Value((S03_89376 - 700.0)), Value(((S03_89376 + G.PIECE_3950) + 700.0))}; invoke(t197689, NM(75), SITE(130050), t197690, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D10_89379 = ({ const Value t197691 = self; ({ const Value t197692[] = {k_89373}; invoke(t197691, NM(3266), SITE(130051), t197692, uint32_t(1)); }); }); double n3_89380 = (num(lengthOf(l_89377, SITE(130052))) - 1.0);
(void)({ const Value t197693 = L3_89374; ({ const Value t197694[] = {k_89373, (q2_89375 = ({ const Value t197695 = l_89377; ({ const Value t197696[] = {Value(function(w14902, "", 2, {out10_89378, D10_89379, k_89373, Value(n3_89380), self}, 2))}; invoke(t197695, NM(16), SITE(130053), t197696, uint32_t(1)); }); }))}; invoke(t197693, NM(200), SITE(130054), t197694, uint32_t(2)); }); });
if (truthy(({ const Value t197697 = self; invoke(t197697, NM(2818), SITE(130055), nullptr, uint32_t(0)); }))) {
{
Value far7_89388 = ({ const Value t197698[] = {D10_89379}; call(G.outer_3960, undefined, t197698, uint32_t(1)); });
Value lo_89389 = element(q2_89375, 0.0);
{ double i_89390 = 1.0;
for (; (i_89390 <= n3_89380); (i_89390 = (i_89390 + 1.0))) {
if (truthy(({ const Value t197700[] = {Value((num(get(({ Value t197701 = q2_89375; element(t197701, i_89390); }), NM(78), SITE(130056))) - S03_89376))}; call(G.onGrid_3961, undefined, t197700, uint32_t(1)); }))) {
{
for (Walk t197702(q2_89375); t197702.next();) { Value e_89391 = t197702.now();
if ((({ Value t197703 = get(e_89391, NM(78), SITE(130057)); less(t197703, get(lo_89389, NM(78), SITE(130058)), 1); }) && ({ Value t197705 = get(e_89391, NM(78), SITE(130059)); less(t197705, get(({ Value t197704 = q2_89375; element(t197704, i_89390); }), NM(78), SITE(130060)), 0); }))) {
{
(void)({ const Value t197706 = lo_89389; set(e_89391, NM(608), t197706, SITE(130061)); t197706; });
(void)({ const Value t197708 = ({ Value t197707 = q2_89375; element(t197707, i_89390); }); set(e_89391, NM(609), t197708, SITE(130062)); t197708; });
(void)({ const double t197713 = ({ double t197712 = ({ Value t197709 = get(e_89391, NM(78), SITE(130063)); (num(t197709) - num(get(lo_89389, NM(78), SITE(130064)))); }); (t197712 / ({ Value t197711 = get(({ Value t197710 = q2_89375; element(t197710, i_89390); }), NM(78), SITE(130065)); (num(t197711) - num(get(lo_89389, NM(78), SITE(130066)))); })); }); set(e_89391, NM(569), Value(t197713), SITE(130067)); t197713; });
(void)({ const Value t197714 = far7_89388; set(e_89391, NM(363), t197714, SITE(130068)); t197714; });
}
}
}
(void)(lo_89389 = ({ Value t197715 = q2_89375; element(t197715, i_89390); }));
}
}
} }
}
}
return q2_89375;
}
// B13 116861
Value f15032(Value q2_90077, double dx_90070, double dz_90071) { 
return listed({add(element(q2_90077, 0.0), Value(dx_90070)), element(q2_90077, 1.0), add(element(q2_90077, 2.0), Value(dz_90071))});
}
// signal 116962
Value w15049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90188 = c[0]; Value i_90189 = c[1]; Value at15_90190 = c[2]; Value out10_90191 = c[3]; 
Value p_90192 = ({ const Value t199321 = self; ({ const Value t199322[] = {Value((num(get(i_90189, NM(78), SITE(131471))) - 1.0)), out10_90191}; invoke(t199321, NM(194), SITE(131472), t199322, uint32_t(2)); }); });
for (Walk t199323(listed({listed({add(({ Value t199325 = get(p_90192, NM(1699), SITE(131473)); add(t199325, Value(G.KERB_1327)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t199326 = (-num(get(p_90192, NM(1698), SITE(131474)))); (t199326 - G.KERB_1327); }) - 0.07)), Value((-1.0))})})); t199323.next();) { const Value t199324 = listOf(t199323.now()); Value o_90193 = element(t199324, 0.0); Value dir_90194 = element(t199324, 1.0);
{
(void)({ const Value t199327 = self; ({ const Value t199328[] = {L3_90188, p_90192, at15_90190, o_90193, Value(0.14), Value(5.4), Value(0.14), G.DARK10_3973}; invoke(t199327, NM(1031), SITE(131475), t199328, uint32_t(8)); }); });
(void)({ const Value t199329 = self; ({ const Value t199330[] = {L3_90188, p_90192, at15_90190, Value((num(o_90193) - (Jsign(num(o_90193)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK10_3973, Value(5.3)}; invoke(t199329, NM(1031), SITE(131476), t199330, uint32_t(9)); }); });
(void)({ const Value t199331 = self; ({ const Value t199332[] = {L3_90188, p_90192, at15_90190, Value((num(o_90193) - (Jsign(num(o_90193)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t199331, NM(1031), SITE(131477), t199332, uint32_t(9)); }); });
if (less(dir_90194, Value(0.0), 1)) {
(void)({ const Value t199335 = ({ const Value t199334 = out10_90191; Value t199333 = get(t199334, NM(3288), SITE(131478)); if (!truthy(t199333)) { t199333 = Value(array()); set(t199334, NM(3288), t199333, SITE(131479)); } t199333; }); ({ const Value t199336[] = {made(SHAPE(2084), {i_90189, listed({({ const Value t199337[] = {p_90192, Value((num(o_90193) - 2.9)), add(get(p_90192, NM(221), SITE(131480)), Value(5.6))}; call(at15_90190, undefined, t199337, uint32_t(3)); }), ({ const Value t199338[] = {p_90192, Value((num(o_90193) - 2.9)), add(get(p_90192, NM(221), SITE(131481)), Value(5.27))}; call(at15_90190, undefined, t199338, uint32_t(3)); }), ({ const Value t199339[] = {p_90192, Value((num(o_90193) - 2.9)), add(get(p_90192, NM(221), SITE(131482)), Value(4.94))}; call(at15_90190, undefined, t199339, uint32_t(3)); })})})}; invoke(t199335, NM(2), SITE(131483), t199336, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 117312
Value w15114(const Call& c) { (void)c;     Value i_90614 = c[0]; 
return Value((equal(get(i_90614, NM(57), SITE(132181)), TX(61)) && !truthy(get(i_90614, NM(125), SITE(132182)))));
}
// cut3 118356
Value f15220(Value e_91341, Value yaw_91304) { Globals& G = *now_; 
return listed({({ const Value t201913[] = {Value((num(yaw_91304) - num(get(e_91341, NM(126), SITE(134267)))))}; call(G.wrap_3990, undefined, t201913, uint32_t(1)); }), Value(0.0), Value(({ Value t201914 = get(e_91341, NM(312), SITE(134268)); (num(t201914) / num(get(e_91341, NM(924), SITE(134269)))); })), Value(({ Value t201915 = get(e_91341, NM(312), SITE(134270)); (num(t201915) / num(get(e_91341, NM(3308), SITE(134271)))); }))});
}
// function 121085
Value w15381(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91850 = c.fn->held_()[0];   
return ({ const Value t203615 = P15_91850; ({ const Value t203616[] = {({ const Value t203617[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx2_4025, undefined, t203617, uint32_t(4)); }), TX(242), Value(0.34)}; invoke(t203615, NM(202), SITE(134880), t203616, uint32_t(3)); }); });
}
// deck3 121989
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91995 = c[0]; Value y_91996 = c[1]; Value t204549 = c[2]; if (t204549.undef()) t204549 = Value(120.0); Value w_91997 = t204549; Value t204550 = c[3]; if (t204550.undef()) t204550 = TX(2581); Value col_91998 = t204550; 
Value d_91999 = ({ const Value t204551[] = {Value((-num(w_91997))), y_91996, w_91997, add(y_91996, Value(13.0)), Value(1.5)}; call(G.bx2_4025, undefined, t204551, uint32_t(5)); });
(void)({ const Value t204552 = P15_91995; ({ const Value t204553[] = {d_91999, col_91998}; invoke(t204552, NM(202), SITE(135137), t204553, uint32_t(2)); }); });
(void)({ const Value t204554 = P15_91995; ({ const Value t204555[] = {d_91999, y_91996, add(y_91996, Value(13.0)), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204554, NM(266), SITE(135138), t204555, uint32_t(4)); }); });
return undefined;
}
// back 124607
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92506 = c[0]; 
Value e_92507 = ({ const Value t207466[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4026, undefined, t207466, uint32_t(4)); });
(void)({ const Value t207467 = P15_92506; ({ const Value t207468[] = {e_92507, Value(0.9), TX(2576), Value(0.6)}; invoke(t207467, NM(204), SITE(136124), t207468, uint32_t(4)); }); });
(void)({ const Value t207469 = P15_92506; ({ const Value t207470[] = {e_92507, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t207469, NM(266), SITE(136125), t207470, uint32_t(4)); }); });
(void)({ const Value t207471[] = {P15_92506, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_4069, undefined, t207471, uint32_t(6)); });
Value m3_92508 = ({ const Value t207472[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx2_4025, undefined, t207472, uint32_t(5)); });
(void)({ const Value t207473 = P15_92506; ({ const Value t207474[] = {m3_92508, TX(2602)}; invoke(t207473, NM(202), SITE(136126), t207474, uint32_t(2)); }); });
(void)({ const Value t207475 = P15_92506; ({ const Value t207476[] = {m3_92508, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207475, NM(266), SITE(136127), t207476, uint32_t(4)); }); });
(void)({ const Value t207477 = P15_92506; ({ const Value t207478[] = {m3_92508, Value(0.7), TX(242), Value(0.7)}; invoke(t207477, NM(204), SITE(136128), t207478, uint32_t(4)); }); });
for (Walk t207479(listed({Value((-17.0)), Value(17.0)})); t207479.next();) { Value x_92509 = t207479.now();
{
(void)({ const Value t207480 = P15_92506; ({ const Value t207481[] = {({ const Value t207482[] = {x_92509, Value(140.0), Value(11.0)}; call(G.ov2_4026, undefined, t207482, uint32_t(3)); }), TX(2603)}; invoke(t207480, NM(202), SITE(136129), t207481, uint32_t(2)); }); });
(void)({ const Value t207483 = P15_92506; ({ const Value t207484[] = {({ const Value t207485[] = {x_92509, Value(140.0), Value(11.0)}; call(G.ov2_4026, undefined, t207485, uint32_t(3)); }), Value(1.4), TX(242), Value(0.7)}; invoke(t207483, NM(204), SITE(136130), t207484, uint32_t(4)); }); });
(void)({ const Value t207486 = P15_92506; ({ const Value t207487[] = {({ const Value t207488[] = {x_92509, Value(140.0), Value(4.0)}; call(G.ov2_4026, undefined, t207488, uint32_t(3)); }), TX(242)}; invoke(t207486, NM(202), SITE(136131), t207487, uint32_t(2)); }); });
}
}
(void)({ const Value t207489[] = {P15_92506, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_4149, undefined, t207489, uint32_t(5)); });
(void)({ const Value t207490[] = {P15_92506, Value(112.0), Value(84.0)}; call(G.moontail_4147, undefined, t207490, uint32_t(3)); });
(void)({ const Value t207491 = P15_92506; ({ const Value t207492[] = {TX(362), ({ const Value t207493[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx2_4025, undefined, t207493, uint32_t(5)); })}; invoke(t207491, NM(287), SITE(136132), t207492, uint32_t(2)); }); });
return undefined;
}
// rear 126646
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93011 = c[0]; 
Value B13_93012 = ({ const Value t211458[] = {G.S42_4173, TX(10125)}; call(G.hull4_4158, undefined, t211458, uint32_t(2)); });
(void)({ const Value t211459 = P15_93011; ({ const Value t211460[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t211459, NM(719), SITE(137510), t211460, uint32_t(3)); }); });
(void)({ const Value t211461 = P15_93011; ({ const Value t211462[] = {({ const Value t211463[] = {TX(10126)}; call(G.m_4157, undefined, t211463, uint32_t(1)); }), TX(242)}; invoke(t211461, NM(202), SITE(137511), t211462, uint32_t(2)); }); });
(void)({ const Value t211464 = P15_93011; ({ const Value t211465[] = {B13_93012}; invoke(t211464, NM(202), SITE(137512), t211465, uint32_t(1)); }); });
(void)({ const Value t211466[] = {P15_93011, B13_93012, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round11_4161, undefined, t211466, uint32_t(6)); });
(void)({ const Value t211467 = P15_93011; ({ const Value t211468[] = {({ const Value t211469[] = {TX(10127)}; call(G.s_4156, undefined, t211469, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t211467, NM(1869), SITE(137513), t211468, uint32_t(4)); }); });
Value G17_93013 = ({ const Value t211470[] = {TX(10128)}; call(G.m_4157, undefined, t211470, uint32_t(1)); });
(void)({ const Value t211471 = P15_93011; ({ const Value t211472[] = {G17_93013, TX(242)}; invoke(t211471, NM(202), SITE(137514), t211472, uint32_t(2)); }); });
(void)({ const Value t211473 = P15_93011; ({ const Value t211474[] = {({ const Value t211475[] = {TX(10129)}; call(G.m_4157, undefined, t211475, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t211473, NM(266), SITE(137515), t211474, uint32_t(4)); }); });
(void)({ const Value t211476 = P15_93011; ({ const Value t211477[] = {TX(362), ({ const Value t211478[] = {TX(10130)}; call(G.m_4157, undefined, t211478, uint32_t(1)); }), TX(8997)}; invoke(t211476, NM(287), SITE(137516), t211477, uint32_t(3)); }); });
(void)({ const Value t211479 = P15_93011; ({ const Value t211480[] = {({ const Value t211481[] = {TX(10131)}; call(G.s_4156, undefined, t211481, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t211479, NM(1869), SITE(137517), t211480, uint32_t(4)); }); });
Value H6_93014 = ({ const Value t211482[] = {TX(10132)}; call(G.s_4156, undefined, t211482, uint32_t(1)); });
(void)({ const Value t211483 = P15_93011; ({ const Value t211484[] = {H6_93014}; invoke(t211483, NM(127), SITE(137518), t211484, uint32_t(1)); }); });
(void)({ const Value t211485 = P15_93011; ({ const Value t211486[] = {H6_93014, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.4), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.95)})})}; invoke(t211485, NM(1869), SITE(137519), t211486, uint32_t(4)); }); });
(void)({ const Value t211487 = P15_93011; ({ const Value t211488[] = {H6_93014, Value(0.35), TX(2576), Value(0.4)}; invoke(t211487, NM(570), SITE(137520), t211488, uint32_t(4)); }); });
Value L3_93015 = ({ const Value t211489[] = {TX(10133)}; call(G.m_4157, undefined, t211489, uint32_t(1)); });
(void)({ const Value t211490 = P15_93011; ({ const Value t211491[] = {L3_93015}; invoke(t211490, NM(202), SITE(137521), t211491, uint32_t(1)); }); });
(void)({ const Value t211492 = P15_93011; ({ const Value t211493[] = {L3_93015, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(356), Value(0.55)}), listed({Value(0.72), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t211492, NM(266), SITE(137522), t211493, uint32_t(4)); }); });
(void)({ const Value t211494 = P15_93011; ({ const Value t211495[] = {({ const Value t211496[] = {TX(10134)}; call(G.s_4156, undefined, t211496, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t211494, NM(204), SITE(137523), t211495, uint32_t(4)); }); });
(void)({ const Value t211497 = P15_93011; ({ const Value t211498[] = {TX(10135), Value(0.4), TX(2576), Value(0.8)}; invoke(t211497, NM(570), SITE(137524), t211498, uint32_t(4)); }); });
(void)({ const Value t211499 = P15_93011; ({ const Value t211500[] = {({ const Value t211501[] = {TX(10136)}; call(G.s_4156, undefined, t211501, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t211499, NM(204), SITE(137525), t211500, uint32_t(4)); }); });
for (Walk t211502(listed({listed({Value(73.6), Value(80.6), TX(1937)}), listed({Value(58.4), Value(81.8), TX(2595)})})); t211502.next();) { const Value t211503 = listOf(t211502.now()); Value x_93022 = element(t211503, 0.0); Value y_93023 = element(t211503, 1.0); Value k_93024 = element(t211503, 2.0);
{
(void)({ const Value t211504 = P15_93011; ({ const Value t211505[] = {({ const Value t211506[] = {x_93022, y_93023, Value(7.0)}; call(G.ring4_4159, undefined, t211506, uint32_t(3)); }), TX(242)}; invoke(t211504, NM(127), SITE(137526), t211505, uint32_t(2)); }); });
(void)({ const Value t211507 = P15_93011; ({ const Value t211508[] = {TX(47), ({ const Value t211509[] = {x_93022, y_93023, Value(6.3)}; call(G.ring4_4159, undefined, t211509, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t211507, NM(287), SITE(137527), t211508, uint32_t(3)); }); });
(void)({ const Value t211510 = P15_93011; ({ const Value t211511[] = {({ const Value t211512[] = {x_93022, y_93023, Value(3.7)}; call(G.ring4_4159, undefined, t211512, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t211510, NM(127), SITE(137528), t211511, uint32_t(2)); }); });
(void)({ const Value t211513 = P15_93011; ({ const Value t211514[] = {k_93024, ({ const Value t211515[] = {x_93022, y_93023, Value(2.6)}; call(G.ring4_4159, undefined, t211515, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t211513, NM(287), SITE(137529), t211514, uint32_t(3)); }); });
(void)({ const Value t211516 = P15_93011; ({ const Value t211517[] = {({ const Value t211518[] = {x_93022, y_93023, Value(3.5)}; call(G.ring4_4159, undefined, t211518, uint32_t(3)); }), Value((num(y_93023) - 3.5)), add(y_93023, Value(3.5)), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t211516, NM(1869), SITE(137530), t211517, uint32_t(4)); }); });
(void)({ const Value t211519 = P15_93011; ({ const Value t211520[] = {({ const Value t211521[] = {x_93022, y_93023, Value(2.6)}; call(G.ring4_4159, undefined, t211521, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t211519, NM(570), SITE(137531), t211520, uint32_t(4)); }); });
}
}
(void)({ const Value t211522 = P15_93011; ({ const Value t211523[] = {({ const Value t211524[] = {TX(10137)}; call(G.m_4157, undefined, t211524, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(0.45), TX(356), Value(0.02)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t211522, NM(266), SITE(137532), t211523, uint32_t(4)); }); });
Value U2_93016 = ({ const Value t211525[] = {TX(10138)}; call(G.m_4157, undefined, t211525, uint32_t(1)); });
(void)({ const Value t211526 = P15_93011; ({ const Value t211527[] = {U2_93016, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.55), TX(356), Value(0.16)}), listed({Value(0.86), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t211526, NM(266), SITE(137533), t211527, uint32_t(4)); }); });
(void)({ const Value t211528 = P15_93011; ({ const Value t211529[] = {({ const Value t211530[] = {TX(10139)}; call(G.s_4156, undefined, t211530, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211528, NM(570), SITE(137534), t211529, uint32_t(4)); }); });
(void)({ const Value t211531 = P15_93011; ({ const Value t211532[] = {({ const Value t211533[] = {TX(10140)}; call(G.s_4156, undefined, t211533, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.75)}; invoke(t211531, NM(570), SITE(137535), t211532, uint32_t(4)); }); });
Value K_93017 = ({ const Value t211534[] = {TX(10141)}; call(G.s_4156, undefined, t211534, uint32_t(1)); });
(void)({ const Value t211535 = P15_93011; ({ const Value t211536[] = {K_93017, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.7), TX(356), Value(0.34)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t211535, NM(1869), SITE(137536), t211536, uint32_t(4)); }); });
(void)({ const Value t211537 = P15_93011; ({ const Value t211538[] = {({ const Value t211539[] = {TX(10142)}; call(G.s_4156, undefined, t211539, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.4)}; invoke(t211537, NM(204), SITE(137537), t211538, uint32_t(4)); }); });
(void)({ const Value t211540 = P15_93011; ({ const Value t211541[] = {({ const Value t211542[] = {TX(10143)}; call(G.s_4156, undefined, t211542, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.3)}; invoke(t211540, NM(570), SITE(137538), t211541, uint32_t(4)); }); });
(void)({ const Value t211543 = P15_93011; ({ const Value t211544[] = {({ const Value t211545[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_4160, undefined, t211545, uint32_t(5)); }), TX(1681), Value(0.7)}; invoke(t211543, NM(127), SITE(137539), t211544, uint32_t(3)); }); });
(void)({ const Value t211546 = P15_93011; ({ const Value t211547[] = {({ const Value t211548[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring4_4159, undefined, t211548, uint32_t(3)); }), TX(242)}; invoke(t211546, NM(202), SITE(137540), t211547, uint32_t(2)); }); });
(void)({ const Value t211549 = P15_93011; ({ const Value t211550[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t211549, NM(631), SITE(137541), t211550, uint32_t(4)); }); });
for (Walk t211551(listed({Value(43.0), Value(70.0)})); t211551.next();) { Value x_93025 = t211551.now();
(void)({ const Value t211552 = P15_93011; ({ const Value t211553[] = {({ const Value t211554[] = {x_93025, Value((less(x_93025, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring4_4159, undefined, t211554, uint32_t(3)); }), Value(0.25), TX(2576), Value(0.7)}; invoke(t211552, NM(570), SITE(137542), t211553, uint32_t(4)); }); });
}
(void)({ const Value t211555 = P15_93011; ({ const Value t211556[] = {({ const Value t211557[] = {TX(10144)}; call(G.m_4157, undefined, t211557, uint32_t(1)); }), TX(242)}; invoke(t211555, NM(202), SITE(137543), t211556, uint32_t(2)); }); });
Value D10_93018 = ({ const Value t211558[] = {TX(10145)}; call(G.m_4157, undefined, t211558, uint32_t(1)); });
(void)({ const Value t211559 = P15_93011; ({ const Value t211560[] = {D10_93018, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t211559, NM(202), SITE(137544), t211560, uint32_t(2)); }); });
(void)({ const Value t211561 = P15_93011; ({ const Value t211562[] = {D10_93018, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.8), TX(242), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t211561, NM(266), SITE(137545), t211562, uint32_t(4)); }); });
Value J4_93019 = ({ const Value t211563[] = {TX(10146)}; call(G.m_4157, undefined, t211563, uint32_t(1)); });
(void)({ const Value t211564 = P15_93011; ({ const Value t211565[] = {J4_93019}; invoke(t211564, NM(202), SITE(137546), t211565, uint32_t(1)); }); });
(void)({ const Value t211566 = P15_93011; ({ const Value t211567[] = {J4_93019, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.7), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t211566, NM(266), SITE(137547), t211567, uint32_t(4)); }); });
(void)({ const Value t211568 = P15_93011; ({ const Value t211569[] = {J4_93019, Value(0.3), TX(2576), Value(0.6)}; invoke(t211568, NM(204), SITE(137548), t211569, uint32_t(4)); }); });
(void)({ const Value t211570 = P15_93011; ({ const Value t211571[] = {({ const Value t211572[] = {TX(10147)}; call(G.s_4156, undefined, t211572, uint32_t(1)); })}; invoke(t211570, NM(127), SITE(137549), t211571, uint32_t(1)); }); });
(void)({ const Value t211573 = P15_93011; ({ const Value t211574[] = {({ const Value t211575[] = {TX(10147)}; call(G.s_4156, undefined, t211575, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(356), Value(0.35)})})}; invoke(t211573, NM(1869), SITE(137550), t211574, uint32_t(4)); }); });
(void)({ const Value t211576 = P15_93011; ({ const Value t211577[] = {({ const Value t211578[] = {TX(10147)}; call(G.s_4156, undefined, t211578, uint32_t(1)); }), Value(0.25), TX(2576), Value(0.6)}; invoke(t211576, NM(570), SITE(137551), t211577, uint32_t(4)); }); });
(void)({ const Value t211579 = P15_93011; ({ const Value t211580[] = {({ const Value t211581[] = {TX(10148)}; call(G.s_4156, undefined, t211581, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211579, NM(127), SITE(137552), t211580, uint32_t(2)); }); });
Value E2_93020 = ({ const Value t211582[] = {TX(10149)}; call(G.s_4156, undefined, t211582, uint32_t(1)); });
(void)({ const Value t211583 = P15_93011; ({ const Value t211584[] = {E2_93020, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t211583, NM(127), SITE(137553), t211584, uint32_t(2)); }); });
(void)({ const Value t211585 = P15_93011; ({ const Value t211586[] = {E2_93020, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t211585, NM(1869), SITE(137554), t211586, uint32_t(4)); }); });
(void)({ const Value t211587 = P15_93011; ({ const Value t211588[] = {E2_93020, Value(0.4), TX(242), Value(0.7)}; invoke(t211587, NM(570), SITE(137555), t211588, uint32_t(4)); }); });
(void)({ const Value t211589 = P15_93011; ({ const Value t211590[] = {({ const Value t211591[] = {TX(10150)}; call(G.s_4156, undefined, t211591, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t211589, NM(127), SITE(137556), t211590, uint32_t(2)); }); });
Value O2_93021 = ({ const Value t211592[] = {TX(10151)}; call(G.s_4156, undefined, t211592, uint32_t(1)); });
(void)({ const Value t211593 = P15_93011; ({ const Value t211594[] = {O2_93021, TX(242)}; invoke(t211593, NM(127), SITE(137557), t211594, uint32_t(2)); }); });
{ double y_93026 = 29.2; double q2_93027 = 0.0;
for (; (y_93026 < 41.6); (void)(y_93026 = (y_93026 + 0.95)), (q2_93027 = (q2_93027 + 1.0))) {
{ double x_93028 = (54.6 + (Jmod(q2_93027, 2.0) * 0.6));
for (; (x_93028 < 80.0); (void)(x_93028 = (x_93028 + 1.2))) {
if ((({ double t211597 = x_93028; (t211597 > (54.0 + (Jmax(0.0, (35.0 - y_93026)) * 0.85))); }) && ({ double t211598 = x_93028; (t211598 < (79.6 - (Jmax(0.0, (34.0 - y_93026)) * 1.1))); }))) {
(void)({ const Value t211599 = P15_93011; ({ const Value t211600[] = {({ const Value t211601[] = {Value(x_93028), Value(y_93026), Value(0.3)}; call(G.ring4_4159, undefined, t211601, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t211599, NM(127), SITE(137558), t211600, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211602 = P15_93011; ({ const Value t211603[] = {O2_93021, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t211602, NM(570), SITE(137559), t211603, uint32_t(4)); }); });
for (Walk t211604(listed({Value(73.8), Value(61.8)})); t211604.next();) { Value x_93029 = t211604.now();
{
(void)({ const Value t211605 = P15_93011; ({ const Value t211606[] = {x_93029, Value(35.4), Value(5.3)}; invoke(t211605, NM(898), SITE(137560), t211606, uint32_t(3)); }); });
(void)({ const Value t211607 = P15_93011; ({ const Value t211608[] = {({ const Value t211609[] = {x_93029, Value(35.4), Value(5.0)}; call(G.ring4_4159, undefined, t211609, uint32_t(3)); }), Value(0.4), TX(363), Value(0.9)}; invoke(t211607, NM(570), SITE(137561), t211608, uint32_t(4)); }); });
(void)({ const Value t211610 = P15_93011; ({ const Value t211611[] = {({ const Value t211612[] = {x_93029, Value(35.4), Value(4.2)}; call(G.ring4_4159, undefined, t211612, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t211610, NM(1869), SITE(137562), t211611, uint32_t(4)); }); });
}
}
(void)({ const Value t211613 = P15_93011; ({ const Value t211614[] = {({ const Value t211615[] = {TX(10152)}; call(G.s_4156, undefined, t211615, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211613, NM(570), SITE(137563), t211614, uint32_t(4)); }); });
return undefined;
}
// bonnet 131336
Value w15952(const Call& c) { (void)c;     Value P15_94202 = c[0]; 
Value d_94203 = TX(11844);
(void)({ const Value t220263 = P15_94202; ({ const Value t220264[] = {d_94203, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220263, NM(266), SITE(140668), t220264, uint32_t(4)); }); });
(void)({ const Value t220265 = P15_94202; ({ const Value t220266[] = {TX(11845), Value(0.8), TX(356), Value(0.5)}; invoke(t220265, NM(204), SITE(140669), t220266, uint32_t(4)); }); });
(void)({ const Value t220267 = P15_94202; ({ const Value t220268[] = {TX(11846), Value(0.8), TX(356), Value(0.5)}; invoke(t220267, NM(204), SITE(140670), t220268, uint32_t(4)); }); });
(void)({ const Value t220269 = P15_94202; ({ const Value t220270[] = {TX(11847), Value(0.8), TX(242), Value(0.9)}; invoke(t220269, NM(204), SITE(140671), t220270, uint32_t(4)); }); });
(void)({ const Value t220271 = P15_94202; ({ const Value t220272[] = {TX(11848), Value(0.8), TX(242), Value(0.9)}; invoke(t220271, NM(204), SITE(140672), t220272, uint32_t(4)); }); });
return undefined;
}
// bonnet 131499
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94225 = c[0]; 
Value mid5_94226 = TX(11887); Value wl_94227 = TX(11888); Value wr_94228 = TX(11889);
(void)({ const Value t220566 = P15_94225; ({ const Value t220567[] = {mid5_94226, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220566, NM(266), SITE(140776), t220567, uint32_t(4)); }); });
(void)({ const Value t220568 = P15_94225; ({ const Value t220569[] = {TX(11890), Value(0.4), TX(2576), Value(0.4)}; invoke(t220568, NM(204), SITE(140777), t220569, uint32_t(4)); }); });
for (Walk t220570(listed({wl_94227, wr_94228})); t220570.next();) { Value d_94229 = t220570.now();
{
(void)({ const Value t220571 = P15_94225; ({ const Value t220572[] = {d_94229, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220571, NM(266), SITE(140778), t220572, uint32_t(4)); }); });
(void)({ const Value t220573 = P15_94225; ({ const Value t220574[] = {d_94229, Value(0.4), TX(2576), Value(0.5)}; invoke(t220573, NM(204), SITE(140779), t220574, uint32_t(4)); }); });
}
}
(void)({ const Value t220575 = P15_94225; ({ const Value t220576[] = {TX(11891), Value(0.7), TX(2602), Value(0.9)}; invoke(t220575, NM(204), SITE(140780), t220576, uint32_t(4)); }); });
(void)({ const Value t220577 = P15_94225; ({ const Value t220578[] = {TX(11892), Value(0.7), TX(2602), Value(0.9)}; invoke(t220577, NM(204), SITE(140781), t220578, uint32_t(4)); }); });
(void)({ const Value t220579 = P15_94225; ({ const Value t220580[] = {({ const Value t220581[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4267, undefined, t220581, uint32_t(4)); }), TX(363)}; invoke(t220579, NM(202), SITE(140782), t220580, uint32_t(2)); }); });
(void)({ const Value t220582 = P15_94225; ({ const Value t220583[] = {({ const Value t220584[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4267, undefined, t220584, uint32_t(4)); }), TX(363)}; invoke(t220582, NM(202), SITE(140783), t220583, uint32_t(2)); }); });
return undefined;
}
// draw 132213
Value w15984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94392 = c[0]; 
Value d_94393 = TX(12138);
(void)({ const Value t221767 = P15_94392; ({ const Value t221768[] = {d_94393, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t221767, NM(202), SITE(141248), t221768, uint32_t(2)); }); });
(void)({ const Value t221769 = P15_94392; ({ const Value t221770[] = {d_94393, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t221769, NM(266), SITE(141249), t221770, uint32_t(4)); }); });
(void)({ const Value t221771 = P15_94392; ({ const Value t221772[] = {d_94393, Value(0.45), TX(242), Value(0.85)}; invoke(t221771, NM(204), SITE(141250), t221772, uint32_t(4)); }); });
(void)({ const Value t221773 = P15_94392; ({ const Value t221774[] = {TX(12139), Value(0.35), TX(242), Value(0.7)}; invoke(t221773, NM(204), SITE(141251), t221774, uint32_t(4)); }); });
(void)({ const Value t221775[] = {P15_94392, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_4277, undefined, t221775, uint32_t(5)); });
(void)({ const Value t221776 = P15_94392; ({ const Value t221777[] = {({ const Value t221778[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4267, undefined, t221778, uint32_t(3)); }), TX(242)}; invoke(t221776, NM(202), SITE(141252), t221777, uint32_t(2)); }); });
(void)({ const Value t221779 = P15_94392; ({ const Value t221780[] = {({ const Value t221781[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4267, undefined, t221781, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221779, NM(204), SITE(141253), t221780, uint32_t(4)); }); });
return undefined;
}
// dash 135880
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95341 = c[0]; 
Value tube7_95342 = TX(13413);
(void)({ const Value t228404 = P15_95341; ({ const Value t228405[] = {tube7_95342, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t228404, NM(204), SITE(143713), t228405, uint32_t(4)); }); });
(void)({ const Value t228406 = P15_95341; ({ const Value t228407[] = {TX(13414), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t228406, NM(204), SITE(143714), t228407, uint32_t(4)); }); });
(void)({ const Value t228408 = P15_95341; ({ const Value t228409[] = {TX(13415), Value(1.2), TX(242), Value(0.9)}; invoke(t228408, NM(204), SITE(143715), t228409, uint32_t(4)); }); });
(void)({ const Value t228410 = P15_95341; ({ const Value t228411[] = {TX(13416), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t228410, NM(202), SITE(143716), t228411, uint32_t(2)); }); });
(void)({ const Value t228412 = P15_95341; ({ const Value t228413[] = {TX(13417), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228412, NM(202), SITE(143717), t228413, uint32_t(2)); }); });
Value A3_95343 = ({ const Value t228414[] = {TX(13418)}; call(G.shut_4183, undefined, t228414, uint32_t(1)); });
(void)({ const Value t228415 = P15_95341; ({ const Value t228416[] = {A3_95343, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t228415, NM(202), SITE(143718), t228416, uint32_t(2)); }); });
(void)({ const Value t228417 = P15_95341; ({ const Value t228418[] = {A3_95343, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228417, NM(266), SITE(143719), t228418, uint32_t(4)); }); });
(void)({ const Value t228419 = P15_95341; ({ const Value t228420[] = {({ const Value t228421[] = {TX(13419)}; call(G.run4_4184, undefined, t228421, uint32_t(1)); }), Value(0.4), TX(263), Value(0.3)}; invoke(t228419, NM(204), SITE(143720), t228420, uint32_t(4)); }); });
{ double x_95348 = (-70.0);
for (; (x_95348 < 27.0); (void)(x_95348 = (x_95348 + 5.6))) {
{
(void)({ const Value t228423 = P15_95341; ({ const Value t228424[] = {({ const Value t228425[] = {Value(x_95348), Value((-38.0)), Value(0.5)}; call(G.ov3_4185, undefined, t228425, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228423, NM(202), SITE(143721), t228424, uint32_t(2)); }); });
(void)({ const Value t228426 = P15_95341; ({ const Value t228427[] = {({ const Value t228428[] = {Value((x_95348 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov3_4185, undefined, t228428, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228426, NM(202), SITE(143722), t228427, uint32_t(2)); }); });
}
} }
for (Walk t228429(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t228429.next();) { const Value t228430 = listOf(t228429.now()); Value x_95349 = element(t228430, 0.0); Value y_95350 = element(t228430, 1.0);
(void)({ const Value t228431 = P15_95341; ({ const Value t228432[] = {({ const Value t228433[] = {x_95349, y_95350, Value(0.5)}; call(G.ov3_4185, undefined, t228433, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228431, NM(202), SITE(143723), t228432, uint32_t(2)); }); });
}
(void)({ const Value t228434 = P15_95341; ({ const Value t228435[] = {({ const Value t228436[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4185, undefined, t228436, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t228434, NM(202), SITE(143724), t228435, uint32_t(2)); }); });
(void)({ const Value t228437 = P15_95341; ({ const Value t228438[] = {({ const Value t228439[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4185, undefined, t228439, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228437, NM(266), SITE(143725), t228438, uint32_t(4)); }); });
{ double i_95351 = 0.0;
for (; (i_95351 < 6.0); (i_95351 = (i_95351 + 1.0))) {
{
double t_95352 = ((i_95351 * M_PI) / 3.0);
(void)({ const Value t228441 = P15_95341; ({ const Value t228442[] = {({ const Value t228443[] = {Value((30.6 + (std::cos(t_95352) * 2.7))), Value(((-42.8) + (std::sin(t_95352) * 2.7))), Value(0.6)}; call(G.ov3_4185, undefined, t228443, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t228441, NM(202), SITE(143726), t228442, uint32_t(2)); }); });
}
} }
(void)({ const Value t228444 = P15_95341; ({ const Value t228445[] = {({ const Value t228446[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov3_4185, undefined, t228446, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t228444, NM(202), SITE(143727), t228445, uint32_t(2)); }); });
Value H6_95344 = ({ const Value t228447[] = {TX(13420)}; call(G.shut_4183, undefined, t228447, uint32_t(1)); });
(void)({ const Value t228448 = P15_95341; ({ const Value t228449[] = {H6_95344, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228448, NM(202), SITE(143728), t228449, uint32_t(2)); }); });
(void)({ const Value t228450 = P15_95341; ({ const Value t228451[] = {H6_95344, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t228450, NM(266), SITE(143729), t228451, uint32_t(4)); }); });
(void)({ const Value t228452 = P15_95341; ({ const Value t228453[] = {({ const Value t228454[] = {TX(13421)}; call(G.run4_4184, undefined, t228454, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t228452, NM(204), SITE(143730), t228453, uint32_t(4)); }); });
Value X_95345 = ({ const Value t228455[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_4186, undefined, t228455, uint32_t(5)); });
(void)({ const Value t228456 = P15_95341; ({ const Value t228457[] = {X_95345, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t228456, NM(202), SITE(143731), t228457, uint32_t(2)); }); });
(void)({ const Value t228458 = P15_95341; ({ const Value t228459[] = {X_95345, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t228458, NM(204), SITE(143732), t228459, uint32_t(4)); }); });
(void)({ const Value t228460 = P15_95341; ({ const Value t228461[] = {({ const Value t228462[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4185, undefined, t228462, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228460, NM(202), SITE(143733), t228461, uint32_t(2)); }); });
(void)({ const Value t228463 = P15_95341; ({ const Value t228464[] = {({ const Value t228465[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4185, undefined, t228465, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t228463, NM(202), SITE(143734), t228464, uint32_t(2)); }); });
Value R5_95346 = ({ const Value t228466[] = {TX(13422)}; call(G.shut_4183, undefined, t228466, uint32_t(1)); });
(void)({ const Value t228467 = P15_95341; ({ const Value t228468[] = {R5_95346, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t228467, NM(202), SITE(143735), t228468, uint32_t(2)); }); });
(void)({ const Value t228469 = P15_95341; ({ const Value t228470[] = {R5_95346, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t228469, NM(266), SITE(143736), t228470, uint32_t(4)); }); });
(void)({ const Value t228471[] = {P15_95341, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228471, uint32_t(5)); });
(void)({ const Value t228472[] = {P15_95341, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228472, uint32_t(5)); });
(void)({ const Value t228473[] = {P15_95341, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4340, undefined, t228473, uint32_t(5)); });
(void)({ const Value t228474[] = {P15_95341, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228474, uint32_t(5)); });
(void)({ const Value t228475[] = {P15_95341, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4340, undefined, t228475, uint32_t(5)); });
for (Walk t228476(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t228476.next();) { Value x_95353 = t228476.now();
(void)({ const Value t228477[] = {P15_95341, x_95353, Value((-33.4))}; call(G.flick2_4341, undefined, t228477, uint32_t(3)); });
}
for (Walk t228478(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t228478.next();) { const Value t228479 = listOf(t228478.now()); Value x_95354 = element(t228479, 0.0); Value y_95355 = element(t228479, 1.0); Value w_95356 = element(t228479, 2.0);
{
(void)({ const Value t228480 = P15_95341; ({ const Value t228481[] = {({ const Value t228482[] = {Value((num(x_95354) - (num(w_95356) / 2.0))), Value((num(y_95355) - 0.55)), w_95356, Value(1.1), Value(0.2)}; call(G.box6_4186, undefined, t228482, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t228480, NM(202), SITE(143737), t228481, uint32_t(3)); }); });
(void)({ const Value t228483 = P15_95341; ({ const Value t228484[] = {glue({TX(260), Value(((num(x_95354) - (num(w_95356) / 2.0)) + 0.7)), TX(1), y_95355, TX(9422), Value((num(add(x_95354, Value((num(w_95356) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t228483, NM(204), SITE(143738), t228484, uint32_t(4)); }); });
}
}
(void)({ const Value t228485[] = {P15_95341, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_4339, undefined, t228485, uint32_t(2)); });
(void)({ const Value t228486 = P15_95341; ({ const Value t228487[] = {({ const Value t228488[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov3_4185, undefined, t228488, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228486, NM(202), SITE(143739), t228487, uint32_t(2)); }); });
(void)({ const Value t228489 = P15_95341; ({ const Value t228490[] = {({ const Value t228491[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov3_4185, undefined, t228491, uint32_t(3)); }), TX(242)}; invoke(t228489, NM(202), SITE(143740), t228490, uint32_t(2)); }); });
(void)({ const Value t228492 = P15_95341; ({ const Value t228493[] = {({ const Value t228494[] = {TX(13423)}; call(G.shut_4183, undefined, t228494, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228492, NM(202), SITE(143741), t228493, uint32_t(2)); }); });
(void)({ const Value t228495 = P15_95341; ({ const Value t228496[] = {TX(13424), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t228495, NM(204), SITE(143742), t228496, uint32_t(4)); }); });
(void)({ const Value t228497 = P15_95341; ({ const Value t228498[] = {TX(13425), Value(0.5), TX(263), Value(0.35)}; invoke(t228497, NM(204), SITE(143743), t228498, uint32_t(4)); }); });
Value K_95347 = ({ const Value t228499[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_4186, undefined, t228499, uint32_t(5)); });
(void)({ const Value t228500 = P15_95341; ({ const Value t228501[] = {K_95347, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t228500, NM(202), SITE(143744), t228501, uint32_t(2)); }); });
(void)({ const Value t228502 = P15_95341; ({ const Value t228503[] = {K_95347, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228502, NM(266), SITE(143745), t228503, uint32_t(4)); }); });
return undefined;
}
// draw 136428
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95656 = c[0]; Value L3_95657 = c[1]; Value X_95658 = c[2]; 
const Value t229402 = listOf(({ const Value t229401[] = {P15_95656, L3_95657, X_95658, made(SHAPE(2154), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_4355, undefined, t229401, uint32_t(4)); })); Value x_95659 = element(t229402, 0.0); Value y_95660 = element(t229402, 1.0);
for (Walk t229403(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t229403.next();) { Value e_95661 = t229403.now();
{
Value d_95662 = ({ const Value t229404[] = {Value(((num(x_95659) * num(add(e_95661, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_95659) * num(add(e_95661, Value(0.08)))) * 0.92)), Value((num(y_95660) - 5.0))}; call(G.two7_4364, undefined, t229404, uint32_t(4)); });
if (truthy(get(get(P15_95656, NM(143), SITE(143998)), NM(409), SITE(143999)))) {
{
if (truthy(e_95661)) {
(void)({ const Value t229405[] = {P15_95656, Value(((num(x_95659) * num(e_95661)) * 1.12)), Value(((num(x_95659) * num(e_95661)) * 0.92)), Value(6.0), Value((num(y_95660) - 5.0)), Value(1.5), Value((num(x_95659) * 0.085)), made(SHAPE(1573), {Value(10.0)})}; call(G.wing2_4353, undefined, t229405, uint32_t(8)); });
} else {
(void)({ const Value t229406[] = {P15_95656, Value(0.0), Value(0.0), Value(6.0), Value((num(y_95660) - 5.0)), Value(1.5), Value((num(x_95659) * 0.085)), made(SHAPE(1573), {Value(10.0)})}; call(G.wing2_4353, undefined, t229406, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t229407 = P15_95656; ({ const Value t229408[] = {d_95662, Value(1.5), TX(263), Value(0.24)}; invoke(t229407, NM(570), SITE(144000), t229408, uint32_t(4)); }); });
(void)({ const Value t229409[] = {P15_95656, ({ const Value t229410[] = {Value(((num(x_95659) * num(add(e_95661, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_95659) * num(add(e_95661, Value(0.16)))) * 0.92)), Value((num(y_95660) - 5.0))}; call(G.two7_4364, undefined, t229410, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim13_4354, undefined, t229409, uint32_t(4)); });
}
}
return undefined;
}
// cross4 136767
Value w16219(const Call& c) { (void)c;     Value a2_95870 = c[0]; Value b_95871 = c[1]; 
return listed({Value(({ double t229858 = ({ Value t229856 = element(a2_95870, 1.0); (num(t229856) * num(element(b_95871, 2.0))); }); (t229858 - ({ Value t229857 = element(a2_95870, 2.0); (num(t229857) * num(element(b_95871, 1.0))); })); })), Value(({ double t229861 = ({ Value t229859 = element(a2_95870, 2.0); (num(t229859) * num(element(b_95871, 0.0))); }); (t229861 - ({ Value t229860 = element(a2_95870, 0.0); (num(t229860) * num(element(b_95871, 2.0))); })); })), Value(({ double t229864 = ({ Value t229862 = element(a2_95870, 0.0); (num(t229862) * num(element(b_95871, 1.0))); }); (t229864 - ({ Value t229863 = element(a2_95870, 1.0); (num(t229863) * num(element(b_95871, 0.0))); })); }))});
}
// drop 138232
Value w16414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(153), SITE(145679)))) {
(void)({ const Value t231797 = get(self, NM(339), SITE(145680)); ({ const Value t231798[] = {get(self, NM(153), SITE(145681))}; invoke(t231797, NM(1070), SITE(145682), t231798, uint32_t(1)); }); });
}
(void)({ const Value t231799 = null; set(self, NM(153), t231799, SITE(145683)); t231799; });
(void)({ const Value t231800 = TX(2); set(self, NM(214), t231800, SITE(145684)); t231800; });
(void)({ const Value t231801 = null; set(self, NM(160), t231801, SITE(145685)); t231801; });
return undefined;
}
// sure 139318
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value o_97083 = c[0]; Value f3_97084 = c[1]; 
{ try {
return call(f3_97084, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t232745) { (void)t232745; Value e_97085 = t232745.v;
Value k_97086 = glue({get(o_97083, NM(164), SITE(146493))});
if (!truthy(({ const Value t232746 = G.told_4510; ({ const Value t232747[] = {k_97086}; invoke(t232746, NM(58), SITE(146494), t232747, uint32_t(1)); }); }))) {
{
(void)({ const Value t232748 = G.told_4510; ({ const Value t232749[] = {k_97086}; invoke(t232748, NM(241), SITE(146495), t232749, uint32_t(1)); }); });
(void)({ const Value t232750 = global(NM(2352), SITE(146496)); ({ const Value t232751[] = {TX(13548), k_97086, get(e_97085, NM(2667), SITE(146497))}; invoke(t232750, NM(32), SITE(146498), t232751, uint32_t(3)); }); });
}
}
return null;
} }
}
// hex9 139744
Value w16507(const Call& c) { (void)c;     Value h4_97402 = c[0]; 
Value v_97403 = ({ const Value t233586[] = {({ const Value t233588 = Value(toStr(({ const Value t233587 = h4_97402; truthy(t233587) ? t233587 : TX(13497); }))); ({ const Value t233589[] = {Value(1.0), Value(7.0)}; invoke(t233588, NM(232), SITE(147311), t233589, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(147310)), undefined, t233586, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_97403)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_97403)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_97403)) & i32(255.0)))});
}
// bare6 139765
Value f16511(double X_97424, Value shut3_97416) { 
return ({ const Value t233669 = shut3_97416; ({ const Value t233670[] = {Value(function(w16512, "", 1, {Value(X_97424)}, 2))}; invoke(t233669, NM(56), SITE(147366), t233670, uint32_t(1)); }); });
}
// function 140153
Value w16527(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK12_4545, G.FAR12_4546});
}
// wire 140322
Value w16556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97628 = c[0]; Value ahead3_97629 = c[1]; 
Value o_97630 = Value(object());
for (Keys t234103(st4_97628); t234103.next();) { Value k_97634 = t234103.now();
{
Value v_97635 = element(st4_97628, k_97634);
if (((equal(Value(kindOf(v_97635)), TX(1839)) || equal(Value(kindOf(v_97635)), TX(112))) || equal(Value(kindOf(v_97635)), TX(13564)))) {
(void)({ const Value t234104 = v_97635; put(o_97630, k_97634, t234104); t234104; });
}
}
}
Value W9_97631 = get(get(self, NM(4), SITE(147658)), NM(437), SITE(147659)); Value H6_97632 = (truthy(({ const Value t234107 = ahead3_97629; !truthy(t234107) ? t234107 : W9_97631; })) ? ({ const Value t234105 = W9_97631; ({ const Value t234106[] = {get(st4_97628, NM(78), SITE(147660)), get(st4_97628, NM(153), SITE(147661))}; invoke(t234105, NM(1255), SITE(147662), t234106, uint32_t(2)); }); }) : get(get(self, NM(1130), SITE(147663)), NM(151), SITE(147664))); Value here3_97633 = Value(object());
for (Walk t234108(G.AIR7_4558); t234108.next();) { Value k_97636 = t234108.now();
if (({ Value t234109 = element(H6_97632, k_97636); !equal(t234109, ({ 0.0; undefined; })); })) {
(void)({ const Value t234110 = element(H6_97632, k_97636); put(here3_97633, k_97636, t234110); t234110; });
}
}
if (truthy(get(st4_97628, NM(437), SITE(147665)))) {
(void)({ const Value t234111 = get(st4_97628, NM(437), SITE(147666)); set(o_97630, NM(437), t234111, SITE(147667)); t234111; });
}
if (truthy(get(st4_97628, NM(2954), SITE(147668)))) {
(void)({ const Value t234112 = get(st4_97628, NM(2954), SITE(147669)); set(o_97630, NM(2954), t234112, SITE(147670)); t234112; });
}
(void)({ const Value t234113 = here3_97633; set(o_97630, NM(151), t234113, SITE(147671)); t234113; });
(void)({ const Value t234118 = (truthy(W9_97631) ? made(SHAPE(2225), {({ const Value t234114 = get(W9_97631, NM(57), SITE(147672)); truthy(t234114) ? t234114 : TX(2); }), ({ const Value t234115 = get(W9_97631, NM(577), SITE(147673)); truthy(t234115) ? t234115 : TX(2); }), (truthy(ahead3_97629) ? Value(1.0) : ({ const Value t234116 = get(W9_97631, NM(569), SITE(147674)); !t234116.none() ? t234116 : Value(1.0); })), ({ Obj* t234117 = object(1); copyInto(t234117, get(W9_97631, NM(2955), SITE(147675))); Value{t234117}; })}) : made(SHAPE(2225), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_97630, NM(347), t234118, SITE(147676)); t234118; });
return o_97630;
}
// end 140343
Value w16558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t234126 = get(self, NM(1731), SITE(147686)); invoke(t234126, NM(76), SITE(147687), nullptr, uint32_t(0)); });
(void)({ Value t234128; t234128 = ({ const Value t234131 = ({ const Value t234129 = get(get(self, NM(339), SITE(147688)), NM(266), SITE(147689)); ({ const Value t234130[] = {TX(6532)}; invoke(t234129, NM(2656), SITE(147690), t234130, uint32_t(1)); }); }); if (t234131.none()) goto L234127; invoke(t234131, NM(2659), SITE(147691), nullptr, uint32_t(0)); }); L234127: t234128; });
return undefined;
}
// body 141037
Value w16622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_98034 = c[0]; Value p_98035 = c[1]; Value a2_98036 = c[2]; Value pitch_98037 = c[3]; Value roll4_98038 = c[4]; Value lamps3_98039 = c[5]; Value K_98040 = c[6]; Value L3_98041 = c[7]; Value cheap_98042 = c[8]; Value bent2_98043 = c[9]; Value who3_98044 = c[10]; 
Value gl_98045 = get(self, NM(339), SITE(148994)); Value g_98046 = get(gl_98045, NM(266), SITE(148995)); Value e_98047 = get(self, NM(954), SITE(148996)); Value at15_98048 = listed({Value(({ Value t235527 = element(p_98035, 0.0); (num(t235527) - num(element(e_98047, 0.0))); })), Value(({ Value t235528 = element(p_98035, 1.0); (num(t235528) - num(element(e_98047, 1.0))); })), Value(({ Value t235529 = element(p_98035, 2.0); (num(t235529) - num(element(e_98047, 2.0))); }))}); Value turn6_98049 = ({ const Value t235530[] = {a2_98036, pitch_98037, roll4_98038}; call(G.turnOf2_4021, undefined, t235530, uint32_t(3)); }); Value sun_98050 = get(get(K_98040, NM(347), SITE(148997)), NM(292), SITE(148998));
if (truthy(get(self, NM(12), SITE(148999)))) {
{ double i_98053 = 0.0;
for (; (i_98053 < 3.0); (i_98053 = (i_98053 + 1.0))) {
(void)({ const Value t235532 = turn6_98049; const Value t235533 = Value(i_98053); const Value t235534 = element(t235532, t235533); const double t235535 = (num(t235534) * (-1.0)); put(t235532, t235533, Value(t235535)); t235535; });
} }
}
if (!equal(cheap_98042, Value(2.0))) {
{
(void)({ const Value t235536 = self; ({ const Value t235537[] = {at15_98048, turn6_98049, sh3_98034, Value((0.34 + (0.3 * num(get(L3_98041, NM(292), SITE(149000))))))}; invoke(t235536, NM(341), SITE(149001), t235537, uint32_t(4)); }); });
}
}
if (equal(cheap_98042, Value(3.0))) {
return undefined;
}
Value po_98051 = ({ const Value t235539 = self; Value t235538 = get(t235539, NM(3201), SITE(149002)); if (!truthy(t235538)) { t235538 = ({ const Value t235540[] = {Value(16.0)}; construct(global(NM(540), SITE(149004)), t235540, uint32_t(1)); }); set(t235539, NM(3201), t235538, SITE(149003)); } t235538; });
Value pc_98052 = ({ const Value t235542 = self; Value t235541 = get(t235542, NM(3464), SITE(149005)); if (!truthy(t235541)) { t235541 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t235542, NM(3464), t235541, SITE(149006)); } t235541; });
(void)({ const Value t235543 = po_98051; ({ const Value t235544[] = {Value(0.0)}; invoke(t235543, NM(182), SITE(149007), t235544, uint32_t(1)); }); });
(void)({ const Value t235545 = self; ({ const Value t235546[] = {at15_98048, po_98051, pc_98052, L3_98041, cheap_98042, Value(equal(sh3_98034, ({ Value t235548; t235548 = ({ const Value t235549 = get(get(self, NM(1121), SITE(149008)), NM(994), SITE(149009)); if (t235549.none()) goto L235547; get(t235549, NM(254), SITE(149010)); }); L235547: t235548; }))), (truthy(({ const Value t235552 = get(sh3_98034, NM(573), SITE(149012)); !truthy(t235552) ? t235552 : Value(!truthy(cheap_98042)); })) ? ({ const Value t235550 = self; ({ const Value t235551[] = {at15_98048}; invoke(t235550, NM(3465), SITE(149011), t235551, uint32_t(1)); }); }) : Value(0.0))}; invoke(t235545, NM(3466), SITE(149013), t235546, uint32_t(7)); }); });
(void)({ const Value t235553 = gl_98045; ({ const Value t235554[] = {get(sh3_98034, NM(1358), SITE(149014))}; invoke(t235553, NM(1063), SITE(149015), t235554, uint32_t(1)); }); });
(void)({ const Value t235555 = gl_98045; ({ const Value t235556[] = {TX(2596), made(SHAPE(2243), {Value(0.0), turn6_98049, ({ const Value t235560 = ({ Value t235558; t235558 = ({ const Value t235559 = bent2_98043; if (t235559.none()) goto L235557; get(t235559, NM(126), SITE(149016)); }); L235557: t235558; }); truthy(t235560) ? t235560 : G.NONE8_4561; }), ({ const Value t235564 = ({ Value t235562; t235562 = ({ const Value t235563 = bent2_98043; if (t235563.none()) goto L235561; get(t235563, NM(127), SITE(149017)); }); L235561: t235562; }); truthy(t235564) ? t235564 : G.NONE8_4561; }), po_98051, pc_98052, Value(1.0), Value(1.0), get(sh3_98034, NM(6), SITE(149018)), get(sh3_98034, NM(611), SITE(149019)), lamps3_98039, get(sh3_98034, NM(1685), SITE(149020)), listed({Value(({ double t235565 = std::sin(num(get(sun_98050, NM(353), SITE(149021)))); (t235565 * std::cos(num(get(sun_98050, NM(350), SITE(149022))))); })), Value(Jmax(0.05, std::sin(num(get(sun_98050, NM(350), SITE(149023)))))), Value(({ double t235566 = (-std::cos(num(get(sun_98050, NM(353), SITE(149024))))); (t235566 * std::cos(num(get(sun_98050, NM(350), SITE(149025))))); }))}), get(L3_98041, NM(292), SITE(149026)), Value((equal(cheap_98042, Value(2.0)) ? 0.0 : 1.0)), get(sh3_98034, NM(203), SITE(149027)), Value(5.0), G.NONE8_4561, get(self, NM(2276), SITE(149028)), get(self, NM(802), SITE(149029)), (truthy(get(sh3_98034, NM(573), SITE(149031))) ? ({ const Value t235567 = self; ({ const Value t235568[] = {at15_98048, turn6_98049, who3_98044}; invoke(t235567, NM(3470), SITE(149030), t235568, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t235555, NM(760), SITE(149032), t235556, uint32_t(2)); }); });
if (truthy(({ const Value t235573 = ({ const Value t235569 = get(sh3_98034, NM(826), SITE(149033)); !truthy(t235569) ? t235569 : element(get(self, NM(3439), SITE(149034)), 0.0); }); !truthy(t235573) ? t235573 : Value(equal(sh3_98034, ({ Value t235571; t235571 = ({ const Value t235572 = get(get(self, NM(1121), SITE(149035)), NM(994), SITE(149036)); if (t235572.none()) goto L235570; get(t235572, NM(254), SITE(149037)); }); L235570: t235571; }))); }))) {
{
(void)({ const Value t235574 = gl_98045; ({ const Value t235575[] = {TX(13581), get(self, NM(3439), SITE(149038))}; invoke(t235574, NM(200), SITE(149039), t235575, uint32_t(2)); }); });
(void)({ const Value t235576 = gl_98045; ({ const Value t235577[] = {TX(4661), get(sh3_98034, NM(826), SITE(149040))}; invoke(t235576, NM(200), SITE(149041), t235577, uint32_t(2)); }); });
(void)({ const Value t235578 = gl_98045; ({ const Value t235579[] = {TX(13582), get(get(gl_98045, NM(3438), SITE(149042)), NM(348), SITE(149043))}; invoke(t235578, NM(200), SITE(149044), t235579, uint32_t(2)); }); });
}
}
(void)({ const Value t235580 = gl_98045; ({ const Value t235581[] = {TX(642), at15_98048}; invoke(t235580, NM(200), SITE(149045), t235581, uint32_t(2)); }); });
if ((!truthy(get(sh3_98034, NM(573), SITE(149046))) && !truthy(cheap_98042))) {
{
(void)({ const Value t235582 = g_98046; ({ const Value t235583[] = {get(g_98046, NM(3373), SITE(149047))}; invoke(t235582, NM(1737), SITE(149048), t235583, uint32_t(1)); }); });
(void)({ const Value t235584 = g_98046; ({ const Value t235585[] = {(truthy(get(self, NM(12), SITE(149051))) ? get(g_98046, NM(3471), SITE(149049)) : get(g_98046, NM(3472), SITE(149050)))}; invoke(t235584, NM(3473), SITE(149052), t235585, uint32_t(1)); }); });
(void)({ const Value t235586 = gl_98045; ({ const Value t235587[] = {get(sh3_98034, NM(1797), SITE(149053))}; invoke(t235586, NM(334), SITE(149054), t235587, uint32_t(1)); }); });
(void)({ const Value t235588 = g_98046; ({ const Value t235589[] = {get(g_98046, NM(3373), SITE(149055))}; invoke(t235588, NM(1899), SITE(149056), t235589, uint32_t(1)); }); });
}
}
(void)({ const Value t235590 = gl_98045; ({ const Value t235591[] = {TX(840), Value(0.0)}; invoke(t235590, NM(200), SITE(149057), t235591, uint32_t(2)); }); });
(void)({ const Value t235592 = gl_98045; ({ const Value t235593[] = {get(sh3_98034, NM(1797), SITE(149058))}; invoke(t235592, NM(334), SITE(149059), t235593, uint32_t(1)); }); });
return undefined;
}
// function 141417
Value w16690(const Call& c) { (void)c;     Value p_98457 = c[0]; 
return element(p_98457, 1.0);
}
// door 142879
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98728 = c[0]; 
(void)({ const Value t238096 = D10_98728; ({ const Value t238097[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t238096, NM(204), SITE(150359), t238097, uint32_t(4)); }); });
Value I2_98729 = TX(13834);
(void)({ const Value t238098 = D10_98728; ({ const Value t238099[] = {I2_98729, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t238098, NM(202), SITE(150360), t238099, uint32_t(2)); }); });
{ double h4_98730 = 10.0;
for (; (h4_98730 < 40.0); (void)(h4_98730 = (h4_98730 + 2.4))) {
(void)({ const Value t238101 = D10_98728; ({ const Value t238102[] = {listed({listed({Value(5.0), Value(h4_98730)}), listed({Value(60.0), Value(h4_98730)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t238101, NM(204), SITE(150361), t238102, uint32_t(4)); }); });
} }
(void)({ const Value t238103 = D10_98728; ({ const Value t238104[] = {I2_98729, Value(0.4), TX(242), Value(0.8)}; invoke(t238103, NM(48), SITE(150362), t238104, uint32_t(4)); }); });
(void)({ const Value t238105 = D10_98728; ({ const Value t238106[] = {({ const Value t238107 = D10_98728; ({ const Value t238108[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t238107, NM(113), SITE(150363), t238108, uint32_t(5)); }); }), TX(2619), Value(0.9), Value(1.2)}; invoke(t238105, NM(202), SITE(150364), t238106, uint32_t(4)); }); });
(void)({ const Value t238109 = D10_98728; ({ const Value t238110[] = {({ const Value t238111 = D10_98728; ({ const Value t238112[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t238111, NM(113), SITE(150365), t238112, uint32_t(5)); }); }), TX(363), Value(0.95), Value(1.0)}; invoke(t238109, NM(202), SITE(150366), t238110, uint32_t(4)); }); });
(void)({ const Value t238113 = D10_98728; ({ const Value t238114[] = {({ const Value t238115 = D10_98728; ({ const Value t238116[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t238115, NM(113), SITE(150367), t238116, uint32_t(5)); }); }), TX(242), Value(0.8), Value(1.0)}; invoke(t238113, NM(202), SITE(150368), t238114, uint32_t(4)); }); });
(void)({ const Value t238117 = D10_98728; ({ const Value t238118[] = {TX(13835), Value(1.0), TX(363), Value(1.0), Value(2.4)}; invoke(t238117, NM(204), SITE(150369), t238118, uint32_t(5)); }); });
(void)({ const Value t238119 = D10_98728; ({ const Value t238120[] = {TX(13836), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t238119, NM(204), SITE(150370), t238120, uint32_t(5)); }); });
(void)({ const Value t238121 = D10_98728; ({ const Value t238122[] = {TX(13837), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t238121, NM(204), SITE(150371), t238122, uint32_t(5)); }); });
(void)({ const Value t238123[] = {D10_98728, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4587, undefined, t238123, uint32_t(4)); });
(void)({ const Value t238124[] = {D10_98728, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4588, undefined, t238124, uint32_t(5)); });
return undefined;
}
// health 143032
Value w16797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// lowest 143164
Value w16814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98857 = c[0]; Value box10_98858 = c[1]; Value k_98859 = c[2]; Value q2_98860 = c[3]; 
Value D10_98861 = ({ const Value t238391[] = {i_98857, get(element(G.ENDS2_4370, i_98857), NM(1489), SITE(150581))}; call(G.chief_228, undefined, t238391, uint32_t(2)); }); Value f3_98862 = ({ const Value t238392 = get(q2_98860, NM(450), SITE(150582)); truthy(t238392) ? t238392 : Value(function(w16815, "", 0, {}, 2)); }); Value m3_98863 = ({ const Value t238393[] = {i_98857, box10_98858, k_98859}; call(G.aside4_4598, undefined, t238393, uint32_t(3)); });
double y_98864 = (-INFINITY);
for (Walk t238394(({ Arr* t238396 = array(2); t238396->push(listed({get(D10_98861, NM(7), SITE(150583)), get(D10_98861, NM(8), SITE(150584)), get(D10_98861, NM(158), SITE(150585))})); spread(t238396, ({ const Value t238397[] = {i_98857}; call(G.large_219, undefined, t238397, uint32_t(1)); })); Value{t238396}; })); t238394.next();) { const Value t238395 = listOf(t238394.now()); Value cx_98865 = element(t238395, 0.0); Value cy_98866 = element(t238395, 1.0); Value r_98867 = element(t238395, 2.0);
(void)(y_98864 = ({ double t238403 = y_98864; Jmax(t238403, ({ double t238402 = ((num(r_98867) - num(cy_98866)) * num(k_98859)); (t238402 - ({ Value t238401 = get(box10_98858, NM(203), SITE(150586)); (num(t238401) * num(({ const Value t238398[] = {Value((0.5 + ({ double t238399 = (((num(cx_98865) - num(r_98867)) - num(m3_98863)) * num(k_98859)); (t238399 / num(get(box10_98858, NM(4), SITE(150587)))); }))), Value((0.5 + ({ double t238400 = ((num(add(cx_98865, r_98867)) - num(m3_98863)) * num(k_98859)); (t238400 / num(get(box10_98858, NM(4), SITE(150588)))); })))}; call(f3_98862, undefined, t238398, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_98860, NM(93), SITE(150589)))) {
for (Walk t238404(({ const Value t238406[] = {i_98857, get(element(G.ENDS2_4370, i_98857), NM(1489), SITE(150590))}; call(G.small_223, undefined, t238406, uint32_t(2)); })); t238404.next();) { const Value t238405 = listOf(t238404.now()); Value a2_98868 = element(t238405, 0.0); Value b_98869 = element(t238405, 1.0); Value low9_98870 = element(t238405, 2.0);
(void)(y_98864 = ({ double t238412 = y_98864; Jmax(t238412, ({ double t238411 = ((-num(low9_98870)) * num(k_98859)); (t238411 - ({ Value t238410 = get(box10_98858, NM(203), SITE(150591)); (num(t238410) * num(({ const Value t238407[] = {Value((0.5 + ({ double t238408 = ((num(a2_98868) - num(m3_98863)) * num(k_98859)); (t238408 / num(get(box10_98858, NM(4), SITE(150592)))); }))), Value((0.5 + ({ double t238409 = ((num(b_98869) - num(m3_98863)) * num(k_98859)); (t238409 / num(get(box10_98858, NM(4), SITE(150593)))); })))}; call(f3_98862, undefined, t238407, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_98864);
}
// function 143371
Value w16833(const Call& c) { (void)c;   const Value b_98974 = c.fn->held_()[0]; const Value t_98975 = c.fn->held_()[1];  Value v_98976 = c[0]; Value i_98977 = c[1]; 
return add(v_98976, Value(((num(element(b_98974, i_98977)) - num(v_98976)) * num(t_98975))));
}
// sheet 143678
Value w16853(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_7318;
}
// blend 144360
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99319 = c[0]; 
(void)(f3_99319 = ({ const Value t239602[] = {f3_99319}; call(G.ease9_4649, undefined, t239602, uint32_t(1)); }));
Value s2_99320 = get(self, NM(78), SITE(151523)); Value o_99321 = get(self, NM(143), SITE(151524)); Value n3_99322 = get(self, NM(146), SITE(151525));
if (less(f3_99319, Value(1.0), 3)) {
(void)({ const Value t239603 = s2_99320; ({ const Value t239604[] = {n3_99322}; invoke(t239603, NM(200), SITE(151526), t239604, uint32_t(1)); }); });
} else {
{
{ double i_99323 = 0.0;
for (; ({ double t239606 = i_99323; (t239606 < G.N7_4679); }); (i_99323 = (i_99323 + 1.0))) {
(void)({ double t239611 = i_99323; ({ const Value t239610 = ({ Value t239609 = element(o_99321, i_99323); add(t239609, Value(({ double t239608 = ({ Value t239607 = element(n3_99322, i_99323); (num(t239607) - num(element(o_99321, i_99323))); }); (t239608 * num(f3_99319)); }))); }); put(s2_99320, Value(t239611), t239610); t239610; }); });
} }
(void)({ double t239613 = G.N7_4679; ({ const Value t239612 = (less(f3_99319, Value(0.5), 1) ? element(n3_99322, G.N7_4679) : Value(0.0)); put(s2_99320, Value(t239613), t239612); t239612; }); });
}
}
return undefined;
}
// has6 144700
Value w16928(const Call& c) { Globals& G = *now_; (void)c;     Value w_99376 = c[0]; 
return ({ const Value t239661[] = {Value(function(w16929, "", 1, {w_99376}, 2))}; call(G.call2_4702, undefined, t239661, uint32_t(1)); });
}
// event 144875
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99429 = c[0]; Value t239864 = c[1]; if (t239864.undef()) t239864 = Value(0.0); Value a2_99430 = t239864; Value t239865 = c[2]; if (t239865.undef()) t239865 = Value(0.0); Value b_99431 = t239865; 
if ((!truthy(get(self, NM(449), SITE(151801))) || !truthy(get(self, NM(3236), SITE(151802))))) {
return undefined;
}
Value g_99432 = get(self, NM(3236), SITE(151803)); Value x_99433 = get(self, NM(255), SITE(151804)); Value v_99434 = get(self, NM(188), SITE(151805)); Value t_99435 = get(self, NM(577), SITE(151806)); Value e0_99436 = get(get(self, NM(160), SITE(151807)), NM(1996), SITE(151808));
if (equal(e_99429, Value(15.0))) {
(void)({ const Value t239866 = self; ({ const Value t239867[] = {a2_99430}; invoke(t239866, NM(1002), SITE(151809), t239867, uint32_t(1)); }); });
}
if (equal(e_99429, Value(5.0))) {
(void)({ const Value t239868 = self; ({ const Value t239869[] = {({ const Value t239870 = b_99431; truthy(t239870) ? t239870 : Value(1.0); })}; invoke(t239868, NM(3549), SITE(151810), t239869, uint32_t(1)); }); });
}
if (equal(e_99429, Value(6.0))) {
(void)({ const Value t239871 = self; ({ const Value t239872[] = {({ const Value t239873 = b_99431; truthy(t239873) ? t239873 : Value(1.0); })}; invoke(t239871, NM(3550), SITE(151811), t239872, uint32_t(1)); }); });
}
if (equal(e_99429, Value(25.0))) {
(void)({ const double t239874 = 0.0; set(self, NM(3528), Value(t239874), SITE(151812)); t239874; });
}
if (equal(e_99429, Value(23.0))) {
(void)({ const bool t239875 = true; set(self, NM(376), Value(t239875), SITE(151813)); t239875; });
}
if (equal(e_99429, Value(16.0))) {
(void)({ const Value t239876 = b_99431; set(self, NM(3541), t239876, SITE(151814)); t239876; });
}
if (equal(e_99429, Value(101.0))) {
(void)({ const bool t239877 = true; set(self, NM(2085), Value(t239877), SITE(151815)); t239877; });
}
if (equal(e_99429, Value(102.0))) {
(void)({ const bool t239878 = true; set(self, NM(2086), Value(t239878), SITE(151816)); t239878; });
}
if (truthy(({ const Value t239884 = ({ const Value t239882 = ({ const Value t239881 = ({ const Value t239880 = ({ const bool t239879 = less(e_99429, Value(100.0), 1); !t239879 ? Value(t239879) : get(self, NM(2409), SITE(151817)); }); !truthy(t239880) ? t239880 : Value(!truthy(lengthOf(get(self, NM(161), SITE(151818)), SITE(151819)))); }); !truthy(t239881) ? t239881 : Value(!truthy(get(self, NM(2060), SITE(151820)))); }); !truthy(t239882) ? t239882 : get(get(self, NM(2476), SITE(151821)), NM(676), SITE(151822)); }); !truthy(t239884) ? t239884 : Value(!truthy(({ const Value t239883 = get(self, NM(2748), SITE(151823)); !truthy(t239883) ? t239883 : Value(equal(get(get(self, NM(2748), SITE(151824)), NM(57), SITE(151825)), TX(13853))); }))); }))) {
(void)({ const Value t239885 = made(SHAPE(2267), {Value(0.0), (equal(e_99429, Value(101.0)) ? TX(13853) : TX(1291))}); set(self, NM(2748), t239885, SITE(151826)); t239885; });
}
if (equal(e_99429, Value(13.0))) {
(void)({ const Value t239886 = made(SHAPE(2268), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_99432, NM(1837), SITE(151827)), NM(8), SITE(151828)), Value(0.5), Value(1.0)}); set(self, NM(1837), t239886, SITE(151829)); t239886; });
}
if (equal(e_99429, Value(14.0))) {
(void)({ const Value t239887 = made(SHAPE(2269), {Value(0.0), Value(true), Value((num(add(x_99433, get(get(g_99432, NM(1837), SITE(151830)), NM(7), SITE(151831)))) - 3.0)), Value(1.4), Value((num(v_99434) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1837), t239887, SITE(151832)); t239887; });
}
if (equal(e_99429, Value(19.0))) {
(void)({ const double t239888 = 1.0; set(self, NM(223), Value(t239888), SITE(151833)); t239888; });
}
if (truthy(({ const Value t239890 = ({ const bool t239889 = equal(e_99429, Value(7.0)); !t239889 ? Value(t239889) : get(get(self, NM(3526), SITE(151834)), NM(2195), SITE(151835)); }); !truthy(t239890) ? t239890 : Value(less(get(get(get(self, NM(3526), SITE(151836)), NM(2195), SITE(151837)), NM(2129), SITE(151838)), Value(0.0), 1)); }))) {
(void)({ const double t239891 = 1.0; set(self, NM(3536), Value(t239891), SITE(151839)); t239891; });
}
if (equal(e_99429, Value(20.0))) {
{
(void)({ const double t239892 = 1.6; set(self, NM(223), Value(t239892), SITE(151840)); t239892; });
{ double n3_99437 = 0.0;
for (; (n3_99437 < 9.0); (n3_99437 = (n3_99437 + 1.0))) {
(void)({ const Value t239894 = self; ({ const Value t239895[] = {Value(2.0), add(x_99433, e0_99436), Value((num(get(g_99432, NM(455), SITE(151841))) * 0.6)), add(v_99434, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t239894, NM(946), SITE(151842), t239895, uint32_t(7)); }); });
} }
(void)({ const Value t239896 = get(self, NM(2476), SITE(151843)); const Value t239898 = get(t239896, NM(3548), SITE(151844)); const double t239899 = (num(t239898) - 0.5); set(t239896, NM(3548), Value(t239899), SITE(151845)); t239899; });
}
}
if ((equal(e_99429, Value(21.0)) && less(({ const Value t239900 = get(t_99435, NM(2540), SITE(151846)); !t239900.none() ? t239900 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_99438 = 0.0;
for (; (n3_99438 < 5.0); (n3_99438 = (n3_99438 + 1.0))) {
(void)({ const Value t239902 = self; ({ const Value t239903[] = {Value((truthy(get(get(self, NM(3526), SITE(151847)), NM(2100), SITE(151848))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t239902, NM(3552), SITE(151849), t239903, uint32_t(3)); }); });
} }
}
if (equal(e_99429, Value(22.0))) {
(void)({ const Value t239904 = get(self, NM(2476), SITE(151850)); const Value t239906 = get(t239904, NM(3548), SITE(151851)); const Value t239907 = add(t239906, Value(((equal(get(self, NM(1925), SITE(151852)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t239904, NM(3548), t239907, SITE(151853)); t239907; });
}
if ((equal(e_99429, Value(2.0)) || equal(e_99429, Value(3.0)))) {
(void)({ const Value t239908 = get(self, NM(2476), SITE(151854)); const Value t239910 = get(t239908, NM(3548), SITE(151855)); const Value t239911 = add(t239910, Value((0.25 * num(call(G.bi_3855, undefined, nullptr, uint32_t(0)))))); set(t239908, NM(3548), t239911, SITE(151856)); t239911; });
}
if (truthy(({ const bool t239912 = equal(e_99429, Value(24.0)); !t239912 ? Value(t239912) : get(self, NM(1014), SITE(151857)); }))) {
{
(void)({ const Value t239913 = made(SHAPE(2270), {Value(0.0), Value((equal(get(self, NM(1925), SITE(151858)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2149), t239913, SITE(151859)); t239913; });
Value wx_99439 = add(x_99433, (truthy(get(get(self, NM(2149), SITE(151862)), NM(54), SITE(151863))) ? get(g_99432, NM(387), SITE(151860)) : get(g_99432, NM(727), SITE(151861)))); double s2_99440 = Jmax(4.0, std::fabs(num(({ const Value t239914 = get(self, NM(3553), SITE(151864)); truthy(t239914) ? t239914 : Value(0.0); }))));
{ double n3_99441 = 0.0;
for (; (n3_99441 < 12.0); (n3_99441 = (n3_99441 + 1.0))) {
(void)({ const Value t239916 = self; ({ const Value t239917[] = {get(G.BIT_3862, NM(1205), SITE(151865)), Value(({ double t239918 = (num(wx_99439) - 0.1); (t239918 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t239920 = ((-s2_99440) * num(({ const Value t239919[] = {Value(0.03), Value(0.24)}; call(G.between3_3856, undefined, t239919, uint32_t(2)); }))); (t239920 + ((n3_99441 > 8.0) ? (s2_99440 * 0.25) : 0.0)); })), ({ const Value t239921[] = {Value(1.0), Value(5.5)}; call(G.between3_3856, undefined, t239921, uint32_t(2)); }), ((n3_99441 < 2.0) ? ({ const Value t239922[] = {Value(0.48), Value(0.66)}; call(G.between3_3856, undefined, t239922, uint32_t(2)); }) : ((n3_99441 < 5.0) ? ({ const Value t239923[] = {Value(0.2), Value(0.32)}; call(G.between3_3856, undefined, t239923, uint32_t(2)); }) : ({ const Value t239924[] = {Value(0.06), Value(0.13)}; call(G.between3_3856, undefined, t239924, uint32_t(2)); }))), Value(((n3_99441 < 5.0) ? 0.05 : 0.04))}; invoke(t239916, NM(3237), SITE(151866), t239917, uint32_t(7)); }); });
} }
{ double n3_99442 = 0.0;
for (; (n3_99442 < 12.0); (n3_99442 = (n3_99442 + 1.0))) {
(void)({ const Value t239926 = self; ({ const Value t239927[] = {Value(0.0), wx_99439, Value(0.2), Value((-num(({ const Value t239928[] = {Value(0.0), Value(3.0)}; call(G.between3_3856, undefined, t239928, uint32_t(2)); })))), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239926, NM(946), SITE(151867), t239927, uint32_t(6)); }); });
} }
(void)({ const Value t239929 = get(self, NM(2476), SITE(151868)); const Value t239931 = get(t239929, NM(3548), SITE(151869)); const Value t239932 = add(t239931, Value(0.5)); set(t239929, NM(3548), t239932, SITE(151870)); t239932; });
(void)({ const Value t239933 = get(self, NM(2476), SITE(151871)); const Value t239935 = get(t239933, NM(3547), SITE(151872)); const double t239936 = (num(t239935) - 0.4); set(t239933, NM(3547), Value(t239936), SITE(151873)); t239936; });
}
} else {
if (equal(e_99429, Value(24.0))) {
{
(void)({ const Value t239937 = made(SHAPE(2270), {Value(0.0), Value((equal(get(self, NM(1925), SITE(151874)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2149), t239937, SITE(151875)); t239937; });
Value wx_99443 = add(x_99433, (truthy(get(get(self, NM(2149), SITE(151878)), NM(54), SITE(151879))) ? get(g_99432, NM(387), SITE(151876)) : get(g_99432, NM(727), SITE(151877))));
{ double n3_99444 = 0.0;
for (; (n3_99444 < 10.0); (n3_99444 = (n3_99444 + 1.0))) {
(void)({ const Value t239939 = self; ({ const Value t239940[] = {get(G.BIT_3862, NM(1205), SITE(151880)), add(wx_99443, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_99434) * num(({ const Value t239941[] = {Value(0.4), Value(0.95)}; call(G.between3_3856, undefined, t239941, uint32_t(2)); })))), ({ const Value t239942[] = {Value(1.0), Value(5.0)}; call(G.between3_3856, undefined, t239942, uint32_t(2)); }), ((n3_99444 < 2.0) ? ({ const Value t239943[] = {Value(0.45), Value(0.7)}; call(G.between3_3856, undefined, t239943, uint32_t(2)); }) : ((n3_99444 < 5.0) ? ({ const Value t239944[] = {Value(0.18), Value(0.32)}; call(G.between3_3856, undefined, t239944, uint32_t(2)); }) : ({ const Value t239945[] = {Value(0.06), Value(0.13)}; call(G.between3_3856, undefined, t239945, uint32_t(2)); }))), Value(((n3_99444 < 5.0) ? 0.05 : 0.04))}; invoke(t239939, NM(3237), SITE(151881), t239940, uint32_t(7)); }); });
} }
{ double n3_99445 = 0.0;
for (; (n3_99445 < 12.0); (n3_99445 = (n3_99445 + 1.0))) {
(void)({ const Value t239947 = self; ({ const Value t239948[] = {Value(0.0), wx_99443, Value(0.2), Value(({ double t239949 = (num(v_99434) * 0.6); (t239949 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239947, NM(946), SITE(151882), t239948, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 145153
Value w16970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240519 = get(self, NM(2476), SITE(152220)); const Value t240521 = get(t240519, NM(3547), SITE(152221)); const double t240522 = (num(t240521) - 0.35); set(t240519, NM(3547), Value(t240522), SITE(152222)); t240522; });
(void)({ const Value t240523 = get(self, NM(2476), SITE(152223)); const Value t240525 = get(t240523, NM(3548), SITE(152224)); const double t240526 = (num(t240525) - 0.3); set(t240523, NM(3548), Value(t240526), SITE(152225)); t240526; });
return undefined;
}
// stripes 145340
Value w16983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99680 = c[0]; Value s2_99681 = c[1]; Value o_99682 = c[2]; 
bool bike2_99683 = equal(get(self, NM(57), SITE(152550)), TX(1555));
return made(SHAPE(2281), {get(self, NM(1887), SITE(152551)), s2_99681, o_99682, ({ const Value t240868 = get(t_99680, NM(3582), SITE(152552)); truthy(t240868) ? t240868 : Value(1.0); }), Value(bike2_99683)});
}
// blaze 147140
Value w17091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100728 = c[0]; Value q2_100729 = c[1]; Value time_100730 = c[2]; Value in__100731 = c[3]; 
Value f3_100732 = get(self, NM(1241), SITE(155038));
if (less(f3_100732, Value(0.02), 0)) {
return undefined;
}
double m3_100733 = 70.0; double W9_100734 = 256.0; double H6_100735 = 256.0;
(void)({ const Value t243658 = self; ({ const Value t243659[] = {A3_100728, TX(13899), Value(W9_100734), Value(H6_100735), Value(m3_100733), Value(function(w17092, "", 1, {Value(W9_100734), Value(H6_100735), Value(m3_100733), f3_100732, time_100730, self}, 2)), ({ const Value t243660 = self; ({ const Value t243661[] = {A3_100728, q2_100729, ({ const Value t243662 = self; invoke(t243662, NM(1917), SITE(155039), nullptr, uint32_t(0)); }), get(get(self, NM(254), SITE(155040)), NM(115), SITE(155041)), Value((({ Value t243667 = get(get(self, NM(160), SITE(155042)), NM(203), SITE(155043)); (num(t243667) * (0.52 - (0.2 * num(({ const Value t243666 = ({ Value t243664; t243664 = ({ const Value t243665 = get(get(self, NM(539), SITE(155044)), NM(2060), SITE(155045)); if (t243665.none()) goto L243663; get(t243665, NM(2974), SITE(155046)); }); L243663: t243664; }); truthy(t243666) ? t243666 : Value(0.0); }))))); }) - (4.0 / m3_100733)))}; invoke(t243660, NM(54), SITE(155047), t243661, uint32_t(5)); }); }), null, ({ const Value t243668 = in__100731; truthy(t243668) ? t243668 : Value(true); })}; invoke(t243658, NM(1730), SITE(155048), t243659, uint32_t(9)); }); });
return undefined;
}
// constructor 147305
Value w17102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_100759 = c[0]; 
(void)({ const Value t243709 = tour2_100759; set(self, NM(153), t243709, SITE(155089)); t243709; });
(void)({ const Value t243710 = null; set(self, NM(1425), t243710, SITE(155090)); t243710; });
(void)({ const double t243711 = 0.0; set(self, NM(164), Value(t243711), SITE(155091)); t243711; });
(void)({ const Value t243713 = ({ const Value t243712[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t243712, uint32_t(2)); }); set(self, NM(512), t243713, SITE(155092)); t243713; });
(void)({ const double t243714 = 0.0; set(self, NM(1311), Value(t243714), SITE(155093)); t243714; });
(void)({ const double t243715 = 0.0; set(self, NM(1595), Value(t243715), SITE(155094)); t243715; });
(void)({ const Value t243716 = construct(G.Cab_4613, nullptr, uint32_t(0)); set(self, NM(1489), t243716, SITE(155095)); t243716; });
(void)({ const Value t243717 = construct(G.Glass2_4625, nullptr, uint32_t(0)); set(self, NM(296), t243717, SITE(155096)); t243717; });
(void)({ const double t243718 = 0.0; set(self, NM(408), Value(t243718), SITE(155097)); t243718; });
return self;
}
// function 149514
Value w17329(const Call& c) { (void)c;     Value p_101531 = c[0]; 
return Value(!equal(get(p_101531, NM(3719), SITE(157952)), Value(2.0)));
}
// walking 149567
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101541 = get(get(self, NM(2831), SITE(158016)), NM(3697), SITE(158017)); Value W9_101542 = get(self, NM(595), SITE(158018));
if (less(get(self, NM(2216), SITE(158019)), Value(0.0), 1)) {
return ({ const Value t246597 = self; invoke(t246597, NM(3716), SITE(158020), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246598 = get(get(self, NM(577), SITE(158021)), NM(1002), SITE(158022)); !truthy(t246598) ? t246598 : get(get(self, NM(577), SITE(158023)), NM(2126), SITE(158024)); }))) {
return (truthy(({ const Value t246605 = ({ const Value t246601 = get(self, NM(474), SITE(158026)); ({ const Value t246602[] = {Value(function(w17333, "", 1, {}, 2))}; invoke(t246601, NM(56), SITE(158027), t246602, uint32_t(1)); }); }); truthy(t246605) ? t246605 : ({ const Value t246603 = get(self, NM(1396), SITE(158028)); ({ const Value t246604[] = {Value(function(w17334, "", 1, {}, 2))}; invoke(t246603, NM(56), SITE(158029), t246604, uint32_t(1)); }); }); })) ? null : ({ const Value t246599 = self; ({ const Value t246600[] = {Value(0.7), Value(2.0), TX(1306), made(SHAPE(2344), {Value(0.35), Value(0.5)})}; invoke(t246599, NM(3706), SITE(158025), t246600, uint32_t(4)); }); }));
}
if (truthy(({ const Value t246606 = get(get(self, NM(577), SITE(158030)), NM(1241), SITE(158031)); truthy(t246606) ? t246606 : get(get(self, NM(577), SITE(158032)), NM(1095), SITE(158033)); }))) {
return ({ const Value t246607 = self; invoke(t246607, NM(3716), SITE(158034), nullptr, uint32_t(0)); });
}
(void)({ const Value t246608 = self; ({ const Value t246609[] = {Value(0.8), Value(1.0), TX(1056), made(SHAPE(2344), {Value(0.4), Value(0.6)})}; invoke(t246608, NM(3706), SITE(158035), t246609, uint32_t(4)); }); });
(void)({ const Value t246610 = self; ({ const Value t246611[] = {Value(0.7), Value(1.0), ((less(e_101541, Value(1.0), 1) && less(W9_101542, Value(0.4), 1)) ? listed({TX(14123), TX(1306)}) : TX(1306)), made(SHAPE(2344), {Value(0.4), Value(4.0)})}; invoke(t246610, NM(3706), SITE(158036), t246611, uint32_t(4)); }); });
(void)({ const Value t246612 = self; ({ const Value t246613[] = {Value((num(W9_101542) * 0.5)), Value(1.0), listed({TX(1550), TX(14112), TX(1276)}), made(SHAPE(2341), {Value((7.0 + (2.0 * num(({ const Value t246614 = self; invoke(t246614, NM(1305), SITE(158037), nullptr, uint32_t(0)); })))))})}; invoke(t246612, NM(3706), SITE(158038), t246613, uint32_t(4)); }); });
return undefined;
}
// function 149735
Value w17347(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_101594 = c.fn->held_()[0];  Value k_101612 = c[0]; 
return ({ const Value t246938 = self; ({ const Value t246939[] = {k_101612, pri_101594}; invoke(t246938, NM(1635), SITE(158316), t246939, uint32_t(2)); }); });
}
// seated 149771
Value w17350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101620 = c[0]; 
return ({ const Value t246952 = get(self, NM(718), SITE(158328)); const Value t246953 = get(c2_101620, NM(696), SITE(158329)); Value t246951 = element(t246952, t246953); if (!truthy(t246951)) { t246951 = made(SHAPE(2352), {Value(({ double t246956 = (less(({ const Value t246954 = self; invoke(t246954, NM(1305), SITE(158330), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t246956 * (0.15 + (0.7 * num(({ const Value t246955 = self; invoke(t246955, NM(1305), SITE(158331), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t246957 = self; invoke(t246957, NM(1305), SITE(158332), nullptr, uint32_t(0)); })))))}); put(t246952, t246953, t246951); } t246951; });
}
// mix 150089
Value w17403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101773 = c[0]; Value dt_101774 = c[1]; 
if ((!truthy(({ const Value t247498 = self; invoke(t247498, NM(3739), SITE(158910), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(203), SITE(158911)), NM(2070), SITE(158912)), NM(550), SITE(158913)), TX(14137)))) {
return undefined;
}
(void)({ const Value t247499 = self; invoke(t247499, NM(3555), SITE(158914), nullptr, uint32_t(0)); });
Value here3_101775 = ({ const Value t247500 = self; invoke(t247500, NM(151), SITE(158915), nullptr, uint32_t(0)); }); Value S37_101776 = get(self, NM(3689), SITE(158916)); Value c2_101777 = get(self, NM(2070), SITE(158917)); Value a2_101778 = get(c2_101777, NM(3735), SITE(158918));
double x_101779 = (Jmax(0.0, (std::fabs((num(({ const Value t247501 = get(t_101773, NM(1819), SITE(158919)); truthy(t247501) ? t247501 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_101780 = Jmax(0.42, (1.0 / (1.0 + (x_101779 * x_101779)))); double loud_101781 = (truthy(get(t_101773, NM(2391), SITE(158923))) ? ({ Value t247508 = ({ const Value t247502[] = {Value(({ Value t247505 = ({ const Value t247503 = get(t_101773, NM(0), SITE(158920)); truthy(t247503) ? t247503 : Value(0.0); }); (num(t247505) / num(({ const Value t247504 = get(t_101773, NM(1922), SITE(158921)); truthy(t247504) ? t247504 : Value(7000.0); }))); }))}; call(G.lim2_4822, undefined, t247502, uint32_t(1)); }); (num(t247508) * (0.3 + (0.7 * num(({ const Value t247506[] = {({ const Value t247507 = get(t_101773, NM(2714), SITE(158922)); truthy(t247507) ? t247507 : Value(0.0); })}; call(G.lim2_4822, undefined, t247506, uint32_t(1)); }))))); }) : 0.0); bool talk3_101782 = less(({ const Value t247509 = get(t_101773, NM(2357), SITE(158924)); truthy(t247509) ? t247509 : Value(0.0); }), Value(0.0), 1); double open11_101783 = (equal(get(self, NM(881), SITE(158925)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t247511 = add(({ const Value t247510 = get(self, NM(406), SITE(158926)); truthy(t247510) ? t247510 : Value(0.0); }), dt_101774); set(self, NM(406), t247511, SITE(158927)); t247511; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t247512 = 0.0; set(self, NM(406), Value(t247512), SITE(158928)); t247512; });
(void)({ const double t247514 = (num(({ const Value t247513 = get(self, NM(436), SITE(158929)); !t247513.none() ? t247513 : Value(0.0); })) - 0.05); set(self, NM(436), Value(t247514), SITE(158930)); t247514; });
if (less(get(self, NM(436), SITE(158931)), Value(0.0), 2)) {
{
(void)({ const double t247515 = (1.5 + (3.0 * chance())); set(self, NM(436), Value(t247515), SITE(158932)); t247515; });
(void)({ const double t247516 = ((chance() * 2.0) - 1.0); set(self, NM(3771), Value(t247516), SITE(158933)); t247516; });
}
}
(void)({ const Value t247522 = ({ Value t247521 = ({ const Value t247517 = get(self, NM(1292), SITE(158934)); truthy(t247517) ? t247517 : Value(0.0); }); add(t247521, Value((({ Value t247520 = ({ const Value t247518 = get(self, NM(3771), SITE(158935)); truthy(t247518) ? t247518 : Value(0.0); }); (num(t247520) - num(({ const Value t247519 = get(self, NM(1292), SITE(158936)); truthy(t247519) ? t247519 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1292), t247522, SITE(158937)); t247522; });
Value w_101784 = get(self, NM(1292), SITE(158938));
(void)({ const Value t247523 = get(get(self, NM(581), SITE(158939)), NM(790), SITE(158940)); ({ const Value t247524[] = {Value(({ double t247526 = (((((num(get(self, NM(2398), SITE(158941))) * open11_101783) * (0.35 + (0.65 * near13_101780))) * (talk3_101782 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_101781))) * 1.4); (t247526 * num(({ const Value t247525[] = {Value((2.6 * num(w_101784)))}; call(G.db_4823, undefined, t247525, uint32_t(1)); }))); })), a2_101778, Value(0.12)}; invoke(t247523, NM(3737), SITE(158942), t247524, uint32_t(3)); }); });
(void)({ const Value t247527 = get(get(self, NM(313), SITE(158943)), NM(3755), SITE(158944)); ({ const Value t247528[] = {Value(({ double t247529 = ((equal(get(self, NM(881), SITE(158945)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_101780))); (t247529 * (1.0 + (0.3 * num(w_101784)))); })), a2_101778, Value(0.15)}; invoke(t247527, NM(3737), SITE(158946), t247528, uint32_t(3)); }); });
Value kind3_101785 = (truthy(here3_101775) ? element(listed({TX(2), TX(1345), TX(14138), TX(81)}), S37_101776) : TX(2));
if (truthy(({ const bool t247537 = !equal(({ const Value t247533 = ({ Value t247531; t247531 = ({ const Value t247532 = get(self, NM(739), SITE(158947)); if (t247532.none()) goto L247530; get(t247532, NM(57), SITE(158948)); }); L247530: t247531; }); truthy(t247533) ? t247533 : TX(2); }), kind3_101785); t247537 ? Value(t247537) : ({ Value t247535; t247535 = ({ const Value t247536 = get(self, NM(739), SITE(158949)); if (t247536.none()) goto L247534; get(t247536, NM(2210), SITE(158950)); }); L247534: t247535; }); }))) {
{
if (truthy(get(self, NM(739), SITE(158951)))) {
{
(void)({ const Value t247538 = self; ({ const Value t247539[] = {get(self, NM(739), SITE(158952)), Value(0.0), Value(2.0), Value(true)}; invoke(t247538, NM(1126), SITE(158953), t247539, uint32_t(4)); }); });
if (truthy(get(get(self, NM(739), SITE(158954)), NM(2210), SITE(158955)))) {
(void)({ const Value t247540 = add(get(self, NM(153), SITE(158956)), Value(20.0)); set(self, NM(3772), t247540, SITE(158957)); t247540; });
}
(void)({ const Value t247541 = null; set(self, NM(739), t247541, SITE(158958)); t247541; });
}
}
if (truthy(({ const Value t247545 = ({ const Value t247542 = kind3_101785; !truthy(t247542) ? t247542 : Value(!truthy(get(self, NM(3306), SITE(158959)))); }); !truthy(t247545) ? t247545 : Value(({ Value t247544 = get(self, NM(153), SITE(158960)); less(t247544, ({ const Value t247543 = get(self, NM(3772), SITE(158961)); truthy(t247543) ? t247543 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t247546 = true; set(self, NM(3306), Value(t247546), SITE(158962)); t247546; });
(void)({ const Value t247549 = ({ const Value t247547 = self; ({ const Value t247548[] = {kind3_101785}; invoke(t247547, NM(1079), SITE(158963), t247548, uint32_t(1)); }); }); ({ const Value t247550[] = {Value(function(w17404, "", 1, {self}, 2))}; invoke(t247549, NM(1255), SITE(158964), t247550, uint32_t(1)); }); });
}
}
}
}
Value want_101786 = ({ const Value t247551 = self; invoke(t247551, NM(316), SITE(158965), nullptr, uint32_t(0)); });
if (truthy(({ Value t247553; t247553 = ({ const Value t247554 = get(self, NM(739), SITE(158966)); if (t247554.none()) goto L247552; get(t247554, NM(790), SITE(158967)); }); L247552: t247553; }))) {
(void)({ const Value t247555 = get(get(get(self, NM(739), SITE(158968)), NM(790), SITE(158969)), NM(790), SITE(158970)); ({ const Value t247556[] = {get(want_101786, NM(739), SITE(158971)), a2_101778, Value((less(get(self, NM(2216), SITE(158973)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3693), SITE(158972))) ? 0.5 : 0.6)))}; invoke(t247555, NM(3737), SITE(158974), t247556, uint32_t(3)); }); });
}
for (Keys t247557(G.LAYER_4824); t247557.next();) { Value k_101788 = t247557.now();
{
Value L3_101789 = ({ const Value t247559 = get(self, NM(522), SITE(158975)); const Value t247560 = k_101788; Value t247558 = element(t247559, t247560); if (!truthy(t247558)) { t247558 = made(SHAPE(2360), {null, Value(0.0), Value((-99.0))}); put(t247559, t247560, t247558); } t247558; }); Value up6_101790 = element(want_101786, k_101788); Value soon2_101791 = ({ const bool t247565 = less(up6_101790, Value(0.003), 1); t247565 ? Value(t247565) : ({ const Value t247564 = here3_101775; !truthy(t247564) ? t247564 : ({ const Value t247561 = G.LAYER_4824; const Value t247562 = element(t247561, k_101788); ({ const Value t247563[] = {self}; call(t247562, t247561, t247563, uint32_t(1)); }); }); }); });
if (truthy(({ Value t247567; t247567 = ({ const Value t247568 = get(L3_101789, NM(127), SITE(158976)); if (t247568.none()) goto L247566; get(t247568, NM(2210), SITE(158977)); }); L247566: t247567; }))) {
{
(void)({ const Value t247569 = null; set(L3_101789, NM(127), t247569, SITE(158978)); t247569; });
(void)({ const Value t247570 = add(get(self, NM(153), SITE(158979)), Value(20.0)); set(L3_101789, NM(1595), t247570, SITE(158980)); t247570; });
}
}
if (truthy(({ const Value t247574 = ({ const Value t247572 = ({ const Value t247571 = soon2_101791; !truthy(t247571) ? t247571 : Value(!truthy(get(L3_101789, NM(127), SITE(158981)))); }); !truthy(t247572) ? t247572 : Value(!truthy(get(L3_101789, NM(1067), SITE(158982)))); }); !truthy(t247574) ? t247574 : Value(({ Value t247573 = get(self, NM(153), SITE(158983)); less(t247573, get(L3_101789, NM(1595), SITE(158984)), 1); })); }))) {
{
(void)({ const bool t247575 = true; set(L3_101789, NM(1067), Value(t247575), SITE(158985)); t247575; });
(void)({ const Value t247578 = ({ const Value t247576 = self; ({ const Value t247577[] = {k_101788}; invoke(t247576, NM(1079), SITE(158986), t247577, uint32_t(1)); }); }); ({ const Value t247579[] = {Value(function(w17405, "", 1, {L3_101789, self}, 2))}; invoke(t247578, NM(1255), SITE(158987), t247579, uint32_t(1)); }); });
}
}
if (truthy(({ Value t247581; t247581 = ({ const Value t247582 = get(L3_101789, NM(127), SITE(158988)); if (t247582.none()) goto L247580; get(t247582, NM(790), SITE(158989)); }); L247580: t247581; }))) {
{
(void)({ const Value t247583 = get(get(get(L3_101789, NM(127), SITE(158990)), NM(790), SITE(158991)), NM(790), SITE(158992)); ({ const Value t247584[] = {up6_101790, a2_101778, Value(0.5)}; invoke(t247583, NM(3737), SITE(158993), t247584, uint32_t(3)); }); });
if (truthy(soon2_101791)) {
(void)({ const Value t247585 = get(self, NM(153), SITE(158994)); set(L3_101789, NM(54), t247585, SITE(158995)); t247585; });
} else {
if ((({ Value t247586 = get(self, NM(153), SITE(158996)); (num(t247586) - num(get(L3_101789, NM(54), SITE(158997)))); }) > 25.0)) {
{
(void)({ const Value t247587 = self; ({ const Value t247588[] = {get(L3_101789, NM(127), SITE(158998)), Value(0.0), Value(0.5), Value(true)}; invoke(t247587, NM(1126), SITE(158999), t247588, uint32_t(4)); }); });
(void)({ const Value t247589 = null; set(L3_101789, NM(127), t247589, SITE(159000)); t247589; });
}
}
}
}
}
}
}
return undefined;
}
// function 150247
Value w17493(const Call& c) { Globals& G = *now_; (void)c;     Value e_101891 = c[0]; 
return Value((({ Value t248230 = ({ const Value t248227[] = {e_101891, TX(14159)}; call(G.at13_4830, undefined, t248227, uint32_t(2)); }); (num(t248230) * num(({ const Value t248228 = e_101891; ({ const Value t248229[] = {Value(0.0), Value(5.0)}; invoke(t248228, NM(405), SITE(159314), t248229, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150275
Value w17519(const Call& c) { (void)c;     Value e_101917 = c[0]; 
return Value(({ double t248377 = ({ Value t248375 = ({ const Value t248372 = e_101917; ({ const Value t248373[] = {TX(8377), TX(214), TX(3405), TX(61)}; invoke(t248372, NM(54), SITE(159390), t248373, uint32_t(4)); }); }); (num(t248375) * (truthy(({ const Value t248374 = get(e_101917, NM(1365), SITE(159391)); truthy(t248374) ? t248374 : Value(less(get(e_101917, NM(134), SITE(159392)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t248377 * num(({ Value t248376 = get(e_101917, NM(352), SITE(159393)); add(t248376, Value((0.7 * num(get(e_101917, NM(3774), SITE(159394)))))); }))); }));
}
// function 150379
Value w17614(const Call& c) { Globals& G = *now_; (void)c;     Value e_102015 = c[0]; 
return Value(({ Value t249041 = ({ const Value t249039[] = {e_102015}; call(G.eve5_4846, undefined, t249039, uint32_t(1)); }); (num(t249041) * num(({ const Value t249040[] = {e_102015}; call(G.dry5_4844, undefined, t249040, uint32_t(1)); }))); }));
}
// function 150472
Value w17652(const Call& c) { (void)c;     Value e_102058 = c[0]; 
return Value(({ Value t249209 = ({ const Value t249205 = e_102058; ({ const Value t249206[] = {TX(187)}; invoke(t249205, NM(54), SITE(159766), t249206, uint32_t(1)); }); }); (num(t249209) * num(add(({ const Value t249207 = e_102058; ({ const Value t249208[] = {Value((-8.0)), Value(0.0)}; invoke(t249207, NM(405), SITE(159767), t249208, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 150490
Value w17670(const Call& c) { (void)c;     Value e_102076 = c[0]; 
return Value(({ double t249355 = ({ double t249354 = (equal(get(e_102076, NM(79), SITE(159847)), TX(35)) ? (0.02 + (0.6 * num(({ const Value t249349 = e_102076; ({ const Value t249350[] = {Value(2200.0)}; invoke(t249349, NM(218), SITE(159845), t249350, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t249351 = e_102076; ({ const Value t249352[] = {Value(2200.0)}; invoke(t249351, NM(218), SITE(159846), t249352, uint32_t(1)); }); }))))); (t249354 * ({ double t249353 = (0.7 + (0.8 * num(get(e_102076, NM(3774), SITE(159848))))); (t249353 + (0.5 * num(get(e_102076, NM(352), SITE(159849))))); })); }); (t249355 * double(less(get(e_102076, NM(203), SITE(159850)), Value(1900.0), 0))); }));
}
// function 150572
Value w17745(const Call& c) { (void)c;     Value e_102151 = c[0]; 
return Value((({ double t249846 = ({ Value t249843 = ({ const Value t249839 = e_102151; ({ const Value t249840[] = {TX(14151), TX(2122)}; invoke(t249839, NM(54), SITE(160122), t249840, uint32_t(2)); }); }); (num(t249843) * num(({ const Value t249841 = e_102151; ({ const Value t249842[] = {Value((-2.0)), Value(3.0)}; invoke(t249841, NM(405), SITE(160123), t249842, uint32_t(2)); }); }))); }); (t249846 * num(add(Value(0.3), ({ const Value t249844 = e_102151; ({ const Value t249845[] = {Value(35.0), Value(200.0)}; invoke(t249844, NM(422), SITE(160124), t249845, uint32_t(2)); }); })))); }) * 1.4));
}
// function 150586
Value w17767(const Call& c) { (void)c;     Value e_102173 = c[0]; 
return Value((({ Value t250018 = ({ Value t250015 = ({ double t250014 = (0.35 * num(get(e_102173, NM(293), SITE(160214)))); add(Value(t250014), get(e_102173, NM(3774), SITE(160215))); }); add(t250015, get(e_102173, NM(352), SITE(160216))); }); (num(t250018) * num(({ const Value t250016 = e_102173; ({ const Value t250017[] = {TX(3405), TX(214), TX(8377), TX(66), TX(61)}; invoke(t250016, NM(54), SITE(160217), t250017, uint32_t(5)); }); }))); }) * 0.9));
}
// sees 150679
Value w17785(const Call& c) { (void)c;   const Value S37_102207 = c.fn->held_()[0];  Value what_102210 = c[0]; Value r_102211 = c[1]; 
return ({ const Value t250261 = S37_102207; ({ const Value t250262[] = {what_102210, r_102211}; invoke(t250261, NM(3785), SITE(160397), t250262, uint32_t(2)); }); });
}
// credits 151361
Value w17875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251420 = ({ const Value t251418 = global(NM(51), SITE(161516)); ({ const Value t251419[] = {get(self, NM(3816), SITE(161517))}; invoke(t251418, NM(1333), SITE(161518), t251419, uint32_t(1)); }); }); ({ const Value t251421[] = {Value(function(w17876, "", 1, {}, 2))}; invoke(t251420, NM(16), SITE(161519), t251421, uint32_t(1)); }); });
}
// function 151688
Value w17906(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102684 = c[0]; 
return element(element(H6_102668, k2_102684), 1.0);
}
// stopMusic 151694
Value w17911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t252015 = c[0]; if (t252015.undef()) t252015 = Value(0.3); Value s2_102690 = t252015; 
Value m3_102691 = get(self, NM(577), SITE(162049));
if (!truthy(m3_102691)) {
return undefined;
}
(void)({ const Value t252016 = null; set(self, NM(577), t252016, SITE(162050)); t252016; });
(void)({ const bool t252017 = true; set(m3_102691, NM(2210), Value(t252017), SITE(162051)); t252017; });
(void)({ Value t252019; t252019 = ({ const Value t252020 = self; const Value t252021 = get(t252020, NM(1993), SITE(162052)); if (t252021.none()) goto L252018; ({ const Value t252022[] = {made(SHAPE(2409), {get(self, NM(153), SITE(162053)), get(m3_102691, NM(164), SITE(162054))})}; call(t252021, t252020, t252022, uint32_t(1)); }); }); L252018: t252019; });
if (truthy(get(m3_102691, NM(790), SITE(162055)))) {
{ try {
Value a2_102692 = get(get(self, NM(2070), SITE(162056)), NM(3735), SITE(162057));
(void)({ const Value t252024 = get(get(m3_102691, NM(790), SITE(162058)), NM(790), SITE(162059)); ({ const Value t252025[] = {Value(0.0), a2_102692, Value((num(s2_102690) / 3.0))}; invoke(t252024, NM(3737), SITE(162060), t252025, uint32_t(3)); }); });
(void)({ const Value t252026 = get(m3_102691, NM(993), SITE(162061)); ({ const Value t252027[] = {add(a2_102692, Value((num(s2_102690) * 1.6)))}; invoke(t252026, NM(1085), SITE(162062), t252027, uint32_t(1)); }); });
}
 catch (Thrown& t252023) { (void)t252023; 
} }
}
return undefined;
}
// live 151850
Value w17934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252237 = ({ const Value t252236 = self; invoke(t252236, NM(3739), SITE(162280), nullptr, uint32_t(0)); }); !truthy(t252237) ? t252237 : Value((equal(get(get(get(self, NM(203), SITE(162281)), NM(2070), SITE(162282)), NM(550), SITE(162283)), TX(14137)) || !!truthy(get(get(self, NM(203), SITE(162284)), NM(3835), SITE(162285))))); });
}
// setCar 153092
Value w18116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103379 = c[0]; Value car3_103380 = c[1]; 
if (!equal(i_103379, get(self, NM(141), SITE(163967)))) {
{
(void)({ const Value t254157 = Value(array()); set(self, NM(2269), t254157, SITE(163968)); t254157; });
(void)({ const Value t254158 = Value(array()); set(self, NM(1311), t254158, SITE(163969)); t254158; });
(void)({ const double t254159 = 0.0; set(self, NM(240), Value(t254159), SITE(163970)); t254159; });
(void)({ const Value t254160 = get(self, NM(915), SITE(163971)); invoke(t254160, NM(199), SITE(163972), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254161 = i_103379; set(self, NM(141), t254161, SITE(163973)); t254161; });
(void)({ const Value t254162 = car3_103380; set(self, NM(1072), t254162, SITE(163974)); t254162; });
(void)({ const Value t254170 = ({ const Value t254169 = ({ Value t254164; t254164 = ({ const Value t254165 = car3_103380; if (t254165.none()) goto L254163; get(t254165, NM(2382), SITE(163975)); }); L254163: t254164; }); truthy(t254169) ? t254169 : ({ Value t254167; t254167 = ({ const Value t254168 = car3_103380; if (t254168.none()) goto L254166; get(t254168, NM(2003), SITE(163976)); }); L254166: t254167; }); }); set(self, NM(2176), t254170, SITE(163977)); t254170; });
(void)({ const Value t254171 = get(self, NM(2067), SITE(163978)); ({ const Value t254172[] = {i_103379, ({ Obj* t254173 = object(2); copyInto(t254173, car3_103380); t254173->put(NM(1471), null); Value{t254173}; })}; invoke(t254171, NM(2385), SITE(163979), t254172, uint32_t(2)); }); });
if (truthy(get(self, NM(78), SITE(163980)))) {
(void)({ const bool t254174 = true; set(get(self, NM(78), SITE(163981)), NM(2430), Value(t254174), SITE(163982)); t254174; });
}
Value d_103381 = get(self, NM(2176), SITE(163983));
if (truthy(d_103381)) {
{
(void)({ const Value t254177 = ({ const Value t254175 = get(d_103381, NM(1), SITE(163984)); ({ const Value t254176[] = {Value(function(w18117, "", 2, {d_103381}, 2))}; invoke(t254175, NM(16), SITE(163985), t254176, uint32_t(1)); }); }); set(self, NM(1919), t254177, SITE(163986)); t254177; });
(void)({ const Value t254182 = listed({Value((num(({ const Value t254178 = global(NM(14), SITE(163987)); ({ Arr* t254179 = array(1); spread(t254179, get(self, NM(1919), SITE(163988))); const Value t254179r = invoke(t254178, NM(251), SITE(163989), t254179->a, uint32_t(t254179->n)); keep(t254179); t254179r; }); })) * 1.12)), Value((num(({ const Value t254180 = global(NM(14), SITE(163990)); ({ Arr* t254181 = array(1); spread(t254181, get(d_103381, NM(1), SITE(163991))); const Value t254181r = invoke(t254180, NM(251), SITE(163992), t254181->a, uint32_t(t254181->n)); keep(t254181); t254181r; }); })) * 1.12))}); set(self, NM(13), t254182, SITE(163993)); t254182; });
}
}
return undefined;
}
// function 153582
Value w18147(const Call& c) { (void)c;   const Value X_103503 = c.fn->held_()[0];  Value a2_103585 = c[0]; 
return ({ const Value t254853[] = {get(a2_103585, NM(7), SITE(164595))}; call(X_103503, undefined, t254853, uint32_t(1)); });
}
// function 153680
Value w18160(const Call& c) { (void)c;   const Value n3_103648 = c.fn->held_()[0];  Value m3_103649 = c[0]; Value q2_103650 = c[1]; 
Value v_103651 = (truthy(n3_103648) ? Value(({ Value t254994 = element(q2_103650, 1.0); f18152(t254994, element(q2_103650, 0.0)); })) : element(q2_103650, 1.0));
return (less(v_103651, element(m3_103649, 1.0), 1) ? listed({element(q2_103650, 0.0), v_103651}) : m3_103649);
}
// bk 155041
Value w18301(const Call& c) { (void)c;   const Value x_104480 = c.fn->held_()[0]; const Value m3_104482 = c.fn->held_()[1]; const Value y_104481 = c.fn->held_()[2];  Value a2_104495 = c[0]; Value b_104496 = c[1]; 
return listed({add(x_104480, Value((num(add(a2_104495, Value(0.3))) * num(m3_104482)))), Value((num(y_104481) - (num(b_104496) * num(m3_104482))))});
}
// function 156327
Value w18408(const Call& c) { (void)c;   const Value o_104934 = c.fn->held_()[0];  Value q3_104935 = c[0]; Value i2_104936 = c[1]; 
return Value((std::fabs((num(q3_104935) - num(({ const Value t258833 = element(o_104934, i2_104936); !t258833.none() ? t258833 : Value((-1.0)); })))) > 0.004));
}
// function 157330
Value w18517(const Call& c) { Globals& G = *now_; (void)c;     const Value t260368 = listOf(c[0]); Value n3_105479 = element(t260368, 0.0); Value w_105480 = element(t260368, 1.0); Value s2_105481 = element(t260368, 2.0); 
return glue({TX(14482), ({ const Value t260369[] = {n3_105479, TX(2)}; call(G.pic2_5000, undefined, t260369, uint32_t(2)); }), TX(14483), w_105480, TX(14484), s2_105481, TX(14485)});
}
// learn 157927
Value w18583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_105736 = c[0]; 
(void)({ const Value t261024 = done2_105736; set(self, NM(1001), t261024, SITE(170695)); t261024; });
(void)({ const Value t261025 = null; set(self, NM(119), t261025, SITE(170696)); t261025; });
return undefined;
}
// monthOf 158352
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105845 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t261404[] = {week2_105845}; call(G.yearDay_5022, undefined, t261404, uint32_t(1)); })) - 1.0) / 30.44))));
}
// tease 158884
Value w18639(const Call& c) { (void)c;      
return TX(14602);
}
// act 158994
Value w18671(const Call& c) { (void)c;     Value x_105893 = c[0]; Value k_105894 = c[1]; 
(void)({ Value t261429 = get(x_105893, NM(202), SITE(171079)); ({ const double t261428 = (equal(k_105894, TX(14732)) ? 1.0 : 0.0); set(t261429, NM(75), Value(t261428), SITE(171080)); t261428; }); });
return undefined;
}
// none 159142
Value w18718(const Call& c) { (void)c;     Value x_105940 = c[0]; Value D10_105941 = c[1]; 
(void)f5286(x_105940, TX(2), D10_105941);
return (equal(get(get(x_105940, NM(202), SITE(171129)), NM(2060), SITE(171130)), TX(3030)) ? TX(14945) : TX(14946));
}
// only 159640
Value w18861(const Call& c) { (void)c;     Value x_106083 = c[0]; 
return get(get(x_106083, NM(202), SITE(171354)), NM(2083), SITE(171355));
}
// ofWorth 160483
Value w19036(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106370 = c[0]; Value k_106371 = c[1]; 
return ({ const Value t262017[] = {Value((f5342(car3_106370) * num(k_106371)))}; call(G.round52_5060, undefined, t262017, uint32_t(1)); });
}
// landOf3 160512
Value w19045(const Call& c) { Globals& G = *now_; (void)c;     Value id_106386 = c[0]; 
Value t_106387 = ({ const Value t262045 = Value(toStr(({ const Value t262044 = id_106386; !t262044.none() ? t262044 : TX(2); }))); invoke(t262045, NM(2058), SITE(171706), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5204, t_106387)) ? t_106387 : (truthy(({ const Value t262056 = regex(TX(15585), ""); ({ const Value t262057[] = {t_106387}; invoke(t262056, NM(231), SITE(171712), t262057, uint32_t(1)); }); })) ? TX(43) : (truthy(({ const Value t262054 = regex(TX(15584), ""); ({ const Value t262055[] = {t_106387}; invoke(t262054, NM(231), SITE(171711), t262055, uint32_t(1)); }); })) ? TX(35) : (truthy(({ const Value t262052 = regex(TX(15583), ""); ({ const Value t262053[] = {t_106387}; invoke(t262052, NM(231), SITE(171710), t262053, uint32_t(1)); }); })) ? TX(79) : (truthy(({ const Value t262050 = regex(TX(15582), ""); ({ const Value t262051[] = {t_106387}; invoke(t262050, NM(231), SITE(171709), t262051, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t262048 = regex(TX(15581), ""); ({ const Value t262049[] = {t_106387}; invoke(t262048, NM(231), SITE(171708), t262049, uint32_t(1)); }); })) ? TX(146) : (truthy(({ const Value t262046 = regex(TX(15580), ""); ({ const Value t262047[] = {t_106387}; invoke(t262046, NM(231), SITE(171707), t262047, uint32_t(1)); }); })) ? TX(64) : TX(36))))))));
}
// hopeless 161852
Value w19279(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106817 = c[0]; 
return Value((((!!truthy(get(s2_106817, NM(2038), SITE(172819))) && less(get(get(s2_106817, NM(2038), SITE(172820)), NM(12), SITE(172821)), Value(4000.0), 1)) && ({ Value t263507 = get(get(s2_106817, NM(2038), SITE(172822)), NM(12), SITE(172823)); less(t263507, Value((num(({ const Value t263504[] = {({ const Value t263505 = get(s2_106817, NM(1431), SITE(172824)); ({ const Value t263506[] = {G.worth_7356}; invoke(t263505, NM(16), SITE(172825), t263506, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t263504, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_106817, NM(1966), SITE(172826)), Value(300.0), 0)));
}
// function 163168
Value w19474(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107203 = c.fn->held_()[0];  const Value t265042 = listOf(c[0]); Value id_107204 = element(t265042, 0.0); Value r_107205 = element(t265042, 1.0); 
Value m3_107206 = element(get(s2_107203, NM(2029), SITE(174399)), id_107204);
return made(SHAPE(2628), {TX(4694), get(r_107205, NM(146), SITE(174400)), get(r_107205, NM(146), SITE(174401)), ({ const Value t265043[] = {get(r_107205, NM(141), SITE(174402))}; call(G.carName_5076, undefined, t265043, uint32_t(1)); }), glue({get(r_107205, NM(49), SITE(174403)), TX(231), (truthy(({ Value t265044 = get(m3_107206, NM(4), SITE(174407)); add(t265044, get(m3_107206, NM(204), SITE(174408))); })) ? glue({TX(15969), get(m3_107206, NM(204), SITE(174404)), TX(2753), (equal(get(r_107205, NM(4003), SITE(174405)), TX(329)) ? TX(15561) : TX(15562)), TX(231), get(m3_107206, NM(4), SITE(174406)), TX(2873)}) : TX(16320)), (({ Value t265046 = get(m3_107206, NM(581), SITE(174409)); less(t265046, ({ const Value t265045[] = {s2_107203}; call(G.stamp2_5173, undefined, t265045, uint32_t(1)); }), 1); }) ? TX(16321) : TX(2)), (less(get(m3_107206, NM(2120), SITE(174410)), Value(3.0), 3) ? glue({TX(231), ({ const Value t265047[] = {({ const Value t265048[] = {r_107205}; call(G.he_5131, undefined, t265048, uint32_t(1)); })}; call(G.cap3_5133, undefined, t265047, uint32_t(1)); }), TX(3154), ({ const Value t265049[] = {r_107205}; call(G.his_5132, undefined, t265049, uint32_t(1)); }), TX(16322)}) : TX(2)), (truthy(get(m3_107206, NM(2123), SITE(174411))) ? glue({TX(231), ({ const Value t265050[] = {({ const Value t265051[] = {r_107205}; call(G.he_5131, undefined, t265051, uint32_t(1)); })}; call(G.cap3_5133, undefined, t265050, uint32_t(1)); }), TX(3186)}) : TX(2))}), get(r_107205, NM(141), SITE(174412)), Value(array())});
}
// f 163227
Value w19506(const Call& c) { (void)c;     Value v_107255 = c[0]; Value t265169 = c[1]; if (t265169.undef()) t265169 = Value(3.0); Value d_107256 = t265169; 
return (looseEqual(v_107255, null) ? TX(3491) : ({ const Value t265170 = v_107255; ({ const Value t265171[] = {d_107256}; invoke(t265170, NM(195), SITE(174516), t265171, uint32_t(1)); }); }));
}
// open 163246
Value w19514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107267 = c[0]; 
const Value t265189 = get(self, NM(3636), SITE(174534)); needObject(t265189); Value S37_107268 = get(t265189, NM(766), SITE(174535)); Value keepWear2_107269 = get(t265189, NM(4028), SITE(174536)); Value host4_107270 = get(t265189, NM(2267), SITE(174537));
(void)call(keepWear2_107269, undefined, nullptr, uint32_t(0));
(void)({ const Value t265190 = self; invoke(t265190, NM(2181), SITE(174538), nullptr, uint32_t(0)); });
(void)({ const Value t265191 = made(SHAPE(2635), {get(S37_107268, NM(141), SITE(174539)), get(S37_107268, NM(1158), SITE(174540)), get(S37_107268, NM(1374), SITE(174541)), get(S37_107268, NM(2396), SITE(174542)), get(S37_107268, NM(449), SITE(174543)), get(S37_107268, NM(1802), SITE(174544))}); set(self, NM(1416), t265191, SITE(174545)); t265191; });
(void)({ const Value t265193 = ({ Obj* t265192 = object(6); t265192->put(NM(4029), Value(0.0)); t265192->put(NM(2148), Value(0.0)); t265192->put(NM(2147), Value(0.0)); t265192->put(NM(1344), Value(0.0)); t265192->put(NM(146), Value(0.0)); copyInto(t265192, o_107267); Value{t265192}; }); set(S37_107268, NM(1847), t265193, SITE(174546)); t265193; });
(void)({ const Value t265194 = get(get(o_107267, NM(1072), SITE(174547)), NM(141), SITE(174548)); set(S37_107268, NM(141), t265194, SITE(174549)); t265194; });
(void)({ const Value t265195 = ({ 0.0; undefined; }); set(S37_107268, NM(2390), t265195, SITE(174550)); t265195; });
(void)({ const Value t265196 = host4_107270; ({ const Value t265197[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t265196, NM(2387), SITE(174551), t265197, uint32_t(2)); }); });
return undefined;
}
// function 164390
Value w19638(const Call& c) { (void)c;   const Value tape2_107570 = c.fn->held_()[0];  Value p2_107600 = c[0]; 
return ({ const Value t266169 = p2_107600; ({ const Value t266170[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_107570, Value(0.0)}; invoke(t266169, NM(158), SITE(175697), t266170, uint32_t(6)); }); });
}
// rest 164825
Value w19720(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_5423;
}
// side5 165791
Value w19833(const Call& c) { (void)c;     Value G17_108070 = c[0]; 
return Value((truthy(get(G17_108070, NM(727), SITE(176580))) ? (-1.0) : 1.0));
}
// at 165989
Value w19882(const Call& c) { (void)c;   const Value h4_108181 = c.fn->held_()[0]; const Value r_108180 = c.fn->held_()[1];  Value t_108184 = c[0]; 
return made(SHAPE(2671), {({ const Value t267620 = h4_108181; ({ const Value t267621[] = {t_108184}; invoke(t267620, NM(54), SITE(176793), t267621, uint32_t(1)); }); }), listed({({ const Value t267622 = r_108180; ({ const Value t267623[] = {t_108184}; invoke(t267622, NM(54), SITE(176794), t267623, uint32_t(1)); }); })})});
}
// function 166452
Value w19953(const Call& c) { (void)c;   const Value s2_108231 = c.fn->held_()[0]; const Value p_108230 = c.fn->held_()[1]; const double j_108234 = num(c.fn->held_()[2]);  const Value t267755 = listOf(c[0]); Value q2_108235 = element(t267755, 0.0); Value a2_108236 = element(t267755, 1.0); Value n3_108237 = c[1]; 
return ((equal(n3_108237, Value(2.0)) && less(get(s2_108231, NM(2313), SITE(176918)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t267756 = p_108230; ({ const Value t267757[] = {({ Value t267759 = add(a2_108236, Value((truthy(get(s2_108231, NM(142), SITE(176913))) ? Jmin(0.14, ({ double t267758 = (num(get(s2_108231, NM(142), SITE(176912))) * 0.01); (t267758 * (1.0 + Jmod(num(n3_108237), 3.0))); })) : 0.0))); add(t267759, Value((j_108234 * (truthy(double(i32(num(n3_108237)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_108237, Value(2.0)) && less(get(s2_108231, NM(2313), SITE(176916)), Value(0.0), 1)) ? ({ double t267760 = (4.9 * num(get(s2_108231, NM(2313), SITE(176914)))); (t267760 * num(get(s2_108231, NM(2313), SITE(176915)))); }) : 0.0))), Value(function(w19954, "", 1, {q2_108235}, 2))}; invoke(t267756, NM(458), SITE(176917), t267757, uint32_t(3)); }); }));
}
// function 167239
Value w20043(const Call& c) { (void)c;     Value c2_108475 = c[0]; 
return ({ const Value t268458 = c2_108475; ({ const Value t268459[] = {TX(3852), Value(function(w20044, "", 1, {c2_108475}, 2))}; invoke(t268458, NM(2286), SITE(177421), t268459, uint32_t(2)); }); });
}
// function 167263
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108490 = c[0]; 
Value d_108491 = ({ const Value t268500[] = {({ const Value t268501 = get(get(c2_108490, NM(78), SITE(177466)), NM(133), SITE(177467)); !t268501.none() ? t268501 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t268500, uint32_t(1)); }); Value x_108492 = get(c2_108490, NM(7), SITE(177468)); Value a2_108493 = ({ const Value t268502 = c2_108490; ({ const Value t268503[] = {get(get(c2_108490, NM(794), SITE(177469)), NM(12), SITE(177470))}; invoke(t268502, NM(114), SITE(177471), t268503, uint32_t(1)); }); }); Value k_108494 = get(get(c2_108490, NM(561), SITE(177472)), NM(164), SITE(177473));
(void)({ const Value t268504 = glue({TX(16737), Value((0.16 * num(d_108491))), TX(22)}); set(x_108492, NM(27), t268504, SITE(177474)); t268504; });
(void)({ const Value t268505 = x_108492; invoke(t268505, NM(180), SITE(177475), nullptr, uint32_t(0)); });
(void)({ const Value t268506 = x_108492; ({ const Value t268507[] = {Value((num(a2_108493) - 2.0)), Value(({ Value t268508 = get(get(c2_108490, NM(561), SITE(177476)), NM(8), SITE(177477)); (num(t268508) - (1.9 * num(k_108494))); }))}; invoke(t268506, NM(187), SITE(177478), t268507, uint32_t(2)); }); });
(void)({ const Value t268509 = x_108492; ({ const Value t268510[] = {add(a2_108493, Value((0.7 * num(k_108494)))), get(get(c2_108490, NM(561), SITE(177479)), NM(8), SITE(177480))}; invoke(t268509, NM(186), SITE(177481), t268510, uint32_t(2)); }); });
(void)({ const Value t268511 = x_108492; ({ const Value t268512[] = {Value((num(a2_108493) - 2.0)), get(get(c2_108490, NM(561), SITE(177482)), NM(8), SITE(177483))}; invoke(t268511, NM(186), SITE(177484), t268512, uint32_t(2)); }); });
(void)({ const Value t268513 = x_108492; invoke(t268513, NM(185), SITE(177485), nullptr, uint32_t(0)); });
(void)({ const Value t268514 = x_108492; invoke(t268514, NM(182), SITE(177486), nullptr, uint32_t(0)); });
return undefined;
}
// at 167510
Value w20096(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108608 = c.fn->held_()[0]; const Value t0_108611 = c.fn->held_()[1]; const Value P15_108607 = c.fn->held_()[2];  Value t_108612 = c[0]; 
return made(SHAPE(2661), {({ const Value t268863 = w_108608; ({ const Value t268864[] = {t_108612}; invoke(t268863, NM(54), SITE(177740), t268864, uint32_t(1)); }); }), made(SHAPE(2687), {Value((truthy(({ const Value t268865[] = {t_108612, Value(1.6), add(t0_108611, Value(2.8))}; call(G.on5_5496, undefined, t268865, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t268868 = ({ const Value t268866[] = {t_108612, Value(1.2), Value(1.6)}; call(G.on5_5496, undefined, t268866, uint32_t(3)); }); truthy(t268868) ? t268868 : ({ const Value t268867[] = {t_108612, add(t0_108611, Value(2.5)), add(t0_108611, Value(2.8))}; call(G.on5_5496, undefined, t268867, uint32_t(3)); }); })}), (truthy(({ const Value t268869[] = {t_108612, add(t0_108611, Value(0.4)), add(t0_108611, Value(2.6))}; call(G.on5_5496, undefined, t268869, uint32_t(3)); })) ? listed({Value(function(w20097, "", 1, {P15_108607}, 2))}) : Value(array()))});
}
// function 167867
Value w20155(const Call& c) { (void)c;     Value c2_108742 = c[0]; 
{ double n3_108743 = 0.0;
for (; (n3_108743 < 9.0); (n3_108743 = (n3_108743 + 1.0))) {
{
Value u_108744 = ({ Value t269300 = get(c2_108742, NM(153), SITE(177986)); f61(t269300, 0.05, n3_108743, Value(9.0), undefined); });
(void)({ const Value t269301 = get(c2_108742, NM(254), SITE(177987)); ({ const Value t269302[] = {({ const Value t269303 = c2_108742; ({ const Value t269304[] = {Value(({ double t269307 = ({ double t269305 = (num(get(get(c2_108742, NM(794), SITE(177988)), NM(160), SITE(177989))) - 0.9); (t269305 + (n3_108743 * 0.22)); }); (t269307 + (0.1 * std::sin(num(({ Value t269306 = get(c2_108742, NM(153), SITE(177990)); add(t269306, Value(n3_108743)); }))))); }))}; invoke(t269303, NM(114), SITE(177991), t269304, uint32_t(1)); }); }), Value(({ Value t269309 = get(get(c2_108742, NM(561), SITE(177992)), NM(8), SITE(177993)); (num(t269309) - ({ double t269308 = (0.4 + (num(u_108744) * 1.7)); (t269308 * num(get(get(c2_108742, NM(561), SITE(177994)), NM(164), SITE(177995)))); })); })), Value(function(w20156, "", 1, {u_108744}, 2))}; invoke(t269301, NM(54), SITE(177996), t269302, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169652
Value w20302(const Call& c) { (void)c;   const double a2_109152 = num(c.fn->held_()[0]);  Value p_109164 = c[0]; 
return ({ const Value t270120 = p_109164; ({ const Value t270121[] = {Value((a2_109152 - 0.7)), Value(0.0), Value(function(w20303, "", 1, {}, 2))}; invoke(t270120, NM(458), SITE(178499), t270121, uint32_t(3)); }); });
}
// go4 170766
Value w20499(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_109685 = c.fn->held_()[0];   
(void)({ const Value t271705 = null; set(self, NM(362), t271705, SITE(179922)); t271705; });
(void)({ const Value t271706 = null; set(self, NM(534), t271706, SITE(179923)); t271706; });
(void)({ Value t271708; t271708 = ({ const Value t271709 = o_109685; const Value t271710 = get(t271709, NM(1004), SITE(179924)); if (t271710.none()) goto L271707; call(t271710, t271709, nullptr, uint32_t(0)); }); L271707: t271708; });
return undefined;
}
// answer 170988
Value w20539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109774 = c[0]; 
Value t_109775 = get(self, NM(1363), SITE(180334)); Value S37_109776 = Value(function(w20540, "S37", 1, {self}, 2));
(void)({ const Value t272114 = made(SHAPE(2747), {get(self, NM(153), SITE(180335)), add(({ const Value t272113 = ({ Value t272111; t272111 = ({ const Value t272112 = element(t_109775, id_109774); if (t272112.none()) goto L272110; get(t272112, NM(146), SITE(180336)); }); L272110: t272111; }); truthy(t272113) ? t272113 : Value(0.0); }), Value(1.0))}); put(t_109775, id_109774, t272114); t272114; });
if (truthy(({ Value t272116; t272116 = ({ const Value t272118 = ({ Value t272117 = G.PLACE5_5584; element(t272117, get(self, NM(446), SITE(180337))); }); if (t272118.none()) goto L272115; const Value t272119 = get(t272118, NM(1982), SITE(180338)); if (t272119.none()) goto L272115; ({ const Value t272120[] = {self, id_109774, get(element(t_109775, id_109774), NM(146), SITE(180339)), S37_109776}; call(t272119, t272118, t272120, uint32_t(4)); }); }); L272115: t272116; }))) {
return undefined;
}
if ((equal(id_109774, TX(3867)) || equal(id_109774, TX(841)))) {
{
(void)({ const Value t272121[] = {TX(6970)}; call(S37_109776, undefined, t272121, uint32_t(1)); });
if ((equal(get(element(t_109775, id_109774), NM(146), SITE(180340)), Value(3.0)) && !truthy(get(self, NM(2117), SITE(180341))))) {
(void)({ const Value t272122 = self; ({ const Value t272123[] = {TX(2956), TX(16945), Value(0.6)}; invoke(t272122, NM(4064), SITE(180342), t272123, uint32_t(3)); }); });
}
}
}
if (equal(id_109774, TX(1243))) {
(void)({ const Value t272124[] = {TX(6984)}; call(S37_109776, undefined, t272124, uint32_t(1)); });
}
if (equal(id_109774, TX(3852))) {
(void)({ const Value t272125[] = {TX(1398)}; call(S37_109776, undefined, t272125, uint32_t(1)); });
}
if (equal(id_109774, TX(3863))) {
{
(void)({ const Value t272126[] = {TX(4007), Value((-6.0))}; call(S37_109776, undefined, t272126, uint32_t(2)); });
(void)({ const Value t272127[] = {TX(16894), Value(0.0), Value(function(w20542, "", 0, {}, 2))}; call(S37_109776, undefined, t272127, uint32_t(3)); });
}
}
if (truthy(({ const Value t272130 = ({ const Value t272128 = id_109774; ({ const Value t272129[] = {TX(2189)}; invoke(t272128, NM(380), SITE(180343), t272129, uint32_t(1)); }); }); truthy(t272130) ? t272130 : Value(equal(id_109774, TX(16943))); }))) {
(void)({ const Value t272131[] = {TX(623)}; call(S37_109776, undefined, t272131, uint32_t(1)); });
}
return undefined;
}
// sold 171806
Value w20694(const Call& c) { (void)c;     Value d_110219 = c[0]; 
return made(SHAPE(2692), {(equal(get(d_110219, NM(696), SITE(181512)), TX(4642)) ? TX(17027) : TX(17028)), listed({made(SHAPE(2769), {TX(2273), TX(3406), get(d_110219, NM(141), SITE(181513)), get(d_110219, NM(1160), SITE(181514)), get(d_110219, NM(1981), SITE(181515)), get(d_110219, NM(1379), SITE(181516)), Value(14.5), Value(0.0), Value(function(w20695, "play", 1, {d_110219}, 2))})})});
}
// tree5 172300
Value w20773(const Call& c) { (void)c;     Value p_110426 = c[0]; Value x_110427 = c[1]; Value y_110428 = c[2]; Value h4_110429 = c[3]; Value R5_110430 = c[4]; 
Box* arm3_110431 = box();
arm3_110431->v = Value(function(w20774, "arm3", 5, {p_110426, Value(reinterpret_cast<uint64_t>(arm3_110431), 0), R5_110430}, 2));
(void)({ const Value t273861[] = {x_110427, y_110428, Value((num(h4_110429) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_110429) * 0.032))}; call(arm3_110431->v, undefined, t273861, uint32_t(5)); });
return undefined;
}
// lit 172714
Value w20824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110697 = c[0]; 
return ({ const Value t274468[] = {get(c2_110697, NM(153), SITE(182203)), Value(G.SIGN3_5778), Value((G.SIGN3_5778 + 0.3))}; call(G.st_5743, undefined, t274468, uint32_t(3)); });
}
// constructor 174177
Value w21006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111461 = c[0]; 
(void)({ const Value t276544[] = {app_111461, TX(17389), listed({TX(1016), TX(1283), TX(997), TX(4475), TX(4470)})}; superCall(self, c.fn, t276544, uint32_t(3), fresh); });
return self;
}
// bands 174676
Value w21074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111756 = c[0]; Value a2_111757 = c[1]; Value b_111758 = c[2]; Value sway2_111759 = c[3]; 
double n3_111760 = Jmin(10.0, num(lengthOf(get(get(self, NM(248), SITE(184411)), NM(2348), SITE(184412)), SITE(184413))));
(void)({ const Value t277315 = p_111756; ({ const Value t277316[] = {a2_111757, b_111758, Value(function(w21075, "", 1, {Value(n3_111760)}, 2)), sway2_111759}; invoke(t277315, NM(458), SITE(184414), t277316, uint32_t(4)); }); });
return undefined;
}
// board9 174922
Value w21110(const Call& c) { Globals& G = *now_; (void)c;     Value p_111933 = c[0]; Value w_111934 = c[1]; Value h4_111935 = c[2]; Value t277680 = c[3]; if (t277680.undef()) t277680 = Value(0.0); Value y_111936 = t277680; 
(void)({ const Value t277681 = p_111933; ({ const Value t277682[] = {Value((-0.05)), Value((num(y_111936) - 0.05)), add(w_111934, Value(0.1)), add(h4_111935, Value(0.1)), TX(17515), Value(0.0)}; invoke(t277681, NM(158), SITE(184599), t277682, uint32_t(6)); }); });
{ double i_111937 = 0.0;
for (; ({ double t277684 = (i_111937 * 0.19); less(Value(t277684), add(h4_111935, Value(0.1)), 0); }); (i_111937 = (i_111937 + 1.0))) {
{
(void)({ const Value t277685 = p_111933; ({ const Value t277686[] = {listed({listed({Value(0.0), add(y_111936, Value((i_111937 * 0.19)))}), listed({w_111934, add(y_111936, Value((i_111937 * 0.19)))})}), TX(17516), Value(0.004)}; invoke(t277685, NM(204), SITE(184600), t277686, uint32_t(3)); }); });
{ double n3_111938 = 0.0;
for (; (n3_111938 < 9.0); (n3_111938 = (n3_111938 + 1.0))) {
{
double a2_111939 = (num(({ const Value t277688[] = {Value(i_111937), Value(n3_111938)}; call(G.hash_260, undefined, t277688, uint32_t(2)); })) * num(w_111934)); Value b_111940 = ({ Value t277690 = add(add(y_111936, Value((i_111937 * 0.19))), Value(0.02)); add(t277690, Value((0.15 * num(({ const Value t277689[] = {Value(i_111937), Value(n3_111938), Value(2.0)}; call(G.hash_260, undefined, t277689, uint32_t(3)); }))))); });
(void)({ const Value t277691 = p_111933; ({ const Value t277692[] = {listed({listed({Value(a2_111939), b_111940}), listed({Value(((a2_111939 + 0.1) + (0.2 * num(({ const Value t277693[] = {Value(i_111937), Value(n3_111938), Value(3.0)}; call(G.hash_260, undefined, t277693, uint32_t(3)); }))))), add(b_111940, Value(0.004))})}), TX(17517), Value(0.0025)}; invoke(t277691, NM(204), SITE(184601), t277692, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// back 175394
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p_112142 = c[0]; Value w_112143 = c[1]; Value h4_112144 = c[2]; 
(void)({ const Value t278231[] = {p_112142, Value((-0.1)), add(w_112143, Value(0.2)), h4_112144, TX(17593)}; call(G.block6_5890, undefined, t278231, uint32_t(5)); });
(void)({ const Value t278232 = p_112142; ({ const Value t278233[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17594), G.INK21_5868}; invoke(t278232, NM(158), SITE(184830), t278233, uint32_t(6)); }); });
(void)({ const Value t278234 = p_112142; ({ const Value t278235[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4179), G.INK21_5868}; invoke(t278234, NM(158), SITE(184831), t278235, uint32_t(6)); }); });
(void)({ const Value t278236 = p_112142; ({ const Value t278237[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1747)}; invoke(t278236, NM(158), SITE(184832), t278237, uint32_t(5)); }); });
(void)({ const Value t278238 = p_112142; ({ const Value t278239[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17595), G.INK21_5868, Value(0.02)}; invoke(t278238, NM(158), SITE(184833), t278239, uint32_t(7)); }); });
for (Walk t278240(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t278240.next();) { const Value t278241 = listOf(t278240.now()); Value a2_112145 = element(t278241, 0.0); Value y_112146 = element(t278241, 1.0);
{
(void)({ const Value t278242 = p_112142; ({ const Value t278243[] = {a2_112145, y_112146, Value(0.38), Value(0.27), TX(17596), G.INK21_5868, Value(0.01)}; invoke(t278242, NM(158), SITE(184834), t278243, uint32_t(7)); }); });
(void)({ const Value t278244 = p_112142; ({ const Value t278245[] = {add(a2_112145, Value(0.04)), add(y_112146, Value(0.05)), Value(0.3), Value(0.05), TX(4222), Value(0.0)}; invoke(t278244, NM(158), SITE(184835), t278245, uint32_t(6)); }); });
(void)({ const Value t278246 = p_112142; ({ const Value t278247[] = {add(a2_112145, Value(0.04)), add(y_112146, Value(0.15)), Value(0.3), Value(0.05), TX(4222), Value(0.0)}; invoke(t278246, NM(158), SITE(184836), t278247, uint32_t(6)); }); });
}
}
(void)({ const Value t278248[] = {p_112142, w_112143, TX(17597)}; call(G.tarmac2_5889, undefined, t278248, uint32_t(3)); });
{ double i_112147 = 0.0;
for (; (i_112147 < 26.0); (i_112147 = (i_112147 + 1.0))) {
{
double a2_112148 = (num(({ const Value t278250[] = {Value(9.0), Value(i_112147)}; call(G.hash_260, undefined, t278250, uint32_t(2)); })) * num(w_112143));
(void)({ const Value t278251 = p_112142; ({ const Value t278252[] = {listed({listed({Value(a2_112148), Value(G.BACK6_5872)}), listed({Value((a2_112148 + (0.04 * (num(({ const Value t278253[] = {Value(8.0), Value(i_112147)}; call(G.hash_260, undefined, t278253, uint32_t(2)); })) - 0.5)))), Value(({ double t278255 = (G.BACK6_5872 + 0.08); (t278255 + (0.1 * num(({ const Value t278254[] = {Value(7.0), Value(i_112147)}; call(G.hash_260, undefined, t278254, uint32_t(2)); })))); }))})}), TX(17598), Value(0.014)}; invoke(t278251, NM(204), SITE(184837), t278252, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 175532
Value w21204(const Call& c) { (void)c;     Value p2_112202 = c[0]; 
(void)({ const Value t278393 = p2_112202; ({ const Value t278394[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5255)}; invoke(t278393, NM(143), SITE(184901), t278394, uint32_t(4)); }); });
(void)({ const Value t278395 = p2_112202; ({ const Value t278396[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(7130), Value(0.035)}; invoke(t278395, NM(285), SITE(184902), t278396, uint32_t(3)); }); });
(void)({ const Value t278397 = p2_112202; ({ const Value t278398[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(7130)}; invoke(t278397, NM(158), SITE(184903), t278398, uint32_t(5)); }); });
(void)({ const Value t278399 = p2_112202; ({ const Value t278400[] = {Value((-0.3)), Value(0.03), Value(function(w21205, "", 1, {}, 2))}; invoke(t278399, NM(458), SITE(184904), t278400, uint32_t(3)); }); });
return undefined;
}
// function 175863
Value w21260(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112348 = c[0]; 
return ({ const Value t278875[] = {p2_112348, made(SHAPE(921), {TX(3901)})}; call(G.mug_1800, undefined, t278875, uint32_t(2)); });
}
// live 176027
Value w21287(const Call& c) { Globals& G = *now_; (void)c;     Value p_112405 = c[0]; Value t_112406 = c[1]; 
double X_112407 = 0.74; double Y_112408 = 0.022; double W9_112409 = 0.52; double H6_112410 = 0.375; Value u_112411 = ({ const Value t279063[] = {t_112406, Value(1.1), Value(2.3)}; call(G.st3_5825, undefined, t279063, uint32_t(3)); }); double c2_112412 = std::cos((M_PI * num(u_112411)));
(void)({ const Value t279064 = p_112405; ({ const Value t279065[] = {listed({listed({Value(((X_112407 - W9_112409) + 0.01)), Value((Y_112408 - 0.008))}), listed({Value(((X_112407 + W9_112409) + 0.01)), Value((Y_112408 - 0.008))}), listed({Value(((X_112407 + W9_112409) + 0.01)), Value(((Y_112408 + H6_112410) - 0.01))}), listed({Value(((X_112407 - W9_112409) + 0.01)), Value(((Y_112408 + H6_112410) - 0.01))})}), TX(17590), Value(0.0)}; invoke(t279064, NM(254), SITE(185134), t279065, uint32_t(3)); }); });
Value left_112413 = Value(function(w21288, "left", 1, {Value(W9_112409), Value(H6_112410)}, 2)); Value eleven_112414 = Value(function(w21290, "eleven", 1, {Value(W9_112409), Value(H6_112410)}, 2));
Value front6_112415 = Value(function(w21293, "front6", 1, {Value(W9_112409), Value(H6_112410)}, 2));

if (less(u_112411, Value(1.0), 3)) {
(void)({ const Value t279066 = p_112405; ({ const Value t279067[] = {Value((X_112407 - W9_112409)), Value(Y_112408), left_112413}; invoke(t279066, NM(458), SITE(185135), t279067, uint32_t(3)); }); });
} else {
(void)({ const Value t279068 = p_112405; ({ const Value t279069[] = {Value((X_112407 - W9_112409)), Value(Y_112408), Value(function(w21296, "", 1, {Value(W9_112409), Value(H6_112410), Value(Y_112408)}, 2))}; invoke(t279068, NM(458), SITE(185136), t279069, uint32_t(3)); }); });
}
(void)f21295(1.0, eleven_112414, p_112405, X_112407, Y_112408);
if (less(u_112411, Value(1.0), 0)) {
{
if ((c2_112412 > 0.0)) {
(void)f21295(Jmax(0.01, c2_112412), front6_112415, p_112405, X_112407, Y_112408);
} else {
(void)({ const Value t279070 = p_112405; ({ const Value t279071[] = {Value((X_112407 + (c2_112412 * W9_112409))), Value(Y_112408), left_112413, Value(0.0), Value(Jmax(0.01, (-c2_112412))), Value(1.0)}; invoke(t279070, NM(458), SITE(185137), t279071, uint32_t(6)); }); });
}
(void)({ const Value t279072 = p_112405; ({ const Value t279073[] = {Value(Jmin(X_112407, (X_112407 + (c2_112412 * W9_112409)))), Value(Y_112408), Value((std::fabs(c2_112412) * W9_112409)), Value(H6_112410), glue({TX(17705), Value((0.28 * (1.0 - std::fabs(c2_112412)))), TX(22)}), Value(0.0)}; invoke(t279072, NM(158), SITE(185138), t279073, uint32_t(6)); }); });
}
}
Value n3_112417 = ({ const Value t279074[] = {Value(((num(t_112406) - 4.1) / 1.1))}; call(G.clamp52_5869, undefined, t279074, uint32_t(1)); });
if (less(n3_112417, Value(0.0), 1)) {
{
Value P15_112432 = Value(array());
{ double i_112433 = 0.0;
for (; ({ double t279076 = i_112433; (t279076 <= (40.0 * num(n3_112417))); }); (i_112433 = (i_112433 + 1.0))) {
{
double a2_112434 = (0.75 - ((i_112433 / 40.0) * 6.7));
(void)({ const Value t279077 = P15_112432; ({ const Value t279078[] = {listed({Value((((X_112407 + 0.285) + (0.136 * std::cos(a2_112434))) + (0.003 * num(({ const Value t279079[] = {Value(i_112433)}; call(G.sin9_5873, undefined, t279079, uint32_t(1)); }))))), Value((((Y_112408 + 0.199) + (0.113 * std::sin(a2_112434))) + ((0.004 * i_112433) / 40.0)))})}; invoke(t279077, NM(2), SITE(185139), t279078, uint32_t(1)); }); });
}
} }
(void)({ const Value t279080 = p_112405; ({ const Value t279081[] = {P15_112432, TX(17070), Value(0.006)}; invoke(t279080, NM(204), SITE(185140), t279081, uint32_t(3)); }); });
}
}
return undefined;
}
// function 176513
Value w21334(const Call& c) { (void)c;   const Value a2_112593 = c.fn->held_()[0]; const Value h4_112596 = c.fn->held_()[1]; const Value b_112594 = c.fn->held_()[2]; const Value y_112595 = c.fn->held_()[3];  Value p2_112598 = c[0]; 
(void)({ const Value t279422 = TX(17774); set(get(p2_112598, NM(7), SITE(185374)), NM(179), t279422, SITE(185375)); t279422; });
(void)({ Value t279426 = get(p2_112598, NM(7), SITE(185377)); ({ const Value t279425 = ({ const Value t279423 = p2_112598; ({ const Value t279424[] = {Value(0.008)}; invoke(t279423, NM(4), SITE(185376), t279424, uint32_t(1)); }); }); set(t279426, NM(183), t279425, SITE(185378)); t279425; }); });
(void)({ const Value t279427 = get(p2_112598, NM(7), SITE(185379)); invoke(t279427, NM(180), SITE(185380), nullptr, uint32_t(0)); });
{ double x_112599 = (num(a2_112593) - num(h4_112596));
for (; less(Value(x_112599), b_112594, 0); (void)(x_112599 = (x_112599 + 0.11))) {
{
(void)({ const Value t279429 = get(p2_112598, NM(7), SITE(185381)); ({ const Value t279430[] = {Value(x_112599), y_112595}; invoke(t279429, NM(187), SITE(185382), t279430, uint32_t(2)); }); });
(void)({ const Value t279431 = get(p2_112598, NM(7), SITE(185383)); ({ const Value t279432[] = {add(Value(x_112599), h4_112596), add(y_112595, h4_112596)}; invoke(t279431, NM(186), SITE(185384), t279432, uint32_t(2)); }); });
(void)({ const Value t279433 = get(p2_112598, NM(7), SITE(185385)); ({ const Value t279434[] = {add(Value(x_112599), h4_112596), y_112595}; invoke(t279433, NM(187), SITE(185386), t279434, uint32_t(2)); }); });
(void)({ const Value t279435 = get(p2_112598, NM(7), SITE(185387)); ({ const Value t279436[] = {Value(x_112599), add(y_112595, h4_112596)}; invoke(t279435, NM(186), SITE(185388), t279436, uint32_t(2)); }); });
}
} }
(void)({ const Value t279437 = get(p2_112598, NM(7), SITE(185389)); invoke(t279437, NM(184), SITE(185390), nullptr, uint32_t(0)); });
return undefined;
}
// function 177157
Value w21452(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112923 = c[0]; 
(void)({ const Value t280404 = p2_112923; ({ const Value t280405[] = {TX(17952), TX(17953)}; invoke(t280404, NM(248), SITE(185834), t280405, uint32_t(2)); }); });
(void)({ const Value t280406 = p2_112923; ({ const Value t280407[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17953), Value(0.03)}; invoke(t280406, NM(204), SITE(185835), t280407, uint32_t(3)); }); });
(void)({ const Value t280408 = p2_112923; ({ const Value t280409[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_5923, Value(0.014)}; invoke(t280408, NM(196), SITE(185836), t280409, uint32_t(7)); }); });
return undefined;
}
// slipOf 177797
Value w21550(const Call& c) { (void)c;     Value p_113192 = c[0]; Value a2_113193 = c[1]; Value b_113194 = c[2]; Value rot_113195 = c[3]; Value f3_113196 = c[4]; 
return ({ const Value t281174 = p_113192; ({ const Value t281175[] = {a2_113193, b_113194, Value(function(w21551, "", 1, {f3_113196}, 2)), rot_113195}; invoke(t281174, NM(458), SITE(186173), t281175, uint32_t(4)); }); });
}
// glass 177956
Value w21589(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113315 = c[0]; 
return ({ const Value t281442[] = {Value(0.98), Value(0.0), Value(function(w21590, "", 4, {}, 2)), made(SHAPE(2904), {(less(({ Value t281444; t281444 = ({ const Value t281445 = get(q2_113315, NM(329), SITE(186297)); if (t281445.none()) goto L281443; get(t281445, NM(146), SITE(186298)); }); L281443: t281444; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t281447; t281447 = ({ const Value t281448 = get(q2_113315, NM(329), SITE(186299)); if (t281448.none()) goto L281446; get(t281448, NM(146), SITE(186300)); }); L281446: t281447; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4475), Value((-18.0)), Value(0.5)})}), Value(function(w21591, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281442, uint32_t(4)); });
}
// function 178207
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113492 = c[0]; 
(void)({ const Value t281886 = p2_113492; ({ const Value t281887[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4142), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t281886, NM(158), SITE(186507), t281887, uint32_t(8)); }); });
(void)({ const Value t281888 = p2_113492; ({ const Value t281889[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6296), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t281888, NM(158), SITE(186508), t281889, uint32_t(8)); }); });
(void)({ const Value t281890 = p2_113492; ({ const Value t281891[] = {TX(17850), Value(0.0), Value(0.06), Value(0.09), TX(17851)}; invoke(t281890, NM(153), SITE(186509), t281891, uint32_t(5)); }); });
return undefined;
}
// envelope 178255
Value w21655(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113523 = c[0]; 
return ({ const Value t281957[] = {Value(0.8), Value(0.0), Value(function(w21656, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1016), Value((-8.0)), Value(0.5)})}), Value(function(w21657, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281957, uint32_t(4)); });
}
// leave 179122
Value w21810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283193 = get(self, NM(4150), SITE(187534)); invoke(t283193, NM(1075), SITE(187535), nullptr, uint32_t(0)); });
return undefined;
}
// steps 179601
Value w21925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_114157 = c[0]; 
Value c2_114158 = ({ const Value t284218 = ({ Value t284215; t284215 = ({ const Value t284216 = get(self, NM(3636), SITE(188646)); const Value t284217 = get(t284216, NM(4127), SITE(188647)); if (t284217.none()) goto L284214; call(t284217, t284216, nullptr, uint32_t(0)); }); L284214: t284215; }); truthy(t284218) ? t284218 : Value(object()); }); Value it_114159 = ({ const Value t284219[] = {get(get(r_114157, NM(1072), SITE(188648)), NM(141), SITE(188649))}; call(G.ride5_5085, undefined, t284219, uint32_t(1)); }); bool foot8_114160 = equal(get(c2_114158, NM(113), SITE(188650)), Value(2.0)); Value keys4_114161 = get(c2_114158, NM(469), SITE(188651)); Value k_114162 = (truthy(keys4_114161) ? Value(function(w21926, "", 1, {keys4_114161}, 2)) : Value(function(w21927, "", 0, {}, 2))); bool pro2_114163 = equal(get(r_114157, NM(291), SITE(188652)), TX(3407)); bool shift_114164 = less(get(c2_114158, NM(113), SITE(188653)), Value(0.0), 1); Value live3_114165 = ({ Value t284221; t284221 = get(({ const Value t284223 = ({ Value t284222 = G.LEVELS3_4411; element(t284222, get(r_114157, NM(449), SITE(188654))); }); if (t284223.none()) goto L284220; get(t284223, NM(200), SITE(188655)); }), NM(942), SITE(188656)); L284220: t284221; }); Value l_114166 = ({ Arr* t284224 = array(6); spread(t284224, (truthy(live3_114165) ? listed({listed({TX(4641), glue({TX(18475), (equal(get(c2_114158, NM(113), SITE(188657)), Value(2.0)) ? glue({TX(18476), ({ const Value t284225[] = {TX(361)}; call(k_114162, undefined, t284225, uint32_t(1)); }), TX(18477)}) : TX(2))})})}) : Value(array()))); t284224->push(listed({TX(14128), glue({TX(18478), ({ const Value t284226[] = {TX(14128)}; call(k_114162, undefined, t284226, uint32_t(1)); }), TX(18479)})})); spread(t284224, (truthy(get(c2_114158, NM(49), SITE(188659))) ? listed({listed({TX(1880), glue({TX(18480), (foot8_114160 ? glue({TX(18481), ({ const Value t284227[] = {TX(361)}; call(k_114162, undefined, t284227, uint32_t(1)); }), TX(18482)}) : glue({TX(18483), ({ const Value t284228[] = {TX(4883)}; call(k_114162, undefined, t284228, uint32_t(1)); }), TX(18484)})), (equal(get(c2_114158, NM(1490), SITE(188658)), Value(2.0)) ? glue({TX(18485), it_114159, TX(18486)}) : glue({TX(18487), (equal(it_114159, TX(1555)) ? TX(8970) : TX(6878)), TX(2873)}))})})}) : Value(array()))); t284224->push(listed({TX(47), glue({TX(18488), ({ const Value t284229[] = {TX(4964)}; call(k_114162, undefined, t284229, uint32_t(1)); }), TX(18489), ({ const Value t284230[] = {TX(4883)}; call(k_114162, undefined, t284230, uint32_t(1)); }), TX(18490), it_114159, TX(231), (truthy(get(c2_114158, NM(49), SITE(188660))) ? TX(18491) : TX(18492)), TX(18493), (foot8_114160 ? (truthy(get(c2_114158, NM(49), SITE(188661))) ? TX(18494) : glue({TX(18495), ({ const Value t284231[] = {TX(361)}; call(k_114162, undefined, t284231, uint32_t(1)); }), TX(18496)})) : TX(2))})})); t284224->push(listed({TX(14116), glue({TX(18497), (pro2_114163 ? TX(18498) : TX(18499)), TX(18500), (foot8_114160 ? glue({TX(18501)}) : TX(2))})})); t284224->push(listed({TX(2522), glue({(shift_114164 ? glue({TX(18502), ({ const Value t284232[] = {TX(361)}; call(k_114162, undefined, t284232, uint32_t(1)); }), TX(18503), (foot8_114160 ? TX(18504) : TX(2)), TX(2834)}) : TX(2)), TX(18505), (!truthy(({ const Value t284233[] = {get(r_114157, NM(449), SITE(188662))}; call(G.stopsFor_4414, undefined, t284233, uint32_t(1)); })) ? TX(2) : glue({TX(18506), it_114159, TX(18507)})), TX(2873)})})); Value{t284224}; });
return glue({TX(18508), ({ const Value t284236 = ({ const Value t284234 = l_114166; ({ const Value t284235[] = {Value(function(w21928, "", 1, {keys4_114161, c2_114158, Value(shift_114164), self}, 2))}; invoke(t284234, NM(16), SITE(188663), t284235, uint32_t(1)); }); }); ({ const Value t284237[] = {TX(2)}; invoke(t284236, NM(17), SITE(188664), t284237, uint32_t(1)); }); }), TX(2767)});
}
// slip 179636
Value w21941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114206 = c[0]; 
if (truthy(get(get(get(self, NM(78), SITE(188754)), NM(2072), SITE(188755)), NM(439), SITE(188756)))) {
return ({ const Value t284323 = self; ({ const Value t284324[] = {v_114206}; invoke(t284323, NM(2870), SITE(188757), t284324, uint32_t(1)); }); });
}
Value p_114207 = get(get(self, NM(78), SITE(188758)), NM(2072), SITE(188759)); Value sum5_114208 = element(get(v_114206, NM(2034), SITE(188760)), 0.0); const Value t284327 = listOf(({ const Value t284325 = self; ({ const Value t284326[] = {v_114206}; invoke(t284325, NM(4167), SITE(188761), t284326, uint32_t(1)); }); })); Value tin_114209 = element(t284327, 0.0); Value facts_114210 = element(t284327, 1.0);
return made(SHAPE(2962), {get(p_114207, NM(65), SITE(188762)), (truthy(get(p_114207, NM(2201), SITE(188763))) ? TX(16142) : TX(2)), glue({TX(18537), (truthy(get(p_114207, NM(2201), SITE(188764))) ? TX(2858) : TX(2)), TX(4865), (truthy(get(p_114207, NM(667), SITE(188772))) ? get(p_114207, NM(667), SITE(188765)) : (truthy(get(p_114207, NM(2201), SITE(188771))) ? TX(18538) : (truthy(get(p_114207, NM(2086), SITE(188770))) ? glue({get(p_114207, NM(2086), SITE(188766)), TX(18539), (less(get(p_114207, NM(2086), SITE(188767)), Value(1.0), 1) ? TX(372) : TX(2)), TX(16396)}) : (truthy(({ const Value t284328 = get(p_114207, NM(1993), SITE(188768)); ({ const Value t284329[] = {Value(function(w21942, "", 1, {}, 2))}; invoke(t284328, NM(56), SITE(188769), t284329, uint32_t(1)); }); })) ? TX(18540) : TX(2946))))), TX(2767), tin_114209, (truthy(lengthOf(facts_114210, SITE(188774))) ? ({ const Value t284330 = self; ({ const Value t284331[] = {facts_114210}; invoke(t284330, NM(1913), SITE(188773), t284331, uint32_t(1)); }); }) : TX(2)), TX(18426), ({ const Value t284332[] = {get(v_114206, NM(39), SITE(188775))}; call(G.h3_5999, undefined, t284332, uint32_t(1)); }), TX(2722), (truthy(lengthOf(get(p_114207, NM(1993), SITE(188779)), SITE(188780))) ? glue({TX(18541), ({ const Value t284335 = ({ const Value t284333 = get(p_114207, NM(1993), SITE(188776)); ({ const Value t284334[] = {Value(function(w21943, "", 2, {}, 2))}; invoke(t284333, NM(16), SITE(188777), t284334, uint32_t(1)); }); }); ({ const Value t284336[] = {TX(2)}; invoke(t284335, NM(17), SITE(188778), t284336, uint32_t(1)); }); }), TX(2778)}) : TX(2)), TX(18542), ({ const Value t284337[] = {get(sum5_114208, NM(39), SITE(188781))}; call(G.h3_5999, undefined, t284337, uint32_t(1)); }), TX(2722)}), ({ const Value t284338 = self; ({ const Value t284339[] = {element(get(sum5_114208, NM(2031), SITE(188782)), 0.0)}; invoke(t284338, NM(2040), SITE(188783), t284339, uint32_t(1)); }); })});
}
// diary 179651
Value w21952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114230 = c[0]; 
Box* y_114231 = box(Value(0.0));
(void)({ const Value t284374 = Value(array()); set(self, NM(4156), t284374, SITE(188829)); t284374; });
return made(SHAPE(2968), {TX(3725), listed({TX(2964)}), ({ Value t284388 = ({ const Value t284380 = ({ const Value t284378 = ({ const Value t284376 = ({ const Value t284375 = get(v_114230, NM(2034), SITE(188830)); truthy(t284375) ? t284375 : Value(array()); }); ({ const Value t284377[] = {Value(function(w21953, "", 1, {}, 2))}; invoke(t284376, NM(53), SITE(188831), t284377, uint32_t(1)); }); }); ({ const Value t284379[] = {Value(function(w21954, "", 1, {self}, 2))}; invoke(t284378, NM(16), SITE(188832), t284379, uint32_t(1)); }); }); ({ const Value t284381[] = {TX(2)}; invoke(t284380, NM(17), SITE(188833), t284381, uint32_t(1)); }); }); add(t284388, ({ const Value t284386 = ({ const Value t284384 = ({ const Value t284383 = ({ Arr* t284382 = array(1); spread(t284382, get(v_114230, NM(276), SITE(188834))); Value{t284382}; }); invoke(t284383, NM(222), SITE(188835), nullptr, uint32_t(0)); }); ({ const Value t284385[] = {Value(function(w21957, "", 1, {Value(reinterpret_cast<uint64_t>(y_114231), 0), self}, 2))}; invoke(t284384, NM(16), SITE(188836), t284385, uint32_t(1)); }); }); ({ const Value t284387[] = {TX(2)}; invoke(t284386, NM(17), SITE(188837), t284387, uint32_t(1)); }); })); })});
}
// under13 179900
Value w22009(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_6039, NM(1847), SITE(189169))) ? TX(2) : ({ const Value t284760 = ({ Value t284758; t284758 = get(({ const Value t284759 = G.place8_6042; if (t284759.none()) goto L284757; get(t284759, NM(392), SITE(189167)); }), NM(214), SITE(189168)); L284757: t284758; }); truthy(t284760) ? t284760 : TX(2); }));
}
// function 180246
Value w22048(const Call& c) { Globals& G = *now_; (void)c;     Value e_114380 = c[0]; Value a2_114381 = c[1]; Value b_114382 = c[2]; 
if (equal(get(G.S36_6039, NM(1158), SITE(189377)), TX(2859))) {
(void)({ const Value t284937 = G.tour_6330; ({ const Value t284938[] = {e_114380, a2_114381, b_114382}; invoke(t284937, NM(2113), SITE(189378), t284938, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_6039, NM(1158), SITE(189379)), TX(2273))) {
(void)({ const Value t284939 = G.stage_6032; ({ const Value t284940[] = {e_114380, a2_114381, b_114382}; invoke(t284939, NM(2113), SITE(189380), t284940, uint32_t(3)); }); });
} else {
(void)({ const Value t284941 = G.strip4_6031; ({ const Value t284942[] = {e_114380, a2_114381, b_114382}; invoke(t284941, NM(2113), SITE(189381), t284942, uint32_t(3)); }); });
}
}
(void)({ const Value t284943 = G.stand7_6022; ({ const Value t284944[] = {e_114380, made(SHAPE(1420), {a2_114381, b_114382})}; invoke(t284943, NM(132), SITE(189382), t284944, uint32_t(2)); }); });
Value r_114383 = get(G.S36_6039, NM(362), SITE(189383));
{ const Value t284945 = e_114380; int t284946 = -1; if (t284946 < 0 && equal(t284945, Value(1.0))) t284946 = 0; if (t284946 < 0 && equal(t284945, Value(2.0))) t284946 = 1; if (t284946 < 0 && equal(t284945, Value(3.0))) t284946 = 2; if (t284946 < 0 && equal(t284945, Value(4.0))) t284946 = 3; if (t284946 < 0 && equal(t284945, Value(5.0))) t284946 = 4; if (t284946 < 0 && equal(t284945, Value(6.0))) t284946 = 5; if (t284946 < 0 && equal(t284945, Value(7.0))) t284946 = 6; if (t284946 < 0 && equal(t284945, Value(9.0))) t284946 = 7; if (t284946 < 0 && equal(t284945, Value(10.0))) t284946 = 8; if (t284946 < 0 && equal(t284945, Value(11.0))) t284946 = 9; if (t284946 < 0 && equal(t284945, Value(12.0))) t284946 = 10; if (t284946 < 0 && equal(t284945, Value(13.0))) t284946 = 11; if (t284946 < 0 && equal(t284945, Value(14.0))) t284946 = 12; if (t284946 < 0 && equal(t284945, Value(15.0))) t284946 = 13; if (t284946 < 0 && equal(t284945, Value(16.0))) t284946 = 14; if (t284946 < 0 && equal(t284945, Value(17.0))) t284946 = 15; if (t284946 < 0 && equal(t284945, Value(18.0))) t284946 = 16; if (t284946 < 0 && equal(t284945, Value(19.0))) t284946 = 17; if (t284946 < 0 && equal(t284945, Value(21.0))) t284946 = 18; if (t284946 < 0 && equal(t284945, Value(22.0))) t284946 = 19; if (t284946 < 0 && equal(t284945, Value(23.0))) t284946 = 20; if (t284946 < 0 && equal(t284945, Value(24.0))) t284946 = 21; if (t284946 < 0 && equal(t284945, Value(25.0))) t284946 = 22; if (t284946 < 0 && equal(t284945, Value(26.0))) t284946 = 23; if (t284946 < 0 && equal(t284945, Value(28.0))) t284946 = 24; if (t284946 < 0 && equal(t284945, Value(29.0))) t284946 = 25; if (t284946 < 0 && equal(t284945, Value(30.0))) t284946 = 26; if (t284946 < 0 && equal(t284945, Value(31.0))) t284946 = 27; if (t284946 < 0 && equal(t284945, Value(20.0))) t284946 = 28; switch (t284946) {
case 0: {
if (((less(get(get(G.host3_6020, NM(577), SITE(189384)), NM(38), SITE(189385)), Value(0.0), 0) || less(a2_114381, Value(3.0), 1)) || !less(get(get(G.host3_6020, NM(577), SITE(189386)), NM(2391), SITE(189387)), Value(0.0), 1))) {
{
(void)({ const Value t284947[] = {Value(10.0)}; call(G.buzz_6077, undefined, t284947, uint32_t(1)); });
break;
}
}
(void)({ const Value t284948 = get(r_114383, NM(2102), SITE(189388)); ({ const Value t284949[] = {listed({a2_114381, b_114382})}; invoke(t284948, NM(2), SITE(189389), t284949, uint32_t(1)); }); });
if (truthy(({ const bool t284954 = less(lengthOf(get(r_114383, NM(2102), SITE(189390)), SITE(189391)), Value(2.0), 1); !t284954 ? Value(t284954) : ({ const Value t284952 = ({ const Value t284950 = get(r_114383, NM(2102), SITE(189392)); ({ const Value t284951[] = {Value((-3.0))}; invoke(t284950, NM(232), SITE(189393), t284951, uint32_t(1)); }); }); ({ const Value t284953[] = {Value(function(w22049, "", 1, {}, 2))}; invoke(t284952, NM(331), SITE(189394), t284953, uint32_t(1)); }); }); }))) {
(void)({ const Value t284955 = G.pa_6021; ({ const Value t284956[] = {Value(0.0), TX(3402)}; invoke(t284955, NM(1108), SITE(189395), t284956, uint32_t(2)); }); });
}
if (truthy(({ const Value t284957 = get(get(G.S36_6039, NM(2396), SITE(189396)), NM(242), SITE(189397)); truthy(t284957) ? t284957 : get(get(G.S36_6039, NM(2396), SITE(189398)), NM(602), SITE(189399)); }))) {
(void)({ const Value t284958[] = {element(listed({glue({TX(18622), Value(double(i32(num(b_114382)) | i32(0.0)))}), glue({TX(18623), Value(double(i32(num(b_114382)) | i32(0.0)))}), glue({TX(18624), Value(double(i32(num(b_114382)) | i32(0.0)))}), glue({TX(18625), Value(double(i32(num(b_114382)) | i32(0.0)))})}), a2_114381), (equal(a2_114381, Value(3.0)) ? TX(2858) : (equal(a2_114381, Value(2.0)) ? TX(2) : TX(5039))), Value(900.0)}; call(G.say4_7562, undefined, t284958, uint32_t(3)); });
}
(void)({ const Value t284959[] = {Value((equal(a2_114381, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6077, undefined, t284959, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_6039, NM(1847), SITE(189400)))) {
({ const Value t284960 = get(G.S36_6039, NM(1847), SITE(189401)); const Value t284962 = get(t284960, NM(4029), SITE(189402)); const double t284963 = (num(t284962) + 1.0); set(t284960, NM(4029), Value(t284963), SITE(189403)); t284963; });
}
(void)({ const Value t284964 = get(r_114383, NM(1791), SITE(189404)); ({ const Value t284965[] = {TX(18626)}; invoke(t284964, NM(2), SITE(189405), t284965, uint32_t(1)); }); });
(void)({ const Value t284966 = G.pa_6021; ({ const Value t284967[] = {Value(1.0), TX(14357)}; invoke(t284966, NM(1108), SITE(189406), t284967, uint32_t(2)); }); });
(void)({ const Value t284968[] = {TX(18627), TX(2826), Value(1400.0)}; call(G.say4_7562, undefined, t284968, uint32_t(3)); });
(void)({ const Value t284969[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6077, undefined, t284969, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t284970 = get(r_114383, NM(1791), SITE(189407)); ({ const Value t284971[] = {TX(18628)}; invoke(t284970, NM(2), SITE(189408), t284971, uint32_t(1)); }); });
(void)({ const Value t284972 = G.pa_6021; ({ const Value t284973[] = {Value(0.0), TX(4591)}; invoke(t284972, NM(1108), SITE(189409), t284973, uint32_t(2)); }); });
(void)({ const Value t284974[] = {TX(18629), TX(2826), Value(1400.0)}; call(G.say4_7562, undefined, t284974, uint32_t(3)); });
(void)({ const Value t284975[] = {Value(80.0)}; call(G.buzz_6077, undefined, t284975, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t284977 = add(({ const Value t284976 = get(r_114383, NM(1762), SITE(189410)); truthy(t284976) ? t284976 : Value(0.0); }), Value(1.0)); set(r_114383, NM(1762), t284977, SITE(189411)); t284977; });
if (equal(get(r_114383, NM(1762), SITE(189412)), Value(3.0))) {
(void)({ const Value t284978 = G.pa_6021; ({ const Value t284979[] = {Value(0.0), TX(3098)}; invoke(t284978, NM(1108), SITE(189413), t284979, uint32_t(2)); }); });
}
(void)({ const Value t284980[] = {TX(18630), TX(5039), Value(700.0)}; call(G.say4_7562, undefined, t284980, uint32_t(3)); });
break;
}
case 4: {
{
Value w_114385 = ({ const Value t284981 = element(listed({TX(2), TX(18631), TX(18632), TX(18633), TX(2), TX(18634)}), b_114382); truthy(t284981) ? t284981 : TX(18635); });
(void)({ const Value t284982 = get(r_114383, NM(1791), SITE(189414)); ({ const Value t284983[] = {glue({TX(18636), w_114385, TX(2779), Value(double(i32(num(a2_114381)) | i32(0.0))), TX(2747)})}; invoke(t284982, NM(2), SITE(189415), t284983, uint32_t(1)); }); });
(void)({ const Value t284984[] = {glue({TX(18636), w_114385}), TX(2826), Value(4000.0)}; call(G.say4_7562, undefined, t284984, uint32_t(3)); });
(void)({ const Value t284985[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6080, undefined, t284985, uint32_t(2)); });
(void)({ const Value t284986 = G.pa_6021; ({ const Value t284987[] = {Value(2.0), Value(0.5), (equal(b_114382, Value(2.0)) ? TX(1475) : (equal(b_114382, Value(3.0)) ? TX(4578) : TX(254)))}; invoke(t284986, NM(1108), SITE(189416), t284987, uint32_t(3)); }); });
(void)({ const Value t284988[] = {Value(400.0)}; call(G.buzz_6077, undefined, t284988, uint32_t(1)); });
(void)({ const double t284989 = 1.0; set(G.strip4_6031, NM(2291), Value(t284989), SITE(189417)); t284989; });
if (equal(get(G.S36_6039, NM(1158), SITE(189418)), TX(39))) {
(void)({ const Value t284990[] = {Value(function(w22050, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(579), SITE(189419)), undefined, t284990, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_114386 = ({ const Value t284991 = element(listed({TX(2), TX(18637), TX(18638), TX(18639)}), b_114382); truthy(t284991) ? t284991 : TX(18640); });
(void)({ const Value t284992 = get(r_114383, NM(1791), SITE(189420)); ({ const Value t284993[] = {w_114386}; invoke(t284992, NM(2), SITE(189421), t284993, uint32_t(1)); }); });
(void)({ const Value t284994[] = {w_114386, TX(2826), Value(4000.0)}; call(G.say4_7562, undefined, t284994, uint32_t(3)); });
(void)({ const Value t284995[] = {Value(24.0), Value(0.7)}; call(G.crowd3_6080, undefined, t284995, uint32_t(2)); });
(void)({ const Value t284996 = G.pa_6021; ({ const Value t284997[] = {Value(2.0), Value(0.4), (equal(b_114382, Value(2.0)) ? TX(13897) : (equal(b_114382, Value(3.0)) ? TX(2801) : TX(60)))}; invoke(t284996, NM(1108), SITE(189422), t284997, uint32_t(3)); }); });
(void)({ const Value t284998[] = {Value(300.0)}; call(G.buzz_6077, undefined, t284998, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t284999 = G.pa_6021; ({ const Value t285000[] = {Value(2.0), (truthy(get(G.S36_6039, NM(2411), SITE(189423))) ? TX(14103) : TX(18641))}; invoke(t284999, NM(1108), SITE(189424), t285000, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t285001[] = {TX(16061), TX(2858), Value(700.0)}; call(G.say4_7562, undefined, t285001, uint32_t(3)); });
(void)({ const Value t285002[] = {Value(23.0), Value(0.55)}; call(G.crowd3_6080, undefined, t285002, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t285003[] = {TX(18642), TX(2826), Value(2500.0)}; call(G.say4_7562, undefined, t285003, uint32_t(3)); });
(void)({ const Value t285004[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6080, undefined, t285004, uint32_t(2)); });
(void)({ const Value t285005 = G.pa_6021; ({ const Value t285006[] = {Value(2.0), TX(3249)}; invoke(t285005, NM(1108), SITE(189425), t285006, uint32_t(2)); }); });
(void)({ const Value t285007[] = {Value(200.0)}; call(G.buzz_6077, undefined, t285007, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t285009 = get(r_114383, NM(2408), SITE(189426)); double t285010 = std::floor((num(a2_114381) / 1000.0)); ({ const Value t285008 = listed({b_114382, Value(Jmod(num(a2_114381), 1000.0))}); put(t285009, Value(t285010), t285008); t285008; }); });
{
double k_114387 = std::floor((num(a2_114381) / 1000.0)); Value o_114388 = ({ Value t285012; t285012 = ({ const Value t285015 = ({ const Value t285014 = ({ const Value t285013[] = {get(G.S36_6039, NM(141), SITE(189427))}; call(G.best_6069, undefined, t285013, uint32_t(1)); }); if (t285014.none()) goto L285011; get(t285014, NM(2408), SITE(189428)); }); if (t285015.none()) goto L285011; element(t285015, k_114387); }); L285011: t285012; });
if (truthy(({ const bool t285016 = (k_114387 == 1.0); !t285016 ? Value(t285016) : o_114388; }))) {
(void)({ const Value t285017 = G.pa_6021; ({ const Value t285018[] = {Value(0.0), Value(0.1), (less(b_114382, element(o_114388, 0.0), 0) ? TX(18643) : (less(b_114382, add(element(o_114388, 0.0), Value(0.12)), 1) ? TX(18644) : TX(5066)))}; invoke(t285017, NM(1108), SITE(189429), t285018, uint32_t(3)); }); });
}
}
if (({ Value t285020 = element(({ Value t285019 = G.SPLITS_26; element(t285019, std::floor((num(a2_114381) / 1000.0))); }), 1.0); less(t285020, Value((num(get(get(get(G.S36_6039, NM(1072), SITE(189430)), NM(1471), SITE(189431)), NM(1763), SITE(189432))) - 1.0)), 0); })) {
(void)({ const Value t285021[] = {glue({element(({ Value t285022 = G.SPLITS_26; element(t285022, std::floor((num(a2_114381) / 1000.0))); }), 0.0), TX(18645), ({ const Value t285023[] = {b_114382}; call(G.f2_6078, undefined, t285023, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_7562, undefined, t285021, uint32_t(3)); });
}
if ((less(a2_114381, Value(1000.0), 0) && !truthy(get(get(G.host3_6020, NM(577), SITE(189433)), NM(1818), SITE(189434))))) {
{
Value rt_114389 = get(get(G.host3_6020, NM(577), SITE(189435)), NM(1508), SITE(189436));
(void)({ const Value t285024 = G.pa_6021; ({ const Value t285025[] = {Value(1.0), (less(rt_114389, Value(0.12), 0) ? TX(18646) : (less(rt_114389, Value(0.6), 1) ? TX(3302) : TX(14116)))}; invoke(t285024, NM(1108), SITE(189437), t285025, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t285026 = a2_114381; set(r_114383, NM(2130), t285026, SITE(189438)); t285026; });
(void)({ const Value t285027 = b_114382; set(r_114383, NM(1939), t285027, SITE(189439)); t285027; });
(void)({ const Value t285028[] = {glue({({ const Value t285029[] = {a2_114381}; call(G.f2_6078, undefined, t285029, uint32_t(1)); }), TX(14028), ({ const Value t285030 = G.U_21; ({ const Value t285031[] = {b_114382, Value(1.0)}; invoke(t285030, NM(188), SITE(189440), t285031, uint32_t(2)); }); }), TX(231), get(G.U_21, NM(146), SITE(189441)), (truthy(get(get(G.S36_6039, NM(2396), SITE(189442)), NM(602), SITE(189443))) ? TX(18647) : TX(2))}), TX(2858), Value(1800.0)}; call(G.say4_7562, undefined, t285028, uint32_t(3)); });
(void)f6394(a2_114381, b_114382);
break;
}
case 11: {
(void)({ const Value t285032[] = {TX(18648), TX(2858), Value(1400.0)}; call(G.say4_7562, undefined, t285032, uint32_t(3)); });
(void)({ const Value t285033 = G.pa_6021; ({ const Value t285034[] = {Value(0.0), TX(3107)}; invoke(t285033, NM(1108), SITE(189444), t285034, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t285035 = get(r_114383, NM(1791), SITE(189445)); ({ const Value t285036[] = {glue({TX(18649), ({ const Value t285037 = G.U_21; ({ const Value t285038[] = {a2_114381}; invoke(t285037, NM(188), SITE(189446), t285038, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(189447))})}; invoke(t285035, NM(2), SITE(189448), t285036, uint32_t(1)); }); });
(void)({ const Value t285039[] = {TX(18650), TX(2826), Value(2500.0)}; call(G.say4_7562, undefined, t285039, uint32_t(3)); });
(void)({ const Value t285040 = G.pa_6021; ({ const Value t285041[] = {Value(2.0), TX(14108)}; invoke(t285040, NM(1108), SITE(189449), t285041, uint32_t(2)); }); });
(void)({ const Value t285042[] = {Value(200.0)}; call(G.buzz_6077, undefined, t285042, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t285043 = a2_114381; set(r_114383, NM(2060), t285043, SITE(189450)); t285043; });
(void)({ Value t285045 = G.strip4_6031; ({ const double t285044 = Jmin(1.6, (num(a2_114381) / 60.0)); set(t285045, NM(2291), Value(t285044), SITE(189451)); t285044; }); });
(void)({ const Value t285046[] = {Value(500.0)}; call(G.buzz_6077, undefined, t285046, uint32_t(1)); });
(void)({ const Value t285047[] = {glue({TX(3429), ({ const Value t285048 = G.U_21; ({ const Value t285049[] = {a2_114381}; invoke(t285048, NM(188), SITE(189452), t285049, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(189453))}), TX(2826), Value(4000.0)}; call(G.say4_7562, undefined, t285047, uint32_t(3)); });
(void)({ const Value t285050[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6080, undefined, t285050, uint32_t(2)); });
if (less(a2_114381, Value(25.0), 1)) {
(void)({ const Value t285051 = G.pa_6021; ({ const Value t285052[] = {Value(2.0), Value(0.7), TX(8631)}; invoke(t285051, NM(1108), SITE(189454), t285052, uint32_t(3)); }); });
} else {
(void)({ const Value t285053 = G.pa_6021; ({ const Value t285054[] = {Value(1.0), Value(0.4), TX(6781)}; invoke(t285053, NM(1108), SITE(189455), t285054, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t285055 = b_114382; set(r_114383, NM(12), t285055, SITE(189456)); t285055; });
if (!looseEqual(get(r_114383, NM(2130), SITE(189457)), null)) {
{
if (less(b_114382, Value(8.0), 0)) {
(void)({ const Value t285056 = G.pa_6021; ({ const Value t285057[] = {Value(1.0), TX(1002)}; invoke(t285056, NM(1108), SITE(189458), t285057, uint32_t(2)); }); });
} else {
(void)({ const Value t285058 = G.pa_6021; ({ const Value t285059[] = {Value(0.0), TX(3414)}; invoke(t285058, NM(1108), SITE(189459), t285059, uint32_t(2)); }); });
}
(void)({ const Value t285060[] = {Value(23.0), Value(0.3)}; call(G.crowd3_6080, undefined, t285060, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t285061 = G.pa_6021; ({ const Value t285062[] = {Value(0.0), TX(14105)}; invoke(t285061, NM(1108), SITE(189460), t285062, uint32_t(2)); }); });
(void)({ const Value t285063[] = {glue({TX(18651), Value(double(i32(num(a2_114381)) | i32(0.0)))}), TX(2826), Value(2000.0)}; call(G.say4_7562, undefined, t285063, uint32_t(3)); });
(void)({ const Value t285064[] = {Value(150.0)}; call(G.buzz_6077, undefined, t285064, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t285065[] = {({ const Value t285067 = ({ Value t285066 = listed({TX(18652), (equal(get(G.S36_6039, NM(141), SITE(189461)), Value(0.0)) ? TX(18653) : TX(18654)), TX(18655), TX(18656)}); element(t285066, double(i32(num(a2_114381)) | i32(0.0))); }); truthy(t285067) ? t285067 : TX(18652); }), TX(5039), Value((less(a2_114381, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_7562, undefined, t285065, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t285068 = G.pa_6021; ({ const Value t285069[] = {Value(0.0), TX(4583)}; invoke(t285068, NM(1108), SITE(189462), t285069, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t285070[] = {Value(30.0)}; call(G.buzz_6077, undefined, t285070, uint32_t(1)); });
if (equal(get(G.S36_6039, NM(1158), SITE(189463)), TX(39))) {
(void)({ const Value t285071 = G.pa_6021; ({ const Value t285072[] = {Value(0.0), Value(0.6), (truthy(({ Value t285074; t285074 = ({ const Value t285075 = get(G.S36_6039, NM(2409), SITE(189464)); if (t285075.none()) goto L285073; get(t285075, NM(1750), SITE(189465)); }); L285073: t285074; })) ? TX(18657) : TX(2822))}; invoke(t285071, NM(1108), SITE(189466), t285072, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_6020, NM(577), SITE(189467)), NM(2447), SITE(189468)), Value(0.02), 0) && equal(get(G.S36_6039, NM(1158), SITE(189469)), TX(2859)))) {
{
(void)({ const Value t285076[] = {G.DRY4_6377, TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285076, uint32_t(3)); });
(void)({ const Value t285077[] = {Value(60.0)}; call(G.buzz_6077, undefined, t285077, uint32_t(1)); });
break;
}
}
{
Value g_114390 = get(get(G.host3_6020, NM(577), SITE(189470)), NM(38), SITE(189471)); Value how_114391 = ({ const Value t285079 = ({ const Value t285078[] = {g_114390}; call(G.stuckIn_6376, undefined, t285078, uint32_t(1)); }); truthy(t285079) ? t285079 : TX(18658); });
(void)({ const Value t285080[] = {(less(g_114390, Value(0.0), 0) ? glue({TX(18659), how_114391}) : (less(g_114390, Value(1.0), 1) ? glue({TX(18660), g_114390, ({ const Value t285081 = element(listed({TX(2), TX(992), TX(15890), TX(15891)}), g_114390); truthy(t285081) ? t285081 : TX(1151); }), TX(2834), how_114391}) : glue({TX(18661), how_114391}))), TX(2826), Value(3200.0)}; call(G.say4_7562, undefined, t285080, uint32_t(3)); });
(void)({ const Value t285082[] = {Value(60.0)}; call(G.buzz_6077, undefined, t285082, uint32_t(1)); });
}
(void)({ const double t285085 = 1.0; set(({ const Value t285084 = G.S36_6039; Value t285083 = get(t285084, NM(2409), SITE(189472)); if (!truthy(t285083)) { t285083 = Value(object()); set(t285084, NM(2409), t285083, SITE(189473)); } t285083; }), NM(1750), Value(t285085), SITE(189474)); t285085; });
if (equal(get(G.S36_6039, NM(1158), SITE(189475)), TX(39))) {
(void)({ const Value t285086 = G.pa_6021; ({ const Value t285087[] = {Value(1.0), TX(7721)}; invoke(t285086, NM(1108), SITE(189476), t285087, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t285088 = get(r_114383, NM(1791), SITE(189477)); ({ const Value t285089[] = {TX(5034)}; invoke(t285088, NM(2), SITE(189478), t285089, uint32_t(1)); }); });
(void)({ const Value t285090[] = {(equal(get(G.S36_6039, NM(1158), SITE(189479)), TX(2859)) ? G.DRY4_6377 : TX(5034)), TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285090, uint32_t(3)); });
if (equal(get(G.S36_6039, NM(1158), SITE(189480)), TX(39))) {
(void)({ const Value t285091 = G.pa_6021; ({ const Value t285092[] = {Value(1.0), TX(14110)}; invoke(t285091, NM(1108), SITE(189481), t285092, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t285093 = get(r_114383, NM(1791), SITE(189482)); ({ const Value t285094[] = {glue({TX(18662), ({ const Value t285095 = G.U_21; ({ const Value t285096[] = {a2_114381}; invoke(t285095, NM(188), SITE(189483), t285096, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(189484))})}; invoke(t285093, NM(2), SITE(189485), t285094, uint32_t(1)); }); });
(void)({ const Value t285097[] = {(truthy(get(get(G.S36_6039, NM(2396), SITE(189486)), NM(602), SITE(189487))) ? TX(18663) : TX(18664)), TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285097, uint32_t(3)); });
(void)({ const Value t285098[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6077, undefined, t285098, uint32_t(1)); });
(void)({ const double t285099 = 0.8; set(G.strip4_6031, NM(2291), Value(t285099), SITE(189488)); t285099; });
(void)({ const Value t285100[] = {Value(24.0), Value(0.8)}; call(G.crowd3_6080, undefined, t285100, uint32_t(2)); });
(void)({ const Value t285101 = G.pa_6021; ({ const Value t285102[] = {Value(2.0), Value(0.4), TX(14109)}; invoke(t285101, NM(1108), SITE(189489), t285102, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t285103 = get(r_114383, NM(1791), SITE(189490)); ({ const Value t285104[] = {TX(18665)}; invoke(t285103, NM(2), SITE(189491), t285104, uint32_t(1)); }); });
(void)({ const Value t285105[] = {TX(18666), TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285105, uint32_t(3)); });
(void)({ const Value t285106[] = {Value(250.0)}; call(G.buzz_6077, undefined, t285106, uint32_t(1)); });
(void)({ const Value t285107[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6080, undefined, t285107, uint32_t(2)); });
(void)({ const Value t285108 = G.pa_6021; ({ const Value t285109[] = {Value(2.0), Value(0.5), TX(2799)}; invoke(t285108, NM(1108), SITE(189492), t285109, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t285110 = get(r_114383, NM(1791), SITE(189493)); ({ const Value t285111[] = {TX(18667)}; invoke(t285110, NM(2), SITE(189494), t285111, uint32_t(1)); }); });
(void)({ const Value t285112[] = {TX(18668), TX(2826), Value(3000.0)}; call(G.say4_7562, undefined, t285112, uint32_t(3)); });
(void)({ const Value t285113[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6080, undefined, t285113, uint32_t(2)); });
(void)({ const Value t285114 = G.pa_6021; ({ const Value t285115[] = {Value(1.0), Value(0.4), TX(13899)}; invoke(t285114, NM(1108), SITE(189495), t285115, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_6039, NM(1158), SITE(189496)), TX(39)) || (equal(get(G.S36_6039, NM(1158), SITE(189497)), TX(2859)) && less(get(get(G.host3_6020, NM(577), SITE(189498)), NM(2457), SITE(189499)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t285116[] = {glue({TX(18669), ({ const Value t285117 = G.U_21; ({ const Value t285118[] = {TX(5062), get(get(G.host3_6020, NM(577), SITE(189500)), NM(2447), SITE(189501)), Value(1.0)}; invoke(t285117, NM(78), SITE(189502), t285118, uint32_t(3)); }); })}), TX(5039), Value(3000.0)}; call(G.say4_7562, undefined, t285116, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t285119[] = {(less(b_114382, Value(1.0), 1) ? TX(5070) : (truthy(({ const Value t285120 = G.BIKE_6128; ({ const Value t285121[] = {get(G.S36_6039, NM(141), SITE(189503))}; invoke(t285120, NM(306), SITE(189504), t285121, uint32_t(1)); }); })) ? TX(18670) : (less(b_114382, Value(0.0), 1) ? TX(18671) : TX(18672)))), TX(5039), Value(1500.0)}; call(G.say4_7562, undefined, t285119, uint32_t(3)); });
(void)({ const Value t285122[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6077, undefined, t285122, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t285123[] = {TX(18673), TX(5039), Value(1800.0)}; call(G.say4_7562, undefined, t285123, uint32_t(3)); });
(void)({ const Value t285124[] = {Value(60.0)}; call(G.buzz_6077, undefined, t285124, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t285125[] = {TX(18674), TX(2858), Value(1200.0)}; call(G.say4_7562, undefined, t285125, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t285126 = get(r_114383, NM(1791), SITE(189505)); ({ const Value t285127[] = {TX(18675)}; invoke(t285126, NM(2), SITE(189506), t285127, uint32_t(1)); }); });
(void)({ const Value t285128[] = {TX(18676), TX(2826), Value(1800.0)}; call(G.say4_7562, undefined, t285128, uint32_t(3)); });
(void)({ const double t285129 = 0.4; set(G.strip4_6031, NM(2291), Value(t285129), SITE(189507)); t285129; });
(void)({ const Value t285130 = G.pa_6021; ({ const Value t285131[] = {Value(1.0), TX(14107)}; invoke(t285130, NM(1108), SITE(189508), t285131, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// live2 180876
Value w22095(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_6039, NM(2396), SITE(189867)), NM(942), SITE(189868))));
}
// function 181207
Value w22155(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6196;
}
// function 181742
Value w22305(const Call& c) { Globals& G = *now_; (void)c;     Value p_114712 = c[0]; Value i_114713 = c[1]; 
return ({ const Value t286508[] = {p_114712, i_114713, TX(9)}; call(G.padPart_6284, undefined, t286508, uint32_t(3)); });
}
// sound 181870
Value w22346(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286700 = ({ const bool t286695 = (equal(get(G.S36_6039, NM(2399), SITE(190941)), Value(0.9)) && !truthy(get(G.S36_6039, NM(2405), SITE(190942)))); !t286695 ? Value(t286695) : ({ const Value t286693 = ({ const Value t286691 = global(NM(51), SITE(190943)); ({ const Value t286692[] = {G.TALKS_6038}; invoke(t286691, NM(469), SITE(190944), t286692, uint32_t(1)); }); }); ({ const Value t286694[] = {Value(function(w22347, "", 1, {}, 2))}; invoke(t286693, NM(331), SITE(190945), t286694, uint32_t(1)); }); }); }); !truthy(t286700) ? t286700 : ({ const Value t286698 = ({ const Value t286696 = global(NM(51), SITE(190946)); ({ const Value t286697[] = {G.MIX3_6035}; invoke(t286696, NM(469), SITE(190947), t286697, uint32_t(1)); }); }); ({ const Value t286699[] = {Value(function(w22348, "", 1, {}, 2))}; invoke(t286698, NM(331), SITE(190948), t286699, uint32_t(1)); }); }); });
}
// function 182202
Value w22385(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6227, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6243, TX(3248))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// car 182317
Value w22392(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(141), SITE(191267));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)w65, "flow.js:16 function"},
{(const void*)w105, "leafwork.js:47 function"},
{(const void*)f205, "germanyview.js:13 at15"},
{(const void*)f252, "alpsview.js:14 X"},
{(const void*)w278, "window.js:9 function"},
{(const void*)f280, "window.js:9 box10"},
{(const void*)f283, "window.js:20 ink2"},
{(const void*)f303, "germanyland.js:117 chimney3"},
{(const void*)w341, "road.js:121 function"},
{(const void*)f362, "road.js:142 open_"},
{(const void*)w571, "carart.js:1196 function"},
{(const void*)w605, "carart.js:1290 function"},
{(const void*)f645, "carart.js:1384 sweep"},
{(const void*)f672, "carart.js:1440 lorry"},
{(const void*)f722, "roadcars.js:136 beacon"},
{(const void*)w837, "figure.js:211 cash"},
{(const void*)w879, "figure.js:215 harp"},
{(const void*)f906, "fauna.js:181 toe"}, {(const void*)w906, "fauna.js:181 toe"},
{(const void*)w943, "fauna.js:294 function"},
{(const void*)f965, "wildkin.js:96 s2"},
{(const void*)f973, "wildkin.js:119 legs"},
{(const void*)f996, "roadyard.js:32 drive2"},
{(const void*)f1010, "stationroom.js:73 I2"}, {(const void*)w1010, "stationroom.js:73 I2"},
{(const void*)w1049, "stationkinds.js:146 text"},
{(const void*)w1083, "roadstop.js:52 glow"},
{(const void*)w1306, "stationlocal.js:139 function"},
{(const void*)w1333, "stationlocal.js:161 function"},
{(const void*)w1343, "stationlocal.js:163 function"},
{(const void*)w1556, "stationrest.js:63 function"},
{(const void*)w1700, "stationmoon.js:31 function"},
{(const void*)f1724, "stationway.js:19 put7"},
{(const void*)w1750, "stationlife.js:238 tone"},
{(const void*)f1760, "africabeasts.js:95 head6"},
{(const void*)f1835, "clouds.js:257 top3"},
{(const void*)w1955, "roadpaint.js:38 function"},
{(const void*)f1981, "roadpaint.js:68 loose3"}, {(const void*)w1981, "roadpaint.js:68 loose3"},
{(const void*)w2050, "light.js:111 function"},
{(const void*)w2061, "light.js:134 function"},
{(const void*)f2073, "lightview.js:28 cone"},
{(const void*)f2087, "roadview.js:251 top3"},
{(const void*)f2164, "roadview.js:442 strip5"},
{(const void*)f2206, "roadview.js:510 winter3"},
{(const void*)f2264, "roadview.js:662 zf"},
{(const void*)f2294, "roadview.js:692 mountain"},
{(const void*)f2487, "roadview.js:868 X"},
{(const void*)w2532, "alpsland.js:78 function"},
{(const void*)w2628, "nevadaland.js:67 function"},
{(const void*)f2698, "nevadacanyon.js:34 wall5"},
{(const void*)w2744, "africahouses.js:15 rondavel"},
{(const void*)w2865, "asiaview.js:106 function"},
{(const void*)w2869, "asiaview.js:117 function"},
{(const void*)w2970, "asiaplaces.js:120 function"},
{(const void*)w2976, "asiaplaces.js:133 function"},
{(const void*)w3008, "africaplaces.js:77 function"},
{(const void*)f3047, "floridaview.js:86 out10"},
{(const void*)f3056, "floridaview.js:107 r"},
{(const void*)f3226, "mooncity.js:70 r"}, {(const void*)w3226, "mooncity.js:70 r"},
{(const void*)w3229, "mooncity.js:82 function"},
{(const void*)w3273, "mooncity.js:117 function"},
{(const void*)f3408, "moonsky.js:71 guests"},
{(const void*)f3438, "moonlockview.js:99 slab"},
{(const void*)f3602, "japantokyo.js:119 r"},
{(const void*)w3611, "japantokyo.js:135 function"},
{(const void*)w3659, "japantokyo.js:197 function"},
{(const void*)f3724, "japansights.js:42 plaza"}, {(const void*)w3724, "japansights.js:42 plaza"},
{(const void*)f3772, "japanroad.js:14 farwall"},
{(const void*)f3794, "stamps.js:64 walls"},
{(const void*)w3811, "coarse.js:45 function"},
{(const void*)w3875, "gorge.js:74 function"},
{(const void*)f3892, "bridges.js:19 rail3"},
{(const void*)f3926, "earth.js:47 wide4"},
{(const void*)f4085, "borewall.js:11 band7"},
{(const void*)f4127, "fans.js:63 sheet2"},
{(const void*)f4141, "sites.js:312 along3"},
{(const void*)f4160, "sites.js:329 deep4"},
{(const void*)f4197, "mend.js:21 cut3"},
{(const void*)w4213, "canyon.js:24 function"},
{(const void*)w4265, "form3.js:31 function"},
{(const void*)f4275, "form3.js:68 clear2"},
{(const void*)f4311, "form3.js:144 bf"}, {(const void*)w4311, "form3.js:144 bf"},
{(const void*)f4339, "form3.js:116 nor"},
{(const void*)f4502, "meet.js:7 meet"}, {(const void*)w4502, "meet.js:7 meet"},
{(const void*)f4535, "meet.js:17 at15"},
{(const void*)f4554, "meet.js:93 P15"},
{(const void*)f4601, "tokyo.js:24 mast4"},
{(const void*)w4619, "skyline.js:14 function"},
{(const void*)w4793, "solid.js:70 f3"},
{(const void*)w4884, "solid.js:143 function"},
{(const void*)w4914, "traffic.js:42 plate5"},
{(const void*)f5016, "pools.js:19 splashes"},
{(const void*)f5068, "scene.js:228 shred"},
{(const void*)w5131, "rival.js:13 function"},
{(const void*)w5190, "builder.js:102 function"},
{(const void*)w5365, "career.js:352 function"},
{(const void*)w5399, "career.js:421 function"},
{(const void*)f5435, "career.js:672 eventInfo"},
{(const void*)w5618, "shoprudy.js:34 function"},
{(const void*)w5693, "shopunder.js:28 function"},
{(const void*)w5737, "shopollie.js:66 function"},
{(const void*)w5812, "shopdrive.js:37 function"},
{(const void*)w5828, "shopdrive.js:48 function"},
{(const void*)w6125, "shopacts.js:23 function"},
{(const void*)w6175, "shopacts.js:91 function"},
{(const void*)w6196, "shopacts.js:133 fx"},
{(const void*)w6212, "shopacts.js:174 function"},
{(const void*)f6227, "shopvoice.js:18 impulse"},
{(const void*)f6234, "shopvoice.js:78 go4"},
{(const void*)f6412, "main.js:322 roofed2"},
{(const void*)w6470, "shim.js:2 querySelector"},
{(const void*)w6550, "draw.js:166 there"},
{(const void*)w6553, "draw.js:174 lens"},
{(const void*)w6716, "dials2.js:72 live"},
{(const void*)w6777, "dials2.js:245 back"},
{(const void*)w6909, "dials.js:86 chrome"},
{(const void*)w7047, "dials.js:366 function"},
{(const void*)w7113, "dials.js:438 pos"},
{(const void*)w7157, "dials.js:549 lit"},
{(const void*)w7196, "clocks.js:21 v"},
{(const void*)w7199, "clocks.js:23 v"},
{(const void*)w7220, "clocks.js:73 on"},
{(const void*)w7555, "form.js:37 beginPath"},
{(const void*)w7569, "form.js:43 translate"},
{(const void*)w7640, "germanyview.js:87 PX0"},
{(const void*)f7650, "germanyview.js:91 lo"},
{(const void*)w7658, "germanyview.js:116 far2"},
{(const void*)w7666, "germanchurches.js:7 cross"},
{(const void*)w7681, "germanchurches.js:34 draw"},
{(const void*)w7683, "germanchurches.js:38 draw"},
{(const void*)w7723, "germanydom.js:54 r"},
{(const void*)w7746, "germanydom.js:102 regions"},
{(const void*)w7764, "pumproofs.js:24 alps"},
{(const void*)w7802, "pumproofs.js:67 function"},
{(const void*)w7990, "germanysights.js:24 gasometer"},
{(const void*)w8035, "germanysights.js:112 function"},
{(const void*)w8129, "germanyland.js:135 function"},
{(const void*)w8349, "bodylight.js:6 run3"},
{(const void*)w8389, "carvents.js:39 ventsOf"},
{(const void*)w8416, "carart.js:1294 knobs"},
{(const void*)f8432, "carart.js:1324 f3"},
{(const void*)w8482, "roadcars.js:18 function"},
{(const void*)w8487, "roadcars.js:67 function"},
{(const void*)w8498, "roadcars.js:85 canoe"},
{(const void*)w8514, "roadhorn.js:20 quick"},
{(const void*)w8613, "roadclose.js:50 function"},
{(const void*)w8727, "roadhand.js:95 way_"},
{(const void*)w8794, "traffic.js:94 near13"},
{(const void*)w8866, "figure.js:44 sitsip"},
{(const void*)w8899, "figure.js:77 cuffing"},
{(const void*)w8973, "fauna.js:107 sitAt"},
{(const void*)w9007, "wildkin.js:139 hare"},
{(const void*)w9099, "moonsuit.js:20 outfit"},
{(const void*)w9106, "stationroom.js:22 function"},
{(const void*)g9123, "stationroom.js:37 sit"}, {(const void*)w9123, "stationroom.js:37 sit"},
{(const void*)w9133, "stationroom.js:54 function"},
{(const void*)w9144, "stationkinds.js:27 store"},
{(const void*)g9344, "stationplays.js:90 function"}, {(const void*)w9344, "stationplays.js:90 function"},
{(const void*)w9462, "stationlife.js:93 prop"},
{(const void*)w9516, "stationlife.js:152 quiet"},
{(const void*)w9532, "stationlife.js:177 function"},
{(const void*)w9597, "stationlife.js:248 line"},
{(const void*)w9663, "stationlife.js:267 ice"},
{(const void*)w9705, "roadherd.js:37 herd"},
{(const void*)w9724, "shopwrecks.js:1 net"},
{(const void*)w9815, "roadage.js:59 h4"},
{(const void*)w9820, "roadage.js:71 strips"},
{(const void*)w9989, "clouds.js:119 blend_"},
{(const void*)w10032, "weather.js:128 eye"},
{(const void*)w10041, "weather.js:187 pools"},
{(const void*)w10056, "drift.js:7 share2"},
{(const void*)w10071, "wild.js:24 awning"},
{(const void*)w10087, "wild.js:65 paper"},
{(const void*)w10356, "shopwrecks.js:88 function"},
{(const void*)w10380, "groundwork.js:6 bears"},
{(const void*)w10418, "light.js:10 hex3"},
{(const void*)w10432, "light.js:32 sunFor"},
{(const void*)w10457, "light.js:196 halfOf2"},
{(const void*)w10493, "roadview.js:114 stage"},
{(const void*)w10511, "roadview.js:142 bush"},
{(const void*)w10763, "alpslittles.js:29 lungolago"},
{(const void*)w10825, "alps.js:88 function"},
{(const void*)w10923, "nevadaview.js:236 function"},
{(const void*)f10990, "nevadaview.js:345 r"},
{(const void*)w11048, "nevadaland.js:125 function"},
{(const void*)w11070, "nevadaregions.js:6 night"},
{(const void*)w11101, "nevadacanyon.js:21 river"},
{(const void*)w11212, "nevadasights.js:104 sheepwagon"},
{(const void*)w11234, "nevadasights.js:130 function"},
{(const void*)w11306, "nevadalittles.js:48 bouldering"},
{(const void*)w11336, "nevadalittles.js:90 goldcar"},
{(const void*)f11376, "nevadalittles.js:134 R5"},
{(const void*)w11383, "nevadalittles.js:139 parachutes"},
{(const void*)w11390, "nevadalittles.js:149 prospector"},
{(const void*)w11466, "nevadacity.js:88 rimpoint"},
{(const void*)w11529, "africaplants.js:22 maize"},
{(const void*)w11552, "africaplants.js:32 function"},
{(const void*)w11589, "africalittles.js:19 walkOf"},
{(const void*)w11657, "africalittles.js:71 tyreman"},
{(const void*)w11726, "africaview.js:41 gate"},
{(const void*)w11848, "africamarket.js:28 function"},
{(const void*)w11863, "africamarket.js:40 function"},
{(const void*)w11903, "asiaview.js:20 neonText2"},
{(const void*)w11950, "asiaview.js:61 drybush"},
{(const void*)w11974, "asiaview.js:217 pagoda"},
{(const void*)w12066, "asiaview.js:424 room"},
{(const void*)w12082, "asiaplaces.js:16 oilpalm"},
{(const void*)w12210, "africaplaces.js:30 berg"},
{(const void*)w12339, "africa.js:32 byNorth"},
{(const void*)w12350, "africa.js:70 species"},
{(const void*)w12370, "africa.js:139 snowline"},
{(const void*)w12371, "africa.js:142 species"},
{(const void*)w12402, "asiabazaar.js:23 function"},
{(const void*)w12439, "asiabazaar.js:63 P03"},
{(const void*)w12443, "asiabazaar.js:71 wat"},
{(const void*)w12462, "asia.js:9 flat5"},
{(const void*)w12492, "asia.js:78 ground"},
{(const void*)w12572, "floridaview.js:166 function"},
{(const void*)w12711, "floridaplaces.js:14 glass"},
{(const void*)w12856, "floridaplaces.js:266 storks"},
{(const void*)w12921, "florida.js:5 warm11"},
{(const void*)w12947, "florida.js:64 species"},
{(const void*)w13013, "moonplace.js:28 function"},
{(const void*)w13121, "moontown.js:63 statue"},
{(const void*)w13335, "moonstation.js:6 kindOf6"},
{(const void*)w13417, "dreamview.js:138 hopper"},
{(const void*)w13431, "dreamview.js:160 luggage"},
{(const void*)w13488, "japankit.js:44 windows2"},
{(const void*)w13561, "japantokyo.js:25 can3"},
{(const void*)w13648, "japanplaces.js:36 dam"},
{(const void*)w13688, "japanplaces.js:74 function"},
{(const void*)w13756, "japanlittles.js:61 schoolkids"},
{(const void*)w13784, "japanlittles.js:88 kiosk"},
{(const void*)w13817, "japanlittles.js:120 squiddry"},
{(const void*)w13821, "japanlittles.js:124 tsunamisign"},
{(const void*)w14089, "roofs.js:92 endWindow"},
{(const void*)w14120, "rails.js:15 function"},
{(const void*)f14156, "rails.js:76 side7"},
{(const void*)w14196, "sites.js:37 lamp"},
{(const void*)w14365, "stop.js:14 tools"},
{(const void*)w14728, "form3.js:106 dark3"},
{(const void*)f14785, "loose.js:23 h4"},
{(const void*)w14823, "tokyo.js:12 cuts"},
{(const void*)w14877, "scene.js:63 lowOf"},
{(const void*)w14900, "scene.js:109 linesOf"},
{(const void*)f15032, "scene.js:257 B13"},
{(const void*)w15049, "scene.js:275 signal"},
{(const void*)w15114, "scene.js:348 function"},
{(const void*)f15220, "sky.js:72 cut3"},
{(const void*)w15381, "traffic.js:231 function"},
{(const void*)w15450, "traffic.js:350 deck3"},
{(const void*)w15647, "traffic.js:671 back"},
{(const void*)w15728, "v12.js:15 rear"},
{(const void*)w15952, "icons.js:227 bonnet"},
{(const void*)w15957, "icons.js:293 bonnet"},
{(const void*)w15984, "icons.js:576 draw"},
{(const void*)w16124, "groupc.js:123 dash"},
{(const void*)w16174, "hoods.js:70 draw"},
{(const void*)w16219, "out.js:6 cross4"},
{(const void*)w16414, "folk.js:7 drop"},
{(const void*)w16461, "others.js:14 sure"},
{(const void*)w16507, "rear.js:5 hex9"},
{(const void*)f16511, "rear.js:13 bare6"},
{(const void*)w16527, "hall.js:9 function"},
{(const void*)w16556, "view.js:31 wire"},
{(const void*)w16558, "view.js:34 end"},
{(const void*)w16622, "view.js:152 body"},
{(const void*)w16690, "room.js:68 function"},
{(const void*)w16777, "cars2.js:63 door"},
{(const void*)w16797, "cab.js:26 health"},
{(const void*)w16814, "cab.js:56 lowest"},
{(const void*)w16833, "glass.js:3 function"},
{(const void*)w16853, "crash.js:1 sheet"},
{(const void*)w16916, "scene.js:181 blend"},
{(const void*)w16928, "scene.js:250 has6"},
{(const void*)w16945, "scene.js:300 event"},
{(const void*)w16970, "scene.js:396 function"},
{(const void*)w16983, "scene.js:442 stripes"},
{(const void*)w17091, "crash.js:120 blaze"},
{(const void*)w17102, "ride.js:9 constructor"},
{(const void*)w17329, "crowd.js:141 function"},
{(const void*)w17332, "crowd.js:153 walking"},
{(const void*)w17347, "crowd.js:214 function"},
{(const void*)w17350, "crowd.js:225 seated"},
{(const void*)w17403, "crowd.js:302 mix"},
{(const void*)w17493, "surroundlife.js:94 function"},
{(const void*)w17519, "surroundlife.js:121 function"},
{(const void*)w17614, "surroundlife.js:209 function"},
{(const void*)w17652, "surround.js:51 function"},
{(const void*)w17670, "surround.js:69 function"},
{(const void*)w17745, "surround.js:149 function"},
{(const void*)w17767, "surround.js:164 function"},
{(const void*)w17785, "surround.js:185 sees"},
{(const void*)w17875, "station.js:47 credits"},
{(const void*)w17906, "station.js:127 function"},
{(const void*)w17911, "station.js:130 stopMusic"},
{(const void*)w17934, "station.js:159 live"},
{(const void*)w18116, "stage.js:24 setCar"},
{(const void*)w18147, "stage.js:107 function"},
{(const void*)w18160, "stage.js:122 function"},
{(const void*)w18301, "venue.js:174 bk"},
{(const void*)w18408, "tour.js:117 function"},
{(const void*)w18517, "hello.js:27 function"},
{(const void*)w18583, "pad.js:38 learn"},
{(const void*)w18620, "yearday.js:4 monthOf"},
{(const void*)w18639, "story.js:45 tease"},
{(const void*)w18671, "story.js:108 act"},
{(const void*)w18718, "story.js:195 none"},
{(const void*)w18861, "story.js:435 only"},
{(const void*)w19036, "career.js:315 ofWorth"},
{(const void*)w19045, "career.js:339 landOf3"},
{(const void*)w19279, "career.js:645 hopeless"},
{(const void*)w19474, "career.js:1046 function"},
{(const void*)w19506, "careerrun.js:7 f"},
{(const void*)w19514, "careerrun.js:21 open"},
{(const void*)w19638, "shopcar.js:34 function"},
{(const void*)w19720, "shopollie.js:1 rest"},
{(const void*)w19833, "shopollie.js:138 side5"},
{(const void*)w19882, "shopollie.js:186 at"},
{(const void*)w19953, "shopdrive.js:60 function"},
{(const void*)w20043, "shophome.js:95 function"},
{(const void*)w20052, "shophome.js:99 function"},
{(const void*)w20096, "shophome.js:138 at"},
{(const void*)w20155, "shopshed.js:59 function"},
{(const void*)w20302, "shoplife.js:23 function"},
{(const void*)w20499, "shop.js:29 go4"},
{(const void*)w20539, "shop.js:63 answer"},
{(const void*)w20694, "shopdeal.js:107 sold"},
{(const void*)w20773, "firstplaces.js:18 tree5"},
{(const void*)w20824, "firstplaces.js:118 lit"},
{(const void*)w21006, "tin.js:69 constructor"},
{(const void*)w21074, "lastweek.js:79 bands"},
{(const void*)w21110, "weekcard.js:54 board9"},
{(const void*)w21183, "weekcard.js:122 back"},
{(const void*)w21204, "weekcard.js:135 function"},
{(const void*)w21260, "weekcard.js:175 function"},
{(const void*)w21287, "weekcard.js:190 live"},
{(const void*)w21334, "storyart.js:30 function"},
{(const void*)w21452, "storyart.js:114 function"},
{(const void*)w21550, "storyart.js:167 slipOf"},
{(const void*)w21589, "storyart.js:187 glass"},
{(const void*)w21646, "storyart.js:204 function"},
{(const void*)w21655, "storyart.js:208 envelope"},
{(const void*)w21810, "careerview.js:76 leave"},
{(const void*)w21925, "careerview.js:216 steps"},
{(const void*)w21941, "careerview.js:242 slip"},
{(const void*)w21952, "careerview.js:251 diary"},
{(const void*)w22009, "main.js:38 under13"},
{(const void*)w22048, "main.js:126 function"},
{(const void*)w22095, "main.js:260 live2"},
{(const void*)w22155, "main.js:297 function"},
{(const void*)w22305, "main.js:425 function"},
{(const void*)w22346, "main.js:452 sound"},
{(const void*)w22385, "main.js:496 function"},
{(const void*)w22392, "main.js:515 car"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
