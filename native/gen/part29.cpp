#include "game.hpp"
// paintLoad 10770
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9135 = c[0]; Value c2_9136 = c[1]; const Value t758 = listOf(c[2]); Value x02_9137 = element(t758, 0.0); Value y02_9138 = element(t758, 1.0); Value size2_9139 = element(t758, 2.0); Value P15_9140 = c[3]; 
double k_9141 = (num(size2_9139) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9135)); t759.next();) { Value n3_9142 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9135), n3_9142)); Value x_9143 = element(t760, 0.0); Value y_9144 = element(t760, 1.0); Value w_9145 = element(t760, 2.0); Value h4_9146 = element(t760, 3.0); Value s2_9147 = element(t760, 4.0); double a2_9148 = (k_9141 * num(s2_9147)); double m3_9149 = (2.0 / a2_9148);
(void)({ const Value t761 = c2_9136; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9136; ({ const Value t763[] = {Value(a2_9148), Value(0.0), Value(0.0), Value((-a2_9148)), add(add(x02_9137, Value((num(x_9143) * k_9141))), Value(4.0)), add(add(y02_9138, Value((num(add(y_9144, Value((num(h4_9146) * num(s2_9147))))) * k_9141))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9136; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9136; ({ const Value t766[] = {Value((-m3_9149)), Value((-m3_9149)), add(w_9145, Value((2.0 * m3_9149))), add(h4_9146, Value((2.0 * m3_9149)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9136; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9135); const Value t769 = element(t768, n3_9142); ({ const Value t770[] = {P15_9140, w_9145, h4_9146}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9136; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 19405
Value w173(const Call& c) { (void)c;   const Value key7_9829 = c.fn->held_()[0];  Value q2_9834 = c[0]; 
return Value(equal(get(q2_9834, NM(221), SITE(1075)), key7_9829));
}
// function 19937
Value w219(const Call& c) { (void)c;     Value v_10224 = c[0]; 
return Value((-num(v_10224)));
}
// turned3 24677
Value f336(double x2_11034, double y2_11035, double r4_11036, Value L5_11037, Value ctx_10778, Value tone3_10796) { 
Value z_11038 = ({ const Value t5215 = ctx_10778; ({ const Value t5216[] = {Value(x2_11034), Value(y2_11035), Value(0.0), Value(x2_11034), Value(y2_11035), Value(r4_11036)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_11037; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_11038, tone3_10796}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_11038;
}
// function 37961
Value w416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11388 = c.fn->held_()[0];  Value t_11508 = c[0]; Value q2_11509 = c[1]; 
if ((equal(Value(kindOf(q2_11509)), TX(495)) && (equal(q2_11509, TX(496)) || less(element(({ const Value t6066[] = {q2_11509}; call(G.colourOf_1008, undefined, t6066, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6067 = G.SOFT_1006; ({ const Value t6068[] = {self}; invoke(t6067, NM(307), SITE(3658), t6068, uint32_t(1)); }); });
}
(void)({ const Value t6069 = stop2_11388; ({ const Value t6070[] = {self, t_11508, q2_11509}; invoke(t6069, NM(467), SITE(3659), t6070, uint32_t(3)); }); });
return undefined;
}
// function 39741
Value w489(const Call& c) { (void)c;     Value R6_12198 = c[0]; 
return Value((truthy(get(R6_12198, NM(90), SITE(4513))) ? 1.0 : 0.0));
}
// y 39830
double f502(double a2_12283, Value T6_12262, Value X_12268, Value d_12278, Value m3_12267) { 
return ({ Value t7556 = element(({ const Value t7554 = T6_12262; ({ const Value t7555[] = {add(X_12268, Value(a2_12283))}; invoke(t7554, NM(81), SITE(4603), t7555, uint32_t(1)); }); }), 1.0); (num(t7556) - ((num(d_12278) * 0.3) * num(m3_12267))); });
}
// townhouse 45472
Value f585(Value K2_12925, Value x_12926, Value y_12927, double m3_12928, Value o_12929) { Globals& G = *now_; 
Value T6_12930 = made(SHAPE(76), {x_12926, y_12927, Value(m3_12928), ({ const Value t9010 = get(o_12929, NM(484), SITE(5510)); truthy(t9010) ? t9010 : ({ const Value t9009[] = {K2_12925}; call(G.near_1101, undefined, t9009, uint32_t(1)); }); }), get(K2_12925, NM(190), SITE(5511)), Value(function(w586, "r", 1, {o_12929}, 2))}); Value r4_12931 = get(T6_12930, NM(61), SITE(5512)); Value P15_12932 = f419(K2_12925, T6_12930, undefined); const Value t9011 = K2_12925; needObject(t9011); Value c2_12933 = get(t9011, NM(186), SITE(5513)); Value css12_12934 = get(t9011, NM(479), SITE(5514)); Value mixc18_12935 = get(t9011, NM(480), SITE(5515)); Value L5_12936 = get(t9011, NM(207), SITE(5516)); Value k_12937 = get(o_12929, NM(256), SITE(5517)); Value w_12938 = get(o_12929, NM(4), SITE(5518)); Value fl_12939 = get(o_12929, NM(503), SITE(5519)); double g0_12940 = (truthy(get(o_12929, NM(606), SITE(5520))) ? 3.7 : (equal(k_12937, TX(572)) ? 3.9 : 3.2)); double f0_12941 = (equal(k_12937, TX(572)) ? 3.6 : (equal(k_12937, TX(573)) ? 3.3 : 2.95)); double H7_12942 = ({ double t9012 = (g0_12940 + ((num(fl_12939) - 1.0) * f0_12941)); (t9012 + (equal(k_12937, TX(572)) ? 1.0 : 0.5)); }); Value pal_12943 = ({ const Value t9013 = element(G.P__1352, k_12937); truthy(t9013) ? t9013 : get(G.P__1352, NM(625), SITE(5521)); }); Value wall6_12944 = element(pal_12943, (({ Value t9017 = get(o_12929, NM(626), SITE(5527)); !equal(t9017, ({ 0.0; undefined; })); }) ? ({ const Value t9014[] = {get(get(K2_12925, NM(515), SITE(5522)), NM(516), SITE(5523)), get(o_12929, NM(626), SITE(5524)), lengthOf(pal_12943, SITE(5525))}; call(G.shade3_1358, undefined, t9014, uint32_t(3)); }) : Value(double(i32(({ Value t9016 = ({ const Value t9015[] = {Value(1.0)}; call(r4_12931, undefined, t9015, uint32_t(1)); }); (num(t9016) * num(lengthOf(pal_12943, SITE(5526)))); })) | i32(0.0))))); bool brick2_12945 = (less(element(wall6_12944, 0.0), Value(180.0), 0) && less(element(wall6_12944, 2.0), Value(90.0), 0)); Value roof6_12946 = (truthy(({ const Value t9022 = element(G.ROOFS2_1353, k_12937); !truthy(t9022) ? t9022 : ({ const bool t9021 = less(({ const Value t9020[] = {Value(2.0)}; call(r4_12931, undefined, t9020, uint32_t(1)); }), Value(0.75), 0); t9021 ? Value(t9021) : get(o_12929, NM(627), SITE(5528)); }); })) ? element(G.ROOFS2_1353, k_12937) : ({ Value t9019 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9019, double(i32((num(({ const Value t9018[] = {Value(2.0)}; call(r4_12931, undefined, t9018, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim2_12947 = (brick2_12945 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9023 = wall6_12944; ({ const Value t9024[] = {Value(function(w587, "", 1, {}, 2))}; invoke(t9023, NM(16), SITE(5529), t9024, uint32_t(1)); }); })); Value form2_12948 = get(o_12929, NM(628), SITE(5530));
(void)({ const Value t9025 = P15_12932; ({ const Value t9026[] = {Value(0.0), Value((-0.3)), w_12938, Value((H7_12942 + 0.3)), wall6_12944}; invoke(t9025, NM(488), SITE(5531), t9026, uint32_t(5)); }); });
if (!truthy(get(o_12929, NM(606), SITE(5532)))) {
(void)({ const Value t9027 = P15_12932; ({ const Value t9028[] = {Value(0.0), Value((-0.3)), w_12938, Value((brick2_12945 ? 0.9 : 1.1)), ({ const Value t9029 = wall6_12944; ({ const Value t9030[] = {Value(function(w588, "", 1, {}, 2))}; invoke(t9029, NM(16), SITE(5533), t9030, uint32_t(1)); }); }), Value(false)}; invoke(t9027, NM(488), SITE(5534), t9028, uint32_t(6)); }); });
}
bool behind6_12949 = ((equal(form2_12948, TX(574)) || equal(form2_12948, TX(575))) || equal(form2_12948, TX(279)));
if (behind6_12949) {
(void)f589(form2_12948, r4_12931, P15_12932, w_12938, H7_12942, behind6_12949, o_12929);
}
if (equal(form2_12948, TX(574))) {
{
double R6_12964 = (num(w_12938) * (0.42 + (0.16 * num(({ const Value t9031[] = {Value(3.0)}; call(r4_12931, undefined, t9031, uint32_t(1)); })))));
(void)({ const Value t9032 = P15_12932; ({ const Value t9033[] = {listed({listed({Value(0.0), Value(H7_12942)}), listed({Value((num(w_12938) / 2.0)), Value((H7_12942 + R6_12964))}), listed({w_12938, Value(H7_12942)})}), wall6_12944}; invoke(t9032, NM(487), SITE(5535), t9033, uint32_t(2)); }); });
double q2_12965 = (R6_12964 / (num(w_12938) / 2.0));
(void)({ const Value t9034 = P15_12932; ({ const Value t9035[] = {listed({listed({Value((-0.4)), Value((H7_12942 - (0.4 * q2_12965)))}), listed({Value((num(w_12938) / 2.0)), Value((H7_12942 + R6_12964))}), listed({add(w_12938, Value(0.4)), Value((H7_12942 - (0.4 * q2_12965)))}), listed({add(w_12938, Value(0.4)), Value(((H7_12942 - (0.4 * q2_12965)) + 0.45))}), listed({Value((num(w_12938) / 2.0)), Value(((H7_12942 + R6_12964) + 0.6))}), listed({Value((-0.4)), Value(((H7_12942 - (0.4 * q2_12965)) + 0.45))})}), ({ const Value t9036 = P15_12932; ({ const Value t9037[] = {roof6_12946}; invoke(t9036, NM(491), SITE(5536), t9037, uint32_t(1)); }); })}; invoke(t9034, NM(487), SITE(5537), t9035, uint32_t(2)); }); });
(void)({ const Value t9038 = P15_12932; ({ const Value t9039[] = {Value(((num(w_12938) / 2.0) - 0.5)), Value((H7_12942 + (R6_12964 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_12929, NM(516), SITE(5538)), Value(9.0))}; invoke(t9038, NM(495), SITE(5539), t9039, uint32_t(9)); }); });
if (less(w_12938, Value(8.4), 1)) {
(void)({ const Value t9040 = P15_12932; ({ const Value t9041[] = {Value((num(w_12938) * 0.28)), Value((H7_12942 + 0.5)), Value(2.0), Value(1.0), Value((num(w_12938) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_12929, NM(516), SITE(5540)), Value(8.0))}; invoke(t9040, NM(495), SITE(5541), t9041, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_12948, TX(575))) {
{
Value l_12966 = listed({listed({Value(0.0), Value(H7_12942)})}); double n3_12967 = (4.0 + double(i32((num(({ const Value t9042[] = {Value(3.0)}; call(r4_12931, undefined, t9042, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_12968 = (num(w_12938) * 0.62);
{ double e_12970 = 0.0;
for (; (e_12970 < n3_12967); (e_12970 = (e_12970 + 1.0))) {
{
double a2_12971 = (({ double t9044 = (num(w_12938) / 2.0); (t9044 * e_12970); }) / n3_12967); double b_12972 = (H7_12942 + ((R6_12968 * (e_12970 + 1.0)) / n3_12967));
(void)({ const Value t9045 = l_12966; ({ const Value t9046[] = {listed({Value(a2_12971), Value(b_12972)}), listed({Value((({ double t9047 = (num(w_12938) / 2.0); (t9047 * (e_12970 + 1.0)); }) / n3_12967)), Value(b_12972)})}; invoke(t9045, NM(2), SITE(5542), t9046, uint32_t(2)); }); });
}
} }
Value m22_12969 = ({ const Value t9050 = ({ const Value t9048 = l_12966; ({ const Value t9049[] = {Value(function(w590, "", 1, {w_12938}, 2))}; invoke(t9048, NM(16), SITE(5543), t9049, uint32_t(1)); }); }); invoke(t9050, NM(59), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t9051 = P15_12932; ({ const Value t9052[] = {({ Arr* t9053 = array(2); spread(t9053, l_12966); spread(t9053, m22_12969); Value{t9053}; }), wall6_12944}; invoke(t9051, NM(487), SITE(5545), t9052, uint32_t(2)); }); });
(void)({ const Value t9054 = P15_12932; ({ const Value t9055[] = {Value((num(w_12938) * 0.3)), Value((H7_12942 + 0.6)), Value(2.0), Value(1.0), Value((num(w_12938) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_12929, NM(516), SITE(5546)), Value(9.0)), made(SHAPE(67), {trim2_12947})}; invoke(t9054, NM(495), SITE(5547), t9055, uint32_t(10)); }); });
(void)({ const Value t9056 = P15_12932; ({ const Value t9057[] = {Value(((num(w_12938) / 2.0) - 0.45)), Value((H7_12942 + (R6_12968 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_12929, NM(516), SITE(5548)), Value(8.0)), made(SHAPE(67), {trim2_12947})}; invoke(t9056, NM(495), SITE(5549), t9057, uint32_t(10)); }); });
}
} else {
if (equal(form2_12948, TX(279))) {
{
double R6_12975 = (num(w_12938) * 0.56);
(void)({ const Value t9058 = P15_12932; ({ const Value t9059[] = {listed({listed({Value((-0.1)), Value(H7_12942)}), listed({Value(0.2), Value((H7_12942 + 0.9))}), listed({Value((num(w_12938) * 0.16)), Value((H7_12942 + 1.2))}), listed({Value((num(w_12938) * 0.2)), Value((H7_12942 + (R6_12975 * 0.5)))}), listed({Value((num(w_12938) * 0.3)), Value((H7_12942 + (R6_12975 * 0.62)))}), listed({Value((num(w_12938) * 0.36)), Value((H7_12942 + (R6_12975 * 0.9)))}), listed({Value((num(w_12938) / 2.0)), Value((H7_12942 + R6_12975))}), listed({Value((num(w_12938) * 0.64)), Value((H7_12942 + (R6_12975 * 0.9)))}), listed({Value((num(w_12938) * 0.7)), Value((H7_12942 + (R6_12975 * 0.62)))}), listed({Value((num(w_12938) * 0.8)), Value((H7_12942 + (R6_12975 * 0.5)))}), listed({Value((num(w_12938) * 0.84)), Value((H7_12942 + 1.2))}), listed({Value((num(w_12938) - 0.2)), Value((H7_12942 + 0.9))}), listed({add(w_12938, Value(0.1)), Value(H7_12942)})}), wall6_12944}; invoke(t9058, NM(487), SITE(5550), t9059, uint32_t(2)); }); });
(void)({ const Value t9060 = P15_12932; ({ const Value t9061[] = {listed({listed({listed({Value(0.2), Value((H7_12942 + 0.9))}), listed({Value((num(w_12938) - 0.2)), Value((H7_12942 + 0.9))})}), listed({listed({Value((num(w_12938) * 0.2)), Value((H7_12942 + (R6_12975 * 0.5)))}), listed({Value((num(w_12938) * 0.8)), Value((H7_12942 + (R6_12975 * 0.5)))})})}), trim2_12947, Value(Jmax(1.0, (0.16 * m3_12928)))}; invoke(t9060, NM(210), SITE(5551), t9061, uint32_t(3)); }); });
(void)({ const Value t9062 = P15_12932; ({ const Value t9063[] = {Value((num(w_12938) * 0.3)), Value((H7_12942 + 1.4)), Value(2.0), Value(1.0), Value((num(w_12938) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_12929, NM(516), SITE(5552)), Value(9.0))}; invoke(t9062, NM(495), SITE(5553), t9063, uint32_t(9)); }); });
(void)({ const Value t9064 = P15_12932; ({ const Value t9065[] = {Value((num(w_12938) / 2.0)), Value((H7_12942 + (R6_12975 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9064, NM(349), SITE(5554), t9065, uint32_t(4)); }); });
}
} else {
if (equal(form2_12948, TX(576))) {
{
double R6_12976 = 3.6;
(void)({ const Value t9066 = P15_12932; ({ const Value t9067[] = {listed({listed({Value((-0.2)), Value(H7_12942)}), listed({Value(0.7), Value((H7_12942 + (R6_12976 * 0.72)))}), listed({Value(1.8), Value((H7_12942 + R6_12976))}), listed({Value((num(w_12938) - 1.8)), Value((H7_12942 + R6_12976))}), listed({Value((num(w_12938) - 0.7)), Value((H7_12942 + (R6_12976 * 0.72)))}), listed({add(w_12938, Value(0.2)), Value(H7_12942)})}), ({ const Value t9068 = P15_12932; ({ const Value t9069[] = {roof6_12946}; invoke(t9068, NM(491), SITE(5555), t9069, uint32_t(1)); }); })}; invoke(t9066, NM(487), SITE(5556), t9067, uint32_t(2)); }); });
{ double e_12977 = 0.0;
for (; ({ double t9071 = e_12977; (t9071 < Jmax(2.0, double(i32((num(w_12938) / 4.0)) | i32(0.0)))); }); (e_12977 = (e_12977 + 1.0))) {
{
double a2_12978 = (({ double t9072 = (num(w_12938) * (e_12977 + 0.5)); (t9072 / Jmax(2.0, double(i32((num(w_12938) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9073 = P15_12932; ({ const Value t9074[] = {Value(a2_12978), Value((H7_12942 + 0.5)), Value(1.6), Value(1.7), trim2_12947}; invoke(t9073, NM(488), SITE(5557), t9074, uint32_t(5)); }); });
(void)({ const Value t9075 = P15_12932; ({ const Value t9076[] = {Value((a2_12978 + 0.3)), Value((H7_12942 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9077 = add(get(o_12929, NM(516), SITE(5558)), Value(20.0)); add(t9077, Value(e_12977)); })}; invoke(t9075, NM(495), SITE(5559), t9076, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_12948, TX(577))) {
{
(void)({ const Value t9078 = P15_12932; ({ const Value t9079[] = {Value((-0.15)), Value(H7_12942), add(w_12938, Value(0.3)), Value(0.55), trim2_12947}; invoke(t9078, NM(488), SITE(5560), t9079, uint32_t(5)); }); });
}
} else {
{
Value R6_12979 = ({ const Value t9081 = get(o_12929, NM(627), SITE(5561)); truthy(t9081) ? t9081 : Value((2.6 + (2.0 * num(({ const Value t9080[] = {Value(3.0)}; call(r4_12931, undefined, t9080, uint32_t(1)); }))))); }); double hip_12980 = (equal(form2_12948, TX(578)) ? 2.2 : 0.3);
(void)({ const Value t9082 = P15_12932; ({ const Value t9083[] = {listed({listed({Value((-0.4)), Value((H7_12942 - 0.15))}), listed({Value(hip_12980), add(Value(H7_12942), R6_12979)}), listed({Value((num(w_12938) - hip_12980)), add(Value(H7_12942), R6_12979)}), listed({add(w_12938, Value(0.4)), Value((H7_12942 - 0.15))})}), ({ const Value t9084 = P15_12932; ({ const Value t9085[] = {roof6_12946}; invoke(t9084, NM(491), SITE(5562), t9085, uint32_t(1)); }); })}; invoke(t9082, NM(487), SITE(5563), t9083, uint32_t(2)); }); });
if ((less(({ const Value t9086[] = {Value(4.0)}; call(r4_12931, undefined, t9086, uint32_t(1)); }), Value(0.6), 0) && less(R6_12979, Value(2.7), 1))) {
{ double e_12981 = 0.0;
for (; ({ double t9088 = e_12981; (t9088 < Jmax(1.0, double(i32((num(w_12938) / 5.0)) | i32(0.0)))); }); (e_12981 = (e_12981 + 1.0))) {
{
double n3_12982 = Jmax(1.0, double(i32((num(w_12938) / 5.0)) | i32(0.0))); double a2_12983 = (((num(w_12938) * (e_12981 + 0.5)) / n3_12982) - 0.8);
(void)({ const Value t9089 = P15_12932; ({ const Value t9090[] = {listed({listed({Value(a2_12983), Value((H7_12942 + 0.7))}), listed({Value(a2_12983), Value((H7_12942 + 1.9))}), listed({Value((a2_12983 + 0.8)), Value((H7_12942 + 2.6))}), listed({Value((a2_12983 + 1.6)), Value((H7_12942 + 1.9))}), listed({Value((a2_12983 + 1.6)), Value((H7_12942 + 0.7))})}), wall6_12944}; invoke(t9089, NM(487), SITE(5564), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = P15_12932; ({ const Value t9092[] = {Value((a2_12983 + 0.35)), Value((H7_12942 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9093 = add(get(o_12929, NM(516), SITE(5565)), Value(20.0)); add(t9093, Value(e_12981)); })}; invoke(t9091, NM(495), SITE(5566), t9092, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_12949) {
(void)f589(form2_12948, r4_12931, P15_12932, w_12938, H7_12942, behind6_12949, o_12929);
}
double nx_12951 = Jmax(2.0, Jround((num(w_12938) / (equal(k_12937, TX(572)) ? 2.5 : 2.7)))); double d_12952 = (num(w_12938) / nx_12951); double ww_12953 = (equal(k_12937, TX(572)) ? 1.15 : 1.05); double wh_12954 = (equal(k_12937, TX(572)) ? 2.0 : (equal(k_12937, TX(53)) ? 1.6 : 1.45)); double a0_12955 = ((d_12952 - ww_12953) / 2.0); double b0_12956 = (truthy(get(o_12929, NM(606), SITE(5567))) ? (g0_12940 + 0.55) : 1.15); Value rows6_12957 = (truthy(get(o_12929, NM(606), SITE(5568))) ? Value((num(fl_12939) - 1.0)) : fl_12939); bool near__12958 = (m3_12928 > 4.0); double door5_12959 = (truthy(get(o_12929, NM(606), SITE(5569))) ? (-1.0) : double(i32(nx_12951) >> (u32(1.0) & 31))); Value frame5_12960 = made(SHAPE(67), {(near__12958 ? trim2_12947 : Value(0.0))});
if (less(rows6_12957, Value(0.0), 1)) {
{
if ((door5_12959 < 0.0)) {
(void)({ const Value t9094 = P15_12932; ({ const Value t9095[] = {Value(a0_12955), Value(b0_12956), Value(nx_12951), rows6_12957, Value(d_12952), Value(f0_12941), Value(ww_12953), Value(wh_12954), get(o_12929, NM(516), SITE(5570)), frame5_12960}; invoke(t9094, NM(495), SITE(5571), t9095, uint32_t(10)); }); });
} else {
{
if (less(rows6_12957, Value(1.0), 1)) {
(void)({ const Value t9096 = P15_12932; ({ const Value t9097[] = {Value(a0_12955), Value((b0_12956 + f0_12941)), Value(nx_12951), Value((num(rows6_12957) - 1.0)), Value(d_12952), Value(f0_12941), Value(ww_12953), Value(wh_12954), get(o_12929, NM(516), SITE(5572)), frame5_12960}; invoke(t9096, NM(495), SITE(5573), t9097, uint32_t(10)); }); });
}
if (truthy(door5_12959)) {
(void)({ const Value t9098 = P15_12932; ({ const Value t9099[] = {Value(a0_12955), Value(b0_12956), Value(door5_12959), Value(1.0), Value(d_12952), Value(f0_12941), Value(ww_12953), Value(wh_12954), add(get(o_12929, NM(516), SITE(5574)), Value(3.0)), frame5_12960}; invoke(t9098, NM(495), SITE(5575), t9099, uint32_t(10)); }); });
}
if ((nx_12951 > (door5_12959 + 1.0))) {
(void)({ const Value t9100 = P15_12932; ({ const Value t9101[] = {Value((a0_12955 + (d_12952 * (door5_12959 + 1.0)))), Value(b0_12956), Value(((nx_12951 - door5_12959) - 1.0)), Value(1.0), Value(d_12952), Value(f0_12941), Value(ww_12953), Value(wh_12954), add(get(o_12929, NM(516), SITE(5576)), Value(5.0)), frame5_12960}; invoke(t9100, NM(495), SITE(5577), t9101, uint32_t(10)); }); });
}
}
}
if (near__12958) {
{
Value shut3_12984 = (({ Value t9107 = ({ const Value t9104[] = {Value(7.0)}; call(r4_12931, undefined, t9104, uint32_t(1)); }); less(t9107, ({ const Value t9106 = ({ const Value t9105 = get(o_12929, NM(629), SITE(5578)); !t9105.none() ? t9105 : element(made(SHAPE(77), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_12937); }); !t9106.none() ? t9106 : Value(0.0); }), 0); }) ? ({ Value t9103 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9103, double(i32((num(({ const Value t9102[] = {Value(8.0)}; call(r4_12931, undefined, t9102, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_12985 = 0.0;
for (; less(Value(f3_12985), rows6_12957, 0); (f3_12985 = (f3_12985 + 1.0))) {
{ double e_12986 = 0.0;
for (; (e_12986 < nx_12951); (e_12986 = (e_12986 + 1.0))) {
{
if ((!truthy(f3_12985) && (e_12986 == door5_12959))) {
continue;
}
double a2_12987 = (a0_12955 + (e_12986 * d_12952)); double b_12988 = (b0_12956 + (f3_12985 * f0_12941));
if (truthy(shut3_12984)) {
{
(void)({ const Value t9110 = P15_12932; ({ const Value t9111[] = {Value((a2_12987 - 0.52)), Value(b_12988), Value(0.44), Value(wh_12954), shut3_12984, Value(false)}; invoke(t9110, NM(488), SITE(5579), t9111, uint32_t(6)); }); });
(void)({ const Value t9112 = P15_12932; ({ const Value t9113[] = {Value(((a2_12987 + ww_12953) + 0.08)), Value(b_12988), Value(0.44), Value(wh_12954), shut3_12984, Value(false)}; invoke(t9112, NM(488), SITE(5580), t9113, uint32_t(6)); }); });
}
}
if ((equal(k_12937, TX(572)) && less(({ const Value t9114[] = {Value(9.0)}; call(r4_12931, undefined, t9114, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9115 = P15_12932; ({ const Value t9116[] = {Value((a2_12987 - 0.2)), Value(((b_12988 + wh_12954) + 0.08)), Value((ww_12953 + 0.4)), Value(0.2), trim2_12947, Value(false)}; invoke(t9115, NM(488), SITE(5581), t9116, uint32_t(6)); }); });
if ((f3_12985 == 0.0)) {
(void)({ const Value t9117 = P15_12932; ({ const Value t9118[] = {listed({listed({Value((a2_12987 - 0.25)), Value(((b_12988 + wh_12954) + 0.3))}), listed({Value((a2_12987 + (ww_12953 / 2.0))), Value(((b_12988 + wh_12954) + 0.75))}), listed({Value(((a2_12987 + ww_12953) + 0.25)), Value(((b_12988 + wh_12954) + 0.3))})}), trim2_12947, Value(false)}; invoke(t9117, NM(487), SITE(5582), t9118, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_12925, NM(559), SITE(5583)), Value(0.3), 0) && less(get(L5_12936, NM(502), SITE(5584)), Value(0.1), 1)) && less(get(K2_12925, NM(294), SITE(5585)), Value(0.4), 0)) && ({ Value t9121 = ({ const Value t9119[] = {get(o_12929, NM(516), SITE(5586)), Value(e_12986), Value(f3_12985)}; call(G.hash_268, undefined, t9119, uint32_t(3)); }); less(t9121, ({ const Value t9120 = element(made(SHAPE(78), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_12937); truthy(t9120) ? t9120 : Value(0.1); }), 0); }))) {
(void)({ const Value t9122 = P15_12932; ({ const Value t9123[] = {Value((a2_12987 - 0.12)), Value((b_12988 - 0.26)), Value((ww_12953 + 0.24)), Value(0.26), ({ Value t9125 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9125, double(i32((num(({ const Value t9124[] = {get(o_12929, NM(516), SITE(5587)), Value(f3_12985)}; call(G.hash_268, undefined, t9124, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9122, NM(488), SITE(5588), t9123, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__12958) {
{
if (((equal(k_12937, TX(572)) || (equal(k_12937, TX(53)) && less(({ const Value t9126[] = {Value(10.0)}; call(r4_12931, undefined, t9126, uint32_t(1)); }), Value(0.5), 0))) || equal(k_12937, TX(573)))) {
(void)({ const Value t9127 = P15_12932; ({ const Value t9128[] = {listed({listed({listed({Value(0.0), Value(g0_12940)}), listed({w_12938, Value(g0_12940)})}), listed({listed({Value(0.0), Value((H7_12942 - 0.25))}), listed({w_12938, Value((H7_12942 - 0.25))})})}), trim2_12947, Value(Jmax(1.2, (0.22 * m3_12928)))}; invoke(t9127, NM(210), SITE(5589), t9128, uint32_t(3)); }); });
}
if (((equal(k_12937, TX(572)) && less(({ const Value t9129[] = {Value(11.0)}; call(r4_12931, undefined, t9129, uint32_t(1)); }), Value(0.55), 0)) && less(fl_12939, Value(3.0), 1))) {
{ Box* f3_12989 = box(Value(1.0));
for (bool t9130 = false;; t9130 = true) { if (t9130) { f3_12989 = box(f3_12989->v); (f3_12989->v = Value((num(f3_12989->v) + 1.0)));
 } if (!less(f3_12989->v, fl_12939, 0)) break;
{
double a2_12990 = ((num(w_12938) * 0.5) - 1.7);
(void)({ const Value t9131 = P15_12932; ({ const Value t9132[] = {Value(a2_12990), Value(((g0_12940 + ((num(f3_12989->v) - 1.0) * f0_12941)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9131, NM(488), SITE(5590), t9132, uint32_t(5)); }); });
(void)({ const Value t9133 = P15_12932; ({ const Value t9134[] = {({ const Value t9137 = ({ const Value t9135 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9136[] = {Value(function(w591, "", 1, {Value(a2_12990), Value(g0_12940), Value(reinterpret_cast<uint64_t>(f3_12989), 0), Value(f0_12941)}, 2))}; invoke(t9135, NM(16), SITE(5591), t9136, uint32_t(1)); }); }); ({ const Value t9138[] = {listed({listed({listed({Value(a2_12990), Value(((g0_12940 + ((num(f3_12989->v) - 1.0) * f0_12941)) + 1.15))}), listed({Value((a2_12990 + 3.4)), Value(((g0_12940 + ((num(f3_12989->v) - 1.0) * f0_12941)) + 1.15))})})})}; invoke(t9137, NM(358), SITE(5592), t9138, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9133, NM(210), SITE(5593), t9134, uint32_t(3)); }); });
}
} }
}
if ((equal(k_12937, TX(579)) && less(({ const Value t9139[] = {Value(11.0)}; call(r4_12931, undefined, t9139, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_12992 = (g0_12940 + 0.05);
(void)({ const Value t9140 = P15_12932; ({ const Value t9141[] = {Value((num(w_12938) * 0.12)), Value(b_12992), Value((num(w_12938) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9140, NM(488), SITE(5594), t9141, uint32_t(5)); }); });
if ((less(get(K2_12925, NM(559), SITE(5595)), Value(0.3), 0) && less(get(L5_12936, NM(502), SITE(5596)), Value(0.1), 1))) {
(void)({ const Value t9142 = P15_12932; ({ const Value t9143[] = {Value((num(w_12938) * 0.12)), Value((b_12992 + 0.9)), Value((num(w_12938) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9142, NM(488), SITE(5597), t9143, uint32_t(6)); }); });
}
}
}
if (equal(k_12937, TX(573))) {
{
double n22_12993 = Jmax(1.0, Jround((nx_12951 * 0.45))); double e0_12994 = double(i32((nx_12951 - n22_12993)) >> (u32(1.0) & 31)); double x02_12995 = ((e0_12994 * d_12952) + 0.12); double x12_12996 = (((e0_12994 + n22_12993) * d_12952) - 0.12); Value W9_12997 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_12998 = ({ const Value t9144 = wall6_12944; ({ const Value t9145[] = {Value(function(w592, "", 1, {}, 2))}; invoke(t9144, NM(16), SITE(5598), t9145, uint32_t(1)); }); }); double thin4_12999 = Jmax(0.8, (0.05 * m3_12928));
{ double f3_13001 = (truthy(get(o_12929, NM(606), SITE(5599))) ? 1.0 : 0.0);
for (; less(Value(f3_13001), fl_12939, 0); (f3_13001 = (f3_13001 + 1.0))) {
{
double b_13002 = (truthy(f3_13001) ? ((g0_12940 + ((f3_13001 - 1.0) * f0_12941)) + 0.15) : 0.3); double t_13003 = (f0_12941 - 0.45); Value l_13004 = listed({listed({Value(x02_12995), Value((b_13002 + t_13003))}), listed({Value(x02_12995), Value(((b_13002 + t_13003) - 0.3))})}); double N8_13005 = (n22_12993 * 4.0);
(void)({ const Value t9147 = P15_12932; ({ const Value t9148[] = {Value(x02_12995), Value(b_13002), Value((x12_12996 - x02_12995)), Value(t_13003), deep4_12998, Value(false)}; invoke(t9147, NM(488), SITE(5600), t9148, uint32_t(6)); }); });
{ double e_13006 = 0.0;
for (; (e_13006 < n22_12993); (e_13006 = (e_13006 + 1.0))) {
if (truthy(({ const double t9150 = f3_13001; truthy(t9150) ? Value(t9150) : Value(!((e0_12994 + e_13006) == door5_12959)); }))) {
(void)({ const Value t9151 = P15_12932; ({ const Value t9152[] = {Value((((e0_12994 + e_13006) * d_12952) + a0_12955)), Value((b_13002 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_12953), Value((t_13003 - 0.75)), ({ Value t9154 = ({ Value t9153 = add(get(o_12929, NM(516), SITE(5601)), Value(40.0)); add(t9153, Value((f3_13001 * 5.0))); }); add(t9154, Value(e_13006)); }), made(SHAPE(67), {W9_12997})}; invoke(t9151, NM(495), SITE(5602), t9152, uint32_t(10)); }); });
}
} }
{ double e_13007 = 0.0;
for (; (e_13007 < n22_12993); (e_13007 = (e_13007 + 1.0))) {
if (truthy(({ const double t9156 = f3_13001; truthy(t9156) ? Value(t9156) : Value(!((e0_12994 + e_13007) == door5_12959)); }))) {
{
double q2_13008 = Jmax(x02_12995, ((e0_12994 + e_13007) * d_12952)); double v_13009 = Jmin(x12_12996, (((e0_12994 + e_13007) + 1.0) * d_12952));
(void)({ const Value t9157 = P15_12932; ({ const Value t9158[] = {Value(q2_13008), Value(b_13002), Value((v_13009 - q2_13008)), Value(0.9), W9_12997, Value(false)}; invoke(t9157, NM(488), SITE(5603), t9158, uint32_t(6)); }); });
(void)({ const Value t9159 = P15_12932; ({ const Value t9160[] = {({ const Value t9161 = global(NM(122), SITE(5604)); ({ const Value t9162[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w593, "", 2, {Value(q2_13008), Value(v_13009), Value(b_13002)}, 2))}; invoke(t9161, NM(123), SITE(5605), t9162, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_12999)}; invoke(t9159, NM(210), SITE(5606), t9160, uint32_t(3)); }); });
}
}
} }
{ double e_13012 = 0.0;
for (; (e_13012 <= n22_12993); (e_13012 = (e_13012 + 1.0))) {
(void)({ const Value t9164 = P15_12932; ({ const Value t9165[] = {Value((num(({ const Value t9166[] = {Value(((e0_12994 + e_13012) * d_12952)), Value((x02_12995 + 0.08)), Value((x12_12996 - 0.08))}; call(G.clamp4_264, undefined, t9166, uint32_t(3)); })) - 0.08)), Value(b_13002), Value(0.16), Value(t_13003), W9_12997, Value(false)}; invoke(t9164, NM(488), SITE(5607), t9165, uint32_t(6)); }); });
} }
{ double e_13013 = 0.0;
for (; (e_13013 < N8_13005); (e_13013 = (e_13013 + 1.0))) {
{ double i_13014 = 1.0;
for (; (i_13014 <= 4.0); (i_13014 = (i_13014 + 1.0))) {
(void)({ const Value t9169 = l_13004; ({ const Value t9170[] = {listed({Value((x02_12995 + (((x12_12996 - x02_12995) * ({ double t9171 = e_13013; (t9171 + (i_13014 / 4.0)); })) / N8_13005))), Value((((b_13002 + t_13003) - 0.3) - (0.16 * std::sin(((i_13014 / 4.0) * M_PI)))))})}; invoke(t9169, NM(2), SITE(5608), t9170, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9172 = l_13004; ({ const Value t9173[] = {listed({Value(x12_12996), Value((b_13002 + t_13003))})}; invoke(t9172, NM(2), SITE(5609), t9173, uint32_t(1)); }); });
(void)({ const Value t9174 = P15_12932; ({ const Value t9175[] = {l_13004, W9_12997, Value(false)}; invoke(t9174, NM(487), SITE(5610), t9175, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_12937, TX(579)) && less(({ const Value t9176[] = {Value(12.0)}; call(r4_12931, undefined, t9176, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9177 = P15_12932; ({ const Value t9178[] = {Value((num(w_12938) * 0.42)), Value((H7_12942 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9177, NM(488), SITE(5611), t9178, uint32_t(5)); }); });
(void)({ const Value t9179 = P15_12932; ({ const Value t9180[] = {Value(((num(w_12938) * 0.42) + 0.95)), Value((H7_12942 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9179, NM(349), SITE(5612), t9180, uint32_t(5)); }); });
(void)({ const Value t9181 = P15_12932; ({ const Value t9182[] = {listed({listed({Value(((num(w_12938) * 0.42) + 0.3)), Value((H7_12942 - 2.6))}), listed({Value(((num(w_12938) * 0.42) + 0.95)), Value((H7_12942 - 1.7))}), listed({Value(((num(w_12938) * 0.42) + 1.6)), Value((H7_12942 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9181, NM(487), SITE(5613), t9182, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_12929, NM(606), SITE(5614)))) {
{
Value names6_13015 = ({ const Value t9185 = ({ const Value t9184 = ({ const Value t9183 = get(o_12929, NM(632), SITE(5615)); truthy(t9183) ? t9183 : element(G.trades_1357, k_12937); }); truthy(t9184) ? t9184 : element(G.SHOPS_1354, k_12937); }); truthy(t9185) ? t9185 : get(G.SHOPS_1354, NM(292), SITE(5616)); }); Value t0_13016 = element(names6_13015, (({ Value t9191 = get(o_12929, NM(626), SITE(5622)); !equal(t9191, ({ 0.0; undefined; })); }) ? ({ Value t9188 = ({ double t9187 = ({ Value t9186 = get(o_12929, NM(626), SITE(5617)); Jmod(num(t9186), num(lengthOf(names6_13015, SITE(5618)))); }); add(Value(t9187), lengthOf(names6_13015, SITE(5619))); }); Jmod(num(t9188), num(lengthOf(names6_13015, SITE(5620)))); }) : double(i32(({ Value t9190 = ({ const Value t9189[] = {Value(13.0)}; call(r4_12931, undefined, t9189, uint32_t(1)); }); (num(t9190) * num(lengthOf(names6_13015, SITE(5621)))); })) | i32(0.0)))); Value t_13017 = (truthy(({ const Value t9196 = regex(TX(580), ""); ({ const Value t9197[] = {t0_13016}; invoke(t9196, NM(72), SITE(5627), t9197, uint32_t(1)); }); })) ? ({ Value t9195 = G.INNS_1356; element(t9195, Jmod((Jmod(({ double t9194 = (std::floor(({ Value t9193 = ({ const Value t9192 = get(o_12929, NM(626), SITE(5623)); truthy(t9192) ? t9192 : Value(0.0); }); (num(t9193) / num(lengthOf(names6_13015, SITE(5624)))); })) * 3.0); (t9194 + double(i32(num(get(get(K2_12925, NM(515), SITE(5625)), NM(516), SITE(5626)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13016); double open__13018 = ({ double t9207 = ({ Value t9204 = ({ const Value t9198 = L5_12936; ({ const Value t9199[] = {({ const Value t9200[] = {Value(14.0)}; call(r4_12931, undefined, t9200, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9198, NM(220), SITE(5628), t9199, uint32_t(4)); }); }); (num(t9204) * (1.0 - (0.8 * num(({ const Value t9201[] = {get(K2_12925, NM(633), SITE(5629)), add(Value(22.0), ({ const Value t9202[] = {Value(15.0)}; call(r4_12931, undefined, t9202, uint32_t(1)); })), add(Value(22.1), ({ const Value t9203[] = {Value(15.0)}; call(r4_12931, undefined, t9203, uint32_t(1)); }))}; call(G.ease_267, undefined, t9201, uint32_t(3)); }))))); }); (t9207 * (({ Value t9206 = get(K2_12925, NM(633), SITE(5630)); less(t9206, add(Value(5.0), ({ const Value t9205[] = {Value(15.0)}; call(r4_12931, undefined, t9205, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13019 = ({ Value t9209 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9209, double(i32((num(({ const Value t9208[] = {Value(16.0)}; call(r4_12931, undefined, t9208, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9210 = P15_12932; ({ const Value t9211[] = {Value(0.0), Value((-0.3)), w_12938, Value((g0_12940 + 0.1)), (brick2_12945 ? ({ const Value t9212 = wall6_12944; ({ const Value t9213[] = {Value(function(w594, "", 1, {}, 2))}; invoke(t9212, NM(16), SITE(5631), t9213, uint32_t(1)); }); }) : ({ const Value t9214 = wall6_12944; ({ const Value t9215[] = {Value(function(w595, "", 1, {}, 2))}; invoke(t9214, NM(16), SITE(5632), t9215, uint32_t(1)); }); }))}; invoke(t9210, NM(488), SITE(5633), t9211, uint32_t(5)); }); });
Value G23_13020 = ({ const Value t9216[] = {({ const Value t9217[] = {({ const Value t9218 = L5_12936; ({ const Value t9219[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9218, NM(193), SITE(5634), t9219, uint32_t(1)); }); }), G.WARM3_1031, Value((0.62 * open__13018))}; call(mixc18_12935, undefined, t9217, uint32_t(3)); })}; call(css12_12934, undefined, t9216, uint32_t(1)); });
(void)({ const Value t9220 = P15_12932; ({ const Value t9221[] = {Value(0.6), Value(0.5), Value((num(w_12938) * 0.52)), Value(2.2), G23_13020}; invoke(t9220, NM(488), SITE(5635), t9221, uint32_t(5)); }); });
(void)({ const Value t9222 = P15_12932; ({ const Value t9223[] = {Value(((num(w_12938) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G23_13020}; invoke(t9222, NM(488), SITE(5636), t9223, uint32_t(5)); }); });
if (less(w_12938, Value(9.0), 1)) {
(void)({ const Value t9224 = P15_12932; ({ const Value t9225[] = {Value(((num(w_12938) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12938) * 0.48) - 3.2)), Value(2.2), G23_13020}; invoke(t9224, NM(488), SITE(5637), t9225, uint32_t(5)); }); });
}
if (near__12958) {
{
(void)({ const Value t9226[] = {K2_12925, P15_12932, Value(0.6), Value(0.5), Value((num(w_12938) * 0.52)), Value(2.2), made(SHAPE(79), {t_13017, add(get(o_12929, NM(516), SITE(5638)), Value(1.0)), Value(open__13018)})}; call(G.goods_7402, undefined, t9226, uint32_t(7)); });
if (less(w_12938, Value(9.0), 1)) {
(void)({ const Value t9227[] = {K2_12925, P15_12932, Value(((num(w_12938) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12938) * 0.48) - 3.2)), Value(2.2), made(SHAPE(79), {t_13017, add(get(o_12929, NM(516), SITE(5639)), Value(2.0)), Value(open__13018)})}; call(G.goods_7402, undefined, t9227, uint32_t(7)); });
}
(void)({ const Value t9228 = P15_12932; ({ const Value t9229[] = {listed({listed({listed({Value((0.6 + (num(w_12938) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_12938) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9228, NM(210), SITE(5640), t9229, uint32_t(3)); }); });
}
}
if (less(({ const Value t9230[] = {Value(17.0)}; call(r4_12931, undefined, t9230, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9231 = P15_12932; ({ const Value t9232[] = {Value(0.3), Value(3.36), Value((num(w_12938) - 0.6)), Value(0.7), q2_13019}; invoke(t9231, NM(488), SITE(5641), t9232, uint32_t(5)); }); });
{ double e_13023 = 0.0;
for (; (e_13023 < 8.0); (e_13023 = (e_13023 + 1.0))) {
(void)({ const Value t9234 = P15_12932; ({ const Value t9235[] = {listed({listed({Value((0.4 + (({ double t9236 = (num(w_12938) - 0.8); (t9236 * e_13023); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9237 = (num(w_12938) - 0.8); (t9237 * (e_13023 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9238 = (num(w_12938) - 0.2); (t9238 * (e_13023 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9239 = (num(w_12938) - 0.2); (t9239 * e_13023); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13023) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13019), Value(false)}; invoke(t9234, NM(487), SITE(5642), t9235, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9240 = P15_12932; ({ const Value t9241[] = {Value(0.3), Value(2.85), Value((num(w_12938) - 0.6)), Value(0.75), q2_13019}; invoke(t9240, NM(488), SITE(5643), t9241, uint32_t(5)); }); });
}
(void)({ const Value t9244 = ({ const Value t9242 = K2_12925; ({ const Value t9243[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_12928) * 1.9)))), Value(700.0)}; invoke(t9242, NM(514), SITE(5644), t9243, uint32_t(2)); }); }); set(c2_12933, NM(26), t9244, SITE(5645)); t9244; });
if (({ Value t9247 = get(({ const Value t9245 = c2_12933; ({ const Value t9246[] = {t_13017}; invoke(t9245, NM(28), SITE(5646), t9246, uint32_t(1)); }); }), NM(29), SITE(5647)); less(t9247, Value(((num(w_12938) * m3_12928) - 8.0)), 0); })) {
{
(void)({ const Value t9248 = TX(11); set(c2_12933, NM(31), t9248, SITE(5648)); t9248; });
(void)({ const Value t9250 = ({ const Value t9249[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_12936, NM(502), SITE(5649))), open__13018))))}; call(css12_12934, undefined, t9249, uint32_t(2)); }); set(c2_12933, NM(27), t9250, SITE(5650)); t9250; });
(void)({ const Value t9251 = c2_12933; ({ const Value t9252[] = {t_13017, ({ const Value t9253 = P15_12932; ({ const Value t9254[] = {Value((num(w_12938) / 2.0))}; invoke(t9253, NM(481), SITE(5651), t9254, uint32_t(1)); }); }), ({ const Value t9255 = P15_12932; ({ const Value t9256[] = {Value((less(({ const Value t9257[] = {Value(17.0)}; call(r4_12931, undefined, t9257, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9255, NM(485), SITE(5652), t9256, uint32_t(1)); }); })}; invoke(t9251, NM(33), SITE(5653), t9252, uint32_t(3)); }); });
(void)({ const Value t9258 = TX(13); set(c2_12933, NM(31), t9258, SITE(5654)); t9258; });
}
}
}
} else {
{
double a2_13024 = ((d_12952 * double(i32(nx_12951) >> (u32(1.0) & 31))) + ((d_12952 - 1.2) / 2.0));
(void)({ const Value t9259 = P15_12932; ({ const Value t9260[] = {Value(a2_13024), Value(0.0), Value(1.2), Value(2.2), ({ Value t9262 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9262, double(i32((num(({ const Value t9261[] = {Value(18.0)}; call(r4_12931, undefined, t9261, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9259, NM(488), SITE(5655), t9260, uint32_t(5)); }); });
if (equal(k_12937, TX(572))) {
(void)({ const Value t9263 = P15_12932; ({ const Value t9264[] = {Value((a2_13024 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9263, NM(488), SITE(5656), t9264, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 48023
Value w691(const Call& c) { (void)c;   Box* x_13550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13552 = c[0]; 
return Value(((((((equal(get(i_13552, NM(83), SITE(6268)), TX(592)) || equal(get(i_13552, NM(83), SITE(6269)), TX(61))) || equal(get(i_13552, NM(83), SITE(6270)), TX(54))) || equal(get(i_13552, NM(83), SITE(6271)), TX(55))) && ({ Value t10242 = x_13550->v; less(t10242, Value((num(get(i_13552, NM(7), SITE(6272))) - 260.0)), 1); })) && ({ Value t10245 = x_13550->v; less(t10245, add(({ Value t10244 = get(i_13552, NM(7), SITE(6273)); add(t10244, ({ const Value t10243 = get(i_13552, NM(85), SITE(6274)); truthy(t10243) ? t10243 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13552, NM(83), SITE(6275)), TX(587)) || equal(get(i_13552, NM(83), SITE(6276)), TX(595))) && (std::fabs(({ Value t10246 = x_13550->v; (num(t10246) - num(get(i_13552, NM(7), SITE(6277)))); })) < 90.0))));
}
// function 47603
Value w700(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13593 = c.fn->held_()[1]; Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13594 = element(JOURNEYS_13157->v, f697(j_13593, JOURNEYS_13157, seed2_13153)); Value raw_13595 = ({ const Value t10309 = list6_13594; ({ const Value t10310[] = {Value(function(w701, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13153), 0), j_13593}, 2))}; invoke(t10309, NM(16), SITE(6334), t10310, uint32_t(1)); }); }); Value sum5_13596 = ({ const Value t10311 = raw_13595; ({ const Value t10312[] = {Value(function(w702, "", 2, {}, 2))}; invoke(t10311, NM(132), SITE(6335), t10312, uint32_t(1)); }); }); Value out10_13597 = Value(array());
Box* s2_13598 = box(Value((num(j_13593) * G.J2_1413)));
(void)({ const Value t10313 = list6_13594; ({ const Value t10314[] = {Value(function(w703, "", 2, {raw_13595, sum5_13596, out10_13597, Value(reinterpret_cast<uint64_t>(s2_13598), 0), j_13593}, 2))}; invoke(t10313, NM(21), SITE(6336), t10314, uint32_t(1)); }); });
(void)({ Value t10318 = element(out10_13597, (num(lengthOf(out10_13597, SITE(6339))) - 1.0)); ({ const double t10317 = ({ double t10316 = ({ Value t10315 = add(j_13593, Value(1.0)); (num(t10315) * G.J2_1413); }); (t10316 - num(get(element(out10_13597, (num(lengthOf(out10_13597, SITE(6337))) - 1.0)), NM(461), SITE(6338)))); }); set(t10318, NM(207), Value(t10317), SITE(6340)); t10317; }); });
return out10_13597;
}
// code 47640
Value f721(Value t_13646) { 
return ({ const Value t10382 = ({ Arr* t10381 = array(1); spread(t10381, t_13646); Value{t10381}; }); ({ const Value t10383[] = {Value(function(w722, "", 2, {}, 2)), Value(7.0)}; invoke(t10382, NM(132), SITE(6389), t10383, uint32_t(2)); }); });
}
// mastsIn 48515
Value f796(Value w_13966, Value a2_13967, Value b_13968, Value list5_13969) { Globals& G = *now_; 
Value l_13970 = Value(array());
if (!truthy(({ const Value t10742[] = {get(w_13966, NM(104), SITE(6694))}; call(G.decks_1468, undefined, t10742, uint32_t(1)); }))) {
return l_13970;
}
{ double n3_13971 = std::ceil((num(a2_13967) / 20.0));
for (; less(Value((n3_13971 * 20.0)), b_13968, 0); (n3_13971 = (n3_13971 + 1.0))) {
{
double s2_13972 = (n3_13971 * 20.0); double side8_13973 = (truthy(Jmod(n3_13971, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t10744[] = {w_13966, Value(s2_13972), list5_13969, Value(side8_13973)}; call(G.deckOn_1470, undefined, t10744, uint32_t(4)); }))) {
(void)({ const Value t10745 = l_13970; ({ const Value t10746[] = {made(SHAPE(121), {Value(s2_13972), Value(side8_13973), ({ const Value t10747[] = {w_13966, Value(s2_13972)}; call(G.whiteAt_1471, undefined, t10747, uint32_t(2)); })})}; invoke(t10745, NM(2), SITE(6695), t10746, uint32_t(1)); }); });
}
}
} }
return l_13970;
}
// function 50663
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const double id_14648 = num(c.fn->held_()[0]); const Value c2_14642 = c.fn->held_()[1]; const Value T6_14645 = c.fn->held_()[2]; const Value look7_14647 = c.fn->held_()[3]; const double m3_14646 = num(c.fn->held_()[4]);  Value p_14654 = c[0]; Value i_14655 = c[1]; 
if (less(({ const Value t11922[] = {Value(id_14648), Value(56.0), i_14655}; call(G.hash_268, undefined, t11922, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t11924 = element(p_14654, 0.0); Value t11925 = element(p_14654, 1.0); Value t11926 = add(Value((id_14648 * 7.0)), i_14655); f878(c2_14642, T6_14645, t11924, t11925, t11926, look7_14647, made(SHAPE(145), {({ const Value t11923 = element(p_14654, 2.0); !t11923.none() ? t11923 : Value(2.0); }), Value(m3_14646)})); });
}
return undefined;
}
// function 51130
Value w900(const Call& c) { (void)c;     Value x2_14832 = c[0]; 
return x2_14832;
}
// function 51383
Value w910(const Call& c) { (void)c;   const Value c2_14914 = c.fn->held_()[0];  Value p_14932 = c[0]; Value i_14933 = c[1]; 
return ({ const Value t12624 = c2_14914; const Value t12625 = element(t12624, (truthy(i_14933) ? TX(257) : TX(258))); ({ const Value t12626[] = {element(p_14932, 0.0), element(p_14932, 1.0)}; call(t12625, t12624, t12626, uint32_t(2)); }); });
}
// gravel 52294
Value f915(Value K2_14956, Value i_14957, Value XS_14958) { Globals& G = *now_; 
const Value t12680 = K2_14956; needObject(t12680); Value c2_14959 = get(t12680, NM(186), SITE(8223)); Value world_14960 = get(t12680, NM(515), SITE(8224)); Value css12_14961 = get(t12680, NM(479), SITE(8225)); Value mixc18_14962 = get(t12680, NM(480), SITE(8226)); Value L5_14963 = get(t12680, NM(207), SITE(8227)); Value PX_14964 = get(t12680, NM(523), SITE(8228)); Value PY_14965 = get(t12680, NM(524), SITE(8229)); Value g_14966 = ({ const Value t12684 = ({ Value t12682; t12682 = ({ const Value t12683 = get(get(world_14960, NM(104), SITE(8230)), NM(756), SITE(8231)); if (t12683.none()) goto L12681; get(t12683, NM(706), SITE(8232)); }); L12681: t12682; }); truthy(t12684) ? t12684 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_14967 = ({ const Value t12685[] = {({ const Value t12686 = L5_14963; ({ const Value t12687[] = {g_14966}; invoke(t12686, NM(193), SITE(8233), t12687, uint32_t(1)); }); }), get(L5_14963, NM(104), SITE(8234)), Value(0.35)}; call(mixc18_14962, undefined, t12685, uint32_t(3)); });
for (Walk t12688(listed({Value((-1.0)), Value(1.0)})); t12688.next();) { Value side8_14968 = t12688.now();
{
Value l_14969 = ({ const Value t12689 = XS_14958; ({ const Value t12690[] = {Value(function(w916, "", 1, {i_14957, side8_14968}, 2))}; invoke(t12689, NM(70), SITE(8235), t12690, uint32_t(1)); }); });
if (less(lengthOf(l_14969, SITE(8236)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t12691 = c2_14959; invoke(t12691, NM(119), SITE(8237), nullptr, uint32_t(0)); });
for (Walk t12692(l_14969); t12692.next();) { Value X_14971 = t12692.now();
(void)({ const Value t12693 = c2_14959; ({ const Value t12694[] = {({ const Value t12695[] = {X_14971, add(({ const Value t12696[] = {Value((num(X_14971) - num(get(i_14957, NM(103), SITE(8238)))))}; call(G.tarmac_1753, undefined, t12696, uint32_t(1)); }), Value(0.4))}; call(PX_14964, undefined, t12695, uint32_t(2)); }), ({ const Value t12697[] = {({ const Value t12698 = world_14960; ({ const Value t12699[] = {X_14971}; invoke(t12698, NM(42), SITE(8239), t12699, uint32_t(1)); }); }), add(({ const Value t12700[] = {Value((num(X_14971) - num(get(i_14957, NM(103), SITE(8240)))))}; call(G.tarmac_1753, undefined, t12700, uint32_t(1)); }), Value(0.4))}; call(PY_14965, undefined, t12697, uint32_t(2)); })}; invoke(t12693, NM(276), SITE(8241), t12694, uint32_t(2)); }); });
}
for (Walk t12701(({ const Value t12702 = l_14969; invoke(t12702, NM(59), SITE(8242), nullptr, uint32_t(0)); })); t12701.next();) { Value X_14972 = t12701.now();
(void)({ const Value t12703 = c2_14959; ({ const Value t12704[] = {({ const Value t12705[] = {X_14972, ({ const Value t12706[] = {Value((num(X_14972) - num(get(i_14957, NM(103), SITE(8243)))))}; call(G.verge_1754, undefined, t12706, uint32_t(1)); })}; call(PX_14964, undefined, t12705, uint32_t(2)); }), ({ const Value t12707[] = {({ const Value t12708 = world_14960; ({ const Value t12709[] = {X_14972}; invoke(t12708, NM(42), SITE(8244), t12709, uint32_t(1)); }); }), ({ const Value t12710[] = {Value((num(X_14972) - num(get(i_14957, NM(103), SITE(8245)))))}; call(G.verge_1754, undefined, t12710, uint32_t(1)); })}; call(PY_14965, undefined, t12707, uint32_t(2)); })}; invoke(t12703, NM(276), SITE(8246), t12704, uint32_t(2)); }); });
}
(void)({ const Value t12711 = c2_14959; invoke(t12711, NM(277), SITE(8247), nullptr, uint32_t(0)); });
(void)({ const Value t12716 = ({ const Value t12712[] = {(less(get(K2_14956, NM(559), SITE(8250)), Value(0.3), 1) ? ({ const Value t12713[] = {q2_14967, ({ const Value t12714 = L5_14963; ({ const Value t12715[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t12714, NM(193), SITE(8248), t12715, uint32_t(1)); }); }), Value((0.8 * num(get(K2_14956, NM(559), SITE(8249)))))}; call(mixc18_14962, undefined, t12713, uint32_t(3)); }) : q2_14967)}; call(css12_14961, undefined, t12712, uint32_t(1)); }); set(c2_14959, NM(27), t12716, SITE(8251)); t12716; });
(void)({ const Value t12717[] = {Value(function(w917, "", 0, {c2_14959}, 2))}; call(G.plain2_1077, undefined, t12717, uint32_t(1)); });
}
}
return undefined;
}
// row3 56783
double f949(double d_15342, double r4_15343) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1895, SITE(8818)))) {
{ double j2_15351 = 0.0;
for (; ({ double t13497 = j2_15351; (t13497 <= G.NR_1894); }); (j2_15351 = (j2_15351 + 1.0))) {
{ double i2_15352 = 0.0;
for (; ({ double t13499 = i2_15352; (t13499 <= G.ND_1893); }); (i2_15352 = (i2_15352 + 1.0))) {
{
double s2_15353 = 0.0;
{ double n3_15354 = (-2.0);
for (; (n3_15354 < 3.0); (n3_15354 = (n3_15354 + 1.0))) {
{
double q2_15355 = ({ double t13505 = Jpow(({ double t13504 = (({ double t13502 = ({ double t13501 = i2_15352; (t13501 / G.ND_1893); }); (t13502 * G.APART3_1884); }) / 2.0); (t13504 - ({ double t13503 = G.APART3_1884; (t13503 * n3_15354); })); }), 2.0); (t13505 + Jpow((j2_15351 / 2.0), 2.0)); });
if ((q2_15355 < 3600.0)) {
(void)(s2_15353 = ({ double t13507 = s2_15353; (t13507 + (Jpow(({ double t13506 = G.H2_1889; (t13506 / Jmax(q2_15355, (0.8 * G.H2_1889))); }), 1.5) * (1.0 - (q2_15355 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13508 = G.ROW2_1895; ({ const Value t13509[] = {Value((0.84 * s2_15353))}; invoke(t13508, NM(2), SITE(8819), t13509, uint32_t(1)); }); });
}
} }
} }
}
double x_15344 = ({ double t13510 = ((d_15342 * 2.0) * G.ND_1893); (t13510 / G.APART3_1884); }); double y_15345 = (r4_15343 * 2.0);
if ((y_15345 >= G.NR_1894)) {
return 0.0;
}
double i_15346 = Jmin((G.ND_1893 - 1.0), double(i32(x_15344) | i32(0.0))); double j_15347 = double(i32(y_15345) | i32(0.0)); double u_15348 = (x_15344 - i_15346); double v_15349 = (y_15345 - j_15347); double k_15350 = ((j_15347 * (G.ND_1893 + 1.0)) + i_15346);
return ({ double t13515 = (({ double t13511 = (num(element(G.ROW2_1895, k_15350)) * (1.0 - u_15348)); (t13511 + (num(element(G.ROW2_1895, (k_15350 + 1.0))) * u_15348)); }) * (1.0 - v_15349)); (t13515 + (({ double t13514 = (num(({ Value t13512 = G.ROW2_1895; element(t13512, ((k_15350 + G.ND_1893) + 1.0)); })) * (1.0 - u_15348)); (t13514 + (num(({ Value t13513 = G.ROW2_1895; element(t13513, ((k_15350 + G.ND_1893) + 2.0)); })) * u_15348)); }) * v_15349)); });
}
// toe 59145
Value f1102(Value l_15887, Value q2_15681, Box* c2_15675, Value suit2_15695, Value L42_15704, bool close3_15692, double down5_15721, Value o_15680, Value base11_15698) { Globals& G = *now_; 
const Value t15439 = listOf(element(get(l_15887, NM(124), SITE(9841)), 4.0)); Value fx2_15888 = element(t15439, 0.0); Value fy2_15889 = element(t15439, 1.0); Value w_15890 = element(get(l_15887, NM(4), SITE(9842)), 4.0);
if (truthy(get(q2_15681, NM(1011), SITE(9843)))) {
{
(void)({ const Value t15440 = c2_15675->v; invoke(t15440, NM(119), SITE(9844), nullptr, uint32_t(0)); });
(void)({ const Value t15441 = c2_15675->v; ({ const Value t15442[] = {add(fx2_15888, Value(0.022)), add(fy2_15889, Value(0.004)), Value((num(w_15890) * 1.5)), Value((num(w_15890) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15441, NM(324), SITE(9845), t15442, uint32_t(7)); }); });
(void)({ Value t15445 = c2_15675->v; ({ const Value t15444 = (truthy(suit2_15695) ? get(suit2_15695, NM(408), SITE(9846)) : (truthy(get(l_15887, NM(57), SITE(9847))) ? ({ const Value t15443[] = {L42_15704, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t15443, uint32_t(3)); }) : L42_15704)); set(t15445, NM(27), t15444, SITE(9848)); t15444; }); });
(void)({ const Value t15446 = c2_15675->v; invoke(t15446, NM(204), SITE(9849), nullptr, uint32_t(0)); });
if (((close3_15692 && !truthy(get(l_15887, NM(57), SITE(9850)))) && !truthy(suit2_15695))) {
{
(void)({ const Value t15447 = c2_15675->v; invoke(t15447, NM(119), SITE(9851), nullptr, uint32_t(0)); });
for (Walk t15448(listed({Value(0.0), Value(0.032)})); t15448.next();) { Value d_15892 = t15448.now();
{
(void)({ const Value t15449 = c2_15675->v; ({ const Value t15450[] = {add(add(fx2_15888, d_15892), Value(0.012)), add(fy2_15889, Value(0.012))}; invoke(t15449, NM(326), SITE(9852), t15450, uint32_t(2)); }); });
(void)({ const Value t15451 = c2_15675->v; ({ const Value t15452[] = {add(add(fx2_15888, d_15892), Value(0.022)), Value((num(fy2_15889) - 0.016))}; invoke(t15451, NM(276), SITE(9853), t15452, uint32_t(2)); }); });
}
}
(void)({ const Value t15453 = TX(944); set(c2_15675->v, NM(289), t15453, SITE(9854)); t15453; });
(void)({ const double t15454 = 0.008; set(c2_15675->v, NM(290), Value(t15454), SITE(9855)); t15454; });
(void)({ const Value t15455 = c2_15675->v; invoke(t15455, NM(291), SITE(9856), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15891 = (less(fy2_15889, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15456 = c2_15675->v; invoke(t15456, NM(35), SITE(9857), nullptr, uint32_t(0)); });
(void)({ const Value t15457 = c2_15675->v; ({ const Value t15458[] = {fx2_15888, fy2_15889}; invoke(t15457, NM(187), SITE(9858), t15458, uint32_t(2)); }); });
(void)({ const Value t15459 = c2_15675->v; ({ const Value t15460[] = {Value((truthy(down5_15721) ? (-1.2) : up6_15891))}; invoke(t15459, NM(279), SITE(9859), t15460, uint32_t(1)); }); });
(void)({ const Value t15461 = c2_15675->v; invoke(t15461, NM(119), SITE(9860), nullptr, uint32_t(0)); });
(void)({ const Value t15462 = c2_15675->v; ({ const Value t15463[] = {Value(((-num(w_15890)) * 0.85)), Value(0.035)}; invoke(t15462, NM(326), SITE(9861), t15463, uint32_t(2)); }); });
(void)({ const Value t15464 = c2_15675->v; ({ const Value t15465[] = {Value((num(w_15890) * 0.8)), Value(0.035)}; invoke(t15464, NM(276), SITE(9862), t15465, uint32_t(2)); }); });
(void)({ const Value t15466 = c2_15675->v; ({ const Value t15467[] = {Value((num(w_15890) * 1.55)), Value((-0.02))}; invoke(t15466, NM(276), SITE(9863), t15467, uint32_t(2)); }); });
(void)({ const Value t15468 = c2_15675->v; ({ const Value t15469[] = {Value(((-num(w_15890)) * 1.05)), Value((-0.02))}; invoke(t15468, NM(276), SITE(9864), t15469, uint32_t(2)); }); });
(void)({ const Value t15470 = c2_15675->v; invoke(t15470, NM(277), SITE(9865), nullptr, uint32_t(0)); });
(void)({ Value t15476 = c2_15675->v; ({ const Value t15475 = (truthy(suit2_15695) ? get(suit2_15695, NM(408), SITE(9866)) : (truthy(({ const Value t15474 = get(o_15680, NM(168), SITE(9869)); !truthy(t15474) ? t15474 : get(q2_15681, NM(1034), SITE(9870)); })) ? ({ const Value t15471 = o_15680; ({ const Value t15472[] = {get(q2_15681, NM(1034), SITE(9867))}; invoke(t15471, NM(168), SITE(9868), t15472, uint32_t(1)); }); }) : ({ const Value t15473[] = {base11_15698, TX(945), Value(0.75)}; call(G.blend3_1968, undefined, t15473, uint32_t(3)); }))); set(t15476, NM(27), t15475, SITE(9871)); t15475; }); });
if (truthy(get(l_15887, NM(57), SITE(9872)))) {
(void)({ Value t15479 = c2_15675->v; ({ const Value t15478 = ({ const Value t15477[] = {get(c2_15675->v, NM(27), SITE(9873)), TX(915), Value(0.3)}; call(G.blend3_1968, undefined, t15477, uint32_t(3)); }); set(t15479, NM(27), t15478, SITE(9874)); t15478; }); });
}
(void)({ const Value t15480 = c2_15675->v; invoke(t15480, NM(204), SITE(9875), nullptr, uint32_t(0)); });
(void)({ const Value t15481 = c2_15675->v; invoke(t15481, NM(40), SITE(9876), nullptr, uint32_t(0)); });
return undefined;
}
Value w1102(const Call& c) { (void)c; const Value q2_15681 = c.fn->held_()[0]; Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15695 = c.fn->held_()[2]; const Value L42_15704 = c.fn->held_()[3]; const bool close3_15692 = truthy(c.fn->held_()[4]); const double down5_15721 = num(c.fn->held_()[5]); const Value o_15680 = c.fn->held_()[6]; const Value base11_15698 = c.fn->held_()[7]; return Value(f1102(c[0], q2_15681, c2_15675, suit2_15695, L42_15704, close3_15692, down5_15721, o_15680, base11_15698)); }
// far8 63604
Value f1286(Value X_17228, Value i_17201) { Globals& G = *now_; 
double d_17229 = std::fabs((num(X_17228) - num(get(i_17201, NM(103), SITE(12597)))));
return ({ const Value t19778[] = {Value(G.KERB3_2141), ({ const Value t19779[] = {Value(d_17229)}; call(G.fork_1748, undefined, t19779, uint32_t(1)); }), ({ const Value t19780[] = {Value(d_17229), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19780, uint32_t(3)); })}; call(G.mix3_265, undefined, t19778, uint32_t(3)); });
}
Value w1286(const Call& c) { (void)c; const Value i_17201 = c.fn->held_()[0]; return Value(f1286(c[0], i_17201)); }
// function 64404
Value w1381(const Call& c) { (void)c;     Value a2_17579 = c[0]; 
return ({ const Value t21018 = a2_17579; ({ const Value t21019[] = {TX(1417), Value(2.0)}; invoke(t21018, NM(1140), SITE(13271), t21019, uint32_t(2)); }); });
}
// function 64811
Value w1446(const Call& c) { (void)c;     Value S44_17711 = c[0]; 
return ({ Obj* t21852 = object(5); copyInto(t21852, ({ const Value t21853 = S44_17711; ({ const Value t21854[] = {TX(1123)}; invoke(t21853, NM(425), SITE(13855), t21854, uint32_t(1)); }); })); t21852->put(NM(297), Value(2.0)); t21852->put(NM(597), TX(1480)); t21852->put(NM(286), Value(1.0)); t21852->put(NM(906), TX(1481)); Value{t21852}; });
}
// function 65408
Value w1554(const Call& c) { (void)c;     Value a2_17933 = c[0]; 
return ({ const Value t23227 = a2_17933; ({ const Value t23228[] = {Value(1.0)}; invoke(t23227, NM(143), SITE(14749), t23228, uint32_t(1)); }); });
}
// R6 67325
Value f1772(Value id_18491, double r4_18492, Value o_18493, Value f3_18494, Value P15_18483) { 
return f1771(id_18491, r4_18492, ({ Obj* t27183 = object(2); t27183->put(NM(81), TX(55)); copyInto(t27183, o_18493); Value{t27183}; }), f3_18494, P15_18483);
}
// function 67472
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18537 = c[0]; 
Value r4_18538 = ({ const Value t27519 = S44_18537; ({ const Value t27520[] = {TX(1730), Value((num(element(get(S44_18537, NM(545), SITE(17634)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(355), {Value(1.0), TX(1731)})}; invoke(t27519, NM(411), SITE(17635), t27520, uint32_t(4)); }); });
for (Walk t27521(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27521.next();) { Value x_18539 = t27521.now();
{
if ((less(x_18539, element(get(S44_18537, NM(545), SITE(17636)), 0.0), 0) || less(x_18539, element(get(S44_18537, NM(545), SITE(17637)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27522 = S44_18537; ({ const Value t27523[] = {r4_18538, Value((num(x_18539) - 0.3)), Value(0.9)}; invoke(t27522, NM(1184), SITE(17638), t27523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27524 = S44_18537; ({ const Value t27525[] = {Value(1.4)}; invoke(t27524, NM(859), SITE(17639), t27525, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27526 = S44_18537; ({ const Value t27527[] = {r4_18538, add(x_18539, Value(0.3)), Value(0.4)}; invoke(t27526, NM(1184), SITE(17640), t27527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27528 = S44_18537; ({ const Value t27529[] = {Value(2.2)}; invoke(t27528, NM(859), SITE(17641), t27529, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27530 = S44_18537; ({ const Value t27531[] = {r4_18538, Value((G.BIN_2133 + 0.2)), Value(0.9)}; invoke(t27530, NM(1184), SITE(17642), t27531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27532 = S44_18537; ({ const Value t27533[] = {Value(2.6)}; invoke(t27532, NM(859), SITE(17643), t27533, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27534 = S44_18537; ({ const Value t27535[] = {r4_18538, add(element(get(S44_18537, NM(545), SITE(17644)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27534, NM(1184), SITE(17645), t27535, uint32_t(3)); }); })});
(void)({ const bool t27536 = true; set(r4_18538, NM(1144), Value(t27536), SITE(17646)); t27536; });
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67629
Value w1809(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18594 = c.fn->held_()[0];  Value a2_18596 = c[0]; Value i_18597 = c[1]; 
return ({ const Value t27956 = a2_18596; ({ const Value t27957[] = {Value(({ double t27958 = (num(get(S44_18594, NM(7), SITE(17891))) - 1.5); (t27958 + (num(i_18597) * 1.5)); })), get(S44_18594, NM(522), SITE(17892)), G.slow2_2169}; invoke(t27956, NM(1136), SITE(17893), t27957, uint32_t(3)); }); });
}
// draw2 70838
Value f1934(Value K2_19067, Value a2_19068, Value x_19069, Value y_19070, double m3_19071) { Globals& G = *now_; 
Value roof6_19072 = (({ Value t30030 = get(a2_19068, NM(489), SITE(19294)); !equal(t30030, ({ 0.0; undefined; })); }) ? get(a2_19068, NM(489), SITE(19282)) : Value((equal(({ Value t30027; t30027 = ({ const Value t30029 = ({ const Value t30028 = get(K2_19067, NM(1093), SITE(19291)); if (t30028.none()) goto L30026; get(t30028, NM(1145), SITE(19292)); }); if (t30029.none()) goto L30026; get(t30029, NM(83), SITE(19293)); }); L30026: t30027; }), TX(54)) ? ({ double t30016 = ({ Value t30014 = ({ const Value t30011[] = {Value(((17.0 - num(({ const Value t30012[] = {get(a2_19068, NM(7), SITE(19283))}; call(G.abs8_2214, undefined, t30012, uint32_t(1)); }))) / 4.0))}; call(G.clamp8_2218, undefined, t30011, uint32_t(1)); }); (num(t30014) * num(({ const Value t30013[] = {Value(((25.0 - num(get(a2_19068, NM(522), SITE(19284)))) / 2.0))}; call(G.clamp8_2218, undefined, t30013, uint32_t(1)); }))); }); (t30016 * num(({ const Value t30015[] = {Value(((num(get(a2_19068, NM(522), SITE(19285))) - 12.4) / 2.0))}; call(G.clamp8_2218, undefined, t30015, uint32_t(1)); }))); }) : (equal(({ Value t30023; t30023 = ({ const Value t30025 = ({ const Value t30024 = get(K2_19067, NM(1093), SITE(19288)); if (t30024.none()) goto L30022; get(t30024, NM(1145), SITE(19289)); }); if (t30025.none()) goto L30022; get(t30025, NM(83), SITE(19290)); }); L30022: t30023; }), TX(55)) ? (0.15 + ({ double t30021 = (0.65 * num(({ const Value t30017[] = {Value(((num(get(a2_19068, NM(522), SITE(19286))) - 20.0) / 3.0))}; call(G.clamp8_2218, undefined, t30017, uint32_t(1)); }))); (t30021 * num(({ Arr* t30018 = array(1); spread(t30018, ({ const Value t30019 = G.LAMPS3_2132; ({ const Value t30020[] = {Value(function(w1935, "", 1, {a2_19068}, 2))}; invoke(t30019, NM(16), SITE(19287), t30020, uint32_t(1)); }); })); const Value t30018r = call(G.max9_2213, undefined, t30018->a, uint32_t(t30018->n)); keep(t30018); t30018r; }))); })) : 0.25)))); Value tint4_19073 = ({ const Value t30031[] = {K2_19067, roof6_19072}; call(G.toner_2232, undefined, t30031, uint32_t(2)); }); Value line10_19074 = (truthy(get(K2_19067, NM(1092), SITE(19297))) ? TX(1789) : ({ const Value t30032 = K2_19067; ({ const Value t30033[] = {get(K2_19067, NM(49), SITE(19295)), Value(0.7)}; invoke(t30032, NM(479), SITE(19296), t30033, uint32_t(2)); }); }));
if (truthy(get(a2_19068, NM(1200), SITE(19298)))) {
{
(void)({ const Value t30034 = get(K2_19067, NM(186), SITE(19299)); invoke(t30034, NM(35), SITE(19300), nullptr, uint32_t(0)); });
(void)({ const Value t30035 = get(K2_19067, NM(186), SITE(19301)); const Value t30037 = get(t30035, NM(30), SITE(19302)); const double t30038 = (num(t30037) * num(({ const Value t30039[] = {get(a2_19068, NM(1200), SITE(19303))}; call(G.clamp8_2218, undefined, t30039, uint32_t(1)); }))); set(t30035, NM(30), Value(t30038), SITE(19304)); t30038; });
}
}
if (truthy(get(a2_19068, NM(1152), SITE(19305)))) {
{
(void)({ const Value t30046 = ({ const Value t30045 = ({ Value t30044 = G.THINGS_2239; element(t30044, ({ const Value t30043 = ({ const Value t30042 = ({ const Value t30040[] = {K2_19067, a2_19068}; call(G.outside_2233, undefined, t30040, uint32_t(2)); }); !truthy(t30042) ? t30042 : ({ Value t30041 = G.PACKS2_2238; element(t30041, get(a2_19068, NM(1152), SITE(19306))); }); }); truthy(t30043) ? t30043 : get(a2_19068, NM(1152), SITE(19307)); })); }); truthy(t30045) ? t30045 : Value(function(w1936, "", 0, {}, 2)); }); ({ const Value t30047[] = {K2_19067, a2_19068, x_19069, y_19070, Value(m3_19071), tint4_19073, line10_19074}; call(t30046, undefined, t30047, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_19068, NM(1161), SITE(19308)))) {
{
Value B14_19076 = ({ Value t30048 = G.BEASTS_2038; element(t30048, get(a2_19068, NM(1161), SITE(19309))); }); Value lying5_19077 = get(a2_19068, NM(1009), SITE(19310)); Value cloth4_19078 = ({ const bool t30050 = !truthy(get(K2_19067, NM(1092), SITE(19311))); !t30050 ? Value(t30050) : ({ const Value t30049[] = {K2_19067, a2_19068}; call(G.clothes_2234, undefined, t30049, uint32_t(2)); }); });
if (truthy(B14_19076)) {
{
if ((!truthy(get(a2_19068, NM(145), SITE(19312))) && !truthy(get(a2_19068, NM(544), SITE(19313))))) {
(void)({ Value t30055 = x_19069; Value t30056 = y_19070; f1932(K2_19067, t30055, t30056, (({ Value t30054 = ({ const Value t30052 = get(B14_19076, NM(62), SITE(19314)); truthy(t30052) ? t30052 : ({ const Value t30051[] = {Value(0.2), Value((num(get(B14_19076, NM(227), SITE(19315))) * 0.7))}; call(G.max9_2213, undefined, t30051, uint32_t(2)); }); }); (num(t30054) * num(({ const Value t30053 = get(a2_19068, NM(152), SITE(19316)); truthy(t30053) ? t30053 : Value(1.0); }))); }) * m3_19071)); });
}
Value o_19079 = made(SHAPE(368), {get(a2_19068, NM(370), SITE(19317)), (({ Value t30063 = get(a2_19068, NM(784), SITE(19326)); equal(t30063, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_19076, NM(451), SITE(19325))) ? get(a2_19068, NM(784), SITE(19318)) : Value(({ double t30062 = ({ Value t30061 = get(a2_19068, NM(784), SITE(19319)); (num(t30061) / num(({ const Value t30060 = ({ const Value t30059 = ({ const Value t30057[] = {get(a2_19068, NM(1161), SITE(19320)), get(a2_19068, NM(563), SITE(19321)), get(a2_19068, NM(152), SITE(19322))}; call(G.STRIDE_1991, undefined, t30057, uint32_t(3)); }); truthy(t30059) ? t30059 : ({ Value t30058 = G.PACE_2193; element(t30058, get(a2_19068, NM(1161), SITE(19323))); }); }); truthy(t30060) ? t30060 : Value((num(get(B14_19076, NM(227), SITE(19324))) * 0.85)); }))); }); (t30062 * G.TAU20_2217); })))), get(a2_19068, NM(80), SITE(19327)), tint4_19073, get(a2_19068, NM(256), SITE(19328)), get(a2_19068, NM(627), SITE(19329)), get(a2_19068, NM(732), SITE(19330)), get(a2_19068, NM(380), SITE(19331)), get(a2_19068, NM(1001), SITE(19332)), get(a2_19068, NM(563), SITE(19333)), get(a2_19068, NM(390), SITE(19334)), get(a2_19068, NM(1054), SITE(19335)), get(a2_19068, NM(714), SITE(19336)), get(a2_19068, NM(1048), SITE(19337)), get(a2_19068, NM(258), SITE(19338)), get(a2_19068, NM(893), SITE(19339)), get(a2_19068, NM(1049), SITE(19340)), ({ const Value t30064 = get(a2_19068, NM(1006), SITE(19341)); truthy(t30064) ? t30064 : Value(0.0); }), ({ double t30067 = ({ Value t30066 = get(K2_19067, NM(507), SITE(19342)); (num(t30066) * num(({ const Value t30065 = get(a2_19068, NM(999), SITE(19343)); truthy(t30065) ? t30065 : Value(5.0); }))); }); add(Value(t30067), get(a2_19068, NM(80), SITE(19344))); }), get(a2_19068, NM(1187), SITE(19345)), get(a2_19068, NM(1007), SITE(19346)), lying5_19077, get(a2_19068, NM(152), SITE(19347)), get(K2_19067, NM(507), SITE(19348)), Value(0.8), line10_19074});
if (truthy(get(a2_19068, NM(1201), SITE(19349)))) {
{
(void)({ const Value t30068 = get(K2_19067, NM(186), SITE(19350)); invoke(t30068, NM(35), SITE(19351), nullptr, uint32_t(0)); });
(void)({ const Value t30069 = get(K2_19067, NM(186), SITE(19352)); ({ const Value t30070[] = {x_19069, y_19070}; invoke(t30069, NM(187), SITE(19353), t30070, uint32_t(2)); }); });
(void)({ const Value t30071 = get(K2_19067, NM(186), SITE(19354)); ({ const Value t30072[] = {get(a2_19068, NM(1201), SITE(19355))}; invoke(t30071, NM(279), SITE(19356), t30072, uint32_t(1)); }); });
(void)(x_19069 = (y_19070 = Value(0.0)));
}
}
if (truthy(({ const Value t30073 = get(B14_19076, NM(451), SITE(19357)); !truthy(t30073) ? t30073 : Value(!less(get(a2_19068, NM(390), SITE(19358)), Value(0.01), 1)); }))) {
(void)({ const Value t30074 = B14_19076; ({ const Value t30075[] = {get(K2_19067, NM(186), SITE(19359)), x_19069, y_19070, Value(m3_19071), ({ Obj* t30076 = object(2); copyInto(t30076, o_19079); t30076->put(NM(372), Value(function(w1937, "tone", 1, {tint4_19073}, 2))); Value{t30076}; })}; invoke(t30074, NM(451), SITE(19360), t30075, uint32_t(5)); }); });
} else {
(void)({ Value t30092 = get(K2_19067, NM(186), SITE(19361)); Value t30093 = get(a2_19068, NM(1161), SITE(19362)); Value t30094 = x_19069; Value t30095 = y_19070; f1173(t30092, t30093, t30094, t30095, Value(m3_19071), ({ Obj* t30077 = object(8); copyInto(t30077, o_19079); copyInto(t30077, (truthy(cloth4_19078) ? made(SHAPE(369), {made(SHAPE(370), {({ const Value t30078[] = {get(cloth4_19078, NM(408), SITE(19363))}; call(tint4_19073, undefined, t30078, uint32_t(1)); }), ({ const Value t30079[] = {get(cloth4_19078, NM(790), SITE(19364))}; call(tint4_19073, undefined, t30079, uint32_t(1)); }), ({ const Value t30081 = get(cloth4_19078, NM(348), SITE(19365)); !truthy(t30081) ? t30081 : ({ const Value t30080[] = {get(cloth4_19078, NM(348), SITE(19366))}; call(tint4_19073, undefined, t30080, uint32_t(1)); }); })})}) : Value(0.0))); t30077->put(NM(204), ({ const Value t30082[] = {(truthy(cloth4_19078) ? get(cloth4_19078, NM(178), SITE(19367)) : get(a2_19068, NM(178), SITE(19368)))}; call(tint4_19073, undefined, t30082, uint32_t(1)); })); t30077->put(NM(239), ({ const Value t30083[] = {({ const Value t30084[] = {(truthy(cloth4_19078) ? get(cloth4_19078, NM(178), SITE(19369)) : get(a2_19068, NM(178), SITE(19370)))}; call(G.dark2_2235, undefined, t30084, uint32_t(1)); })}; call(tint4_19073, undefined, t30083, uint32_t(1)); })); t30077->put(NM(1002), ({ const Value t30086 = get(a2_19068, NM(1002), SITE(19371)); !truthy(t30086) ? t30086 : ({ const Value t30085[] = {get(a2_19068, NM(1002), SITE(19372))}; call(tint4_19073, undefined, t30085, uint32_t(1)); }); })); t30077->put(NM(255), (truthy(get(a2_19068, NM(255), SITE(19375))) ? ({ const Value t30087[] = {get(a2_19068, NM(255), SITE(19373))}; call(tint4_19073, undefined, t30087, uint32_t(1)); }) : (truthy(cloth4_19078) ? ({ const Value t30088[] = {get(a2_19068, NM(178), SITE(19374))}; call(tint4_19073, undefined, t30088, uint32_t(1)); }) : ({ 0.0; undefined; })))); t30077->put(NM(1028), ({ const Value t30089[] = {TX(932)}; call(tint4_19073, undefined, t30089, uint32_t(1)); })); t30077->put(NM(1026), ({ const Value t30091 = get(a2_19068, NM(1026), SITE(19376)); !truthy(t30091) ? t30091 : ({ const Value t30090[] = {TX(1790)}; call(tint4_19073, undefined, t30090, uint32_t(1)); }); })); Value{t30077}; })); });
}
if (truthy(get(a2_19068, NM(1201), SITE(19377)))) {
(void)({ const Value t30096 = get(K2_19067, NM(186), SITE(19378)); invoke(t30096, NM(40), SITE(19379), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_19068, NM(145), SITE(19380)))) {
(void)({ Value t30098 = x_19069; Value t30099 = y_19070; f1932(K2_19067, t30098, t30099, ((0.35 * m3_19071) * num(({ const Value t30097 = get(a2_19068, NM(152), SITE(19381)); truthy(t30097) ? t30097 : Value(1.0); })))); });
}
Value out10_19082 = ({ const Value t30100[] = {K2_19067, a2_19068}; call(G.outside_2233, undefined, t30100, uint32_t(2)); });
(void)({ Value t30104 = get(K2_19067, NM(186), SITE(19382)); Value t30105 = x_19069; Value t30106 = y_19070; f959(t30104, t30105, t30106, Value(m3_19071), ({ Obj* t30101 = object(6); copyInto(t30101, a2_19068); copyInto(t30101, ({ const Value t30102[] = {K2_19067, a2_19068}; call(G.clothes_2234, undefined, t30102, uint32_t(2)); })); t30101->put(NM(168), tint4_19073); t30101->put(NM(49), line10_19074); t30101->put(NM(507), ({ Value t30103 = get(K2_19067, NM(507), SITE(19383)); add(t30103, get(a2_19068, NM(80), SITE(19384))); })); t30101->put(NM(174), get(a2_19068, NM(174), SITE(19385))); Value{t30101}; })); });
if (truthy(({ const Value t30107 = get(a2_19068, NM(220), SITE(19386)); !truthy(t30107) ? t30107 : Value(!truthy(out10_19082)); }))) {
{
const Value t30108 = listOf(get(a2_19068, NM(220), SITE(19387))); Value k_19083 = element(t30108, 0.0); Value dx_19084 = element(t30108, 1.0); Value dy_19085 = element(t30108, 2.0); Value col_19086 = element(t30108, 3.0); double h4_19087 = (num(({ const Value t30109 = get(a2_19068, NM(152), SITE(19388)); truthy(t30109) ? t30109 : Value(1.0); })) * m3_19071);
(void)({ Value t30115 = get(K2_19067, NM(186), SITE(19389)); Value t30116 = ({ Value t30110 = x_19069; add(t30110, Value(((num(get(a2_19068, NM(370), SITE(19390))) * num(dx_19084)) * h4_19087))); }); double t30117 = ({ Value t30111 = y_19070; (num(t30111) - (num(dy_19085) * h4_19087)); }); f1173(t30115, k_19083, t30116, Value(t30117), Value(m3_19071), made(SHAPE(371), {get(a2_19068, NM(370), SITE(19391)), ({ const Value t30112[] = {({ const Value t30113 = col_19086; truthy(t30113) ? t30113 : TX(517); })}; call(tint4_19073, undefined, t30112, uint32_t(1)); }), ({ const Value t30114[] = {TX(656)}; call(tint4_19073, undefined, t30114, uint32_t(1)); }), line10_19074, Value((num(get(K2_19067, NM(507), SITE(19392))) * 4.0)), get(K2_19067, NM(507), SITE(19393)), get(a2_19068, NM(80), SITE(19394))})); });
}
}
}
}
}
if (truthy(get(a2_19068, NM(1200), SITE(19395)))) {
(void)({ const Value t30118 = get(K2_19067, NM(186), SITE(19396)); invoke(t30118, NM(40), SITE(19397), nullptr, uint32_t(0)); });
}
return undefined;
}
// tone 70858
Value w1937(const Call& c) { (void)c;   const Value tint4_19073 = c.fn->held_()[0];  Value v_19080 = c[0]; 
return ({ const Value t30121[] = {add(TX(1791), ({ const Value t30124 = ({ const Value t30122 = v_19080; ({ const Value t30123[] = {Value(function(w1938, "", 1, {}, 2))}; invoke(t30122, NM(16), SITE(19399), t30123, uint32_t(1)); }); }); ({ const Value t30125[] = {TX(2)}; invoke(t30124, NM(17), SITE(19400), t30125, uint32_t(1)); }); }))}; call(tint4_19073, undefined, t30121, uint32_t(1)); });
}
// function 72314
Value w1958(const Call& c) { (void)c;   const Value C7_19148 = c.fn->held_()[0]; const Value c2_19139 = c.fn->held_()[1]; const Value q2_19145 = c.fn->held_()[2]; const Value o_19144 = c.fn->held_()[3];   
(void)({ const Value t30521 = get(C7_19148, NM(294), SITE(19788)); set(c2_19139, NM(289), t30521, SITE(19789)); t30521; });
(void)f1949((truthy(get(q2_19145, NM(162), SITE(19790))) ? 0.05 : 0.12), q2_19145, o_19144, c2_19139);
return undefined;
}
// halo 74970
Value f2019(Value K2_20243, double a2_20244) { Globals& G = *now_; 
const Value t32463 = K2_20243; needObject(t32463); Value c2_20245 = get(t32463, NM(186), SITE(20975)); Value css12_20246 = get(t32463, NM(479), SITE(20976)); Value L5_20247 = get(t32463, NM(207), SITE(20977)); Value yh_20248 = get(t32463, NM(872), SITE(20978)); Value f3_20249 = get(t32463, NM(116), SITE(20979)); Value sunX_20250 = get(t32463, NM(880), SITE(20980)); Value sunEl_20251 = get(t32463, NM(546), SITE(20981)); Value sky3_20252 = get(t32463, NM(544), SITE(20982)); Value w_20253 = get(t32463, NM(4), SITE(20983)); Value box11_20254 = get(t32463, NM(488), SITE(20984)); double on14_20255 = ({ double t32468 = ({ double t32466 = (a2_20244 * num(({ const Value t32464[] = {sunEl_20251, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t32464, uint32_t(3)); }))); (t32466 * (1.0 - num(({ const Value t32465[] = {sunEl_20251, Value(50.0), Value(62.0)}; call(G.ease_267, undefined, t32465, uint32_t(3)); })))); }); (t32468 * (1.0 - (0.4 * num(({ const Value t32467[] = {get(get(K2_20243, NM(504), SITE(20985)), NM(551), SITE(20986)), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t32467, uint32_t(3)); }))))); });
if ((on14_20255 < 0.02)) {
return undefined;
}
double Y_20256 = (num(yh_20248) - (num(f3_20249) * std::tan(Jmin(1.2, num(get(get(sky3_20252, NM(501), SITE(20987)), NM(547), SITE(20988))))))); double R6_20257 = ({ double t32469 = (num(f3_20249) * std::tan((22.0 * G.RAD5_2327))); (t32469 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_20252, NM(501), SITE(20989)), NM(547), SITE(20990))))))); });
if (((({ Value t32470 = add(sunX_20250, Value((R6_20257 * 1.2))); less(t32470, get(box11_20254, NM(7), SITE(20991)), 0); }) || ({ double t32471 = (num(sunX_20250) - (R6_20257 * 1.2)); less(Value(t32471), add(get(box11_20254, NM(7), SITE(20992)), w_20253), 1); })) || less(Value((Y_20256 + (R6_20257 * 1.2))), get(box11_20254, NM(8), SITE(20993)), 0))) {
return undefined;
}
Value g_20258 = ({ const Value t32472 = c2_20245; ({ const Value t32473[] = {sunX_20250, Value(Y_20256), Value((R6_20257 * 0.62)), sunX_20250, Value(Y_20256), Value((R6_20257 * 1.3))}; invoke(t32472, NM(44), SITE(20994), t32473, uint32_t(6)); }); }); Value q2_20259 = ({ const Value t32474 = K2_20243; ({ const Value t32475[] = {({ const Value t32476 = L5_20247; ({ const Value t32477[] = {Value(0.0), Value(25.0)}; invoke(t32476, NM(544), SITE(20995), t32477, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t32474, NM(480), SITE(20996), t32475, uint32_t(3)); }); });
for (Walk t32478(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t32480 = K2_20243; ({ const Value t32481[] = {q2_20259, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t32480, NM(480), SITE(20997), t32481, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_20259, Value(0.24)}), listed({Value(0.68), q2_20259, Value(0.11)}), listed({Value(1.0), q2_20259, Value(0.0)})})); t32478.next();) { const Value t32479 = listOf(t32478.now()); Value u_20260 = element(t32479, 0.0); Value col_20261 = element(t32479, 1.0); Value v_20262 = element(t32479, 2.0);
(void)({ const Value t32482 = g_20258; ({ const Value t32483[] = {u_20260, ({ const Value t32484[] = {col_20261, Value((num(v_20262) * on14_20255))}; call(css12_20246, undefined, t32484, uint32_t(2)); })}; invoke(t32482, NM(45), SITE(20998), t32483, uint32_t(2)); }); });
}
(void)({ const Value t32485 = g_20258; set(c2_20245, NM(27), t32485, SITE(20999)); t32485; });
(void)({ const Value t32486 = c2_20245; invoke(t32486, NM(119), SITE(21000), nullptr, uint32_t(0)); });
(void)({ const Value t32487 = c2_20245; ({ const Value t32488[] = {sunX_20250, Value(Y_20256), Value((R6_20257 * 1.3)), Value(0.0), Value(G.TAU26_2326)}; invoke(t32487, NM(275), SITE(21001), t32488, uint32_t(5)); }); });
(void)({ const Value t32489 = c2_20245; ({ const Value t32490[] = {sunX_20250, Value(Y_20256), Value((R6_20257 * 0.62)), Value(G.TAU26_2326), Value(0.0), Value(true)}; invoke(t32489, NM(275), SITE(21002), t32490, uint32_t(6)); }); });
(void)({ const Value t32491 = c2_20245; invoke(t32491, NM(204), SITE(21003), nullptr, uint32_t(0)); });
return undefined;
}
// edge4 76938
Value f2047(Value shapes9_20507, Value mid6_20508) { 
Value best2_20509 = null;
for (Walk t32849(shapes9_20507); t32849.next();) { Value P15_20510 = t32849.now();
{
double top3_20511 = num(({ const Value t32850 = global(NM(14), SITE(21258)); ({ Arr* t32851 = array(1); spread(t32851, ({ const Value t32852 = P15_20510; ({ const Value t32853[] = {Value(function(w2048, "", 1, {}, 2))}; invoke(t32852, NM(16), SITE(21259), t32853, uint32_t(1)); }); })); const Value t32851r = invoke(t32850, NM(130), SITE(21260), t32851->a, uint32_t(t32851->n)); keep(t32851); t32851r; }); })); Value foot8_20512 = ({ const Value t32854 = P15_20510; ({ const Value t32855[] = {Value(function(w2049, "", 2, {}, 2))}; invoke(t32854, NM(132), SITE(21261), t32855, uint32_t(1)); }); });
if (truthy(({ const Value t32857 = best2_20509; !truthy(t32857) ? t32857 : Value(({ Value t32856 = element(foot8_20512, 0.0); less(t32856, element(element(best2_20509, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20509 = listed({foot8_20512, ({ const Value t32860 = ({ const Value t32858 = P15_20510; ({ const Value t32859[] = {Value(function(w2050, "", 1, {Value(top3_20511)}, 2))}; invoke(t32858, NM(70), SITE(21262), t32859, uint32_t(1)); }); }); ({ const Value t32861[] = {Value(function(w2051, "", 2, {}, 2))}; invoke(t32860, NM(132), SITE(21263), t32861, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32863 = best2_20509; !truthy(t32863) ? t32863 : Value((({ Value t32862 = element(element(best2_20509, 1.0), 1.0); (num(t32862) - num(element(element(best2_20509, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20509, 0.0), 0.0)) - num(mid6_20508))), element(element(best2_20509, 0.0), 1.0), Value((num(element(element(best2_20509, 1.0), 0.0)) - num(mid6_20508))), element(element(best2_20509, 1.0), 1.0)}) : null);
}
// verged 79693
Value f2129(Value world_21082, Value s2_21083) { Globals& G = *now_; 
Value R6_21084 = ({ const Value t34015 = world_21082; ({ const Value t34016[] = {s2_21083}; invoke(t34015, NM(665), SITE(21839), t34016, uint32_t(1)); }); }); Value e_21085 = ({ const Value t34017[] = {get(world_21082, NM(104), SITE(21840)), R6_21084}; call(G.soilOf_312, undefined, t34017, uint32_t(2)); });
if (truthy(({ const bool t34018 = !equal(get(get(world_21082, NM(104), SITE(21841)), NM(80), SITE(21842)), TX(487)); t34018 ? Value(t34018) : get(R6_21084, NM(1413), SITE(21843)); }))) {
return e_21085;
}
Value g_21086 = (equal(Value(kindOf(get(R6_21084, NM(611), SITE(21847)))), TX(505)) ? ({ const Value t34019 = R6_21084; ({ const Value t34020[] = {Value(Jmod(num(get(world_21082, NM(576), SITE(21844))), 365.0))}; invoke(t34019, NM(611), SITE(21845), t34020, uint32_t(1)); }); }) : get(R6_21084, NM(611), SITE(21846)));
return (truthy(({ const Value t34023 = global(NM(122), SITE(21849)); ({ const Value t34024[] = {g_21086}; invoke(t34023, NM(773), SITE(21850), t34024, uint32_t(1)); }); })) ? ({ const Value t34021 = e_21085; ({ const Value t34022[] = {Value(function(w2130, "", 2, {g_21086}, 2))}; invoke(t34021, NM(16), SITE(21848), t34022, uint32_t(1)); }); }) : e_21085);
}
// done2 80412
Value f2218(Box* l_21491, Value z0_21487, Value Q6_21326, Value c2_21314, Value PX_21315, Value X0_21328, Value dX_21330, Value PY_21316, Value P15_21331, double a2_21489, Value z1_21488, double b_21490) { 
if (less(lengthOf(l_21491->v, SITE(22342)), Value(1.0), 1)) {
{
(void)({ const Value t34692 = l_21491->v; ({ const Value t34693[] = {Value(function(w2219, "", 2, {z0_21487, Q6_21326, c2_21314, PX_21315, X0_21328, dX_21330, PY_21316, P15_21331, Value(a2_21489)}, 2))}; invoke(t34692, NM(21), SITE(22343), t34693, uint32_t(1)); }); });
for (Walk t34694(({ const Value t34695 = l_21491->v; invoke(t34695, NM(59), SITE(22344), nullptr, uint32_t(0)); })); t34694.next();) { Value i_21496 = t34694.now();
{
Value z_21497 = ({ const Value t34696[] = {element(Q6_21326, i_21496)}; call(z1_21488, undefined, t34696, uint32_t(1)); });
(void)({ const Value t34697 = c2_21314; ({ const Value t34698[] = {({ const Value t34699[] = {add(X0_21328, Value((num(i_21496) * num(dX_21330)))), z_21497}; call(PX_21315, undefined, t34699, uint32_t(2)); }), ({ const Value t34700[] = {add(element(P15_21331, i_21496), Value(b_21490)), z_21497}; call(PY_21316, undefined, t34700, uint32_t(2)); })}; invoke(t34697, NM(276), SITE(22345), t34698, uint32_t(2)); }); });
}
}
(void)({ const Value t34701 = c2_21314; invoke(t34701, NM(277), SITE(22346), nullptr, uint32_t(0)); });
}
}
(void)(l_21491->v = Value(array()));
return undefined;
}
// function 83461
Value w2329(const Call& c) { (void)c;   const double lit8_22820 = num(c.fn->held_()[0]);  Value v2_22894 = c[0]; 
return Value((num(v2_22894) * lit8_22820));
}
// function 83922
Value w2374(const Call& c) { (void)c;   const Value l_23192 = c.fn->held_()[0];  Value v2_23233 = c[0]; Value i_23234 = c[1]; 
return Value(({ double t38976 = (2.0 * num(v2_23233)); (t38976 - num(element(element(l_23192, (num(lengthOf(l_23192, SITE(24788))) - 3.0)), i_23234))); }));
}
// base11 85913
double f2523(Value X_24271, Value world_22189, Value a2_24243) { 
return ({ double t41990 = Jround(num(({ const Value t41988 = world_22189; ({ const Value t41989[] = {a2_24243}; invoke(t41988, NM(42), SITE(26571), t41989, uint32_t(1)); }); }))); (t41990 + (0.05 * (num(X_24271) - num(a2_24243)))); });
}
// H7 86738
double f2583(Value X_24747, Value world_22189) { 
return (num(({ const Value t43227 = world_22189; ({ const Value t43228[] = {X_24747}; invoke(t43227, NM(42), SITE(27330), t43228, uint32_t(1)); }); })) - 0.12);
}
// function 82337
Value w2625(const Call& c) { (void)c;     Value l_24880 = c[0]; 
return ({ const Value t43354 = ({ const Value t43352 = ({ const Value t43351 = l_24880; invoke(t43351, NM(328), SITE(27386), nullptr, uint32_t(0)); }); ({ const Value t43353[] = {TX(255)}; invoke(t43352, NM(20), SITE(27387), t43353, uint32_t(1)); }); }); invoke(t43354, NM(79), SITE(27388), nullptr, uint32_t(0)); });
}
// RZ 85484
Value f2681(double i_25158, Value z_25159) { 
return (equal(Value(kindOf(z_25159)), TX(1963)) ? z_25159 : element(z_25159, i_25158));
}
// function 87000
Value w2731(const Call& c) { (void)c;   const Value q2_25443 = c.fn->held_()[0]; const double per_25396 = num(c.fn->held_()[1]);  Value o_25444 = c[0]; 
return ({ const Value t44157 = ({ const Value t44155 = ({ const bool t44153 = !equal(o_25444, q2_25443); !t44153 ? Value(t44153) : get(o_25444, NM(1630), SITE(27999)); }); !truthy(t44155) ? t44155 : Value((std::fabs(({ Value t44154 = get(o_25444, NM(103), SITE(28000)); (num(t44154) - num(get(q2_25443, NM(103), SITE(28001)))); })) < (13.5 * per_25396))); }); !truthy(t44157) ? t44157 : Value(({ Value t44156 = get(o_25444, NM(61), SITE(28002)); less(t44156, get(q2_25443, NM(61), SITE(28003)), 1); })); });
}
// function 92165
Value w2874(const Call& c) { (void)c;   Box* e_26386 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26394 = c[0]; 
return Value((num(v_26394) * (1.0 - (0.05 * num(e_26386->v)))));
}
// dim15 92215
Value f2877(Value q2_26415, Value css12_26403, Value mixc18_26404, Value K2_26397, Value o_26401, Value L5_26405) { 
return ({ const Value t46090[] = {({ const Value t46091[] = {({ const Value t46092 = K2_26397; ({ const Value t46093[] = {get(o_26401, NM(522), SITE(29215)), ({ const Value t46094 = L5_26405; ({ const Value t46095[] = {q2_26415}; invoke(t46094, NM(193), SITE(29216), t46095, uint32_t(1)); }); })}; invoke(t46092, NM(372), SITE(29217), t46093, uint32_t(2)); }); }), get(L5_26405, NM(104), SITE(29218)), Value((0.5 * (1.0 - num(get(L5_26405, NM(502), SITE(29219))))))}; call(mixc18_26404, undefined, t46091, uint32_t(3)); })}; call(css12_26403, undefined, t46090, uint32_t(1)); });
}
// suburbFronts 92640
Value f2923(Value K2_26643) { Globals& G = *now_; 
Value L5_26644 = get(K2_26643, NM(207), SITE(29518));
(void)({ const Value t46636[] = {K2_26643, TX(2106), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2924, "", 7, {L5_26644}, 2))}; call(G.cells2_2948, undefined, t46636, uint32_t(6)); });
return undefined;
}
// r4 93398
Value f2942(double e_26809, Value sd_26692, Value at20_26796) { Globals& G = *now_; 
return ({ const Value t47007[] = {sd_26692, Value((1738.0 + e_26809)), at20_26796}; call(G.hash_268, undefined, t47007, uint32_t(3)); });
}
// rondavel 98080
Value w2990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27127 = c[0]; Value P15_27128 = c[1]; Value mat5_27129 = c[2]; Value s2_27130 = c[3]; Value t47700 = c[4]; if (t47700.undef()) t47700 = Value(object()); const Value t47701 = t47700; needObject(t47701); Value t47702 = get(t47701, NM(7), SITE(30170)); if (t47702.undef()) t47702 = Value(0.0); Value x_27131 = t47702; Value t47703 = get(t47701, NM(61), SITE(30171)); if (t47703.undef()) t47703 = Value(2.3); Value r4_27132 = t47703; Value t47704 = get(t47701, NM(140), SITE(30172)); if (t47704.undef()) t47704 = Value(1.9); Value h4_27133 = t47704; Value t47705 = get(t47701, NM(568), SITE(30173)); if (t47705.undef()) t47705 = ({ Value t47707 = G.CLAY3_3113; element(t47707, double(i32((num(({ const Value t47706[] = {s2_27130, Value(1.0)}; call(G.hash_268, undefined, t47706, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_27134 = t47705; Value t47708 = get(t47701, NM(1667), SITE(30174)); if (t47708.undef()) t47708 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_27135 = t47708; Value t47709 = get(t47701, NM(66), SITE(30175)); if (t47709.undef()) t47709 = Value(0.0); Value lit8_27136 = t47709; 
Value H7_27138 = add(h4_27133, Value((num(r4_27132) * (0.95 + (0.2 * num(f2991(2.0, s2_27130))))))); double e_27139 = (num(r4_27132) * 1.24); double y_27140 = (num(h4_27133) - 0.16); Value rim4_27141 = Value(array()); Value sun_27142 = ({ const Value t47710 = get(get(K2_27127, NM(207), SITE(30176)), NM(1668), SITE(30177)); truthy(t47710) ? t47710 : Value(1.0); }); Value band7_27143 = f2991(3.0, s2_27130);
(void)({ const Value t47711 = P15_27128; ({ const Value t47712[] = {listed({listed({Value((num(x_27131) - num(r4_27132))), Value(0.0)}), listed({Value((num(x_27131) - num(r4_27132))), h4_27133}), listed({add(x_27131, r4_27132), h4_27133}), listed({add(x_27131, r4_27132), Value(0.0)})}), ({ const Value t47713[] = {wall6_27134}; call(mat5_27129, undefined, t47713, uint32_t(1)); })}; invoke(t47711, NM(487), SITE(30178), t47712, uint32_t(2)); }); });
(void)({ const Value t47714 = P15_27128; ({ const Value t47715[] = {listed({listed({add(x_27131, Value((num(r4_27132) * 0.3))), Value(0.0)}), listed({add(x_27131, Value((num(r4_27132) * 0.3))), h4_27133}), listed({add(x_27131, r4_27132), h4_27133}), listed({add(x_27131, r4_27132), Value(0.0)})}), ({ const Value t47716 = K2_27127; ({ const Value t47717[] = {G.BLACK10_3111, Value(0.13)}; invoke(t47716, NM(479), SITE(30179), t47717, uint32_t(2)); }); }), Value(false)}; invoke(t47714, NM(487), SITE(30180), t47715, uint32_t(3)); }); });
if (truthy(({ const Value t47718[] = {P15_27128}; call(G.all2_3116, undefined, t47718, uint32_t(1)); }))) {
{
if (less(band7_27143, Value(0.3), 0)) {
{
(void)({ const Value t47719 = P15_27128; ({ const Value t47720[] = {Value((num(x_27131) - num(r4_27132))), Value(0.0), Value((num(r4_27132) * 2.0)), Value(0.5), ({ const Value t47721[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_27129, undefined, t47721, uint32_t(1)); }), Value(false)}; invoke(t47719, NM(488), SITE(30181), t47720, uint32_t(6)); }); });
}
} else {
if (less(band7_27143, Value(0.52), 0)) {
{
Value l_27145 = Value(array());
{ double i_27146 = 0.0;
for (; (i_27146 <= 10.0); (i_27146 = (i_27146 + 1.0))) {
(void)({ const Value t47723 = l_27145; ({ const Value t47724[] = {listed({Value(({ double t47726 = (num(x_27131) - num(r4_27132)); (t47726 + (({ double t47725 = (num(r4_27132) * 2.0); (t47725 * i_27146); }) / 10.0)); })), Value((truthy(double(i32(i_27146) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47723, NM(2), SITE(30182), t47724, uint32_t(1)); }); });
} }
(void)({ const Value t47727 = P15_27128; ({ const Value t47728[] = {listed({l_27145}), ({ const Value t47729[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_27129, undefined, t47729, uint32_t(1)); }), Value(1.4)}; invoke(t47727, NM(210), SITE(30183), t47728, uint32_t(3)); }); });
(void)({ const Value t47730 = P15_27128; ({ const Value t47731[] = {Value((num(x_27131) - num(r4_27132))), Value(0.0), Value((num(r4_27132) * 2.0)), Value(0.4), ({ const Value t47732[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_27129, undefined, t47732, uint32_t(1)); }), Value(false)}; invoke(t47730, NM(488), SITE(30184), t47731, uint32_t(6)); }); });
}
} else {
if (less(band7_27143, Value(0.66), 0)) {
(void)({ const Value t47733 = P15_27128; ({ const Value t47734[] = {Value((num(x_27131) - num(r4_27132))), Value((num(h4_27133) * 0.55)), Value((num(r4_27132) * 2.0)), Value((num(h4_27133) * 0.45)), ({ const Value t47735[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_27129, undefined, t47735, uint32_t(1)); }), Value(false)}; invoke(t47733, NM(488), SITE(30185), t47734, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47736[] = {K2_27127, P15_27128, Value((num(x_27131) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_27133) - 0.14))), ({ const Value t47737[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_27129, undefined, t47737, uint32_t(1)); }), add(s2_27130, Value(4.0)), lit8_27136, ({ const Value t47738[] = {P15_27128}; call(G.all2_3116, undefined, t47738, uint32_t(1)); })}; call(G.window2_3107, undefined, t47736, uint32_t(10)); });
if (truthy(({ const Value t47739[] = {P15_27128}; call(G.all2_3116, undefined, t47739, uint32_t(1)); }))) {
(void)({ const Value t47740[] = {K2_27127, P15_27128, add(x_27131, Value((num(r4_27132) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47741[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_27129, undefined, t47741, uint32_t(1)); }), add(s2_27130, Value(4.0)), lit8_27136}; call(G.window2_3107, undefined, t47740, uint32_t(9)); });
}
{ double i_27147 = 0.0;
for (; (i_27147 <= 12.0); (i_27147 = (i_27147 + 1.0))) {
(void)({ const Value t47743 = rim4_27141; ({ const Value t47744[] = {listed({Value(({ Value t47745 = add(x_27131, Value(e_27139)); (num(t47745) - (((2.0 * e_27139) * i_27147) / 12.0)); })), Value(({ double t47747 = (y_27140 - (truthy(double(i32(i_27147) & i32(1.0))) ? 0.16 : 0.0)); (t47747 - (0.1 * num(({ const Value t47746[] = {s2_27130, Value((20.0 + i_27147))}; call(G.hash_268, undefined, t47746, uint32_t(2)); })))); }))})}; invoke(t47743, NM(2), SITE(30186), t47744, uint32_t(1)); }); });
} }
(void)({ const Value t47748 = P15_27128; ({ const Value t47749[] = {({ Arr* t47750 = array(7); t47750->push(listed({Value((num(x_27131) - e_27139)), Value(y_27140)})); t47750->push(listed({Value((num(x_27131) - (e_27139 * 0.52))), Value((y_27140 + ((num(H7_27138) - num(h4_27133)) * 0.52)))})); t47750->push(listed({Value((num(x_27131) - 0.16)), H7_27138})); t47750->push(listed({x_27131, add(H7_27138, Value(0.26))})); t47750->push(listed({add(x_27131, Value(0.16)), H7_27138})); t47750->push(listed({add(x_27131, Value((e_27139 * 0.52))), Value((y_27140 + ((num(H7_27138) - num(h4_27133)) * 0.52)))})); spread(t47750, rim4_27141); Value{t47750}; }), ({ const Value t47751[] = {thatch_27135}; call(mat5_27129, undefined, t47751, uint32_t(1)); })}; invoke(t47748, NM(487), SITE(30187), t47749, uint32_t(2)); }); });
(void)({ const Value t47752 = P15_27128; ({ const Value t47753[] = {listed({listed({add(x_27131, Value((0.1 * num(sun_27142)))), H7_27138}), listed({add(x_27131, Value(0.16)), H7_27138}), listed({add(x_27131, Value((e_27139 * 0.52))), Value((y_27140 + ((num(H7_27138) - num(h4_27133)) * 0.52)))}), listed({add(x_27131, Value(e_27139)), Value(y_27140)}), listed({add(x_27131, Value((e_27139 * 0.3))), Value((y_27140 - 0.1))})}), ({ const Value t47754 = K2_27127; ({ const Value t47755[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47754, NM(479), SITE(30188), t47755, uint32_t(2)); }); }), Value(false)}; invoke(t47752, NM(487), SITE(30189), t47753, uint32_t(3)); }); });
if (truthy(({ const Value t47756[] = {P15_27128}; call(G.all2_3116, undefined, t47756, uint32_t(1)); }))) {
(void)({ const Value t47757 = P15_27128; ({ const Value t47758[] = {({ const Value t47759 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47760[] = {Value(function(w2992, "", 1, {x_27131, H7_27138, Value(e_27139), Value(y_27140), h4_27133}, 2))}; invoke(t47759, NM(16), SITE(30190), t47760, uint32_t(1)); }); }), ({ const Value t47761 = K2_27127; ({ const Value t47762[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47761, NM(479), SITE(30191), t47762, uint32_t(2)); }); }), Value(0.7)}; invoke(t47757, NM(210), SITE(30192), t47758, uint32_t(3)); }); });
}
return undefined;
}
// backs 100874
Value f3091(Value K2_27866, Value zr_27867, Value i0_27868, Value N8_27869, Value dx_27870, Value houses3_27871) { Globals& G = *now_; 
Value at19_27872 = element(made(SHAPE(528), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27867);
if (!truthy(at19_27872)) {
return undefined;
}
const Value t49272 = listOf(at19_27872); Value z_27873 = element(t49272, 0.0); Value G23_27874 = element(t49272, 1.0); Value n3_27875 = element(t49272, 2.0); const Value t49273 = K2_27866; needObject(t49273); Value world_27876 = get(t49273, NM(515), SITE(31100)); double m3_27877 = ({ Value t49274 = get(K2_27866, NM(116), SITE(31101)); (num(t49274) / num(add(z_27873, get(K2_27866, NM(517), SITE(31102))))); }); Value xl_27878 = ({ const Value t49275 = K2_27866; ({ const Value t49276[] = {get(K2_27866, NM(103), SITE(31103)), z_27873}; invoke(t49275, NM(523), SITE(31104), t49276, uint32_t(2)); }); }); double a2_27879 = (std::floor((({ Value t49277 = get(K2_27866, NM(103), SITE(31105)); (num(t49277) - ((num(xl_27878) - num(get(get(K2_27866, NM(488), SITE(31106)), NM(7), SITE(31107)))) / m3_27877)); }) / num(G23_27874))) - 1.0); double b_27880 = (std::ceil((num(({ Value t49278 = get(K2_27866, NM(103), SITE(31108)); add(t49278, Value(((num(get(K2_27866, NM(526), SITE(31109))) - num(xl_27878)) / m3_27877))); })) / num(G23_27874))) + 1.0); Value mat5_27881 = Value(function(w3092, "mat5", 1, {K2_27866, z_27873}, 2)); Value ink2_27882 = ({ const Value t49279 = K2_27866; ({ const Value t49280[] = {get(K2_27866, NM(49), SITE(31110)), Value(0.55)}; invoke(t49279, NM(479), SITE(31111), t49280, uint32_t(2)); }); });
(void)({ const double t49281 = 0.8; set(get(K2_27866, NM(186), SITE(31112)), NM(290), Value(t49281), SITE(31113)); t49281; });
(void)({ const Value t49282 = ink2_27882; set(get(K2_27866, NM(186), SITE(31114)), NM(289), t49282, SITE(31115)); t49282; });
{ Box* i_27884 = box(Value(a2_27879));
for (bool t49283 = false;; t49283 = true) { if (t49283) { i_27884 = box(i_27884->v); (i_27884->v = Value((num(i_27884->v) + 1.0)));
 } if (!less(i_27884->v, Value(b_27880), 2)) break;
{
Value r4_27885 = Value(function(w3093, "r4", 1, {world_27876, n3_27875, Value(reinterpret_cast<uint64_t>(i_27884), 0)}, 2)); double X_27886 = (num(({ Value t49284 = i_27884->v; add(t49284, Value((0.6 * num(f3093(Value(0.0), world_27876, n3_27875, i_27884))))); })) * num(G23_27874)); Value look7_27887 = ({ Value t49287 = get(K2_27866, NM(619), SITE(31116)); element(t49287, get(({ const Value t49285 = world_27876; ({ const Value t49286[] = {Value(X_27886)}; invoke(t49285, NM(455), SITE(31117), t49286, uint32_t(1)); }); }), NM(199), SITE(31118))); });
if (((!truthy(get(look7_27887, NM(1675), SITE(31119))) || !truthy(({ const Value t49288 = listed({TX(2180), TX(2181), ({ 0.0; undefined; })}); ({ const Value t49289[] = {get(look7_27887, NM(256), SITE(31120))}; invoke(t49288, NM(443), SITE(31121), t49289, uint32_t(1)); }); }))) || ({ Value t49290 = f3093(Value(1.0), world_27876, n3_27875, i_27884); less(t49290, Value((truthy(get(look7_27887, NM(256), SITE(31122))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49297 = (!truthy(({ const Value t49291 = get(K2_27866, NM(450), SITE(31123)); ({ const Value t49292[] = {Value(function(w3094, "", 1, {Value(X_27886)}, 2))}; invoke(t49291, NM(73), SITE(31124), t49292, uint32_t(1)); }); })) || !truthy(({ const Value t49293 = K2_27866; ({ const Value t49294[] = {Value(X_27886), Value(20.0)}; invoke(t49293, NM(530), SITE(31125), t49294, uint32_t(2)); }); }))); t49297 ? Value(t49297) : ({ const Value t49295 = get(K2_27866, NM(450), SITE(31126)); ({ const Value t49296[] = {Value(function(w3095, "", 1, {z_27873, Value(X_27886)}, 2))}; invoke(t49295, NM(73), SITE(31127), t49296, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27888 = ({ const Value t49298[] = {K2_27866, ({ const Value t49299 = K2_27866; ({ const Value t49300[] = {Value(X_27886), z_27873}; invoke(t49299, NM(523), SITE(31128), t49300, uint32_t(2)); }); }), add(({ const Value t49301 = K2_27866; ({ const Value t49302[] = {({ const Value t49303 = get(K2_27866, NM(104), SITE(31129)); ({ const Value t49304[] = {Value((X_27886 + 4.0)), z_27873}; invoke(t49303, NM(81), SITE(31130), t49304, uint32_t(2)); }); }), z_27873}; invoke(t49301, NM(524), SITE(31131), t49302, uint32_t(2)); }); }), Value(2.0)), Value(m3_27877), ink2_27882}; call(G.pen4_2849, undefined, t49298, uint32_t(5)); });
(void)({ const Value t49305[] = {K2_27866, P15_27888, mat5_27881, get(look7_27887, NM(256), SITE(31132)), add(Value((double(i32(num(i_27884->v)) & i32(1023.0)) * 3.0)), n3_27875), r4_27885}; call(houses3_27871, undefined, t49305, uint32_t(6)); });
}
} }
return undefined;
}
// function 103808
Value w3192(const Call& c) { (void)c;     Value q2_28741 = c[0]; 
return ({ const Value t51243 = get(q2_28741, NM(1702), SITE(32266)); truthy(t51243) ? t51243 : Value(0.0); });
}
// citystreet 104291
Value f3226(Value K2_29096) { Globals& G = *now_; 
const Value t51974 = K2_29096; needObject(t51974); Value world_29097 = get(t51974, NM(515), SITE(32614)); Value right3_29098 = get(t51974, NM(526), SITE(32615)); Value box11_29099 = get(t51974, NM(488), SITE(32616)); Value PX_29100 = get(t51974, NM(523), SITE(32617)); Value PY_29101 = get(t51974, NM(524), SITE(32618)); Value f3_29102 = get(t51974, NM(116), SITE(32619)); Value dz_29103 = get(t51974, NM(517), SITE(32620)); Value s2_29104 = get(t51974, NM(103), SITE(32621)); Value around2_29105 = get(t51974, NM(450), SITE(32622)); Value clearOf_29106 = get(t51974, NM(530), SITE(32623)); Value c2_29107 = get(t51974, NM(186), SITE(32624)); double z_29108 = 62.0; double m3_29109 = (num(f3_29102) / num(add(Value(z_29108), dz_29103))); double G23_29110 = 24.0; double a2_29111 = (std::floor(((num(s2_29104) - ((({ Value t51976 = ({ const Value t51975[] = {s2_29104, Value(z_29108)}; call(PX_29100, undefined, t51975, uint32_t(2)); }); (num(t51976) - num(get(box11_29099, NM(7), SITE(32625)))); }) + 40.0) / m3_29109)) / G23_29110)) - 1.0); double b_29112 = std::ceil((num(add(s2_29104, Value((((num(right3_29098) - num(({ const Value t51977[] = {s2_29104, Value(z_29108)}; call(PX_29100, undefined, t51977, uint32_t(2)); }))) + 40.0) / m3_29109)))) / G23_29110)); Value mat5_29113 = ({ const Value t51978[] = {K2_29096}; call(G.near6_3195, undefined, t51978, uint32_t(1)); }); Value ink2_29114 = ({ const Value t51979 = K2_29096; ({ const Value t51980[] = {get(K2_29096, NM(49), SITE(32626)), Value(0.6)}; invoke(t51979, NM(479), SITE(32627), t51980, uint32_t(2)); }); }); Value wide4_29115 = made(SHAPE(534), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51981 = 0.9; set(c2_29107, NM(290), Value(t51981), SITE(32628)); t51981; });
{ Box* i_29117 = box(Value(a2_29111));
for (bool t51982 = false;; t51982 = true) { if (t51982) { i_29117 = box(i_29117->v); (i_29117->v = Value((num(i_29117->v) + 1.0)));
 } if (!less(i_29117->v, Value(b_29112), 2)) break;
{
double X_29118 = (num(i_29117->v) * G23_29110); Value r4_29119 = Value(function(w3227, "r4", 1, {world_29097, Value(reinterpret_cast<uint64_t>(i_29117), 0)}, 2)); Value t2_29120 = ({ const Value t51983[] = {K2_29096, Value(X_29118), Value((X_29118 + 18.0))}; call(G.homeAt_996, undefined, t51983, uint32_t(3)); });
if (truthy(({ const bool t51987 = ((!truthy(t2_29120) || less(f3227(Value(0.0), world_29097, i_29117), Value(0.97), 1)) || !truthy(({ const Value t51984[] = {Value((X_29118 + 11.0)), Value(27.0)}; call(clearOf_29106, undefined, t51984, uint32_t(2)); }))); t51987 ? Value(t51987) : ({ const Value t51985 = around2_29105; ({ const Value t51986[] = {Value(function(w3228, "", 1, {Value(X_29118), wide4_29115}, 2))}; invoke(t51985, NM(73), SITE(32629), t51986, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29121 = ({ const Value t51988[] = {Value(X_29118), Value(z_29108)}; call(PX_29100, undefined, t51988, uint32_t(2)); }); Value y_29122 = add(({ const Value t51989[] = {({ const Value t51990 = world_29097; ({ const Value t51991[] = {Value((X_29118 + 11.0))}; invoke(t51990, NM(42), SITE(32630), t51991, uint32_t(1)); }); }), Value(z_29108)}; call(PY_29101, undefined, t51989, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51992[] = {K2_29096, glue({TX(2213), i_29117->v}), x_29121, y_29122, Value(m3_29109), listed({Value((-6.0)), Value(130.0), Value((G23_29110 + 22.0)), Value(2.0)}), Value(function(w3229, "", 2, {r4_29119, Value(reinterpret_cast<uint64_t>(i_29117), 0), Value(G23_29110), Value(X_29118)}, 2)), Value(function(w3230, "", 1, {x_29121, y_29122, Value(m3_29109), ink2_29114}, 2))}; call(G.kept8_2634, undefined, t51992, uint32_t(8)); });
}
} }
Value t_29116 = ({ const Value t51993 = around2_29105; ({ const Value t51994[] = {Value(function(w3231, "", 1, {s2_29104}, 2))}; invoke(t51993, NM(208), SITE(32631), t51994, uint32_t(1)); }); });
if (truthy(t_29116)) {
(void)f3220(K2_29096, t_29116);
}
return undefined;
}
// r4 105712
Value f3253(Value e_29347, Value i_29339, Value n3_29340) { Globals& G = *now_; 
return ({ const Value t52376[] = {i_29339, e_29347, n3_29340}; call(G.hash_268, undefined, t52376, uint32_t(3)); });
}
Value w3253(const Call& c) { (void)c; const Value i_29339 = c.fn->held_()[0]; const Value n3_29340 = c.fn->held_()[1]; return Value(f3253(c[0], i_29339, n3_29340)); }
// function 115453
Value w3397(const Call& c) { (void)c;   const Value id_30705 = c.fn->held_()[0];  Value q2_30706 = c[0]; 
return Value(equal(get(q2_30706, NM(80), SITE(34753)), id_30705));
}
// function 117822
Value w3523(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31483 = c.fn->held_()[0]; const double z_31485 = num(c.fn->held_()[1]); const Value Q6_31484 = c.fn->held_()[2]; const Value U2_31486 = c.fn->held_()[3];   
const Value t57221 = K2_31483; needObject(t57221); Value c2_31487 = get(t57221, NM(186), SITE(35725)); const Value t57223 = listOf(({ const Value t57222[] = {K2_31483, Value(z_31485), Value(3.0)}; call(G.span3_3705, undefined, t57222, uint32_t(3)); })); Value x02_31488 = element(t57223, 0.0); Value x12_31489 = element(t57223, 1.0); double a2_31490 = Jmax(num(x02_31488), num(({ const Value t57224 = Q6_31484; ({ const Value t57225[] = {Value(z_31485)}; invoke(t57224, NM(60), SITE(35726), t57225, uint32_t(1)); }); }))); double b_31491 = Jmin(num(x12_31489), num(({ const Value t57226 = Q6_31484; ({ const Value t57227[] = {Value(z_31485)}; invoke(t57226, NM(129), SITE(35727), t57227, uint32_t(1)); }); })));
if ((b_31491 <= a2_31490)) {
return undefined;
}
(void)({ const Value t57228 = c2_31487; invoke(t57228, NM(119), SITE(35728), nullptr, uint32_t(0)); });
{ double X_31492 = (std::ceil((a2_31490 / 2.4)) * 2.4);
for (; (X_31492 < b_31491); (void)(X_31492 = (X_31492 + 2.4))) {
{
(void)({ const Value t57230 = c2_31487; ({ const Value t57231[] = {({ const Value t57232 = K2_31483; ({ const Value t57233[] = {Value(X_31492), Value(z_31485)}; invoke(t57232, NM(523), SITE(35729), t57233, uint32_t(2)); }); }), ({ const Value t57234 = K2_31483; ({ const Value t57235[] = {add(({ const Value t57236 = Q6_31484; ({ const Value t57237[] = {Value(X_31492)}; invoke(t57236, NM(611), SITE(35730), t57237, uint32_t(1)); }); }), Value(0.3)), Value(z_31485)}; invoke(t57234, NM(524), SITE(35731), t57235, uint32_t(2)); }); })}; invoke(t57230, NM(326), SITE(35732), t57231, uint32_t(2)); }); });
(void)({ const Value t57238 = c2_31487; ({ const Value t57239[] = {({ const Value t57240 = K2_31483; ({ const Value t57241[] = {Value(X_31492), Value(z_31485)}; invoke(t57240, NM(523), SITE(35733), t57241, uint32_t(2)); }); }), ({ const Value t57242 = K2_31483; ({ const Value t57243[] = {add(({ const Value t57244 = Q6_31484; ({ const Value t57245[] = {Value(X_31492)}; invoke(t57244, NM(611), SITE(35734), t57245, uint32_t(1)); }); }), Value(1.4)), Value(z_31485)}; invoke(t57242, NM(524), SITE(35735), t57243, uint32_t(2)); }); })}; invoke(t57238, NM(276), SITE(35736), t57239, uint32_t(2)); }); });
}
} }
for (Walk t57246(listed({Value(0.85), Value(1.4)})); t57246.next();) { Value h4_31493 = t57246.now();
{
(void)({ const Value t57247 = c2_31487; ({ const Value t57248[] = {({ const Value t57249 = K2_31483; ({ const Value t57250[] = {Value(a2_31490), Value(z_31485)}; invoke(t57249, NM(523), SITE(35737), t57250, uint32_t(2)); }); }), ({ const Value t57251 = K2_31483; ({ const Value t57252[] = {add(({ const Value t57253 = Q6_31484; ({ const Value t57254[] = {Value(a2_31490)}; invoke(t57253, NM(611), SITE(35738), t57254, uint32_t(1)); }); }), h4_31493), Value(z_31485)}; invoke(t57251, NM(524), SITE(35739), t57252, uint32_t(2)); }); })}; invoke(t57247, NM(326), SITE(35740), t57248, uint32_t(2)); }); });
{ double X_31494 = (std::ceil((a2_31490 / 12.0)) * 12.0);
for (; (X_31494 < b_31491); (void)(X_31494 = (X_31494 + 12.0))) {
(void)({ const Value t57256 = c2_31487; ({ const Value t57257[] = {({ const Value t57258 = K2_31483; ({ const Value t57259[] = {Value(X_31494), Value(z_31485)}; invoke(t57258, NM(523), SITE(35741), t57259, uint32_t(2)); }); }), ({ const Value t57260 = K2_31483; ({ const Value t57261[] = {add(({ const Value t57262 = Q6_31484; ({ const Value t57263[] = {Value(X_31494)}; invoke(t57262, NM(611), SITE(35742), t57263, uint32_t(1)); }); }), h4_31493), Value(z_31485)}; invoke(t57260, NM(524), SITE(35743), t57261, uint32_t(2)); }); })}; invoke(t57256, NM(276), SITE(35744), t57257, uint32_t(2)); }); });
} }
(void)({ const Value t57264 = c2_31487; ({ const Value t57265[] = {({ const Value t57266 = K2_31483; ({ const Value t57267[] = {Value(b_31491), Value(z_31485)}; invoke(t57266, NM(523), SITE(35745), t57267, uint32_t(2)); }); }), ({ const Value t57268 = K2_31483; ({ const Value t57269[] = {add(({ const Value t57270 = Q6_31484; ({ const Value t57271[] = {Value(b_31491)}; invoke(t57270, NM(611), SITE(35746), t57271, uint32_t(1)); }); }), h4_31493), Value(z_31485)}; invoke(t57268, NM(524), SITE(35747), t57269, uint32_t(2)); }); })}; invoke(t57264, NM(276), SITE(35748), t57265, uint32_t(2)); }); });
}
}
(void)({ const Value t57276 = ({ const Value t57272 = K2_31483; ({ const Value t57273[] = {({ const Value t57274 = U2_31486; ({ const Value t57275[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57274, NM(892), SITE(35749), t57275, uint32_t(1)); }); }), Value(0.85)}; invoke(t57272, NM(479), SITE(35750), t57273, uint32_t(2)); }); }); set(c2_31487, NM(289), t57276, SITE(35751)); t57276; });
(void)({ const double t57277 = 1.0; set(c2_31487, NM(290), Value(t57277), SITE(35752)); t57277; });
(void)({ const Value t57278 = c2_31487; invoke(t57278, NM(291), SITE(35753), nullptr, uint32_t(0)); });
return undefined;
}
// function 118175
Value w3557(const Call& c) { Globals& G = *now_; (void)c;   const double w_31698 = num(c.fn->held_()[0]); const double h4_31699 = num(c.fn->held_()[1]); const double sd_31697 = num(c.fn->held_()[2]);  Value B14_31701 = c[0]; 
return ({ const Value t57819 = G.TOWER2_3665; ({ const Value t57820[] = {B14_31701, Value(w_31698), Value(h4_31699), Value(sd_31697)}; invoke(t57819, NM(500), SITE(36028), t57820, uint32_t(4)); }); });
}
// apron 118528
Value f3591(Value K2_31963, Value t_31964) { 
for (Walk t58521(get(t_31964, NM(102), SITE(36455))); t58521.next();) { Value h4_31965 = t58521.now();
(void)f3592(K2_31963, h4_31965);
}
return undefined;
}
Value w3591(const Call& c) { (void)c;  return Value(f3591(c[0], c[1])); }
// function 118772
Value w3627(const Call& c) { (void)c;     Value q2_32159 = c[0]; 
return q2_32159;
}
// function 119914
Value w3696(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32771 = c.fn->held_()[0]; Box* i_32773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32779 = c.fn->held_()[2];  Value c2_32783 = c[0]; 
return ({ Value t60220 = ({ const Value t60219[] = {c2_32783, null}; call(G.FAKE_3801, undefined, t60219, uint32_t(2)); }); Value t60221 = made(SHAPE(598), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60222 = i_32773->v; f3663(t60220, q2_32771, t60221, t60222, k_32779, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3775); });
}
// traincar 123988
Value f3908(Value K2_34342, Value x_34343, Value y_34344, double m3_34345, Value q2_34346, Value dir_34347, double end2_34348, double e_34349, Value o_34350) { Globals& G = *now_; if (missing(o_34350)) o_34350 = Value(object()); 
const Value t63774 = K2_34342; needObject(t63774); Value c2_34351 = get(t63774, NM(186), SITE(39460)); Value L5_34352 = get(t63774, NM(207), SITE(39461)); Value css12_34353 = get(t63774, NM(479), SITE(39462)); Value P15_34354 = ({ const Value t63775[] = {K2_34342, x_34343, y_34344, Value(m3_34345), ({ const Value t63776[] = {get(K2_34342, NM(49), SITE(39463)), Value(0.55)}; call(css12_34353, undefined, t63776, uint32_t(2)); })}; call(G.pen6_3919, undefined, t63775, uint32_t(5)); }); Value f3_34355 = ({ const Value t63777[] = {K2_34342}; call(G.near6_3195, undefined, t63777, uint32_t(1)); }); double h4_34356 = 3.62; double w_34357 = 9.85;
(void)({ const Value t63778 = P15_34354; ({ const Value t63779[] = {Value((-w_34357)), Value(0.55), Value((2.0 * w_34357)), Value((h4_34356 - 0.75)), ({ const Value t63780[] = {({ const Value t63781 = get(o_34350, NM(6), SITE(39464)); truthy(t63781) ? t63781 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34355, undefined, t63780, uint32_t(1)); })}; invoke(t63778, NM(488), SITE(39465), t63779, uint32_t(5)); }); });
(void)({ const Value t63782 = P15_34354; ({ const Value t63783[] = {Value((-w_34357)), Value(((h4_34356 - 0.75) + 0.5)), Value((2.0 * w_34357)), Value(0.28), ({ const Value t63784[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34355, undefined, t63784, uint32_t(1)); }), Value(false)}; invoke(t63782, NM(488), SITE(39466), t63783, uint32_t(6)); }); });
if (!equal(get(o_34350, NM(417), SITE(39467)), Value(false))) {
(void)({ const Value t63785 = P15_34354; ({ const Value t63786[] = {Value((-w_34357)), Value(2.95), Value((2.0 * w_34357)), Value(0.34), ({ const Value t63787[] = {q2_34346}; call(f3_34355, undefined, t63787, uint32_t(1)); }), Value(false)}; invoke(t63785, NM(488), SITE(39468), t63786, uint32_t(6)); }); });
}
(void)({ const Value t63788 = P15_34354; ({ const Value t63789[] = {Value(((-w_34357) + 0.5)), Value(0.1), Value(((2.0 * w_34357) - 1.0)), Value(0.5), ({ const Value t63790[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34355, undefined, t63790, uint32_t(1)); }), Value(false)}; invoke(t63788, NM(488), SITE(39469), t63789, uint32_t(6)); }); });
Value g_34358 = ({ const Value t63791[] = {({ const Value t63792 = K2_34342; ({ const Value t63793[] = {({ const Value t63794 = L5_34352; ({ const Value t63795[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63794, NM(193), SITE(39470), t63795, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63796[] = {K2_34342}; call(G.eve3_3928, undefined, t63796, uint32_t(1)); }))))}; invoke(t63792, NM(480), SITE(39471), t63793, uint32_t(3)); }); })}; call(css12_34353, undefined, t63791, uint32_t(1)); });
(void)({ const Value t63797 = c2_34351; invoke(t63797, NM(119), SITE(39472), nullptr, uint32_t(0)); });
{ double j_34359 = 0.0;
for (; (j_34359 < 4.0); (j_34359 = (j_34359 + 1.0))) {
{
double a2_34360 = (((-w_34357) + 1.6) + (j_34359 * 4.95));
(void)({ const Value t63799 = c2_34351; ({ const Value t63800[] = {({ const Value t63801 = P15_34354; ({ const Value t63802[] = {Value((a2_34360 + 1.9))}; invoke(t63801, NM(481), SITE(39473), t63802, uint32_t(1)); }); }), ({ const Value t63803 = P15_34354; ({ const Value t63804[] = {Value(2.72)}; invoke(t63803, NM(485), SITE(39474), t63804, uint32_t(1)); }); }), Value((2.0 * m3_34345)), Value((1.05 * m3_34345))}; invoke(t63799, NM(120), SITE(39475), t63800, uint32_t(4)); }); });
}
} }
(void)({ const Value t63805 = g_34358; set(c2_34351, NM(27), t63805, SITE(39476)); t63805; });
(void)({ const Value t63806 = c2_34351; invoke(t63806, NM(204), SITE(39477), nullptr, uint32_t(0)); });
(void)({ const Value t63807 = c2_34351; invoke(t63807, NM(119), SITE(39478), nullptr, uint32_t(0)); });
{ double j_34361 = 0.0;
for (; (j_34361 < 4.0); (j_34361 = (j_34361 + 1.0))) {
{
double a2_34362 = (((-w_34357) + 1.5) + (j_34361 * 4.95));
(void)({ const Value t63809 = c2_34351; ({ const Value t63810[] = {({ const Value t63811 = P15_34354; ({ const Value t63812[] = {Value(a2_34362)}; invoke(t63811, NM(481), SITE(39479), t63812, uint32_t(1)); }); }), ({ const Value t63813 = P15_34354; ({ const Value t63814[] = {Value(2.75)}; invoke(t63813, NM(485), SITE(39480), t63814, uint32_t(1)); }); }), Value((0.62 * m3_34345)), Value((1.1 * m3_34345))}; invoke(t63809, NM(120), SITE(39481), t63810, uint32_t(4)); }); });
(void)({ const Value t63815 = c2_34351; ({ const Value t63816[] = {({ const Value t63817 = P15_34354; ({ const Value t63818[] = {Value((a2_34362 + 0.7))}; invoke(t63817, NM(481), SITE(39482), t63818, uint32_t(1)); }); }), ({ const Value t63819 = P15_34354; ({ const Value t63820[] = {Value(2.75)}; invoke(t63819, NM(485), SITE(39483), t63820, uint32_t(1)); }); }), Value((0.62 * m3_34345)), Value((1.1 * m3_34345))}; invoke(t63815, NM(120), SITE(39484), t63816, uint32_t(4)); }); });
}
} }
(void)({ const Value t63821 = c2_34351; invoke(t63821, NM(204), SITE(39485), nullptr, uint32_t(0)); });
if ((m3_34345 > 4.0)) {
{
Value l_34363 = Value(array());
{ double j_34364 = 0.0;
for (; (j_34364 < 4.0); (j_34364 = (j_34364 + 1.0))) {
{
double a2_34365 = (((-w_34357) + 1.42) + (j_34364 * 4.95));
(void)({ const Value t63823 = P15_34354; ({ const Value t63824[] = {Value(a2_34365), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34350, NM(417), SITE(39486)), Value(false)) ? ({ const Value t63825[] = {q2_34346}; call(f3_34355, undefined, t63825, uint32_t(1)); }) : TX(308))}; invoke(t63823, NM(488), SITE(39487), t63824, uint32_t(5)); }); });
if (!equal(get(o_34350, NM(417), SITE(39488)), Value(false))) {
(void)({ const Value t63826 = P15_34354; ({ const Value t63827[] = {Value(a2_34365), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63828[] = {q2_34346}; call(f3_34355, undefined, t63828, uint32_t(1)); }), Value(false)}; invoke(t63826, NM(488), SITE(39489), t63827, uint32_t(6)); }); });
}
(void)({ const Value t63829 = l_34363; ({ const Value t63830[] = {listed({listed({Value((a2_34365 + 0.74)), Value(0.7)}), listed({Value((a2_34365 + 0.74)), Value(2.9)})})}; invoke(t63829, NM(2), SITE(39490), t63830, uint32_t(1)); }); });
}
} }
(void)({ const Value t63831 = P15_34354; ({ const Value t63832[] = {l_34363, ({ const Value t63833[] = {get(K2_34342, NM(49), SITE(39491)), Value(0.4)}; call(css12_34353, undefined, t63833, uint32_t(2)); }), Value(0.7)}; invoke(t63831, NM(210), SITE(39492), t63832, uint32_t(3)); }); });
}
}
if (truthy(end2_34348)) {
{
double d_34366 = (end2_34348 * num(dir_34347));
(void)({ const Value t63834 = P15_34354; ({ const Value t63835[] = {listed({listed({Value((d_34366 * w_34357)), Value(0.5)}), listed({Value((d_34366 * (w_34357 + 0.1))), Value((h4_34356 - 0.3))}), listed({Value((d_34366 * (w_34357 - 1.0))), Value((h4_34356 - 0.3))}), listed({Value((d_34366 * (w_34357 - 1.0))), Value(0.5)})}), ({ const Value t63836[] = {q2_34346}; call(f3_34355, undefined, t63836, uint32_t(1)); })}; invoke(t63834, NM(487), SITE(39493), t63835, uint32_t(2)); }); });
(void)({ const Value t63837 = P15_34354; ({ const Value t63838[] = {listed({listed({Value((d_34366 * (w_34357 + 0.08))), Value(1.6)}), listed({Value((d_34366 * (w_34357 + 0.08))), Value(3.0)}), listed({Value((d_34366 * (w_34357 - 0.8))), Value(3.0)}), listed({Value((d_34366 * (w_34357 - 0.8))), Value(1.6)})}), ({ const Value t63839[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34355, undefined, t63839, uint32_t(1)); })}; invoke(t63837, NM(487), SITE(39494), t63838, uint32_t(2)); }); });
if (less(({ const Value t63840[] = {K2_34342}; call(G.eve3_3928, undefined, t63840, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63841[] = {K2_34342, ({ const Value t63842 = P15_34354; ({ const Value t63843[] = {Value((d_34366 * w_34357))}; invoke(t63842, NM(481), SITE(39495), t63843, uint32_t(1)); }); }), ({ const Value t63844 = P15_34354; ({ const Value t63845[] = {Value(1.2)}; invoke(t63844, NM(485), SITE(39496), t63845, uint32_t(1)); }); }), Value((((end2_34348 > 0.0) ? 5.0 : 2.0) * m3_34345)), ((end2_34348 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3912), Value((0.7 * num(({ const Value t63846[] = {K2_34342}; call(G.eve3_3928, undefined, t63846, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63841, uint32_t(6)); });
}
}
}
if ((Jmod(e_34349, 3.0) == 1.0)) {
(void)({ const Value t63847 = P15_34354; ({ const Value t63848[] = {listed({listed({listed({Value((-1.4)), Value(h4_34356)}), listed({Value(0.0), Value((h4_34356 + 1.3))}), listed({Value(1.4), Value(h4_34356)})}), listed({listed({Value((-0.9)), Value((h4_34356 + 1.3))}), listed({Value(0.9), Value((h4_34356 + 1.3))})})}), ({ const Value t63849[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34355, undefined, t63849, uint32_t(1)); }), Value(1.2)}; invoke(t63847, NM(210), SITE(39497), t63848, uint32_t(3)); }); });
}
return undefined;
}
// wetlight 124148
Value f3924(Value K2_34476) { Globals& G = *now_; 
Value l_34477 = get(K2_34476, NM(1772), SITE(39642)); const Value t64074 = K2_34476; needObject(t64074); Value c2_34478 = get(t64074, NM(186), SITE(39643)); Value L5_34479 = get(t64074, NM(207), SITE(39644)); Value PX_34480 = get(t64074, NM(523), SITE(39645)); Value PY_34481 = get(t64074, NM(524), SITE(39646)); Value world_34482 = get(t64074, NM(515), SITE(39647)); Value f3_34483 = get(t64074, NM(116), SITE(39648)); Value dz_34484 = get(t64074, NM(517), SITE(39649));
if ((!truthy(l_34477) || less(({ const Value t64075[] = {K2_34476}; call(G.eve3_3928, undefined, t64075, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34485 = ({ const Value t64076[] = {Value((num(get(get(K2_34476, NM(504), SITE(39650)), NM(729), SITE(39651))) * 1.3))}; call(G.clamp4_264, undefined, t64076, uint32_t(1)); }); Value sm_34486 = ({ const Value t64077[] = {get(K2_34476, NM(618), SITE(39652)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t64077, uint32_t(3)); });
(void)({ const Value t64078 = c2_34478; invoke(t64078, NM(35), SITE(39653), nullptr, uint32_t(0)); });
(void)({ const Value t64079 = TX(751); set(c2_34478, NM(468), t64079, SITE(39654)); t64079; });
Value seen4_34488 = ({ const Value t64082 = ({ const Value t64080 = l_34477; ({ const Value t64081[] = {Value(function(w3926, "", 1, {PX_34480, K2_34476}, 2))}; invoke(t64080, NM(70), SITE(39655), t64081, uint32_t(1)); }); }); ({ const Value t64083[] = {Value(0.0), Value(26.0)}; invoke(t64082, NM(74), SITE(39656), t64083, uint32_t(2)); }); });
for (Walk t64084(seen4_34488); t64084.next();) { const Value t64085 = listOf(t64084.now()); Value X_34492 = element(t64085, 0.0); Value q2_34493 = element(t64085, 1.0); Value k_34494 = element(t64085, 2.0);
{
double z_34495 = 40.5; double m3_34496 = (num(f3_34483) / num(add(Value(z_34495), dz_34484))); Value x_34497 = ({ const Value t64086[] = {X_34492, Value(z_34495)}; call(PX_34480, undefined, t64086, uint32_t(2)); }); Value y_34498 = ({ const Value t64087[] = {f3925(X_34492, world_34482), Value(z_34495)}; call(PY_34481, undefined, t64087, uint32_t(2)); }); double R6_34499 = (5.4 * m3_34496);
(void)({ const Value t64088 = c2_34478; invoke(t64088, NM(35), SITE(39657), nullptr, uint32_t(0)); });
(void)({ const Value t64089 = c2_34478; ({ const Value t64090[] = {x_34497, y_34498}; invoke(t64089, NM(187), SITE(39658), t64090, uint32_t(2)); }); });
(void)({ const Value t64091 = c2_34478; ({ const Value t64092[] = {Value((1.0 + (0.5 * num(sm_34486)))), Value(0.2)}; invoke(t64091, NM(188), SITE(39659), t64092, uint32_t(2)); }); });
(void)({ const Value t64093[] = {K2_34476, Value(0.0), Value(0.0), Value(R6_34499), q2_34493, Value(({ double t64095 = (0.3 * num(k_34494)); (t64095 * num(({ const Value t64094[] = {K2_34476}; call(G.eve3_3928, undefined, t64094, uint32_t(1)); }))); }))}; call(G.glow3_3199, undefined, t64093, uint32_t(6)); });
(void)({ const Value t64096 = c2_34478; invoke(t64096, NM(40), SITE(39660), nullptr, uint32_t(0)); });
if (less(wet7_34485, Value(0.08), 1)) {
{
Value y02_34500 = ({ const Value t64097[] = {f3925(X_34492, world_34482), Value(45.0)}; call(PY_34481, undefined, t64097, uint32_t(2)); }); Value y12_34501 = ({ const Value t64098[] = {f3925(X_34492, world_34482), Value(27.6)}; call(PY_34481, undefined, t64098, uint32_t(2)); }); double w_34502 = ({ double t64099 = ((1.5 * m3_34496) * (1.0 + (0.4 * num(sm_34486)))); (t64099 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34476, NM(507), SITE(39661))) * 1.3)), X_34492)))))); }); Value xx_34503 = ({ const Value t64100[] = {X_34492, Value(34.0)}; call(PX_34480, undefined, t64100, uint32_t(2)); }); Value g_34504 = ({ const Value t64101 = c2_34478; ({ const Value t64102[] = {Value(0.0), y02_34500, Value(0.0), y12_34501}; invoke(t64101, NM(301), SITE(39662), t64102, uint32_t(4)); }); }); double a2_34505 = ({ double t64104 = ((0.5 * num(k_34494)) * num(wet7_34485)); (t64104 * num(({ const Value t64103[] = {K2_34476}; call(G.eve3_3928, undefined, t64103, uint32_t(1)); }))); });
(void)({ const Value t64105 = g_34504; ({ const Value t64106[] = {Value(0.0), ({ const Value t64107 = K2_34476; ({ const Value t64108[] = {q2_34493, Value(a2_34505)}; invoke(t64107, NM(479), SITE(39663), t64108, uint32_t(2)); }); })}; invoke(t64105, NM(45), SITE(39664), t64106, uint32_t(2)); }); });
(void)({ const Value t64109 = g_34504; ({ const Value t64110[] = {Value(0.5), ({ const Value t64111 = K2_34476; ({ const Value t64112[] = {q2_34493, Value((a2_34505 * 0.55))}; invoke(t64111, NM(479), SITE(39665), t64112, uint32_t(2)); }); })}; invoke(t64109, NM(45), SITE(39666), t64110, uint32_t(2)); }); });
(void)({ const Value t64113 = g_34504; ({ const Value t64114[] = {Value(1.0), ({ const Value t64115 = K2_34476; ({ const Value t64116[] = {q2_34493, Value(0.0)}; invoke(t64115, NM(479), SITE(39667), t64116, uint32_t(2)); }); })}; invoke(t64113, NM(45), SITE(39668), t64114, uint32_t(2)); }); });
(void)({ const Value t64117 = g_34504; set(c2_34478, NM(27), t64117, SITE(39669)); t64117; });
(void)({ const Value t64118 = c2_34478; invoke(t64118, NM(119), SITE(39670), nullptr, uint32_t(0)); });
(void)({ const Value t64119 = c2_34478; ({ const Value t64120[] = {Value((num(xx_34503) - (w_34502 * 0.5))), y02_34500}; invoke(t64119, NM(326), SITE(39671), t64120, uint32_t(2)); }); });
double n3_34506 = 7.0;
{ double e_34507 = 1.0;
for (; (e_34507 <= n3_34506); (e_34507 = (e_34507 + 1.0))) {
(void)({ const Value t64122 = c2_34478; ({ const Value t64123[] = {add(xx_34503, Value((w_34502 * (0.5 + (0.22 * std::sin(num(({ Value t64124 = add(Value((e_34507 * 2.3)), X_34492); add(t64124, Value((num(get(K2_34476, NM(507), SITE(39672))) * 0.9))); })))))))), ({ const Value t64125[] = {y02_34500, y12_34501, Value((e_34507 / n3_34506))}; call(G.mix3_265, undefined, t64125, uint32_t(3)); })}; invoke(t64122, NM(276), SITE(39673), t64123, uint32_t(2)); }); });
} }
{ double e_34508 = n3_34506;
for (; (e_34508 >= 0.0); (e_34508 = (e_34508 - 1.0))) {
(void)({ const Value t64127 = c2_34478; ({ const Value t64128[] = {Value((num(xx_34503) - (w_34502 * (0.5 + (0.22 * std::sin(({ double t64130 = ({ double t64129 = (e_34508 * 1.9); (t64129 + (num(X_34492) * 2.0)); }); (t64130 + (num(get(K2_34476, NM(507), SITE(39674))) * 0.8)); }))))))), ({ const Value t64131[] = {y02_34500, y12_34501, Value((e_34508 / n3_34506))}; call(G.mix3_265, undefined, t64131, uint32_t(3)); })}; invoke(t64127, NM(276), SITE(39675), t64128, uint32_t(2)); }); });
} }
(void)({ const Value t64132 = c2_34478; invoke(t64132, NM(277), SITE(39676), nullptr, uint32_t(0)); });
(void)({ const Value t64133 = c2_34478; invoke(t64133, NM(204), SITE(39677), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64134 = c2_34478; invoke(t64134, NM(40), SITE(39678), nullptr, uint32_t(0)); });
return undefined;
}
// skip 124187
Value w3931(const Call& c) { (void)c;     Value X_34516 = c[0]; Value q2_34517 = c[1]; 
return Value((std::fabs((num(X_34516) - num(get(q2_34517, NM(58), SITE(39694))))) < 40.0));
}
// function 124200
Value w3934(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34519 = c.fn->held_()[0];  Value X_34521 = c[0]; 
return ({ Value t64174; t64174 = ({ const Value t64176 = ({ const Value t64175[] = {K2_34519, X_34521}; call(G.lookAt2_3985, undefined, t64175, uint32_t(2)); }); if (t64176.none()) goto L64173; get(t64176, NM(256), SITE(39701)); }); L64173: t64174; });
}
// function 124406
Value w3951(const Call& c) { (void)c;   const double a2_34611 = num(c.fn->held_()[0]); const double w_34612 = num(c.fn->held_()[1]); const double y12_34620 = num(c.fn->held_()[2]);  Value __34631 = c[0]; Value e_34632 = c[1]; 
return listed({listed({Value((a2_34611 + (w_34612 * (0.1 + (0.1 * num(e_34632)))))), Value((y12_34620 + 0.8))}), listed({Value((a2_34611 + (w_34612 * (0.1 + (0.1 * num(e_34632)))))), Value((y12_34620 + 1.15))})});
}
// function 126241
Value w4021(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35216 = c.fn->held_()[0];  Value X_35230 = c[0]; 
return ({ const Value t66309[] = {K2_35216, X_35230, Value((-1.0))}; call(G.deckAt2_4067, undefined, t66309, uint32_t(3)); });
}
// W9 129868
Value f4121(double e_36064, Value X_36035, Value z_36034) { 
return listed({Value((Jmod(num(X_36035), 4000.0) + e_36064)), z_36034});
}
// r4 130675
Value f4274(Value e_37063, Value sd_37042, Box* i_37050, Box* j_37046, Value side8_37049) { Globals& G = *now_; 
return ({ const Value t69384[] = {sd_37042, add(Value(1770.0), e_37063), ({ double t69385 = (num(i_37050->v) * 64.0); add(Value(t69385), j_37046->v); }), side8_37049}; call(G.hash_268, undefined, t69384, uint32_t(4)); });
}
// function 130877
Value w4308(const Call& c) { (void)c;   const Value X_37324 = c.fn->held_()[0]; const Value r4_37325 = c.fn->held_()[1];  Value q2_37327 = c[0]; 
return Value((less(X_37324, Value((num(get(q2_37327, NM(103), SITE(43112))) - num(r4_37325))), 1) && less(X_37324, add(get(q2_37327, NM(101), SITE(43113)), r4_37325), 0)));
}
// tone3 131345
double f4346(Value e_37568) { 
return (0.9 + (0.2 * Jmod((num(e_37568) * 0.618), 1.0)));
}
// wordMesh 131540
Value f4362(Value sc_37703, Value i_37704, Value out10_37705) { Globals& G = *now_; 
Value c2_37706 = get(i_37704, NM(778), SITE(43535)); Value V5_37707 = Value(array()); Value k_37708 = ({ const Value t70402[] = {get(get(get(sc_37703, NM(4), SITE(43536)), NM(104), SITE(43537)), NM(80), SITE(43538)), get(i_37704, NM(532), SITE(43539))}; call(G.kindOf2_1242, undefined, t70402, uint32_t(2)); });
Value S44_37710 = element(G.SLABS_1177, k_37708); Value own9_37711 = ({ const Value t70404 = S44_37710; !truthy(t70404) ? t70404 : ({ const Value t70403 = Value(function(w4364, "", 0, {S44_37710}, 2)); call(t70403, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70405(({ const Value t70410 = ({ const Value t70409 = ({ const Value t70407 = own9_37711; truthy(t70407) ? t70407 : element(G.HANG_4321, k_37708); }); truthy(t70409) ? t70409 : ({ Value t70408 = G.HANG_4321; element(t70408, get(get(get(sc_37703, NM(4), SITE(43540)), NM(104), SITE(43541)), NM(80), SITE(43542))); }); }); truthy(t70410) ? t70410 : G.FLAT_4322; })); t70405.next();) { const Value t70406 = listOf(t70405.now()); Value road7_37720 = element(t70406, 0.0); Value x_37721 = element(t70406, 1.0); Value o_37722 = element(t70406, 2.0); Value h4_37723 = element(t70406, 3.0); Value z_37724 = element(t70406, 4.0);
{
Value p_37726 = ({ Value t70411 = get(c2_37706, NM(321), SITE(43543)); f4365(t70411, get(c2_37706, NM(368), SITE(43544)), road7_37720, i_37704, x_37721, z_37724, o_37722, h4_37723, sc_37703, out10_37705); }); Value q2_37727 = ({ Value t70412 = get(c2_37706, NM(322), SITE(43545)); f4365(t70412, get(c2_37706, NM(368), SITE(43546)), road7_37720, i_37704, x_37721, z_37724, o_37722, h4_37723, sc_37703, out10_37705); }); Value r4_37728 = ({ Value t70413 = get(c2_37706, NM(322), SITE(43547)); f4365(t70413, get(c2_37706, NM(369), SITE(43548)), road7_37720, i_37704, x_37721, z_37724, o_37722, h4_37723, sc_37703, out10_37705); }); Value t_37729 = ({ Value t70414 = get(c2_37706, NM(321), SITE(43549)); f4365(t70414, get(c2_37706, NM(369), SITE(43550)), road7_37720, i_37704, x_37721, z_37724, o_37722, h4_37723, sc_37703, out10_37705); });
for (Walk t70415(listed({listed({p_37726, Value(0.0), Value(1.0)}), listed({q2_37727, Value(1.0), Value(1.0)}), listed({r4_37728, Value(1.0), Value(0.0)}), listed({p_37726, Value(0.0), Value(1.0)}), listed({r4_37728, Value(1.0), Value(0.0)}), listed({t_37729, Value(0.0), Value(0.0)})})); t70415.next();) { const Value t70416 = listOf(t70415.now()); Value v_37732 = element(t70416, 0.0); Value u_37733 = element(t70416, 1.0); Value w_37734 = element(t70416, 2.0);
(void)({ const Value t70417 = V5_37707; ({ Arr* t70418 = array(3); spread(t70418, v_37732); t70418->push(u_37733); t70418->push(w_37734); const Value t70418r = invoke(t70417, NM(2), SITE(43551), t70418->a, uint32_t(t70418->n)); keep(t70418); t70418r; }); });
}
}
}
return ({ const Value t70419[] = {V5_37707}; construct(global(NM(205), SITE(43552)), t70419, uint32_t(1)); });
}
// F6 132315
Value f4393(Value s2_38041, Value C7_38007, Value sc_37999, Value out10_38001) { 
Value p_38042 = ({ const Value t71375 = C7_38007; ({ const Value t71376[] = {s2_38041}; invoke(t71375, NM(75), SITE(43994), t71376, uint32_t(1)); }); });
if (!truthy(p_38042)) {
(void)({ const Value t71377 = C7_38007; ({ const Value t71378[] = {s2_38041, (p_38042 = ({ const Value t71379 = sc_37999; ({ const Value t71380[] = {s2_38041, out10_38001}; invoke(t71379, NM(178), SITE(43995), t71380, uint32_t(2)); }); }))}; invoke(t71377, NM(76), SITE(43996), t71378, uint32_t(2)); }); });
}
return p_38042;
}
// free4 135103
bool f4497(Value s3_38828, Value w_38823) { 
{ double a2_38829 = (-500.0);
for (; (a2_38829 <= 2100.0); (void)(a2_38829 = (a2_38829 + 260.0))) {
{
Value q2_38830 = ({ const Value t72164 = w_38823; ({ const Value t72165[] = {add(s3_38828, Value(a2_38829)), Value(12.0)}; invoke(t72164, NM(81), SITE(44281), t72165, uint32_t(2)); }); });
if (truthy(({ const Value t72166 = get(q2_38830, NM(695), SITE(44282)); truthy(t72166) ? t72166 : get(q2_38830, NM(726), SITE(44283)); }))) {
return false;
}
}
} }
return true;
}
// cut3 135194
Value f4516(Value s2_38914, Value p_38902) { Globals& G = *now_; 
Value lo_38915 = Value(1000000000.0); Value hi_38916 = Value((-1000000000.0));
{ double i_38917 = 0.0;
for (; ({ double t72329 = i_38917; less(Value(t72329), lengthOf(p_38902, SITE(44381)), 0); }); (i_38917 = (i_38917 + 1.0))) {
{
Value q2_38918 = element(p_38902, i_38917); Value r4_38919 = element(p_38902, ({ double t72330 = (i_38917 + 1.0); Jmod(t72330, num(lengthOf(p_38902, SITE(44382)))); })); double d_38920 = ({ Value t72331 = element(r4_38919, 0.0); (num(t72331) - num(element(q2_38918, 0.0))); });
if ((std::fabs(d_38920) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38918, 0.0)) - num(s2_38914))) < 0.002)) {
{
(void)(lo_38915 = ({ const Value t72332[] = {lo_38915, element(q2_38918, 1.0), element(r4_38919, 1.0)}; call(G.min10_4418, undefined, t72332, uint32_t(3)); }));
(void)(hi_38916 = ({ const Value t72333[] = {hi_38916, element(q2_38918, 1.0), element(r4_38919, 1.0)}; call(G.max10_4419, undefined, t72333, uint32_t(3)); }));
}
}
continue;
}
}
double u_38921 = ((num(s2_38914) - num(element(q2_38918, 0.0))) / d_38920);
if (((u_38921 < (-0.000001)) || (u_38921 > (1.0 + 0.000001)))) {
continue;
}
Value o_38922 = ({ Value t72335 = element(q2_38918, 1.0); add(t72335, Value((({ Value t72334 = element(r4_38919, 1.0); (num(t72334) - num(element(q2_38918, 1.0))); }) * u_38921))); });
(void)(lo_38915 = ({ const Value t72336[] = {lo_38915, o_38922}; call(G.min10_4418, undefined, t72336, uint32_t(2)); }));
(void)(hi_38916 = ({ const Value t72337[] = {hi_38916, o_38922}; call(G.max10_4419, undefined, t72337, uint32_t(2)); }));
}
} }
return (({ Value t72338 = hi_38916; less(t72338, lo_38915, 3); }) ? listed({lo_38915, hi_38916}) : null);
}
// atCut 137959
Value f4627(Value a2_39769, Value b_39770, Value cut3_39756, Value c0_39757, Value c1_39758) { Globals& G = *now_; 
return ({ const Value t74087 = cut3_39756; !truthy(t74087) ? t74087 : Value((((!truthy(element(cut3_39756, 2.0)) && less(({ const Value t74083[] = {Value((num(element(a2_39769, 0.0)) - num(c0_39757)))}; call(G.abs10_4509, undefined, t74083, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74084[] = {Value((num(element(b_39770, 0.0)) - num(c0_39757)))}; call(G.abs10_4509, undefined, t74084, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39756, 3.0)) && less(({ const Value t74085[] = {Value((num(element(a2_39769, 0.0)) - num(c1_39758)))}; call(G.abs10_4509, undefined, t74085, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74086[] = {Value((num(element(b_39770, 0.0)) - num(c1_39758)))}; call(G.abs10_4509, undefined, t74086, uint32_t(1)); }), Value(0.001), 0)))); });
}
// floodOf 140587
Value f4922(Value w_41628, Value s2_41629, Value dark5_41630) { Globals& G = *now_; 
Value g_41631 = get(w_41628, NM(1933), SITE(47967)); Value e_41632 = (({ double t77136 = std::fabs((num(s2_41629) - num(get(g_41631, NM(103), SITE(47970))))); (t77136 < std::fabs((num(s2_41629) - num(get(g_41631, NM(101), SITE(47971)))))); }) ? get(g_41631, NM(103), SITE(47968)) : get(g_41631, NM(101), SITE(47969))); Value far8_41633 = ({ const Value t77137[] = {w_41628, e_41632}; call(G.lonely_4657, undefined, t77137, uint32_t(2)); }); double a2_41634 = ((num(e_41632) - (truthy(far8_41633) ? 12.0 : 50.0)) - num(s2_41629)); double b_41635 = (num(add(e_41632, Value((truthy(far8_41633) ? 20.0 : 36.0)))) - num(s2_41629));
return (((b_41635 < (-60.0)) || (a2_41634 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41630))), Value(a2_41634), Value(b_41635)}));
}
// out10 144472
Value f5083(Value q2_42546, Value sec7_42542) { 
return add(add(TX(89), ({ const Value t78303 = ({ const Value t78301 = ({ Arr* t78294 = array(2); spread(t78294, ({ const Value t78295 = sec7_42542; ({ const Value t78296[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t78295, NM(16), SITE(48678), t78296, uint32_t(1)); }); })); spread(t78294, ({ const Value t78299 = ({ const Value t78298 = ({ const Value t78297 = sec7_42542; invoke(t78297, NM(74), SITE(48679), nullptr, uint32_t(0)); }); invoke(t78298, NM(59), SITE(48680), nullptr, uint32_t(0)); }); ({ const Value t78300[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t78299, NM(16), SITE(48681), t78300, uint32_t(1)); }); })); Value{t78294}; }); ({ const Value t78302[] = {Value(function(w5086, "", 1, {}, 2))}; invoke(t78301, NM(16), SITE(48682), t78302, uint32_t(1)); }); }); ({ const Value t78304[] = {TX(69)}; invoke(t78303, NM(17), SITE(48683), t78304, uint32_t(1)); }); })), TX(91));
}
// plain_ 145070
Value f5204(Value q2_43197, Value put7_42612, Value V5_42611, Value len3_42570) { 
for (Walk t79799(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79799.next();) { Value e_43198 = t79799.now();
(void)({ Value t79800 = element(element(q2_43197, e_43198), 0.0); Value t79801 = listed({Value(0.0), Value(0.0)}); f5119(t79800, t79801, Value(1.0), Value(0.0), element(element(q2_43197, e_43198), 1.0), V5_42611, len3_42570); });
}
return undefined;
}
// function 146632
Value w5304(const Call& c) { (void)c;     Value h4_43770 = c[0]; 
return listed({add(get(h4_43770, NM(60), SITE(49731)), Value(20.0)), Value((num(get(h4_43770, NM(129), SITE(49732))) - 20.0))});
}
// function 148654
Value w5331(const Call& c) { (void)c;     Value n4_44072 = c[0]; 
return Value((num(n4_44072) * 0.5));
}
// fork2 151238
Value f5349(Value x_44214, Value box11_44215, Value q2_44216) { Globals& G = *now_; 
Value B14_44217 = ({ Value t81190 = G.BIKES3_5018; element(t81190, get(q2_44216, NM(1146), SITE(50483))); });
if (!truthy(B14_44217)) {
return undefined;
}
const Value t81191 = q2_44216; needObject(t81191); Value f3_44218 = get(t81191, NM(116), SITE(50484)); Value hy2_44219 = get(t81191, NM(868), SITE(50485)); Value cx_44220 = ({ Value t81192 = get(box11_44215, NM(7), SITE(50486)); add(t81192, Value((num(get(box11_44215, NM(4), SITE(50487))) / 2.0))); }); double turn8_44221 = (num(({ const Value t81193[] = {({ const Value t81194 = get(q2_44216, NM(610), SITE(50488)); truthy(t81194) ? t81194 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp19_5017, undefined, t81193, uint32_t(3)); })) * 0.12); Value P15_44222 = Value(function(w5350, "P15", 3, {B14_44217, Value(turn8_44221), cx_44220, f3_44218, box11_44215, hy2_44219}, 2));


(void)({ const Value t81195 = x_44214; invoke(t81195, NM(35), SITE(50489), nullptr, uint32_t(0)); });
(void)({ const Value t81197 = ({ const Value t81196 = get(q2_44216, NM(375), SITE(50490)); !t81196.none() ? t81196 : Value(1.0); }); set(x_44214, NM(30), t81197, SITE(50491)); t81197; });
(void)({ const Value t81198 = x_44214; invoke(t81198, NM(119), SITE(50492), nullptr, uint32_t(0)); });
(void)({ const Value t81199 = x_44214; ({ const Value t81200[] = {get(box11_44215, NM(7), SITE(50493)), get(box11_44215, NM(8), SITE(50494)), get(box11_44215, NM(4), SITE(50495)), get(box11_44215, NM(140), SITE(50496))}; invoke(t81199, NM(120), SITE(50497), t81200, uint32_t(4)); }); });
(void)({ const Value t81201 = x_44214; invoke(t81201, NM(121), SITE(50498), nullptr, uint32_t(0)); });
(void)({ const Value t81202 = TX(225); set(x_44214, NM(303), t81202, SITE(50499)); t81202; });
double crown3_44227 = 90.0; double best2_44228 = 1000000000.0;
{ double a2_44257 = 40.0;
for (; (a2_44257 < 110.0); (void)(a2_44257 = (a2_44257 + 2.0))) {
{
const Value t81205 = listOf(({ Value t81204 = get(B14_44217, NM(61), SITE(50500)); f5355(t81204, a2_44257, B14_44217); })); Value h4_44258 = element(t81205, 0.0); Value z_44259 = element(t81205, 1.0); double y_44260 = ((num(get(B14_44217, NM(145), SITE(50501))) - num(h4_44258)) / num(z_44259));
if ((y_44260 < best2_44228)) {
{
(void)(best2_44228 = y_44260);
(void)(crown3_44227 = a2_44257);
}
}
}
} }
(void)({ Value t81206 = get(B14_44217, NM(61), SITE(50502)); Value t81207 = get(B14_44217, NM(4), SITE(50503)); double t81208 = crown3_44227; f5356(t81206, t81207, t81208, 178.0, f5351(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44216), MISSING, MISSING, x_44214, P15_44222, B14_44217); });
(void)({ Value t81209 = get(B14_44217, NM(61), SITE(50504)); Value t81210 = get(B14_44217, NM(4), SITE(50505)); double t81211 = crown3_44227; Value t81212 = f5351(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44216); f5356(t81209, t81210, t81211, 178.0, t81212, 1.0, (num(get(B14_44217, NM(4), SITE(50506))) * 0.62), x_44214, P15_44222, B14_44217); });
(void)({ Value t81213 = get(B14_44217, NM(61), SITE(50507)); Value t81214 = get(B14_44217, NM(4), SITE(50508)); double t81215 = crown3_44227; Value t81216 = f5351(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44216); f5356(t81213, t81214, t81215, 178.0, t81216, (-1.0), (num(get(B14_44217, NM(4), SITE(50509))) * 0.62), x_44214, P15_44222, B14_44217); });
{
double gap3_44261 = (truthy(get(B14_44217, NM(1989), SITE(50510))) ? 0.062 : 0.04); Value sharp_44262 = ({ const Value t81217[] = {Value((1.25 - (std::fabs(num(get(q2_44216, NM(296), SITE(50511)))) / 7.0)))}; call(G.clamp19_5017, undefined, t81217, uint32_t(1)); }); double step5_44263 = (((gap3_44261 / num(get(B14_44217, NM(61), SITE(50512)))) * 180.0) / M_PI); double o_44264 = Jmod(((({ double t81218 = Jmod(num(get(q2_44216, NM(103), SITE(50513))), (gap3_44261 * 10000.0)); (t81218 / num(get(B14_44217, NM(61), SITE(50514)))); }) * 180.0) / M_PI), step5_44263);
if (less(sharp_44262, Value(0.02), 1)) {
{
(void)({ const Value t81220 = ({ Value t81219 = (truthy(get(B14_44217, NM(1989), SITE(50515))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5351(t81219, (0.85 * num(sharp_44262)), q2_44216); }); set(x_44214, NM(289), t81220, SITE(50516)); t81220; });
{ double a2_44265 = ((crown3_44227 + step5_44263) - Jmod((Jmod(o_44264, step5_44263) + step5_44263), step5_44263));
for (; (a2_44265 < 176.0); (void)(a2_44265 = (a2_44265 + step5_44263))) {
{
double w_44266 = (num(get(B14_44217, NM(4), SITE(50517))) * 0.9); double c2_44267 = (num(get(B14_44217, NM(4), SITE(50518))) * 0.16); const Value t81223 = listOf(({ Value t81222 = get(B14_44217, NM(61), SITE(50519)); f5355(t81222, a2_44265, B14_44217); })); Value h4_44268 = element(t81223, 0.0); Value z_44269 = element(t81223, 1.0); const Value t81225 = listOf(({ Value t81224 = get(B14_44217, NM(61), SITE(50520)); f5355(t81224, (a2_44265 - (step5_44263 * 0.8)), B14_44217); })); Value h22_44270 = element(t81225, 0.0); Value z2_44271 = element(t81225, 1.0);
(void)({ const double t81226 = Jmax(1.0, (((truthy(get(B14_44217, NM(1989), SITE(50521))) ? 0.02 : 0.008) / num(z_44269)) * num(f3_44218))); set(x_44214, NM(290), Value(t81226), SITE(50522)); t81226; });
(void)({ const Value t81227 = x_44214; invoke(t81227, NM(119), SITE(50523), nullptr, uint32_t(0)); });
for (Walk t81228(listed({Value((-1.0)), Value(1.0)})); t81228.next();) { Value e_44272 = t81228.now();
{
(void)({ const Value t81229 = x_44214; ({ Arr* t81230 = array(1); spread(t81230, ({ const Value t81231[] = {Value((num(e_44272) * w_44266)), h4_44268, z_44269}; call(P15_44222, undefined, t81231, uint32_t(3)); })); const Value t81230r = invoke(t81229, NM(326), SITE(50524), t81230->a, uint32_t(t81230->n)); keep(t81230); t81230r; }); });
(void)({ const Value t81232 = x_44214; ({ Arr* t81233 = array(1); spread(t81233, ({ const Value t81234[] = {Value((num(e_44272) * c2_44267)), h22_44270, z2_44271}; call(P15_44222, undefined, t81234, uint32_t(3)); })); const Value t81233r = invoke(t81232, NM(276), SITE(50525), t81233->a, uint32_t(t81233->n)); keep(t81233); t81233r; }); });
}
}
(void)({ const Value t81235 = x_44214; invoke(t81235, NM(291), SITE(50526), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81236 = get(B14_44217, NM(61), SITE(50527)); double t81237 = (num(get(B14_44217, NM(4), SITE(50528))) * 0.12); double t81238 = crown3_44227; f5356(t81236, Value(t81237), t81238, 178.0, f5351(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44216), MISSING, MISSING, x_44214, P15_44222, B14_44217); });
}
if (truthy(get(q2_44216, NM(64), SITE(50529)))) {
{
Value w_44273 = (truthy(get(B14_44217, NM(681), SITE(50532))) ? element(get(B14_44217, NM(681), SITE(50530)), 2.0) : get(B14_44217, NM(4), SITE(50531))); const Value t81239 = listOf(f5355(get(B14_44217, NM(61), SITE(50533)), 176.0, B14_44217)); Value h4_44274 = element(t81239, 0.0); Value z_44275 = element(t81239, 1.0); Value l_44276 = ({ const Value t81240[] = {Value((-num(w_44273))), h4_44274, z_44275}; call(P15_44222, undefined, t81240, uint32_t(3)); }); Value r4_44277 = ({ const Value t81241[] = {w_44273, h4_44274, z_44275}; call(P15_44222, undefined, t81241, uint32_t(3)); }); Value y12_44278 = ({ Value t81242 = get(box11_44215, NM(8), SITE(50534)); add(t81242, get(box11_44215, NM(140), SITE(50535))); }); double y02_44279 = (({ Value t81243 = element(l_44276, 1.0); Jmin(num(t81243), num(element(r4_44277, 1.0))); }) - 14.0); double m3_44280 = (({ Value t81244 = element(r4_44277, 0.0); (num(t81244) - num(element(l_44276, 0.0))); }) * 0.22); Value g_44281 = ({ const Value t81245 = x_44214; ({ const Value t81246[] = {Value(0.0), Value(y02_44279), Value(0.0), Value((y02_44279 + 120.0))}; invoke(t81245, NM(301), SITE(50536), t81246, uint32_t(4)); }); });
(void)({ const Value t81247 = g_44281; ({ const Value t81248[] = {Value(0.0), f5351(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44216)}; invoke(t81247, NM(45), SITE(50537), t81248, uint32_t(2)); }); });
(void)({ const Value t81249 = g_44281; ({ const Value t81250[] = {Value(1.0), f5351(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44216)}; invoke(t81249, NM(45), SITE(50538), t81250, uint32_t(2)); }); });
(void)({ const Value t81251 = x_44214; invoke(t81251, NM(119), SITE(50539), nullptr, uint32_t(0)); });
(void)({ const Value t81252 = x_44214; ({ const Value t81253[] = {element(l_44276, 0.0), Value(y02_44279)}; invoke(t81252, NM(326), SITE(50540), t81253, uint32_t(2)); }); });
(void)({ const Value t81254 = x_44214; ({ const Value t81255[] = {element(r4_44277, 0.0), Value(y02_44279)}; invoke(t81254, NM(276), SITE(50541), t81255, uint32_t(2)); }); });
(void)({ const Value t81256 = x_44214; ({ const Value t81257[] = {add(element(r4_44277, 0.0), Value(m3_44280)), y12_44278}; invoke(t81256, NM(276), SITE(50542), t81257, uint32_t(2)); }); });
(void)({ const Value t81258 = x_44214; ({ const Value t81259[] = {Value((num(element(l_44276, 0.0)) - m3_44280)), y12_44278}; invoke(t81258, NM(276), SITE(50543), t81259, uint32_t(2)); }); });
(void)({ const Value t81260 = x_44214; invoke(t81260, NM(277), SITE(50544), nullptr, uint32_t(0)); });
(void)({ const Value t81261 = g_44281; set(x_44214, NM(27), t81261, SITE(50545)); t81261; });
(void)({ const Value t81262 = x_44214; invoke(t81262, NM(204), SITE(50546), nullptr, uint32_t(0)); });
}
}
Value body3_44229 = get(q2_44216, NM(6), SITE(50547));
if (truthy(get(B14_44217, NM(1989), SITE(50548)))) {
{
Value L5_44282 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44285 = f5357((-1.0), L5_44282, P15_44222); Value ri_44286 = ({ const Value t81263 = f5357(1.0, L5_44282, P15_44222); invoke(t81263, NM(59), SITE(50549), nullptr, uint32_t(0)); }); Value n0_44287 = ({ const Value t81264[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44222, undefined, t81264, uint32_t(3)); }); Value n12_44288 = ({ const Value t81265[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44222, undefined, t81265, uint32_t(3)); });
(void)({ const Value t81266 = x_44214; invoke(t81266, NM(119), SITE(50550), nullptr, uint32_t(0)); });
(void)({ const Value t81267 = x_44214; ({ Arr* t81268 = array(1); spread(t81268, element(le_44285, 0.0)); const Value t81268r = invoke(t81267, NM(326), SITE(50551), t81268->a, uint32_t(t81268->n)); keep(t81268); t81268r; }); });
(void)f5359(le_44285, x_44214);
(void)({ const Value t81269 = x_44214; ({ Arr* t81270 = array(3); spread(t81270, n0_44287); spread(t81270, n12_44288); spread(t81270, element(ri_44286, 0.0)); const Value t81270r = invoke(t81269, NM(338), SITE(50552), t81270->a, uint32_t(t81270->n)); keep(t81270); t81270r; }); });
(void)f5359(ri_44286, x_44214);
(void)({ const Value t81271 = x_44214; invoke(t81271, NM(277), SITE(50553), nullptr, uint32_t(0)); });
Value y02_44289 = element(({ const Value t81272[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44222, undefined, t81272, uint32_t(3)); }), 1.0); Value y12_44290 = element(({ const Value t81273[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44222, undefined, t81273, uint32_t(3)); }), 1.0); Value g_44291 = ({ const Value t81274 = x_44214; ({ const Value t81275[] = {Value(0.0), y02_44289, Value(0.0), y12_44290}; invoke(t81274, NM(301), SITE(50554), t81275, uint32_t(4)); }); });
(void)({ const Value t81276 = g_44291; ({ const Value t81277[] = {Value(0.0), f5351(f5353(body3_44229, Value(1.06)), MISSING, q2_44216)}; invoke(t81276, NM(45), SITE(50555), t81277, uint32_t(2)); }); });
(void)({ const Value t81278 = g_44291; ({ const Value t81279[] = {Value(0.5), f5351(f5353(body3_44229, Value(0.92)), MISSING, q2_44216)}; invoke(t81278, NM(45), SITE(50556), t81279, uint32_t(2)); }); });
(void)({ const Value t81280 = g_44291; ({ const Value t81281[] = {Value(1.0), f5351(f5353(body3_44229, Value(0.7)), MISSING, q2_44216)}; invoke(t81280, NM(45), SITE(50557), t81281, uint32_t(2)); }); });
(void)({ const Value t81282 = g_44291; set(x_44214, NM(27), t81282, SITE(50558)); t81282; });
(void)({ const Value t81283 = x_44214; invoke(t81283, NM(204), SITE(50559), nullptr, uint32_t(0)); });
(void)({ const Value t81284 = f5351(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44216); set(x_44214, NM(289), t81284, SITE(50560)); t81284; });
(void)({ const double t81285 = 1.2; set(x_44214, NM(290), Value(t81285), SITE(50561)); t81285; });
(void)({ const Value t81286 = x_44214; invoke(t81286, NM(291), SITE(50562), nullptr, uint32_t(0)); });
(void)({ const Value t81287 = f5351(f5353(body3_44229, Value(0.55)), 0.8, q2_44216); set(x_44214, NM(289), t81287, SITE(50563)); t81287; });
(void)({ const double t81288 = 1.0; set(x_44214, NM(290), Value(t81288), SITE(50564)); t81288; });
for (Walk t81289(listed({Value((-1.0)), Value(1.0)})); t81289.next();) { Value e_44298 = t81289.now();
{
(void)({ const Value t81290 = x_44214; invoke(t81290, NM(119), SITE(50565), nullptr, uint32_t(0)); });
for (Walk t81291(L5_44282); t81291.next();) { const Value t81292 = listOf(t81291.now()); Value z_44299 = element(t81292, 0.0); Value w_44300 = element(t81292, 1.0); Value h4_44301 = element(t81292, 2.0);
(void)({ const Value t81293 = x_44214; ({ Arr* t81294 = array(1); spread(t81294, ({ const Value t81295[] = {Value(((num(e_44298) * num(w_44300)) * 0.5)), h4_44301, z_44299}; call(P15_44222, undefined, t81295, uint32_t(3)); })); const Value t81294r = invoke(t81293, NM(276), SITE(50566), t81294->a, uint32_t(t81294->n)); keep(t81294); t81294r; }); });
}
(void)({ const Value t81296 = x_44214; invoke(t81296, NM(291), SITE(50567), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81297 = listOf(get(B14_44217, NM(681), SITE(50568))); Value a1_44302 = element(t81297, 1.0); Value w_44303 = element(t81297, 2.0); Value up6_44304 = element(t81297, 3.0); Value r4_44305 = add(get(B14_44217, NM(61), SITE(50569)), up6_44304); Value base11_44306 = ({ const Value t81301 = get(B14_44217, NM(459), SITE(50570)); truthy(t81301) ? t81301 : (truthy(({ const Value t81300 = get(B14_44217, NM(498), SITE(50572)); !truthy(t81300) ? t81300 : Value(less(({ Value t81299 = ({ Value t81298 = element(body3_44229, 0.0); add(t81298, element(body3_44229, 1.0)); }); add(t81299, element(body3_44229, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44217, NM(498), SITE(50571)) : body3_44229); });
double a0_44307 = 90.0; double m3_44308 = 1000000000.0;
{ double a2_44316 = 40.0;
for (; (a2_44316 < 120.0); (void)(a2_44316 = (a2_44316 + 1.0))) {
{
const Value t81303 = listOf(f5355(r4_44305, a2_44316, B14_44217)); Value h4_44317 = element(t81303, 0.0); Value z_44318 = element(t81303, 1.0); double y_44319 = ((num(get(B14_44217, NM(145), SITE(50573))) - num(h4_44317)) / num(z_44318));
if ((y_44319 < m3_44308)) {
{
(void)(m3_44308 = y_44319);
(void)(a0_44307 = a2_44316);
}
}
}
} }
Value L5_44309 = Value(array()); Value R6_44310 = Value(array());
{ double a2_44320 = a0_44307;
for (; less(Value(a2_44320), a1_44302, 2); (void)(a2_44320 = (a2_44320 + 3.0))) {
{
const Value t81305 = listOf(f5355(r4_44305, a2_44320, B14_44217)); Value h4_44321 = element(t81305, 0.0); Value z_44322 = element(t81305, 1.0);
(void)({ const Value t81306 = L5_44309; ({ const Value t81307[] = {({ const Value t81308[] = {Value((-num(w_44303))), Value((num(h4_44321) - 0.022)), z_44322}; call(P15_44222, undefined, t81308, uint32_t(3)); })}; invoke(t81306, NM(2), SITE(50574), t81307, uint32_t(1)); }); });
(void)({ const Value t81309 = R6_44310; ({ const Value t81310[] = {({ const Value t81311[] = {w_44303, Value((num(h4_44321) - 0.022)), z_44322}; call(P15_44222, undefined, t81311, uint32_t(3)); })}; invoke(t81309, NM(2), SITE(50575), t81310, uint32_t(1)); }); });
}
} }
double wide4_44311 = (num(element(element(R6_44310, double(i32(num(lengthOf(R6_44310, SITE(50576)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44220)); Value g_44312 = ({ const Value t81312 = x_44214; ({ const Value t81313[] = {Value((num(cx_44220) - wide4_44311)), Value(0.0), add(cx_44220, Value(wide4_44311)), Value(0.0)}; invoke(t81312, NM(301), SITE(50577), t81313, uint32_t(4)); }); });
for (Walk t81314(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81314.next();) { const Value t81315 = listOf(t81314.now()); Value t_44323 = element(t81315, 0.0); Value k_44324 = element(t81315, 1.0);
(void)({ const Value t81316 = g_44312; ({ const Value t81317[] = {t_44323, f5351(f5353(base11_44306, k_44324), MISSING, q2_44216)}; invoke(t81316, NM(45), SITE(50578), t81317, uint32_t(2)); }); });
}
Value tip2_44313 = ({ Arr* t81318 = array(2); t81318->push(Value(0.0)); spread(t81318, f5355(r4_44305, a0_44307, B14_44217)); const Value t81318r = call(P15_44222, undefined, t81318->a, uint32_t(t81318->n)); keep(t81318); t81318r; }); Value e_44314 = element(R6_44310, 0.0);
(void)({ const Value t81319 = x_44214; invoke(t81319, NM(119), SITE(50579), nullptr, uint32_t(0)); });
(void)({ const Value t81320 = x_44214; ({ Arr* t81321 = array(1); spread(t81321, element(L5_44309, (num(lengthOf(L5_44309, SITE(50580))) - 1.0))); const Value t81321r = invoke(t81320, NM(326), SITE(50581), t81321->a, uint32_t(t81321->n)); keep(t81321); t81321r; }); });
{ double n3_44325 = (num(lengthOf(L5_44309, SITE(50582))) - 1.0);
for (; (n3_44325 >= 0.0); (n3_44325 = (n3_44325 - 1.0))) {
(void)({ const Value t81323 = x_44214; ({ Arr* t81324 = array(1); spread(t81324, element(L5_44309, n3_44325)); const Value t81324r = invoke(t81323, NM(276), SITE(50583), t81324->a, uint32_t(t81324->n)); keep(t81324); t81324r; }); });
} }
(void)({ const Value t81325 = x_44214; ({ Arr* t81326 = array(5); t81326->push(({ Value t81328 = element(element(L5_44309, 0.0), 0.0); add(t81328, Value((({ Value t81327 = element(tip2_44313, 0.0); (num(t81327) - num(element(element(L5_44309, 0.0), 0.0))); }) * 0.1))); })); t81326->push(({ Value t81330 = element(tip2_44313, 1.0); add(t81330, Value((({ Value t81329 = element(e_44314, 1.0); (num(t81329) - num(element(tip2_44313, 1.0))); }) * 0.25))); })); t81326->push(Value(({ Value t81332 = element(tip2_44313, 0.0); (num(t81332) - (({ Value t81331 = element(e_44314, 0.0); (num(t81331) - num(element(tip2_44313, 0.0))); }) * 0.55)); }))); t81326->push(element(tip2_44313, 1.0)); spread(t81326, tip2_44313); const Value t81326r = invoke(t81325, NM(338), SITE(50584), t81326->a, uint32_t(t81326->n)); keep(t81326); t81326r; }); });
(void)({ const Value t81333 = x_44214; ({ Arr* t81334 = array(5); t81334->push(({ Value t81336 = element(tip2_44313, 0.0); add(t81336, Value((({ Value t81335 = element(e_44314, 0.0); (num(t81335) - num(element(tip2_44313, 0.0))); }) * 0.55))); })); t81334->push(element(tip2_44313, 1.0)); t81334->push(Value(({ Value t81338 = element(e_44314, 0.0); (num(t81338) - (({ Value t81337 = element(e_44314, 0.0); (num(t81337) - num(element(tip2_44313, 0.0))); }) * 0.1)); }))); t81334->push(({ Value t81340 = element(tip2_44313, 1.0); add(t81340, Value((({ Value t81339 = element(e_44314, 1.0); (num(t81339) - num(element(tip2_44313, 1.0))); }) * 0.25))); })); spread(t81334, e_44314); const Value t81334r = invoke(t81333, NM(338), SITE(50585), t81334->a, uint32_t(t81334->n)); keep(t81334); t81334r; }); });
for (Walk t81341(R6_44310); t81341.next();) { Value q3_44326 = t81341.now();
(void)({ const Value t81342 = x_44214; ({ Arr* t81343 = array(1); spread(t81343, q3_44326); const Value t81343r = invoke(t81342, NM(276), SITE(50586), t81343->a, uint32_t(t81343->n)); keep(t81343); t81343r; }); });
}
(void)({ const Value t81344 = x_44214; invoke(t81344, NM(277), SITE(50587), nullptr, uint32_t(0)); });
(void)({ const Value t81345 = g_44312; set(x_44214, NM(27), t81345, SITE(50588)); t81345; });
(void)({ const Value t81346 = x_44214; invoke(t81346, NM(204), SITE(50589), nullptr, uint32_t(0)); });
(void)({ const Value t81347 = f5351(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44216); set(x_44214, NM(289), t81347, SITE(50590)); t81347; });
(void)({ const double t81348 = 1.2; set(x_44214, NM(290), Value(t81348), SITE(50591)); t81348; });
(void)({ const Value t81349 = x_44214; invoke(t81349, NM(291), SITE(50592), nullptr, uint32_t(0)); });
Value sh4_44315 = ({ const Value t81350 = x_44214; ({ const Value t81351[] = {Value(0.0), element(tip2_44313, 1.0), Value(0.0), ({ Value t81354 = element(tip2_44313, 1.0); add(t81354, Value((({ Value t81353 = ({ Value t81352 = get(box11_44215, NM(8), SITE(50593)); add(t81352, get(box11_44215, NM(140), SITE(50594))); }); (num(t81353) - num(element(tip2_44313, 1.0))); }) * 0.6))); })}; invoke(t81350, NM(301), SITE(50595), t81351, uint32_t(4)); }); });
(void)({ const Value t81355 = sh4_44315; ({ const Value t81356[] = {Value(0.0), TX(2771)}; invoke(t81355, NM(45), SITE(50596), t81356, uint32_t(2)); }); });
(void)({ const Value t81357 = sh4_44315; ({ const Value t81358[] = {Value(0.35), TX(2772)}; invoke(t81357, NM(45), SITE(50597), t81358, uint32_t(2)); }); });
(void)({ const Value t81359 = sh4_44315; ({ const Value t81360[] = {Value(1.0), TX(2773)}; invoke(t81359, NM(45), SITE(50598), t81360, uint32_t(2)); }); });
(void)({ const Value t81361 = sh4_44315; set(x_44214, NM(27), t81361, SITE(50599)); t81361; });
(void)({ const Value t81362 = x_44214; invoke(t81362, NM(204), SITE(50600), nullptr, uint32_t(0)); });
(void)({ const Value t81363 = f5351(f5353(base11_44306, Value(0.45)), 0.7, q2_44216); set(x_44214, NM(289), t81363, SITE(50601)); t81363; });
(void)({ const double t81364 = 1.0; set(x_44214, NM(290), Value(t81364), SITE(50602)); t81364; });
for (Walk t81365(listed({Value((-1.0)), Value(1.0)})); t81365.next();) { Value s2_44327 = t81365.now();
{
(void)({ const Value t81366 = x_44214; invoke(t81366, NM(119), SITE(50603), nullptr, uint32_t(0)); });
{ double a2_44328 = (a0_44307 + 3.0);
for (; less(Value(a2_44328), a1_44302, 2); (void)(a2_44328 = (a2_44328 + 3.0))) {
{
const Value t81368 = listOf(f5355(r4_44305, a2_44328, B14_44217)); Value h4_44329 = element(t81368, 0.0); Value z_44330 = element(t81368, 1.0);
(void)({ const Value t81369 = x_44214; ({ Arr* t81370 = array(1); spread(t81370, ({ const Value t81371[] = {Value(((num(s2_44327) * num(w_44303)) * 0.86)), Value((num(h4_44329) - 0.014)), z_44330}; call(P15_44222, undefined, t81371, uint32_t(3)); })); const Value t81370r = invoke(t81369, NM(276), SITE(50604), t81370->a, uint32_t(t81370->n)); keep(t81370); t81370r; }); });
}
} }
(void)({ const Value t81372 = x_44214; invoke(t81372, NM(291), SITE(50605), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81373 = x_44214; invoke(t81373, NM(40), SITE(50606), nullptr, uint32_t(0)); });
return undefined;
}
// glyph 155304
double f5392(Value x_44622, Value i_44623, double px3_44624, Value py2_44625, double k_44626, Value dist_44627, Value o_44628) { Globals& G = *now_; if (missing(o_44628)) o_44628 = Value(object()); 
Value a2_44629 = element(G.ART2_708, i_44623); Value q2_44630 = ({ const Value t82040 = get(a2_44629, NM(1993), SITE(50965)); !t82040.none() ? t82040 : get(a2_44629, NM(166), SITE(50966)); }); Value nose2_44631 = add(q2_44630, Value(({ double t82042 = (num(get(a2_44629, NM(166), SITE(50967))) - num(q2_44630)); (t82042 * num(({ const Value t82041 = get(o_44628, NM(381), SITE(50968)); truthy(t82041) ? t82041 : Value(0.0); }))); })));
(void)({ double t82046 = (px3_44624 - (num(nose2_44631) * k_44626)); f2073(x_44622, i_44623, Value(t82046), py2_44625, Value(k_44626), made(SHAPE(793), {({ Value t82044; t82044 = ({ const Value t82045 = get(o_44628, NM(193), SITE(50969)); if (t82045.none()) goto L82043; get(t82045, NM(186), SITE(50970)); }); L82043: t82044; })})); });
(void)({ double t82048 = (px3_44624 - (num(nose2_44631) * k_44626)); f301(x_44622, i_44623, Value(t82048), py2_44625, Value(k_44626), ({ Obj* t82047 = object(2); t82047->put(NM(374), Value((num(dist_44627) / num(get(element(get(a2_44629, NM(236), SITE(50971)), 0.0), NM(61), SITE(50972)))))); copyInto(t82047, o_44628); Value{t82047}; })); });
return (num(lengthOf(a2_44629, SITE(50973))) * k_44626);
}
// function 156781
Value w5430(const Call& c) { (void)c;   const Value g_44771 = c.fn->held_()[0];  Value v_44785 = c[0]; Value i_44786 = c[1]; 
return Value((num(element(g_44771, i_44786)) - num(v_44785)));
}
// trace4 165646
Value f5519(Value c2_45477, double n3_45478) { if (missing(n3_45478)) n3_45478 = 72.0; 
double d_45479 = (num(get(c2_45477, NM(85), SITE(52300))) / n3_45478); Value P15_45480 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45481 = 0.0; double X_45482 = 0.0; double Y_45483 = 0.0;
{ double i_45489 = 0.0;
for (; (i_45489 < n3_45478); (i_45489 = (i_45489 + 1.0))) {
{
{ double k_45490 = 0.0;
for (; (k_45490 < 4.0); (k_45490 = (k_45490 + 1.0))) {
{
(void)(a2_45481 = ({ double t83706 = a2_45481; (t83706 + ((num(get(({ const Value t83702 = c2_45477; ({ const Value t83703[] = {({ Value t83705 = get(c2_45477, NM(103), SITE(52301)); add(t83705, Value((({ double t83704 = i_45489; (t83704 + ((k_45490 + 0.5) / 4.0)); }) * d_45479))); })}; invoke(t83702, NM(81), SITE(52302), t83703, uint32_t(1)); }); }), NM(722), SITE(52303))) * d_45479) / 4.0)); }));
(void)(X_45482 = ({ double t83707 = X_45482; (t83707 + ((std::sin(a2_45481) * d_45479) / 4.0)); }));
(void)(Y_45483 = ({ double t83708 = Y_45483; (t83708 - ((std::cos(a2_45481) * d_45479) / 4.0)); }));
}
} }
(void)({ const Value t83709 = P15_45480; ({ const Value t83710[] = {listed({Value(X_45482), Value(Y_45483)})}; invoke(t83709, NM(2), SITE(52304), t83710, uint32_t(1)); }); });
}
} }
Value best2_45484 = null;
{ double k_45491 = 0.0;
for (; (k_45491 < 12.0); (k_45491 = (k_45491 + 1.0))) {
{
double u_45492 = ((k_45491 * M_PI) / 12.0); double cs2_45493 = std::cos(u_45492); double sn_45494 = std::sin(u_45492); Value Q6_45495 = ({ const Value t83712 = P15_45480; ({ const Value t83713[] = {Value(function(w5520, "", 1, {Value(cs2_45493), Value(sn_45494)}, 2))}; invoke(t83712, NM(16), SITE(52305), t83713, uint32_t(1)); }); }); Value xs_45496 = ({ const Value t83714 = Q6_45495; ({ const Value t83715[] = {Value(function(w5521, "", 1, {}, 2))}; invoke(t83714, NM(16), SITE(52306), t83715, uint32_t(1)); }); }); Value ys_45497 = ({ const Value t83716 = Q6_45495; ({ const Value t83717[] = {Value(function(w5522, "", 1, {}, 2))}; invoke(t83716, NM(16), SITE(52307), t83717, uint32_t(1)); }); }); double w_45498 = ({ Value t83722 = ({ const Value t83718 = global(NM(14), SITE(52308)); ({ Arr* t83719 = array(1); spread(t83719, xs_45496); const Value t83719r = invoke(t83718, NM(130), SITE(52309), t83719->a, uint32_t(t83719->n)); keep(t83719); t83719r; }); }); (num(t83722) - num(({ const Value t83720 = global(NM(14), SITE(52310)); ({ Arr* t83721 = array(1); spread(t83721, xs_45496); const Value t83721r = invoke(t83720, NM(134), SITE(52311), t83721->a, uint32_t(t83721->n)); keep(t83721); t83721r; }); }))); }); double h4_45499 = ({ Value t83727 = ({ const Value t83723 = global(NM(14), SITE(52312)); ({ Arr* t83724 = array(1); spread(t83724, ys_45497); const Value t83724r = invoke(t83723, NM(130), SITE(52313), t83724->a, uint32_t(t83724->n)); keep(t83724); t83724r; }); }); (num(t83727) - num(({ const Value t83725 = global(NM(14), SITE(52314)); ({ Arr* t83726 = array(1); spread(t83726, ys_45497); const Value t83726r = invoke(t83725, NM(134), SITE(52315), t83726->a, uint32_t(t83726->n)); keep(t83726); t83726r; }); }))); }); double f3_45500 = Jmin((92.0 / Jmax(w_45498, 1.0)), (40.0 / Jmax(h4_45499, 1.0)));
if ((!truthy(best2_45484) || less(Value(f3_45500), get(best2_45484, NM(116), SITE(52316)), 1))) {
(void)(best2_45484 = made(SHAPE(823), {Value(f3_45500), Q6_45495, ({ const Value t83728 = global(NM(14), SITE(52317)); ({ Arr* t83729 = array(1); spread(t83729, xs_45496); const Value t83729r = invoke(t83728, NM(134), SITE(52318), t83729->a, uint32_t(t83729->n)); keep(t83729); t83729r; }); }), ({ const Value t83730 = global(NM(14), SITE(52319)); ({ Arr* t83731 = array(1); spread(t83731, ys_45497); const Value t83731r = invoke(t83730, NM(134), SITE(52320), t83731->a, uint32_t(t83731->n)); keep(t83731); t83731r; }); }), Value(w_45498), Value(h4_45499)}));
}
}
} }
Value b_45485 = best2_45484; double flip4_45486 = (({ Value t83732 = element(element(get(b_45485, NM(1262), SITE(52321)), 0.0), 0.0); less(t83732, element(element(get(b_45485, NM(1262), SITE(52322)), n3_45478), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45487 = ({ const Value t83733 = get(b_45485, NM(1262), SITE(52323)); ({ const Value t83734[] = {Value(function(w5523, "", 1, {Value(flip4_45486), b_45485}, 2))}; invoke(t83733, NM(16), SITE(52324), t83734, uint32_t(1)); }); }); Value H7_45488 = ({ const Value t83735 = global(NM(122), SITE(52325)); ({ const Value t83736[] = {({ const Value t83737 = get(c2_45477, NM(515), SITE(52326)); ({ const Value t83738[] = {get(c2_45477, NM(103), SITE(52327)), ({ Value t83739 = get(c2_45477, NM(103), SITE(52328)); add(t83739, get(c2_45477, NM(85), SITE(52329))); }), Value(48.0)}; invoke(t83737, NM(657), SITE(52330), t83738, uint32_t(3)); }); })}; invoke(t83735, NM(123), SITE(52331), t83736, uint32_t(1)); }); });
return made(SHAPE(824), {pts3_45487, H7_45488});
}
// function 171713
Value w5549(const Call& c) { (void)c;     Value l_45654 = c[0]; 
return get(l_45654, NM(1146), SITE(52609));
}
// function 173403
Value w5720(const Call& c) { (void)c;   const Value speedOf_46251 = c.fn->held_()[0]; const Value c2_46270 = c.fn->held_()[1]; const Value D11_46228 = c.fn->held_()[2];  Value g_46271 = c[0]; 
return Value(({ Value t85352 = f5718(c2_46270, D11_46228); less(t85352, get(g_46271, NM(428), SITE(53957)), 0); }));
}
// finish 174623
Value f5863(Value s2_46776, Value car3_46777, Value what_46778, Value chance_46779, Value who3_46780) { Globals& G = *now_; 
Value c2_46781 = ({ Value t86951 = G.CARS6_5767; element(t86951, get(car3_46777, NM(532), SITE(55360))); }); Value f3_46782 = element(G.FAULTS_5789, what_46778); Value bad_46783 = ({ const Value t86952[] = {s2_46776, chance_46779}; call(G.hit_5763, undefined, t86952, uint32_t(2)); }); double top3_46784 = (truthy(bad_46783) ? 80.0 : 97.0);
Value t_46785 = TX(2);
Value g_46786 = ({ const Value t86958 = ({ Value t86954; t86954 = ({ const Value t86957 = ({ const Value t86955 = get(car3_46777, NM(2147), SITE(55361)); ({ const Value t86956[] = {Value(function(w5864, "", 1, {what_46778}, 2))}; invoke(t86955, NM(208), SITE(55362), t86956, uint32_t(1)); }); }); if (t86957.none()) goto L86953; get(t86957, NM(127), SITE(55363)); }); L86953: t86954; }); !t86958.none() ? t86958 : Value(1.0); });
if (truthy(({ const Value t86959 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t86960[] = {what_46778}; invoke(t86959, NM(443), SITE(55364), t86960, uint32_t(1)); }); }))) {
(void)({ const double t86961 = 0.0; set(car3_46777, NM(328), Value(t86961), SITE(55365)); t86961; });
}

if (truthy(f3_46782)) {
{
(void)({ const Value t86964 = ({ const Value t86962 = get(car3_46777, NM(2147), SITE(55366)); ({ const Value t86963[] = {Value(function(w5867, "", 1, {what_46778}, 2))}; invoke(t86962, NM(70), SITE(55367), t86963, uint32_t(1)); }); }); set(car3_46777, NM(2147), t86964, SITE(55368)); t86964; });
if (equal(what_46778, TX(3025))) {
(void)({ const double t86965 = top3_46784; set(car3_46777, NM(2152), Value(t86965), SITE(55369)); t86965; });
}
if (equal(what_46778, TX(1676))) {
(void)({ const double t86966 = top3_46784; set(car3_46777, NM(2154), Value(t86966), SITE(55370)); t86966; });
}
if (equal(what_46778, TX(3357))) {
(void)({ const double t86968 = Jround(({ Value t86967 = get(car3_46777, NM(2001), SITE(55371)); Jmax(num(t86967), (44.0 + (18.0 * num(g_46786)))); })); set(car3_46777, NM(2001), Value(t86968), SITE(55372)); t86968; });
}
(void)(t_46785 = glue({get(({ const Value t86969[] = {what_46778, get(car3_46777, NM(532), SITE(55373))}; call(G.faultOf_5799, undefined, t86969, uint32_t(2)); }), NM(91), SITE(55374)), TX(3529)}));
}
}
if (equal(what_46778, TX(3528))) {
{
(void)f5865(TX(3028), car3_46777);
(void)({ const double t86971 = Jround(({ Value t86970 = get(car3_46777, NM(2001), SITE(55375)); Jmax(num(t86970), (truthy(bad_46783) ? 66.0 : 80.0)); })); set(car3_46777, NM(2001), Value(t86971), SITE(55376)); t86971; });
if (!equal(get(c2_46781, NM(83), SITE(55377)), TX(1617))) {
(void)({ const double t86972 = Jmax(0.0, Jmin(num(get(car3_46777, NM(1628), SITE(55378))), 550.0)); set(car3_46777, NM(1628), Value(t86972), SITE(55379)); t86972; });
}
(void)(t_46785 = (equal(get(c2_46781, NM(83), SITE(55380)), TX(1617)) ? TX(3530) : TX(3531)));
}
}
if (equal(what_46778, TX(3519))) {
{
(void)f5865(TX(3028), car3_46777);
(void)({ const double t86973 = (truthy(bad_46783) ? 88.0 : 100.0); set(car3_46777, NM(2001), Value(t86973), SITE(55381)); t86973; });
(void)({ const double t86974 = (equal(get(c2_46781, NM(83), SITE(55382)), TX(1617)) ? 9999.0 : 0.0); set(car3_46777, NM(1628), Value(t86974), SITE(55383)); t86974; });
(void)({ const Value t86975 = null; set(car3_46777, NM(845), t86975, SITE(55384)); t86975; });
(void)(t_46785 = (equal(get(c2_46781, NM(83), SITE(55386)), TX(1617)) ? TX(3532) : glue({TX(3533), ({ const Value t86976[] = {get(car3_46777, NM(532), SITE(55385)), TX(3534), TX(3535)}; call(G.by2_5784, undefined, t86976, uint32_t(3)); }), TX(2884)})));
}
}
if (equal(what_46778, TX(3518))) {
{
(void)f5865(TX(3028), car3_46777);
(void)eraseName(car3_46777, NM(288));
(void)({ const Value t86977 = null; set(car3_46777, NM(845), t86977, SITE(55387)); t86977; });
(void)({ const double t86979 = Jround(num(({ const Value t86978[] = {s2_46776, Value(42.0), Value(78.0)}; call(G.between5_5762, undefined, t86978, uint32_t(3)); }))); set(car3_46777, NM(2001), Value(t86979), SITE(55388)); t86979; });
(void)({ const double t86980 = 9999.0; set(car3_46777, NM(1628), Value(t86980), SITE(55389)); t86980; });
if (truthy(({ const Value t86981[] = {s2_46776, Value(0.3)}; call(G.hit_5763, undefined, t86981, uint32_t(2)); }))) {
(void)({ const Value t86982 = get(car3_46777, NM(2147), SITE(55390)); ({ const Value t86983[] = {made(SHAPE(838), {({ const Value t86984[] = {s2_46776, (truthy(({ const Value t86985 = get(get(G.FAULTS_5789, NM(155), SITE(55391)), NM(382), SITE(55392)); ({ const Value t86986[] = {({ const Value t86987[] = {get(car3_46777, NM(532), SITE(55393))}; call(G.engineOf_128, undefined, t86987, uint32_t(1)); })}; invoke(t86985, NM(443), SITE(55394), t86986, uint32_t(1)); }); })) ? listed({TX(3536), TX(3357)}) : listed({TX(3537), TX(3538), TX(1214), TX(3357)}))}; call(G.pick4_5761, undefined, t86984, uint32_t(2)); }), Value(false)})}; invoke(t86982, NM(2), SITE(55395), t86983, uint32_t(1)); }); });
}
if (truthy(({ const Value t86988[] = {car3_46777, TX(3357)}; call(G.has8_5838, undefined, t86988, uint32_t(2)); }))) {
(void)({ const double t86989 = Jmin(num(get(car3_46777, NM(2001), SITE(55396))), 40.0); set(car3_46777, NM(2001), Value(t86989), SITE(55397)); t86989; });
}
(void)(t_46785 = TX(3539));
}
}
if (equal(what_46778, TX(178))) {
{
(void)f5865(TX(178), car3_46777);
(void)({ const double t86990 = top3_46784; set(car3_46777, NM(2008), Value(t86990), SITE(55398)); t86990; });
(void)(t_46785 = TX(3540));
}
}
if (equal(what_46778, TX(3007))) {
{
(void)f5865(TX(3183), car3_46777);
(void)({ const double t86991 = top3_46784; set(car3_46777, NM(2152), Value(t86991), SITE(55399)); t86991; });
(void)(t_46785 = TX(3541));
}
}
if (equal(what_46778, TX(2876))) {
{
(void)f5865(TX(3029), car3_46777);
(void)({ const double t86992 = top3_46784; set(car3_46777, NM(2154), Value(t86992), SITE(55400)); t86992; });
(void)(t_46785 = TX(3542));
}
}
if (equal(what_46778, TX(120))) {
{
(void)({ const double t86995 = ({ Value t86994 = get(car3_46777, NM(6), SITE(55401)); Jmax(num(t86994), (truthy(({ const bool t86993 = equal(who3_46780, TX(3159)); t86993 ? Value(t86993) : bad_46783; })) ? 78.0 : 92.0)); }); set(car3_46777, NM(6), Value(t86995), SITE(55402)); t86995; });
(void)({ const Value t86998 = ({ const Value t86996 = get(car3_46777, NM(2147), SITE(55403)); ({ const Value t86997[] = {Value(function(w5868, "", 1, {}, 2))}; invoke(t86996, NM(70), SITE(55404), t86997, uint32_t(1)); }); }); set(car3_46777, NM(2147), t86998, SITE(55405)); t86998; });
(void)(t_46785 = TX(3543));
}
}
if (truthy(({ const Value t86999 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t87000[] = {what_46778}; invoke(t86999, NM(443), SITE(55406), t87000, uint32_t(1)); }); }))) {
(void)({ const double t87001 = (equal(who3_46780, TX(3161)) ? 0.8 : ((equal(who3_46780, TX(3155)) && less(get(s2_46776, NM(260), SITE(55407)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46777, NM(2153), Value(t87001), SITE(55408)); t87001; });
}
if (truthy(bad_46783)) {
(void)({ const Value t87002 = get(car3_46777, NM(2147), SITE(55409)); ({ const Value t87003[] = {made(SHAPE(838), {TX(3544), Value(false)})}; invoke(t87002, NM(2), SITE(55410), t87003, uint32_t(1)); }); });
}
(void)({ const Value t87004[] = {s2_46776, who3_46780, get(car3_46777, NM(532), SITE(55411)), get(({ const Value t87005[] = {what_46778, get(car3_46777, NM(532), SITE(55412))}; call(G.jobOf_5800, undefined, t87005, uint32_t(2)); }), NM(91), SITE(55413)), ({ const Value t87006 = element(G.BENCH3_5939, what_46778); truthy(t87006) ? t87006 : listed({TX(3545)}); }), Value((5.0 + (3.0 * num(({ const Value t87007 = listed({TX(3519), TX(3518), TX(178), TX(120)}); ({ const Value t87008[] = {what_46778}; invoke(t87007, NM(443), SITE(55414), t87008, uint32_t(1)); }); }))))), bad_46783}; call(G.show3_5940, undefined, t87004, uint32_t(7)); });
return t_46785;
}
// simOf 175826
Value f5909(Value s2_46925, Value car3_46926) { Globals& G = *now_; 
Value c2_46927 = ({ Value t87540 = G.CARS6_5767; element(t87540, get(car3_46926, NM(532), SITE(55939))); }); Value t_46928 = ({ Value t87541 = G.TYRES2_5786; element(t87541, get(get(car3_46926, NM(1845), SITE(55940)), NM(83), SITE(55941))); }); Value o_46929 = ({ Value t87546 = G.TYRES2_5786; element(t87546, ({ const Value t87545 = ({ Value t87543; t87543 = ({ const Value t87544 = c2_46927; if (t87544.none()) goto L87542; get(t87544, NM(459), SITE(55942)); }); L87542: t87543; }); truthy(t87545) ? t87545 : TX(3358); })); }); Value f3_46930 = get(car3_46926, NM(2147), SITE(55943));
return made(SHAPE(955), {get(car3_46926, NM(532), SITE(55944)), ({ const Value t87547[] = {get(car3_46926, NM(532), SITE(55945)), ({ const Value t87554 = ({ const Value t87551 = get(car3_46926, NM(2182), SITE(55946)); truthy(t87551) ? t87551 : ({ Value t87549; t87549 = ({ const Value t87550 = get(s2_46925, NM(2255), SITE(55947)); if (t87550.none()) goto L87548; get(t87550, NM(87), SITE(55948)); }); L87548: t87549; }); }); truthy(t87554) ? t87554 : Value(!truthy(({ const Value t87552 = get(s2_46925, NM(1516), SITE(55949)); ({ const Value t87553[] = {Value(function(w5910, "", 1, {car3_46926}, 2))}; invoke(t87552, NM(73), SITE(55950), t87553, uint32_t(1)); }); }))); })}; call(G.ours2_5776, undefined, t87547, uint32_t(2)); }), ({ const Value t87555[] = {car3_46926}; call(G.coatOf2_5846, undefined, t87555, uint32_t(1)); }), ({ const Value t87556[] = {car3_46926}; call(G.hornOf_5884, undefined, t87556, uint32_t(1)); }), ({ const Value t87557 = get(car3_46926, NM(685), SITE(55951)); !t87557.none() ? t87557 : null; }), Value(Jround(num(get(car3_46926, NM(2001), SITE(55952))))), Value(Jround(num(get(car3_46926, NM(2008), SITE(55953))))), Value((less(get(car3_46926, NM(2154), SITE(55954)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46926, NM(1845), SITE(55955)), NM(12), SITE(55956))))), Value(Jround(num(get(car3_46926, NM(2152), SITE(55957))))), ({ const Value t87558[] = {Value(({ double t87566 = ({ double t87561 = (1.0 - (0.06 * (1.0 - (num(get(car3_46926, NM(2001), SITE(55958))) / 100.0)))); (t87561 * num(({ const Value t87559 = f3_46930; ({ const Value t87560[] = {Value(function(w5911, "", 2, {}, 2)), Value(1.0)}; invoke(t87559, NM(132), SITE(55959), t87560, uint32_t(2)); }); }))); }); (t87566 / Jpow(({ Value t87565 = ({ const Value t87562[] = {car3_46926}; call(G.mixPace_5851, undefined, t87562, uint32_t(1)); }); (num(t87565) * (1.0 - ({ double t87564 = G.TRIM2_5891; (t87564 * num(({ const Value t87563 = get(car3_46926, NM(328), SITE(55960)); truthy(t87563) ? t87563 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5754, undefined, t87558, uint32_t(1)); }), Value((truthy(({ const Value t87567[] = {car3_46926, TX(3033)}; call(G.has8_5838, undefined, t87567, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46926, NM(2152), SITE(55961)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46926, NM(845), SITE(55966))) ? (truthy(get(get(car3_46926, NM(845), SITE(55964)), NM(1336), SITE(55965))) ? get(get(car3_46926, NM(845), SITE(55962)), NM(152), SITE(55963)) : TX(3644)) : TX(3645)), ({ const Value t87568[] = {Value(({ double t87571 = ({ double t87570 = ({ Value t87569 = get(t_46928, NM(183), SITE(55967)); (num(t87569) / num(get(o_46929, NM(183), SITE(55968)))); }); (t87570 * (less(get(get(car3_46926, NM(1845), SITE(55969)), NM(12), SITE(55970)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87571 * (truthy(get(get(car3_46926, NM(815), SITE(55971)), NM(62), SITE(55972))) ? 1.06 : 1.0)); }))}; call(G.r3_5754, undefined, t87568, uint32_t(1)); }), Value((less(get(get(car3_46926, NM(1845), SITE(55973)), NM(12), SITE(55974)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87580 = get(get(car3_46926, NM(1845), SITE(55978)), NM(83), SITE(55979)); equal(t87580, ({ const Value t87579 = ({ Value t87577; t87577 = ({ const Value t87578 = c2_46927; if (t87578.none()) goto L87576; get(t87578, NM(459), SITE(55980)); }); L87576: t87577; }); truthy(t87579) ? t87579 : TX(3358); })); }) ? Value(0.0) : ({ Value t87575 = made(SHAPE(956), {Value((equal(({ Value t87573; t87573 = ({ const Value t87574 = c2_46927; if (t87574.none()) goto L87572; get(t87574, NM(459), SITE(55975)); }); L87572: t87573; }), TX(590)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87575, get(get(car3_46926, NM(1845), SITE(55976)), NM(83), SITE(55977))); })), Value((truthy(get(get(car3_46926, NM(815), SITE(55981)), NM(62), SITE(55982))) ? 1.2 : 1.0)), ({ const Value t87581[] = {Value(({ double t87583 = ({ Value t87582 = get(t_46928, NM(13), SITE(55983)); (num(t87582) / num(get(o_46929, NM(13), SITE(55984)))); }); (t87583 * (truthy(get(get(car3_46926, NM(815), SITE(55985)), NM(62), SITE(55986))) ? 0.98 : 1.0)); }))}; call(G.r3_5754, undefined, t87581, uint32_t(1)); }), get(t_46928, NM(743), SITE(55987)), ({ const Value t87584 = f3_46930; ({ const Value t87585[] = {Value(function(w5912, "", 1, {}, 2))}; invoke(t87584, NM(16), SITE(55988), t87585, uint32_t(1)); }); }), ({ const Value t87586[] = {car3_46926}; call(G.setting_5853, undefined, t87586, uint32_t(1)); }), ({ Obj* t87587 = object(4); t87587->put(NM(2304), Value(0.0)); t87587->put(NM(2070), Value(1.0)); copyInto(t87587, get(car3_46926, NM(76), SITE(55989))); copyInto(t87587, (less(get(car3_46926, NM(924), SITE(55990)), Value(0.0), 1) ? Value(object()) : made(SHAPE(957), {Value(0.0)}))); Value{t87587}; }), ({ Value t87588 = made(SHAPE(958), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87588, get(get(car3_46926, NM(1845), SITE(55991)), NM(83), SITE(55992))); }), made(SHAPE(959), {Value((truthy(({ const Value t87589[] = {car3_46926, TX(3357)}; call(G.has8_5838, undefined, t87589, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46926, NM(2001), SITE(55993)))) : Jround(num(get(car3_46926, NM(2001), SITE(55994))))))}), ({ const Value t87590[] = {car3_46926}; call(G.tuneLimits_5982, undefined, t87590, uint32_t(1)); })});
}
Value w5909(const Call& c) { (void)c;  return Value(f5909(c[0], c[1])); }
// wearRun 176002
Value f5921(Value s2_46974, Value e_46975, Value car3_46976, Value res_46977, Value start3_46978, Value notes_46979) { Globals& G = *now_; 
Value c2_46980 = ({ const Value t87842 = ({ Value t87841 = G.CARS6_5767; element(t87841, get(car3_46976, NM(532), SITE(56317))); }); truthy(t87842) ? t87842 : made(SHAPE(969), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46981 = ({ double t87851 = ({ double t87850 = ({ double t87848 = Jpow(({ Value t87846 = ({ Value t87844 = get(({ Value t87843 = G.T5_5772; element(t87843, get(car3_46976, NM(532), SITE(56318))); }), NM(2022), SITE(56319)); element(t87844, get(e_46975, NM(1458), SITE(56320))); }); (num(t87846) / num(element(get(({ Value t87845 = G.T5_5772; element(t87845, get(car3_46976, NM(532), SITE(56321))); }), NM(2022), SITE(56322)), 2.0))); }), 0.7); (t87848 * num(({ Value t87847 = G.LEVELWEAR_5807; element(t87847, get(s2_46974, NM(677), SITE(56323))); }))); }); (t87850 * num(({ const Value t87849[] = {car3_46976}; call(G.spare3_5892, undefined, t87849, uint32_t(1)); }))); }); (t87851 * (truthy(get(e_46975, NM(2074), SITE(56324))) ? 0.8 : 1.0)); }); Value ty_46982 = ({ Value t87852 = G.TYRES2_5786; element(t87852, get(get(car3_46976, NM(1845), SITE(56325)), NM(83), SITE(56326))); }); Value out10_46984 = made(SHAPE(970), {Value(false), TX(2)}); double newEng_46985 = (less(get(car3_46976, NM(1628), SITE(56327)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46986 = f5922(TX(1567), get(res_46977, NM(2001), SITE(56328)), start3_46978); double dB_46987 = f5922(TX(3006), get(res_46977, NM(2008), SITE(56329)), start3_46978); double dT_46988 = f5922(TX(3303), get(res_46977, NM(1845), SITE(56330)), start3_46978);
(void)({ const double t87862 = Jmax(0.0, ({ double t87861 = (num(get(car3_46976, NM(2001), SITE(56331))) - dE_46986); (t87861 - ({ double t87860 = (({ double t87858 = ({ double t87856 = ({ double t87854 = (num(get(c2_46980, NM(785), SITE(56332))) * k_46981); (t87854 * num(({ const Value t87853[] = {car3_46976, TX(3028)}; call(G.wearOf_5839, undefined, t87853, uint32_t(2)); }))); }); (t87856 * num(({ const Value t87855[] = {car3_46976}; call(G.mixWear_5852, undefined, t87855, uint32_t(1)); }))); }); (t87858 * num(({ const Value t87857 = get(car3_46976, NM(2153), SITE(56333)); truthy(t87857) ? t87857 : Value(1.0); }))); }) * newEng_46985); (t87860 * (truthy(({ const Value t87859 = get(e_46975, NM(1445), SITE(56334)); !truthy(t87859) ? t87859 : Value(!truthy(get(e_46975, NM(2355), SITE(56335)))); })) ? 1.5 : 1.0)); })); })); set(car3_46976, NM(2001), Value(t87862), SITE(56336)); t87862; });
(void)({ const double t87866 = Jmax(0.0, ({ double t87865 = (num(get(car3_46976, NM(2008), SITE(56337))) - dB_46987); (t87865 - ({ double t87864 = ((0.38 * k_46981) * num(get(ty_46982, NM(2379), SITE(56338)))); (t87864 * num(({ const Value t87863[] = {car3_46976, TX(178)}; call(G.wearOf_5839, undefined, t87863, uint32_t(2)); }))); })); })); set(car3_46976, NM(2008), Value(t87866), SITE(56339)); t87866; });
(void)({ const double t87868 = Jmax(0.0, ({ Value t87867 = get(car3_46976, NM(2152), SITE(56340)); (num(t87867) - ((0.85 * k_46981) * num(get(ty_46982, NM(2379), SITE(56341))))); })); set(car3_46976, NM(2152), Value(t87868), SITE(56342)); t87868; });
if (truthy(get(c2_46980, NM(2151), SITE(56343)))) {
(void)({ const double t87869 = Jmax(0.0, (num(get(car3_46976, NM(2154), SITE(56344))) - (0.35 * k_46981))); set(car3_46976, NM(2154), Value(t87869), SITE(56345)); t87869; });
}
if (truthy(get(res_46977, NM(2154), SITE(56346)))) {
(void)({ const double t87870 = 0.0; set(car3_46976, NM(2154), Value(t87870), SITE(56347)); t87870; });
}
(void)({ Value t87873 = get(car3_46976, NM(1845), SITE(56352)); ({ const double t87872 = (truthy(get(res_46977, NM(2260), SITE(56351))) ? 0.0 : Jmax(0.0, ({ Value t87871 = get(get(car3_46976, NM(1845), SITE(56348)), NM(12), SITE(56349)); (num(t87871) - Jmax((dT_46988 * 0.5), (100.0 / num(get(ty_46982, NM(1093), SITE(56350)))))); }))); set(t87873, NM(12), Value(t87872), SITE(56353)); t87872; }); });
if (less(get(res_46977, NM(2304), SITE(56354)), Value(0.0), 1)) {
{
(void)({ const double t87877 = Jmax(0.0, num(({ const Value t87874[] = {Value(({ Value t87876 = ({ const Value t87875 = get(car3_46976, NM(924), SITE(56355)); truthy(t87875) ? t87875 : Value(0.0); }); (num(t87876) - (num(get(res_46977, NM(2304), SITE(56356))) / 0.3)); }))}; call(G.r2_5753, undefined, t87874, uint32_t(1)); }))); set(car3_46976, NM(924), Value(t87877), SITE(56357)); t87877; });
(void)({ const bool t87878 = true; set(e_46975, NM(2380), Value(t87878), SITE(56358)); t87878; });
}
}
if (less(get(car3_46976, NM(1628), SITE(56359)), Value(800.0), 0)) {
(void)({ const bool t87879 = true; set(car3_46976, NM(2381), Value(t87879), SITE(56360)); t87879; });
}
if (((dE_46986 > 4.0) && !truthy(get(car3_46976, NM(2161), SITE(56361))))) {
{
(void)({ const Value t87880 = notes_46979; ({ const Value t87881[] = {TX(3662)}; invoke(t87880, NM(2), SITE(56362), t87881, uint32_t(1)); }); });
}
}
if (((dB_46987 > 4.0) && !truthy(get(car3_46976, NM(2161), SITE(56363))))) {
(void)({ const Value t87882 = notes_46979; ({ const Value t87883[] = {TX(3663)}; invoke(t87882, NM(2), SITE(56364), t87883, uint32_t(1)); }); });
}
if (truthy(({ const bool t87885 = (less(get(car3_46976, NM(2001), SITE(56365)), Value(0.0), 1) && less(get(car3_46976, NM(2001), SITE(56366)), Value(22.0), 0)); !t87885 ? Value(t87885) : ({ const Value t87884[] = {s2_46974, Value(((22.0 - num(get(car3_46976, NM(2001), SITE(56367)))) / 130.0))}; call(G.hit_5763, undefined, t87884, uint32_t(2)); }); }))) {
(void)({ const double t87886 = 0.0; set(car3_46976, NM(2001), Value(t87886), SITE(56368)); t87886; });
}
if (truthy(get(car3_46976, NM(2161), SITE(56369)))) {
{
Value t_46991 = ({ const Value t87887 = G.W8_6022; ({ const Value t87888[] = {s2_46974, car3_46976, TX(52)}; invoke(t87887, NM(2139), SITE(56370), t87888, uint32_t(3)); }); });
(void)({ const Value t87892 = glue({TX(3641), ({ const Value t87891 = get(({ Value t87889 = G.DOOMED_131; element(t87889, get(car3_46976, NM(2161), SITE(56371))); }), NM(1946), SITE(56372)); truthy(t87891) ? t87891 : get(({ Value t87890 = G.DOOMED_131; element(t87890, get(car3_46976, NM(2161), SITE(56373))); }), NM(225), SITE(56374)); }), TX(3664)}); set(out10_46984, NM(2373), t87892, SITE(56375)); t87892; });
(void)({ const bool t87893 = true; set(out10_46984, NM(1124), Value(t87893), SITE(56376)); t87893; });
(void)({ const Value t87894 = notes_46979; ({ const Value t87895[] = {t_46991}; invoke(t87894, NM(2), SITE(56377), t87895, uint32_t(1)); }); });
return out10_46984;
}
}
{
Value t_46992 = ({ const Value t87896 = G.W8_6022; ({ const Value t87897[] = {s2_46974, car3_46976}; invoke(t87896, NM(446), SITE(56378), t87897, uint32_t(2)); }); });
if (truthy(t_46992)) {
(void)({ const Value t87898 = notes_46979; ({ const Value t87899[] = {t_46992}; invoke(t87898, NM(2), SITE(56379), t87899, uint32_t(1)); }); });
}
}
for (Walk t87900(listed({listed({TX(1567), TX(1567), listed({TX(3665), TX(3666), TX(3667)})}), listed({TX(3006), TX(3006), listed({TX(3668), TX(3669)})}), listed({TX(3007), TX(3007), listed({TX(3670), TX(3671)})})})); t87900.next();) { const Value t87901 = listOf(t87900.now()); Value f3_46993 = element(t87901, 0.0); Value name_46994 = element(t87901, 1.0); Value what_46995 = element(t87901, 2.0);
if ((less(element(car3_46976, f3_46993), Value(0.0), 2) && !truthy(get(out10_46984, NM(2373), SITE(56380))))) {
{
(void)({ const Value t87902 = glue({TX(3641), name_46994, TX(3664)}); set(out10_46984, NM(2373), t87902, SITE(56381)); t87902; });
(void)({ const bool t87903 = true; set(out10_46984, NM(1124), Value(t87903), SITE(56382)); t87903; });
(void)({ const Value t87904 = notes_46979; ({ const Value t87905[] = {({ const Value t87906[] = {s2_46974, add(TX(3672), f3_46993), what_46995}; call(G.say3_5765, undefined, t87906, uint32_t(3)); })}; invoke(t87904, NM(2), SITE(56383), t87905, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46976, NM(2001), SITE(56384)), Value(0.0), 1) && less(get(car3_46976, NM(2001), SITE(56385)), Value(15.0), 0)) && !truthy(get(car3_46976, NM(1529), SITE(56386))))) {
{
(void)({ const bool t87907 = true; set(car3_46976, NM(1529), Value(t87907), SITE(56387)); t87907; });
(void)({ const Value t87908 = notes_46979; ({ const Value t87909[] = {TX(3673)}; invoke(t87908, NM(2), SITE(56388), t87909, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87911 = ({ const bool t87910 = less(get(car3_46976, NM(2154), SITE(56389)), Value(0.0), 2); !t87910 ? Value(t87910) : get(c2_46980, NM(2151), SITE(56390)); }); !truthy(t87911) ? t87911 : Value(!truthy(get(car3_46976, NM(2382), SITE(56391)))); }))) {
{
(void)({ const bool t87912 = true; set(car3_46976, NM(2382), Value(t87912), SITE(56392)); t87912; });
(void)({ const Value t87913 = notes_46979; ({ const Value t87914[] = {TX(3674)}; invoke(t87913, NM(2), SITE(56393), t87914, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87915 = get(c2_46980, NM(2151), SITE(56394)); !truthy(t87915) ? t87915 : Value(less(get(car3_46976, NM(2154), SITE(56395)), Value(0.0), 1)); }))) {
(void)({ const bool t87916 = false; set(car3_46976, NM(2382), Value(t87916), SITE(56396)); t87916; });
}
if (less(get(car3_46976, NM(2001), SITE(56397)), Value(30.0), 1)) {
(void)({ const bool t87917 = false; set(car3_46976, NM(1529), Value(t87917), SITE(56398)); t87917; });
}
if (less(get(res_46977, NM(2210), SITE(56399)), Value(0.0), 1)) {
{
(void)({ const bool t87918 = true; set(out10_46984, NM(1124), Value(t87918), SITE(56400)); t87918; });
Value l_46996 = Value(array());
(void)f5924(s2_46974, e_46975, car3_46976, num(get(res_46977, NM(2210), SITE(56401))), l_46996, out10_46984);
if (truthy(get(out10_46984, NM(2372), SITE(56402)))) {
(void)({ const double t87919 = 0.0; set(notes_46979, NM(82), Value(t87919), SITE(56403)); t87919; });
}
(void)({ const Value t87920 = l_46996; ({ const Value t87921[] = {glue({TX(3675), Value(Jround(num(get(res_46977, NM(2210), SITE(56404))))), TX(3676)})}; invoke(t87920, NM(1190), SITE(56405), t87921, uint32_t(1)); }); });
(void)({ const Value t87924 = made(SHAPE(971), {Value(Jround(num(get(res_46977, NM(2210), SITE(56406))))), Value(!!truthy(get(out10_46984, NM(2373), SITE(56407)))), ({ const Value t87922 = l_46996; ({ const Value t87923[] = {TX(67)}; invoke(t87922, NM(17), SITE(56408), t87923, uint32_t(1)); }); })}); set(e_46975, NM(2210), t87924, SITE(56409)); t87924; });
(void)({ const Value t87925 = notes_46979; ({ Arr* t87926 = array(1); spread(t87926, l_46996); const Value t87926r = invoke(t87925, NM(1190), SITE(56410), t87926->a, uint32_t(t87926->n)); keep(t87926); t87926r; }); });
}
}
return out10_46984;
}
// function 176415
Value w5952(const Call& c) { Globals& G = *now_; (void)c;     Value p_47129 = c[0]; 
return (equal(get(p_47129, NM(1145), SITE(57095)), Value(1.0)) ? glue({get(({ Value t88583 = G.CLASSES_5803; element(t88583, get(p_47129, NM(2310), SITE(57087))); }), NM(91), SITE(57088)), TX(3903), get(p_47129, NM(2289), SITE(57089)), TX(3904)}) : glue({({ const Value t88584[] = {({ const Value t88585[] = {get(p_47129, NM(1145), SITE(57090))}; call(G.nth_5988, undefined, t88585, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88584, uint32_t(1)); }), TX(3788), get(({ Value t88586 = G.CLASSES_5803; element(t88586, get(p_47129, NM(2310), SITE(57091))); }), NM(91), SITE(57092)), TX(3905), get(p_47129, NM(2289), SITE(57093)), TX(3906), get(p_47129, NM(177), SITE(57094)), TX(3907)}));
}
// function 176583
Value w5980(const Call& c) { Globals& G = *now_; (void)c;     Value i_47199 = c[0]; 
return element(get(element(G.T5_5772, i_47199), NM(2022), SITE(57404)), 2.0);
}
// floor9 177346
Value f6018(Value c2_47287, double h4_47288, Value p2_47276, double x02_47270, double y02_47271, double W9_47268) { if (missing(h4_47288)) h4_47288 = 0.062; 
return ({ const Value t89259 = p2_47276; ({ const Value t89260[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(h4_47288), c2_47287, Value(0.0)}; invoke(t89259, NM(61), SITE(57661), t89260, uint32_t(6)); }); });
}
// function 177746
Value w6067(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47488 = c[0]; 
return ({ const Value t89621[] = {p2_47488, made(SHAPE(999), {get(s2_47420, NM(2415), SITE(57868))})}; call(G.drum_2468, undefined, t89621, uint32_t(2)); });
}
// planks 177834
Value f6092(Value p_47544, Value P15_47545, Value open11_47546) { 
const Value t89756 = listOf(get(P15_47545, NM(621), SITE(57933))); Value a2_47547 = element(t89756, 0.0); Value b_47548 = element(t89756, 1.0); double L5_47549 = (num(b_47548) - num(a2_47547)); double n3_47550 = 11.0; double w_47551 = (L5_47549 / n3_47550);
{ double i_47552 = 0.0;
for (; (i_47552 < n3_47550); (i_47552 = (i_47552 + 1.0))) {
if (!truthy(open11_47546)) {
(void)({ const Value t89758 = p_47544; ({ const Value t89759[] = {Value(((i_47552 * w_47551) + 0.006)), Value((-0.055)), Value((w_47551 - 0.012)), Value(0.052), ({ Value t89760 = listed({TX(4196), TX(4145), TX(4197)}); element(t89760, Jmod(i_47552, 3.0)); })}; invoke(t89758, NM(61), SITE(57934), t89759, uint32_t(5)); }); });
}
} }
(void)({ const Value t89761 = p_47544; ({ const Value t89762[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1843)}; invoke(t89761, NM(61), SITE(57935), t89762, uint32_t(5)); }); });
(void)({ const Value t89763 = p_47544; ({ const Value t89764[] = {Value(L5_47549), Value((-0.06)), Value(0.05), Value(0.06), TX(1843)}; invoke(t89763, NM(61), SITE(57936), t89764, uint32_t(5)); }); });
return undefined;
}
Value w6092(const Call& c) { (void)c;  return Value(f6092(c[0], c[1], c[2])); }
// function 179117
Value w6182(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47912 = c[0]; 
(void)({ const Value t90555 = p2_47912; ({ const Value t90556[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4340)}; invoke(t90555, NM(61), SITE(58432), t90556, uint32_t(5)); }); });
(void)({ const Value t90557 = G.HAM_6136; ({ const Value t90558[] = {Value(function(w6183, "", 2, {p2_47912}, 2))}; invoke(t90557, NM(21), SITE(58433), t90558, uint32_t(1)); }); });
return undefined;
}
// function 181370
Value w6358(const Call& c) { Globals& G = *now_; (void)c;     Value i_48462 = c[0]; 
return listed({Value((std::cos(((num(i_48462) * num(G.TAU76_6240)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48462) * num(G.TAU76_6240)) / 6.0)) * 0.024))});
}
// function 181879
Value w6375(const Call& c) { (void)c;   const Value t_48506 = c.fn->held_()[0]; const Value X_48502 = c.fn->held_()[1]; const Value u_48507 = c.fn->held_()[2];  Value p_48511 = c[0]; 
if (less(t_48506, Value(10.6), 1)) {
(void)({ const Value t92408 = p_48511; ({ const Value t92409[] = {add(X_48502, Value(1.62)), Value(0.0), Value(function(w6376, "", 1, {}, 2))}; invoke(t92408, NM(638), SITE(59389), t92409, uint32_t(3)); }); });
} else {
(void)({ const Value t92410 = p_48511; ({ const Value t92411[] = {X_48502, Value(0.12), Value(function(w6377, "", 1, {u_48507, t_48506}, 2))}; invoke(t92410, NM(638), SITE(59390), t92411, uint32_t(3)); }); });
}
return undefined;
}
// function 181883
Value w6377(const Call& c) { (void)c;   const Value u_48507 = c.fn->held_()[0]; const Value t_48506 = c.fn->held_()[1];  Value p2_48513 = c[0]; 
return f6359(p2_48513, Value(0.74), Value(1.06), u_48507, 1.02, 0.95, t_48506);
}
// fx 182258
Value w6488(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48824 = c.fn->held_()[0]; const double hit3_48818 = num(c.fn->held_()[1]); const Value X_48817 = c.fn->held_()[2];  Value x__48841 = c[0]; Value V5_48842 = c[1]; 
if (less(t_48824, Value((hit3_48818 + 1.4)), 0)) {
{ double n3_48843 = 0.0;
for (; (n3_48843 < 12.0); (n3_48843 = (n3_48843 + 1.0))) {
{
double q2_48844 = ((n3_48843 / 12.0) * hit3_48818); double u_48845 = ((num(t_48824) - q2_48844) / 1.5);
if (((u_48845 > 0.0) && (u_48845 < 1.0))) {
{
(void)({ Value t93007 = ({ const Value t93004 = V5_48842; ({ const Value t93005[] = {Value((num(add(X_48817, Value(f6476(Value(q2_48844), hit3_48818)))) - 0.6))}; invoke(t93004, NM(481), SITE(59802), t93005, uint32_t(1)); }); }); double t93008 = ({ Value t93006 = get(V5_48842, NM(8), SITE(59803)); (num(t93006) - ((0.1 + (u_48845 * 0.8)) * num(get(V5_48842, NM(152), SITE(59804))))); }); double t93009 = ((0.2 + (u_48845 * 0.6)) * num(get(V5_48842, NM(152), SITE(59805)))); Value t93010 = listed({Value(150.0), Value(120.0), Value(86.0)}); f417(x__48841, t93007, Value(t93008), t93009, t93010, Value((0.6 * (1.0 - u_48845))), Value(n3_48843)); });
if (truthy(Jmod(n3_48843, 2.0))) {
{
(void)({ const Value t93011 = G.SPUD__6279; set(x__48841, NM(27), t93011, SITE(59806)); t93011; });
(void)({ const Value t93012 = x__48841; invoke(t93012, NM(119), SITE(59807), nullptr, uint32_t(0)); });
(void)({ const Value t93013 = x__48841; ({ const Value t93014[] = {({ const Value t93015 = V5_48842; ({ const Value t93016[] = {({ Value t93017 = add(add(X_48817, Value(f6476(Value(q2_48844), hit3_48818))), Value((0.3 * u_48845))); add(t93017, Value((0.1 * Jmod(n3_48843, 3.0)))); })}; invoke(t93015, NM(481), SITE(59808), t93016, uint32_t(1)); }); }), Value(({ Value t93019 = get(V5_48842, NM(8), SITE(59809)); (num(t93019) - ({ double t93018 = ((((2.2 * u_48845) - ((2.3 * u_48845) * u_48845)) + 0.1) * (0.7 + (Jmod(n3_48843, 4.0) * 0.2))); (t93018 * num(get(V5_48842, NM(152), SITE(59810)))); })); })), Value((0.05 * num(get(V5_48842, NM(152), SITE(59811))))), Value(0.0), G.TAU76_6240}; invoke(t93013, NM(275), SITE(59812), t93014, uint32_t(5)); }); });
(void)({ const Value t93020 = x__48841; invoke(t93020, NM(204), SITE(59813), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 182835
Value w6616(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49337 = c[0]; 
return ({ const Value t93921[] = {p2_49337, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2453, undefined, t93921, uint32_t(2)); });
}
// look4 182938
Value f6635(Value c2_49407) { Globals& G = *now_; 
const Value t94041 = c2_49407; needObject(t94041); Value G23_49408 = get(t94041, NM(678), SITE(60429)); Value d_49409 = ({ const Value t94042[] = {G23_49408}; call(G.side7_6307, undefined, t94042, uint32_t(1)); }); double mx_49410 = ({ Value t94044 = ({ const Value t94043[] = {G23_49408}; call(G.lean5_6308, undefined, t94043, uint32_t(1)); }); (num(t94044) - (num(d_49409) * 0.05)); }); bool mix_2_49411 = equal(get(c2_49407, NM(1398), SITE(60430)), TX(2559));
return made(SHAPE(1005), {TX(597), listed({Value((mx_49410 - (num(d_49409) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49407, NM(425), SITE(60431)), (mix_2_49411 ? TX(2559) : TX(2584))})}), listed({listed({Value(0.06), TX(4817)}), listed({Value(3.63), TX(4812)})}), Value(function(w6636, "at", 1, {c2_49407, Value(mix_2_49411), Value(mx_49410), d_49409, G23_49408}, 0))});
}
Value w6635(const Call& c) { (void)c;  return Value(f6635(c[0])); }
// edge8 185245
Value f6677(double k_49614, double N8_49612, Box* n3_49608, Value at19_49603, Value mid6_49609, double half6_49610, Value R6_49599, double deep4_49611) { 
Value l_49615 = Value(array());
{ double m3_49616 = 0.0;
for (; (m3_49616 <= N8_49612); (m3_49616 = (m3_49616 + 1.0))) {
{
double u_49617 = (((m3_49616 / N8_49612) * 2.0) - 1.0); double w_49618 = (std::sqrt((1.0 - (u_49617 * u_49617))) * (0.7 + ({ double t94384 = (0.3 * std::sin(({ double t94382 = (m3_49616 * 1.15); (t94382 + (num(n3_49608->v) * 1.7)); }))); (t94384 * std::cos(num(({ double t94383 = (m3_49616 * 0.6); add(Value(t94383), n3_49608->v); })))); })));
(void)({ const Value t94385 = l_49615; ({ const Value t94386[] = {({ const Value t94387[] = {add(mid6_49609, Value(((u_49617 * half6_49610) * ((k_49614 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49599, Value(0.002)), Value(((deep4_49611 * k_49614) * w_49618)))}; call(at19_49603, undefined, t94387, uint32_t(2)); })}; invoke(t94385, NM(2), SITE(60635), t94386, uint32_t(1)); }); });
}
} }
{ double m3_49619 = N8_49612;
for (; (m3_49619 >= 0.0); (void)(m3_49619 = (m3_49619 - 2.0))) {
(void)({ const Value t94389 = l_49615; ({ const Value t94390[] = {({ const Value t94391[] = {add(mid6_49609, Value((((((m3_49619 / N8_49612) * 2.0) - 1.0) * half6_49610) * ((k_49614 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49599) - 0.004))}; call(at19_49603, undefined, t94391, uint32_t(2)); })}; invoke(t94389, NM(2), SITE(60636), t94390, uint32_t(1)); }); });
} }
return l_49615;
}
// function 185289
Value w6682(const Call& c) { (void)c;     Value q2_49635 = c[0]; 
return element(q2_49635, 1.0);
}
// view 185614
Value w6731(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49824 = c.fn->held_()[0]; const Value a2_49826 = c.fn->held_()[1];  Value t_49833 = c[0]; 
return listed({Value((num(add(add(get(G23_49824, NM(394), SITE(61014)), a2_49826), Value(1.4))) / 2.0)), ({ const Value t94814[] = {Value(1.5), Value(1.2), ({ const Value t94815[] = {t_49833, Value(2.0), Value(5.0)}; call(G.S42_6412, undefined, t94815, uint32_t(3)); })}; call(G.mix30_6409, undefined, t94814, uint32_t(3)); }), Value(1.12)});
}
// rebuild 194667
Value f6832() { Globals& G = *now_; 
if (truthy(get(G.tour_7129, NM(2540), SITE(61773)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6810, NM(785), SITE(61774)), get(G.S43_6810, NM(532), SITE(61775)));
(void)({ const Value t95730 = G.store4_5170; ({ const Value t95731[] = {TX(5053), get(G.S43_6810, NM(785), SITE(61776))}; invoke(t95730, NM(76), SITE(61777), t95731, uint32_t(2)); }); });
(void)({ Value t95734 = G.S43_6810; ({ const Value t95733 = ({ const Value t95732 = global(NM(218), SITE(61778)); invoke(t95732, NM(219), SITE(61779), nullptr, uint32_t(0)); }); set(t95734, NM(2546), t95733, SITE(61780)); t95733; }); });
(void)({ const Value t95735 = G.host4_6791; ({ const Value t95736[] = {TX(3519)}; invoke(t95735, NM(2539), SITE(61781), t95736, uint32_t(1)); }); });
return undefined;
}
// function 197114
Value w6877(const Call& c) { Globals& G = *now_; (void)c;     Value b_50384 = c[0]; 
return ({ const bool t96514 = !equal(b_50384, G.body2_6784); !t96514 ? Value(t96514) : ({ const Value t96511 = get(b_50384, NM(18), SITE(62612)); ({ const Value t96512[] = {TX(2613), Value(({ Value t96513 = get(get(b_50384, NM(105), SITE(62613)), NM(2589), SITE(62614)); equal(t96513, get(G.S43_6810, NM(2589), SITE(62615))); }))}; invoke(t96511, NM(19), SITE(62616), t96512, uint32_t(2)); }); }); });
}
// pad 198831
Value w6928(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7200, NM(220), SITE(64236))) ? made(SHAPE(1252), {({ const Value t97940 = G.pad2_7200; ({ const Value t97941[] = {add(TX(74), ({ const Value t97942 = G.pad2_7200; invoke(t97942, NM(2176), SITE(64221), nullptr, uint32_t(0)); }))}; invoke(t97940, NM(91), SITE(64222), t97941, uint32_t(1)); }); }), ({ const Value t97943 = G.pad2_7200; ({ const Value t97944[] = {add(TX(74), ({ const Value t97945 = G.pad2_7200; invoke(t97945, NM(1291), SITE(64223), nullptr, uint32_t(0)); }))}; invoke(t97943, NM(91), SITE(64224), t97944, uint32_t(1)); }); }), ({ const Value t97946 = G.pad2_7200; ({ const Value t97947[] = {TX(5240)}; invoke(t97946, NM(91), SITE(64225), t97947, uint32_t(1)); }); }), f6924(get(get(G.pad2_7200, NM(16), SITE(64226)), NM(2027), SITE(64227))), f6924(get(get(G.pad2_7200, NM(16), SITE(64228)), NM(392), SITE(64229))), f6924(get(get(G.pad2_7200, NM(16), SITE(64230)), NM(145), SITE(64231))), f6924(get(get(G.pad2_7200, NM(16), SITE(64232)), NM(1009), SITE(64233))), f6924(get(get(G.pad2_7200, NM(16), SITE(64234)), NM(2623), SITE(64235)))}) : null);
}
// function 967
Value w7086(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51028 = c[0]; Value b_51029 = c[1]; 
return Value(({ Value t99095 = ({ const Value t99091 = self; ({ const Value t99092[] = {a2_51028}; invoke(t99091, NM(81), SITE(65273), t99092, uint32_t(1)); }); }); (num(t99095) - num(({ const Value t99093 = self; ({ const Value t99094[] = {b_51029}; invoke(t99093, NM(81), SITE(65274), t99094, uint32_t(1)); }); }))); }));
}
// draw 1273
Value w7128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51263 = c[0]; 
Value x_51264 = ({ const Value t99585 = get(self, NM(103), SITE(65792)); invoke(t99585, NM(1293), SITE(65793), nullptr, uint32_t(0)); });
if ((!truthy(x_51264) || !truthy(get(self, NM(659), SITE(65794))))) {
return undefined;
}
const Value t99586 = get(self, NM(103), SITE(65795)); needObject(t99586); Value w_51265 = get(t99586, NM(4), SITE(65796)); Value h4_51266 = get(t99586, NM(140), SITE(65797)); double lh_51267 = (num(h4_51266) / num(lengthOf(get(self, NM(659), SITE(65798)), SITE(65799)))); double L5_51268 = 0.0; double R6_51269 = ((lh_51267 < 40.0) ? 84.0 : 62.0); double W9_51270 = (num(w_51265) - R6_51269);
(void)({ const Value t99587 = get(self, NM(103), SITE(65800)); ({ const Value t99588[] = {Value(function(w7129, "", 1, {Value(L5_51268), Value(lh_51267), w_51265, Value(R6_51269), Value(W9_51270), h4_51266, self}, 2))}; invoke(t99587, NM(1964), SITE(65801), t99588, uint32_t(1)); }); });
double cnt_51271 = ({ Value t99589 = get(self, NM(532), SITE(65802)); Jmin(num(t99589), num(get(self, NM(126), SITE(65803)))); }); double dx_51272 = (W9_51270 / (num(get(self, NM(126), SITE(65804))) - 1.0));
(void)({ const Value t99590 = get(self, NM(659), SITE(65805)); ({ const Value t99591[] = {Value(function(w7131, "", 2, {Value(lh_51267), x_51264, Value(cnt_51271), Value(W9_51270), Value(dx_51272), t_51263, w_51265, self}, 2))}; invoke(t99590, NM(21), SITE(65806), t99591, uint32_t(1)); }); });
return undefined;
}
// back 1619
Value w7181(const Call& c) { (void)c;   const Value LEAN4_51426 = c.fn->held_()[0];  Value p_51548 = c[0]; Value S44_51549 = c[1]; Value D11_51550 = c[2]; 
(void)({ const Value t100043 = p_51548; ({ const Value t100044[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5541), TX(5542), Value(1.4)}; invoke(t100043, NM(509), SITE(66142), t100044, uint32_t(5)); }); });
(void)({ const Value t100045 = p_51548; ({ const Value t100046[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5517)}; invoke(t100045, NM(349), SITE(66143), t100046, uint32_t(4)); }); });
(void)({ const Value t100047 = p_51548; ({ const Value t100048[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1843)}; invoke(t100047, NM(48), SITE(66144), t100048, uint32_t(5)); }); });
(void)({ const Value t100049 = p_51548; ({ const Value t100050[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5543), TX(5544)}; invoke(t100049, NM(930), SITE(66145), t100050, uint32_t(5)); }); });
(void)({ const Value t100051 = p_51548; ({ const Value t100052[] = {S44_51549, get(S44_51549, NM(24), SITE(66146)), get(S44_51549, NM(130), SITE(66147)), Value(87.0), Value(8.0), TX(5545)}; invoke(t100051, NM(1121), SITE(66148), t100052, uint32_t(6)); }); });
(void)({ const Value t100053 = p_51548; ({ const Value t100054[] = {S44_51549, Value(91.0), made(SHAPE(1300), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5546), TX(5546), TX(711)})})}; invoke(t100053, NM(2748), SITE(66149), t100054, uint32_t(3)); }); });
(void)({ const Value t100055 = p_51548; ({ const Value t100056[] = {S44_51549, Value(65.0), Value(14.5), TX(5546), made(SHAPE(1298), {LEAN4_51426, TX(5547)})}; invoke(t100055, NM(2749), SITE(66150), t100056, uint32_t(5)); }); });
(void)({ const Value t100057 = p_51548; ({ const Value t100058[] = {add(add(TX(5534), get(S44_51549, NM(2750), SITE(66151))), TX(2829)), Value((-56.0)), Value(32.0), Value(8.0), TX(5548), made(SHAPE(1222), {Value(1.0)})}; invoke(t100057, NM(440), SITE(66152), t100058, uint32_t(6)); }); });
(void)({ const Value t100059 = p_51548; ({ const Value t100060[] = {TX(5549), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5550), made(SHAPE(1222), {Value(1.0)})}; invoke(t100059, NM(440), SITE(66153), t100060, uint32_t(6)); }); });
(void)({ const Value t100061 = p_51548; ({ const Value t100062[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5551), TX(5552)}; invoke(t100061, NM(154), SITE(66154), t100062, uint32_t(7)); }); });
(void)({ const Value t100063 = p_51548; ({ const Value t100064[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2711), TX(5553), Value(1.2)}; invoke(t100063, NM(488), SITE(66155), t100064, uint32_t(8)); }); });
(void)({ const Value t100065 = p_51548; ({ const Value t100066[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5554), TX(5555)}; invoke(t100065, NM(488), SITE(66156), t100066, uint32_t(7)); }); });
{ double i_51551 = 0.0;
for (; (i_51551 < 5.0); (i_51551 = (i_51551 + 1.0))) {
(void)({ const Value t100068 = p_51548; ({ const Value t100069[] = {Value((58.0 + (i_51551 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5556)}; invoke(t100068, NM(488), SITE(66157), t100069, uint32_t(6)); }); });
} }
return undefined;
}
// live 1693
Value w7186(const Call& c) { (void)c;   const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value DIN3_51423 = c.fn->held_()[2]; const Value num22_51419 = c.fn->held_()[3]; const Value U2_51421 = c.fn->held_()[4]; const Value clk2_51410 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value clamp67_51412 = c.fn->held_()[8];  Value p_51584 = c[0]; Value S44_51585 = c[1]; Value D11_51586 = c[2]; Value v_51587 = c[3]; 
Value t_51588 = get(v_51587, NM(174), SITE(66226)); Value R6_51589 = TX(5586);
(void)({ const Value t100184 = p_51584; ({ const Value t100185[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100186[] = {t_51588, D11_51586}; call(fuel2_51416, undefined, t100186, uint32_t(2)); }), R6_51589}; invoke(t100184, NM(2753), SITE(66227), t100185, uint32_t(7)); }); });
(void)({ const Value t100187 = p_51584; ({ const Value t100188[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100189[] = {t_51588}; call(water5_51415, undefined, t100189, uint32_t(1)); }), R6_51589}; invoke(t100187, NM(2753), SITE(66228), t100188, uint32_t(7)); }); });
(void)({ const Value t100190 = p_51584; ({ const Value t100191[] = {get(v_51587, NM(38), SITE(66229)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t100192 = v_51587; ({ const Value t100193[] = {TX(5587), TX(5588)}; invoke(t100192, NM(190), SITE(66230), t100193, uint32_t(2)); }); }), ({ Obj* t100194 = object(2); copyInto(t100194, DIN3_51423); t100194->put(NM(1961), Value(20.0)); Value{t100194}; })}; invoke(t100190, NM(2747), SITE(66231), t100191, uint32_t(6)); }); });
(void)({ const Value t100195[] = {p_51584, get(v_51587, NM(1119), SITE(66232)), Value((-90.0)), Value(28.0), Value(19.0), TX(5587), Value(44.0)}; call(num22_51419, undefined, t100195, uint32_t(7)); });
(void)({ const Value t100196 = p_51584; ({ const Value t100197[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5589), ({ const Value t100198 = get(v_51587, NM(220), SITE(66233)); !truthy(t100198) ? t100198 : Value(!truthy(get(t_51588, NM(2543), SITE(66234)))); }), TX(5590)}; invoke(t100196, NM(133), SITE(66235), t100197, uint32_t(6)); }); });
if (truthy(get(v_51587, NM(220), SITE(66236)))) {
(void)({ const Value t100199 = p_51584; ({ const Value t100200[] = {glue({Value(Jround(num(({ const Value t100201 = U2_51421; ({ const Value t100202[] = {TX(5297), ({ const Value t100203 = get(t_51588, NM(2544), SITE(66237)); !t100203.none() ? t100203 : Value(20.0); })}; invoke(t100201, NM(267), SITE(66238), t100202, uint32_t(2)); }); })))), TX(5591)}), Value(77.0), Value(79.0), Value(9.0), TX(5587), made(SHAPE(1303), {Value(1.0), Value(100.0)})}; invoke(t100199, NM(39), SITE(66239), t100200, uint32_t(6)); }); });
}
for (Walk t100204(listed({listed({Value((-90.0)), ({ const Value t100206[] = {Value(((-126.0) + (252.0 * num(f7167(v_51587, f7163(D11_51586, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100206, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t100207 = p_51584; ({ const Value t100208[] = {S44_51585, get(v_51587, NM(0), SITE(66240))}; invoke(t100207, NM(1510), SITE(66241), t100208, uint32_t(2)); }); })})})); t100204.next();) { const Value t100205 = listOf(t100204.now()); Value x_51590 = element(t100205, 0.0); Value w_51591 = element(t100205, 1.0);
{
(void)({ const Value t100209 = p_51584; ({ const Value t100210[] = {x_51590, Value((-14.0)), w_51591, TX(1393), Value(57.0), Value(3.0), R6_51589, Value(0.0)}; invoke(t100209, NM(1520), SITE(66242), t100210, uint32_t(8)); }); });
(void)({ const Value t100211 = p_51584; ({ const Value t100212[] = {x_51590, Value((-14.0)), Value(10.5), TX(5592)}; invoke(t100211, NM(349), SITE(66243), t100212, uint32_t(4)); }); });
(void)({ const Value t100213 = p_51584; ({ const Value t100214[] = {x_51590, Value((-14.0)), Value(10.5), Value(1.0), TX(5593)}; invoke(t100213, NM(48), SITE(66244), t100214, uint32_t(5)); }); });
}
}
return undefined;
}
// paper2 2110
Value f7215(double x_51772, double y_51773, double r4_51774, double k_51775, Value p_51766) { 
(void)({ const Value t100825 = p_51766; ({ const Value t100826[] = {Value(x_51772), Value(y_51773), Value((r4_51774 + 1.6)), TX(5544)}; invoke(t100825, NM(349), SITE(66585), t100826, uint32_t(4)); }); });
(void)({ const Value t100827 = p_51766; ({ const Value t100828[] = {Value((x_51772 + k_51775)), Value((y_51773 - (k_51775 * 0.6))), Value(r4_51774), ({ const Value t100829 = p_51766; ({ const Value t100830[] = {Value((x_51772 - r4_51774)), Value((y_51773 - r4_51774)), Value((x_51772 + r4_51774)), Value((y_51773 + r4_51774)), TX(5765), TX(5766)}; invoke(t100829, NM(335), SITE(66586), t100830, uint32_t(6)); }); })}; invoke(t100827, NM(349), SITE(66587), t100828, uint32_t(4)); }); });
(void)({ const Value t100831 = p_51766; ({ const Value t100832[] = {Value((x_51772 + k_51775)), Value((y_51773 - (k_51775 * 0.6))), Value((r4_51774 - 1.4)), Value(0.8), TX(5759)}; invoke(t100831, NM(48), SITE(66588), t100832, uint32_t(5)); }); });
return undefined;
}
// back 2344
Value w7232(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_51887 = c[0]; Value S44_51888 = c[1]; Value D11_51889 = c[2]; 
Value W9_51890 = TX(5822); Value st6_51891 = made(SHAPE(1323), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t101110 = p_51887; ({ const Value t101111[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t101112 = p_51887; ({ const Value t101113[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5823), TX(5824), TX(685)}; invoke(t101112, NM(335), SITE(66762), t101113, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101110, NM(509), SITE(66763), t101111, uint32_t(5)); }); });
(void)({ const Value t101114 = p_51887; ({ const Value t101115[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5825), TX(5517), Value(1.2)}; invoke(t101114, NM(509), SITE(66764), t101115, uint32_t(5)); }); });
for (Walk t101116(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t101116.next();) { const Value t101117 = listOf(t101116.now()); Value X_51892 = element(t101117, 0.0); Value y_51893 = element(t101117, 1.0); Value r4_51894 = element(t101117, 2.0);
{
(void)({ const Value t101118 = p_51887; ({ const Value t101119[] = {X_51892, y_51893, add(r4_51894, Value(2.0)), TX(5517)}; invoke(t101118, NM(349), SITE(66765), t101119, uint32_t(4)); }); });
(void)({ const Value t101120 = p_51887; ({ const Value t101121[] = {X_51892, y_51893, r4_51894, TX(5826), TX(5827)}; invoke(t101120, NM(930), SITE(66766), t101121, uint32_t(5)); }); });
(void)({ const Value t101122 = p_51887; ({ const Value t101123[] = {X_51892, y_51893, Value((num(r4_51894) - 0.6)), Value(0.8), TX(5828)}; invoke(t101122, NM(48), SITE(66767), t101123, uint32_t(5)); }); });
}
}
(void)({ const Value t101124 = p_51887; ({ const Value t101125[] = {S44_51888, Value(58.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51890, W9_51890, W9_51890}), TX(5558)})}; invoke(t101124, NM(2748), SITE(66768), t101125, uint32_t(3)); }); });
(void)({ const Value t101126 = p_51887; ({ const Value t101127[] = {S44_51888, get(S44_51888, NM(24), SITE(66769)), get(S44_51888, NM(130), SITE(66770)), Value(57.0), Value(3.2), TX(5829)}; invoke(t101126, NM(1121), SITE(66771), t101127, uint32_t(6)); }); });
(void)({ const Value t101128 = p_51887; ({ const Value t101129[] = {S44_51888, Value(41.0), Value(13.0), W9_51890, made(SHAPE(1298), {st6_51891, TX(5830)})}; invoke(t101128, NM(2749), SITE(66772), t101129, uint32_t(5)); }); });
(void)({ const Value t101130 = p_51887; ({ const Value t101131[] = {add(add(TX(5534), get(S44_51888, NM(2750), SITE(66773))), TX(2829)), Value((-98.0)), Value(42.0), Value(6.6), W9_51890, made(SHAPE(1301), {Value(46.0)})}; invoke(t101130, NM(440), SITE(66774), t101131, uint32_t(6)); }); });
(void)({ const Value t101132[] = {p_51887, Value(28.0), Value(2.0), Value(58.0), f7163(D11_51889, TOP17_51432, bodyOf3_51422), made(SHAPE(1324), {Value((-126.0)), Value(126.0), Value(8.4), st6_51891, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51440, undefined, t101132, uint32_t(6)); });
(void)({ const Value t101133 = p_51887; ({ const Value t101134[] = {get(U2_51421, NM(126), SITE(66775)), Value(28.0), Value((-17.0)), Value(6.6), W9_51890}; invoke(t101133, NM(440), SITE(66776), t101134, uint32_t(5)); }); });
for (Walk t101135(get(self, NM(1262), SITE(66777))); t101135.next();) { const Value t101136 = listOf(t101135.now()); Value X_51895 = element(t101136, 0.0); Value y_51896 = element(t101136, 1.0); Value n3_51897 = element(t101136, 2.0); Value l_51898 = element(t101136, 3.0); Value r4_51899 = element(t101136, 4.0);
{
(void)({ const Value t101137 = p_51887; ({ const Value t101138[] = {X_51895, y_51896, Value(32.0), TX(5517)}; invoke(t101137, NM(349), SITE(66778), t101138, uint32_t(4)); }); });
(void)({ const Value t101139 = p_51887; ({ const Value t101140[] = {X_51895, y_51896, Value(30.4), TX(5826), TX(5827)}; invoke(t101139, NM(930), SITE(66779), t101140, uint32_t(5)); }); });
{ double k_51900 = 0.0;
for (; (k_51900 <= 4.0); (k_51900 = (k_51900 + 1.0))) {
{
Value w_51901 = ({ const Value t101142[] = {Value(((-60.0) + (k_51900 * 30.0)))}; call(clk2_51410, undefined, t101142, uint32_t(1)); }); double c2_51902 = std::cos(num(w_51901)); double s2_51903 = std::sin(num(w_51901)); bool hot3_51904 = (equal(n3_51897, TX(5492)) ? (k_51900 == 4.0) : (k_51900 == 0.0));
(void)({ const Value t101143 = p_51887; ({ const Value t101144[] = {(hot3_51904 ? TX(5558) : W9_51890), Value((truthy(Jmod(k_51900, 2.0)) ? 1.1 : 2.2)), add(X_51895, Value((c2_51902 * 27.0))), add(add(y_51896, Value(4.0)), Value((s2_51903 * 27.0))), add(X_51895, Value((c2_51902 * 20.0))), add(add(y_51896, Value(4.0)), Value((s2_51903 * 20.0)))}; invoke(t101143, NM(49), SITE(66780), t101144, uint32_t(6)); }); });
}
} }
(void)({ const Value t101145 = p_51887; ({ const Value t101146[] = {l_51898, Value((num(X_51895) - 20.0)), add(y_51896, Value(12.0)), Value(7.0), W9_51890, st6_51891}; invoke(t101145, NM(2747), SITE(66781), t101146, uint32_t(6)); }); });
(void)({ const Value t101147 = p_51887; ({ const Value t101148[] = {r4_51899, add(X_51895, Value(20.0)), add(y_51896, Value(12.0)), Value(7.0), W9_51890, st6_51891}; invoke(t101147, NM(2747), SITE(66782), t101148, uint32_t(6)); }); });
(void)({ const Value t101149 = p_51887; ({ const Value t101150[] = {n3_51897, X_51895, add(y_51896, Value(19.0)), Value(6.0), W9_51890, made(SHAPE(1301), {Value(28.0)})}; invoke(t101149, NM(440), SITE(66783), t101150, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3310
Value w7315(const Call& c) { (void)c;     Value r4_52507 = c[0]; 
return Value((std::ceil(((num(r4_52507) * 1.1) / 1000.0)) * 1000.0));
}
// text 4421
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52838 = c[0]; Value px3_52839 = c[1]; Value py2_52840 = c[2]; Value size2_52841 = c[3]; Value color_52842 = c[4]; Value t103337 = c[5]; if (t103337.undef()) t103337 = Value(object()); Value o_52843 = t103337; 
if (truthy(({ const Value t103338 = self; ({ const Value t103339[] = {px3_52839, py2_52840}; invoke(t103338, NM(1144), SITE(68060), t103339, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t103340 = get(o_52843, NM(2059), SITE(68061)); !truthy(t103340) ? t103340 : Value(less(get(self, NM(152), SITE(68062)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68063)))) {
(void)({ const Value t103341 = self; ({ const Value t103342[] = {s2_52838, px3_52839, py2_52840}; invoke(t103341, NM(2198), SITE(68064), t103342, uint32_t(3)); }); });
}
Value x_52844 = get(self, NM(7), SITE(68065)); double q2_52845 = ({ Value t103344 = ({ const Value t103343 = get(o_52843, NM(134), SITE(68066)); truthy(t103343) ? t103343 : Value((truthy(get(o_52843, NM(2059), SITE(68067))) ? 8.6 : 9.6)); }); Jmax(num(t103344), (num(size2_52841) * num(get(self, NM(152), SITE(68068))))); }); double f3_52846 = (1.0 / num(get(self, NM(152), SITE(68069))));
(void)({ const Value t103345 = x_52844; invoke(t103345, NM(35), SITE(68070), nullptr, uint32_t(0)); });
(void)({ const Value t103346 = x_52844; ({ const Value t103347[] = {px3_52839, add(py2_52840, Value((truthy(get(o_52843, NM(2059), SITE(68071))) ? (0.16 * ((q2_52845 * f3_52846) - num(size2_52841))) : 0.0)))}; invoke(t103346, NM(187), SITE(68072), t103347, uint32_t(2)); }); });
if (truthy(get(o_52843, NM(894), SITE(68073)))) {
(void)({ const Value t103348 = x_52844; ({ const Value t103349[] = {get(o_52843, NM(894), SITE(68074))}; invoke(t103348, NM(279), SITE(68075), t103349, uint32_t(1)); }); });
}
(void)({ const Value t103353 = glue({(truthy(get(o_52843, NM(532), SITE(68076))) ? TX(6145) : TX(2)), ({ const Value t103350 = get(o_52843, NM(4), SITE(68077)); truthy(t103350) ? t103350 : Value(600.0); }), TX(67), Value(q2_52845), TX(6146), ({ Value t103352 = G.FN_139; element(t103352, ({ const Value t103351 = get(o_52843, NM(116), SITE(68078)); truthy(t103351) ? t103351 : TX(3365); })); })}); set(x_52844, NM(26), t103353, SITE(68079)); t103353; });
Value sx_52847 = ({ const Value t103354 = get(o_52843, NM(797), SITE(68080)); truthy(t103354) ? t103354 : Value(1.0); });
if (truthy(get(o_52843, NM(1961), SITE(68081)))) {
(void)(sx_52847 = Value(({ Value t103359 = sx_52847; (num(t103359) * Jmin(1.0, ({ Value t103358 = get(o_52843, NM(1961), SITE(68082)); (num(t103358) / ({ double t103357 = (num(get(({ const Value t103355 = x_52844; ({ const Value t103356[] = {s2_52838}; invoke(t103355, NM(28), SITE(68083), t103356, uint32_t(1)); }); }), NM(29), SITE(68084))) * f3_52846); (t103357 * num(sx_52847)); })); }))); })));
}
(void)({ const Value t103360 = x_52844; ({ const Value t103361[] = {Value((f3_52846 * num(sx_52847))), Value(f3_52846)}; invoke(t103360, NM(188), SITE(68085), t103361, uint32_t(2)); }); });
(void)({ const Value t103362 = color_52842; set(x_52844, NM(27), t103362, SITE(68086)); t103362; });
(void)({ const Value t103364 = ({ const Value t103363 = get(o_52843, NM(265), SITE(68087)); truthy(t103363) ? t103363 : TX(11); }); set(x_52844, NM(31), t103364, SITE(68088)); t103364; });
(void)({ const Value t103366 = ({ const Value t103365 = get(o_52843, NM(456), SITE(68089)); truthy(t103365) ? t103365 : TX(2626); }); set(x_52844, NM(1897), t103366, SITE(68090)); t103366; });
(void)({ const Value t103367 = x_52844; ({ const Value t103368[] = {s2_52838, Value(0.0), Value(0.0)}; invoke(t103367, NM(33), SITE(68091), t103368, uint32_t(3)); }); });
(void)({ const Value t103369 = x_52844; invoke(t103369, NM(40), SITE(68092), nullptr, uint32_t(0)); });
return undefined;
}
// function 4591
Value w7386(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52972 = c.fn->held_()[1]; const Value py2_52973 = c.fn->held_()[2]; const Value h4_52974 = c.fn->held_()[3]; const Value on14_52975 = c.fn->held_()[4]; const Value o_52977 = c.fn->held_()[5];   
return ({ const Value t103594 = self; ({ const Value t103595[] = {s2_52971->v, px3_52972, py2_52973, h4_52974, on14_52975, null, o_52977}; invoke(t103594, NM(1056), SITE(68232), t103595, uint32_t(7)); }); });
}
// every 4856
Value w7413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53146 = c[0]; Value pitch_53147 = c[1]; Value h4_53148 = c[2]; Value t103887 = c[3]; if (t103887.undef()) t103887 = Value(1.0); Value wide4_53149 = t103887; 
Value far8_53150 = lengthOf(Value(toStr(Value(Jround(({ Value t103888 = get(S44_53146, NM(130), SITE(68439)); (num(t103888) / num(get(S44_53146, NM(2750), SITE(68440)))); }))))), SITE(68441)); double need3_53151 = (({ double t103889 = (num(far8_53150) * num(wide4_53149)); (t103889 * Jmax(num(h4_53148), (7.0 / num(get(self, NM(152), SITE(68442)))))); }) * 1.06);
return ({ const Value t103892 = ({ const Value t103890 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103891[] = {Value(function(w7414, "", 1, {pitch_53147, Value(need3_53151)}, 2))}; invoke(t103890, NM(208), SITE(68443), t103891, uint32_t(1)); }); }); truthy(t103892) ? t103892 : Value(10.0); });
}
// live 5450
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value p_53485 = c[0]; Value S44_53486 = c[1]; Value D11_53487 = c[2]; Value v_53488 = c[3]; 
(void)({ const Value t104819 = p_53485; ({ const Value t104820[] = {get(v_53488, NM(38), SITE(69035)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104821 = v_53488; ({ const Value t104822[] = {TX(6314), TX(6315)}; invoke(t104821, NM(190), SITE(69036), t104822, uint32_t(2)); }); }), TX(6316), made(SHAPE(1301), {Value(18.0)})}; invoke(t104819, NM(2754), SITE(69037), t104820, uint32_t(7)); }); });
(void)({ const Value t104823 = p_53485; ({ const Value t104824[] = {get(v_53488, NM(1119), SITE(69038)), Value((-24.0)), Value(55.0), Value(13.0), TX(6314), TX(6316), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104823, NM(2754), SITE(69039), t104824, uint32_t(7)); }); });
(void)({ const Value t104825 = p_53485; ({ const Value t104826[] = {get(v_53488, NM(2755), SITE(69040)), Value((-24.0)), Value(68.6), Value(6.4), TX(6314), made(SHAPE(1354), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104825, NM(39), SITE(69041), t104826, uint32_t(6)); }); });
(void)({ const Value t104827 = p_53485; ({ const Value t104828[] = {Value(75.0), Value((-12.0)), ({ const Value t104829[] = {Value((118.0 - (56.0 * num(({ const Value t104830[] = {({ const Value t104831[] = {get(v_53488, NM(174), SITE(69042))}; call(G.water_156, undefined, t104831, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104830, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104829, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104827, NM(1520), SITE(69043), t104828, uint32_t(9)); }); });
(void)({ const Value t104832 = p_53485; ({ const Value t104833[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6310)}; invoke(t104832, NM(349), SITE(69044), t104833, uint32_t(4)); }); });
(void)({ const Value t104834 = p_53485; ({ const Value t104835[] = {Value(75.0), Value(45.0), ({ const Value t104836[] = {Value((118.0 - (56.0 * num(({ const Value t104837[] = {get(v_53488, NM(174), SITE(69045)), D11_53487}; call(G.fuel_157, undefined, t104837, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104836, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104834, NM(1520), SITE(69046), t104835, uint32_t(9)); }); });
(void)({ const Value t104838 = p_53485; ({ const Value t104839[] = {Value(75.0), Value(45.0), Value(8.0), TX(6310)}; invoke(t104838, NM(349), SITE(69047), t104839, uint32_t(4)); }); });
(void)({ const Value t104840 = p_53485; ({ const Value t104841[] = {Value((-36.0)), Value(4.0), ({ const Value t104842 = p_53485; ({ const Value t104843[] = {S44_53486, get(v_53488, NM(0), SITE(69048))}; invoke(t104842, NM(1510), SITE(69049), t104843, uint32_t(2)); }); }), TX(5537), Value(82.0), Value(6.6), TX(6309), Value(14.0)}; invoke(t104840, NM(1520), SITE(69050), t104841, uint32_t(8)); }); });
(void)({ const Value t104844 = p_53485; ({ const Value t104845[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6310)}; invoke(t104844, NM(349), SITE(69051), t104845, uint32_t(4)); }); });
return undefined;
}
// function 6461
Value w7572(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53915 = c.fn->held_()[0];  Value i_53923 = c[0]; Value f3_53924 = c[1]; 
return ({ const Value t106333 = self; ({ const Value t106334[] = {p_53915, Value(1.0), f3_53924, TX(6584), Value(14.0)}; invoke(t106333, NM(1734), SITE(70002), t106334, uint32_t(5)); }); });
}
// back 6751
Value w7611(const Call& c) { (void)c;     Value p_54069 = c[0]; Value S44_54070 = c[1]; Value D11_54071 = c[2]; 
(void)({ const Value t106734 = p_54069; ({ const Value t106735[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6653), TX(6654), Value(21.0)}; invoke(t106734, NM(53), SITE(70274), t106735, uint32_t(8)); }); });
(void)({ const Value t106736 = p_54069; ({ const Value t106737[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6655), Value(1.2)}; invoke(t106736, NM(488), SITE(70275), t106737, uint32_t(8)); }); });
for (Walk t106738(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106738.next();) { const Value t106739 = listOf(t106738.now()); Value l_54074 = element(t106739, 0.0); Value w_54075 = element(t106739, 1.0);
{
(void)({ const Value t106740 = p_54069; ({ const Value t106741[] = {l_54074, Value((-72.0)), w_54075, Value(144.0), Value(9.0), TX(6656), TX(6657), Value(1.4)}; invoke(t106740, NM(488), SITE(70276), t106741, uint32_t(8)); }); });
(void)({ const Value t106742 = p_54069; ({ const Value t106743[] = {add(l_54074, Value(5.0)), Value((-67.0)), Value((num(w_54075) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106744 = p_54069; ({ const Value t106745[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6658), TX(6659), TX(6658)}; invoke(t106744, NM(335), SITE(70277), t106745, uint32_t(7)); }); }), TX(6660)}; invoke(t106742, NM(488), SITE(70278), t106743, uint32_t(7)); }); });
(void)({ const Value t106746 = get(p_54069, NM(7), SITE(70279)); invoke(t106746, NM(35), SITE(70280), nullptr, uint32_t(0)); });
(void)({ const Value t106747 = get(p_54069, NM(7), SITE(70281)); invoke(t106747, NM(121), SITE(70282), nullptr, uint32_t(0)); });
(void)({ const double t106748 = 0.35; set(get(p_54069, NM(7), SITE(70283)), NM(30), Value(t106748), SITE(70284)); t106748; });
{ double y_54076 = (-66.0);
for (; (y_54076 < 67.0); (void)(y_54076 = (y_54076 + 2.4))) {
(void)({ const Value t106750 = p_54069; ({ const Value t106751[] = {l_54074, Value(y_54076), w_54075, Value(0.8), TX(15)}; invoke(t106750, NM(120), SITE(70285), t106751, uint32_t(5)); }); });
} }
(void)({ const Value t106752 = get(p_54069, NM(7), SITE(70286)); invoke(t106752, NM(40), SITE(70287), nullptr, uint32_t(0)); });
}
}
double n3_54072 = ({ Value t106753 = get(S44_54070, NM(130), SITE(70288)); (num(t106753) / num(get(S44_54070, NM(2770), SITE(70289)))); }); double e_54073 = ((((108.0 / n3_54072) * num(get(p_54069, NM(152), SITE(70290)))) < 9.6) ? 2.0 : 1.0);
{ double i_54077 = 0.0;
for (; (i_54077 <= n3_54072); (void)(i_54077 = (i_54077 + e_54073))) {
(void)({ const Value t106755 = p_54069; ({ const Value t106756[] = {Value(toStr(Value(({ double t106758 = ({ double t106757 = i_54077; (t106757 * num(get(S44_54070, NM(2770), SITE(70291)))); }); (t106758 / num(get(S44_54070, NM(2750), SITE(70292)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_54077) / n3_54072))), Value(8.4), (({ double t106760 = ({ double t106759 = i_54077; (t106759 * num(get(S44_54070, NM(2770), SITE(70293)))); }); less(Value(t106760), get(S44_54070, NM(24), SITE(70294)), 3); }) ? TX(6661) : TX(6662)), made(SHAPE(1375), {TX(5979), Value(700.0), TX(9)})}; invoke(t106755, NM(39), SITE(70295), t106756, uint32_t(6)); }); });
} }
(void)({ const Value t106761 = TX(6663); set(get(p_54069, NM(7), SITE(70296)), NM(289), t106761, SITE(70297)); t106761; });
(void)({ const double t106762 = 1.0; set(get(p_54069, NM(7), SITE(70298)), NM(290), Value(t106762), SITE(70299)); t106762; });
(void)({ const Value t106763 = get(p_54069, NM(7), SITE(70300)); ({ const Value t106764[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106763, NM(607), SITE(70301), t106764, uint32_t(4)); }); });
(void)({ const Value t106765 = p_54069; ({ const Value t106766[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106767 = get(S44_54070, NM(24), SITE(70302)); (num(t106767) / num(get(S44_54070, NM(130), SITE(70303)))); })))), TX(6661)}; invoke(t106765, NM(120), SITE(70304), t106766, uint32_t(5)); }); });
return undefined;
}
// function 6899
Value w7625(const Call& c) { (void)c;   const Value p_54131 = c.fn->held_()[0]; const Value x_54137 = c.fn->held_()[1]; const Value v_54134 = c.fn->held_()[2]; const Value f3_54138 = c.fn->held_()[3];  Value i_54139 = c[0]; Value q2_54140 = c[1]; 
return ({ const Value t106971 = p_54131; ({ const Value t106972[] = {add(x_54137, Value((num(i_54139) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106974 = get(v_54134, NM(72), SITE(70439)); truthy(t106974) ? t106974 : ({ const Value t106973 = get(v_54134, NM(220), SITE(70440)); !truthy(t106973) ? t106973 : Value(less(q2_54140, f3_54138, 0)); }); })) ? TX(6682) : TX(6686))}; invoke(t106971, NM(120), SITE(70441), t106972, uint32_t(5)); }); });
}
// V 7515
Value w7689(const Call& c) { (void)c;     Value x_54490 = c[0]; Value y_54491 = c[1]; Value r4_54492 = c[2]; Value o_54493 = c[3]; 
return ({ Obj* t107785 = object(5); t107785->put(NM(152), TX(5464)); t107785->put(NM(7), x_54490); t107785->put(NM(8), y_54491); t107785->put(NM(61), r4_54492); copyInto(t107785, o_54493); Value{t107785}; });
}
// function 8276
Value w7781(const Call& c) { (void)c;   const Value l_54857 = c.fn->held_()[0]; Box* n3_54858 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54857, ({ const double t108551 = num(n3_54858->v); n3_54858->v = Value((t108551 + 1.0)); t108551; }));
}
// tick 8853
Value w7855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55179 = c[0]; 
if (((equal(get(self, NM(174), SITE(72962)), null) || ((num(ts_55179) - num(get(self, NM(1294), SITE(72963)))) > 250.0)) || less(ts_55179, get(self, NM(1294), SITE(72964)), 0))) {
{
(void)({ const double t109479 = ((equal(get(self, NM(174), SITE(72966)), null) || less(ts_55179, get(self, NM(1294), SITE(72967)), 0)) ? 0.0 : (num(ts_55179) - num(get(self, NM(1294), SITE(72965))))); set(self, NM(2649), Value(t109479), SITE(72968)); t109479; });
(void)({ const Value t109481 = ({ const Value t109480 = ts_55179; set(self, NM(1294), t109480, SITE(72969)); t109480; }); set(self, NM(174), t109481, SITE(72970)); t109481; });
return get(self, NM(174), SITE(72971));
}
}
double d_55180 = (num(ts_55179) - num(get(self, NM(1294), SITE(72972))));
(void)({ const Value t109482 = ts_55179; set(self, NM(1294), t109482, SITE(72973)); t109482; });
Value P15_55181 = get(self, NM(892), SITE(72974));
if (!truthy(P15_55181)) {
{
(void)(P15_55181 = ({ const Value t109485 = ({ const Value t109483 = self; ({ const Value t109484[] = {Value(d_55180)}; invoke(t109483, NM(2112), SITE(72975), t109484, uint32_t(1)); }); }); set(self, NM(892), t109485, SITE(72976)); t109485; }));
if (!truthy(P15_55181)) {
{
double to3_55185 = Jmax(num(ts_55179), num(get(self, NM(174), SITE(72977))));
(void)({ const double t109486 = (to3_55185 - num(get(self, NM(174), SITE(72978)))); set(self, NM(2649), Value(t109486), SITE(72979)); t109486; });
return Value(({ const double t109487 = to3_55185; set(self, NM(174), Value(t109487), SITE(72980)); t109487; }));
}
}
}
}
double n3_55182 = Jround((d_55180 / num(P15_55181)));
if (((n3_55182 < 1.0) || ({ double t109489 = std::fabs((d_55180 - ({ double t109488 = n3_55182; (t109488 * num(P15_55181)); }))); (t109489 > ((0.22 * num(P15_55181)) + 0.6)); }))) {
{
({ const Value t109490 = self; const Value t109492 = get(t109490, NM(819), SITE(72981)); const double t109493 = (num(t109492) + 1.0); set(t109490, NM(819), Value(t109493), SITE(72982)); t109493; });
if (less(get(self, NM(819), SITE(72983)), Value(6.0), 1)) {
{
(void)({ const double t109494 = 0.0; set(self, NM(892), Value(t109494), SITE(72984)); t109494; });
(void)({ const Value t109495 = Value(array()); set(self, NM(177), t109495, SITE(72985)); t109495; });
(void)({ const double t109496 = 0.0; set(self, NM(819), Value(t109496), SITE(72986)); t109496; });
}
}
(void)(n3_55182 = Jmax(1.0, n3_55182));
}
} else {
{
(void)({ const double t109497 = Jmax(0.0, (num(get(self, NM(819), SITE(72987))) - 0.5)); set(self, NM(819), Value(t109497), SITE(72988)); t109497; });
(void)({ const Value t109498 = self; const Value t109500 = get(t109498, NM(892), SITE(72989)); const Value t109501 = add(t109500, Value(({ double t109503 = (({ double t109502 = (d_55180 / n3_55182); (t109502 - num(P15_55181)); }) * 0.03); (t109503 / n3_55182); }))); set(t109498, NM(892), t109501, SITE(72990)); t109501; });
}
}
Value to2_55183 = ({ Value t109505 = get(self, NM(174), SITE(72991)); add(t109505, Value(({ double t109504 = n3_55182; (t109504 * num(P15_55181)); }))); }); double e_55184 = (num(ts_55179) - num(to2_55183));
if ((std::fabs(e_55184) > Jmax(6.0, (0.8 * num(P15_55181))))) {
(void)(to2_55183 = ts_55179);
} else {
(void)(to2_55183 = add(to2_55183, Value((e_55184 * 0.06))));
}
(void)({ const double t109507 = Jmax(0.0, ({ Value t109506 = to2_55183; (num(t109506) - num(get(self, NM(174), SITE(72992)))); })); set(self, NM(2649), Value(t109507), SITE(72993)); t109507; });
return ({ const Value t109508 = to2_55183; set(self, NM(174), t109508, SITE(72994)); t109508; });
}
// step 8938
Value w7864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55213 = c[0]; Value dt_55214 = c[1]; 
if (truthy(({ Value t109547; t109547 = ({ const Value t109548 = q2_55213; if (t109548.none()) goto L109546; get(t109548, NM(2868), SITE(73027)); }); L109546: t109547; }))) {
(void)({ const Value t109549 = self; ({ const Value t109550[] = {get(q2_55213, NM(2868), SITE(73028))}; invoke(t109549, NM(1182), SITE(73029), t109550, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(73030)), Value(0.0), 1)) {
{
(void)({ const Value t109551 = self; const Value t109553 = get(t109551, NM(12), SITE(73031)); const double t109554 = (num(t109553) - num(dt_55214)); set(t109551, NM(12), Value(t109554), SITE(73032)); t109554; });
if (truthy(({ Value t109556; t109556 = ({ const Value t109557 = q2_55213; if (t109557.none()) goto L109555; get(t109557, NM(815), SITE(73033)); }); L109555: t109556; }))) {
(void)({ const double t109558 = 0.0; set(self, NM(12), Value(t109558), SITE(73034)); t109558; });
} else {
return made(SHAPE(1408), {Value(true), Value(0.0), get(self, NM(2868), SITE(73035)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109560 = ({ const bool t109559 = !truthy(q2_55213); t109559 ? Value(t109559) : get(q2_55213, NM(220), SITE(73036)); }); truthy(t109560) ? t109560 : Value(!truthy(get(q2_55213, NM(815), SITE(73037)))); }))) {
{
if (truthy(({ const Value t109561 = get(self, NM(174), SITE(73038)); truthy(t109561) ? t109561 : get(self, NM(152), SITE(73039)); }))) {
(void)({ const Value t109562 = self; invoke(t109562, NM(442), SITE(73040), nullptr, uint32_t(0)); });
}
return made(SHAPE(1408), {Value(false), Value((truthy(({ Value t109564; t109564 = ({ const Value t109565 = q2_55213; if (t109565.none()) goto L109563; get(t109565, NM(220), SITE(73041)); }); L109563: t109564; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109566 = self; const Value t109568 = get(t109566, NM(174), SITE(73042)); const Value t109569 = add(t109568, dt_55214); set(t109566, NM(174), t109569, SITE(73043)); t109569; });
Value l_55215 = get(q2_55213, NM(815), SITE(73044)); double k_55216 = ({ Value t109574 = ({ const Value t109570 = l_55215; ({ const Value t109571[] = {Value(function(w7865, "", 2, {}, 2)), Value(0.0)}; invoke(t109570, NM(132), SITE(73045), t109571, uint32_t(2)); }); }); (num(t109574) / num(({ const Value t109572 = l_55215; ({ const Value t109573[] = {Value(function(w7866, "", 2, {}, 2)), Value(0.0)}; invoke(t109572, NM(132), SITE(73046), t109573, uint32_t(2)); }); }))); });
if (less(Value(k_55216), add(get(self, NM(152), SITE(73047)), Value(0.0001)), 1)) {
{
(void)({ const double t109575 = Jmin(1.0, k_55216); set(self, NM(152), Value(t109575), SITE(73048)); t109575; });
(void)({ const double t109576 = 0.0; set(self, NM(757), Value(t109576), SITE(73049)); t109576; });
}
} else {
(void)({ const Value t109577 = self; const Value t109579 = get(t109577, NM(757), SITE(73050)); const Value t109580 = add(t109579, dt_55214); set(t109577, NM(757), t109580, SITE(73051)); t109580; });
}
Value i_55217 = ({ const Value t109581 = l_55215; ({ const Value t109582[] = {Value(function(w7867, "", 1, {}, 2))}; invoke(t109581, NM(686), SITE(73052), t109582, uint32_t(1)); }); });
if (less(i_55217, Value(0.0), 0)) {
(void)(i_55217 = Value((num(lengthOf(l_55215, SITE(73053))) - 1.0)));
}
(void)({ const double t109585 = ({ Value t109584 = get(self, NM(1642), SITE(73054)); Jmax(num(t109584), ({ Value t109583 = i_55217; Jmin(num(t109583), (num(lengthOf(l_55215, SITE(73055))) - 1.0)); })); }); set(self, NM(1642), Value(t109585), SITE(73056)); t109585; });
(void)({ const Value t109590 = ({ const Value t109589 = ({ Value t109587; t109587 = ({ const Value t109588 = element(l_55215, get(self, NM(1642), SITE(73057))); if (t109588.none()) goto L109586; element(t109588, 0.0); }); L109586: t109587; }); truthy(t109589) ? t109589 : TX(2); }); set(self, NM(39), t109590, SITE(73058)); t109590; });
if ((({ Value t109591 = get(self, NM(174), SITE(73059)); less(t109591, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(73060)), Value(0.999), 0))) {
(void)({ const bool t109592 = true; set(self, NM(233), Value(t109592), SITE(73061)); t109592; });
}
return made(SHAPE(1409), {get(self, NM(233), SITE(73062)), get(self, NM(152), SITE(73063)), get(self, NM(39), SITE(73064)), Value(false), Value(true), Value(({ Value t109593 = get(self, NM(757), SITE(73065)); less(t109593, Value(G.GIVE_UP_254), 1); }))});
}
// massOf 9387
Value w7891(const Call& c) { (void)c;     Value l_55339 = c[0]; 
return ({ const Value t109798 = l_55339; Value t109797 = get(t109798, NM(2529), SITE(73151)); if (!truthy(t109797)) { t109797 = ({ const Value t109799 = l_55339; ({ const Value t109800[] = {Value(function(w7892, "", 2, {}, 2))}; invoke(t109799, NM(206), SITE(73153), t109800, uint32_t(1)); }); }); set(t109798, NM(2529), t109797, SITE(73152)); } t109797; });
}
// keeps 10586
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value i_55952 = c[0]; Value p_55953 = c[1]; 
Value l_55954 = element(G.PAINTS_371, i_55952);
return (truthy(l_55954) ? ({ Obj* t110971 = object(3); copyInto(t110971, p_55953); t110971->put(NM(68), get(element(l_55954, 0.0), NM(68), SITE(74032))); t110971->put(NM(392), get(element(l_55954, 0.0), NM(392), SITE(74033))); Value{t110971}; }) : p_55953);
}
// ov 10658
Value w8002(const Call& c) { (void)c;     Value x_55998 = c[0]; Value y_55999 = c[1]; Value a2_56000 = c[2]; Value t111031 = c[3]; if (t111031.undef()) t111031 = a2_56000; Value b_56001 = t111031; 
return glue({TX(89), Value((num(x_55998) - num(a2_56000))), TX(1), y_55999, TX(6902), a2_56000, TX(1), b_56001, TX(2758), add(x_55998, a2_56000), TX(1), y_55999, TX(6902), a2_56000, TX(1), b_56001, TX(2758), Value((num(x_55998) - num(a2_56000))), TX(1), y_55999, TX(91)});
}
// rear 11089
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56234 = c[0]; 
Value d_56235 = ({ const Value t111309[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t111309, uint32_t(4)); });
(void)({ const Value t111310 = P15_56234; ({ const Value t111311[] = {d_56235, TX(120)}; invoke(t111310, NM(116), SITE(74139), t111311, uint32_t(2)); }); });
(void)({ const Value t111312[] = {P15_56234, d_56235, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t111312, uint32_t(4)); });
(void)({ const Value t111313 = P15_56234; ({ const Value t111314[] = {({ const Value t111315[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t111315, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t111313, NM(117), SITE(74140), t111314, uint32_t(4)); }); });
(void)({ const Value t111316 = P15_56234; ({ const Value t111317[] = {({ const Value t111318[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t111318, uint32_t(4)); }), G.GOLD__426}; invoke(t111316, NM(116), SITE(74141), t111317, uint32_t(2)); }); });
(void)({ const Value t111319 = P15_56234; ({ const Value t111320[] = {({ const Value t111321[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t111321, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t111319, NM(116), SITE(74142), t111320, uint32_t(3)); }); });
{ double x_56236 = (-40.0);
for (; (x_56236 < 44.0); (void)(x_56236 = (x_56236 + 10.0))) {
(void)({ const Value t111323 = P15_56234; ({ const Value t111324[] = {glue({TX(89), Value(x_56236), TX(6919), Value((x_56236 + 5.0)), TX(150), Value((x_56236 + 10.0)), TX(6920)}), Value(1.0), TX(120), Value(1.0)}; invoke(t111323, NM(117), SITE(74143), t111324, uint32_t(4)); }); });
} }
(void)({ const Value t111325[] = {P15_56234, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t111325, uint32_t(5)); });
(void)({ const Value t111326 = P15_56234; ({ const Value t111327[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t111326, NM(136), SITE(74144), t111327, uint32_t(4)); }); });
return undefined;
}
// nose 16036
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57240 = c[0]; 
(void)({ const Value t116625[] = {P15_57240, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116625, uint32_t(5)); });
(void)({ const Value t116626[] = {P15_57240, ({ const Value t116627[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116627, uint32_t(4)); }), Value(function(w8440, "", 0, {P15_57240}, 2))}; call(G.inside3_452, undefined, t116626, uint32_t(3)); });
(void)({ const Value t116628[] = {P15_57240, TX(117), ({ const Value t116629[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116629, uint32_t(5)); })}; call(G.strip_564, undefined, t116628, uint32_t(3)); });
(void)({ const Value t116630[] = {P15_57240, TX(143), ({ const Value t116631[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116631, uint32_t(5)); })}; call(G.strip_564, undefined, t116630, uint32_t(3)); });
return undefined;
}
// function 16038
Value w8440(const Call& c) { (void)c;   const Value P15_57240 = c.fn->held_()[0];   
return f132(P15_57240, 134.0, 144.0, 70.0);
}
// function 19748
Value w8579(const Call& c) { (void)c;   const Value b_57978 = c.fn->held_()[0]; const Value c2_57979 = c.fn->held_()[1]; const Value a2_57977 = c.fn->held_()[2]; const double t_57976 = num(c.fn->held_()[3]); const Value d_57980 = c.fn->held_()[4];  Value j_57981 = c[0]; 
return Value((0.5 * ({ double t121501 = ({ double t121497 = ({ double t121493 = (2.0 * num(element(b_57978, j_57981))); (t121493 + (({ Value t121492 = element(c2_57979, j_57981); (num(t121492) - num(element(a2_57977, j_57981))); }) * t_57976)); }); (t121497 + ((({ double t121496 = ({ double t121495 = ({ double t121494 = (2.0 * num(element(a2_57977, j_57981))); (t121494 - (5.0 * num(element(b_57978, j_57981)))); }); (t121495 + (4.0 * num(element(c2_57979, j_57981)))); }); (t121496 - num(element(d_57980, j_57981))); }) * t_57976) * t_57976)); }); (t121501 + (num(({ double t121500 = ({ double t121499 = ({ double t121498 = (3.0 * num(element(b_57978, j_57981))); (t121498 - num(element(a2_57977, j_57981))); }); (t121499 - (3.0 * num(element(c2_57979, j_57981)))); }); add(Value(t121500), element(d_57980, j_57981)); })) * Jpow(t_57976, 3.0))); })));
}
// over 19766
Value w8581(const Call& c) { (void)c;     Value l_57983 = c[0]; 
Value p_57984 = construct(global(NM(274), SITE(77539)), nullptr, uint32_t(0));
for (Walk t121507(l_57983); t121507.next();) { Value q2_57985 = t121507.now();
(void)({ const Value t121508 = p_57984; ({ const Value t121509[] = {q2_57985}; invoke(t121508, NM(379), SITE(77540), t121509, uint32_t(1)); }); });
}
return p_57984;
}
// function 20006
Value w8609(const Call& c) { (void)c;     Value q2_58054 = c[0]; 
return get(q2_58054, NM(268), SITE(77645));
}
// shape3 20028
Value w8618(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58072 = c[0]; Value l_58073 = c[1]; Value t121685 = c[2]; if (t121685.undef()) t121685 = Value(0.0); Value eye5_58074 = t121685; 
Value q2_58075 = ({ const Value t121686 = G.made2_663; ({ const Value t121687[] = {key7_58072}; invoke(t121686, NM(75), SITE(77665), t121687, uint32_t(1)); }); });
if (!truthy(q2_58075)) {
{

(void)({ const Value t121688 = G.made2_663; ({ const Value t121689[] = {key7_58072, (q2_58075 = made(SHAPE(1450), {f8619(1.3, l_58073), f8619(0.0, l_58073), eye5_58074}))}; invoke(t121688, NM(76), SITE(77666), t121689, uint32_t(2)); }); });
}
}
return q2_58075;
}
// VISOR2 23847
Value w8653(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121961 = G.visor_697; if (t121961.none()) { t121961 = ({ const Value t121962[] = {TX(8169)}; call(G.make2_690, undefined, t121962, uint32_t(1)); }); G.visor_697 = t121961; } t121961; });
}
// function 23956
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value d_58221 = c[0]; Value i_58222 = c[1]; 
return made(SHAPE(1454), {i_58222, Value((num(get(d_58221, NM(85), SITE(77795))) / 100.0)), Value((num(get(d_58221, NM(227), SITE(77796))) / 100.0)), Value((num(get(d_58221, NM(435), SITE(77797))) / 100.0)), Value((num(element(get(d_58221, NM(225), SITE(77798)), 0.0)) / 100.0)), Value((num(element(get(d_58221, NM(225), SITE(77799)), 1.0)) / 100.0)), ({ const Value t121984 = get(d_58221, NM(236), SITE(77800)); ({ const Value t121985[] = {Value(function(w8661, "", 1, {}, 2))}; invoke(t121984, NM(16), SITE(77801), t121985, uint32_t(1)); }); }), ({ const Value t121986 = get(d_58221, NM(313), SITE(77802)); ({ const Value t121987[] = {Value(function(w8662, "", 1, {}, 2))}; invoke(t121986, NM(16), SITE(77803), t121987, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_58221, NM(133), SITE(77804)), 0.0)) / 100.0)), Value((num(element(get(d_58221, NM(133), SITE(77805)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58221, NM(148), SITE(77806)), 0.0)) / 100.0)), Value((num(element(get(d_58221, NM(148), SITE(77807)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58221, NM(1930), SITE(77808)), 0.0)) / 100.0)), Value((num(element(get(d_58221, NM(1930), SITE(77809)), 1.0)) / 100.0))}), (truthy(get(d_58221, NM(411), SITE(77814))) ? made(SHAPE(1455), {Value((num(element(get(d_58221, NM(411), SITE(77810)), 0.0)) / 100.0)), Value((num(element(get(d_58221, NM(411), SITE(77811)), 1.0)) / 100.0)), Value((num(element(get(d_58221, NM(411), SITE(77812)), 2.0)) / 100.0)), element(get(d_58221, NM(411), SITE(77813)), 3.0)}) : null), ({ const Value t121988 = get(d_58221, NM(244), SITE(77815)); truthy(t121988) ? t121988 : Value(0.0); }), Value((truthy(get(d_58221, NM(244), SITE(77822))) ? (({ double t121992 = ({ Value t121989 = element(get(d_58221, NM(225), SITE(77816)), 1.0); (num(t121989) * std::cos(num(get(d_58221, NM(244), SITE(77817))))); }); (t121992 - ({ double t121991 = ({ Value t121990 = element(get(d_58221, NM(411), SITE(77818)), 1.0); (num(t121990) - num(element(element(get(d_58221, NM(236), SITE(77819)), 0.0), 1.0))); }); (t121991 * std::sin(num(get(d_58221, NM(244), SITE(77820))))); })); }) / 100.0) : (num(element(get(d_58221, NM(225), SITE(77821)), 1.0)) / 100.0))), Value((num(({ const Value t121993 = global(NM(14), SITE(77823)); ({ Arr* t121994 = array(2); t121994->push(element(get(d_58221, NM(225), SITE(77824)), 0.0)); spread(t121994, (truthy(get(d_58221, NM(244), SITE(77828))) ? ({ const Value t121998 = ({ Arr* t121995 = array(1); spread(t121995, ({ const Value t121996 = get(d_58221, NM(143), SITE(77825)); ({ const Value t121997[] = {regex(TX(4861), "g")}; invoke(t121996, NM(2501), SITE(77826), t121997, uint32_t(1)); }); })); Value{t121995}; }); ({ const Value t121999[] = {Value(function(w8663, "", 1, {d_58221}, 2))}; invoke(t121998, NM(16), SITE(77827), t121999, uint32_t(1)); }); }) : Value(array()))); const Value t121994r = invoke(t121993, NM(134), SITE(77829), t121994->a, uint32_t(t121994->n)); keep(t121994); t121994r; }); })) / 100.0)), Value(!!truthy(get(d_58221, NM(310), SITE(77830)))), (truthy(get(d_58221, NM(311), SITE(77833))) ? f185(({ Obj* t122000 = object(2); copyInto(t122000, get(d_58221, NM(311), SITE(77831))); t122000->put(NM(256), Value((num(({ const Value t122001 = element(get(d_58221, NM(310), SITE(77832)), 2.0); truthy(t122001) ? t122001 : Value(0.0); })) * (-57.3)))); Value{t122000}; })) : null), G.HELM_700, (truthy(get(d_58221, NM(310), SITE(77835))) ? ({ const Value t122002 = get(d_58221, NM(297), SITE(77834)); truthy(t122002) ? t122002 : G.HELM_700; }) : null), Value(!!truthy(get(d_58221, NM(311), SITE(77836)))), Value(equal(({ Value t122004; t122004 = ({ const Value t122005 = get(d_58221, NM(310), SITE(77837)); if (t122005.none()) goto L122003; element(t122005, 3.0); }); L122003: t122004; }), TX(8171))), Value(equal(({ Value t122007; t122007 = ({ const Value t122008 = get(d_58221, NM(310), SITE(77838)); if (t122008.none()) goto L122006; element(t122008, 3.0); }); L122006: t122007; }), TX(265))), Value(!!truthy(get(d_58221, NM(378), SITE(77839)))), (truthy(get(d_58221, NM(362), SITE(77841))) ? f185(get(d_58221, NM(362), SITE(77840))) : null), (truthy(get(d_58221, NM(378), SITE(77842))) ? ({ const Value t122009[] = {d_58221}; call(G.headOf_707, undefined, t122009, uint32_t(1)); }) : null), Value(({ double t122011 = (num(get(d_58221, NM(227), SITE(77843))) / 100.0); Jmax(t122011, num((truthy(get(d_58221, NM(310), SITE(77844))) ? add(element(({ const Value t122010[] = {d_58221}; call(G.headOf_707, undefined, t122010, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58221, NM(310), SITE(77845))) ? ({ const Value t122012[] = {d_58221}; call(G.headOf_707, undefined, t122012, uint32_t(1)); }) : null), get(d_58221, NM(228), SITE(77846)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_58222), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58222), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_58222), 2.0), null) ? null : made(SHAPE(1456), {Value((num(element(element(G.SEAT_686, i_58222), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58222), 3.0)) / 100.0))}))});
}
// function 23971
Value w8663(const Call& c) { (void)c;   const Value d_58221 = c.fn->held_()[0];  Value m3_58230 = c[0]; 
return Value(({ double t122019 = ({ Value t122016 = element(m3_58230, 1.0); (num(t122016) * std::cos(num(get(d_58221, NM(244), SITE(77847))))); }); (t122019 - ({ double t122018 = ({ Value t122017 = element(m3_58230, 2.0); (num(t122017) - num(element(element(get(d_58221, NM(236), SITE(77848)), 0.0), 1.0))); }); (t122018 * std::sin(num(get(d_58221, NM(244), SITE(77849))))); })); }));
}
// lowOf 24024
Value w8684(const Call& c) { Globals& G = *now_; (void)c;     Value i_58271 = c[0]; 
return ({ const Value t122127 = G.LOW2_717; const Value t122128 = i_58271; Value t122126 = element(t122127, t122128); if (t122126.none()) { t122126 = ({ const Value t122129 = global(NM(14), SITE(77914)); ({ Arr* t122130 = array(1); spread(t122130, ({ const Value t122139 = ({ const Value t122137 = ({ const Value t122135 = ({ const Value t122133 = ({ const Value t122131 = Value(array()); ({ const Value t122132[] = {get(element(G.D_685, i_58271), NM(143), SITE(77915))}; invoke(t122131, NM(358), SITE(77916), t122132, uint32_t(1)); }); }); ({ const Value t122134[] = {TX(67)}; invoke(t122133, NM(17), SITE(77917), t122134, uint32_t(1)); }); }); ({ const Value t122136[] = {regex(TX(343), "")}; invoke(t122135, NM(20), SITE(77918), t122136, uint32_t(1)); }); }); ({ const Value t122138[] = {Value(function(w8685, "", 1, {}, 2))}; invoke(t122137, NM(70), SITE(77919), t122138, uint32_t(1)); }); }); ({ const Value t122140[] = {Value(function(w8686, "", 1, {}, 2))}; invoke(t122139, NM(16), SITE(77920), t122140, uint32_t(1)); }); })); const Value t122130r = invoke(t122129, NM(134), SITE(77921), t122130->a, uint32_t(t122130->n)); keep(t122130); t122130r; }); }); put(t122127, t122128, t122126); } t122126; });
}
// tube4 25498
Value w8736(const Call& c) { (void)c;     Value P15_58451 = c[0]; Value d_58452 = c[1]; Value w_58453 = c[2]; Value col_58454 = c[3]; Value t122424 = c[4]; if (t122424.undef()) t122424 = Value(0.35); Value a2_58455 = t122424; 
(void)({ const Value t122425 = P15_58451; ({ const Value t122426[] = {d_58452, add(w_58453, Value(0.5)), TX(70), Value(0.6)}; invoke(t122425, NM(128), SITE(78017), t122426, uint32_t(4)); }); });
(void)({ const Value t122427 = P15_58451; ({ const Value t122428[] = {d_58452, w_58453, col_58454, Value(1.0)}; invoke(t122427, NM(128), SITE(78018), t122428, uint32_t(4)); }); });
(void)({ const Value t122429 = P15_58451; ({ const Value t122430[] = {d_58452, Value((num(w_58453) * 0.3)), TX(92), a2_58455}; invoke(t122429, NM(128), SITE(78019), t122430, uint32_t(4)); }); });
return undefined;
}
// function 27530
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value t_58873 = c[0]; 
Value w_58874 = ({ const Value t126399 = ({ const Value t126398 = t_58873; invoke(t126398, NM(328), SITE(79375), nullptr, uint32_t(0)); }); ({ const Value t126400[] = {regex(TX(8893), "")}; invoke(t126399, NM(20), SITE(79376), t126400, uint32_t(1)); }); }); bool one11_58875 = equal(element(w_58874, 0.0), TX(2595));
if (one11_58875) {
(void)({ const Value t126401 = w_58874; invoke(t126401, NM(224), SITE(79377), nullptr, uint32_t(0)); });
}
if (equal(element(w_58874, 0.0), TX(273))) {
return made(SHAPE(1467), {({ const Value t126402[] = {element(w_58874, 1.0)}; call(G.three_798, undefined, t126402, uint32_t(1)); }), ({ const Value t126403[] = {element(w_58874, 2.0)}; call(G.three_798, undefined, t126403, uint32_t(1)); }), element(w_58874, 3.0)});
}
if (equal(element(w_58874, 0.0), TX(1784))) {
return made(SHAPE(1468), {({ const Value t126404[] = {element(w_58874, 1.0)}; call(G.three_798, undefined, t126404, uint32_t(1)); }), ({ const Value t126405[] = {element(w_58874, 2.0)}; call(G.three_798, undefined, t126405, uint32_t(1)); }), Value(num(element(w_58874, 3.0))), element(w_58874, 4.0)});
}
return made(SHAPE(1469), {Value(one11_58875), (equal(element(w_58874, 0.0), TX(4716)) ? TX(8894) : element(w_58874, 0.0)), Value(num(element(w_58874, 1.0))), ({ const Value t126408 = ({ const Value t126406 = w_58874; ({ const Value t126407[] = {Value(2.0)}; invoke(t126406, NM(74), SITE(79378), t126407, uint32_t(1)); }); }); ({ const Value t126409[] = {G.three_798}; invoke(t126408, NM(16), SITE(79379), t126409, uint32_t(1)); }); })});
}
// front 28678
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59117 = c[0]; 
Value D11_59118 = ({ const Value t127619[] = {G.F19_818}; call(G.sym_803, undefined, t127619, uint32_t(1)); });
(void)({ const Value t127620 = P15_59117; ({ const Value t127621[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127620, NM(150), SITE(79829), t127621, uint32_t(3)); }); });
(void)({ const Value t127622 = P15_59117; ({ const Value t127623[] = {D11_59118}; invoke(t127622, NM(116), SITE(79830), t127623, uint32_t(1)); }); });
(void)({ const Value t127624[] = {P15_59117, D11_59118, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127624, uint32_t(5)); });
Value W9_59119 = TX(9129);
(void)({ const Value t127625[] = {P15_59117, W9_59119, TX(9130), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127625, uint32_t(5)); });
(void)({ const Value t127626 = P15_59117; ({ const Value t127627[] = {TX(9131), Value(0.9), TX(70), Value(1.0)}; invoke(t127626, NM(117), SITE(79831), t127627, uint32_t(4)); }); });
(void)({ const Value t127628 = P15_59117; ({ const Value t127629[] = {TX(9132), Value(0.9), TX(70), Value(1.0)}; invoke(t127628, NM(117), SITE(79832), t127629, uint32_t(4)); }); });
Value N8_59120 = TX(9133);
(void)({ const Value t127630 = P15_59117; ({ const Value t127631[] = {N8_59120, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127630, NM(127), SITE(79833), t127631, uint32_t(4)); }); });
(void)({ const Value t127632 = P15_59117; ({ const Value t127633[] = {TX(9134), Value(0.5), TX(123), Value(0.8)}; invoke(t127632, NM(128), SITE(79834), t127633, uint32_t(4)); }); });
(void)({ const Value t127634 = P15_59117; ({ const Value t127635[] = {TX(9135), Value(1.6), TX(281), Value(0.3)}; invoke(t127634, NM(128), SITE(79835), t127635, uint32_t(4)); }); });
Value G23_59121 = TX(9136);
(void)({ const Value t127636 = P15_59117; ({ const Value t127637[] = {G23_59121, TX(70)}; invoke(t127636, NM(116), SITE(79836), t127637, uint32_t(2)); }); });
for (Walk t127638(listed({Value(65.8), Value(69.2)})); t127638.next();) { Value y_59127 = t127638.now();
{
(void)({ const Value t127639 = P15_59117; ({ const Value t127640[] = {glue({TX(9137), Value((num(y_59127) - 0.75)), TX(9138)})}; invoke(t127639, NM(116), SITE(79837), t127640, uint32_t(1)); }); });
(void)({ const Value t127641 = P15_59117; ({ const Value t127642[] = {glue({TX(9137), add(y_59127, Value(0.6)), TX(9139)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127641, NM(117), SITE(79838), t127642, uint32_t(4)); }); });
}
}
(void)({ const Value t127643 = P15_59117; ({ const Value t127644[] = {G23_59121, Value(0.5), TX(123), Value(0.8)}; invoke(t127643, NM(117), SITE(79839), t127644, uint32_t(4)); }); });
(void)({ const Value t127645 = P15_59117; ({ const Value t127646[] = {({ const Value t127647[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127647, uint32_t(3)); }), TX(120)}; invoke(t127645, NM(116), SITE(79840), t127646, uint32_t(2)); }); });
(void)({ const Value t127648 = P15_59117; ({ const Value t127649[] = {({ const Value t127650[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127650, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127648, NM(116), SITE(79841), t127649, uint32_t(3)); }); });
(void)({ const Value t127651 = P15_59117; ({ const Value t127652[] = {({ const Value t127653[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127653, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127651, NM(116), SITE(79842), t127652, uint32_t(3)); }); });
Value L5_59122 = TX(9140);
(void)({ const Value t127654 = P15_59117; ({ const Value t127655[] = {L5_59122, TX(70)}; invoke(t127654, NM(129), SITE(79843), t127655, uint32_t(2)); }); });
(void)({ const Value t127656 = P15_59117; ({ const Value t127657[] = {TX(9141), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127656, NM(129), SITE(79844), t127657, uint32_t(2)); }); });
(void)({ const Value t127658 = P15_59117; ({ const Value t127659[] = {({ const Value t127660[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127660, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127658, NM(129), SITE(79845), t127659, uint32_t(2)); }); });
(void)({ const Value t127661 = P15_59117; ({ const Value t127662[] = {TX(117), ({ const Value t127663[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127663, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127661, NM(133), SITE(79846), t127662, uint32_t(3)); }); });
(void)({ const Value t127664 = P15_59117; ({ const Value t127665[] = {({ const Value t127666[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127666, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127664, NM(129), SITE(79847), t127665, uint32_t(2)); }); });
(void)({ const Value t127667 = P15_59117; ({ const Value t127668[] = {TX(7020), ({ const Value t127669[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127669, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127667, NM(133), SITE(79848), t127668, uint32_t(3)); }); });
(void)({ const Value t127670 = P15_59117; ({ const Value t127671[] = {TX(143), ({ const Value t127672[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127672, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127670, NM(133), SITE(79849), t127671, uint32_t(3)); }); });
(void)({ const Value t127673 = P15_59117; ({ const Value t127674[] = {({ const Value t127675[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127675, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127673, NM(129), SITE(79850), t127674, uint32_t(3)); }); });
(void)({ const Value t127676 = P15_59117; ({ const Value t127677[] = {TX(9142), Value(0.3), TX(129), Value(0.6)}; invoke(t127676, NM(128), SITE(79851), t127677, uint32_t(4)); }); });
(void)({ const Value t127678 = P15_59117; ({ const Value t127679[] = {L5_59122, Value(0.5), TX(123), Value(0.8)}; invoke(t127678, NM(128), SITE(79852), t127679, uint32_t(4)); }); });
Value S44_59123 = TX(9143);
(void)({ const Value t127680 = P15_59117; ({ const Value t127681[] = {S44_59123, TX(119)}; invoke(t127680, NM(116), SITE(79853), t127681, uint32_t(2)); }); });
(void)({ const Value t127682 = P15_59117; ({ const Value t127683[] = {S44_59123, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127682, NM(127), SITE(79854), t127683, uint32_t(4)); }); });
(void)({ const Value t127684 = P15_59117; ({ const Value t127685[] = {S44_59123, Value(0.4), TX(123), Value(0.8)}; invoke(t127684, NM(117), SITE(79855), t127685, uint32_t(4)); }); });
(void)({ const Value t127686 = P15_59117; ({ const Value t127687[] = {TX(9144), Value(0.4), TX(123), Value(0.35)}; invoke(t127686, NM(117), SITE(79856), t127687, uint32_t(4)); }); });
Value A3_59124 = TX(9145); Value C7_59125 = TX(9146);
(void)({ const Value t127688 = P15_59117; ({ const Value t127689[] = {A3_59124, TX(70)}; invoke(t127688, NM(116), SITE(79857), t127689, uint32_t(2)); }); });
(void)({ const Value t127690 = P15_59117; ({ const Value t127691[] = {C7_59125, TX(70)}; invoke(t127690, NM(129), SITE(79858), t127691, uint32_t(2)); }); });
for (Walk t127692(listed({Value(30.4), Value(33.4), Value(36.4)})); t127692.next();) { Value y_59128 = t127692.now();
{
(void)({ const Value t127693 = P15_59117; ({ const Value t127694[] = {glue({TX(9147), y_59128, TX(9148)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127693, NM(117), SITE(79859), t127694, uint32_t(4)); }); });
(void)({ const Value t127695 = P15_59117; ({ const Value t127696[] = {glue({TX(9149), y_59128, TX(9150), y_59128}), Value(0.7), TX(129), Value(0.5)}; invoke(t127695, NM(128), SITE(79860), t127696, uint32_t(4)); }); });
}
}
(void)({ const Value t127697 = P15_59117; ({ const Value t127698[] = {A3_59124, Value(0.45), TX(123), Value(0.7)}; invoke(t127697, NM(117), SITE(79861), t127698, uint32_t(4)); }); });
(void)({ const Value t127699 = P15_59117; ({ const Value t127700[] = {C7_59125, Value(0.45), TX(123), Value(0.7)}; invoke(t127699, NM(128), SITE(79862), t127700, uint32_t(4)); }); });
(void)({ const Value t127701 = P15_59117; ({ const Value t127702[] = {({ const Value t127703[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127703, uint32_t(5)); }), TX(70)}; invoke(t127701, NM(116), SITE(79863), t127702, uint32_t(2)); }); });
(void)({ const Value t127704 = P15_59117; ({ const Value t127705[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127704, NM(136), SITE(79864), t127705, uint32_t(4)); }); });
Value U2_59126 = ({ const Value t127706[] = {TX(9151)}; call(G.sym_803, undefined, t127706, uint32_t(1)); });
(void)({ const Value t127707 = P15_59117; ({ const Value t127708[] = {U2_59126, TX(119)}; invoke(t127707, NM(116), SITE(79865), t127708, uint32_t(2)); }); });
(void)({ const Value t127709 = P15_59117; ({ const Value t127710[] = {U2_59126, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127709, NM(127), SITE(79866), t127710, uint32_t(4)); }); });
(void)({ const Value t127711 = P15_59117; ({ const Value t127712[] = {TX(9152), TX(70)}; invoke(t127711, NM(116), SITE(79867), t127712, uint32_t(2)); }); });
(void)({ const Value t127713 = P15_59117; ({ const Value t127714[] = {TX(9153), Value(0.4), TX(123), Value(0.5)}; invoke(t127713, NM(128), SITE(79868), t127714, uint32_t(4)); }); });
return undefined;
}
// t 29755
Value f8922(Value q2_59373, Value r4_59374, Value s3_59375, double z_59376) { 
if ((!truthy(q2_59373) || !truthy(s3_59375))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59377 = ({ const double t129466 = ({ double t129465 = ({ Value t129463 = element(r4_59374, 0.0); (num(t129463) - num(element(q2_59373, 0.0))); }); Jhypot(t129465, ({ Value t129464 = element(r4_59374, 1.0); (num(t129464) - num(element(q2_59373, 1.0))); })); }); truthy(t129466) ? t129466 : 1.0; }); double l2_59378 = ({ const double t129470 = ({ double t129469 = ({ Value t129467 = element(s3_59375, 0.0); (num(t129467) - num(element(r4_59374, 0.0))); }); Jhypot(t129469, ({ Value t129468 = element(s3_59375, 1.0); (num(t129468) - num(element(r4_59374, 1.0))); })); }); truthy(t129470) ? t129470 : 1.0; }); double k_59379 = ((z_59376 / 3.0) / (l1_59377 + l2_59378));
return listed({Value((({ Value t129471 = element(s3_59375, 0.0); (num(t129471) - num(element(q2_59373, 0.0))); }) * k_59379)), Value((({ Value t129472 = element(s3_59375, 1.0); (num(t129472) - num(element(q2_59373, 1.0))); }) * k_59379))});
}
// rear 31136
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59722 = c[0]; 
(void)({ const Value t131849 = P15_59722; ({ const Value t131850[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131849, NM(150), SITE(81489), t131850, uint32_t(3)); }); });
(void)({ const Value t131851 = P15_59722; ({ const Value t131852[] = {TX(10000), TX(70)}; invoke(t131851, NM(116), SITE(81490), t131852, uint32_t(2)); }); });
(void)({ const Value t131853[] = {P15_59722, ({ const Value t131854[] = {G.S33_861}; call(G.hull2_835, undefined, t131854, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1418), {Value(0.5)})}; call(G.shell2_839, undefined, t131853, uint32_t(5)); });
(void)({ const Value t131855[] = {P15_59722, TX(10001), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t131855, uint32_t(5)); });
Value g_59723 = TX(10002);
(void)({ const Value t131856 = P15_59722; ({ const Value t131857[] = {g_59723, TX(70)}; invoke(t131856, NM(129), SITE(81491), t131857, uint32_t(2)); }); });
(void)({ const Value t131858 = P15_59722; ({ const Value t131859[] = {g_59723, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131858, NM(135), SITE(81492), t131859, uint32_t(4)); }); });
(void)({ const Value t131860 = P15_59722; ({ const Value t131861[] = {g_59723, Value(0.8), TX(70), Value(1.0)}; invoke(t131860, NM(128), SITE(81493), t131861, uint32_t(4)); }); });
(void)({ const Value t131862 = P15_59722; ({ const Value t131863[] = {TX(10003), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131862, NM(129), SITE(81494), t131863, uint32_t(2)); }); });
{ double x_59731 = 17.0;
for (; (x_59731 < 36.0); (void)(x_59731 = (x_59731 + 1.7))) {
(void)({ const Value t131865 = P15_59722; ({ const Value t131866[] = {glue({TX(89), Value(x_59731), TX(10004), Value((x_59731 - 0.3)), TX(10005)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131865, NM(128), SITE(81495), t131866, uint32_t(4)); }); });
} }
Value d_59724 = TX(10006);
(void)({ const Value t131867 = P15_59722; ({ const Value t131868[] = {d_59724, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131867, NM(116), SITE(81496), t131868, uint32_t(2)); }); });
(void)({ const Value t131869 = P15_59722; ({ const Value t131870[] = {d_59724, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131869, NM(131), SITE(81497), t131870, uint32_t(4)); }); });
(void)({ const Value t131871 = P15_59722; ({ const Value t131872[] = {d_59724, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131871, NM(127), SITE(81498), t131872, uint32_t(4)); }); });
(void)({ const Value t131873 = P15_59722; ({ const Value t131874[] = {d_59724, Value(0.45), TX(70), Value(0.9)}; invoke(t131873, NM(117), SITE(81499), t131874, uint32_t(4)); }); });
(void)({ const Value t131875 = P15_59722; ({ const Value t131876[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131875, NM(117), SITE(81500), t131876, uint32_t(4)); }); });
(void)({ const Value t131877 = P15_59722; ({ const Value t131878[] = {TX(10008), Value(0.8), TX(70), Value(1.0)}; invoke(t131877, NM(117), SITE(81501), t131878, uint32_t(4)); }); });
Value t_59725 = ({ const Value t131879[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131879, uint32_t(1)); });
(void)({ const Value t131880 = P15_59722; ({ const Value t131881[] = {t_59725, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131880, NM(116), SITE(81502), t131881, uint32_t(2)); }); });
(void)({ const Value t131882 = P15_59722; ({ const Value t131883[] = {t_59725, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131882, NM(127), SITE(81503), t131883, uint32_t(4)); }); });
(void)({ const Value t131884 = P15_59722; ({ const Value t131885[] = {t_59725, Value(0.5), TX(70), Value(0.9)}; invoke(t131884, NM(117), SITE(81504), t131885, uint32_t(4)); }); });
Value m3_59726 = TX(10009);
(void)({ const Value t131886 = P15_59722; ({ const Value t131887[] = {m3_59726, TX(70)}; invoke(t131886, NM(129), SITE(81505), t131887, uint32_t(2)); }); });

(void)({ const Value t131888 = P15_59722; ({ const Value t131889[] = {TX(10010), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131888, NM(129), SITE(81506), t131889, uint32_t(3)); }); });
(void)({ const Value t131890 = P15_59722; ({ const Value t131891[] = {TX(10011), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131890, NM(128), SITE(81507), t131891, uint32_t(4)); }); });
(void)f8990(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59722);
(void)f8990(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59722);
(void)({ const Value t131892 = P15_59722; ({ const Value t131893[] = {TX(10012), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131892, NM(128), SITE(81508), t131893, uint32_t(4)); }); });
(void)({ const Value t131894 = P15_59722; ({ const Value t131895[] = {TX(10013), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131894, NM(128), SITE(81509), t131895, uint32_t(4)); }); });
(void)({ const Value t131896 = P15_59722; ({ const Value t131897[] = {({ const Value t131898[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131898, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131896, NM(129), SITE(81510), t131897, uint32_t(2)); }); });
(void)({ const Value t131899 = P15_59722; ({ const Value t131900[] = {({ const Value t131901[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131901, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131899, NM(129), SITE(81511), t131900, uint32_t(2)); }); });
(void)({ const Value t131902 = P15_59722; ({ const Value t131903[] = {({ const Value t131904[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131904, uint32_t(3)); }), TX(70)}; invoke(t131902, NM(129), SITE(81512), t131903, uint32_t(2)); }); });
(void)({ const Value t131905 = P15_59722; ({ const Value t131906[] = {TX(10014), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131905, NM(129), SITE(81513), t131906, uint32_t(3)); }); });
(void)({ const Value t131907 = P15_59722; ({ const Value t131908[] = {({ const Value t131909[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131909, uint32_t(3)); }), TX(70)}; invoke(t131907, NM(129), SITE(81514), t131908, uint32_t(2)); }); });
(void)({ const Value t131910 = P15_59722; ({ const Value t131911[] = {({ const Value t131912[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131912, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131910, NM(129), SITE(81515), t131911, uint32_t(2)); }); });
for (Walk t131913(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131913.next();) { const Value t131914 = listOf(t131913.now()); Value a2_59749 = element(t131914, 0.0); Value b_59750 = element(t131914, 1.0);
(void)({ const Value t131915 = P15_59722; ({ const Value t131916[] = {TX(60), ({ const Value t131917[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59749, b_59750}; call(G.arc_852, undefined, t131917, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131915, NM(133), SITE(81516), t131916, uint32_t(3)); }); });
}
(void)({ const Value t131918 = P15_59722; ({ const Value t131919[] = {TX(143), ({ const Value t131920[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131920, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131918, NM(133), SITE(81517), t131919, uint32_t(3)); }); });
(void)({ const Value t131921 = P15_59722; ({ const Value t131922[] = {TX(144), ({ const Value t131923[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131923, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131921, NM(133), SITE(81518), t131922, uint32_t(3)); }); });
(void)({ const Value t131924 = P15_59722; ({ const Value t131925[] = {({ const Value t131926[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131926, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131924, NM(129), SITE(81519), t131925, uint32_t(3)); }); });
(void)({ const Value t131927 = P15_59722; ({ const Value t131928[] = {TX(10015), TX(92), Value(0.3)}; invoke(t131927, NM(129), SITE(81520), t131928, uint32_t(3)); }); });
(void)({ const Value t131929 = P15_59722; ({ const Value t131930[] = {({ const Value t131931[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131931, uint32_t(3)); }), TX(70)}; invoke(t131929, NM(116), SITE(81521), t131930, uint32_t(2)); }); });
(void)({ const Value t131932 = P15_59722; ({ const Value t131933[] = {({ const Value t131934[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131934, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131932, NM(116), SITE(81522), t131933, uint32_t(2)); }); });
(void)({ const Value t131935 = P15_59722; ({ const Value t131936[] = {({ const Value t131937[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131937, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131935, NM(127), SITE(81523), t131936, uint32_t(4)); }); });
(void)({ const Value t131938 = P15_59722; ({ const Value t131939[] = {({ const Value t131940[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131940, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131938, NM(116), SITE(81524), t131939, uint32_t(2)); }); });
for (Walk t131941(listed({Value(6.4), Value(9.6), Value(12.8)})); t131941.next();) { Value r4_59751 = t131941.now();
(void)({ const Value t131942 = P15_59722; ({ const Value t131943[] = {({ const Value t131944[] = {Value(0.0), Value(79.4), r4_59751}; call(G.el_838, undefined, t131944, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131942, NM(117), SITE(81525), t131943, uint32_t(4)); }); });
}
{ double i_59752 = 0.0;
for (; (i_59752 < 8.0); (i_59752 = (i_59752 + 1.0))) {
{
double a2_59753 = ((((i_59752 * 45.0) + 14.0) * M_PI) / 180.0); double x_59754 = std::cos(a2_59753); double y_59755 = std::sin(a2_59753); double n3_59756 = 0.42;
(void)({ const Value t131946 = P15_59722; ({ const Value t131947[] = {glue({TX(89), Value(((2.0 * x_59754) - (n3_59756 * y_59755))), TX(1), Value(((79.4 + (2.0 * y_59755)) + (n3_59756 * x_59754))), TX(69), Value(((15.6 * x_59754) - (0.2 * y_59755))), TX(1), Value(((79.4 + (15.6 * y_59755)) + (0.2 * x_59754))), TX(69), Value(((15.6 * x_59754) + (0.2 * y_59755))), TX(1), Value(((79.4 + (15.6 * y_59755)) - (0.2 * x_59754))), TX(69), Value(((2.0 * x_59754) + (n3_59756 * y_59755))), TX(1), Value(((79.4 + (2.0 * y_59755)) - (n3_59756 * x_59754))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131946, NM(116), SITE(81526), t131947, uint32_t(2)); }); });
}
} }
(void)({ const Value t131948 = P15_59722; ({ const Value t131949[] = {({ const Value t131950[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131950, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131948, NM(117), SITE(81527), t131949, uint32_t(4)); }); });
(void)({ const Value t131951 = P15_59722; ({ const Value t131952[] = {({ const Value t131953[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131953, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131951, NM(116), SITE(81528), t131952, uint32_t(2)); }); });
(void)({ const Value t131954 = P15_59722; ({ const Value t131955[] = {({ const Value t131956[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131956, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131954, NM(116), SITE(81529), t131955, uint32_t(3)); }); });
(void)({ const Value t131957 = P15_59722; ({ const Value t131958[] = {({ const Value t131959[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131959, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131957, NM(116), SITE(81530), t131958, uint32_t(2)); }); });
Value c2_59728 = TX(10016);
(void)({ const Value t131960 = P15_59722; ({ const Value t131961[] = {c2_59728, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131960, NM(116), SITE(81531), t131961, uint32_t(2)); }); });
(void)f8990(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59722);
(void)({ const Value t131962 = P15_59722; ({ const Value t131963[] = {c2_59728, Value(0.6), TX(70), Value(0.9)}; invoke(t131962, NM(117), SITE(81532), t131963, uint32_t(4)); }); });
(void)({ const Value t131964 = P15_59722; ({ const Value t131965[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131964, NM(136), SITE(81533), t131965, uint32_t(4)); }); });
Value u_59729 = TX(10017);
(void)({ const Value t131966 = P15_59722; ({ const Value t131967[] = {u_59729, TX(70)}; invoke(t131966, NM(129), SITE(81534), t131967, uint32_t(2)); }); });
(void)({ const Value t131968 = P15_59722; ({ const Value t131969[] = {TX(10018), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131968, NM(128), SITE(81535), t131969, uint32_t(4)); }); });
(void)f8990(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59722);
(void)({ const Value t131970 = P15_59722; ({ const Value t131971[] = {TX(10019), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131970, NM(129), SITE(81536), t131971, uint32_t(2)); }); });
(void)({ const Value t131972 = P15_59722; ({ const Value t131973[] = {TX(10019), Value(0.3), TX(70), Value(0.8)}; invoke(t131972, NM(128), SITE(81537), t131973, uint32_t(4)); }); });
Value f3_59730 = TX(10020);
(void)({ const Value t131974 = P15_59722; ({ const Value t131975[] = {f3_59730, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131974, NM(116), SITE(81538), t131975, uint32_t(2)); }); });
(void)({ const Value t131976 = P15_59722; ({ const Value t131977[] = {f3_59730, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131976, NM(127), SITE(81539), t131977, uint32_t(4)); }); });
(void)({ const Value t131978 = P15_59722; ({ const Value t131979[] = {({ const Value t131980[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131980, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131978, NM(116), SITE(81540), t131979, uint32_t(3)); }); });
(void)({ const Value t131981 = P15_59722; ({ const Value t131982[] = {({ const Value t131983[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131983, uint32_t(3)); }), TX(70)}; invoke(t131981, NM(129), SITE(81541), t131982, uint32_t(2)); }); });
(void)({ const Value t131984 = P15_59722; ({ const Value t131985[] = {({ const Value t131986[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131986, uint32_t(3)); }), TX(59)}; invoke(t131984, NM(129), SITE(81542), t131985, uint32_t(2)); }); });
(void)({ const Value t131987 = P15_59722; ({ const Value t131988[] = {({ const Value t131989[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131989, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131987, NM(135), SITE(81543), t131988, uint32_t(4)); }); });
for (Walk t131990(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131990.next();) { Value y_59757 = t131990.now();
(void)({ const Value t131991 = P15_59722; ({ const Value t131992[] = {glue({TX(7204), y_59757, TX(69), Value((less(y_59757, Value(50.0), 0) ? (82.6 - ((num(y_59757) - 44.0) * 0.5)) : 78.4)), TX(1), y_59757}), Value(0.35), TX(70), Value(0.8)}; invoke(t131991, NM(128), SITE(81544), t131992, uint32_t(4)); }); });
}
(void)({ const Value t131993[] = {P15_59722, TX(10021), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.35)})})}; call(G.side3_843, undefined, t131993, uint32_t(5)); });
return undefined;
}
// function 32857
Value w9055(const Call& c) { (void)c;   const Value s2_60220 = c.fn->held_()[0];  const Value t134883 = listOf(c[0]); Value x_60224 = element(t134883, 0.0); Value y_60225 = element(t134883, 1.0); 
return glue({Value((num(s2_60220) * num(x_60224))), TX(1), y_60225});
}
// door 35957
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61485 = c[0]; 
(void)({ const Value t140497 = D11_61485; ({ const Value t140498[] = {({ const Value t140499 = D11_61485; ({ const Value t140500[] = {Value(0.0), Value(60.0)}; invoke(t140499, NM(1274), SITE(84610), t140500, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140497, NM(127), SITE(84611), t140498, uint32_t(2)); }); });
(void)({ const Value t140501 = D11_61485; ({ const Value t140502[] = {TX(11353), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140501, NM(116), SITE(84612), t140502, uint32_t(2)); }); });
(void)({ const Value t140503 = D11_61485; ({ const Value t140504[] = {TX(11354), Value(0.4), TX(70), Value(0.7)}; invoke(t140503, NM(117), SITE(84613), t140504, uint32_t(4)); }); });
(void)({ const Value t140505 = D11_61485; ({ const Value t140506[] = {({ const Value t140507 = D11_61485; ({ const Value t140508[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140507, NM(488), SITE(84614), t140508, uint32_t(5)); }); }), TX(70)}; invoke(t140505, NM(116), SITE(84615), t140506, uint32_t(2)); }); });
(void)({ const Value t140509 = D11_61485; ({ const Value t140510[] = {({ const Value t140511 = D11_61485; ({ const Value t140512[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140511, NM(488), SITE(84616), t140512, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140509, NM(116), SITE(84617), t140510, uint32_t(4)); }); });
Value I2_61486 = TX(11355);
(void)({ const Value t140513 = D11_61485; ({ const Value t140514[] = {I2_61486, Value(0.4), TX(70), Value(0.6)}; invoke(t140513, NM(48), SITE(84618), t140514, uint32_t(4)); }); });
(void)({ const Value t140515 = D11_61485; ({ const Value t140516[] = {I2_61486, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140515, NM(127), SITE(84619), t140516, uint32_t(2)); }); });
(void)({ const Value t140517 = D11_61485; ({ const Value t140518[] = {TX(11356), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140517, NM(116), SITE(84620), t140518, uint32_t(4)); }); });
(void)({ const Value t140519 = D11_61485; ({ const Value t140520[] = {TX(11357), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140519, NM(117), SITE(84621), t140520, uint32_t(5)); }); });
(void)({ const Value t140521 = D11_61485; ({ const Value t140522[] = {TX(11358), Value(0.5), TX(70), Value(0.6)}; invoke(t140521, NM(117), SITE(84622), t140522, uint32_t(4)); }); });
(void)({ const Value t140523[] = {D11_61485, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140523, uint32_t(5)); });
return undefined;
}
// door 36037
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61495 = c[0]; 
(void)({ const Value t140587 = D11_61495; ({ const Value t140588[] = {TX(11368), TX(120)}; invoke(t140587, NM(116), SITE(84653), t140588, uint32_t(2)); }); });
(void)({ const Value t140589 = D11_61495; ({ const Value t140590[] = {({ const Value t140591 = D11_61495; ({ const Value t140592[] = {Value(0.0), Value(7.0)}; invoke(t140591, NM(1274), SITE(84654), t140592, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140589, NM(127), SITE(84655), t140590, uint32_t(2)); }); });
(void)({ const Value t140593 = D11_61495; ({ const Value t140594[] = {TX(11369), Value(0.55), TX(70), Value(0.9)}; invoke(t140593, NM(117), SITE(84656), t140594, uint32_t(4)); }); });
(void)({ const Value t140595 = D11_61495; ({ const Value t140596[] = {TX(11370), Value(0.4), TX(70), Value(0.7)}; invoke(t140595, NM(48), SITE(84657), t140596, uint32_t(4)); }); });
(void)({ const Value t140597 = D11_61495; ({ const Value t140598[] = {({ const Value t140599 = D11_61495; ({ const Value t140600[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140599, NM(15), SITE(84658), t140600, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140597, NM(116), SITE(84659), t140598, uint32_t(4)); }); });
(void)({ const Value t140601 = D11_61495; ({ const Value t140602[] = {TX(11371), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140601, NM(117), SITE(84660), t140602, uint32_t(5)); }); });
(void)({ const Value t140603[] = {D11_61495, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140603, uint32_t(6)); });
(void)({ const Value t140604 = D11_61495; ({ const Value t140605[] = {TX(11372), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140604, NM(116), SITE(84661), t140605, uint32_t(4)); }); });
(void)({ const Value t140606 = D11_61495; ({ const Value t140607[] = {TX(11373), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140606, NM(117), SITE(84662), t140607, uint32_t(5)); }); });
return undefined;
}
// door 36333
Value w9297(const Call& c) { (void)c;     Value D11_61542 = c[0]; 
(void)({ const Value t140935 = D11_61542; ({ const Value t140936[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t140935, NM(117), SITE(84816), t140936, uint32_t(4)); }); });
{ double b_61543 = 3.0;
for (; (b_61543 < 60.0); (void)(b_61543 = (b_61543 + 6.0))) {
(void)({ const Value t140938 = D11_61542; ({ const Value t140939[] = {({ const Value t140940 = D11_61542; ({ const Value t140941[] = {Value(b_61543), Value(1.7), Value(0.5)}; invoke(t140940, NM(15), SITE(84817), t140941, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140938, NM(116), SITE(84818), t140939, uint32_t(2)); }); });
} }
(void)({ const Value t140942 = D11_61542; ({ const Value t140943[] = {({ const Value t140944 = D11_61542; ({ const Value t140945[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140944, NM(488), SITE(84819), t140945, uint32_t(5)); }); }), TX(70)}; invoke(t140942, NM(116), SITE(84820), t140943, uint32_t(2)); }); });
(void)({ const Value t140946 = D11_61542; ({ const Value t140947[] = {TX(11424), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140946, NM(117), SITE(84821), t140947, uint32_t(5)); }); });
(void)({ const Value t140948 = D11_61542; ({ const Value t140949[] = {TX(11425), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140948, NM(48), SITE(84822), t140949, uint32_t(4)); }); });
{ double i_61544 = 0.0;
for (; (i_61544 < 9.0); (i_61544 = (i_61544 + 1.0))) {
(void)({ const Value t140951 = D11_61542; ({ const Value t140952[] = {listed({listed({Value((8.0 + (i_61544 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61544 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140951, NM(117), SITE(84823), t140952, uint32_t(4)); }); });
} }
return undefined;
}
// door 36823
Value w9333(const Call& c) { (void)c;     Value D11_61651 = c[0]; 
Value I2_61652 = TX(11509);
(void)({ const Value t141574 = D11_61651; ({ const Value t141575[] = {I2_61652, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141574, NM(116), SITE(85119), t141575, uint32_t(2)); }); });
{ double i_61653 = 0.0;
for (; (i_61653 < 8.0); (i_61653 = (i_61653 + 1.0))) {
(void)({ const Value t141577 = D11_61651; ({ const Value t141578[] = {listed({listed({Value(((-8.0) + (i_61653 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61653 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141577, NM(117), SITE(85120), t141578, uint32_t(4)); }); });
} }
(void)({ const Value t141579 = D11_61651; ({ const Value t141580[] = {TX(11510), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141579, NM(117), SITE(85121), t141580, uint32_t(4)); }); });
(void)({ const Value t141581 = D11_61651; ({ const Value t141582[] = {TX(11511), TX(70), Value(1.0), Value(1.0)}; invoke(t141581, NM(116), SITE(85122), t141582, uint32_t(4)); }); });
(void)({ const Value t141583 = D11_61651; ({ const Value t141584[] = {TX(11512), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141583, NM(117), SITE(85123), t141584, uint32_t(5)); }); });
return undefined;
}
// door 36927
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61668 = c[0]; 
(void)({ const Value t141700 = D11_61668; ({ const Value t141701[] = {TX(11527), Value(0.9), TX(116), Value(0.95)}; invoke(t141700, NM(117), SITE(85178), t141701, uint32_t(4)); }); });
(void)({ const Value t141702 = D11_61668; ({ const Value t141703[] = {TX(11528), Value(0.3), TX(70), Value(0.7)}; invoke(t141702, NM(117), SITE(85179), t141703, uint32_t(4)); }); });
(void)({ const Value t141704 = D11_61668; ({ const Value t141705[] = {TX(11529), Value(0.8), TX(116), Value(0.9)}; invoke(t141704, NM(117), SITE(85180), t141705, uint32_t(4)); }); });
(void)({ const Value t141706 = D11_61668; ({ const Value t141707[] = {TX(11530), Value(0.3), TX(70), Value(0.7)}; invoke(t141706, NM(117), SITE(85181), t141707, uint32_t(4)); }); });
(void)({ const Value t141708 = D11_61668; ({ const Value t141709[] = {({ const Value t141710 = D11_61668; ({ const Value t141711[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141710, NM(15), SITE(85182), t141711, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141708, NM(116), SITE(85183), t141709, uint32_t(4)); }); });
(void)({ const Value t141712 = D11_61668; ({ const Value t141713[] = {TX(11531), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141712, NM(117), SITE(85184), t141713, uint32_t(5)); }); });
(void)({ const Value t141714 = D11_61668; ({ const Value t141715[] = {TX(11532), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141714, NM(117), SITE(85185), t141715, uint32_t(5)); }); });
(void)({ const Value t141716[] = {D11_61668, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141716, uint32_t(6)); });
(void)({ const Value t141717 = D11_61668; ({ const Value t141718[] = {TX(11533), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141717, NM(116), SITE(85186), t141718, uint32_t(4)); }); });
(void)({ const Value t141719 = D11_61668; ({ const Value t141720[] = {TX(11534), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141719, NM(117), SITE(85187), t141720, uint32_t(5)); }); });
return undefined;
}
// partOf 38779
Value w9442(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62069 = c[0]; Value b_62070 = c[1]; Value d_62071 = c[2]; Value e_62072 = c[3]; Value f3_62073 = c[4]; 
if (!truthy(G.c_1045)) {
return call(f3_62073, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1045, NM(537), SITE(85801)), Value(true))) {
{
Value o_62075 = G.c_1045; Value was2_62076 = listed({get(o_62075, NM(2913), SITE(85802)), get(o_62075, NM(2914), SITE(85803)), get(o_62075, NM(2915), SITE(85804)), get(o_62075, NM(2916), SITE(85805))});
(void)({ const Value t142697 = a2_62069; set(o_62075, NM(2913), t142697, SITE(85806)); t142697; });
(void)({ const Value t142698 = b_62070; set(o_62075, NM(2914), t142698, SITE(85807)); t142698; });
(void)({ const Value t142699 = d_62071; set(o_62075, NM(2915), t142699, SITE(85808)); t142699; });
(void)({ const Value t142700 = e_62072; set(o_62075, NM(2916), t142700, SITE(85809)); t142700; });
(void)call(f3_62073, undefined, nullptr, uint32_t(0));
(void)({ const Value t142701 = was2_62076; const Value t142702 = listOf(t142701); ({ const Value t142703 = element(t142702, 0.0); set(o_62075, NM(2913), t142703, SITE(85810)); t142703; }); ({ const Value t142704 = element(t142702, 1.0); set(o_62075, NM(2914), t142704, SITE(85811)); t142704; }); ({ const Value t142705 = element(t142702, 2.0); set(o_62075, NM(2915), t142705, SITE(85812)); t142705; }); ({ const Value t142706 = element(t142702, 3.0); set(o_62075, NM(2916), t142706, SITE(85813)); t142706; }); t142701; });
return undefined;
}
}
Value was_62074 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049});
(void)(G.x0_1046 = a2_62069);
(void)(G.y0_1047 = b_62070);
(void)(G.x1_1048 = d_62071);
(void)(G.y1_1049 = e_62072);
(void)call(f3_62073, undefined, nullptr, uint32_t(0));
(void)({ const Value t142707 = was_62074; const Value t142708 = listOf(t142707); G.x0_1046 = element(t142708, 0.0); G.y0_1047 = element(t142708, 1.0); G.x1_1048 = element(t142708, 2.0); G.y1_1049 = element(t142708, 3.0); t142707; });
return undefined;
}
// function 38937
Value w9453(const Call& c) { (void)c;   const Value b_62120 = c.fn->held_()[0];  Value q2_62130 = c[0]; 
return ({ Value t142795 = get(b_62120, NM(103), SITE(85903)); add(t142795, Value((num(q2_62130) * num(get(b_62120, NM(295), SITE(85904)))))); });
}
// lo 39658
Value f9514(double X_62520, Value PY_62481, Value land3_62479, Value n3_62467, Value f3_62487, double dx2_62513, double z2_62508) { 
return ({ const Value t143848[] = {({ Value t143852 = get(({ Value t143849 = get(land3_62479, NM(871), SITE(86653)); element(t143849, add(n3_62467, Value(1.0))); }), NM(140), SITE(86654)); element(t143852, ({ const Value t143850 = land3_62479; ({ const Value t143851[] = {add(n3_62467, Value(1.0)), f3_62487, Value(Jround((X_62520 / dx2_62513)))}; invoke(t143850, NM(1502), SITE(86655), t143851, uint32_t(3)); }); })); }), Value(z2_62508)}; call(PY_62481, undefined, t143848, uint32_t(2)); });
}
// dom 40540
Value w9595(const Call& c) { (void)c;     Value K2_62906 = c[0]; Value i_62907 = c[1]; Value T6_62908 = c[2]; 
(void)({ Value t144733 = ({ Obj* t144731 = object(2); copyInto(t144731, T6_62908); t144731->put(NM(481), Value(({ Value t144732 = get(T6_62908, NM(481), SITE(87177)); (num(t144732) - (60.0 * num(get(T6_62908, NM(302), SITE(87178))))); }))); Value{t144731}; }); f514(K2_62906, t144733, get(i_62907, NM(516), SITE(87179))); });
Value P15_62909 = f419(K2_62906, T6_62908, undefined);
(void)({ const Value t144734 = P15_62909; ({ const Value t144735[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t144734, NM(488), SITE(87180), t144735, uint32_t(5)); }); });
{ double e_62910 = 0.0;
for (; (e_62910 < 14.0); (e_62910 = (e_62910 + 1.0))) {
{
double u_62911 = ({ double t144737 = (num(get(K2_62906, NM(507), SITE(87181))) * 0.06); (t144737 + (e_62910 * 1.9)); }); bool w_62912 = (Jmod(e_62910, 3.0) == 0.0);
(void)({ const Value t144738 = K2_62906; ({ const Value t144739[] = {Value((({ double t144740 = (num(get(i_62907, NM(103), SITE(87182))) - 40.0); (t144740 + (e_62910 * 6.4)); }) + (w_62912 ? (3.0 * std::sin(u_62911)) : 0.0))), Value((num(get(i_62907, NM(522), SITE(87183))) - 3.0)), ({ Obj* t144741 = object(4); copyInto(t144741, ({ const Value t144742 = K2_62906; ({ const Value t144743[] = {Value(double(i32(num(({ Value t144744 = get(i_62907, NM(516), SITE(87184)); add(t144744, Value(e_62910)); }))) & i32(4095.0)))}; invoke(t144742, NM(578), SITE(87185), t144743, uint32_t(1)); }); })); t144741->put(NM(370), Value(((std::cos(u_62911) > 0.0) ? 1.0 : (-1.0)))); t144741->put(NM(784), (w_62912 ? Value(((3.0 * std::sin(u_62911)) / 0.23)) : ({ 0.0; undefined; }))); t144741->put(NM(84), ((Jmod(e_62910, 4.0) == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t144741}; })}; invoke(t144738, NM(579), SITE(87186), t144739, uint32_t(3)); }); });
}
} }
return undefined;
}
// regions 40815
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63099 = c[0]; 
return made(SHAPE(1528), {made(SHAPE(1529), {TX(11630), Value(true), Value((G.LEVEL_1147 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(486), Value((G.LEVEL_1147 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1226), {Value(G.LEVEL_1147)}), G.bank_1151, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11631), Value(3.0)}), listed({TX(11632), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(11634), Value(1.4)}), listed({TX(2032), Value(1.0)})}), Value(array()), listed({listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11636), Value(130.0), Value(165.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11638), Value(120.0), Value(150.0)}), listed({TX(11636), Value(140.0), Value(170.0)}), listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11639), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1152, Value(0.0), Value(0.0), Value(0.0), Value(function(w9611, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11640), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2021), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1075), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11643), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11644), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11645), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1526), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11646), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11647), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170})})}), ({ const Value t145268[] = {made(SHAPE(1530), {TX(11648), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(511), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11608), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11650), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11607), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2004), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11641), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11644), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11643), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11646), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11647), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1526), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2314), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1155), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63099, undefined, t145268, uint32_t(1)); })});
}
// ea 40953
Value w9630(const Call& c) { (void)c;     Value p_63130 = c[0]; 
return ({ const Value t145311 = Value((num(p_63130) * 104.6)); ({ const Value t145312[] = {Value(1.0)}; invoke(t145311, NM(437), SITE(87552), t145312, uint32_t(1)); }); });
}
// race 43342
Value w9874(const Call& c) { (void)c;     Value K2_64332 = c[0]; Value q2_64333 = c[1]; Value T6_64334 = c[2]; 
{ double j_64335 = 0.0;
for (; (j_64335 < 9.0); (j_64335 = (j_64335 + 1.0))) {
(void)({ const Value t148762 = K2_64332; ({ const Value t148763[] = {({ Value t148764 = get(q2_64333, NM(103), SITE(89949)); add(t148764, Value(((j_64335 - 4.0) * 1.5))); }), get(q2_64333, NM(522), SITE(89950)), ({ Obj* t148765 = object(4); copyInto(t148765, ({ const Value t148766 = K2_64332; ({ const Value t148767[] = {({ Value t148768 = get(q2_64333, NM(532), SITE(89951)); add(t148768, Value(j_64335)); })}; invoke(t148766, NM(578), SITE(89952), t148767, uint32_t(1)); }); })); t148765->put(NM(361), ((Jmod(({ double t148774 = ({ Value t148771 = get(K2_64332, NM(507), SITE(89953)); (num(t148771) * (1.0 + (0.6 * num(({ const Value t148769 = T6_64334; ({ const Value t148770[] = {Value((40.0 + j_64335))}; invoke(t148769, NM(61), SITE(89954), t148770, uint32_t(1)); }); }))))); }); (t148774 + (9.0 * num(({ const Value t148772 = T6_64334; ({ const Value t148773[] = {Value((50.0 + j_64335))}; invoke(t148772, NM(61), SITE(89955), t148773, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1417) : TX(509))); t148765->put(NM(370), Value((truthy(double(i32(j_64335) & i32(1.0))) ? 1.0 : (-1.0)))); t148765->put(NM(152), Value(((Jmod(j_64335, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t148765}; })}; invoke(t148762, NM(579), SITE(89956), t148763, uint32_t(3)); }); });
} }
(void)({ Value t148776 = ({ Value t148775 = get(T6_64334, NM(7), SITE(89957)); add(t148775, Value((7.0 * num(get(T6_64334, NM(302), SITE(89958)))))); }); Value t148777 = get(T6_64334, NM(8), SITE(89959)); f535(K2_64332, t148776, t148777, get(T6_64334, NM(302), SITE(89960)), 3.0, Value(1.0)); });
(void)({ double t148779 = ({ Value t148778 = get(T6_64334, NM(7), SITE(89961)); (num(t148778) - (8.0 * num(get(T6_64334, NM(302), SITE(89962))))); }); Value t148780 = get(T6_64334, NM(8), SITE(89963)); f535(K2_64332, Value(t148779), t148780, get(T6_64334, NM(302), SITE(89964)), 3.0, Value(2.0)); });
return undefined;
}
// function 44131
Value w9912(const Call& c) { (void)c;     Value e_64671 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64671)}), listed({Value(12.8), add(Value(12.8), e_64671)})});
}
// fairycastle 44181
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64686 = c[0]; Value i_64687 = c[1]; Value T6_64688 = c[2]; 
Value B14_64689 = f419(K2_64686, T6_64688, made(SHAPE(965), {Value(1.25)}));
(void)({ const Value t149805[] = {K2_64686, B14_64689, Value(190.0), Value(44.0), get(i_64687, NM(516), SITE(90607))}; call(G.skirt_1320, undefined, t149805, uint32_t(5)); });
Value P15_64690 = f419(K2_64686, T6_64688, made(SHAPE(1559), {Value(1.25), Value(44.0), Value((less(({ const Value t149806 = T6_64688; ({ const Value t149807[] = {Value(1.0)}; invoke(t149806, NM(61), SITE(90608), t149807, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_64691 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_64692 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t149808 = P15_64690; ({ const Value t149809[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t149808, NM(487), SITE(90609), t149809, uint32_t(2)); }); });
(void)({ const Value t149810 = P15_64690; ({ const Value t149811[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t149810, NM(215), SITE(90610), t149811, uint32_t(2)); }); });
for (Walk t149812(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t149812.next();) { const Value t149813 = listOf(t149812.now()); Value a2_64699 = element(t149813, 0.0); Value h4_64700 = element(t149813, 1.0);
(void)({ const Value t149814 = P15_64690; ({ const Value t149815[] = {a2_64699, Value((less(a2_64699, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_64700, TX(499), Value(double(i32(num(a2_64699)) & i32(3.0)))}; invoke(t149814, NM(500), SITE(90611), t149815, uint32_t(5)); }); });
}
(void)({ const Value t149816 = P15_64690; ({ const Value t149817[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_64691}; invoke(t149816, NM(488), SITE(90612), t149817, uint32_t(5)); }); });
(void)({ const Value t149818 = P15_64690; ({ const Value t149819[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t149820 = P15_64690; ({ const Value t149821[] = {s2_64692}; invoke(t149820, NM(491), SITE(90613), t149821, uint32_t(1)); }); })}; invoke(t149818, NM(487), SITE(90614), t149819, uint32_t(2)); }); });
(void)({ const Value t149822 = P15_64690; ({ const Value t149823[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_64687, NM(516), SITE(90615)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t149822, NM(495), SITE(90616), t149823, uint32_t(10)); }); });
(void)({ const Value t149824 = P15_64690; ({ const Value t149825[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t149824, NM(488), SITE(90617), t149825, uint32_t(5)); }); });
(void)({ const Value t149826 = P15_64690; ({ const Value t149827[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t149828 = P15_64690; ({ const Value t149829[] = {s2_64692}; invoke(t149828, NM(491), SITE(90618), t149829, uint32_t(1)); }); })}; invoke(t149826, NM(487), SITE(90619), t149827, uint32_t(2)); }); });
(void)f9916((-28.0), 24.0, 8.6, 50.0, 17.0, P15_64690, w_64691, s2_64692);
(void)f9916(24.0, 24.0, 7.0, 31.0, 13.0, P15_64690, w_64691, s2_64692);
(void)f9916((-46.6), 22.0, 4.4, 17.0, 7.0, P15_64690, w_64691, s2_64692);
(void)f9916((-29.0), 22.0, 4.0, 16.0, 7.0, P15_64690, w_64691, s2_64692);
(void)f9916((-3.0), 48.0, 4.0, 17.0, 9.0, P15_64690, w_64691, s2_64692);
(void)({ const Value t149830 = P15_64690; ({ const Value t149831[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_64691}; invoke(t149830, NM(488), SITE(90620), t149831, uint32_t(5)); }); });
(void)({ const Value t149832 = P15_64690; ({ const Value t149833[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t149832, NM(493), SITE(90621), t149833, uint32_t(3)); }); });
return undefined;
}
// h4 44661
double f9945(Value x_64976, double D11_64972, double W9_64973) { 
return ((D11_64972 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_64976)) - W9_64973)) / 130.0) * (D11_64972 + 0.6)));
}
// farmstead 44714
Value w9949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65003 = c[0]; Value i_65004 = c[1]; Value T6_65005 = c[2]; 
double k_65006 = double(i32((num(({ const Value t150794 = T6_65005; ({ const Value t150795[] = {Value(1.0)}; invoke(t150794, NM(61), SITE(91186), t150795, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_65007 = f419(K2_65003, T6_65005, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150796 = T6_65005; ({ const Value t150797[] = {Value(2.0)}; invoke(t150796, NM(61), SITE(91187), t150797, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65008 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_65006);
(void)({ const Value t150798 = P15_65007; ({ const Value t150799[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1035, Value(((k_65006 == 1.0) ? 2.0 : 0.0))}; invoke(t150798, NM(282), SITE(91188), t150799, uint32_t(8)); }); });
(void)({ const Value t150800 = P15_65007; ({ const Value t150801[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150800, NM(488), SITE(91189), t150801, uint32_t(5)); }); });
(void)({ const Value t150802 = P15_65007; ({ const Value t150803[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150802, NM(488), SITE(91190), t150803, uint32_t(5)); }); });
(void)({ const Value t150804 = P15_65007; ({ const Value t150805[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65008, G.TILE_1035}; invoke(t150804, NM(494), SITE(91191), t150805, uint32_t(7)); }); });
(void)({ const Value t150806 = P15_65007; ({ const Value t150807[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_65004, NM(516), SITE(91192)), made(SHAPE(67), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t150806, NM(495), SITE(91193), t150807, uint32_t(10)); }); });
(void)({ const Value t150808 = P15_65007; ({ const Value t150809[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t150808, NM(282), SITE(91194), t150809, uint32_t(8)); }); });
if (less(({ const Value t150810 = T6_65005; ({ const Value t150811[] = {Value(3.0)}; invoke(t150810, NM(61), SITE(91195), t150811, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t150812 = P15_65007; ({ const Value t150813[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t150812, NM(496), SITE(91196), t150813, uint32_t(5)); }); });
(void)({ const Value t150814 = P15_65007; ({ const Value t150815[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t150814, NM(490), SITE(91197), t150815, uint32_t(5)); }); });
}
}
(void)({ const Value t150816 = P15_65007; ({ const Value t150817[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_65004, NM(516), SITE(91198))), 5.0))}; invoke(t150816, NM(500), SITE(91199), t150817, uint32_t(5)); }); });
if ((k_65006 == 0.0)) {
{
(void)({ const Value t150818 = P15_65007; ({ const Value t150819[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t150818, NM(487), SITE(91200), t150819, uint32_t(2)); }); });
}
}
return undefined;
}
// sandstone 44963
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value X_65169 = c[0]; Value z_65170 = c[1]; Value base11_65171 = c[2]; Value k_65172 = c[3]; Value sd_65173 = c[4]; Value w_65174 = c[5]; 
Value V5_65175 = get(G.LEVEL2_1328, NM(2925), SITE(91478)); Value B14_65176 = ({ const Value t151321[] = {w_65174, X_65169}; call(G.far3_1114, undefined, t151321, uint32_t(2)); }); Value R6_65177 = ({ const Value t151322[] = {sd_65173, add(Value(1430.0), k_65172), Value((num(X_65169) / ((num(z_65170) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151322, uint32_t(3)); }); Value q2_65178 = ({ const Value t151323[] = {sd_65173, add(Value(1440.0), k_65172), Value((num(X_65169) / ((num(z_65170) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151323, uint32_t(3)); });
if (less(z_65170, Value(62.0), 0)) {
return Value(({ double t151325 = ({ Value t151324 = add(V5_65175, Value(2.0)); Jmax(num(t151324), (num(base11_65171) - 5.0)); }); (t151325 + (0.4 * num(q2_65178))); }));
}
if (less(z_65170, Value(80.0), 0)) {
return Value(({ double t151327 = ({ Value t151326 = add(V5_65175, Value(1.6)); Jmax(num(t151326), (num(base11_65171) - 7.0)); }); (t151327 + (0.4 * num(q2_65178))); }));
}
if ((less(z_65170, Value(262.0), 0) && less(z_65170, B14_65176, 0))) {
return Value((num(V5_65175) - 4.0));
}
if (less(z_65170, Value(400.0), 0)) {
return ({ Value t151328 = add(V5_65175, Value(4.0)); add(t151328, Value((2.0 * num(q2_65178)))); });
}
if (less(z_65170, Value(700.0), 0)) {
return ({ Value t151330 = ({ Value t151329 = add(V5_65175, Value(15.0)); add(t151329, Value((9.0 * num(add(R6_65177, Value(0.5)))))); }); add(t151330, Value((3.0 * num(q2_65178)))); });
}
Value M7_65179 = ({ const Value t151331[] = {sd_65173, X_65169, z_65170}; call(G.mesa_1331, undefined, t151331, uint32_t(3)); });
if (less(z_65170, Value(1200.0), 0)) {
return ({ Value t151334 = ({ Value t151333 = ({ Value t151332 = add(V5_65175, Value(44.0)); add(t151332, Value((18.0 * num(R6_65177)))); }); add(t151333, Value((116.0 * num(M7_65179)))); }); add(t151334, Value((7.0 * num(q2_65178)))); });
}
if (less(z_65170, Value(2400.0), 0)) {
return ({ Value t151337 = ({ Value t151336 = ({ Value t151335 = add(V5_65175, Value(105.0)); add(t151335, Value((26.0 * num(R6_65177)))); }); add(t151336, Value((100.0 * num(M7_65179)))); }); add(t151337, Value((6.0 * num(q2_65178)))); });
}
return ({ Value t151340 = ({ Value t151339 = ({ Value t151338 = add(V5_65175, Value(190.0)); add(t151338, Value((30.0 * num(R6_65177)))); }); add(t151339, Value((((less(z_65170, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65179)) * num(M7_65179)))); }); add(t151340, Value((7.0 * num(q2_65178)))); });
}
// shed 45233
Value w9998(const Call& c) { (void)c;     Value P15_65365 = c[0]; Value r4_65366 = c[1]; Value s2_65367 = c[2]; 
double w_65368 = (60.0 + (50.0 * num(({ const Value t151750[] = {Value(2.0)}; call(r4_65366, undefined, t151750, uint32_t(1)); })))); Value q2_65369 = ({ Value t151752 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t151752, double(i32((num(({ const Value t151751[] = {Value(3.0)}; call(r4_65366, undefined, t151751, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t151753 = P15_65365; ({ const Value t151754[] = {Value(((-w_65368) / 2.0)), Value((-1.0)), Value(w_65368), Value(10.0), Value(2.4), q2_65369, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t151753, NM(282), SITE(91735), t151754, uint32_t(8)); }); });
(void)({ const Value t151755 = P15_65365; ({ const Value t151756[] = {Value((((-w_65368) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65368 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65367, made(SHAPE(1564), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t151755, NM(495), SITE(91736), t151756, uint32_t(10)); }); });
if (less(({ const Value t151757[] = {Value(4.0)}; call(r4_65366, undefined, t151757, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t151758 = P15_65365; ({ const Value t151759[] = {Value(((w_65368 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t151758, NM(496), SITE(91737), t151759, uint32_t(6)); }); });
}
return undefined;
}
// summer 45833
Value w10060(const Call& c) { (void)c;     Value e_65609 = c[0]; 
return Value((less(get(e_65609, NM(560), SITE(92066)), Value(140.0), 1) && less(get(e_65609, NM(560), SITE(92067)), Value(262.0), 0)));
}
// up 48879
Value w10237(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66397 = c.fn->held_()[0]; const Value A3_66395 = c.fn->held_()[1]; const Value r4_66398 = c.fn->held_()[2]; const Value B14_66396 = c.fn->held_()[3];  Value X_66399 = c[0]; 
return ({ const Value t153989[] = {({ const Value t153990[] = {Value((({ double t153991 = (truthy(l_66397) ? (num(X_66399) - num(A3_66395)) : 99.0); Jmin(t153991, (truthy(r4_66398) ? (num(B14_66396) - num(X_66399)) : 99.0)); }) / 9.0))}; call(G.clamp4_264, undefined, t153990, uint32_t(1)); })}; call(G.S2_266, undefined, t153989, uint32_t(1)); });
}
// grass 49641
Value w10316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66774 = c[0]; Value d_66775 = c[1]; 
if (less(d_66775, Value((G.WALK_1567 + 0.5)), 0)) {
return Value(false);
}
for (Walk t154752(get(self, NM(892), SITE(93723))); t154752.next();) { Value p_66776 = t154752.now();
if ((less(X_66774, add(get(p_66776, NM(60), SITE(93724)), Value(0.2)), 1) && less(X_66774, Value((num(get(p_66776, NM(129), SITE(93725))) - 0.2)), 0))) {
return Value(((equal(get(p_66776, NM(83), SITE(93726)), TX(11806)) && !truthy(({ const Value t154753 = get(p_66776, NM(1933), SITE(93727)); !truthy(t154753) ? t154753 : Value((std::fabs((num(X_66774) - num(get(p_66776, NM(1933), SITE(93728))))) < 0.9)); }))) && (less(d_66775, Value((G.STRIP_1568 - 0.2)), 0) || less(d_66775, Value((G.STRIP_1568 + 1.1)), 1))));
}
}
return Value(false);
}
// high4 49839
Value w10344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66970 = c[0]; 
return ({ const Value t155133 = self; ({ const Value t155134[] = {X_66970}; invoke(t155133, NM(227), SITE(93992), t155134, uint32_t(1)); }); });
}
// sightOf 49993
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value land3_67061 = c[0]; Value what_67062 = c[1]; 
return ({ const Value t155237 = ({ Value t155235; t155235 = ({ const Value t155236 = element(G.OWN2_1579, land3_67061); if (t155236.none()) goto L155234; element(t155236, what_67062); }); L155234: t155235; }); truthy(t155237) ? t155237 : element(G.SIGHTS_1581, what_67062); });
}
// function 50609
Value w10400(const Call& c) { (void)c;     Value q2_67201 = c[0]; Value i_67202 = c[1]; 
return listed({get(q2_67201, NM(817), SITE(94136)), get(q2_67201, NM(522), SITE(94137)), add(i_67202, Value(2.0))});
}
// ask 51609
Value w10466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_67392 = c[0]; 
Value T6_67393 = get(self, NM(807), SITE(94503)); Value s2_67394 = get(T6_67393, NM(103), SITE(94504)); Value me_67395 = ({ const Value t155901 = T6_67393; ({ const Value t155902[] = {Value(({ Value t155903 = get(T6_67393, NM(143), SITE(94505)); Jmax(Jmax(0.0, num(t155903)), num(get(T6_67393, NM(809), SITE(94506)))); }))}; invoke(t155901, NM(159), SITE(94507), t155902, uint32_t(1)); }); }); Value o_67396 = element(({ const Value t155906 = ({ const Value t155904 = get(T6_67393, NM(117), SITE(94508)); ({ const Value t155905[] = {Value(function(w10467, "", 1, {s2_67394, T6_67393, me_67395}, 2))}; invoke(t155904, NM(70), SITE(94509), t155905, uint32_t(1)); }); }); ({ const Value t155907[] = {Value(function(w10468, "", 2, {}, 2))}; invoke(t155906, NM(78), SITE(94510), t155907, uint32_t(1)); }); }), 0.0);
if (!truthy(o_67396)) {
return null;
}
(void)({ const Value t155909 = o_67396; Value t155908 = get(t155909, NM(2978), SITE(94511)); if (t155908.none()) { t155908 = ({ Value t155911 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t155911, std::floor((num(({ const Value t155910 = self; invoke(t155910, NM(1391), SITE(94513), nullptr, uint32_t(0)); })) * 10.0))); }); set(t155909, NM(2978), t155908, SITE(94512)); } t155908; });
if ((({ Value t155913 = get(T6_67393, NM(507), SITE(94514)); (num(t155913) - num(({ const Value t155912 = get(o_67396, NM(2979), SITE(94515)); !t155912.none() ? t155912 : Value((-9.0)); }))); }) < 0.7)) {
return o_67396;
}
(void)({ const Value t155914 = get(T6_67393, NM(507), SITE(94516)); set(o_67396, NM(2979), t155914, SITE(94517)); t155914; });
(void)({ const Value t155916 = add(({ const Value t155915 = get(o_67396, NM(1435), SITE(94518)); truthy(t155915) ? t155915 : Value(0.0); }), Value(1.0)); set(o_67396, NM(1435), t155916, SITE(94519)); t155916; });
if (({ Value t155917 = get(o_67396, NM(1435), SITE(94520)); less(t155917, get(o_67396, NM(2978), SITE(94521)), 0); })) {
return o_67396;
}
double n3_67397 = (6.0 + (4.0 * num(({ const Value t155918 = self; invoke(t155918, NM(1391), SITE(94522), nullptr, uint32_t(0)); }))));
(void)({ const Value t155919 = get(self, NM(2177), SITE(94523)); ({ const Value t155920[] = {made(SHAPE(1623), {o_67396, Value((truthy(slow5_67392) ? (0.9 + (1.4 * num(({ const Value t155921 = self; invoke(t155921, NM(1391), SITE(94524), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t155922 = self; invoke(t155922, NM(1391), SITE(94525), nullptr, uint32_t(0)); })))))), Value(function(w10469, "do", 1, {Value(n3_67397), T6_67393}, 2))})}; invoke(t155919, NM(2), SITE(94526), t155920, uint32_t(1)); }); });
return o_67396;
}
// horn 51644
Value w10472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t155950 = self; needObject(t155950); Value Q6_67408 = get(t155950, NM(1262), SITE(94568)); Value T6_67409 = get(t155950, NM(807), SITE(94569)); Value A3_67410 = get(Q6_67408, NM(2137), SITE(94570)); Value s2_67411 = get(T6_67409, NM(103), SITE(94571));
(void)({ const double t155951 = Jmin(6.0, num(add(get(self, NM(2262), SITE(94572)), Value(1.0)))); set(self, NM(2262), Value(t155951), SITE(94573)); t155951; });
bool still13_67412 = less(get(self, NM(2262), SITE(94574)), Value(3.4), 1); Value l_67413 = ({ const Value t155954 = ({ const Value t155952 = get(T6_67409, NM(117), SITE(94575)); ({ const Value t155953[] = {Value(function(w10473, "", 1, {s2_67411}, 2))}; invoke(t155952, NM(70), SITE(94576), t155953, uint32_t(1)); }); }); ({ const Value t155955[] = {Value(function(w10474, "", 2, {s2_67411}, 2))}; invoke(t155954, NM(78), SITE(94577), t155955, uint32_t(1)); }); });
Box* n3_67414 = box(Value(0.0));
Value soon2_67415 = Value(function(w10475, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_67414), 0), self}, 2));
if (!still13_67412) {
(void)({ const Value t155956 = self; ({ const Value t155957[] = {Value(false)}; invoke(t155956, NM(751), SITE(94578), t155957, uint32_t(1)); }); });
}
if (still13_67412) {
return Value(0.0);
}
for (Walk t155958(l_67413); t155958.next();) { Value o_67421 = t155958.now();
{
Value c2_67422 = ({ const Value t155959[] = {o_67421}; call(G.classOf_1705, undefined, t155959, uint32_t(1)); }); Value r4_67423 = ({ const Value t155960 = self; invoke(t155960, NM(1391), SITE(94579), nullptr, uint32_t(0)); }); bool truck3_67424 = (equal(c2_67422, TX(770)) || equal(c2_67422, TX(2193)));
if (less(n3_67414->v, Value(2.0), 3)) {
break;
}
if (equal(c2_67422, TX(776))) {
{
(void)({ const double t155961 = 2.4; set(o_67421, NM(822), Value(t155961), SITE(94580)); t155961; });
(n3_67414->v = Value((num(n3_67414->v) + 1.0)));
if (less(r4_67423, get(A3_67410, NM(158), SITE(94581)), 0)) {
(void)({ const Value t155962[] = {o_67421, Value(function(w10476, "", 1, {self}, 2))}; call(soon2_67415, undefined, t155962, uint32_t(2)); });
}
continue;
}
}
if (({ Value t155964 = ({ const Value t155963 = self; invoke(t155963, NM(1391), SITE(94582), nullptr, uint32_t(0)); }); less(t155964, get(A3_67410, NM(399), SITE(94583)), 0); })) {
{
(n3_67414->v = Value((num(n3_67414->v) + 1.0)));
(void)({ const Value t155965[] = {o_67421, Value(function(w10477, "", 1, {}, 2))}; call(soon2_67415, undefined, t155965, uint32_t(2)); });
}
}
if (less(r4_67423, (truck3_67424 ? ({ const Value t155966 = get(A3_67410, NM(1839), SITE(94584)); !t155966.none() ? t155966 : get(A3_67410, NM(158), SITE(94585)); }) : get(A3_67410, NM(158), SITE(94586))), 0)) {
{
(n3_67414->v = Value((num(n3_67414->v) + 1.0)));
(void)({ const Value t155967[] = {o_67421, Value(function(w10478, "", 1, {Value(truck3_67424), A3_67410, self}, 2))}; call(soon2_67415, undefined, t155967, uint32_t(2)); });
}
}
}
}
return n3_67414->v;
}
// function 52231
Value w10528(const Call& c) { (void)c;     Value q2_67638 = c[0]; 
return Value((({ const Value t156599 = q2_67638; const Value t156601 = get(t156599, NM(126), SITE(95249)); const double t156602 = (num(t156601) - 1.0); set(t156599, NM(126), Value(t156602), SITE(95250)); t156602; }) > 0.0));
}
// tail 52550
Value w10575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67781 = c[0]; Value half6_67782 = c[1]; Value rel_67783 = c[2]; 
return Value((num(add(add(gap3_67781, Value((2.0 * num(half6_67782)))), Value(3.0))) / Jmax(1.0, num(rel_67783))));
}
// secs 53308
Value w10636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68126 = c[0]; Value dz_68127 = c[1]; 
return ({ Value t157813 = ({ const Value t157810 = self; ({ const Value t157811[] = {o_68126, dz_68127}; invoke(t157810, NM(166), SITE(96526), t157811, uint32_t(2)); }); }); add(t157813, ({ const Value t157812[] = {o_68126}; call(G.tailOf_1792, undefined, t157812, uint32_t(1)); })); });
}
// past 53971
Value w10702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68510 = c[0]; Value v_68511 = c[1]; Value to2_68512 = c[2]; Value me_68513 = c[3]; 
Value T6_68514 = get(self, NM(807), SITE(97324));
for (Walk t158676(get(T6_68514, NM(117), SITE(97325))); t158676.next();) { Value o_68515 = t158676.now();
{
if (truthy(({ const bool t158677 = less(get(o_68515, NM(370), SITE(97326)), Value(0.0), 1); t158677 ? Value(t158677) : get(o_68515, NM(757), SITE(97327)); }))) {
continue;
}
double d_68516 = (num(get(o_68515, NM(103), SITE(97328))) - num(s2_68510)); double half6_68517 = (num(({ Value t158678 = get(o_68515, NM(85), SITE(97329)); add(t158678, get(T6_68514, NM(85), SITE(97330))); })) / 2.0); Value u_68518 = add(v_68511, get(o_68515, NM(296), SITE(97331)));
if ((((d_68516 < ((-half6_68517) - 0.3)) || (((d_68516 - half6_68517) / Jmax(1.0, num(u_68518))) > 2.6)) || (less(u_68518, Value(0.5), 0) && (d_68516 > (half6_68517 + 3.0))))) {
continue;
}
Value y_68519 = ({ const Value t158679 = self; ({ const Value t158680[] = {o_68515}; invoke(t158679, NM(1145), SITE(97332), t158680, uint32_t(1)); }); }); Value f3_68520 = (({ Value t158686 = get(o_68515, NM(3010), SITE(97339)); equal(t158686, ({ 0.0; undefined; })); }) ? y_68519 : Value(({ double t158685 = ({ Value t158684 = ({ const Value t158681 = get(T6_68514, NM(4), SITE(97333)); ({ const Value t158682[] = {get(o_68515, NM(103), SITE(97334)), Value(({ Value t158683 = get(o_68515, NM(3010), SITE(97335)); (num(t158683) - num(get(get(o_68515, NM(779), SITE(97336)), NM(302), SITE(97337)))); })), Value((-1.0))}; invoke(t158681, NM(522), SITE(97338), t158682, uint32_t(3)); }); }); (num(t158684) - G.OURS_289); }); (t158685 / G.LANE_288); }))); double lane3_68521 = ({ double t158690 = ({ Value t158689 = ({ const Value t158687 = get(T6_68514, NM(4), SITE(97340)); ({ const Value t158688[] = {get(o_68515, NM(103), SITE(97341)), Value((-1.0)), Value((-1.0))}; invoke(t158687, NM(522), SITE(97342), t158688, uint32_t(3)); }); }); (num(t158689) - G.OURS_289); }); (t158690 / G.LANE_288); }); Value n3_68522 = add(({ const Value t158691 = self; ({ const Value t158692[] = {o_68515}; invoke(t158691, NM(450), SITE(97343), t158692, uint32_t(1)); }); }), Value(0.04)); double x_68523 = Jmin(num(y_68519), num(((d_68516 < (half6_68517 + 2.0)) ? y_68519 : f3_68520)));
if (((((Jmax(num(y_68519), num(f3_68520)) < (lane3_68521 + 0.16)) && less(get(o_68515, NM(296), SITE(97344)), Value(5.0), 1)) || ({ Value t158693 = add(Value(x_68523), n3_68522); less(t158693, Value(Jmin(num(me_68513), num(to2_68512))), 0); })) || (less(me_68513, Value((num(add(Value(Jmax(num(y_68519), num(f3_68520))), n3_68522)) - 0.1)), 1) && ({ Value t158694 = to2_68512; less(t158694, Value((num(add(Value(Jmax(num(y_68519), num(f3_68520))), n3_68522)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_68512 = Value(({ Value t158695 = to2_68512; Jmin(num(t158695), (x_68523 - num(n3_68522))); })));
}
}
return to2_68512;
}
// near14 55440
Value w10819(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_69181 = c.fn->held_()[0];  Value x_69195 = c[0]; Value at19_69196 = c[1]; Value wide4_69197 = c[2]; 
return Value(((!equal(x_69195, o_69181) && !truthy(get(x_69195, NM(757), SITE(99618)))) && ({ double t160860 = std::fabs(({ Value t160859 = ({ const Value t160855 = get(self, NM(4), SITE(99619)); ({ const Value t160856[] = {get(x_69195, NM(103), SITE(99620)), get(x_69195, NM(81), SITE(99621)), get(x_69195, NM(370), SITE(99622))}; invoke(t160855, NM(522), SITE(99623), t160856, uint32_t(3)); }); }); (num(t160859) - num(({ const Value t160857 = get(self, NM(4), SITE(99624)); ({ const Value t160858[] = {get(o_69181, NM(103), SITE(99625)), at19_69196, get(o_69181, NM(370), SITE(99626))}; invoke(t160857, NM(522), SITE(99627), t160858, uint32_t(3)); }); }))); })); (t160860 < (num(wide4_69197) * 3.7)); })));
}
// things 56958
Value w10881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69645 = c[0]; 
Value k_69646 = ({ const Value t162483[] = {Value((num(s2_69645) / 1000.0))}; call(G.floor_1910, undefined, t162483, uint32_t(1)); });
return ({ const Value t162484 = self; ({ const Value t162485[] = {get(self, NM(1302), SITE(101705)), k_69646, Value(function(w10882, "", 0, {k_69646, self}, 2)), Value(40.0)}; invoke(t162484, NM(400), SITE(101706), t162485, uint32_t(4)); }); });
}
// mid2 57428
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70186 = c[0]; Value b_70187 = c[1]; Value u_70188 = c[2]; 
return listed({({ const Value t163465[] = {element(a2_70186, 0.0), element(b_70187, 0.0), u_70188}; call(G.mix6_1941, undefined, t163465, uint32_t(3)); }), ({ const Value t163466[] = {element(a2_70186, 1.0), element(b_70187, 1.0), u_70188}; call(G.mix6_1941, undefined, t163466, uint32_t(3)); })});
}
// under 57515
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value t_70243 = c[0]; 
return made(SHAPE(1719), {Value(0.14), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t163560[] = {Value((num(t_70243) * 5.0))}; call(G.sin4_1932, undefined, t163560, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// shake 57589
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value t_70293 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t163652[] = {Value((num(t_70293) * 9.0))}; call(G.sin4_1932, undefined, t163652, uint32_t(1)); })))))}), G.E_1946, Value(0.05)});
}
// golf 57598
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value t_70300 = c[0]; 
double u_70301 = Jmod(num(t_70300), 5.0); double a2_70302 = ({ Value t163663 = ({ const Value t163661[] = {Value(u_70301), Value(0.8), Value(1.8)}; call(G.ease3_1942, undefined, t163661, uint32_t(3)); }); (num(t163663) * (1.0 - num(({ const Value t163662[] = {Value(u_70301), Value(2.1), Value(2.3)}; call(G.ease3_1942, undefined, t163662, uint32_t(3)); })))); }); double b_70303 = ({ Value t163666 = ({ const Value t163664[] = {Value(u_70301), Value(2.1), Value(2.5)}; call(G.ease3_1942, undefined, t163664, uint32_t(3)); }); (num(t163666) * (1.0 - num(({ const Value t163665[] = {Value(u_70301), Value(3.6), Value(4.4)}; call(G.ease3_1942, undefined, t163665, uint32_t(3)); })))); });
return made(SHAPE(1714), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_70302)) + (0.25 * b_70303))), Value((((-0.4) + (0.55 * a2_70302)) + (0.6 * b_70303)))}), listed({Value(((0.28 - (0.5 * a2_70302)) + (0.25 * b_70303))), Value((((-0.38) + (0.5 * a2_70302)) + (0.58 * b_70303)))}), Value((0.25 - (0.4 * b_70303)))});
}
// jack 57609
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value t_70308 = c[0]; 
Value u_70309 = ({ const Value t163674[] = {({ const Value t163675[] = {Value((num(t_70308) * 4.0))}; call(G.sin4_1932, undefined, t163675, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163674, uint32_t(1)); });
return made(SHAPE(1739), {({ const Value t163676[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_70309}; call(G.mid2_1944, undefined, t163676, uint32_t(3)); }), ({ const Value t163677[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_70309}; call(G.mid2_1944, undefined, t163677, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_70309)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_70309)))), Value(0.0)})}), Value((0.1 * num(({ const Value t163678[] = {({ const Value t163679[] = {Value((num(t_70308) * 8.0))}; call(G.sin4_1932, undefined, t163679, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163678, uint32_t(1)); }))))});
}
// jump 57627
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value t_70322 = c[0]; 
Value u_70323 = ({ const Value t163708[] = {({ const Value t163709[] = {Value((num(t_70322) * 5.0))}; call(G.sin4_1932, undefined, t163709, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163708, uint32_t(1)); });
return made(SHAPE(1744), {Value((0.22 * num(u_70323))), Value((0.9 - (0.08 * (1.0 - num(u_70323))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_70323))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_70323))))})});
}
// function 62537
Value w11251(const Call& c) { (void)c;     Value v_70936 = c[0]; 
return Value((num(v_70936) * 0.86));
}
// neon 62574
Value f11254(Value x_70957, Value l_70958, Value L5_70952, Value B14_70949) { 
if (less(get(L5_70952, NM(65), SITE(103058)), Value(0.05), 1)) {
(void)({ const Value t165365 = B14_70949; ({ const Value t165366[] = {l_70958, Value(Jmax(1.4, (0.1 * num(get(B14_70949, NM(302), SITE(103059)))))), get(L5_70952, NM(65), SITE(103060)), x_70957}; invoke(t165365, NM(210), SITE(103061), t165366, uint32_t(4)); }); });
}
return undefined;
}
// shop 63167
Value w11288(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_71114 = c.fn->held_()[0];  Value K2_71115 = c[0]; Value i_71116 = c[1]; Value B14_71117 = c[2]; Value T6_71118 = c[3]; 
(void)({ const Value t165821[] = {K2_71115, i_71116, B14_71117, T6_71118}; call(shop2_71114, undefined, t165821, uint32_t(4)); });
(void)({ const Value t165822[] = {B14_71117, T6_71118, listed({listed({TX(5217), Value((-8.8))}), listed({TX(1094), Value(5.1)}), listed({TX(1737), Value(7.95)}), listed({TX(11910), Value(12.9)})})}; call(G.front2_2109, undefined, t165822, uint32_t(3)); });
return undefined;
}
// function 63954
Value w11352(const Call& c) { (void)c;   const Value S44_71367 = c.fn->held_()[0]; const Value v_71373 = c.fn->held_()[1];  Value c2_71383 = c[0]; 
return ({ const Value t166759 = Value(function(w11353, "", 0, {S44_71367, c2_71383, v_71373}, 0)); call(t166759, undefined, nullptr, uint32_t(0)); });
}
// function 64045
static Sleeper g11364(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71404 = c.fn->held_()[0]; const double i_71415 = num(c.fn->held_()[1]); const Value o_71403 = c.fn->held_()[2]; const Value h4_71408 = c.fn->held_()[3];  
Value b_71416 = ({ const Value t166984 = S44_71404; ({ const Value t166985[] = {TX(1135), ({ const Value t166986 = S44_71404; ({ const Value t166987[] = {TX(13), TX(9)}; invoke(t166986, NM(1137), SITE(104442), t166987, uint32_t(2)); }); })}; invoke(t166984, NM(1138), SITE(104443), t166985, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166988 = b_71416; ({ const Value t166989[] = {add(add(get(S44_71404, NM(7), SITE(104444)), Value(1.5)), Value((Jmod(i_71415, 4.0) * 0.75))), get(S44_71404, NM(522), SITE(104445))}; invoke(t166988, NM(1136), SITE(104446), t166989, uint32_t(2)); }); })});
(void)({ const double t166990 = (-1.0); set(b_71416, NM(370), Value(t166990), SITE(104447)); t166990; });
Value how_71417 = ({ const Value t166991 = S44_71404; ({ const Value t166992[] = {TX(1432), TX(1431), TX(1188), TX(637), TX(1434), TX(1075), TX(1433)}; invoke(t166991, NM(1137), SITE(104448), t166992, uint32_t(7)); }); });
if (truthy(({ const bool t166993 = equal(how_71417, TX(1188)); !t166993 ? Value(t166993) : get(o_71403, NM(1133), SITE(104449)); }))) {
(void)({ const Value t166994 = S44_71404; ({ const Value t166995[] = {TX(1184), Value((-26.0)), b_71416}; invoke(t166994, NM(1122), SITE(104450), t166995, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166996 = b_71416; ({ const Value t166997[] = {how_71417, ({ const Value t166998 = S44_71404; ({ const Value t166999[] = {Value(6.0), Value(18.0)}; invoke(t166998, NM(126), SITE(104451), t166999, uint32_t(2)); }); }), made(SHAPE(182), {(equal(how_71417, TX(1075)) ? TX(636) : ({ 0.0; undefined; }))})}; invoke(t166996, NM(1140), SITE(104452), t166997, uint32_t(3)); }); })});
if (truthy(({ const Value t167000 = S44_71404; ({ const Value t167001[] = {Value(0.6)}; invoke(t167000, NM(124), SITE(104453), t167001, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167002 = b_71416; ({ const Value t167003[] = {add(get(h4_71408, NM(7), SITE(104454)), Value(0.5)), get(S44_71404, NM(522), SITE(104455))}; invoke(t167002, NM(1136), SITE(104456), t167003, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167004 = b_71416; ({ const Value t167005[] = {TX(1238), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t167004, NM(1140), SITE(104457), t167005, uint32_t(3)); }); })});
(void)({ const Value t167006 = S44_71404; ({ const Value t167007[] = {TX(1409), Value((-22.0)), h4_71408}; invoke(t167006, NM(1122), SITE(104458), t167007, uint32_t(3)); }); });
({ const Value t167008 = h4_71408; const Value t167010 = get(t167008, NM(3149), SITE(104459)); const double t167011 = (num(t167010) + 1.0); set(t167008, NM(3149), Value(t167011), SITE(104460)); t167011; });
}
}
if (truthy(({ const Value t167012 = S44_71404; ({ const Value t167013[] = {Value(0.4)}; invoke(t167012, NM(124), SITE(104461), t167013, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167014 = b_71416; ({ const Value t167015[] = {TX(1265), Value(1.3)}; invoke(t167014, NM(1140), SITE(104462), t167015, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t167016 = b_71416; invoke(t167016, NM(143), SITE(104463), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68155
static Sleeper g11417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71545 = c[0]; 
Value a2_71546 = ({ const Value t167544 = S44_71545; ({ const Value t167545[] = {TX(1367), TX(78)}; invoke(t167544, NM(1138), SITE(104840), t167545, uint32_t(2)); }); }); Value b_71547 = ({ const Value t167546 = S44_71545; ({ const Value t167547[] = {TX(1440), Value((num(get(S44_71545, NM(7), SITE(104841))) - 0.8)), get(S44_71545, NM(522), SITE(104842))}; invoke(t167546, NM(411), SITE(104843), t167547, uint32_t(3)); }); });
(void)({ const Value t167548 = get(S44_71545, NM(522), SITE(104844)); set(a2_71546, NM(522), t167548, SITE(104845)); t167548; });
{ double i_71548 = 0.0;
for (; (i_71548 < 5.0); (i_71548 = (i_71548 + 1.0))) {
{
(void)(co_await Each{({ const Value t167550 = a2_71546; ({ const Value t167551[] = {Value((num(({ Value t167552 = get(S44_71545, NM(7), SITE(104846)); add(t167552, Value((i_71548 * 0.5))); })) - 1.0)), get(S44_71545, NM(522), SITE(104847)), made(SHAPE(271), {Value(0.6)})}; invoke(t167550, NM(1136), SITE(104848), t167551, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167553 = a2_71546; ({ const Value t167554[] = {TX(1142), ({ const Value t167555 = S44_71545; ({ const Value t167556[] = {Value(3.0), Value(6.0)}; invoke(t167555, NM(126), SITE(104849), t167556, uint32_t(2)); }); }), made(SHAPE(299), {TX(1157), Value(1.0)})}; invoke(t167553, NM(1140), SITE(104850), t167554, uint32_t(3)); }); })});
if (truthy(({ const Value t167557 = S44_71545; ({ const Value t167558[] = {Value(0.4)}; invoke(t167557, NM(124), SITE(104851), t167558, uint32_t(1)); }); }))) {
(void)({ const Value t167559 = S44_71545; ({ const Value t167560[] = {TX(1157), Value((-24.0)), a2_71546}; invoke(t167559, NM(1122), SITE(104852), t167560, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167561 = a2_71546; ({ const Value t167562[] = {TX(1213), Value(2.5)}; invoke(t167561, NM(1140), SITE(104853), t167562, uint32_t(2)); }); })});
(void)({ const bool t167563 = true; set(b_71547, NM(1144), Value(t167563), SITE(104854)); t167563; });
(void)(co_await Each{({ const Value t167564 = a2_71546; invoke(t167564, NM(690), SITE(104855), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68504
static Sleeper g11441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71631 = c[0]; 
Value m3_71632 = ({ const Value t168234 = S44_71631; ({ const Value t168235[] = {({ const Value t168236 = S44_71631; ({ const Value t168237[] = {TX(1346), TX(1123), TX(53), TX(1122)}; invoke(t168236, NM(1137), SITE(105345), t168237, uint32_t(4)); }); }), TX(78)}; invoke(t168234, NM(1138), SITE(105346), t168235, uint32_t(2)); }); }); Value a2_71633 = ({ const Value t168238 = S44_71631; ({ const Value t168239[] = {({ const Value t168240 = S44_71631; ({ const Value t168241[] = {TX(1403), TX(1172)}; invoke(t168240, NM(1137), SITE(105347), t168241, uint32_t(2)); }); }), TX(78)}; invoke(t168238, NM(1138), SITE(105348), t168239, uint32_t(2)); }); });
(void)({ const Value t168242 = TX(1002); set(a2_71633, NM(84), t168242, SITE(105349)); t168242; });
(void)({ const Value t168245 = ({ const Value t168243 = S44_71631; ({ const Value t168244[] = {TX(813), TX(1410), TX(1411), TX(1412)}; invoke(t168243, NM(1137), SITE(105350), t168244, uint32_t(4)); }); }); set(a2_71633, NM(792), t168245, SITE(105351)); t168245; });
(void)(co_await Each{({ const Value t168246 = S44_71631; ({ const Value t168247[] = {({ const Value t168248 = m3_71632; ({ const Value t168249[] = {add(get(S44_71631, NM(7), SITE(105352)), Value(0.8)), get(S44_71631, NM(522), SITE(105353))}; invoke(t168248, NM(1136), SITE(105354), t168249, uint32_t(2)); }); }), ({ const Value t168250 = a2_71633; ({ const Value t168251[] = {get(S44_71631, NM(7), SITE(105355)), get(S44_71631, NM(522), SITE(105356))}; invoke(t168250, NM(1136), SITE(105357), t168251, uint32_t(2)); }); })}; invoke(t168246, NM(292), SITE(105358), t168247, uint32_t(2)); }); })});
(void)({ const Value t168252 = TX(636); set(m3_71632, NM(361), t168252, SITE(105359)); t168252; });
(void)({ const Value t168253 = TX(636); set(m3_71632, NM(84), t168253, SITE(105360)); t168253; });
(void)(co_await Each{({ const Value t168254 = a2_71633; ({ const Value t168255[] = {TX(1413), ({ const Value t168256 = S44_71631; ({ const Value t168257[] = {Value(8.0), Value(16.0)}; invoke(t168256, NM(126), SITE(105361), t168257, uint32_t(2)); }); })}; invoke(t168254, NM(1140), SITE(105362), t168255, uint32_t(2)); }); })});
if (truthy(({ const Value t168258 = S44_71631; ({ const Value t168259[] = {Value(0.4)}; invoke(t168258, NM(124), SITE(105363), t168259, uint32_t(1)); }); }))) {
{
(void)({ const Value t168260 = ({ 0.0; undefined; }); set(a2_71633, NM(84), t168260, SITE(105364)); t168260; });
Value b_71634 = ({ const Value t168261 = S44_71631; ({ const Value t168262[] = {TX(1453), add(get(a2_71633, NM(7), SITE(105365)), Value(0.3)), get(S44_71631, NM(522), SITE(105366)), Value(100.0), made(SHAPE(287), {Value(0.12)})}; invoke(t168261, NM(1149), SITE(105367), t168262, uint32_t(5)); }); });
(void)({ b_71634; undefined; });
(void)({ const Value t168263 = S44_71631; ({ const Value t168264[] = {TX(1678), Value((-18.0)), a2_71633}; invoke(t168263, NM(1122), SITE(105368), t168264, uint32_t(3)); }); });
(void)({ const Value t168265 = TX(1574); set(a2_71633, NM(361), t168265, SITE(105369)); t168265; });
(void)({ const Value t168266 = TX(509); set(m3_71632, NM(361), t168266, SITE(105370)); t168266; });
(void)({ const Value t168267 = ({ 0.0; undefined; }); set(m3_71632, NM(84), t168267, SITE(105371)); t168267; });
(void)({ const Value t168268 = m3_71632; ({ const Value t168269[] = {a2_71633}; invoke(t168268, NM(256), SITE(105372), t168269, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168270 = m3_71632; ({ const Value t168271[] = {TX(1241), Value(3.0)}; invoke(t168270, NM(1140), SITE(105373), t168271, uint32_t(2)); }); })});
Value d_71635 = ({ const Value t168277 = ({ const Value t168272 = S44_71631; ({ const Value t168273[] = {Value(0.4)}; invoke(t168272, NM(124), SITE(105374), t168273, uint32_t(1)); }); }); !truthy(t168277) ? t168277 : ({ const Value t168274 = S44_71631; ({ const Value t168275[] = {({ const Value t168276[] = {S44_71631}; call(G.breed_2178, undefined, t168276, uint32_t(1)); }), null, made(SHAPE(288), {Value((num(element(get(S44_71631, NM(545), SITE(105375)), 0.0)) - 1.0)), get(S44_71631, NM(522), SITE(105376))})}; invoke(t168274, NM(1139), SITE(105377), t168275, uint32_t(3)); }); }); });
if (truthy(d_71635)) {
{
(void)(co_await Each{({ const Value t168278 = d_71635; ({ const Value t168279[] = {add(get(S44_71631, NM(7), SITE(105378)), Value(0.1)), get(S44_71631, NM(522), SITE(105379)), made(SHAPE(271), {Value(2.0)})}; invoke(t168278, NM(1136), SITE(105380), t168279, uint32_t(3)); }); })});
(void)({ const double t168280 = 1.0; set(d_71635, NM(1006), Value(t168280), SITE(105381)); t168280; });
(void)(co_await Each{({ const Value t168281 = S44_71631; ({ const Value t168282[] = {Value(3.0)}; invoke(t168281, NM(859), SITE(105382), t168282, uint32_t(1)); }); })});
(void)({ const double t168283 = 0.0; set(d_71635, NM(1006), Value(t168283), SITE(105383)); t168283; });
(void)({ const Value t168284 = S44_71631; ({ const Value t168285[] = {({ const Value t168286 = Value(function(w11442, "", 0, {d_71635, S44_71631}, 0)); call(t168286, undefined, nullptr, uint32_t(0)); })}; invoke(t168284, NM(453), SITE(105384), t168285, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168287 = m3_71632; ({ const Value t168288[] = {TX(1573), Value(2.5)}; invoke(t168287, NM(1140), SITE(105385), t168288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168289 = m3_71632; ({ const Value t168290[] = {Value(9.0)}; invoke(t168289, NM(606), SITE(105386), t168290, uint32_t(1)); }); })});
(void)({ const Value t168291 = TX(1240); set(a2_71633, NM(361), t168291, SITE(105387)); t168291; });
(void)({ const Value t168292 = TX(1002); set(m3_71632, NM(84), t168292, SITE(105388)); t168292; });
(void)(co_await Each{({ const Value t168293 = m3_71632; ({ const Value t168294[] = {add(get(a2_71633, NM(7), SITE(105389)), Value(0.8)), get(S44_71631, NM(522), SITE(105390))}; invoke(t168293, NM(1136), SITE(105391), t168294, uint32_t(2)); }); })});
(void)({ const Value t168295 = ({ 0.0; undefined; }); set(m3_71632, NM(84), t168295, SITE(105392)); t168295; });
(void)({ const Value t168296 = TX(1002); set(a2_71633, NM(84), t168296, SITE(105393)); t168296; });
(void)(co_await Each{({ const Value t168297 = a2_71633; ({ const Value t168298[] = {TX(1413), Value(6.0)}; invoke(t168297, NM(1140), SITE(105394), t168298, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168299 = S44_71631; ({ const Value t168300[] = {({ const Value t168301 = m3_71632; invoke(t168301, NM(143), SITE(105395), nullptr, uint32_t(0)); }), ({ const Value t168302 = a2_71633; invoke(t168302, NM(143), SITE(105396), nullptr, uint32_t(0)); })}; invoke(t168299, NM(292), SITE(105397), t168300, uint32_t(2)); }); })});
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68719
static Sleeper g11464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71688 = c[0]; 
if ((({ double t168706 = G.BINS_2180; less(Value(t168706), add(element(get(S44_71688, NM(545), SITE(105667)), 0.0), Value(0.5)), 0); }) || ({ double t168707 = G.BINS_2180; (t168707 > (num(element(get(S44_71688, NM(545), SITE(105668)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71689 = ({ const Value t168708 = S44_71688; ({ const Value t168709[] = {TX(1135)}; invoke(t168708, NM(1138), SITE(105669), t168709, uint32_t(1)); }); });
(void)({ const Value t168710 = TX(1144); set(a2_71689, NM(84), t168710, SITE(105670)); t168710; });
(void)(co_await Each{({ const Value t168711 = a2_71689; ({ const Value t168712[] = {Value((G.BINS_2180 + 1.8)), get(S44_71688, NM(522), SITE(105671))}; invoke(t168711, NM(1136), SITE(105672), t168712, uint32_t(2)); }); })});
(void)({ const double t168713 = (-1.0); set(a2_71689, NM(370), Value(t168713), SITE(105673)); t168713; });
Value hit3_71690 = ({ const Value t168714 = S44_71688; ({ const Value t168715[] = {Value(0.35)}; invoke(t168714, NM(124), SITE(105674), t168715, uint32_t(1)); }); }); Value c2_71691 = ({ const Value t168716 = S44_71688; ({ const Value t168717[] = {TX(1144), get(a2_71689, NM(7), SITE(105675)), get(S44_71688, NM(522), SITE(105676)), made(SHAPE(359), {Value(true)})}; invoke(t168716, NM(411), SITE(105677), t168717, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168718 = a2_71689; ({ const Value t168719[] = {TX(1394), Value(1.1)}; invoke(t168718, NM(1140), SITE(105678), t168719, uint32_t(2)); }); })});
(void)({ const Value t168720 = ({ 0.0; undefined; }); set(a2_71689, NM(84), t168720, SITE(105679)); t168720; });
(void)({ const bool t168721 = false; set(c2_71691, NM(1167), Value(t168721), SITE(105680)); t168721; });
double t_71692 = 0.0;
while ((t_71692 < 1.0)) {
{
(void)(t_71692 = ({ double t168722 = t_71692; (t168722 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t168725 = ({ double t168724 = (num(get(a2_71689, NM(7), SITE(105681))) - 0.3); (t168724 - ({ double t168723 = t_71692; (t168723 * (truthy(hit3_71690) ? 1.5 : 0.95)); })); }); set(c2_71691, NM(7), Value(t168725), SITE(105682)); t168725; });
(void)({ const double t168728 = Jmax(0.0, ({ double t168727 = (1.4 + (1.6 * t_71692)); (t168727 - ({ double t168726 = (3.0 * t_71692); (t168726 * t_71692); })); })); set(c2_71691, NM(145), Value(t168728), SITE(105683)); t168728; });
}
}
(void)({ const Value t168729 = S44_71688; ({ const Value t168730[] = {(truthy(hit3_71690) ? TX(1390) : TX(1425)), Value((-22.0)), c2_71691}; invoke(t168729, NM(1122), SITE(105684), t168730, uint32_t(3)); }); });
if (truthy(hit3_71690)) {
{
(void)({ const bool t168731 = true; set(c2_71691, NM(1144), Value(t168731), SITE(105685)); t168731; });
(void)(co_await Each{({ const Value t168732 = a2_71689; ({ const Value t168733[] = {TX(1240), Value(1.8)}; invoke(t168732, NM(1140), SITE(105686), t168733, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t168734 = 0.0; set(c2_71691, NM(145), Value(t168734), SITE(105687)); t168734; });
(void)(co_await Each{({ const Value t168735 = a2_71689; ({ const Value t168736[] = {TX(1386), Value(1.4)}; invoke(t168735, NM(1140), SITE(105688), t168736, uint32_t(2)); }); })});
if (truthy(({ const Value t168737 = S44_71688; ({ const Value t168738[] = {Value(0.7)}; invoke(t168737, NM(124), SITE(105689), t168738, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168739 = a2_71689; ({ const Value t168740[] = {add(get(c2_71691, NM(7), SITE(105690)), Value(0.3)), get(S44_71688, NM(522), SITE(105691))}; invoke(t168739, NM(1136), SITE(105692), t168740, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168741 = a2_71689; ({ const Value t168742[] = {TX(1238), Value(1.2)}; invoke(t168741, NM(1140), SITE(105693), t168742, uint32_t(2)); }); })});
(void)({ const bool t168743 = true; set(c2_71691, NM(1144), Value(t168743), SITE(105694)); t168743; });
(void)(co_await Each{({ const Value t168744 = a2_71689; ({ const Value t168745[] = {Value((G.BINS_2180 + 0.6)), get(S44_71688, NM(522), SITE(105695))}; invoke(t168744, NM(1136), SITE(105696), t168745, uint32_t(2)); }); })});
(void)({ const double t168746 = (-1.0); set(a2_71689, NM(370), Value(t168746), SITE(105697)); t168746; });
(void)(co_await Each{({ const Value t168747 = a2_71689; ({ const Value t168748[] = {TX(117), Value(1.0)}; invoke(t168747, NM(1140), SITE(105698), t168748, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t168749 = true; set(c2_71691, NM(1144), Value(t168749), SITE(105699)); t168749; });
(void)({ const Value t168750 = S44_71688; ({ const Value t168751[] = {TX(1144), get(c2_71691, NM(7), SITE(105700)), get(S44_71688, NM(522), SITE(105701)), Value(90.0)}; invoke(t168750, NM(1149), SITE(105702), t168751, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t168752 = a2_71689; invoke(t168752, NM(143), SITE(105703), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 69978
Value w11530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71911 = c[0]; Value t169749 = c[1]; if (t169749.undef()) t169749 = Value((-14.0)); Value dB_71912 = t169749; 
(void)({ const Value t169750 = get(self, NM(863), SITE(106473)); ({ const Value t169751[] = {k_71911, dB_71912, self}; invoke(t169750, NM(1122), SITE(106474), t169751, uint32_t(3)); }); });
return self;
}
// enter 70145
Value w11547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71971 = c[0]; Value t169998 = c[1]; if (t169998.undef()) t169998 = ({ const Value t169999 = self; ({ const Value t170000[] = {TX(13), TX(9), TX(78)}; invoke(t169999, NM(1137), SITE(106653), t170000, uint32_t(3)); }); }); Value from4_71972 = t169998; Value t170001 = c[2]; if (t170001.undef()) t170001 = get(self, NM(522), SITE(106654)); Value z_71973 = t170001; 
const Value t170002 = listOf(get(self, NM(545), SITE(106655))); Value a2_71974 = element(t170002, 0.0); Value b_71975 = element(t170002, 1.0); Value P15_71976 = get(self, NM(1145), SITE(106656));
if ((equal(from4_71972, TX(78)) && ({ Value t170003 = get(P15_71976, NM(1083), SITE(106657)); equal(t170003, ({ 0.0; undefined; })); }))) {
(void)(from4_71972 = ({ const Value t170004 = self; ({ const Value t170005[] = {TX(13), TX(9)}; invoke(t170004, NM(1137), SITE(106658), t170005, uint32_t(2)); }); }));
}
if (equal(from4_71972, TX(78))) {
{
(void)({ const Value t170006 = self; ({ const Value t170007[] = {TX(1593), Value((-20.0)), made(SHAPE(288), {get(P15_71976, NM(1083), SITE(106659)), get(G.Z2_2220, NM(568), SITE(106660))}), Value(0.6)}; invoke(t170006, NM(1122), SITE(106661), t170007, uint32_t(4)); }); });
Value R6_71979 = get(get(self, NM(1093), SITE(106662)), NM(647), SITE(106663));
if (truthy(R6_71979)) {
{
Value m4_71980 = ({ const Value t170008 = self; ({ const Value t170009[] = {o_71971, ({ Value t170012 = get(P15_71976, NM(1083), SITE(106664)); add(t170012, ({ const Value t170010 = self; ({ const Value t170011[] = {Value((-0.5)), Value(0.5)}; invoke(t170010, NM(126), SITE(106665), t170011, uint32_t(2)); }); })); }), get(G.IN_2080, NM(149), SITE(106666))}; invoke(t170008, NM(691), SITE(106667), t170009, uint32_t(3)); }); });
(void)({ const bool t170013 = true; set(m4_71980, NM(638), Value(t170013), SITE(106668)); t170013; });
return m4_71980;
}
}
return ({ const Value t170014 = self; ({ const Value t170015[] = {o_71971, get(P15_71976, NM(1083), SITE(106669)), get(G.Z2_2220, NM(568), SITE(106670))}; invoke(t170014, NM(691), SITE(106671), t170015, uint32_t(3)); }); });
}
}
Box* X_71977 = box((equal(from4_71972, TX(13)) ? ({ const Value t170016[] = {Value((-75.0)), Value((num(a2_71974) - 2.0))}; call(G.max9_2213, undefined, t170016, uint32_t(2)); }) : ({ const Value t170017[] = {Value(75.0), add(b_71975, Value(2.0))}; call(G.min9_2212, undefined, t170017, uint32_t(2)); })));
{ double n3_71981 = 0.0;
for (; truthy(({ const bool t170021 = (n3_71981 < 9.0); !t170021 ? Value(t170021) : ({ const Value t170019 = get(get(get(self, NM(1093), SITE(106672)), NM(1524), SITE(106673)), NM(117), SITE(106674)); ({ const Value t170020[] = {Value(function(w11548, "", 1, {Value(reinterpret_cast<uint64_t>(X_71977), 0), P15_71976, z_71973}, 2))}; invoke(t170019, NM(73), SITE(106675), t170020, uint32_t(1)); }); }); })); (n3_71981 = (n3_71981 + 1.0))) {
(void)(X_71977->v = ({ Value t170022 = X_71977->v; add(t170022, Value((equal(from4_71972, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71978 = ({ const Value t170023 = self; ({ const Value t170024[] = {o_71971, X_71977->v, z_71973}; invoke(t170023, NM(691), SITE(106676), t170024, uint32_t(3)); }); });
(void)({ const double t170025 = (equal(from4_71972, TX(13)) ? 1.0 : (-1.0)); set(m3_71978, NM(370), Value(t170025), SITE(106677)); t170025; });
(void)({ const Value t170026 = from4_71972; set(m3_71978, NM(123), t170026, SITE(106678)); t170026; });
return m3_71978;
}
// dash 70260
Value w11573(const Call& c) { (void)c; Value self = c.self;  const Value g_72017 = c.fn->held_()[0]; const Value L5_72018 = c.fn->held_()[1];   
(void)({ const bool t170148 = false; set(g_72017, NM(737), Value(t170148), SITE(106782)); t170148; });
(void)({ const Value t170149 = get(g_72017, NM(174), SITE(106783)); set(g_72017, NM(101), t170149, SITE(106784)); t170149; });
(void)({ const bool t170150 = true; set(g_72017, NM(1164), Value(t170150), SITE(106785)); t170150; });
(void)({ const Value t170151 = L5_72018; ({ const Value t170152[] = {TX(5031), Value((-10.0)), self}; invoke(t170151, NM(1122), SITE(106786), t170152, uint32_t(3)); }); });
return undefined;
}
// pen2 70883
Value w11679(const Call& c) { (void)c;     Value K2_72379 = c[0]; Value a2_72380 = c[1]; Value x_72381 = c[2]; Value y_72382 = c[3]; Value m3_72383 = c[4]; Value line10_72384 = c[5]; 
Value c2_72385 = get(K2_72379, NM(186), SITE(107809)); Value d_72386 = ({ const Value t171213 = get(a2_72380, NM(370), SITE(107810)); truthy(t171213) ? t171213 : Value(1.0); }); Value X_72387 = Value(function(w11680, "X", 1, {x_72381, m3_72383, d_72386}, 2)); Value Y_72388 = Value(function(w11681, "Y", 1, {y_72382, m3_72383}, 2));
return made(SHAPE(1811), {c2_72385, X_72387, Y_72388, m3_72383, Value(function(w11682, "box", 5, {c2_72385, X_72387, Y_72388, m3_72383, line10_72384, x_72381, d_72386, y_72382}, 0)), Value(function(w11683, "poly", 2, {c2_72385, X_72387, Y_72388, line10_72384, x_72381, m3_72383, d_72386, y_72382}, 0)), Value(function(w11685, "disc", 4, {c2_72385, X_72387, Y_72388, m3_72383, line10_72384, x_72381, d_72386, y_72382}, 0)), Value(function(w11686, "line", 2, {c2_72385, X_72387, Y_72388, m3_72383, x_72381, d_72386, y_72382}, 0)), Value(function(w11688, "oval", 5, {c2_72385, X_72387, Y_72388, m3_72383, x_72381, d_72386, y_72382}, 0))});
}
// bucket 71102
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72683 = c[0]; Value a2_72684 = c[1]; Value x_72685 = c[2]; Value y_72686 = c[3]; Value m3_72687 = c[4]; Value t_72688 = c[5]; Value line10_72689 = c[6]; 
return ({ const Value t171560 = ({ const Value t171559[] = {K2_72683, a2_72684, x_72685, y_72686, m3_72687, line10_72689}; call(G.pen2_2236, undefined, t171559, uint32_t(6)); }); ({ const Value t171561[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t171562[] = {({ const Value t171563 = get(a2_72684, NM(792), SITE(107962)); truthy(t171563) ? t171563 : TX(827); })}; call(t_72688, undefined, t171562, uint32_t(1)); })}; invoke(t171560, NM(509), SITE(107963), t171561, uint32_t(2)); }); });
}
// packed 72907
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2515;
}
// tileRow 73043
Value w11888(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2281)) {
(void)({ const Value t172977 = ({ Value t172976 = G.going_2285; if (!truthy(t172976)) { t172976 = call(G.tiles_7589, undefined, nullptr, uint32_t(0)); G.going_2285 = t172976; } t172976; }); invoke(t172977, NM(113), SITE(109052), nullptr, uint32_t(0)); });
}
return undefined;
}
// pools 75664
Value w12031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74302 = c[0]; Value b_74303 = c[1]; 
Value pool4_74304 = get(get(self, NM(611), SITE(110667)), NM(769), SITE(110668)); Value out10_74305 = Value(array());
if ((less(pool4_74304, Value(0.8), 0) || less(({ const Value t175373 = ({ Value t175371; t175371 = ({ const Value t175372 = get(self, NM(1294), SITE(110669)); if (t175372.none()) goto L175370; get(t175372, NM(1393), SITE(110670)); }); L175370: t175371; }); truthy(t175373) ? t175373 : Value(0.0); }), Value(0.5), 1))) {
return out10_74305;
}
{ double i_74306 = std::floor(({ double t175375 = (num(a2_74302) - 8.0); (t175375 / G.CELL10_2379); }));
for (; ({ double t175377 = i_74306; (t175377 <= std::floor(({ Value t175376 = add(b_74303, Value(8.0)); (num(t175376) / G.CELL10_2379); }))); }); (i_74306 = (i_74306 + 1.0))) {
{
Value q2_74307 = ({ const Value t175378 = get(self, NM(3205), SITE(110671)); ({ const Value t175379[] = {Value(i_74306)}; invoke(t175378, NM(75), SITE(110672), t175379, uint32_t(1)); }); });
if (({ Value t175380 = q2_74307; equal(t175380, ({ 0.0; undefined; })); })) {
{
(void)(q2_74307 = ({ const Value t175381 = self; ({ const Value t175382[] = {Value(i_74306)}; invoke(t175381, NM(357), SITE(110673), t175382, uint32_t(1)); }); }));
if (less(get(get(self, NM(3205), SITE(110674)), NM(111), SITE(110675)), Value(400.0), 1)) {
(void)({ const Value t175383 = get(self, NM(3205), SITE(110676)); invoke(t175383, NM(478), SITE(110677), nullptr, uint32_t(0)); });
}
(void)({ const Value t175384 = get(self, NM(3205), SITE(110678)); ({ const Value t175385[] = {Value(i_74306), q2_74307}; invoke(t175384, NM(76), SITE(110679), t175385, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_74307) || less(pool4_74304, get(q2_74307, NM(1328), SITE(110680)), 2)) || less(({ Value t175386 = get(q2_74307, NM(103), SITE(110681)); add(t175386, get(q2_74307, NM(85), SITE(110682))); }), a2_74302, 0)) || less(Value(({ Value t175387 = get(q2_74307, NM(103), SITE(110683)); (num(t175387) - num(get(q2_74307, NM(85), SITE(110684)))); })), b_74303, 1))) {
continue;
}
(void)f2026(q2_74307, pool4_74304, MISSING);
(void)({ const Value t175388 = out10_74305; ({ const Value t175389[] = {q2_74307}; invoke(t175388, NM(2), SITE(110685), t175389, uint32_t(1)); }); });
}
} }
for (Walk t175390(({ const Value t175391 = self; ({ const Value t175392[] = {a2_74302, b_74303}; invoke(t175391, NM(3220), SITE(110686), t175392, uint32_t(2)); }); })); t175390.next();) { Value q2_74308 = t175390.now();
{
(void)f2026(q2_74308, pool4_74304, 0.78);
(void)({ const Value t175393 = out10_74305; ({ const Value t175394[] = {q2_74308}; invoke(t175393, NM(2), SITE(110687), t175394, uint32_t(1)); }); });
}
}
return out10_74305;
}
// step 75973
Value w12065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74425 = c[0]; Value dt_74426 = c[1]; 
(void)({ const Value t175660 = K2_74425; set(self, NM(3226), t175660, SITE(110883)); t175660; });
Value o_74427 = get(K2_74425, NM(504), SITE(110884)); Value q2_74428 = ({ const Value t175663 = ({ const Value t175661 = self; ({ const Value t175662[] = {o_74427}; invoke(t175661, NM(754), SITE(110885), t175662, uint32_t(1)); }); }); set(self, NM(779), t175663, SITE(110886)); t175663; }); Value r4_74429 = get(self, NM(1391), SITE(110887));
if (less(dt_74426, Value(0.0), 1)) {
for (Keys t175664(G.RATES2_2405); t175664.next();) { Value k_74430 = t175664.now();
{
Value R6_74431 = element(G.RATES2_2405, k_74430); Value on14_74432 = (truthy(get(o_74427, NM(695), SITE(110889))) ? Value(0.0) : ({ const Value t175665 = R6_74431; ({ const Value t175666[] = {q2_74428}; invoke(t175665, NM(1126), SITE(110888), t175666, uint32_t(1)); }); }));
if (({ Value t175667 = element(get(self, NM(2989), SITE(110890)), k_74430); equal(t175667, ({ 0.0; undefined; })); })) {
(void)({ Value t175671 = get(self, NM(2989), SITE(110895)); ({ const Value t175670 = (truthy(get(R6_74431, NM(177), SITE(110894))) ? ({ const Value t175668[] = {element(get(R6_74431, NM(177), SITE(110891)), 0.0), element(get(R6_74431, NM(177), SITE(110892)), 1.0), call(r4_74429, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175668, uint32_t(3)); }) : Value((({ double t175669 = ((-std::log((1.0 - (0.999 * num(call(r4_74429, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t175669 / num(get(R6_74431, NM(140), SITE(110893)))); }) * 0.7))); put(t175671, k_74430, t175670); t175670; }); });
}
if (less(on14_74432, Value(0.02), 0)) {
continue;
}
(void)({ const Value t175672 = get(self, NM(2989), SITE(110896)); const Value t175673 = k_74430; const Value t175674 = element(t175672, t175673); const double t175675 = (num(t175674) - (num(dt_74426) * num(on14_74432))); put(t175672, t175673, Value(t175675)); t175675; });
if (less(element(get(self, NM(2989), SITE(110897)), k_74430), Value(0.0), 2)) {
{
(void)({ Value t175680 = get(self, NM(2989), SITE(110901)); ({ const double t175679 = ({ Value t175678 = get(R6_74431, NM(1674), SITE(110898)); (num(t175678) - ({ double t175677 = std::log((1.0 - (0.999 * num(call(r4_74429, undefined, nullptr, uint32_t(0)))))); (t175677 * Jmax(10.0, ({ double t175676 = (3600.0 / num(get(R6_74431, NM(140), SITE(110899)))); (t175676 - num(get(R6_74431, NM(1674), SITE(110900)))); }))); })); }); put(t175680, k_74430, Value(t175679)); t175679; }); });
if (less(lengthOf(get(self, NM(117), SITE(110902)), SITE(110903)), Value(9.0), 0)) {
(void)({ const Value t175681 = self; ({ const Value t175682[] = {K2_74425, k_74430}; invoke(t175681, NM(2563), SITE(110904), t175682, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74433 = lengthOf(get(self, NM(117), SITE(110905)), SITE(110906));
for (; truthy(({ const double t175684 = num(i_74433); i_74433 = Value((t175684 - 1.0)); t175684; })); ) {
{
Value e_74434 = ({ Value t175685 = get(self, NM(117), SITE(110907)); element(t175685, i_74433); });
(void)({ const Value t175686 = e_74434; const Value t175688 = get(t175686, NM(174), SITE(110908)); const Value t175689 = add(t175688, dt_74426); set(t175686, NM(174), t175689, SITE(110909)); t175689; });
(void)({ const Value t175690 = e_74434; const Value t175692 = get(t175690, NM(481), SITE(110910)); const Value t175693 = add(t175692, Value((num(({ Value t175696 = get(e_74434, NM(3227), SITE(110911)); add(t175696, Value(({ double t175695 = (0.16 * num(get(e_74434, NM(3228), SITE(110912)))); (t175695 * num(({ const Value t175694[] = {get(e_74434, NM(80), SITE(110913)), Value(3.0), Value((num(get(e_74434, NM(174), SITE(110914))) * 0.9))}; call(G.noise_269, undefined, t175694, uint32_t(3)); }))); }))); })) * num(dt_74426)))); set(t175690, NM(481), t175693, SITE(110915)); t175693; });
Value x_74435 = ({ const Value t175697 = K2_74425; ({ const Value t175698[] = {get(e_74434, NM(481), SITE(110916)), get(e_74434, NM(522), SITE(110917))}; invoke(t175697, NM(523), SITE(110918), t175698, uint32_t(2)); }); }); double pad3_74436 = ({ double t175700 = (5.0 * num(get(K2_74425, NM(116), SITE(110919)))); (t175700 / num(({ Value t175699 = get(e_74434, NM(522), SITE(110920)); add(t175699, get(K2_74425, NM(517), SITE(110921))); }))); });
if (((less(get(e_74434, NM(174), SITE(110922)), Value(45.0), 1) || (less(get(e_74434, NM(370), SITE(110926)), Value(0.0), 0) ? less(x_74435, Value((num(get(get(K2_74425, NM(488), SITE(110923)), NM(7), SITE(110924))) - pad3_74436)), 0) : less(x_74435, add(get(K2_74425, NM(526), SITE(110925)), Value(pad3_74436)), 1))) || (less(get(e_74434, NM(370), SITE(110930)), Value(0.0), 0) ? less(x_74435, add(get(K2_74425, NM(526), SITE(110927)), Value(900.0)), 1) : less(x_74435, Value((num(get(get(K2_74425, NM(488), SITE(110928)), NM(7), SITE(110929))) - 900.0)), 0)))) {
(void)({ const Value t175701 = get(self, NM(117), SITE(110931)); ({ const Value t175702[] = {i_74433, Value(1.0)}; invoke(t175701, NM(540), SITE(110932), t175702, uint32_t(2)); }); });
} else {
if (((equal(get(e_74434, NM(152), SITE(110933)), TX(910)) && !truthy(get(e_74434, NM(2253), SITE(110934)))) && (std::fabs((num(x_74435) - (num(({ Value t175703 = get(get(K2_74425, NM(488), SITE(110935)), NM(7), SITE(110936)); add(t175703, get(K2_74425, NM(526), SITE(110937))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t175704 = true; set(e_74434, NM(2253), Value(t175704), SITE(110938)); t175704; });
(void)({ const Value t175705 = get(self, NM(1457), SITE(110939)); ({ const Value t175706[] = {made(SHAPE(423), {TX(12061), Value((num(get(e_74434, NM(522), SITE(110940))) * 0.6)), Value(0.0)})}; invoke(t175705, NM(2), SITE(110941), t175706, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// flood 77347
Value w12175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75185 = c[0]; Value R6_75186 = c[1]; 
const Value t177718 = K2_75185; needObject(t177718); Value c2_75187 = get(t177718, NM(186), SITE(112554)); Value css12_75188 = get(t177718, NM(479), SITE(112555)); Value mixc18_75189 = get(t177718, NM(480), SITE(112556)); Value L5_75190 = get(t177718, NM(207), SITE(112557)); Value PX_75191 = get(t177718, NM(523), SITE(112558)); Value PY_75192 = get(t177718, NM(524), SITE(112559)); Value world_75193 = get(t177718, NM(515), SITE(112560)); Value f3_75194 = get(t177718, NM(116), SITE(112561)); Value dz_75195 = get(t177718, NM(517), SITE(112562)); Value WHITE36_75196 = get(t177718, NM(1234), SITE(112563)); Value time_75197 = get(t177718, NM(507), SITE(112564)); Value l_75198 = ({ const Value t177721 = ({ const Value t177719 = get(self, NM(1013), SITE(112565)); ({ const Value t177720[] = {Value((num(get(K2_75185, NM(613), SITE(112566))) - 90.0)), add(get(K2_75185, NM(614), SITE(112567)), Value(90.0))}; invoke(t177719, NM(1979), SITE(112568), t177720, uint32_t(2)); }); }); set(self, NM(1978), t177721, SITE(112569)); t177721; });
if (!truthy(lengthOf(l_75198, SITE(112570)))) {
return undefined;
}
for (Walk t177722(l_75198); t177722.next();) { Value q2_75199 = t177722.now();
{
if ((({ Value t177723 = get(q2_75199, NM(428), SITE(112571)); less(t177723, get(K2_75185, NM(613), SITE(112572)), 0); }) || ({ Value t177724 = get(q2_75199, NM(123), SITE(112573)); less(t177724, get(K2_75185, NM(614), SITE(112574)), 1); }))) {
continue;
}
Value back6_75200 = add(get(R6_75186, NM(1601), SITE(112575)), Value(9.0)); double low9_75201 = 23.0; Value y02_75202 = ({ const Value t177725[] = {get(q2_75199, NM(13), SITE(112576)), back6_75200}; call(PY_75192, undefined, t177725, uint32_t(2)); }); Value y12_75203 = ({ const Value t177726[] = {get(q2_75199, NM(13), SITE(112577)), Value(low9_75201)}; call(PY_75192, undefined, t177726, uint32_t(2)); }); Value g_75204 = ({ const Value t177727 = c2_75187; ({ const Value t177728[] = {Value(0.0), y02_75202, Value(0.0), y12_75203}; invoke(t177727, NM(301), SITE(112578), t177728, uint32_t(4)); }); }); Value mud_75205 = ({ const Value t177729[] = {({ const Value t177730 = L5_75190; ({ const Value t177731[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177730, NM(193), SITE(112579), t177731, uint32_t(1)); }); }), get(L5_75190, NM(506), SITE(112580)), Value(0.3)}; call(mixc18_75189, undefined, t177729, uint32_t(3)); });
(void)({ const Value t177732 = g_75204; ({ const Value t177733[] = {Value(0.0), ({ const Value t177734[] = {({ const Value t177735[] = {get(L5_75190, NM(506), SITE(112581)), WHITE36_75196, Value((0.12 * num(get(L5_75190, NM(502), SITE(112582)))))}; call(mixc18_75189, undefined, t177735, uint32_t(3)); }), Value(0.95)}; call(css12_75188, undefined, t177734, uint32_t(2)); })}; invoke(t177732, NM(45), SITE(112583), t177733, uint32_t(2)); }); });
(void)({ const Value t177736 = g_75204; ({ const Value t177737[] = {Value(0.45), ({ const Value t177738[] = {({ const Value t177739[] = {mud_75205, get(L5_75190, NM(506), SITE(112584)), Value(0.45)}; call(mixc18_75189, undefined, t177739, uint32_t(3)); }), Value(0.94)}; call(css12_75188, undefined, t177738, uint32_t(2)); })}; invoke(t177736, NM(45), SITE(112585), t177737, uint32_t(2)); }); });
(void)({ const Value t177740 = g_75204; ({ const Value t177741[] = {Value(0.66), ({ const Value t177742[] = {mud_75205, Value(0.88)}; call(css12_75188, undefined, t177742, uint32_t(2)); })}; invoke(t177740, NM(45), SITE(112586), t177741, uint32_t(2)); }); });
(void)({ const Value t177743 = g_75204; ({ const Value t177744[] = {Value(1.0), ({ const Value t177745[] = {mud_75205, Value(0.0)}; call(css12_75188, undefined, t177745, uint32_t(2)); })}; invoke(t177743, NM(45), SITE(112587), t177744, uint32_t(2)); }); });
Value a2_75206 = get(q2_75199, NM(123), SITE(112588)); Value b_75207 = get(q2_75199, NM(428), SITE(112589)); double e_75208 = 5.0;
(void)({ const Value t177746 = c2_75187; invoke(t177746, NM(119), SITE(112590), nullptr, uint32_t(0)); });
(void)({ const Value t177747 = c2_75187; ({ const Value t177748[] = {({ const Value t177749[] = {a2_75206, Value(32.0)}; call(PX_75191, undefined, t177749, uint32_t(2)); }), ({ const Value t177750[] = {get(q2_75199, NM(13), SITE(112591)), Value(32.0)}; call(PY_75192, undefined, t177750, uint32_t(2)); })}; invoke(t177747, NM(326), SITE(112592), t177748, uint32_t(2)); }); });
(void)({ const Value t177751 = c2_75187; ({ const Value t177752[] = {({ const Value t177753[] = {add(a2_75206, Value(e_75208)), back6_75200}; call(PX_75191, undefined, t177753, uint32_t(2)); }), y02_75202, ({ const Value t177754[] = {add(a2_75206, Value((e_75208 * 3.0))), back6_75200}; call(PX_75191, undefined, t177754, uint32_t(2)); }), y02_75202}; invoke(t177751, NM(327), SITE(112593), t177752, uint32_t(4)); }); });
(void)({ const Value t177755 = c2_75187; ({ const Value t177756[] = {({ const Value t177757[] = {Value((num(b_75207) - (e_75208 * 3.0))), back6_75200}; call(PX_75191, undefined, t177757, uint32_t(2)); }), y02_75202}; invoke(t177755, NM(276), SITE(112594), t177756, uint32_t(2)); }); });
(void)({ const Value t177758 = c2_75187; ({ const Value t177759[] = {({ const Value t177760[] = {Value((num(b_75207) - e_75208)), back6_75200}; call(PX_75191, undefined, t177760, uint32_t(2)); }), y02_75202, ({ const Value t177761[] = {b_75207, Value(32.0)}; call(PX_75191, undefined, t177761, uint32_t(2)); }), ({ const Value t177762[] = {get(q2_75199, NM(13), SITE(112595)), Value(32.0)}; call(PY_75192, undefined, t177762, uint32_t(2)); })}; invoke(t177758, NM(327), SITE(112596), t177759, uint32_t(4)); }); });
(void)({ const Value t177763 = c2_75187; ({ const Value t177764[] = {({ const Value t177765[] = {Value((num(b_75207) - e_75208)), Value(low9_75201)}; call(PX_75191, undefined, t177765, uint32_t(2)); }), y12_75203, ({ const Value t177766[] = {Value((num(b_75207) - (e_75208 * 3.0))), Value(low9_75201)}; call(PX_75191, undefined, t177766, uint32_t(2)); }), y12_75203}; invoke(t177763, NM(327), SITE(112597), t177764, uint32_t(4)); }); });
(void)({ const Value t177767 = c2_75187; ({ const Value t177768[] = {({ const Value t177769[] = {add(a2_75206, Value((e_75208 * 3.0))), Value(low9_75201)}; call(PX_75191, undefined, t177769, uint32_t(2)); }), y12_75203}; invoke(t177767, NM(276), SITE(112598), t177768, uint32_t(2)); }); });
(void)({ const Value t177770 = c2_75187; ({ const Value t177771[] = {({ const Value t177772[] = {add(a2_75206, Value(e_75208)), Value(low9_75201)}; call(PX_75191, undefined, t177772, uint32_t(2)); }), y12_75203, ({ const Value t177773[] = {a2_75206, Value(32.0)}; call(PX_75191, undefined, t177773, uint32_t(2)); }), ({ const Value t177774[] = {get(q2_75199, NM(13), SITE(112599)), Value(32.0)}; call(PY_75192, undefined, t177774, uint32_t(2)); })}; invoke(t177770, NM(327), SITE(112600), t177771, uint32_t(4)); }); });
(void)({ const Value t177775 = g_75204; set(c2_75187, NM(27), t177775, SITE(112601)); t177775; });
(void)({ const Value t177776 = c2_75187; invoke(t177776, NM(204), SITE(112602), nullptr, uint32_t(0)); });
(void)({ const Value t177777 = c2_75187; invoke(t177777, NM(119), SITE(112603), nullptr, uint32_t(0)); });
{ double i_75209 = 0.0;
for (; (i_75209 < 26.0); (i_75209 = (i_75209 + 1.0))) {
{
Value z_75210 = ({ const Value t177779[] = {Value((low9_75201 + 1.0)), Value((num(back6_75200) - 1.0)), ({ const Value t177780[] = {Value(5.0), Value(i_75209)}; call(G.hash_268, undefined, t177780, uint32_t(2)); })}; call(G.mix3_265, undefined, t177779, uint32_t(3)); }); Value X_75211 = ({ Value t177784 = ({ const Value t177781[] = {add(a2_75206, Value(6.0)), Value((num(b_75207) - 6.0)), ({ const Value t177782[] = {Value(6.0), Value(i_75209)}; call(G.hash_268, undefined, t177782, uint32_t(2)); })}; call(G.mix3_265, undefined, t177781, uint32_t(3)); }); add(t177784, Value((std::sin(({ double t177783 = (num(time_75197) * 0.7); (t177783 + i_75209); })) * 0.8))); }); double w_75212 = ({ double t177786 = ((0.5 + (1.4 * num(({ const Value t177785[] = {Value(7.0), Value(i_75209)}; call(G.hash_268, undefined, t177785, uint32_t(2)); })))) * num(f3_75194)); (t177786 / num(add(z_75210, dz_75195))); }); Value x_75213 = ({ const Value t177787[] = {X_75211, z_75210}; call(PX_75191, undefined, t177787, uint32_t(2)); }); Value y_75214 = ({ const Value t177788[] = {get(q2_75199, NM(13), SITE(112604)), z_75210}; call(PY_75192, undefined, t177788, uint32_t(2)); });
(void)({ const Value t177789 = c2_75187; ({ const Value t177790[] = {Value((num(x_75213) - w_75212)), y_75214}; invoke(t177789, NM(326), SITE(112605), t177790, uint32_t(2)); }); });
(void)({ const Value t177791 = c2_75187; ({ const Value t177792[] = {x_75213, Value((num(y_75214) - 0.9)), add(x_75213, Value(w_75212)), y_75214}; invoke(t177791, NM(327), SITE(112606), t177792, uint32_t(4)); }); });
}
} }
(void)({ const Value t177795 = ({ const Value t177793[] = {({ const Value t177794[] = {get(L5_75190, NM(506), SITE(112607)), WHITE36_75196, Value(0.5)}; call(mixc18_75189, undefined, t177794, uint32_t(3)); }), Value(0.4)}; call(css12_75188, undefined, t177793, uint32_t(2)); }); set(c2_75187, NM(289), t177795, SITE(112608)); t177795; });
(void)({ const double t177796 = 0.8; set(c2_75187, NM(290), Value(t177796), SITE(112609)); t177796; });
(void)({ const Value t177797 = c2_75187; invoke(t177797, NM(291), SITE(112610), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// litter 77784
Value w12200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75689 = c[0]; Value A3_75690 = c[1]; 
const Value t178555 = K2_75689; needObject(t178555); Value c2_75691 = get(t178555, NM(186), SITE(113266)); Value css12_75692 = get(t178555, NM(479), SITE(113267)); Value L5_75693 = get(t178555, NM(207), SITE(113268)); Value here3_75694 = get(t178555, NM(504), SITE(113269)); Value f3_75695 = get(t178555, NM(116), SITE(113270)); Value dz_75696 = get(t178555, NM(517), SITE(113271)); Value PX_75697 = get(t178555, NM(523), SITE(113272)); Value PY_75698 = get(t178555, NM(524), SITE(113273)); Value world_75699 = get(t178555, NM(515), SITE(113274)); Value box11_75700 = get(t178555, NM(488), SITE(113275)); Value time_75701 = get(t178555, NM(507), SITE(113276)); Value W9_75702 = get(self, NM(1013), SITE(113277));
if (!truthy(get(W9_75702, NM(3215), SITE(113278)))) {
return undefined;
}
Value l_75703 = f2043(K2_75689, W9_75702, get(K2_75689, NM(103), SITE(113279))); double down5_75704 = std::cos(num(get(W9_75702, NM(123), SITE(113280))));
double e_75705 = 0.0;
for (Walk t178556(l_75703); t178556.next();) { Value q2_75706 = t178556.now();
{
(e_75705 = (e_75705 + 1.0));
double N8_75707 = Jmax(1.0, Jround(({ double t178557 = (num(get(q2_75706, NM(126), SITE(113281))) * 0.17); (t178557 * num(get(self, NM(819), SITE(113282)))); })));
{ double k_75708 = 0.0;
for (; ({ double t178559 = k_75708; less(Value(t178559), lengthOf(get(q2_75706, NM(1396), SITE(113283)), SITE(113284)), 0); }); (k_75708 = (k_75708 + 1.0))) {
{
(void)({ const Value t178560 = c2_75691; invoke(t178560, NM(119), SITE(113285), nullptr, uint32_t(0)); });
{ Value i_75709 = Value(k_75708);
for (; less(i_75709, Value(N8_75707), 0); (void)(i_75709 = ({ Value t178561 = i_75709; add(t178561, lengthOf(get(q2_75706, NM(1396), SITE(113286)), SITE(113287))); }))) {
{
Value id_75710 = ({ Value t178563 = i_75709; add(t178563, Value((100.0 * e_75705))); }); double z_75711 = (18.0 + (44.0 * num(({ const Value t178564[] = {Value(51.0), id_75710}; call(G.hash_268, undefined, t178564, uint32_t(2)); })))); double m3_75712 = (num(f3_75695) / num(add(Value(z_75711), dz_75696))); double G23_75713 = (((num(get(box11_75700, NM(4), SITE(113288))) * (z_75711 + 26.0)) / num(f3_75695)) + 8.0); double X0_75714 = (num(({ Value t178567 = get(K2_75689, NM(103), SITE(113289)); add(t178567, Value((({ Value t178566 = get(box11_75700, NM(7), SITE(113290)); (num(t178566) - num(({ const Value t178565[] = {get(K2_75689, NM(103), SITE(113291)), Value(1.0)}; call(PX_75697, undefined, t178565, uint32_t(2)); }))); }) / m3_75712))); })) - 4.0); Value die2_75715 = ({ const Value t178568[] = {Value(53.0), id_75710}; call(G.hash_268, undefined, t178568, uint32_t(2)); }); const Value t178572 = listOf(({ const Value t178569[] = {({ const Value t178570[] = {Value(52.0), id_75710}; call(G.hash_268, undefined, t178570, uint32_t(2)); }), Value(G23_75713), Value((({ Value t178571 = get(self, NM(1308), SITE(113292)); (num(t178571) * (0.7 + (0.3 * num(die2_75715)))); }) + X0_75714))}; call(G.pass_2410, undefined, t178569, uint32_t(3)); })); Value d_75716 = element(t178572, 0.0); Value j_75717 = element(t178572, 1.0); Value X_75718 = add(Value(X0_75714), d_75716);
if (((z_75711 > 27.4) && (z_75711 < 36.6))) {
continue;
}
Value come_75719 = Value(1.0); double up6_75720 = 0.0;
Value r4_75721 = ({ const Value t178573[] = {Value(55.0), id_75710, j_75717}; call(G.hash_268, undefined, t178573, uint32_t(3)); });
if (truthy(get(q2_75706, NM(757), SITE(113293)))) {
{
Value u_75728 = ({ const Value t178574[] = {Value(({ double t178576 = ({ double t178575 = (num(time_75701) * 0.045); (t178575 * (0.7 + (0.6 * num(die2_75715)))); }); (t178576 + (num(die2_75715) * 7.0)); }))}; call(G.frac2_2411, undefined, t178574, uint32_t(1)); });
if (less(u_75728, get(q2_75706, NM(87), SITE(113294)), 1)) {
continue;
}
double v_75729 = (num(u_75728) / num(get(q2_75706, NM(87), SITE(113295))));
(void)(come_75719 = Value(({ Value t178579 = ({ const Value t178577[] = {Value(v_75729), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t178577, uint32_t(3)); }); (num(t178579) * (1.0 - num(({ const Value t178578[] = {Value(v_75729), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t178578, uint32_t(3)); })))); })));
(void)(up6_75720 = ({ double t178581 = ({ Value t178580 = get(q2_75706, NM(227), SITE(113296)); (num(t178580) * (0.35 + (0.65 * num(r4_75721)))); }); (t178581 - ((equal(get(q2_75706, NM(83), SITE(113297)), TX(1825)) ? 0.3 : (0.8 * 4.9)) * v_75729)); }));
if ((up6_75720 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75719 = ({ const Value t178582[] = {({ Value t178585 = ({ const Value t178583 = W9_75702; ({ const Value t178584[] = {Value(((-(num(X_75718) - num(get(K2_75689, NM(103), SITE(113298))))) * down5_75704))}; invoke(t178583, NM(3215), SITE(113299), t178584, uint32_t(1)); }); }); add(t178585, Value((0.3 * (num(die2_75715) - 0.5)))); }), get(q2_75706, NM(319), SITE(113300)), get(q2_75706, NM(320), SITE(113301))}; call(G.ease_267, undefined, t178582, uint32_t(3)); }));
if (less(come_75719, Value(0.05), 0)) {
continue;
}
(void)(up6_75720 = (0.05 + ({ double t178588 = ({ double t178587 = ((num(get(q2_75706, NM(227), SITE(113302))) * num(r4_75721)) * num(r4_75721)); (t178587 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t178586 = (num(time_75701) * num(add(Value(1.1), die2_75715))); add(Value(t178586), i_75709); }))))))); }); (t178588 * (0.4 + (0.6 * num(come_75719)))); })));
}
}
Value x_75722 = ({ const Value t178589[] = {X_75718, Value(z_75711)}; call(PX_75697, undefined, t178589, uint32_t(2)); }); Value y_75723 = ({ const Value t178590[] = {({ Value t178593 = ({ const Value t178591 = world_75699; ({ const Value t178592[] = {X_75718}; invoke(t178591, NM(42), SITE(113303), t178592, uint32_t(1)); }); }); add(t178593, Value(up6_75720)); }), Value(z_75711)}; call(PY_75698, undefined, t178590, uint32_t(2)); }); double a2_75724 = ({ double t178594 = Jmax(0.7, ((num(get(q2_75706, NM(111), SITE(113304))) * 3.2) * m3_75712)); (t178594 * num(come_75719)); });
if (!equal(get(q2_75706, NM(83), SITE(113305)), TX(28))) {
{
if (less(get(q2_75706, NM(111), SITE(113306)), Value(0.012), 0)) {
{
double t_75730 = Jmin(14.0, ((std::fabs((num(get(here3_75694, NM(505), SITE(113307))) - 0.0)) * 0.02) * m3_75712));
(void)({ const Value t178595 = c2_75691; ({ const Value t178596[] = {Value((num(x_75722) - t_75730)), Value((num(y_75723) - (0.5 * a2_75724))), Value((2.0 * t_75730)), Value(a2_75724)}; invoke(t178595, NM(120), SITE(113308), t178596, uint32_t(4)); }); });
}
} else {
(void)({ const Value t178597 = c2_75691; ({ const Value t178598[] = {Value((num(x_75722) - (a2_75724 * 0.5))), Value((num(y_75723) - (a2_75724 * 0.5))), Value(a2_75724), Value(a2_75724)}; invoke(t178597, NM(120), SITE(113309), t178598, uint32_t(4)); }); });
}
continue;
}
}
double o_75725 = ({ double t178600 = (num(time_75701) * (3.0 + (5.0 * num(({ const Value t178599[] = {Value(56.0), id_75710}; call(G.hash_268, undefined, t178599, uint32_t(2)); }))))); (t178600 + (num(i_75709) * 1.7)); }); double C7_75726 = (std::cos(o_75725) * a2_75724); double B14_75727 = (std::sin((o_75725 * 1.3)) * a2_75724);
(void)({ const Value t178601 = c2_75691; ({ const Value t178602[] = {Value((num(x_75722) - C7_75726)), Value((num(y_75723) - B14_75727))}; invoke(t178601, NM(326), SITE(113310), t178602, uint32_t(2)); }); });
(void)({ const Value t178603 = c2_75691; ({ const Value t178604[] = {add(x_75722, Value((B14_75727 * 0.4))), Value((num(y_75723) - (C7_75726 * 0.4)))}; invoke(t178603, NM(276), SITE(113311), t178604, uint32_t(2)); }); });
(void)({ const Value t178605 = c2_75691; ({ const Value t178606[] = {add(x_75722, Value(C7_75726)), add(y_75723, Value(B14_75727))}; invoke(t178605, NM(276), SITE(113312), t178606, uint32_t(2)); }); });
(void)({ const Value t178607 = c2_75691; ({ const Value t178608[] = {Value((num(x_75722) - (B14_75727 * 0.4))), add(y_75723, Value((C7_75726 * 0.4)))}; invoke(t178607, NM(276), SITE(113313), t178608, uint32_t(2)); }); });
(void)({ const Value t178609 = c2_75691; invoke(t178609, NM(277), SITE(113314), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t178614 = ({ const Value t178610[] = {({ const Value t178611 = L5_75693; ({ const Value t178612[] = {({ Value t178613 = get(q2_75706, NM(1396), SITE(113315)); element(t178613, k_75708); })}; invoke(t178611, NM(193), SITE(113316), t178612, uint32_t(1)); }); }), Value((equal(get(q2_75706, NM(83), SITE(113317)), TX(1824)) ? 0.45 : 0.9))}; call(css12_75692, undefined, t178610, uint32_t(2)); }); set(c2_75691, NM(27), t178614, SITE(113318)); t178614; });
(void)({ const Value t178615 = c2_75691; invoke(t178615, NM(204), SITE(113319), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// mixc_ 80020
Value w12434(const Call& c) { (void)c;     Value K2_76697 = c[0]; Value q2_76698 = c[1]; Value t_76699 = c[2]; 
return ({ const Value t180768 = K2_76697; ({ const Value t180769[] = {({ const Value t180770 = K2_76697; ({ const Value t180771[] = {({ const Value t180772 = get(K2_76697, NM(207), SITE(114641)); ({ const Value t180773[] = {q2_76698}; invoke(t180772, NM(193), SITE(114642), t180773, uint32_t(1)); }); }), Value(0.3)}; invoke(t180770, NM(512), SITE(114643), t180771, uint32_t(2)); }); }), get(get(K2_76697, NM(207), SITE(114644)), NM(49), SITE(114645)), t_76699}; invoke(t180768, NM(480), SITE(114646), t180769, uint32_t(3)); }); });
}
// function 80034
Value w12437(const Call& c) { (void)c;     Value p_76723 = c[0]; Value q3_76724 = c[1]; 
return (({ double t180807 = ({ Value t180805 = get(q3_76724, NM(129), SITE(114665)); (num(t180805) - num(get(q3_76724, NM(60), SITE(114666)))); }); (t180807 > ({ Value t180806 = get(p_76723, NM(129), SITE(114667)); (num(t180806) - num(get(p_76723, NM(60), SITE(114668)))); })); }) ? q3_76724 : p_76723);
}
// brink 81732
Value w12504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77043 = c[0]; Value z_77044 = c[1]; 
if (less(z_77044, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_77045 = get(self, NM(4), SITE(115030)); Value RG_77046 = get(self, NM(619), SITE(115031)); Value c2_77047 = ({ const Value t181488 = w_77045; ({ const Value t181489[] = {X_77043}; invoke(t181488, NM(455), SITE(115032), t181489, uint32_t(1)); }); }); double left_77048 = (num(X_77043) - num(get(c2_77047, NM(461), SITE(115033)))); double right3_77049 = (num(get(c2_77047, NM(101), SITE(115034))) - num(X_77043)); bool own9_77050 = !!truthy(get(element(RG_77046, get(c2_77047, NM(199), SITE(115035))), NM(64), SITE(115036)));
if ((Jmin(left_77048, right3_77049) > 2400.0)) {
return Value((own9_77050 ? 10000.0 : 0.0));
}
bool l_77051 = (left_77048 < right3_77049); double d_77052 = (l_77051 ? left_77048 : right3_77049); Value o_77053 = ({ const Value t181490 = w_77045; ({ const Value t181491[] = {(l_77051 ? Value((num(get(c2_77047, NM(461), SITE(115037))) - 1.0)) : add(get(c2_77047, NM(101), SITE(115038)), Value(1.0)))}; invoke(t181490, NM(455), SITE(115039), t181491, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_77046, get(o_77053, NM(199), SITE(115040))), NM(64), SITE(115041))) == own9_77050)) {
return Value((own9_77050 ? 10000.0 : 0.0));
}
double id_77054 = Jround(num((l_77051 ? get(c2_77047, NM(461), SITE(115042)) : get(c2_77047, NM(101), SITE(115043))))); Value sd_77055 = get(w_77045, NM(516), SITE(115044)); double e_77056 = ({ double t181498 = ({ double t181495 = (((own9_77050 ? d_77052 : (-d_77052)) - 46.0) - (26.0 * num(({ const Value t181492[] = {sd_77055, Value(1700.0), Value((id_77054 + (num(z_77044) / 60.0)))}; call(G.noise_269, undefined, t181492, uint32_t(3)); })))); (t181495 - ({ double t181494 = (num(z_77044) * 0.3); (t181494 * num(({ const Value t181493[] = {sd_77055, Value(1701.0), Value((id_77054 + (std::log(num(z_77044)) * 2.3)))}; call(G.noise_269, undefined, t181493, uint32_t(3)); }))); })); }); (t181498 - ({ double t181497 = Jmin(9.0, (num(z_77044) * 0.06)); (t181497 * num(({ const Value t181496[] = {sd_77055, Value(1702.0), Value((num(X_77043) / (3.0 + (num(z_77044) * 0.04))))}; call(G.noise_269, undefined, t181496, uint32_t(3)); }))); })); });
return Value(((e_77056 <= 0.0) ? 0.0 : ({ double t181500 = Jmax(500.0, (num(z_77044) * 1.6)); (t181500 * num(({ const Value t181499[] = {Value(e_77056), Value(0.0), Value((40.0 + (num(z_77044) * 0.1)))}; call(G.ease_267, undefined, t181499, uint32_t(3)); }))); })));
}
// fir 81963
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77213 = c[0]; 
Value l_77214 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_77215 = (4.0 + double(i32((num(({ const Value t181857[] = {s2_77213, Value(1.0)}; call(G.hash_268, undefined, t181857, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_77216 = (0.15 + (0.07 * num(({ const Value t181858[] = {s2_77213, Value(2.0)}; call(G.hash_268, undefined, t181858, uint32_t(2)); }))));
{ double i_77217 = 0.0;
for (; (i_77217 < n3_77215); (i_77217 = (i_77217 + 1.0))) {
{
double y_77218 = (0.08 + ((0.92 * i_77217) / n3_77215)); double q2_77219 = ({ double t181861 = (w_77216 * (1.0 - (i_77217 / n3_77215))); (t181861 * (0.9 + (0.25 * num(({ const Value t181860[] = {s2_77213, Value(i_77217), Value(3.0)}; call(G.hash_268, undefined, t181860, uint32_t(3)); }))))); });
(void)({ const Value t181862 = l_77214; ({ const Value t181863[] = {listed({Value((-q2_77219)), Value(y_77218)}), listed({Value(((-q2_77219) * 0.52)), Value((y_77218 + (0.55 / n3_77215)))})}; invoke(t181862, NM(2), SITE(115317), t181863, uint32_t(2)); }); });
}
} }
(void)({ const Value t181864 = l_77214; ({ const Value t181865[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181864, NM(2), SITE(115318), t181865, uint32_t(1)); }); });
{ double i_77220 = (n3_77215 - 1.0);
for (; (i_77220 >= 0.0); (i_77220 = (i_77220 - 1.0))) {
{
double y_77221 = (0.08 + ((0.92 * i_77220) / n3_77215)); double q2_77222 = ({ double t181868 = (w_77216 * (1.0 - (i_77220 / n3_77215))); (t181868 * (0.9 + (0.25 * num(({ const Value t181867[] = {s2_77213, Value(i_77220), Value(4.0)}; call(G.hash_268, undefined, t181867, uint32_t(3)); }))))); });
(void)({ const Value t181869 = l_77214; ({ const Value t181870[] = {listed({Value((q2_77222 * 0.52)), Value((y_77221 + (0.55 / n3_77215)))}), listed({Value(q2_77222), Value(y_77221)})}; invoke(t181869, NM(2), SITE(115319), t181870, uint32_t(2)); }); });
}
} }
(void)({ const Value t181871 = l_77214; ({ const Value t181872[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181871, NM(2), SITE(115320), t181872, uint32_t(2)); }); });
(void)({ const Value t181873 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_77214, NM(52), t181873, SITE(115321)); t181873; });
return l_77214;
}
// arm3 82055
Value f12538(double x_77288, double y_77289, double a2_77290, double len3_77291, double w_77292, double deep4_77293, Value m3_77286, Value s2_77285) { Globals& G = *now_; 
double x12_77294 = (x_77288 + (std::sin(a2_77290) * len3_77291)); double y12_77295 = (y_77289 + (std::cos(a2_77290) * len3_77291)); double u_77296 = (std::cos(a2_77290) * w_77292); double v_77297 = ((-std::sin(a2_77290)) * w_77292);
(void)({ const Value t181952 = m3_77286; ({ const Value t181953[] = {listed({listed({Value((x_77288 - u_77296)), Value((y_77289 - v_77297))}), listed({Value((x12_77294 - (u_77296 * 0.8))), Value((y12_77295 - (v_77297 * 0.8)))}), listed({Value((x12_77294 + (u_77296 * 0.8))), Value((y12_77295 + (v_77297 * 0.8)))}), listed({Value((x_77288 + u_77296)), Value((y_77289 + v_77297))})})}; invoke(t181952, NM(2), SITE(115350), t181953, uint32_t(1)); }); });
if (!truthy(deep4_77293)) {
{
(void)({ const Value t181954 = m3_77286; ({ const Value t181955[] = {({ const Value t181956[] = {Value(x12_77294), Value((y12_77295 + 0.03)), Value(0.1), add(s2_77285, lengthOf(m3_77286, SITE(115351)))}; call(G.spiky_2676, undefined, t181956, uint32_t(4)); })}; invoke(t181954, NM(2), SITE(115352), t181955, uint32_t(1)); }); });
return undefined;
}
}
double n3_77298 = (2.0 + (less(({ const Value t181957[] = {s2_77285, add(Value(40.0), lengthOf(m3_77286, SITE(115353)))}; call(G.hash_268, undefined, t181957, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_77299 = 0.0;
for (; (i_77299 < n3_77298); (i_77299 = (i_77299 + 1.0))) {
(void)({ double t181962 = ((a2_77290 * 0.4) + ({ double t181960 = (i_77299 - ((n3_77298 - 1.0) / 2.0)); (t181960 * (0.75 + (0.4 * num(({ const Value t181959[] = {s2_77285, add(Value(50.0), lengthOf(m3_77286, SITE(115354)))}; call(G.hash_268, undefined, t181959, uint32_t(2)); }))))); })); f12538(x12_77294, (y12_77295 - 0.02), t181962, (len3_77291 * (0.55 + (0.25 * num(({ const Value t181961[] = {s2_77285, add(Value(60.0), lengthOf(m3_77286, SITE(115355)))}; call(G.hash_268, undefined, t181961, uint32_t(2)); }))))), (w_77292 * 0.75), (deep4_77293 - 1.0), m3_77286, s2_77285); });
} }
return undefined;
}
// regions3 88389
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value village_78220 = c[0]; 
return made(SHAPE(1896), {({ Obj* t184438 = object(15); copyInto(t184438, village_78220); t184438->put(NM(91), TX(12341)); t184438->put(NM(689), TX(12342)); t184438->put(NM(1636), Value(true)); t184438->put(NM(192), G.shape6_2744); t184438->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184438->put(NM(454), Value(0.0)); t184438->put(NM(475), Value(0.3)); t184438->put(NM(1539), Value(0.0)); t184438->put(NM(1480), Value(0.02)); t184438->put(NM(175), Value(60.0)); t184438->put(NM(685), Value(6.0)); t184438->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t184438->put(NM(696), listed({listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12343), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12344), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12345), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)})})); t184438->put(NM(589), listed({listed({TX(12346), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12348), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12349), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2765}), listed({TX(12350), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12352), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12353), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(11640), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(3946), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2764}), listed({TX(11645), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12354), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2319), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12355), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2764}), listed({TX(2021), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764})})); Value{t184438}; })});
}
// function 88468
Value w12704(const Call& c) { (void)c;   const Value K2_78288 = c.fn->held_()[0]; const Value mat5_78294 = c.fn->held_()[1]; const Value css12_78290 = c.fn->held_()[2]; const Value mixc18_78291 = c.fn->held_()[3]; const Value z_78289 = c.fn->held_()[4]; const Value L5_78292 = c.fn->held_()[5]; const double dark5_78293 = num(c.fn->held_()[6]);  Value q2_78297 = c[0]; 
return (less(get(K2_78288, NM(559), SITE(116862)), Value(0.3), 1) ? f12703(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_78290, mixc18_78291, K2_78288, z_78289, L5_78292, dark5_78293) : ({ const Value t184516[] = {({ const Value t184517[] = {({ const Value t184518 = K2_78288; ({ const Value t184519[] = {z_78289, ({ const Value t184520 = L5_78292; ({ const Value t184521[] = {q2_78297}; invoke(t184520, NM(624), SITE(116859), t184521, uint32_t(1)); }); })}; invoke(t184518, NM(372), SITE(116860), t184519, uint32_t(2)); }); }), get(L5_78292, NM(104), SITE(116861)), Value(dark5_78293)}; call(mixc18_78291, undefined, t184517, uint32_t(3)); })}; call(css12_78290, undefined, t184516, uint32_t(1)); }));
}
// species 89762
Value w12839(const Call& c) { (void)c;     Value r4_78847 = c[0]; Value d_78848 = c[1]; Value H7_78849 = c[2]; 
return (less(r4_78847, Value(0.55), 0) ? listed({TX(1985), Value(9.0), Value(18.0)}) : (less(r4_78847, Value(0.74), 0) ? listed({TX(499), Value(7.0), Value(15.0)}) : (less(r4_78847, Value(0.88), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)}))));
}
// roof 89891
Value w12848(const Call& c) { (void)c;     Value K2_78880 = c[0]; Value i_78881 = c[1]; Value B14_78882 = c[2]; Value T6_78883 = c[3]; Value box11_78884 = c[4]; 
const Value t185704 = K2_78880; needObject(t185704); Value c2_78885 = get(t185704, NM(186), SITE(117630)); Value css12_78886 = get(t185704, NM(479), SITE(117631)); Value L5_78887 = get(t185704, NM(207), SITE(117632)); Value F6_78888 = ({ const Value t185705[] = {Value(22.0)}; call(box11_78884, undefined, t185705, uint32_t(1)); }); double y_78889 = 4.5; Value wood5_78890 = ({ const Value t185706 = T6_78883; ({ const Value t185707[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185706, NM(892), SITE(117633), t185707, uint32_t(1)); }); }); Value snow2_78891 = get(K2_78880, NM(559), SITE(117634));
for (Walk t185708(listed({Value((-12.0)), Value(12.0)})); t185708.next();) { Value x_78893 = t185708.now();
{
(void)({ const Value t185709 = B14_78882; ({ const Value t185710[] = {Value((num(x_78893) - 0.16)), Value(0.0), Value(0.32), Value(y_78889), wood5_78890}; invoke(t185709, NM(120), SITE(117635), t185710, uint32_t(5)); }); });
(void)({ const Value t185711 = B14_78882; ({ const Value t185712[] = {listed({listed({listed({x_78893, Value(3.4)}), listed({add(x_78893, Value((less(x_78893, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78889)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t185711, NM(210), SITE(117636), t185712, uint32_t(4)); }); });
}
}
(void)({ const Value t185713 = c2_78885; invoke(t185713, NM(119), SITE(117637), nullptr, uint32_t(0)); });
(void)({ const Value t185714 = c2_78885; ({ const Value t185715[] = {({ const Value t185716 = B14_78882; ({ const Value t185717[] = {Value((-13.4))}; invoke(t185716, NM(481), SITE(117638), t185717, uint32_t(1)); }); }), ({ const Value t185718 = B14_78882; ({ const Value t185719[] = {Value(y_78889)}; invoke(t185718, NM(485), SITE(117639), t185719, uint32_t(1)); }); })}; invoke(t185714, NM(326), SITE(117640), t185715, uint32_t(2)); }); });
(void)({ const Value t185720 = c2_78885; ({ const Value t185721[] = {({ const Value t185722 = B14_78882; ({ const Value t185723[] = {Value(13.4)}; invoke(t185722, NM(481), SITE(117641), t185723, uint32_t(1)); }); }), ({ const Value t185724 = B14_78882; ({ const Value t185725[] = {Value(y_78889)}; invoke(t185724, NM(485), SITE(117642), t185725, uint32_t(1)); }); })}; invoke(t185720, NM(276), SITE(117643), t185721, uint32_t(2)); }); });
(void)({ const Value t185726 = c2_78885; ({ const Value t185727[] = {({ const Value t185728 = F6_78888; ({ const Value t185729[] = {Value(13.4)}; invoke(t185728, NM(481), SITE(117644), t185729, uint32_t(1)); }); }), ({ const Value t185730 = F6_78888; ({ const Value t185731[] = {Value(y_78889)}; invoke(t185730, NM(485), SITE(117645), t185731, uint32_t(1)); }); })}; invoke(t185726, NM(276), SITE(117646), t185727, uint32_t(2)); }); });
(void)({ const Value t185732 = c2_78885; ({ const Value t185733[] = {({ const Value t185734 = F6_78888; ({ const Value t185735[] = {Value((-13.4))}; invoke(t185734, NM(481), SITE(117647), t185735, uint32_t(1)); }); }), ({ const Value t185736 = F6_78888; ({ const Value t185737[] = {Value(y_78889)}; invoke(t185736, NM(485), SITE(117648), t185737, uint32_t(1)); }); })}; invoke(t185732, NM(276), SITE(117649), t185733, uint32_t(2)); }); });
(void)({ const Value t185738 = c2_78885; invoke(t185738, NM(277), SITE(117650), nullptr, uint32_t(0)); });
(void)({ const Value t185744 = ({ const Value t185739[] = {({ const Value t185740 = K2_78880; ({ const Value t185741[] = {({ const Value t185742 = T6_78883; ({ const Value t185743[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t185742, NM(892), SITE(117651), t185743, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78887, NM(65), SITE(117652)))))}; invoke(t185740, NM(480), SITE(117653), t185741, uint32_t(3)); }); })}; call(css12_78886, undefined, t185739, uint32_t(1)); }); set(c2_78885, NM(27), t185744, SITE(117654)); t185744; });
(void)({ const Value t185745 = c2_78885; invoke(t185745, NM(204), SITE(117655), nullptr, uint32_t(0)); });
(void)({ const Value t185746 = B14_78882; ({ const Value t185747[] = {listed({listed({Value((-14.0)), Value((y_78889 - 0.1))}), listed({Value((-12.6)), Value((y_78889 + 1.5))}), listed({Value(12.6), Value((y_78889 + 1.5))}), listed({Value(14.0), Value((y_78889 - 0.1))})}), ({ const Value t185748 = T6_78883; ({ const Value t185749[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t185748, NM(892), SITE(117656), t185749, uint32_t(1)); }); })}; invoke(t185746, NM(509), SITE(117657), t185747, uint32_t(2)); }); });
Value l_78892 = Value(array());
{ double e_78894 = 1.0;
for (; (e_78894 < 4.0); (e_78894 = (e_78894 + 1.0))) {
(void)({ const Value t185751 = l_78892; ({ const Value t185752[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78894) / 4.0))), Value(((y_78889 - 0.1) + ((1.6 * e_78894) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78894) / 4.0))), Value(((y_78889 - 0.1) + ((1.6 * e_78894) / 4.0)))})})}; invoke(t185751, NM(2), SITE(117658), t185752, uint32_t(1)); }); });
} }
(void)({ const Value t185753 = B14_78882; ({ const Value t185754[] = {l_78892, Value(0.8), Value(0.4)}; invoke(t185753, NM(210), SITE(117659), t185754, uint32_t(3)); }); });
if (less(snow2_78891, Value(0.3), 1)) {
(void)({ const Value t185755 = B14_78882; ({ const Value t185756[] = {listed({listed({Value((-14.0)), Value((y_78889 + 0.1))}), listed({Value((-12.7)), Value((y_78889 + 1.5))}), listed({Value((-12.4)), Value(((y_78889 + 1.5) + (0.4 * num(snow2_78891))))}), listed({Value(12.4), Value(((y_78889 + 1.5) + (0.4 * num(snow2_78891))))}), listed({Value(12.7), Value((y_78889 + 1.5))}), listed({Value(14.0), Value((y_78889 + 0.1))}), listed({Value(12.4), Value((y_78889 + 0.9))}), listed({Value(6.0), Value((y_78889 + 0.7))}), listed({Value(0.0), Value((y_78889 + 1.0))}), listed({Value((-7.0)), Value((y_78889 + 0.75))})}), ({ const Value t185757 = K2_78880; ({ const Value t185758[] = {get(L5_78887, NM(104), SITE(117660)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78887, NM(502), SITE(117661))))))}; invoke(t185757, NM(480), SITE(117662), t185758, uint32_t(3)); }); }), Value(false)}; invoke(t185755, NM(509), SITE(117663), t185756, uint32_t(3)); }); });
}
(void)({ const Value t185759 = B14_78882; ({ const Value t185760[] = {Value((-13.8)), Value((y_78889 - 0.32)), Value(27.6), Value(0.3), wood5_78890}; invoke(t185759, NM(120), SITE(117664), t185760, uint32_t(5)); }); });
(void)({ const Value t185761 = B14_78882; ({ const Value t185762[] = {get(i_78881, NM(91), SITE(117665)), Value(0.0), Value((y_78889 + 0.45)), Value(0.74), ({ const Value t185763[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78886, undefined, t185763, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t185761, NM(39), SITE(117666), t185762, uint32_t(7)); }); });
if (less(get(L5_78887, NM(65), SITE(117667)), Value(0.01), 1)) {
{
(void)({ const Value t185767 = ({ const Value t185764[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t185765 = L5_78887; ({ const Value t185766[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t185765, NM(220), SITE(117668), t185766, uint32_t(4)); }); }))))}; call(css12_78886, undefined, t185764, uint32_t(2)); }); set(c2_78885, NM(27), t185767, SITE(117669)); t185767; });
{ double e_78895 = (-10.0);
for (; (e_78895 <= 10.0); (void)(e_78895 = (e_78895 + 4.0))) {
(void)({ const Value t185769 = c2_78885; ({ const Value t185770[] = {({ const Value t185771 = B14_78882; ({ const Value t185772[] = {Value(e_78895)}; invoke(t185771, NM(481), SITE(117670), t185772, uint32_t(1)); }); }), ({ const Value t185773 = B14_78882; ({ const Value t185774[] = {Value((y_78889 - 0.34))}; invoke(t185773, NM(485), SITE(117671), t185774, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78882, NM(302), SITE(117672))))), Value(1.6)}; invoke(t185769, NM(46), SITE(117673), t185770, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// head4 90144
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79060 = c[0]; Value x_79061 = c[1]; Value y_79062 = c[2]; Value r4_79063 = c[3]; Value n3_79064 = c[4]; 
Value l_79065 = Value(array());
{ double e_79066 = 0.0;
for (; less(Value(e_79066), n3_79064, 0); (e_79066 = (e_79066 + 1.0))) {
{
double a2_79067 = ({ double t186023 = (e_79066 / num(n3_79064)); (t186023 * G.TAU36_2841); }); double k_79068 = (num(r4_79063) * ({ double t186025 = (truthy(double(i32(e_79066) & i32(1.0))) ? 0.8 : 1.04); (t186025 + (0.14 * (num(({ const Value t186024[] = {s2_79060, Value(e_79066), n3_79064}; call(G.hash_268, undefined, t186024, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t186026 = l_79065; ({ const Value t186027[] = {listed({add(x_79061, Value((std::cos(a2_79067) * k_79068))), Value(Jmax(0.02, num(add(y_79062, Value(((std::sin(a2_79067) * k_79068) * 0.8))))))})}; invoke(t186026, NM(2), SITE(117804), t186027, uint32_t(1)); }); });
}
} }
return l_79065;
}
// photo 91439
Value w12998(const Call& c) { (void)c;     Value K2_79701 = c[0]; Value q2_79702 = c[1]; Value T6_79703 = c[2]; 
double len3_79704 = 5.0;
(void)({ const Value t188039 = K2_79701; ({ const Value t188040[] = {made(SHAPE(521), {({ Value t188043 = listed({TX(186), TX(766), TX(265), TX(11707)}); element(t188043, double(i32((num(({ const Value t188041 = T6_79703; ({ const Value t188042[] = {Value(1.0)}; invoke(t188041, NM(61), SITE(119062), t188042, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79702, NM(103), SITE(119063))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79704), ({ Value t188046 = listed({TX(12588), TX(12589), TX(12590), TX(12591)}); element(t188046, double(i32((num(({ const Value t188044 = T6_79703; ({ const Value t188045[] = {Value(2.0)}; invoke(t188044, NM(61), SITE(119064), t188045, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79702, NM(522), SITE(119065)), get(get(K2_79701, NM(515), SITE(119066)), NM(42), SITE(119067))}; invoke(t188039, NM(1604), SITE(119068), t188040, uint32_t(3)); }); });
{ double j_79705 = 0.0;
for (; ({ double t188050 = j_79705; (t188050 < (2.0 + double(i32((num(({ const Value t188048 = T6_79703; ({ const Value t188049[] = {Value(3.0)}; invoke(t188048, NM(61), SITE(119069), t188049, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79705 = (j_79705 + 1.0))) {
(void)({ const Value t188051 = K2_79701; ({ const Value t188052[] = {({ Value t188053 = get(q2_79702, NM(103), SITE(119070)); add(t188053, Value((j_79705 * 1.5))); }), ({ Value t188054 = get(q2_79702, NM(522), SITE(119071)); add(t188054, Value((0.3 * j_79705))); }), ({ Obj* t188055 = object(6); copyInto(t188055, ({ const Value t188056 = K2_79701; ({ const Value t188057[] = {({ Value t188058 = get(q2_79702, NM(532), SITE(119072)); add(t188058, Value(j_79705)); })}; invoke(t188056, NM(578), SITE(119073), t188057, uint32_t(1)); }); })); t188055->put(NM(297), Value((less(({ const Value t188059 = T6_79703; ({ const Value t188060[] = {Value((6.0 + j_79705))}; invoke(t188059, NM(61), SITE(119074), t188060, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t188055->put(NM(597), TX(12592)); t188055->put(NM(361), ((j_79705 == 1.0) ? TX(1417) : TX(509))); t188055->put(NM(84), ((j_79705 == 0.0) ? TX(1079) : ({ 0.0; undefined; }))); t188055->put(NM(370), Value((truthy(j_79705) ? (-1.0) : 1.0))); Value{t188055}; })}; invoke(t188051, NM(579), SITE(119075), t188052, uint32_t(3)); }); });
} }
return undefined;
}
// golden 91820
Value w13028(const Call& c) { (void)c;     Value a2_79864 = c[0]; Value b_79865 = c[1]; 
return Value(function(w13029, "", 1, {a2_79864, b_79865}, 2));
}
// function 92401
Value w13078(const Call& c) { (void)c;   const Value t_80085 = c.fn->held_()[0]; const double room9_80087 = num(c.fn->held_()[1]); const Value busy3_80088 = c.fn->held_()[2];  const Value t188822 = listOf(c[0]); Value h4_80093 = element(t188822, 0.0); const Value t188823 = listOf(element(t188822, 1.0)); Value what_80094 = element(t188823, 0.0); Value z_80095 = element(t188823, 1.0); Value i_80096 = c[1]; 
Value s2_80097 = ({ Value t188825 = add(get(t_80085, NM(103), SITE(119495)), Value(350.0)); add(t188825, Value((room9_80087 * num(({ Value t188824 = add(i_80096, Value(0.3)); add(t188824, Value((0.4 * num(h4_80093)))); }))))); });
for (Walk t188826(busy3_80088); t188826.next();) { Value q2_80098 = t188826.now();
if ((std::fabs(({ Value t188827 = get(q2_80098, NM(103), SITE(119496)); (num(t188827) - num(s2_80097)); })) < 190.0)) {
(void)(s2_80097 = ({ Value t188829 = get(q2_80098, NM(103), SITE(119497)); add(t188829, Value((({ Value t188828 = s2_80097; less(t188828, get(q2_80098, NM(103), SITE(119498)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1941), {what_80094, z_80095, s2_80097, Value(double(i32((num(h4_80093) * 10000.0)) | i32(0.0))), TX(587)});
}
// placed4 92692
Value w13096(const Call& c) { (void)c;     Value things21_80147 = c[0]; 
return ({ const Value t188901 = global(NM(50), SITE(119573)); ({ const Value t188902[] = {({ const Value t188905 = ({ const Value t188903 = global(NM(50), SITE(119574)); ({ const Value t188904[] = {things21_80147}; invoke(t188903, NM(71), SITE(119575), t188904, uint32_t(1)); }); }); ({ const Value t188906[] = {Value(function(w13097, "", 1, {}, 2))}; invoke(t188905, NM(16), SITE(119576), t188906, uint32_t(1)); }); })}; invoke(t188901, NM(1388), SITE(119577), t188902, uint32_t(1)); }); });
}
// strat 93217
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value u_80193 = c[0]; 
if (less(u_80193, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_80194 = 1.0;
for (; ({ double t188968 = i_80194; less(Value(t188968), lengthOf(G.WAY3_2976, SITE(119638)), 0); }); (i_80194 = (i_80194 + 1.0))) {
if (less(u_80193, element(({ Value t188969 = G.WAY3_2976; element(t188969, i_80194); }), 0.0), 3)) {
{
const Value t188971 = listOf(({ Value t188970 = G.WAY3_2976; element(t188970, (i_80194 - 1.0)); })); Value a2_80195 = element(t188971, 0.0); Value h4_80196 = element(t188971, 1.0); const Value t188973 = listOf(({ Value t188972 = G.WAY3_2976; element(t188972, i_80194); })); Value b_80197 = element(t188973, 0.0); Value g_80198 = element(t188973, 1.0);
return ({ const Value t188974[] = {g_80198, h4_80196, Value(({ double t188975 = (num(u_80193) - num(b_80197)); (t188975 / (num(a2_80195) - num(b_80197))); }))}; call(G.mix3_265, undefined, t188974, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// rockdome 93969
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80481 = c[0]; Value i_80482 = c[1]; Value T6_80483 = c[2]; 
Value P15_80484 = ({ const Value t189474[] = {K2_80481, T6_80483, made(SHAPE(1560), {({ const Value t189475 = K2_80481; ({ const Value t189476[] = {Value(0.62), get(T6_80483, NM(302), SITE(119881))}; invoke(t189475, NM(34), SITE(119882), t189476, uint32_t(2)); }); }), Value((less(({ const Value t189477 = T6_80483; ({ const Value t189478[] = {Value(1.0)}; invoke(t189477, NM(61), SITE(119883), t189478, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189474, uint32_t(3)); }); Value s2_80485 = get(i_80482, NM(516), SITE(119884)); Value l_80486 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80488 = 0.0;
for (; (e_80488 <= 18.0); (e_80488 = (e_80488 + 1.0))) {
{
double u_80489 = (e_80488 / 18.0);
(void)({ const Value t189480 = l_80486; ({ const Value t189481[] = {listed({Value(((-74.0) + (150.0 * u_80489))), Value(({ double t189484 = ((52.0 * Jpow(std::sin((M_PI * ((u_80489 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t189482[] = {s2_80485, Value(double(i32(e_80488) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t189482, uint32_t(2)); }))))); (t189484 + (2.0 * num(({ const Value t189483[] = {s2_80485, Value(e_80488), Value(3.0)}; call(G.hash_268, undefined, t189483, uint32_t(3)); })))); }))})}; invoke(t189480, NM(2), SITE(119885), t189481, uint32_t(1)); }); });
}
} }
(void)({ const Value t189485 = l_80486; ({ const Value t189486[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t189485, NM(2), SITE(119886), t189486, uint32_t(2)); }); });
(void)({ const Value t189487 = P15_80484; ({ const Value t189488[] = {l_80486, ({ const Value t189489 = K2_80481; ({ const Value t189490[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t189489, NM(512), SITE(119887), t189490, uint32_t(2)); }); })}; invoke(t189487, NM(487), SITE(119888), t189488, uint32_t(2)); }); });
(void)({ const Value t189491[] = {K2_80481, P15_80484, l_80486, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_3015, undefined, t189491, uint32_t(5)); });
Value c2_80487 = Value(array());
{ double e_80490 = 0.0;
for (; (e_80490 < 7.0); (e_80490 = (e_80490 + 1.0))) {
{
double a2_80491 = ({ double t189494 = ((-56.0) + (e_80490 * 18.0)); (t189494 + (8.0 * num(({ const Value t189493[] = {s2_80485, Value(e_80490), Value(5.0)}; call(G.hash_268, undefined, t189493, uint32_t(3)); })))); }); double top3_80492 = (44.0 * std::cos((a2_80491 / 60.0)));
(void)({ const Value t189495 = c2_80487; ({ const Value t189496[] = {listed({listed({Value(a2_80491), Value(top3_80492)}), listed({Value((a2_80491 + (3.0 * (num(({ const Value t189497[] = {s2_80485, Value(e_80490), Value(6.0)}; call(G.hash_268, undefined, t189497, uint32_t(3)); })) - 0.5)))), Value((top3_80492 * 0.55))}), listed({Value((a2_80491 + (6.0 * (num(({ const Value t189498[] = {s2_80485, Value(e_80490), Value(7.0)}; call(G.hash_268, undefined, t189498, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t189495, NM(2), SITE(119889), t189496, uint32_t(1)); }); });
}
} }
(void)({ const Value t189499 = P15_80484; ({ const Value t189500[] = {c2_80487, ({ const Value t189501 = K2_80481; ({ const Value t189502[] = {get(get(K2_80481, NM(207), SITE(119890)), NM(104), SITE(119891)), Value(0.36)}; invoke(t189501, NM(479), SITE(119892), t189502, uint32_t(2)); }); }), Value(1.0)}; invoke(t189499, NM(210), SITE(119893), t189500, uint32_t(3)); }); });
(void)({ const Value t189503 = P15_80484; ({ const Value t189504[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t189505 = K2_80481; ({ const Value t189506[] = {get(get(K2_80481, NM(207), SITE(119894)), NM(104), SITE(119895)), Value(0.22)}; invoke(t189505, NM(479), SITE(119896), t189506, uint32_t(2)); }); }), Value(0.9)}; invoke(t189503, NM(210), SITE(119897), t189504, uint32_t(3)); }); });
{ double e_80493 = 0.0;
for (; (e_80493 < 9.0); (e_80493 = (e_80493 + 1.0))) {
(void)({ const Value t189508[] = {K2_80481, P15_80484, Value(({ double t189510 = ((-78.0) + (e_80493 * 19.0)); (t189510 + (6.0 * num(({ const Value t189509[] = {s2_80485, Value(e_80493), Value(9.0)}; call(G.hash_268, undefined, t189509, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t189511[] = {s2_80485, Value(e_80493), Value(10.0)}; call(G.hash_268, undefined, t189511, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t189512[] = {s2_80485, Value(e_80493), Value(11.0)}; call(G.hash_268, undefined, t189512, uint32_t(3)); }))))), add(s2_80485, Value((e_80493 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_3013, undefined, t189508, uint32_t(8)); });
} }
if (truthy(({ const Value t189514 = ({ const Value t189513[] = {K2_80481}; call(G.day6_3003, undefined, t189513, uint32_t(1)); }); !truthy(t189514) ? t189514 : Value(less(get(P15_80484, NM(302), SITE(119898)), Value(0.55), 1)); }))) {
{ double e_80494 = 0.0;
for (; (e_80494 < 2.0); (e_80494 = (e_80494 + 1.0))) {
{
double b_80495 = ({ double t189517 = (14.0 + (e_80494 * 13.0)); (t189517 + (3.0 * std::sin(({ double t189516 = (num(get(K2_80481, NM(507), SITE(119899))) * 0.05); (t189516 + e_80494); })))); }); double a2_80496 = ((-20.0) + (e_80494 * 2.0));
(void)({ const Value t189518 = P15_80484; ({ const Value t189519[] = {listed({listed({listed({Value(a2_80496), Value(b_80495)}), listed({Value((a2_80496 + 0.3)), Value((b_80495 + 1.5))})})}), (truthy(e_80494) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t189518, NM(210), SITE(119900), t189519, uint32_t(3)); }); });
(void)({ const Value t189520 = P15_80484; ({ const Value t189521[] = {listed({listed({listed({Value(a2_80496), Value((b_80495 + 1.4))}), listed({Value((a2_80496 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t189520, NM(210), SITE(119901), t189521, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// golfcourse 94296
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80696 = c[0]; Value i_80697 = c[1]; Value T6_80698 = c[2]; 
Value P15_80699 = ({ const Value t190079[] = {K2_80696, T6_80698}; call(G.kit3_3002, undefined, t190079, uint32_t(2)); }); Value q2_80700 = ({ const Value t190080 = K2_80696; ({ const Value t190081[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t190080, NM(512), SITE(120238), t190081, uint32_t(2)); }); });
(void)({ const Value t190082 = P15_80699; ({ const Value t190083[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80700}; invoke(t190082, NM(487), SITE(120239), t190083, uint32_t(2)); }); });
(void)({ const Value t190084 = P15_80699; ({ const Value t190085[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t190084, NM(487), SITE(120240), t190085, uint32_t(3)); }); });
(void)({ const Value t190086 = P15_80699; ({ const Value t190087[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t190088 = K2_80696; ({ const Value t190089[] = {({ const Value t190090 = K2_80696; ({ const Value t190091[] = {get(get(K2_80696, NM(207), SITE(120241)), NM(506), SITE(120242)), get(get(K2_80696, NM(207), SITE(120243)), NM(104), SITE(120244)), Value(0.45)}; invoke(t190090, NM(480), SITE(120245), t190091, uint32_t(3)); }); })}; invoke(t190088, NM(479), SITE(120246), t190089, uint32_t(1)); }); }), Value(false)}; invoke(t190086, NM(487), SITE(120247), t190087, uint32_t(3)); }); });
(void)({ const Value t190092 = P15_80699; ({ const Value t190093[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t190092, NM(210), SITE(120248), t190093, uint32_t(3)); }); });
(void)({ const Value t190094 = P15_80699; ({ const Value t190095[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t190094, NM(487), SITE(120249), t190095, uint32_t(2)); }); });
for (Walk t190096(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t190096.next();) { Value a2_80701 = t190096.now();
(void)({ const Value t190097[] = {P15_80699, a2_80701, Value(0.0), Value((9.0 + double(i32(num(a2_80701)) & i32(3.0)))), Value(double(i32(num(a2_80701)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190097, uint32_t(5)); });
}
(void)({ const Value t190098 = P15_80699; ({ const Value t190099[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t190098, NM(500), SITE(120250), t190099, uint32_t(5)); }); });
(void)({ const Value t190100 = P15_80699; ({ const Value t190101[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t190100, NM(282), SITE(120251), t190101, uint32_t(8)); }); });
(void)({ const Value t190102 = P15_80699; ({ const Value t190103[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80697, NM(516), SITE(120252)), made(SHAPE(514), {Value(1.0)})}; invoke(t190102, NM(495), SITE(120253), t190103, uint32_t(10)); }); });
(void)({ const Value t190104[] = {K2_80696, i_80697, Value((num(get(i_80697, NM(522), SITE(120254))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}), listed({Value(0.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1952), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_3008, undefined, t190104, uint32_t(4)); });
if (truthy(({ const Value t190105[] = {K2_80696}; call(G.day6_3003, undefined, t190105, uint32_t(1)); }))) {
for (Walk t190106(listed({Value((-7.0)), Value(9.0)})); t190106.next();) { Value a2_80702 = t190106.now();
{
(void)({ const Value t190107 = P15_80699; ({ const Value t190108[] = {Value((num(a2_80702) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190107, NM(488), SITE(120255), t190108, uint32_t(5)); }); });
(void)({ const Value t190109 = P15_80699; ({ const Value t190110[] = {listed({listed({listed({Value((num(a2_80702) - 0.8)), Value(1.2)}), listed({Value((num(a2_80702) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80702, Value(0.8)), Value(1.2)}), listed({add(a2_80702, Value(0.7)), Value(2.1)})})}), get(P15_80699, NM(190), SITE(120256)), Value(1.0)}; invoke(t190109, NM(210), SITE(120257), t190110, uint32_t(3)); }); });
(void)({ const Value t190111 = P15_80699; ({ const Value t190112[] = {Value((num(a2_80702) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190111, NM(488), SITE(120258), t190112, uint32_t(5)); }); });
for (Walk t190113(listed({Value((-0.7)), Value(0.7)})); t190113.next();) { Value b_80703 = t190113.now();
(void)({ const Value t190114 = P15_80699; ({ const Value t190115[] = {add(a2_80702, b_80703), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t190114, NM(349), SITE(120259), t190115, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// shorecamp 94500
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80791 = c[0]; Value i_80792 = c[1]; Value T6_80793 = c[2]; 
Value P15_80794 = ({ const Value t190416[] = {K2_80791, T6_80793}; call(G.kit3_3002, undefined, t190416, uint32_t(2)); });
{ double e_80795 = 0.0;
for (; (e_80795 < 3.0); (e_80795 = (e_80795 + 1.0))) {
{
Value a2_80796 = ({ Value t190418 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t190418, e_80795); }); Value q2_80797 = ({ Value t190420 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t190420, Jmod(num(({ double t190419 = e_80795; add(Value(t190419), get(i_80792, NM(516), SITE(120463))); })), 3.0)); });
(void)({ const Value t190421 = P15_80794; ({ const Value t190422[] = {listed({listed({Value((num(a2_80796) - 2.2)), Value(0.0)}), listed({Value((num(a2_80796) - 0.6)), Value(1.7)}), listed({add(a2_80796, Value(0.8)), Value(1.8)}), listed({add(a2_80796, Value(2.4)), Value(0.0)})}), q2_80797}; invoke(t190421, NM(487), SITE(120464), t190422, uint32_t(2)); }); });
(void)({ const Value t190423 = P15_80794; ({ const Value t190424[] = {listed({listed({Value((num(a2_80796) - 0.5)), Value(0.0)}), listed({a2_80796, Value(1.4)}), listed({add(a2_80796, Value(0.7)), Value(0.0)})}), ({ const Value t190425 = q2_80797; ({ const Value t190426[] = {Value(function(w13232, "", 1, {}, 2))}; invoke(t190425, NM(16), SITE(120465), t190426, uint32_t(1)); }); }), Value(false)}; invoke(t190423, NM(487), SITE(120466), t190424, uint32_t(3)); }); });
(void)({ const Value t190427 = P15_80794; ({ const Value t190428[] = {a2_80796, Value(0.8), Value(2.0), G.WARM3_1031, Value(0.4)}; invoke(t190427, NM(498), SITE(120467), t190428, uint32_t(5)); }); });
}
} }
(void)({ const Value t190429 = P15_80794; ({ const Value t190430[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80794, NM(190), SITE(120468)), Value(1.0)}; invoke(t190429, NM(210), SITE(120469), t190430, uint32_t(3)); }); });
(void)({ const Value t190431 = P15_80794; ({ const Value t190432[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t190431, NM(487), SITE(120470), t190432, uint32_t(2)); }); });
(void)({ const Value t190433[] = {K2_80791, i_80792, Value((num(get(i_80792, NM(522), SITE(120471))) - 1.0)), listed({listed({Value((-22.0)), TX(766), TX(12867), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1738), ({ Value t190434 = G.PAINT_3012; element(t190434, Jmod(num(get(i_80792, NM(516), SITE(120472))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190433, uint32_t(4)); });
(void)({ const Value t190435[] = {K2_80791, i_80792, Value((num(get(i_80792, NM(522), SITE(120473))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(7.2), made(SHAPE(124), {TX(1324), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1956), {TX(1417), Value(1.0), Value(0.7)})})})}; call(G.people3_3008, undefined, t190435, uint32_t(4)); });
return undefined;
}
// stargazers 95429
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81402 = c[0]; Value q2_81403 = c[1]; Value T6_81404 = c[2]; 
Value P15_81405 = f419(K2_81402, T6_81404, undefined);
if ((less(get(get(K2_81402, NM(504), SITE(121504)), NM(542), SITE(121505)), Value(0.1), 1) || less(get(get(K2_81402, NM(207), SITE(121506)), NM(577), SITE(121507)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t192066(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t192066.next();) { const Value t192067 = listOf(t192066.now()); Value a2_81406 = element(t192067, 0.0); Value d_81407 = element(t192067, 1.0);
{
(void)({ const Value t192068 = P15_81405; ({ const Value t192069[] = {listed({listed({listed({Value((num(a2_81406) - 0.5)), Value(0.0)}), listed({a2_81406, Value(1.1)}), listed({add(a2_81406, Value(0.5)), Value(0.0)})}), listed({listed({a2_81406, Value(1.1)}), listed({a2_81406, Value(0.1)})})}), get(P15_81405, NM(190), SITE(121508)), Value(1.0)}; invoke(t192068, NM(210), SITE(121509), t192069, uint32_t(3)); }); });
(void)({ const Value t192070 = P15_81405; ({ const Value t192071[] = {Value((num(a2_81406) - (0.5 * num(d_81407)))), Value(0.95), add(a2_81406, Value((0.7 * num(d_81407)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t192070, NM(489), SITE(121510), t192071, uint32_t(6)); }); });
(void)({ const Value t192072[] = {K2_81402, q2_81403, Value((num(a2_81406) - (1.1 * num(d_81407)))), made(SHAPE(1964), {d_81407, TX(1080), Value(3.0)}), Value((less(a2_81406, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3028, undefined, t192072, uint32_t(5)); });
}
}
(void)({ const Value t192073 = P15_81405; ({ const Value t192074[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t192073, NM(133), SITE(121511), t192074, uint32_t(5)); }); });
(void)({ const Value t192075[] = {K2_81402, q2_81403, Value(0.4), made(SHAPE(1949), {TX(1324), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3028, undefined, t192075, uint32_t(5)); });
(void)({ const Value t192076[] = {K2_81402, q2_81403, Value(7.6), TX(187), Value(4.8), ({ Value t192077 = G.PAINT2_3032; element(t192077, Jmod(std::fabs(num(get(q2_81403, NM(532), SITE(121512)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192076, uint32_t(7)); });
return undefined;
}
// canyonwalk 95559
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81483 = c[0]; Value q2_81484 = c[1]; Value T6_81485 = c[2]; 
(void)({ const Value t192253[] = {K2_81483, q2_81484, Value(2.0), Value(7.0), made(SHAPE(1971), {TX(510), Value(2.0), TX(12602)})}; call(G.walkers_3042, undefined, t192253, uint32_t(5)); });
return undefined;
}
// schoolkids 95839
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81652 = c[0]; Value q2_81653 = c[1]; Value T6_81654 = c[2]; 
if (less(get(get(K2_81652, NM(504), SITE(121872)), NM(542), SITE(121873)), Value(0.4), 1)) {
return undefined;
}
Value P15_81655 = f419(K2_81652, T6_81654, undefined);
(void)({ const Value t192670 = P15_81655; ({ const Value t192671[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81655, NM(190), SITE(121874)), Value(1.1)}; invoke(t192670, NM(210), SITE(121875), t192671, uint32_t(3)); }); });
(void)({ const Value t192672 = P15_81655; ({ const Value t192673[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t192672, NM(487), SITE(121876), t192673, uint32_t(2)); }); });
for (Walk t192674(listed({Value((-0.15)), Value(0.14)})); t192674.next();) { Value a2_81656 = t192674.now();
{
(void)({ const Value t192675 = P15_81655; ({ const Value t192676[] = {a2_81656, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t192675, NM(349), SITE(121877), t192676, uint32_t(5)); }); });
(void)({ const Value t192677 = P15_81655; ({ const Value t192678[] = {listed({listed({listed({a2_81656, Value(2.1)}), listed({a2_81656, Value(1.96)}), listed({Value((num(a2_81656) - 0.07)), Value(1.8)})}), listed({listed({a2_81656, Value(1.96)}), listed({add(a2_81656, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t192677, NM(210), SITE(121878), t192678, uint32_t(3)); }); });
}
}
{ double e_81657 = 0.0;
for (; (e_81657 < 5.0); (e_81657 = (e_81657 + 1.0))) {
(void)({ const Value t192680 = K2_81652; ({ const Value t192681[] = {({ Value t192682 = add(get(q2_81653, NM(103), SITE(121879)), Value(1.2)); add(t192682, Value((e_81657 * 0.8))); }), get(q2_81653, NM(522), SITE(121880)), ({ const Value t192683[] = {K2_81652, ({ Value t192684 = get(q2_81653, NM(532), SITE(121881)); add(t192684, Value(e_81657)); }), made(SHAPE(1990), {Value((truthy(Jmod(e_81657, 2.0)) ? 1.0 : (-1.0))), TX(510), ({ Value t192685 = listed({TX(12910), TX(1419), TX(1447)}); element(t192685, Jmod(e_81657, 3.0)); })})}; call(G.kids_1040, undefined, t192683, uint32_t(3)); })}; invoke(t192680, NM(579), SITE(121882), t192681, uint32_t(3)); }); });
} }
(void)({ const Value t192686[] = {K2_81652, q2_81653, Value((-1.4)), made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.one7_3028, undefined, t192686, uint32_t(4)); });
return undefined;
}
// species 97692
Value w13533(const Call& c) { (void)c;     Value r4_82542 = c[0]; 
return (less(r4_82542, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : (less(r4_82542, Value(0.7), 0) ? listed({TX(12632), Value(1.0), Value(2.0)}) : listed({TX(12633), Value(1.0), Value(2.0)})));
}
// shirtOf 98329
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82917 = c[0]; Value i_82918 = c[1]; 
return ({ Value t195431 = G.CLOTH4_3123; element(t195431, double(i32((num(({ const Value t195430[] = {i_82918, Value(501.0)}; call(G.hash_268, undefined, t195430, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// function 98772
Value w13705(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83305 = c.fn->held_()[0]; Box* e_83308 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83311 = c[0]; 
return ({ const Value t196395[] = {({ const Value t196398 = ({ Value t196397 = G.CLOTH4_3123; element(t196397, Jmod(num(({ Value t196396 = get(q2_83305, NM(532), SITE(124027)); add(t196396, e_83308->v); })), 8.0)); }); ({ const Value t196399[] = {n3_83311, add(n3_83311, Value(2.0))}; invoke(t196398, NM(74), SITE(124028), t196399, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(124026)), undefined, t196395, uint32_t(2)); });
}
// r4 100072
Value f13811(double n3_83939, Value i_83929) { Globals& G = *now_; 
return ({ const Value t198471[] = {get(i_83929, NM(516), SITE(125430)), Value(n3_83939)}; call(G.hash_268, undefined, t198471, uint32_t(2)); });
}
// r 100839
Value w13915(const Call& c) { Globals& G = *now_; (void)c;   const Value i_84274 = c.fn->held_()[0]; Box* e_84285 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_84286 = c[0]; 
return ({ const Value t199445[] = {get(i_84274, NM(516), SITE(126011)), n3_84286, e_84285->v}; call(G.hash_268, undefined, t199445, uint32_t(3)); });
}
// banana 101273
Value w13977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200017[] = {Value(6.0), ({ const Value t200018[] = {G.banana2_3215}; call(G.mid3_3228, undefined, t200018, uint32_t(1)); })}; call(G.set7_3205, undefined, t200017, uint32_t(2)); });
}
// market 102303
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84946 = c[0]; Value i_84947 = c[1]; Value T6_84948 = c[2]; 
const Value t200841 = T6_84948; needObject(t200841); Value r4_84949 = get(t200841, NM(61), SITE(126778)); Value y_84950 = ({ const Value t200842 = K2_84946; ({ const Value t200843[] = {({ const Value t200844[] = {K2_84946}; call(G.level_3257, undefined, t200844, uint32_t(1)); }), get(i_84947, NM(522), SITE(126779))}; invoke(t200842, NM(524), SITE(126780), t200843, uint32_t(2)); }); }); const Value t200845 = K2_84946; needObject(t200845); Value c2_84951 = get(t200845, NM(186), SITE(126781)); double n3_84952 = 9.0;
{ double j_84953 = 0.0;
for (; (j_84953 < n3_84952); (j_84953 = (j_84953 + 1.0))) {
{
double run9_84954 = ((j_84953 > 6.0) ? (Jmod((Jmod(({ double t200849 = ({ double t200847 = (num(get(K2_84946, NM(507), SITE(126782))) * 1.4); (t200847 * (truthy(double(i32(j_84953) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200849 + (70.0 * num(({ const Value t200848[] = {Value(j_84953)}; call(r4_84949, undefined, t200848, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84955 = ((j_84953 > 6.0) ? run9_84954 : ({ double t200851 = ((j_84953 - 3.0) * 8.4); (t200851 + (3.0 * num(({ const Value t200850[] = {Value(j_84953)}; call(r4_84949, undefined, t200850, uint32_t(1)); })))); })); double z_84956 = ({ Value t200853 = ({ Value t200852 = get(i_84947, NM(522), SITE(126783)); add(t200852, Value((truthy(double(i32(j_84953) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200853) - ((j_84953 > 6.0) ? 14.0 : 0.0)); }); double m3_84957 = ({ Value t200854 = get(K2_84946, NM(116), SITE(126784)); (num(t200854) / num(add(Value(z_84956), get(K2_84946, NM(517), SITE(126785))))); }); Value P15_84958 = ({ const Value t200855[] = {K2_84946, ({ const Value t200856 = K2_84946; ({ const Value t200857[] = {add(get(i_84947, NM(103), SITE(126786)), Value(a2_84955)), Value(z_84956)}; invoke(t200856, NM(523), SITE(126787), t200857, uint32_t(2)); }); }), ({ Value t200862 = ({ const Value t200858 = K2_84946; ({ const Value t200859[] = {({ const Value t200860[] = {K2_84946}; call(G.level_3257, undefined, t200860, uint32_t(1)); }), Value(z_84956)}; invoke(t200858, NM(524), SITE(126788), t200859, uint32_t(2)); }); }); add(t200862, Value(((0.7 * std::sin(({ double t200861 = (num(get(K2_84946, NM(507), SITE(126789))) * 0.9); (t200861 + j_84953); }))) * 0.5))); }), Value(m3_84957), get(T6_84948, NM(49), SITE(126790)), Value((less(({ const Value t200863[] = {Value((20.0 + j_84953))}; call(r4_84949, undefined, t200863, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t200855, uint32_t(6)); }); bool big4_84959 = (less(({ const Value t200864[] = {Value((30.0 + j_84953))}; call(r4_84949, undefined, t200864, uint32_t(1)); }), Value(0.42), 0) && (j_84953 < 7.0));
(void)({ const double t200865 = 0.9; set(c2_84951, NM(290), Value(t200865), SITE(126791)); t200865; });
(void)({ const Value t200866[] = {K2_84946, ({ const Value t200867 = P15_84958; ({ const Value t200868[] = {Value(0.0)}; invoke(t200867, NM(481), SITE(126792), t200868, uint32_t(1)); }); }), ({ const Value t200869 = P15_84958; ({ const Value t200870[] = {Value(0.0)}; invoke(t200869, NM(485), SITE(126793), t200870, uint32_t(1)); }); }), Value(((big4_84959 ? 11.0 : 6.0) * m3_84957)), Value((0.5 * m3_84957))}; call(G.mirrorOf_3255, undefined, t200866, uint32_t(5)); });
if (big4_84959) {
{
(void)({ const Value t200871 = P15_84958; ({ const Value t200872[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200873 = T6_84948; ({ const Value t200874[] = {({ Value t200876 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200876, double(i32((num(({ const Value t200875[] = {Value((40.0 + j_84953))}; call(r4_84949, undefined, t200875, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200873, NM(484), SITE(126794), t200874, uint32_t(1)); }); })}; invoke(t200871, NM(722), SITE(126795), t200872, uint32_t(2)); }); });
(void)({ const Value t200877 = P15_84958; ({ const Value t200878[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200879 = T6_84948; ({ const Value t200880[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200879, NM(484), SITE(126796), t200880, uint32_t(1)); }); })}; invoke(t200877, NM(488), SITE(126797), t200878, uint32_t(5)); }); });
(void)({ const Value t200881 = P15_84958; ({ const Value t200882[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200883 = T6_84948; ({ const Value t200884[] = {({ Value t200886 = G.TIN3_3244; element(t200886, double(i32((num(({ const Value t200885[] = {Value((50.0 + j_84953))}; call(r4_84949, undefined, t200885, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200883, NM(484), SITE(126798), t200884, uint32_t(1)); }); })}; invoke(t200881, NM(487), SITE(126799), t200882, uint32_t(2)); }); });
(void)({ const Value t200887 = P15_84958; ({ const Value t200888[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200889[] = {K2_84946, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200889, uint32_t(3)); })}; invoke(t200887, NM(488), SITE(126800), t200888, uint32_t(5)); }); });
(void)({ const Value t200890 = P15_84958; ({ const Value t200891[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200892 = T6_84948; ({ const Value t200893[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200892, NM(484), SITE(126801), t200893, uint32_t(1)); }); }), Value(1.0)}; invoke(t200890, NM(210), SITE(126802), t200891, uint32_t(3)); }); });
{ double e_84960 = 0.0;
for (; (e_84960 < 3.0); (e_84960 = (e_84960 + 1.0))) {
(void)({ const Value t200895 = P15_84958; ({ const Value t200896[] = {Value((3.6 + ((e_84960 - 1.0) * 0.5))), Value((6.4 - (e_84960 * 0.7))), Value(0.42), ({ const Value t200897 = T6_84948; ({ const Value t200898[] = {({ Value t200900 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200900, Jmod(({ double t200899 = j_84953; (t200899 + e_84960); }), 3.0)); })}; invoke(t200897, NM(484), SITE(126803), t200898, uint32_t(1)); }); })}; invoke(t200895, NM(349), SITE(126804), t200896, uint32_t(4)); }); });
} }
if (less(get(T6_84948, NM(302), SITE(126805)), Value(1.4), 1)) {
{
(void)({ const Value t200901 = P15_84958; ({ const Value t200902[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200903 = K2_84946; ({ const Value t200904[] = {G.WHITE14_3188, Value(0.7)}; invoke(t200903, NM(479), SITE(126806), t200904, uint32_t(2)); }); })}; invoke(t200901, NM(722), SITE(126807), t200902, uint32_t(3)); }); });
(void)({ const Value t200907 = ({ const Value t200905 = T6_84948; ({ const Value t200906[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200905, NM(484), SITE(126808), t200906, uint32_t(1)); }); }); set(c2_84951, NM(27), t200907, SITE(126809)); t200907; });
(void)({ const Value t200908 = P15_84958; ({ const Value t200909[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84951, NM(27), SITE(126810))}; invoke(t200908, NM(349), SITE(126811), t200909, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200910[] = {K2_84946, P15_84958, Value(0.0), Value(6.4), ({ const Value t200911 = T6_84948; ({ const Value t200912[] = {({ Value t200914 = G.TEAK_3245; element(t200914, double(i32((num(({ const Value t200913[] = {Value((40.0 + j_84953))}; call(r4_84949, undefined, t200913, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200911, NM(484), SITE(126812), t200912, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t200910, uint32_t(5)); });
}
if ((m3_84957 > 1.8)) {
{
{ double e_84963 = 0.0;
for (; (e_84963 < 6.0); (e_84963 = (e_84963 + 1.0))) {
(void)({ const Value t200916 = P15_84958; ({ const Value t200917[] = {Value(((big4_84959 ? 1.3 : (-1.6)) + (e_84963 * 0.42))), Value(((big4_84959 ? 1.35 : 0.62) + (double(i32(e_84963) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200918 = T6_84948; ({ const Value t200919[] = {({ Value t200921 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200921, Jmod(({ double t200920 = j_84953; (t200920 + double(i32(e_84963) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200918, NM(484), SITE(126813), t200919, uint32_t(1)); }); }), Value(false)}; invoke(t200916, NM(349), SITE(126814), t200917, uint32_t(5)); }); });
} }
Value px3_84961 = ({ const Value t200922 = P15_84958; ({ const Value t200923[] = {Value((big4_84959 ? 2.2 : 1.7))}; invoke(t200922, NM(481), SITE(126815), t200923, uint32_t(1)); }); }); Value Q6_84962 = ({ const Value t200924[] = {K2_84946, px3_84961, ({ const Value t200925 = P15_84958; ({ const Value t200926[] = {Value((big4_84959 ? 1.2 : 0.5))}; invoke(t200925, NM(485), SITE(126816), t200926, uint32_t(1)); }); }), Value(m3_84957), get(T6_84948, NM(49), SITE(126817)), get(P15_84958, NM(370), SITE(126818))}; call(G.pen5_3198, undefined, t200924, uint32_t(6)); });
(void)({ const Value t200927 = Q6_84962; ({ const Value t200928[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200929 = T6_84948; ({ const Value t200930[] = {({ Value t200931 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200931, Jmod(j_84953, 3.0)); })}; invoke(t200929, NM(484), SITE(126819), t200930, uint32_t(1)); }); })}; invoke(t200927, NM(487), SITE(126820), t200928, uint32_t(2)); }); });
(void)({ const Value t200932 = Q6_84962; ({ const Value t200933[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200934 = T6_84948; ({ const Value t200935[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200934, NM(484), SITE(126821), t200935, uint32_t(1)); }); })}; invoke(t200932, NM(349), SITE(126822), t200933, uint32_t(4)); }); });
(void)({ const Value t200936[] = {K2_84946, px3_84961, ({ const Value t200937 = P15_84958; ({ const Value t200938[] = {Value((big4_84959 ? 1.2 : 0.5))}; invoke(t200937, NM(485), SITE(126823), t200938, uint32_t(1)); }); }), Value(m3_84957), Value(1.1), Value(0.3), Value(z_84956)}; call(G.cone4_3247, undefined, t200936, uint32_t(7)); });
if (!big4_84959) {
(void)({ const Value t200939 = P15_84958; ({ const Value t200940[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200941 = (num(get(K2_84946, NM(507), SITE(126824))) * 2.0); (t200941 + j_84953); })))))})})}), get(T6_84948, NM(49), SITE(126825)), Value(1.0)}; invoke(t200939, NM(210), SITE(126826), t200940, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84946, NM(207), SITE(126827)), NM(65), SITE(126828)), Value(0.01), 1)) {
(void)({ const Value t200942[] = {K2_84946, P15_84958, listed({listed({Value((big4_84959 ? 1.2 : (-2.4))), Value((big4_84959 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84953, 3.0)) ? G.KEROSENE_3243 : get(G.NEON3_3193, NM(97), SITE(126829))), Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t200942, uint32_t(6)); });
}
}
} }
(void)({ y_84950; undefined; });
return undefined;
}
// function 103480
Value w14108(const Call& c) { (void)c;     Value y_85695 = c[0]; 
return listed({listed({Value((-6.0)), y_85695}), listed({Value((-2.1)), y_85695})});
}
// step5 104801
Value f14187(double a2_86218, double w2_86219, double y2_86220, double h4_86221, Value P15_86204, Value roof6_86208, Value gold2_86209, Value T6_86203) { 
(void)({ const Value t204666 = P15_86204; ({ const Value t204667[] = {listed({listed({Value((a2_86218 - w2_86219)), Value(y2_86220)}), listed({Value((a2_86218 - (w2_86219 * 0.78))), Value((y2_86220 + h4_86221))}), listed({Value((a2_86218 + (w2_86219 * 0.78))), Value((y2_86220 + h4_86221))}), listed({Value((a2_86218 + w2_86219)), Value(y2_86220)})}), roof6_86208}; invoke(t204666, NM(487), SITE(129250), t204667, uint32_t(2)); }); });
for (Walk t204668(listed({Value((-1.0)), Value(1.0)})); t204668.next();) { Value d_86222 = t204668.now();
(void)({ const Value t204669 = P15_86204; ({ const Value t204670[] = {listed({listed({Value((a2_86218 + (num(d_86222) * w2_86219))), Value(y2_86220)}), listed({Value((a2_86218 + (num(d_86222) * (w2_86219 + 1.0)))), Value((y2_86220 + 0.2)), Value((a2_86218 + (num(d_86222) * (w2_86219 + 1.2)))), Value((y2_86220 + 1.3))})}), null, gold2_86209}; invoke(t204669, NM(722), SITE(129251), t204670, uint32_t(3)); }); });
}
if (less(get(T6_86203, NM(302), SITE(129252)), Value(2.4), 1)) {
(void)({ const Value t204671 = P15_86204; ({ const Value t204672[] = {listed({({ Arr* t204673 = array(1); spread(t204673, ({ const Value t204674 = global(NM(122), SITE(129253)); ({ const Value t204675[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14188, "", 2, {Value(a2_86218), Value(w2_86219), Value(y2_86220)}, 2))}; invoke(t204674, NM(123), SITE(129254), t204675, uint32_t(2)); }); })); Value{t204673}; })}), gold2_86209, Value(1.0)}; invoke(t204671, NM(210), SITE(129255), t204672, uint32_t(3)); }); });
}
return undefined;
}
// function 105194
Value w14216(const Call& c) { (void)c;   const double u_86486 = num(c.fn->held_()[0]); const double R6_86496 = num(c.fn->held_()[1]);  Value __86499 = c[0]; Value e_86500 = c[1]; 
double g_86501 = (((num(e_86500) * M_PI) / 6.0) + (u_86486 / R6_86496));
return listed({listed({Value(((-0.5) - (std::cos(g_86501) * R6_86496))), Value((R6_86496 - (std::sin(g_86501) * R6_86496)))}), listed({Value(((-0.5) + (std::cos(g_86501) * R6_86496))), Value((R6_86496 + (std::sin(g_86501) * R6_86496)))})});
}
// shade8 105431
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86648 = c[0]; Value a2_86649 = c[1]; 
return ({ const Value t205880 = K2_86648; ({ const Value t205881[] = {G.BLACK14_3311, a2_86649}; invoke(t205880, NM(479), SITE(130030), t205881, uint32_t(2)); }); });
}
// minaret 106279
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87035 = c[0]; Value i_87036 = c[1]; Value T6_87037 = c[2]; 
Value P15_87038 = ({ const Value t206875[] = {K2_87035, i_87036, T6_87037}; call(G.PT2_3315, undefined, t206875, uint32_t(3)); }); Value col_87039 = ({ const Value t206876 = T6_87037; ({ const Value t206877[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206876, NM(484), SITE(130544), t206877, uint32_t(1)); }); }); Value g_87040 = ({ const Value t206878 = T6_87037; ({ const Value t206879[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206878, NM(484), SITE(130545), t206879, uint32_t(1)); }); }); Value pale2_87041 = ({ const Value t206880 = T6_87037; ({ const Value t206881[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206880, NM(484), SITE(130546), t206881, uint32_t(1)); }); });
(void)({ const Value t206882 = P15_87038; ({ const Value t206883[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206884 = T6_87037; ({ const Value t206885[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206884, NM(484), SITE(130547), t206885, uint32_t(1)); }); })}; invoke(t206882, NM(488), SITE(130548), t206883, uint32_t(5)); }); });
(void)({ const Value t206886 = P15_87038; ({ const Value t206887[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_87040}; invoke(t206886, NM(488), SITE(130549), t206887, uint32_t(5)); }); });
{ double e_87042 = 0.0;
for (; (e_87042 < 4.0); (e_87042 = (e_87042 + 1.0))) {
(void)({ const Value t206889 = P15_87038; ({ const Value t206890[] = {listed({listed({Value(((-8.8) + (e_87042 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_87042 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_87042 * 3.3))), Value(4.0), Value(((-7.8) + (e_87042 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_87042 * 3.3))), Value(4.0), Value(((-6.8) + (e_87042 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_87042 * 3.3))), Value(0.0)})}), ((e_87042 == 2.0) ? ({ const Value t206891 = T6_87037; ({ const Value t206892[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206891, NM(484), SITE(130550), t206892, uint32_t(1)); }); }) : ({ const Value t206893[] = {K2_87035, Value((0.1 + (0.15 * e_87042))), G.OIL_3313}; call(G.pane7_3197, undefined, t206893, uint32_t(3)); }))}; invoke(t206889, NM(722), SITE(130551), t206890, uint32_t(2)); }); });
} }
(void)({ const Value t206894 = P15_87038; ({ const Value t206895[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_87039}; invoke(t206894, NM(488), SITE(130552), t206895, uint32_t(5)); }); });
{ double y_87043 = 0.0;
for (; (y_87043 < 3.0); (y_87043 = (y_87043 + 1.0))) {
for (Walk t206897(listed({Value(0.0), Value(1.0)})); t206897.next();) { Value d_87044 = t206897.now();
(void)({ const Value t206898 = P15_87038; ({ const Value t206899[] = {listed({listed({Value((5.0 + (num(d_87044) * 2.5))), Value((8.0 + (y_87043 * 6.0)))}), listed({Value((5.0 + (num(d_87044) * 2.5))), Value((9.6 + (y_87043 * 6.0)))}), listed({Value((4.8 + (num(d_87044) * 2.5))), Value((10.8 + (y_87043 * 6.0))), Value((5.9 + (num(d_87044) * 2.5))), Value((11.0 + (y_87043 * 6.0)))}), listed({Value((7.0 + (num(d_87044) * 2.5))), Value((10.8 + (y_87043 * 6.0))), Value((6.8 + (num(d_87044) * 2.5))), Value((9.6 + (y_87043 * 6.0)))}), listed({Value((6.8 + (num(d_87044) * 2.5))), Value((8.0 + (y_87043 * 6.0)))})}), ({ const Value t206900[] = {K2_87035, Value((0.2 + (0.1 * y_87043))), G.OIL_3313}; call(G.pane7_3197, undefined, t206900, uint32_t(3)); })}; invoke(t206898, NM(722), SITE(130553), t206899, uint32_t(2)); }); });
}
} }
(void)({ const Value t206901 = P15_87038; ({ const Value t206902[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_87040}; invoke(t206901, NM(488), SITE(130554), t206902, uint32_t(5)); }); });
{ double e_87045 = 0.0;
for (; (e_87045 < 5.0); (e_87045 = (e_87045 + 1.0))) {
(void)({ const Value t206904 = P15_87038; ({ const Value t206905[] = {Value((4.1 + (e_87045 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_87039}; invoke(t206904, NM(488), SITE(130555), t206905, uint32_t(5)); }); });
} }
(void)({ const Value t206906 = P15_87038; ({ const Value t206907[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_87039}; invoke(t206906, NM(488), SITE(130556), t206907, uint32_t(5)); }); });
(void)({ const Value t206908 = P15_87038; ({ const Value t206909[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_87040}; invoke(t206908, NM(488), SITE(130557), t206909, uint32_t(5)); }); });
(void)({ const Value t206910 = P15_87038; ({ const Value t206911[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_87041}; invoke(t206910, NM(722), SITE(130558), t206911, uint32_t(2)); }); });
(void)({ const Value t206912 = P15_87038; ({ const Value t206913[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206914 = T6_87037; ({ const Value t206915[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206914, NM(484), SITE(130559), t206915, uint32_t(1)); }); }), Value(1.2)}; invoke(t206912, NM(210), SITE(130560), t206913, uint32_t(3)); }); });
for (Walk t206916(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206916.next();) { const Value t206917 = listOf(t206916.now()); Value y_87046 = element(t206917, 0.0); Value s2_87047 = element(t206917, 1.0);
(void)({ const Value t206918 = P15_87038; ({ const Value t206919[] = {Value(7.2), y_87046, s2_87047, ({ const Value t206920 = T6_87037; ({ const Value t206921[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206920, NM(484), SITE(130561), t206921, uint32_t(1)); }); })}; invoke(t206918, NM(349), SITE(130562), t206919, uint32_t(4)); }); });
}
if (less(get(get(K2_87035, NM(207), SITE(130563)), NM(65), SITE(130564)), Value(0.01), 1)) {
(void)({ const Value t206922[] = {K2_87035, ({ const Value t206923 = P15_87038; ({ const Value t206924[] = {Value(7.2)}; invoke(t206923, NM(481), SITE(130565), t206924, uint32_t(1)); }); }), ({ const Value t206925 = P15_87038; ({ const Value t206926[] = {Value(26.0)}; invoke(t206925, NM(485), SITE(130566), t206926, uint32_t(1)); }); }), Value((11.0 * num(get(T6_87037, NM(302), SITE(130567))))), G.OIL_3313, Value((0.34 * num(get(get(K2_87035, NM(207), SITE(130568)), NM(65), SITE(130569)))))}; call(G.glow3_3199, undefined, t206922, uint32_t(6)); });
}
return undefined;
}
// byNorth 106941
Value w14385(const Call& c) { (void)c;     Value a2_87588 = c[0]; Value b_87589 = c[1]; Value t208348 = c[2]; if (t208348.undef()) t208348 = Value(1.0); Value most2_87590 = t208348; 
return Value(function(w14386, "", 1, {a2_87588, b_87589, most2_87590}, 2));
}
// species 108086
Value w14425(const Call& c) { (void)c;     Value r4_87633 = c[0]; 
return (less(r4_87633, Value(0.2), 0) ? listed({TX(13213), Value(1.2), Value(3.0)}) : (less(r4_87633, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87633, Value(0.72), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87633, Value(0.84), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(504), Value(0.6), Value(2.4)})))));
}
// helmets 108353
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87713 = c[0]; 
const Value t208656 = S44_87713; needObject(t208656); Value P15_87714 = get(t208656, NM(892), SITE(131604)); Value mat5_87715 = get(t208656, NM(484), SITE(131605));
(void)({ const Value t208657 = P15_87714; ({ const Value t208658[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t208659[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87715, undefined, t208659, uint32_t(1)); }), get(S44_87713, NM(407), SITE(131606))}; invoke(t208657, NM(210), SITE(131607), t208658, uint32_t(3)); }); });
{ double k_87716 = 0.0;
for (; (k_87716 < 3.0); (k_87716 = (k_87716 + 1.0))) {
(void)({ const Value t208661 = P15_87714; ({ const Value t208662[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87716 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87716 * 0.6)))})})}), ({ const Value t208663[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87715, undefined, t208663, uint32_t(1)); }), get(S44_87713, NM(407), SITE(131608))}; invoke(t208661, NM(210), SITE(131609), t208662, uint32_t(3)); }); });
} }
(void)({ const Value t208664 = S44_87713; ({ const Value t208665[] = {Value(function(w14455, "", 0, {S44_87713, P15_87714, mat5_87715}, 2))}; invoke(t208664, NM(233), SITE(131610), t208665, uint32_t(1)); }); });
(void)({ const Value t208666[] = {S44_87713, Value(2.5)}; call(G.seller2_3382, undefined, t208666, uint32_t(2)); });
(void)({ const Value t208667[] = {S44_87713, listed({Value(0.4)})}; call(G.buyers2_3383, undefined, t208667, uint32_t(2)); });
if (less(({ const Value t208668 = S44_87713; ({ const Value t208669[] = {Value(3.0)}; invoke(t208668, NM(61), SITE(131611), t208669, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208670[] = {S44_87713, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7732, undefined, t208670, uint32_t(5)); });
}
return undefined;
}
// float 109569
Value w14558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88038 = c[0]; Value i_88039 = c[1]; Value T6_88040 = c[2]; Value t209323 = c[3]; if (t209323.undef()) t209323 = get(i_88039, NM(522), SITE(131983)); Value z_88041 = t209323; Value t209324 = c[4]; if (t209324.undef()) t209324 = get(T6_88040, NM(481), SITE(131984)); Value x_88042 = t209324; 
(void)({ const double t209325 = 0.9; set(get(K2_88038, NM(186), SITE(131985)), NM(290), Value(t209325), SITE(131986)); t209325; });
return ({ const Value t209326[] = {K2_88038, x_88042, ({ const Value t209327 = K2_88038; ({ const Value t209328[] = {Value(0.0), z_88041}; invoke(t209327, NM(524), SITE(131987), t209328, uint32_t(2)); }); }), Value(({ Value t209329 = get(K2_88038, NM(116), SITE(131988)); (num(t209329) / num(add(z_88041, get(K2_88038, NM(517), SITE(131989))))); })), get(T6_88040, NM(49), SITE(131990))}; call(G.pen5_3198, undefined, t209326, uint32_t(5)); });
}
// bigorange 110643
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88591 = c[0]; Value i_88592 = c[1]; Value T6_88593 = c[2]; 
Value P15_88594 = ({ const Value t210911[] = {K2_88591, i_88592, T6_88593}; call(G.begin_3445, undefined, t210911, uint32_t(3)); }); Value mat5_88595 = ({ const Value t210912[] = {K2_88591}; call(G.near6_3195, undefined, t210912, uint32_t(1)); }); const Value t210913 = K2_88591; needObject(t210913); Value c2_88596 = get(t210913, NM(186), SITE(132884)); Value L5_88597 = get(t210913, NM(207), SITE(132885)); Value q2_88598 = ({ const Value t210914[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88595, undefined, t210914, uint32_t(1)); });
(void)({ const Value t210915 = P15_88594; ({ const Value t210916[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210917[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88595, undefined, t210917, uint32_t(1)); })}; invoke(t210915, NM(488), SITE(132886), t210916, uint32_t(5)); }); });
(void)({ const Value t210918 = P15_88594; ({ const Value t210919[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210920[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88595, undefined, t210920, uint32_t(1)); })}; invoke(t210918, NM(487), SITE(132887), t210919, uint32_t(2)); }); });
(void)({ const Value t210921 = P15_88594; ({ const Value t210922[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210923 = K2_88591; ({ const Value t210924[] = {({ const Value t210925 = K2_88591; ({ const Value t210926[] = {({ const Value t210927 = L5_88597; ({ const Value t210928[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210927, NM(193), SITE(132888), t210928, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88597, NM(65), SITE(132889)))))}; invoke(t210925, NM(480), SITE(132890), t210926, uint32_t(3)); }); })}; invoke(t210923, NM(479), SITE(132891), t210924, uint32_t(1)); }); })}; invoke(t210921, NM(488), SITE(132892), t210922, uint32_t(5)); }); });
{ double e_88599 = 0.0;
for (; (e_88599 < 9.0); (e_88599 = (e_88599 + 1.0))) {
{ double v_88600 = 0.0;
for (; (v_88600 < 2.0); (v_88600 = (v_88600 + 1.0))) {
(void)({ const Value t210931 = P15_88594; ({ const Value t210932[] = {Value(((-15.4) + (e_88599 * 1.3))), Value((1.15 + (v_88600 * 0.5))), Value(0.24), ({ const Value t210933[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88595, undefined, t210933, uint32_t(1)); }), Value(false)}; invoke(t210931, NM(349), SITE(132893), t210932, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210934 = P15_88594; ({ const Value t210935[] = {TX(13365), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210936 = K2_88591; ({ const Value t210937[] = {G.WHITE17_3434, Value(0.96)}; invoke(t210936, NM(479), SITE(132894), t210937, uint32_t(2)); }); })}; invoke(t210934, NM(39), SITE(132895), t210935, uint32_t(5)); }); });
(void)({ const Value t210938 = c2_88596; invoke(t210938, NM(119), SITE(132896), nullptr, uint32_t(0)); });
(void)({ const Value t210939 = c2_88596; ({ const Value t210940[] = {({ const Value t210941 = P15_88594; ({ const Value t210942[] = {Value(5.0)}; invoke(t210941, NM(481), SITE(132897), t210942, uint32_t(1)); }); }), ({ const Value t210943 = P15_88594; ({ const Value t210944[] = {Value(5.6)}; invoke(t210943, NM(485), SITE(132898), t210944, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88594, NM(302), SITE(132899))))), Value(0.0), Value(G.TAU44_3433)}; invoke(t210939, NM(275), SITE(132900), t210940, uint32_t(5)); }); });
(void)({ const Value t210945 = c2_88596; invoke(t210945, NM(35), SITE(132901), nullptr, uint32_t(0)); });
(void)({ const Value t210946 = c2_88596; invoke(t210946, NM(121), SITE(132902), nullptr, uint32_t(0)); });
(void)({ const Value t210947 = q2_88598; set(c2_88596, NM(27), t210947, SITE(132903)); t210947; });
(void)({ const Value t210948 = c2_88596; invoke(t210948, NM(204), SITE(132904), nullptr, uint32_t(0)); });
(void)({ const Value t210949 = P15_88594; ({ const Value t210950[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210951 = K2_88591; ({ const Value t210952[] = {({ const Value t210953 = K2_88591; ({ const Value t210954[] = {({ const Value t210955 = L5_88597; ({ const Value t210956[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210955, NM(193), SITE(132905), t210956, uint32_t(1)); }); }), get(L5_88597, NM(104), SITE(132906)), Value(0.05)}; invoke(t210953, NM(480), SITE(132907), t210954, uint32_t(3)); }); }), Value(0.55)}; invoke(t210951, NM(479), SITE(132908), t210952, uint32_t(2)); }); })}; invoke(t210949, NM(349), SITE(132909), t210950, uint32_t(4)); }); });
(void)({ const Value t210957 = P15_88594; ({ const Value t210958[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210959[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88595, undefined, t210959, uint32_t(1)); })}; invoke(t210957, NM(488), SITE(132910), t210958, uint32_t(5)); }); });
(void)({ const Value t210960 = c2_88596; invoke(t210960, NM(40), SITE(132911), nullptr, uint32_t(0)); });
(void)({ const Value t210961 = c2_88596; invoke(t210961, NM(119), SITE(132912), nullptr, uint32_t(0)); });
(void)({ const Value t210962 = c2_88596; ({ const Value t210963[] = {({ const Value t210964 = P15_88594; ({ const Value t210965[] = {Value(5.0)}; invoke(t210964, NM(481), SITE(132913), t210965, uint32_t(1)); }); }), ({ const Value t210966 = P15_88594; ({ const Value t210967[] = {Value(5.6)}; invoke(t210966, NM(485), SITE(132914), t210967, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88594, NM(302), SITE(132915))))), Value(0.92), Value(((G.TAU44_3433 / 2.0) - 0.92)), Value(true)}; invoke(t210962, NM(275), SITE(132916), t210963, uint32_t(6)); }); });
(void)({ const Value t210968 = c2_88596; invoke(t210968, NM(291), SITE(132917), nullptr, uint32_t(0)); });
if (less(get(P15_88594, NM(302), SITE(132918)), Value(3.0), 1)) {
{ double e_88601 = 0.0;
for (; (e_88601 < 26.0); (e_88601 = (e_88601 + 1.0))) {
(void)({ const Value t210970 = P15_88594; ({ const Value t210971[] = {Value((5.0 + ({ double t210973 = (5.4 * std::sqrt(num(({ const Value t210972[] = {Value(e_88601), Value(1.0)}; call(G.hash_268, undefined, t210972, uint32_t(2)); })))); (t210973 * std::cos((e_88601 * 2.4))); }))), Value((6.0 + ({ double t210975 = (5.0 * std::sqrt(num(({ const Value t210974[] = {Value(e_88601), Value(1.0)}; call(G.hash_268, undefined, t210974, uint32_t(2)); })))); (t210975 * std::sin((e_88601 * 2.4))); }))), Value(0.09), ({ const Value t210976[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88595, undefined, t210976, uint32_t(1)); }), Value(false)}; invoke(t210970, NM(349), SITE(132919), t210971, uint32_t(5)); }); });
} }
}
(void)({ const Value t210977 = P15_88594; ({ const Value t210978[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210979[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88595, undefined, t210979, uint32_t(1)); })}; invoke(t210977, NM(487), SITE(132920), t210978, uint32_t(2)); }); });
(void)({ const Value t210980 = P15_88594; ({ const Value t210981[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210982 = K2_88591; ({ const Value t210983[] = {({ const Value t210984 = K2_88591; ({ const Value t210985[] = {({ const Value t210986 = L5_88597; ({ const Value t210987[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210986, NM(193), SITE(132921), t210987, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88597, NM(65), SITE(132922)))))}; invoke(t210984, NM(480), SITE(132923), t210985, uint32_t(3)); }); })}; invoke(t210982, NM(479), SITE(132924), t210983, uint32_t(1)); }); })}; invoke(t210980, NM(488), SITE(132925), t210981, uint32_t(5)); }); });
(void)({ const Value t210988 = P15_88594; ({ const Value t210989[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210990[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88595, undefined, t210990, uint32_t(1)); })}; invoke(t210988, NM(488), SITE(132926), t210989, uint32_t(5)); }); });
(void)({ const Value t210991 = K2_88591; ({ const Value t210992[] = {add(get(i_88592, NM(103), SITE(132927)), Value(4.4)), add(get(i_88592, NM(522), SITE(132928)), Value(0.4)), ({ Obj* t210993 = object(2); copyInto(t210993, ({ const Value t210994 = K2_88591; ({ const Value t210995[] = {get(i_88592, NM(516), SITE(132929))}; invoke(t210994, NM(578), SITE(132930), t210995, uint32_t(1)); }); })); t210993->put(NM(370), Value((-1.0))); Value{t210993}; })}; invoke(t210991, NM(579), SITE(132931), t210992, uint32_t(3)); }); });
(void)({ const Value t210996 = K2_88591; ({ const Value t210997[] = {add(get(i_88592, NM(103), SITE(132932)), Value(0.6)), Value((num(get(i_88592, NM(522), SITE(132933))) - 1.8)), ({ Obj* t210998 = object(3); copyInto(t210998, ({ const Value t210999 = K2_88591; ({ const Value t211000[] = {add(get(i_88592, NM(516), SITE(132934)), Value(3.0))}; invoke(t210999, NM(578), SITE(132935), t211000, uint32_t(1)); }); })); t210998->put(NM(370), Value(1.0)); t210998->put(NM(84), TX(1078)); Value{t210998}; })}; invoke(t210996, NM(579), SITE(132936), t210997, uint32_t(3)); }); });
(void)({ const Value t211001 = P15_88594; ({ const Value t211002[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t211003[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88595, undefined, t211003, uint32_t(1)); })}; invoke(t211001, NM(488), SITE(132937), t211002, uint32_t(5)); }); });
(void)({ const Value t211004 = P15_88594; ({ const Value t211005[] = {TX(13366), Value(5.0), Value(5.25), Value(1.02), ({ const Value t211006 = K2_88591; ({ const Value t211007[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t211006, NM(479), SITE(132938), t211007, uint32_t(1)); }); })}; invoke(t211004, NM(39), SITE(132939), t211005, uint32_t(5)); }); });
(void)({ const Value t211008[] = {K2_88591, P15_88594, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3193, NM(97), SITE(132940)), Value(1.3)}; call(G.tube6_3200, undefined, t211008, uint32_t(5)); });
(void)({ const Value t211009[] = {K2_88591, i_88592, Value((num(get(i_88592, NM(522), SITE(132941))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t211010 = G.COATS5_3450; element(t211010, Jmod(num(get(i_88592, NM(516), SITE(132942))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t211011 = G.COATS5_3450; element(t211011, Jmod(double(i32(num(get(i_88592, NM(516), SITE(132943)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3448, undefined, t211009, uint32_t(4)); });
(void)({ const Value t211012[] = {K2_88591, P15_88594, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t211012, uint32_t(4)); });
return undefined;
}
// conchbar 110906
Value w14659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88764 = c[0]; Value i_88765 = c[1]; Value T6_88766 = c[2]; 
Value P15_88767 = ({ const Value t211559[] = {K2_88764, i_88765, T6_88766}; call(G.begin_3445, undefined, t211559, uint32_t(3)); }); Value mat5_88768 = ({ const Value t211560[] = {K2_88764}; call(G.near6_3195, undefined, t211560, uint32_t(1)); }); const Value t211561 = T6_88766; needObject(t211561); Value r4_88769 = get(t211561, NM(61), SITE(133254)); const Value t211562 = K2_88764; needObject(t211562); Value L5_88770 = get(t211562, NM(207), SITE(133255)); Value col_88771 = ({ Value t211564 = G.NEON3_3193; element(t211564, ({ Value t211563 = G.TUBES_3440; element(t211563, Jmod(num(get(i_88765, NM(516), SITE(133256))), 7.0)); })); });
(void)({ const Value t211565 = P15_88767; ({ const Value t211566[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t211567[] = {({ Value t211568 = G.CONCH_3444; element(t211568, Jmod(num(get(i_88765, NM(516), SITE(133257))), 6.0)); })}; call(mat5_88768, undefined, t211567, uint32_t(1)); })}; invoke(t211565, NM(488), SITE(133258), t211566, uint32_t(5)); }); });
(void)({ const Value t211569 = P15_88767; ({ const Value t211570[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t211571[] = {element(G.TIN4_3443, 0.0)}; call(mat5_88768, undefined, t211571, uint32_t(1)); })}; invoke(t211569, NM(487), SITE(133259), t211570, uint32_t(2)); }); });
(void)({ const Value t211572 = P15_88767; ({ const Value t211573[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t211574 = K2_88764; ({ const Value t211575[] = {({ const Value t211576 = K2_88764; ({ const Value t211577[] = {({ const Value t211578 = L5_88770; ({ const Value t211579[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t211578, NM(193), SITE(133260), t211579, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88770, NM(65), SITE(133261)))))}; invoke(t211576, NM(480), SITE(133262), t211577, uint32_t(3)); }); })}; invoke(t211574, NM(479), SITE(133263), t211575, uint32_t(1)); }); })}; invoke(t211572, NM(488), SITE(133264), t211573, uint32_t(5)); }); });
(void)({ const Value t211580 = P15_88767; ({ const Value t211581[] = {({ const Value t211582 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t211583[] = {Value(function(w14660, "", 1, {}, 2))}; invoke(t211582, NM(16), SITE(133265), t211583, uint32_t(1)); }); }), ({ const Value t211584[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88768, undefined, t211584, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88767, NM(302), SITE(133266))))))}; invoke(t211580, NM(210), SITE(133267), t211581, uint32_t(3)); }); });
(void)({ const Value t211585 = P15_88767; ({ const Value t211586[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t211587[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88768, undefined, t211587, uint32_t(1)); })}; invoke(t211585, NM(488), SITE(133268), t211586, uint32_t(5)); }); });
(void)({ const Value t211588 = P15_88767; ({ const Value t211589[] = {({ Arr* t211590 = array(2); t211590->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t211590, ({ const Value t211591 = global(NM(122), SITE(133269)); ({ const Value t211592[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14661, "", 2, {}, 2))}; invoke(t211591, NM(123), SITE(133270), t211592, uint32_t(2)); }); })); Value{t211590}; }), ({ const Value t211593[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88768, undefined, t211593, uint32_t(1)); }), Value(0.9)}; invoke(t211588, NM(210), SITE(133271), t211589, uint32_t(3)); }); });
{ double e_88775 = 0.0;
for (; (e_88775 < 4.0); (e_88775 = (e_88775 + 1.0))) {
(void)({ const Value t211595 = P15_88767; ({ const Value t211596[] = {Value(((-8.0) + (e_88775 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t211597[] = {K2_88764, ({ const Value t211598[] = {Value(e_88775)}; call(r4_88769, undefined, t211598, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211597, uint32_t(2)); })}; invoke(t211595, NM(488), SITE(133272), t211596, uint32_t(5)); }); });
} }
(void)({ const Value t211599 = P15_88767; ({ const Value t211600[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t211601[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88768, undefined, t211601, uint32_t(1)); })}; invoke(t211599, NM(488), SITE(133273), t211600, uint32_t(5)); }); });
(void)({ const Value t211602[] = {K2_88764, P15_88767, ({ Value t211603 = listed({TX(13393), TX(13394), TX(13395)}); element(t211603, Jmod(num(get(i_88765, NM(516), SITE(133274))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88771}; call(G.neonText2_3201, undefined, t211602, uint32_t(7)); });
(void)({ const Value t211604[] = {K2_88764, P15_88767, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3193, NM(1116), SITE(133275)), Value(1.2)}; call(G.tube6_3200, undefined, t211604, uint32_t(5)); });
{ double e_88776 = 0.0;
for (; (e_88776 < 5.0); (e_88776 = (e_88776 + 1.0))) {
if (less(({ const Value t211606[] = {Value((20.0 + e_88776))}; call(r4_88769, undefined, t211606, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t211607 = K2_88764; ({ const Value t211608[] = {Value(({ double t211609 = (num(get(i_88765, NM(103), SITE(133276))) - 7.0); (t211609 + (e_88776 * 3.2)); })), Value((num(get(i_88765, NM(522), SITE(133277))) - 1.4)), ({ Obj* t211610 = object(4); copyInto(t211610, ({ const Value t211611 = K2_88764; ({ const Value t211612[] = {Value(({ double t211613 = Jmod(num(get(i_88765, NM(516), SITE(133278))), 90.0); (t211613 + e_88776); }))}; invoke(t211611, NM(578), SITE(133279), t211612, uint32_t(1)); }); })); t211610->put(NM(361), (truthy(double(i32(e_88776) & i32(1.0))) ? TX(1324) : TX(509))); t211610->put(NM(84), TX(1078)); t211610->put(NM(370), Value((less(({ const Value t211614[] = {Value((30.0 + e_88776))}; call(r4_88769, undefined, t211614, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t211610}; })}; invoke(t211607, NM(579), SITE(133280), t211608, uint32_t(3)); }); });
}
} }
(void)({ const Value t211615[] = {K2_88764, P15_88767, ({ const Value t211616 = global(NM(122), SITE(133281)); ({ const Value t211617[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14662, "", 2, {}, 2))}; invoke(t211616, NM(123), SITE(133282), t211617, uint32_t(2)); }); }), G.WARM18_3435, Value(1.0), Value(0.6)}; call(G.lampRow_3258, undefined, t211615, uint32_t(6)); });
{ double e_88779 = 0.0;
for (; (e_88779 < 3.0); (e_88779 = (e_88779 + 1.0))) {
(void)({ const Value t211619[] = {K2_88764, made(SHAPE(521), {TX(259), ({ Value t211620 = add(get(i_88765, NM(103), SITE(133283)), Value(12.4)); add(t211620, Value((e_88779 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t211622 = G.COATS5_3450; element(t211622, Jmod(num(({ Value t211621 = get(i_88765, NM(516), SITE(133284)); add(t211621, Value(e_88779)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88765, NM(522), SITE(133285))) - 3.0)), Value(function(w14663, "", 1, {K2_88764, i_88765}, 2))}; call(G.park_3449, undefined, t211619, uint32_t(4)); });
} }
return undefined;
}
// bonfire 111166
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88953 = c[0]; Value q2_88954 = c[1]; Value T6_88955 = c[2]; 
Value P15_88956 = ({ const Value t212042[] = {K2_88953, T6_88955}; call(G.small6_3446, undefined, t212042, uint32_t(2)); }); Value t_88957 = get(K2_88953, NM(507), SITE(133568)); double f3_88958 = (0.8 + ({ double t212043 = (0.2 * std::sin((num(t_88957) * 9.0))); (t212043 * std::sin((num(t_88957) * 5.3))); }));
(void)({ const Value t212044[] = {K2_88953, ({ const Value t212045 = P15_88956; ({ const Value t212046[] = {Value(0.0)}; invoke(t212045, NM(481), SITE(133569), t212046, uint32_t(1)); }); }), ({ const Value t212047 = P15_88956; ({ const Value t212048[] = {Value(0.6)}; invoke(t212047, NM(485), SITE(133570), t212048, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88955, NM(302), SITE(133571))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88958) * num(get(get(K2_88953, NM(207), SITE(133572)), NM(65), SITE(133573)))))}; call(G.glow3_3199, undefined, t212044, uint32_t(6)); });
for (Walk t212049(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t212049.next();) { const Value t212050 = listOf(t212049.now()); Value a2_88959 = element(t212050, 0.0); Value h4_88960 = element(t212050, 1.0); Value col_88961 = element(t212050, 2.0);
(void)({ const Value t212051 = P15_88956; ({ const Value t212052[] = {listed({listed({Value((num(a2_88959) - 0.4)), Value(0.05)}), listed({Value((num(a2_88959) - 0.35)), Value((0.5 * num(h4_88960))), add(a2_88959, Value((0.1 * std::sin(({ double t212053 = (num(t_88957) * 7.0); (t212053 + (num(a2_88959) * 9.0)); }))))), Value(((1.3 * num(h4_88960)) * f3_88958))}), listed({add(a2_88959, Value(0.4)), Value((0.5 * num(h4_88960))), add(a2_88959, Value(0.4)), Value(0.05)})}), ({ const Value t212054 = K2_88953; ({ const Value t212055[] = {col_88961, Value(0.92)}; invoke(t212054, NM(479), SITE(133574), t212055, uint32_t(2)); }); }), Value(false)}; invoke(t212051, NM(722), SITE(133575), t212052, uint32_t(3)); }); });
}
(void)({ const Value t212056 = P15_88956; ({ const Value t212057[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t212058 = T6_88955; ({ const Value t212059[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t212058, NM(204), SITE(133576), t212059, uint32_t(1)); }); }), Value(2.0)}; invoke(t212056, NM(210), SITE(133577), t212057, uint32_t(3)); }); });
for (Walk t212060(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t212060.next();) { const Value t212061 = listOf(t212060.now()); Value a2_88962 = element(t212061, 0.0); Value d_88963 = element(t212061, 1.0);
(void)({ const Value t212062 = K2_88953; ({ const Value t212063[] = {add(get(q2_88954, NM(103), SITE(133578)), a2_88962), get(q2_88954, NM(522), SITE(133579)), ({ Obj* t212064 = object(4); copyInto(t212064, ({ const Value t212065 = K2_88953; ({ const Value t212066[] = {Value(({ double t212067 = (double(i32((num(a2_88962) * 7.0)) | i32(0.0)) + 50.0); (t212067 + double(i32(num(get(q2_88954, NM(532), SITE(133580)))) & i32(7.0))); }))}; invoke(t212065, NM(578), SITE(133581), t212066, uint32_t(1)); }); })); t212064->put(NM(361), TX(1324)); t212064->put(NM(818), TX(2173)); t212064->put(NM(370), d_88963); Value{t212064}; })}; invoke(t212062, NM(579), SITE(133582), t212063, uint32_t(3)); }); });
}
return undefined;
}
// parrothead 111184
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88974 = c[0]; Value q2_88975 = c[1]; Value T6_88976 = c[2]; 
Value P15_88977 = ({ const Value t212102[] = {K2_88974, T6_88976}; call(G.small6_3446, undefined, t212102, uint32_t(2)); }); Value s2_88978 = get(q2_88975, NM(532), SITE(133607)); const Value t212103 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88979 = element(t212103, 0.0); Value y_88980 = element(t212103, 1.0);
(void)({ x_88979; undefined; });
(void)({ y_88980; undefined; });
(void)({ const Value t212104[] = {K2_88974, P15_88977, Value(1.4), Value(2.4), ({ const Value t212105 = T6_88976; ({ const Value t212106[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t212105, NM(204), SITE(133608), t212106, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3481, undefined, t212104, uint32_t(6)); });
(void)({ const Value t212107 = K2_88974; ({ const Value t212108[] = {get(q2_88975, NM(103), SITE(133609)), get(q2_88975, NM(522), SITE(133610)), ({ Obj* t212109 = object(6); copyInto(t212109, ({ const Value t212110 = K2_88974; ({ const Value t212111[] = {s2_88978}; invoke(t212110, NM(578), SITE(133611), t212111, uint32_t(1)); }); })); t212109->put(NM(361), TX(1324)); t212109->put(NM(84), TX(1078)); t212109->put(NM(588), TX(13408)); t212109->put(NM(297), Value(2.0)); t212109->put(NM(597), TX(13204)); Value{t212109}; })}; invoke(t212107, NM(579), SITE(133612), t212108, uint32_t(3)); }); });
(void)({ const Value t212112 = P15_88977; ({ const Value t212113[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t212114 = T6_88976; ({ const Value t212115[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t212114, NM(204), SITE(133613), t212115, uint32_t(1)); }); })}; invoke(t212112, NM(488), SITE(133614), t212113, uint32_t(5)); }); });
double a2_88981 = (-0.3); double h4_88982 = 1.2;
(void)({ const Value t212116 = P15_88977; ({ const Value t212117[] = {listed({listed({Value((a2_88981 - 0.1)), Value(h4_88982)}), listed({Value((a2_88981 - 0.34)), Value((h4_88982 - 0.34))}), listed({Value(a2_88981), Value((h4_88982 + 0.06))}), listed({Value((a2_88981 + 0.06)), Value((h4_88982 + 0.26))}), listed({Value((a2_88981 + 0.16)), Value((h4_88982 + 0.16))}), listed({Value((a2_88981 + 0.08)), Value((h4_88982 - 0.02))})}), ({ const Value t212118 = T6_88976; ({ const Value t212119[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t212118, NM(204), SITE(133615), t212119, uint32_t(1)); }); })}; invoke(t212116, NM(487), SITE(133616), t212117, uint32_t(2)); }); });
(void)({ const Value t212120 = P15_88977; ({ const Value t212121[] = {listed({listed({Value((a2_88981 - 0.14)), Value((h4_88982 - 0.02))}), listed({Value((a2_88981 - 0.4)), Value((h4_88982 - 0.4))}), listed({Value((a2_88981 - 0.02)), Value(h4_88982)})}), ({ const Value t212122 = T6_88976; ({ const Value t212123[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t212122, NM(204), SITE(133617), t212123, uint32_t(1)); }); }), Value(false)}; invoke(t212120, NM(487), SITE(133618), t212121, uint32_t(3)); }); });
return undefined;
}
// pickers 111453
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89193 = c[0]; Value q2_89194 = c[1]; Value T6_89195 = c[2]; 
Value P15_89196 = ({ const Value t212746[] = {K2_89193, T6_89195}; call(G.small6_3446, undefined, t212746, uint32_t(2)); }); Value f3_89197 = get(T6_89195, NM(204), SITE(134056));
(void)({ const Value t212747 = P15_89196; ({ const Value t212748[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t212749[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_89197, undefined, t212749, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_89196, NM(302), SITE(134057))))))}; invoke(t212747, NM(210), SITE(134058), t212748, uint32_t(3)); }); });
(void)({ const Value t212750 = P15_89196; ({ const Value t212751[] = {({ const Value t212752[] = {get(q2_89194, NM(532), SITE(134059)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t212752, uint32_t(7)); }), ({ const Value t212753[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_89197, undefined, t212753, uint32_t(1)); })}; invoke(t212750, NM(487), SITE(134060), t212751, uint32_t(2)); }); });
{ double e_89198 = 0.0;
for (; (e_89198 < 11.0); (e_89198 = (e_89198 + 1.0))) {
(void)({ const Value t212755 = P15_89196; ({ const Value t212756[] = {Value((1.4 + ({ double t212757 = (1.5 * std::cos((e_89198 * 2.4))); (t212757 * std::sqrt(((e_89198 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t212758 = (1.35 * std::sin((e_89198 * 2.4))); (t212758 * std::sqrt(((e_89198 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t212759[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_89197, undefined, t212759, uint32_t(1)); }), Value(false)}; invoke(t212755, NM(349), SITE(134061), t212756, uint32_t(5)); }); });
} }
(void)({ const Value t212760 = P15_89196; ({ const Value t212761[] = {({ Arr* t212762 = array(3); t212762->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t212762->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t212762, ({ const Value t212763 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t212764[] = {Value(function(w14723, "", 1, {}, 2))}; invoke(t212763, NM(16), SITE(134062), t212764, uint32_t(1)); }); })); Value{t212762}; }), ({ const Value t212765[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89197, undefined, t212765, uint32_t(1)); }), Value(1.3)}; invoke(t212760, NM(210), SITE(134063), t212761, uint32_t(3)); }); });
(void)({ const Value t212766 = K2_89193; ({ const Value t212767[] = {Value((num(get(q2_89194, NM(103), SITE(134064))) - 2.0)), get(q2_89194, NM(522), SITE(134065)), ({ Obj* t212768 = object(7); copyInto(t212768, ({ const Value t212769 = K2_89193; ({ const Value t212770[] = {get(q2_89194, NM(532), SITE(134066))}; invoke(t212769, NM(578), SITE(134067), t212770, uint32_t(1)); }); })); t212768->put(NM(297), Value(2.0)); t212768->put(NM(597), TX(13093)); t212768->put(NM(361), TX(1080)); t212768->put(NM(507), get(K2_89193, NM(507), SITE(134068))); t212768->put(NM(84), TX(510)); t212768->put(NM(790), TX(13093)); Value{t212768}; })}; invoke(t212766, NM(579), SITE(134069), t212767, uint32_t(3)); }); });
(void)({ const Value t212771 = K2_89193; ({ const Value t212772[] = {add(get(q2_89194, NM(103), SITE(134070)), Value(3.4)), get(q2_89194, NM(522), SITE(134071)), ({ Obj* t212773 = object(3); copyInto(t212773, ({ const Value t212774 = K2_89193; ({ const Value t212775[] = {add(get(q2_89194, NM(532), SITE(134072)), Value(2.0))}; invoke(t212774, NM(578), SITE(134073), t212775, uint32_t(1)); }); })); t212773->put(NM(297), Value(2.0)); t212773->put(NM(597), TX(13093)); Value{t212773}; })}; invoke(t212771, NM(579), SITE(134074), t212772, uint32_t(3)); }); });
{ double j_89200 = 0.0;
for (; (j_89200 < 3.0); (j_89200 = (j_89200 + 1.0))) {
{
(void)({ const Value t212777 = P15_89196; ({ const Value t212778[] = {Value((4.4 + (j_89200 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t212779[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_89197, undefined, t212779, uint32_t(1)); })}; invoke(t212777, NM(488), SITE(134075), t212778, uint32_t(5)); }); });
{ double e_89201 = 0.0;
for (; (e_89201 < 5.0); (e_89201 = (e_89201 + 1.0))) {
(void)({ const Value t212781 = P15_89196; ({ const Value t212782[] = {Value(({ double t212783 = (4.55 + (j_89200 * 1.3)); (t212783 + (e_89201 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t212784[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_89197, undefined, t212784, uint32_t(1)); }), Value(false)}; invoke(t212781, NM(349), SITE(134076), t212782, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// levOf 112056
Value w14774(const Call& c) { (void)c;     Value K2_89466 = c[0]; Value X_89467 = c[1]; 
return ({ Value t213417 = ({ const Value t213414 = ({ const Value t213413 = ({ Value t213406; t213406 = ({ const Value t213408 = get(({ Value t213407 = get(K2_89466, NM(619), SITE(134466)); element(t213407, get(K2_89466, NM(620), SITE(134467))); }), NM(676), SITE(134468)); if (t213408.none()) goto L213405; get(t213408, NM(677), SITE(134469)); }); L213405: t213406; }); truthy(t213413) ? t213413 : ({ Value t213410; t213410 = ({ const Value t213412 = get(({ Value t213411 = get(K2_89466, NM(619), SITE(134470)); element(t213411, get(K2_89466, NM(622), SITE(134471))); }), NM(676), SITE(134472)); if (t213412.none()) goto L213409; get(t213412, NM(677), SITE(134473)); }); L213409: t213410; }); }); truthy(t213414) ? t213414 : Value(0.0); }); add(t213417, Value(Jmax(0.0, (num(({ const Value t213415 = get(K2_89466, NM(515), SITE(134474)); ({ const Value t213416[] = {X_89467}; invoke(t213415, NM(42), SITE(134475), t213416, uint32_t(1)); }); })) - 5.5)))); });
}
// function 112589
Value w14780(const Call& c) { (void)c;   const Value a2_89488 = c.fn->held_()[0]; const Value b_89489 = c.fn->held_()[1]; const Value n3_89490 = c.fn->held_()[2]; const Value y02_89491 = c.fn->held_()[3]; const Value y12_89492 = c.fn->held_()[4];  Value __89493 = c[0]; Value e_89494 = c[1]; 
return listed({listed({add(a2_89488, Value((((num(b_89489) - num(a2_89488)) * num(e_89494)) / num(n3_89490)))), y02_89491}), listed({add(a2_89488, Value((((num(b_89489) - num(a2_89488)) * num(e_89494)) / num(n3_89490)))), y12_89492})});
}
// function 114369
Value w14958(const Call& c) { (void)c;   const double a2_90663 = num(c.fn->held_()[0]);  Value __90669 = c[0]; Value e_90670 = c[1]; 
return listed({listed({Value(((a2_90663 + 6.5) + (num(e_90670) * 6.5))), Value(4.0)}), listed({Value(((a2_90663 + 6.5) + (num(e_90670) * 6.5))), Value(31.0)})});
}
// function 115052
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value e_90761 = c[0]; 
return ({ const Value t217273 = ({ const Value t217272 = ({ const Value t217271[] = {e_90761}; call(G.night6_3584, undefined, t217271, uint32_t(1)); }); !truthy(t217272) ? t217272 : Value(less(get(e_90761, NM(560), SITE(136580)), Value(80.0), 1)); }); !truthy(t217273) ? t217273 : Value(less(get(e_90761, NM(560), SITE(136581)), Value(170.0), 0)); });
}
// function 115227
Value w15020(const Call& c) { (void)c;     Value e_90770 = c[0]; 
return Value(less(get(get(e_90770, NM(504), SITE(136589)), NM(542), SITE(136590)), Value(0.2), 0));
}
// roomAt 115419
Value w15038(const Call& c) { (void)c;     Value q2_90829 = c[0]; Value s2_90830 = c[1]; 
{ double i_90831 = 0.0;
for (; ({ double t217349 = i_90831; less(Value(t217349), get(q2_90829, NM(1719), SITE(136656)), 0); }); (i_90831 = (i_90831 + 1.0))) {
if ((less(s2_90830, ({ Value t217350 = get(q2_90829, NM(1718), SITE(136657)); element(t217350, i_90831); }), 3) && less(s2_90830, ({ Value t217351 = get(q2_90829, NM(1718), SITE(136658)); element(t217351, (i_90831 + 1.0)); }), 0))) {
return Value(i_90831);
}
} }
return (less(s2_90830, element(get(q2_90829, NM(1718), SITE(136660)), 0.0), 0) ? Value((-1.0)) : get(q2_90829, NM(1719), SITE(136659)));
}
// r4 116343
Value f15139(double i_91352, Value sd_91340, Value s2_91342) { Globals& G = *now_; 
return ({ const Value t218307[] = {add(sd_91340, Value((num(s2_91342) * 7.0))), Value(61.0), Value(i_91352)}; call(G.hash_268, undefined, t218307, uint32_t(3)); });
}
// r4 116419
Value f15143(double i_91400, Value sd_91387, Box* s2_91390) { Globals& G = *now_; 
return ({ const Value t218421[] = {add(sd_91387, Value((num(s2_91390->v) * 11.0))), Value(63.0), Value(i_91400)}; call(G.hash_268, undefined, t218421, uint32_t(3)); });
}
// chess 116759
Value w15189(const Call& c) { (void)c;     Value E2_91583 = c[0]; 
(void)({ const Value t218882 = E2_91583; ({ const Value t218883[] = {TX(13600), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t218882, NM(691), SITE(137442), t218883, uint32_t(5)); }); });
if (less(get(E2_91583, NM(1141), SITE(137443)), Value(0.2), 1)) {
{
(void)({ const Value t218884 = E2_91583; ({ const Value t218885[] = {Value(1.0), Value((-0.95)), made(SHAPE(2153), {TX(1324), Value(1.0), TX(13601), Value(0.0), Value(0.0)})}; invoke(t218884, NM(425), SITE(137444), t218885, uint32_t(3)); }); });
(void)({ const Value t218886 = E2_91583; ({ const Value t218887[] = {Value(2.0), Value(0.95), made(SHAPE(2154), {(truthy(double(i32(num(get(E2_91583, NM(532), SITE(137445)))) & i32(1.0))) ? TX(1468) : TX(1324)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t218886, NM(425), SITE(137446), t218887, uint32_t(3)); }); });
if (less(({ const Value t218888 = E2_91583; ({ const Value t218889[] = {Value(3.0)}; invoke(t218888, NM(61), SITE(137447), t218889, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218890 = E2_91583; ({ const Value t218891[] = {Value(3.0), Value(1.9), made(SHAPE(124), {TX(1400), Value((-1.0))})}; invoke(t218890, NM(425), SITE(137448), t218891, uint32_t(3)); }); });
}
}
}
return undefined;
}
// open5 118476
Value w15277(const Call& c) { (void)c;     Value K2_91855 = c[0]; Value t_91856 = c[1]; 
return ({ const bool t219445 = !!truthy(get(t_91856, NM(102), SITE(137855))); !t219445 ? Value(t219445) : ({ const Value t219443 = get(t_91856, NM(102), SITE(137856)); ({ const Value t219444[] = {Value(function(w15278, "", 1, {K2_91855}, 2))}; invoke(t219443, NM(73), SITE(137857), t219444, uint32_t(1)); }); }); });
}
// lampsUnder 120654
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92481 = c[0]; Value B14_92482 = c[1]; Value H7_92483 = c[2]; Value w_92484 = c[3]; Value t221238 = c[4]; if (t221238.undef()) t221238 = G.COOL3_3819; Value q2_92485 = t221238; 
if (less(get(get(K2_92481, NM(207), SITE(138859)), NM(65), SITE(138860)), Value(0.01), 0)) {
return undefined;
}
const Value t221239 = K2_92481; needObject(t221239); Value c2_92486 = get(t221239, NM(186), SITE(138861));
(void)({ const Value t221245 = ({ const Value t221240 = K2_92481; ({ const Value t221241[] = {({ const Value t221242 = K2_92481; ({ const Value t221243[] = {q2_92485, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t221242, NM(480), SITE(138862), t221243, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t221244[] = {get(get(K2_92481, NM(207), SITE(138863)), NM(65), SITE(138864)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t221244, uint32_t(3)); }))))}; invoke(t221240, NM(479), SITE(138865), t221241, uint32_t(2)); }); }); set(c2_92486, NM(27), t221245, SITE(138866)); t221245; });
{ double e_92487 = (-10.0);
for (; (e_92487 <= 10.0); (void)(e_92487 = (e_92487 + 4.0))) {
(void)({ const Value t221247 = c2_92486; ({ const Value t221248[] = {({ const Value t221249 = B14_92482; ({ const Value t221250[] = {Value(e_92487)}; invoke(t221249, NM(481), SITE(138867), t221250, uint32_t(1)); }); }), ({ const Value t221251 = B14_92482; ({ const Value t221252[] = {Value((num(({ const Value t221253[] = {Value((e_92487 / num(w_92484)))}; call(H7_92483, undefined, t221253, uint32_t(1)); })) - 0.12))}; invoke(t221251, NM(485), SITE(138868), t221252, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92482, NM(302), SITE(138869))))), Value(1.7)}; invoke(t221247, NM(46), SITE(138870), t221248, uint32_t(4)); }); });
} }
return undefined;
}
// dayOf2 122116
Value w15504(const Call& c) { (void)c;     Value K2_93036 = c[0]; 
return Value(Jmod(num(({ Value t222532 = get(get(K2_93036, NM(515), SITE(139654)), NM(576), SITE(139655)); add(t222532, Value((num(get(get(K2_93036, NM(268), SITE(139656)), NM(174), SITE(139657))) / 24.0))); })), 365.0));
}
// function 122497
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93413 = c[0]; 
return ({ const Value t223137[] = {add(s2_93413, Value(4.0))}; call(G.thicket_3225, undefined, t223137, uint32_t(1)); });
}
// at19 122538
Value w15584(const Call& c) { (void)c;   const Value P15_93437 = c.fn->held_()[0]; const Value a2_93438 = c.fn->held_()[1]; const Value h4_93439 = c.fn->held_()[2]; const Value w_93444 = c.fn->held_()[3]; const Value y02_93443 = c.fn->held_()[4];  const Value t223242 = listOf(c[0]); Value x_93451 = element(t223242, 0.0); Value y_93452 = element(t223242, 1.0); 
return listed({({ const Value t223243 = P15_93437; ({ const Value t223244[] = {add(a2_93438, Value(((num(x_93451) * num(h4_93439)) * num(w_93444))))}; invoke(t223243, NM(481), SITE(139957), t223244, uint32_t(1)); }); }), ({ const Value t223245 = P15_93437; ({ const Value t223246[] = {add(y02_93443, Value((num(y_93452) * num(h4_93439))))}; invoke(t223245, NM(485), SITE(139958), t223246, uint32_t(1)); }); })});
}
// mat5 127647
Value f15914(Value q2_95547, Value K2_95534, Value T6_95537) { 
return ({ const Value t228726 = K2_95534; ({ const Value t228727[] = {({ const Value t228728 = T6_95537; ({ const Value t228729[] = {q2_95547}; invoke(t228728, NM(892), SITE(142901), t228729, uint32_t(1)); }); })}; invoke(t228726, NM(479), SITE(142902), t228727, uint32_t(1)); }); });
}
// cross3 129437
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value w_96188 = c[0]; Value i_96189 = c[1]; Value W9_96190 = c[2]; Value n3_96191 = c[3]; Value asia2_96192 = c[4]; Value k_96193 = c[5]; 
return Value((num(add(i_96189, Value(({ double t229820 = (truthy(asia2_96192) ? 0.22 : 0.1); (t229820 * num(({ const Value t229819[] = {get(w_96188, NM(516), SITE(143666)), Value((truthy(asia2_96192) ? 1409.0 : 3409.0)), add(i_96189, k_96193), n3_96191}; call(G.hash_268, undefined, t229819, uint32_t(4)); }))); })))) * num(W9_96190)));
}
// function 131426
Value w16177(const Call& c) { (void)c;   const Value T6_96745 = c.fn->held_()[0]; const double m3_96751 = num(c.fn->held_()[1]); const double O2_96752 = num(c.fn->held_()[2]);  Value x_96757 = c[0]; 
return ({ const Value t230626 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230627[] = {Value(function(w16178, "", 1, {T6_96745, Value(m3_96751), x_96757, Value(O2_96752)}, 2))}; invoke(t230626, NM(16), SITE(144114), t230627, uint32_t(1)); }); });
}
// box11 131961
Value f16238(double u0_97106, double u1_97107, double y02_97108, double y12_97109, double w2_97110, Value c3_97111, Value roof6_97112, double back6_97074, Value L5_97065, double near14_97073, Value m3_97070, Value U2_97068, Value V5_97069) { if (missing(roof6_97112)) roof6_97112 = f16235(c3_97111, 1.12); 
(void)f16237(Value(u0_97106), Value(u1_97107), y02_97108, y12_97109, w2_97110, c3_97111, MISSING, MISSING, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
double u_97113 = ((back6_97074 > 0.0) ? u1_97107 : u0_97106);
(void)({ const Value t231125 = L5_97065; ({ const Value t231126[] = {f16234(Value(u_97113), Value(y02_97108), Value((-w2_97110)), m3_97070, U2_97068, V5_97069), f16234(Value(u_97113), Value(y02_97108), Value(w2_97110), m3_97070, U2_97068, V5_97069), f16234(Value(u_97113), Value(y12_97109), Value(w2_97110), m3_97070, U2_97068, V5_97069), f16234(Value(u_97113), Value(y12_97109), Value((-w2_97110)), m3_97070, U2_97068, V5_97069), f16235(c3_97111, 0.8), Value(3.0)}; invoke(t231125, NM(767), SITE(144438), t231126, uint32_t(6)); }); });
(void)({ const Value t231127 = L5_97065; ({ const Value t231128[] = {f16234(Value(u0_97106), Value(y12_97109), Value((-w2_97110)), m3_97070, U2_97068, V5_97069), f16234(Value(u1_97107), Value(y12_97109), Value((-w2_97110)), m3_97070, U2_97068, V5_97069), f16234(Value(u1_97107), Value(y12_97109), Value(w2_97110), m3_97070, U2_97068, V5_97069), f16234(Value(u0_97106), Value(y12_97109), Value(w2_97110), m3_97070, U2_97068, V5_97069), roof6_97112, Value(3.0)}; invoke(t231127, NM(767), SITE(144439), t231128, uint32_t(6)); }); });
return undefined;
}
// function 132937
Value w16257(const Call& c) { (void)c;     Value q2_97216 = c[0]; 
return listed({element(q2_97216, 0.0), ({ const Value t231189 = ({ const Value t231187 = ({ const Value t231185 = q2_97216; ({ const Value t231186[] = {Value(2.0)}; invoke(t231185, NM(74), SITE(144483), t231186, uint32_t(1)); }); }); ({ const Value t231188[] = {TX(67)}; invoke(t231187, NM(20), SITE(144484), t231188, uint32_t(1)); }); }); ({ const Value t231190[] = {Value(function(w16258, "", 1, {}, 2))}; invoke(t231189, NM(16), SITE(144485), t231190, uint32_t(1)); }); })});
}
// bike 133255
Value w16305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97502 = c[0]; Value d_97503 = c[1]; Value c2_97504 = c[2]; Value t231687 = c[3]; if (t231687.undef()) t231687 = Value(0.0); Value turn8_97505 = t231687; 
Value i0_97506 = lengthOf(get(self, NM(116), SITE(144754)), SITE(144755));
(void)({ const Value t231688 = self; ({ const Value t231689[] = {X_97502, d_97503}; invoke(t231688, NM(81), SITE(144756), t231689, uint32_t(2)); }); });
for (Walk t231690(listed({Value(0.0), Value(1.05)})); t231690.next();) { Value q2_97507 = t231690.now();
{
{ double i_97508 = 0.0;
for (; (i_97508 < 6.0); (i_97508 = (i_97508 + 1.0))) {
{
double a2_97509 = (((i_97508 / 6.0) * M_PI) * 2.0); double b_97510 = (a2_97509 + (M_PI / 3.0)); double r4_97511 = 0.33;
(void)({ const Value t231692 = self; ({ const Value t231693[] = {add(add(X_97502, q2_97507), Value((std::cos(a2_97509) * r4_97511))), Value((0.33 + (std::sin(a2_97509) * r4_97511))), d_97503, add(add(X_97502, q2_97507), Value((std::cos(b_97510) * r4_97511))), Value((0.33 + (std::sin(b_97510) * r4_97511))), d_97503, Value(0.035), get(G.C2_4392, NM(995), SITE(144757))}; invoke(t231692, NM(146), SITE(144758), t231693, uint32_t(8)); }); });
}
} }
(void)({ const Value t231694 = self; ({ const Value t231695[] = {Value((num(add(X_97502, q2_97507)) - 0.3)), Value(0.32), d_97503, add(add(X_97502, q2_97507), Value(0.3)), Value(0.32), d_97503, Value(0.015), get(G.C2_4392, NM(1848), SITE(144759))}; invoke(t231694, NM(146), SITE(144760), t231695, uint32_t(8)); }); });
}
}
for (Walk t231696(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t231696.next();) { const Value t231697 = listOf(t231696.now()); Value a2_97512 = element(t231697, 0.0); Value b_97513 = element(t231697, 1.0); Value e_97514 = element(t231697, 2.0); Value f3_97515 = element(t231697, 3.0);
(void)({ const Value t231698 = self; ({ const Value t231699[] = {add(X_97502, a2_97512), b_97513, d_97503, add(X_97502, e_97514), f3_97515, d_97503, Value(0.035), c2_97504}; invoke(t231698, NM(146), SITE(144761), t231699, uint32_t(8)); }); });
}
(void)({ const Value t231700 = self; ({ const Value t231701[] = {add(X_97502, Value(0.18)), add(X_97502, Value(0.44)), Value(0.84), Value(0.9), d_97503, get(G.C2_4392, NM(65), SITE(144762))}; invoke(t231700, NM(568), SITE(144763), t231701, uint32_t(6)); }); });
(void)({ const Value t231702 = self; ({ const Value t231703[] = {add(X_97502, Value(0.8)), add(X_97502, Value(0.98)), Value(0.94), Value(0.98), d_97503, get(G.C2_4392, NM(1848), SITE(144764))}; invoke(t231702, NM(568), SITE(144765), t231703, uint32_t(6)); }); });
if (truthy(turn8_97505)) {
(void)({ const Value t231704 = self; ({ const Value t231705[] = {i0_97506, X_97502, d_97503, turn8_97505}; invoke(t231704, NM(610), SITE(144766), t231705, uint32_t(4)); }); });
}
return undefined;
}
// function 133776
Value w16357(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97857 = c.fn->held_()[0]; const Value K2_97853 = c.fn->held_()[1]; const Value B14_97915 = c.fn->held_()[2]; const Value g_97856 = c.fn->held_()[3];  Value X_97916 = c[0]; Value i_97917 = c[1]; Value h4_97918 = c[2]; 
Value c2_97919 = ({ Value t232511 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4392, NM(2491), SITE(145106)), lime_97857, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t232511, double(i32((num(call(h4_97918, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97920 = less(({ const Value t232512[] = {Value(4.0)}; call(h4_97918, undefined, t232512, uint32_t(1)); }), Value(0.14), 0); double k_97921 = (0.2 * num(({ const Value t232513[] = {Value(5.0)}; call(h4_97918, undefined, t232513, uint32_t(1)); })));
if (lies3_97920) {
{
(void)({ const Value t232514 = K2_97853; ({ const Value t232515[] = {add(X_97916, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97921)), c2_97919}; invoke(t232514, NM(349), SITE(145107), t232515, uint32_t(5)); }); });
(void)({ const Value t232516 = K2_97853; ({ const Value t232517[] = {X_97916, add(X_97916, Value(0.6)), Value((0.05 + k_97921)), Value((0.95 + k_97921)), Value(0.58), Value(0.58), ({ const Value t232518[] = {c2_97919, Value(0.9)}; call(G.dim10_4391, undefined, t232518, uint32_t(2)); })}; invoke(t232516, NM(675), SITE(145108), t232517, uint32_t(7)); }); });
(void)({ const Value t232519 = K2_97853; ({ const Value t232520[] = {X_97916, Value((0.05 + k_97921)), Value((0.95 + k_97921)), Value(0.0), Value(0.5), ({ const Value t232521[] = {c2_97919, Value(0.7)}; call(G.dim10_4391, undefined, t232521, uint32_t(2)); })}; invoke(t232519, NM(271), SITE(145109), t232520, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t232522(listed({listed({Value(0.0), Value(0.3), ({ const Value t232524[] = {c2_97919, Value(0.9)}; call(G.dim10_4391, undefined, t232524, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t232525[] = {Value(6.0)}; call(h4_97918, undefined, t232525, uint32_t(1)); }), Value(0.5), 0) ? lime_97857 : c2_97919)}), listed({Value(0.6), Value(0.88), ({ const Value t232526[] = {c2_97919, Value(0.96)}; call(G.dim10_4391, undefined, t232526, uint32_t(2)); })})})); t232522.next();) { const Value t232523 = listOf(t232522.now()); Value y02_97922 = element(t232523, 0.0); Value y12_97923 = element(t232523, 1.0); Value q2_97924 = element(t232523, 2.0);
(void)({ const Value t232527 = K2_97853; ({ const Value t232528[] = {add(X_97916, Value(0.29)), Value((0.34 + k_97921)), y02_97922, y12_97923, Value(0.29), q2_97924, Value(less(y12_97923, Value(0.8), 1))}; invoke(t232527, NM(989), SITE(145110), t232528, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97917), 3.0) == 0.0) && less(add(X_97916, Value(4.0)), B14_97915, 0)) && !truthy(({ const Value t232531 = ({ const Value t232530 = g_97856; !truthy(t232530) ? t232530 : Value(({ Value t232529 = add(X_97916, Value(4.0)); less(t232529, element(g_97856, 0.0), 1); })); }); !truthy(t232531) ? t232531 : Value(less(X_97916, element(g_97856, 1.0), 0)); })))) {
(void)({ const Value t232532 = K2_97853; ({ const Value t232533[] = {add(X_97916, Value(0.2)), Value(0.89), Value(0.3), add(X_97916, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t232534[] = {get(G.C2_4392, NM(53), SITE(145111)), Value((0.9 + (0.3 * num(({ const Value t232535[] = {Value(7.0)}; call(h4_97918, undefined, t232535, uint32_t(1)); })))))}; call(G.dim10_4391, undefined, t232534, uint32_t(2)); })}; invoke(t232532, NM(146), SITE(145112), t232533, uint32_t(8)); }); });
}
return undefined;
}
// function 133827
Value w16367(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value bam_97858 = c.fn->held_()[1];  Value X_97965 = c[0]; Value i_97966 = c[1]; Value h4_97967 = c[2]; 
Value c2_97968 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97969 = add(X_97965, Value(1.9));
(void)f16350(X_97965, 0.22, 1.5, 0.04, K2_97853, bam_97858);
{ double e_97970 = 0.0;
for (; (e_97970 < 4.0); (e_97970 = (e_97970 + 1.0))) {
{
Value u_97971 = add(X_97965, Value((e_97970 * 0.475))); double y_97972 = (0.12 + (0.06 * std::sin((num(u_97971) * 2.1))));
(void)({ const Value t232607 = K2_97853; ({ const Value t232608[] = {listed({listed({u_97971, Value(y_97972), Value((0.2 + (0.05 * double(i32(e_97970) & i32(1.0)))))}), listed({add(u_97971, Value(0.475)), Value((y_97972 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97970) & i32(1.0)))))}), listed({add(u_97971, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97970) & i32(1.0)))))}), listed({u_97971, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97970) & i32(1.0)))))})}), element(c2_97968, Jmod(({ double t232609 = (num(i_97966) * 4.0); (t232609 + e_97970); }), 4.0))}; invoke(t232607, NM(169), SITE(145127), t232608, uint32_t(2)); }); });
}
} }
(void)({ const Value t232610 = K2_97853; ({ const Value t232611[] = {X_97965, E2_97969, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t232610, NM(568), SITE(145128), t232611, uint32_t(6)); }); });
return undefined;
}
// curb 133860
Value w16371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97986 = c[0]; Value a2_97987 = c[1]; Value b_97988 = c[2]; 
(void)({ const Value t232627 = K2_97986; ({ const Value t232628[] = {a2_97987, b_97988, Value(0.0), Value(0.14), Value(0.1), ({ const Value t232629[] = {get(G.C2_4392, NM(3410), SITE(145138)), Value(0.8)}; call(G.dim10_4391, undefined, t232629, uint32_t(2)); })}; invoke(t232627, NM(568), SITE(145139), t232628, uint32_t(6)); }); });
(void)({ const Value t232630 = K2_97986; ({ const Value t232631[] = {a2_97987, b_97988, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4392, NM(3410), SITE(145140))}; invoke(t232630, NM(675), SITE(145141), t232631, uint32_t(7)); }); });
return undefined;
}
// build 134183
Value w16389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98115 = c[0]; Value X_98116 = c[1]; Value near14_98117 = c[2]; Value s2_98118 = c[3]; 
Value n3_98119 = get(K2_98115, NM(126), SITE(145408));
(void)({ const Value t233114 = K2_98115; ({ const Value t233115[] = {add(X_98116, Value(12.0)), Value(1.0)}; invoke(t233114, NM(81), SITE(145409), t233115, uint32_t(2)); }); });
(void)({ const double t233116 = (0.3 + (0.7 * num(near14_98117))); set(K2_98115, NM(280), Value(t233116), SITE(145410)); t233116; });
(void)({ const Value t233117 = K2_98115; ({ const Value t233118[] = {X_98116, add(X_98116, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t233117, NM(1838), SITE(145411), t233118, uint32_t(4)); }); });
(void)({ const double t233119 = 1.0; set(K2_98115, NM(280), Value(t233119), SITE(145412)); t233119; });
if (((less(s2_98118, Value(0.0), 0) && (equal(n3_98119, Value(0.0)) || equal(n3_98119, Value(1.0)))) || (less(s2_98118, Value(0.0), 1) && equal(n3_98119, Value(1.0))))) {
{
(void)({ const Value t233120 = K2_98115; ({ const Value t233121[] = {add(X_98116, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t233120, NM(885), SITE(145413), t233121, uint32_t(5)); }); });
if (equal(n3_98119, Value(0.0))) {
(void)({ const Value t233122 = K2_98115; ({ const Value t233123[] = {add(X_98116, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t233122, NM(3420), SITE(145414), t233123, uint32_t(3)); }); });
}
}
} else {
{
Value x_98120 = X_98116;
if (equal(n3_98119, Value((less(s2_98118, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t233124 = K2_98115; ({ const Value t233125[] = {add(x_98120, Value(6.0)), Value(7.0)}; invoke(t233124, NM(81), SITE(145415), t233125, uint32_t(2)); }); });
for (Walk t233126(listed({Value(0.4), Value(5.0), Value(9.6)})); t233126.next();) { Value a2_98121 = t233126.now();
(void)({ const Value t233127 = K2_98115; ({ const Value t233128[] = {add(x_98120, a2_98121), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4392, NM(52), SITE(145416))}; invoke(t233127, NM(700), SITE(145417), t233128, uint32_t(6)); }); });
}
(void)({ const Value t233129 = K2_98115; ({ const Value t233130[] = {Value((num(x_98120) - 0.8)), add(x_98120, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t233129, NM(675), SITE(145418), t233130, uint32_t(7)); }); });
(void)({ const Value t233131 = K2_98115; ({ const Value t233132[] = {Value((num(x_98120) - 0.8)), add(x_98120, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t233133[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4391, undefined, t233133, uint32_t(2)); })}; invoke(t233131, NM(675), SITE(145419), t233132, uint32_t(7)); }); });
(void)({ const Value t233134 = K2_98115; ({ const Value t233135[] = {add(x_98120, Value(0.6)), add(x_98120, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t233134, NM(488), SITE(145420), t233135, uint32_t(7)); }); });
(void)({ const Value t233136 = K2_98115; ({ const Value t233137[] = {add(x_98120, Value(0.6)), add(x_98120, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t233136, NM(568), SITE(145421), t233137, uint32_t(6)); }); });
{ double i_98122 = 0.0;
for (; (i_98122 < 6.0); (i_98122 = (i_98122 + 1.0))) {
{
(void)({ const Value t233139 = K2_98115; ({ const Value t233140[] = {({ Value t233141 = add(x_98120, Value(1.2)); add(t233141, Value((i_98122 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4392, NM(1848), SITE(145422))}; invoke(t233139, NM(700), SITE(145423), t233140, uint32_t(6)); }); });
(void)({ const Value t233142 = K2_98115; ({ const Value t233143[] = {({ Value t233144 = add(x_98120, Value(1.2)); add(t233144, Value((i_98122 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t233142, NM(1785), SITE(145424), t233143, uint32_t(4)); }); });
}
} }
{ double i_98123 = 0.0;
for (; (i_98123 < 12.0); (i_98123 = (i_98123 + 1.0))) {
(void)({ const Value t233146 = K2_98115; ({ const Value t233147[] = {({ Value t233148 = add(x_98120, Value(1.0)); add(t233148, Value((i_98123 * 0.7))); }), ({ Value t233149 = add(x_98120, Value(1.16)); add(t233149, Value((i_98123 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t233150 = K2_98115; ({ const Value t233151[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t233150, NM(1137), SITE(145425), t233151, uint32_t(1)); }); })}; invoke(t233146, NM(568), SITE(145426), t233147, uint32_t(6)); }); });
} }
(void)({ const Value t233152 = K2_98115; ({ const Value t233153[] = {add(x_98120, Value(0.6)), add(x_98120, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4392, NM(53), SITE(145427))}; invoke(t233152, NM(568), SITE(145428), t233153, uint32_t(6)); }); });
(void)({ const Value t233154 = K2_98115; ({ const Value t233155[] = {add(x_98120, Value(0.2)), add(x_98120, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4392, NM(133), SITE(145429)), Value(2.0)}; invoke(t233154, NM(568), SITE(145430), t233155, uint32_t(7)); }); });
(void)({ const Value t233156 = get(K2_98115, NM(197), SITE(145431)); ({ const Value t233157[] = {made(SHAPE(2253), {add(x_98120, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t233156, NM(2), SITE(145432), t233157, uint32_t(1)); }); });
(void)(x_98120 = add(x_98120, Value(13.0)));
}
}
if (equal(n3_98119, Value((less(s2_98118, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t233158 = K2_98115; ({ const Value t233159[] = {add(x_98120, Value(3.0)), Value(10.0)}; invoke(t233158, NM(81), SITE(145433), t233159, uint32_t(2)); }); });
for (Walk t233160(listed({Value(0.0), Value(2.6)})); t233160.next();) { Value a2_98124 = t233160.now();
for (Walk t233161(listed({Value(10.0), Value(12.4)})); t233161.next();) { Value d_98125 = t233161.now();
{
(void)({ const Value t233162 = K2_98115; ({ const Value t233163[] = {Value((num(add(add(x_98120, Value(1.6)), a2_98124)) - 0.08)), Value(0.0), d_98125, ({ Value t233164 = add(x_98120, Value(1.8)); add(t233164, Value((num(a2_98124) * 0.8))); }), Value(2.6), d_98125, Value(0.1), get(G.C2_4392, NM(559), SITE(145434))}; invoke(t233162, NM(146), SITE(145435), t233163, uint32_t(8)); }); });
(void)({ const Value t233165 = K2_98115; ({ const Value t233166[] = {add(add(x_98120, Value(1.7)), a2_98124), d_98125, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4392, NM(559), SITE(145436))}; invoke(t233165, NM(700), SITE(145437), t233166, uint32_t(6)); }); });
}
}
}
(void)({ const Value t233167 = K2_98115; ({ const Value t233168[] = {add(x_98120, Value(1.2)), add(x_98120, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4392, NM(559), SITE(145438))}; invoke(t233167, NM(488), SITE(145439), t233168, uint32_t(7)); }); });
(void)({ const Value t233169 = K2_98115; ({ const Value t233170[] = {add(x_98120, Value(1.7)), add(x_98120, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t233169, NM(488), SITE(145440), t233170, uint32_t(7)); }); });
(void)({ const Value t233171 = K2_98115; ({ const Value t233172[] = {add(x_98120, Value(2.1)), add(x_98120, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4392, NM(228), SITE(145441))}; invoke(t233171, NM(568), SITE(145442), t233172, uint32_t(6)); }); });
(void)({ const Value t233173 = K2_98115; ({ const Value t233174[] = {add(x_98120, Value(1.2)), add(x_98120, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t233173, NM(675), SITE(145443), t233174, uint32_t(7)); }); });
(void)({ const Value t233175 = K2_98115; ({ const Value t233176[] = {add(x_98120, Value(4.9)), Value(2.6), Value(9.6), add(x_98120, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4392, NM(559), SITE(145444))}; invoke(t233175, NM(146), SITE(145445), t233176, uint32_t(8)); }); });
(void)(x_98120 = add(x_98120, Value(9.0)));
}
}
while (({ Value t233177 = x_98120; less(t233177, add(X_98116, Value(24.0)), 0); })) {
{
Value q2_98126 = ({ const Value t233178 = K2_98115; invoke(t233178, NM(61), SITE(145446), nullptr, uint32_t(0)); });
if (({ Value t233180 = ({ const Value t233179 = K2_98115; invoke(t233179, NM(61), SITE(145447), nullptr, uint32_t(0)); }); less(t233180, Value((0.35 + (0.65 * num(near14_98117)))), 1); })) {
{
(void)(x_98120 = add(x_98120, Value(6.0)));
continue;
}
}
if (less(q2_98126, Value(0.3), 0)) {
{
(void)({ const Value t233181 = K2_98115; ({ const Value t233182[] = {add(x_98120, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t233183 = K2_98115; invoke(t233183, NM(61), SITE(145448), nullptr, uint32_t(0)); }))))), ({ const Value t233184 = K2_98115; ({ const Value t233185[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t233184, NM(1137), SITE(145449), t233185, uint32_t(1)); }); })}; invoke(t233181, NM(1842), SITE(145450), t233182, uint32_t(3)); }); });
(void)({ const Value t233186 = K2_98115; ({ const Value t233187[] = {add(x_98120, Value(0.7)), Value(6.0)}; invoke(t233186, NM(3417), SITE(145451), t233187, uint32_t(2)); }); });
(void)({ const Value t233188 = K2_98115; ({ const Value t233189[] = {add(x_98120, Value(2.0)), Value(6.0)}; invoke(t233188, NM(3417), SITE(145452), t233189, uint32_t(2)); }); });
(void)(x_98120 = add(x_98120, Value(3.6)));
}
} else {
if (less(q2_98126, Value(0.5), 0)) {
{
(void)({ const Value t233190 = K2_98115; ({ const Value t233191[] = {x_98120, Value(8.0), ({ const Value t233192 = K2_98115; ({ const Value t233193[] = {G.CARS3_4395}; invoke(t233192, NM(1137), SITE(145453), t233193, uint32_t(1)); }); }), Value(3.0)}; invoke(t233190, NM(1847), SITE(145454), t233191, uint32_t(4)); }); });
(void)(x_98120 = add(x_98120, Value(6.0)));
}
} else {
if (less(q2_98126, Value(0.68), 0)) {
{
(void)({ const Value t233194 = K2_98115; ({ const Value t233195[] = {x_98120, Value(5.4), ({ const Value t233196 = K2_98115; ({ const Value t233197[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t233196, NM(1137), SITE(145455), t233197, uint32_t(1)); }); })}; invoke(t233194, NM(1839), SITE(145456), t233195, uint32_t(3)); }); });
(void)(x_98120 = add(x_98120, Value(7.0)));
}
} else {
if (less(q2_98126, Value(0.84), 0)) {
{
(void)({ const Value t233198 = K2_98115; ({ const Value t233199[] = {x_98120, Value(9.0), ({ const Value t233200 = K2_98115; ({ const Value t233201[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t233200, NM(1137), SITE(145457), t233201, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t233198, NM(1843), SITE(145458), t233199, uint32_t(5)); }); });
(void)({ const Value t233202 = K2_98115; ({ const Value t233203[] = {x_98120, Value(9.0)}; invoke(t233202, NM(81), SITE(145459), t233203, uint32_t(2)); }); });
(void)({ const Value t233204 = K2_98115; ({ const Value t233205[] = {add(x_98120, Value(0.4)), add(x_98120, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t233204, NM(488), SITE(145460), t233205, uint32_t(7)); }); });
(void)(x_98120 = add(x_98120, Value(6.0)));
}
} else {
{
(void)({ const Value t233206 = K2_98115; ({ const Value t233207[] = {x_98120, Value(6.0), Value(3.4), ({ const Value t233208 = K2_98115; ({ const Value t233209[] = {G.TENTS_4393}; invoke(t233208, NM(1137), SITE(145461), t233209, uint32_t(1)); }); })}; invoke(t233206, NM(1844), SITE(145462), t233207, uint32_t(4)); }); });
(void)({ const Value t233210 = K2_98115; ({ const Value t233211[] = {add(x_98120, Value(0.8)), Value(7.0)}; invoke(t233210, NM(3417), SITE(145463), t233211, uint32_t(2)); }); });
(void)({ const Value t233212 = K2_98115; ({ const Value t233213[] = {add(x_98120, Value(1.9)), Value(7.0)}; invoke(t233212, NM(3417), SITE(145464), t233213, uint32_t(2)); }); });
(void)(x_98120 = add(x_98120, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_98127 = 0.0;
for (; (i_98127 < 2.0); (i_98127 = (i_98127 + 1.0))) {
if (less(({ const Value t233215 = K2_98115; invoke(t233215, NM(61), SITE(145465), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t233216 = K2_98115; ({ const Value t233217[] = {({ Value t233219 = add(X_98116, Value(4.0)); add(t233219, Value((22.0 * num(({ const Value t233218 = K2_98115; invoke(t233218, NM(61), SITE(145466), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t233220 = K2_98115; invoke(t233220, NM(61), SITE(145467), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t233221 = K2_98115; invoke(t233221, NM(61), SITE(145468), nullptr, uint32_t(0)); })))))}; invoke(t233216, NM(3421), SITE(145469), t233217, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_98119), 2.0) == 0.0)) {
(void)({ const Value t233222 = K2_98115; ({ const Value t233223[] = {Value((num(X_98116) - 2.5)), Value(1.4), Value(9.0)}; invoke(t233222, NM(720), SITE(145470), t233223, uint32_t(3)); }); });
}
return undefined;
}
// see3 135986
Value f16481(Value q2_98505, Box* see3_98500, Box* W9_98499) { 
if (truthy(get(q2_98505, NM(51), SITE(146096)))) {
return ({ const Value t234303 = get(q2_98505, NM(51), SITE(146097)); ({ const Value t234304[] = {see3_98500->v}; invoke(t234303, NM(21), SITE(146098), t234304, uint32_t(1)); }); });
}
for (Walk t234305(q2_98505); t234305.next();) { Value p_98506 = t234305.now();
(void)(W9_98499->v = Value(({ Value t234306 = W9_98499->v; double t234307 = (std::fabs(num(element(p_98506, 0.0))) * 2.2); Jmax(Jmax(num(t234306), t234307), (num(element(p_98506, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w16481(const Call& c) { (void)c; Box* see3_98500 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_98499 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f16481(c[0], see3_98500, W9_98499)); }
// hoop 136438
Value f16570(double s2_98939, double wide4_98940, double d_98941, Value q2_98942, Value side8_98943, double kind3_98944, Value F6_98871, double N8_98884, Value L5_98870, Value pt_98872, Value A3_98882) { if (missing(kind3_98944)) kind3_98944 = 18.0; 
Value f3_98945 = ({ const Value t235039[] = {Value(s2_98939)}; call(F6_98871, undefined, t235039, uint32_t(1)); }); Value g_98946 = ({ const Value t235040[] = {Value((s2_98939 + wide4_98940))}; call(F6_98871, undefined, t235040, uint32_t(1)); }); Value h4_98947 = add(get(f3_98945, NM(770), SITE(146630)), Value(1.4));
{ double j_98948 = 0.0;
for (; (j_98948 < N8_98884); (j_98948 = (j_98948 + 1.0))) {
{
double u_98949 = (j_98948 / N8_98884); double v_98950 = ((j_98948 + 1.0) / N8_98884);
(void)({ const Value t235042 = L5_98870; ({ const Value t235043[] = {f16551(f3_98945, Value(u_98949), Value(d_98941), pt_98872, A3_98882), f16551(g_98946, Value(u_98949), Value(d_98941), pt_98872, A3_98882), f16551(g_98946, Value(v_98950), Value(d_98941), pt_98872, A3_98882), f16551(f3_98945, Value(v_98950), Value(d_98941), pt_98872, A3_98882), q2_98942, Value(kind3_98944)}; invoke(t235042, NM(767), SITE(146631), t235043, uint32_t(6)); }); });
if (truthy(side8_98943)) {
(void)({ const Value t235044 = L5_98870; ({ const Value t235045[] = {f16551(f3_98945, Value(u_98949), Value(0.0), pt_98872, A3_98882), f16551(f3_98945, Value(u_98949), Value(d_98941), pt_98872, A3_98882), f16551(f3_98945, Value(v_98950), Value(d_98941), pt_98872, A3_98882), f16551(f3_98945, Value(v_98950), Value(0.0), pt_98872, A3_98882), side8_98943, Value(kind3_98944)}; invoke(t235044, NM(767), SITE(146632), t235045, uint32_t(6)); }); });
}
}
} }
for (Walk t235046(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98947, Value((-1.0))})})); t235046.next();) { const Value t235047 = listOf(t235046.now()); Value o_98951 = element(t235047, 0.0); Value i_98952 = element(t235047, 1.0);
{
(void)({ const Value t235048 = L5_98870; ({ const Value t235049[] = {({ const Value t235050[] = {f3_98945, add(o_98951, Value((num(i_98952) * d_98941))), Value(0.2)}; call(pt_98872, undefined, t235050, uint32_t(3)); }), ({ const Value t235051[] = {g_98946, add(o_98951, Value((num(i_98952) * d_98941))), Value(0.2)}; call(pt_98872, undefined, t235051, uint32_t(3)); }), ({ const Value t235052[] = {g_98946, add(o_98951, Value((num(i_98952) * d_98941))), Value(3.2)}; call(pt_98872, undefined, t235052, uint32_t(3)); }), ({ const Value t235053[] = {f3_98945, add(o_98951, Value((num(i_98952) * d_98941))), Value(3.2)}; call(pt_98872, undefined, t235053, uint32_t(3)); }), q2_98942, Value(kind3_98944)}; invoke(t235048, NM(767), SITE(146633), t235049, uint32_t(6)); }); });
if (truthy(side8_98943)) {
(void)({ const Value t235054 = L5_98870; ({ const Value t235055[] = {({ const Value t235056[] = {f3_98945, o_98951, Value(0.2)}; call(pt_98872, undefined, t235056, uint32_t(3)); }), ({ const Value t235057[] = {f3_98945, add(o_98951, Value((num(i_98952) * d_98941))), Value(0.2)}; call(pt_98872, undefined, t235057, uint32_t(3)); }), ({ const Value t235058[] = {f3_98945, add(o_98951, Value((num(i_98952) * d_98941))), Value(3.2)}; call(pt_98872, undefined, t235058, uint32_t(3)); }), ({ const Value t235059[] = {f3_98945, o_98951, Value(3.2)}; call(pt_98872, undefined, t235059, uint32_t(3)); }), side8_98943, Value(kind3_98944)}; invoke(t235054, NM(767), SITE(146634), t235055, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 136684
Value w16618(const Call& c) { (void)c;     Value z_99286 = c[0]; Value i_99287 = c[1]; 
return listed({add(z_99286, Value(24.0)), ((Jmod(num(i_99287), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_99287), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// add11 136702
Value f16625(Value p_99309, Value q2_99310, double k2_99311) { 
return listed({({ Value t235621 = element(p_99309, 0.0); add(t235621, Value((num(element(q2_99310, 0.0)) * k2_99311))); }), ({ Value t235622 = element(p_99309, 1.0); add(t235622, Value((num(element(q2_99310, 1.0)) * k2_99311))); }), ({ Value t235623 = element(p_99309, 2.0); add(t235623, Value((num(element(q2_99310, 2.0)) * k2_99311))); })});
}
// o 136839
Value w16660(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99494 = c.fn->held_()[0]; const Value z_99496 = c.fn->held_()[1];  Value f3_99510 = c[0]; 
return ({ const Value t235860 = self; ({ const Value t235861[] = {get(Q6_99494, NM(271), SITE(147049)), f3_99510, z_99496}; invoke(t235860, NM(651), SITE(147050), t235861, uint32_t(3)); }); });
}
// function 136856
Value w16671(const Call& c) { (void)c;   const Value h4_99528 = c.fn->held_()[0];  Value s2_99543 = c[0]; 
return Value((less(s2_99543, add(get(h4_99528, NM(60), SITE(147073)), Value(18.0)), 1) && less(s2_99543, Value((num(get(h4_99528, NM(129), SITE(147074))) - 18.0)), 0)));
}
// function 136900
Value w16697(const Call& c) { (void)c;   const Value o_99616 = c.fn->held_()[0];  Value f3_99619 = c[0]; 
return add(({ const Value t235962[] = {f3_99619}; call(o_99616, undefined, t235962, uint32_t(1)); }), Value(0.8));
}
// hips 137950
Value w16812(const Call& c) { (void)c;     Value r4_100195 = c[0]; Value right3_100196 = c[1]; 
return Value(({ Value t236840 = (truthy(right3_100196) ? get(r4_100195, NM(1865), SITE(147917)) : get(r4_100195, NM(799), SITE(147918))); less(t236840, Value(Jmin((0.34 * num(get(r4_100195, NM(140), SITE(147919)))), 1.7)), 1); }));
}
// clamp14 139099
Value w16861(const Call& c) { (void)c;     Value x_100274 = c[0]; Value t236976 = c[1]; if (t236976.undef()) t236976 = Value(0.0); Value a2_100275 = t236976; Value t236977 = c[2]; if (t236977.undef()) t236977 = Value(1.0); Value b_100276 = t236977; 
return (less(x_100274, a2_100275, 0) ? a2_100275 : (less(x_100274, b_100276, 1) ? b_100276 : x_100274));
}
// travel 139151
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100298 = c[0]; Value u_100299 = c[1]; 
if (less(u_100299, get(c2_100298, NM(807), SITE(148032)), 0)) {
{
double s2_100300 = std::sin((((num(u_100299) / num(get(c2_100298, NM(807), SITE(148033)))) * M_PI) / 2.0));
(void)({ const double t236993 = (num(get(c2_100298, NM(292), SITE(148034))) * s2_100300); set(c2_100298, NM(482), Value(t236993), SITE(148035)); t236993; });
(void)({ const double t236994 = (num(get(c2_100298, NM(1991), SITE(148036))) * s2_100300); set(c2_100298, NM(116), Value(t236994), SITE(148037)); t236994; });
(void)({ const double t236995 = (num(get(c2_100298, NM(2981), SITE(148038))) * s2_100300); set(c2_100298, NM(127), Value(t236995), SITE(148039)); t236995; });
}
} else {
{
double w_100301 = (num(u_100299) - num(get(c2_100298, NM(807), SITE(148040)))); double tb_100302 = std::sqrt(({ double t236996 = (2.0 * num(get(c2_100298, NM(158), SITE(148041)))); (t236996 / (0.55 * G.G14_4572)); })); double q2_100303 = Jmin(w_100301, tb_100302);
(void)({ const double t236997 = (num(get(c2_100298, NM(1991), SITE(148042))) * 0.93); set(c2_100298, NM(116), Value(t236997), SITE(148043)); t236997; });
(void)({ const Value t236999 = ({ const Value t236998[] = {get(c2_100298, NM(2981), SITE(148044)), get(c2_100298, NM(1132), SITE(148045)), Value((1.0 - std::exp(((-w_100301) * 5.0))))}; call(G.mix10_4574, undefined, t236998, uint32_t(3)); }); set(c2_100298, NM(127), t236999, SITE(148046)); t236999; });
(void)({ const double t237001 = ({ Value t237000 = get(c2_100298, NM(292), SITE(148047)); (num(t237000) - ((0.55 * G.G14_4572) * ((tb_100302 * q2_100303) - ((q2_100303 * q2_100303) / 2.0)))); }); set(c2_100298, NM(482), Value(t237001), SITE(148048)); t237001; });
}
}
return c2_100298;
}
// asia 140861
Value w16915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100505 = c[0]; Value n3_100506 = c[1]; Value l_100507 = restArgs(c, 2); 
return ({ Arr* t237584 = array(2); t237584->push(K2_100505); spread(t237584, l_100507); const Value t237584r = call(G.skyline3_7762, undefined, t237584->a, uint32_t(t237584->n)); keep(t237584); t237584r; });
}
// levelOf 140950
Value w16924(const Call& c) { (void)c;     Value sc_100522 = c[0]; Value X_100523 = c[1]; 
const Value t237600 = listOf(({ const Value t237598 = get(sc_100522, NM(4), SITE(148442)); ({ const Value t237599[] = {X_100523}; invoke(t237598, NM(658), SITE(148443), t237599, uint32_t(1)); }); })); Value a2_100524 = element(t237600, 0.0); Value b_100525 = element(t237600, 1.0); Value R6_100526 = get(get(sc_100522, NM(104), SITE(148444)), NM(619), SITE(148445));
return ({ Value t237611 = ({ const Value t237608 = ({ const Value t237607 = ({ Value t237602; t237602 = ({ const Value t237603 = get(element(R6_100526, a2_100524), NM(676), SITE(148446)); if (t237603.none()) goto L237601; get(t237603, NM(677), SITE(148447)); }); L237601: t237602; }); truthy(t237607) ? t237607 : ({ Value t237605; t237605 = ({ const Value t237606 = get(element(R6_100526, b_100525), NM(676), SITE(148448)); if (t237606.none()) goto L237604; get(t237606, NM(677), SITE(148449)); }); L237604: t237605; }); }); truthy(t237608) ? t237608 : Value(0.0); }); add(t237611, Value(Jmax(0.0, (num(({ const Value t237609 = get(sc_100522, NM(4), SITE(148450)); ({ const Value t237610[] = {X_100523}; invoke(t237609, NM(42), SITE(148451), t237610, uint32_t(1)); }); })) - 5.5)))); });
}
// function 141845
Value w17041(const Call& c) { (void)c;     Value g_101178 = c[0]; 
return Value(less(get(g_101178, NM(522), SITE(149842)), Value(420.0), 2));
}
// U3 142021
Value f17063(Value q2_101321) { 
return listed({element(get(q2_101321, NM(124), SITE(150013)), 0.0), add(element(get(q2_101321, NM(124), SITE(150014)), 1.0), Value(0.7)), element(get(q2_101321, NM(124), SITE(150015)), 2.0)});
}
// pt 143209
Value w17253(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_102380 = c.fn->held_()[0];  Value X_102402 = c[0]; Value o_102403 = c[1]; Value h4_102404 = c[2]; 
Value p_102405 = ({ const Value t241594 = self; ({ const Value t241595[] = {X_102402, out10_102380}; invoke(t241594, NM(178), SITE(152205), t241595, uint32_t(2)); }); }); Value l_102406 = ({ const Value t241596[] = {p_102405, o_102403}; call(G.lay3_4171, undefined, t241596, uint32_t(2)); });
return listed({({ Value t241597 = get(p_102405, NM(7), SITE(152206)); add(t241597, element(l_102406, 0.0)); }), Value((num(h4_102404) - num(get(out10_102380, NM(8), SITE(152207))))), ({ Value t241598 = get(p_102405, NM(522), SITE(152208)); add(t241598, element(l_102406, 1.0)); })});
}
// quad2 143248
Value f17263(Value L5_102459, Value a2_102460, Value b_102461, Value y02_102462, Value y12_102463, double ua_102464, double ub_102465, Value c2_102434) { 
double va_102466 = ({ double t241689 = (num(get(c2_102434, NM(369), SITE(152271))) - num(y02_102462)); (t241689 / ({ Value t241688 = get(c2_102434, NM(369), SITE(152272)); (num(t241688) - num(get(c2_102434, NM(368), SITE(152273)))); })); }); double vb_102467 = ({ double t241691 = (num(get(c2_102434, NM(369), SITE(152274))) - num(y12_102463)); (t241691 / ({ Value t241690 = get(c2_102434, NM(369), SITE(152275)); (num(t241690) - num(get(c2_102434, NM(368), SITE(152276)))); })); });
(void)({ const Value t241692 = L5_102459; ({ const Value t241693[] = {element(a2_102460, 0.0), add(element(a2_102460, 2.0), y02_102462), element(a2_102460, 1.0), Value(ua_102464), Value(va_102466), element(b_102461, 0.0), add(element(b_102461, 2.0), y02_102462), element(b_102461, 1.0), Value(ub_102465), Value(va_102466), element(b_102461, 0.0), add(element(b_102461, 2.0), y12_102463), element(b_102461, 1.0), Value(ub_102465), Value(vb_102467), element(a2_102460, 0.0), add(element(a2_102460, 2.0), y02_102462), element(a2_102460, 1.0), Value(ua_102464), Value(va_102466), element(b_102461, 0.0), add(element(b_102461, 2.0), y12_102463), element(b_102461, 1.0), Value(ub_102465), Value(vb_102467), element(a2_102460, 0.0), add(element(a2_102460, 2.0), y12_102463), element(a2_102460, 1.0), Value(ua_102464), Value(vb_102467)}; invoke(t241692, NM(2), SITE(152277), t241693, uint32_t(30)); }); });
return undefined;
}
// great2 143509
Value w17292(const Call& c) { (void)c;     Value e_102692 = c[0]; 
return Value((equal(get(e_102692, NM(83), SITE(152697)), TX(1800)) || equal(get(e_102692, NM(83), SITE(152698)), TX(1804))));
}
// g 144008
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102914 = c[0]; Value y02_102915 = c[1]; Value y12_102916 = c[2]; Value stops2_102917 = c[3]; 
if (truthy(({ const Value t242862 = get(self, NM(775), SITE(153468)); !truthy(t242862) ? t242862 : ({ const Value t242860 = stops2_102917; ({ const Value t242861[] = {Value(function(w17340, "", 1, {}, 2))}; invoke(t242860, NM(73), SITE(153469), t242861, uint32_t(1)); }); }); }))) {
(void)({ const Value t242864 = element(({ const Value t242863[] = {d_102914}; call(G.path3_4750, undefined, t242863, uint32_t(1)); }), 0.0); set(self, NM(284), t242864, SITE(153470)); t242864; });
}
(void)({ const Value t242865 = self; ({ const Value t242866[] = {element(({ const Value t242867[] = {d_102914}; call(G.path3_4750, undefined, t242867, uint32_t(1)); }), 0.0), ({ const Value t242868 = get(self, NM(186), SITE(153471)); ({ const Value t242869[] = {Value(0.0), y02_102915, Value(0.0), y12_102916}; invoke(t242868, NM(301), SITE(153472), t242869, uint32_t(4)); }); }), stops2_102917}; invoke(t242865, NM(3564), SITE(153473), t242866, uint32_t(3)); }); });
if (truthy(({ const Value t242870 = get(get(self, NM(171), SITE(153474)), NM(426), SITE(153475)); !truthy(t242870) ? t242870 : Value(!truthy(get(self, NM(775), SITE(153476)))); }))) {
(void)({ const Value t242871 = self; ({ const Value t242872[] = {d_102914, y02_102915, y12_102916, element(stops2_102917, 0.0)}; invoke(t242871, NM(1507), SITE(153477), t242872, uint32_t(4)); }); });
}
return undefined;
}
// rear 144030
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102934 = c[0]; Value lo_102935 = c[1]; Value hi_102936 = c[2]; Value both2_102937 = c[3]; 
if (truthy(({ const Value t242897 = both2_102937; !truthy(t242897) ? t242897 : get(get(self, NM(171), SITE(153501)), NM(2517), SITE(153502)); }))) {
{
const Value t242899 = listOf(({ const Value t242898[] = {d_102934}; call(G.span6_4757, undefined, t242898, uint32_t(1)); })); Value x02_102942 = element(t242899, 0.0); Value x12_102943 = element(t242899, 1.0);
for (Walk t242900(listed({Value(1.0), Value((-1.0))})); t242900.next();) { Value s2_102944 = t242900.now();
(void)({ const Value t242901 = get(get(self, NM(171), SITE(153503)), NM(2517), SITE(153504)); ({ const Value t242902[] = {made(SHAPE(2365), {(less(s2_102944, Value(0.0), 1) ? d_102934 : null), d_102934, Value(((num(s2_102944) * num(add(x02_102942, x12_102943))) / 2.0)), add(lo_102935, Value(((num(hi_102936) - num(lo_102935)) * 0.45))), Value((num(x12_102943) - num(x02_102942))), s2_102944, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(153505)), NM(1070), SITE(153506))))})}; invoke(t242901, NM(2), SITE(153507), t242902, uint32_t(1)); }); });
}
}
}
Value B14_102938 = get(get(self, NM(171), SITE(153508)), NM(1507), SITE(153509)); Value p_102939 = ({ Value t242904 = ({ const Value t242903[] = {d_102934}; call(G.path3_4750, undefined, t242903, uint32_t(1)); }); element(t242904, (truthy(both2_102937) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242905 = !truthy(B14_102938); t242905 ? Value(t242905) : get(B14_102938, NM(638), SITE(153510)); }))) {
{
(void)({ const Value t242906 = self; ({ const Value t242907[] = {p_102939, ({ const Value t242908 = get(self, NM(186), SITE(153511)); ({ const Value t242909[] = {Value(0.0), lo_102935, Value(0.0), hi_102936}; invoke(t242908, NM(301), SITE(153512), t242909, uint32_t(4)); }); }), (truthy(B14_102938) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242906, NM(3564), SITE(153513), t242907, uint32_t(3)); }); });
return undefined;
}
}
Value g_102941 = ({ const Value t242910 = get(self, NM(186), SITE(153514)); ({ const Value t242911[] = {Value(0.0), lo_102935, Value(0.0), hi_102936}; invoke(t242910, NM(301), SITE(153515), t242911, uint32_t(4)); }); });
for (Walk t242912(listed({listed({Value(0.0), ({ const Value t242914 = get(B14_102938, NM(104), SITE(153516)); ({ const Value t242915[] = {Value(function(w17347, "", 1, {}, 2))}; invoke(t242914, NM(16), SITE(153517), t242915, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102938, NM(104), SITE(153518))}), listed({Value(0.44), ({ const Value t242916 = get(B14_102938, NM(104), SITE(153519)); ({ const Value t242917[] = {Value(function(w17348, "", 2, {B14_102938}, 2))}; invoke(t242916, NM(16), SITE(153520), t242917, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102938, NM(506), SITE(153521))}), listed({Value(1.0), get(B14_102938, NM(544), SITE(153522))})})); t242912.next();) { const Value t242913 = listOf(t242912.now()); Value t_102950 = element(t242913, 0.0); Value c2_102951 = element(t242913, 1.0);
(void)({ const Value t242918 = g_102941; ({ const Value t242919[] = {t_102950, f17345(c2_102951)}; invoke(t242918, NM(45), SITE(153523), t242919, uint32_t(2)); }); });
}
(void)({ const Value t242920 = g_102941; set(get(self, NM(186), SITE(153524)), NM(27), t242920, SITE(153525)); t242920; });
(void)({ const Value t242921 = get(self, NM(186), SITE(153526)); ({ const Value t242922[] = {p_102939}; invoke(t242921, NM(204), SITE(153527), t242922, uint32_t(1)); }); });
return undefined;
}
// stand7 145369
Value w17371(const Call& c) { (void)c;     Value h4_103029 = c[0]; Value low9_103030 = c[1]; 
Value y02_103031 = element(get(h4_103029, NM(663), SITE(153620)), 0.0); Value F6_103032 = ({ Value t243078 = get(h4_103029, NM(663), SITE(153621)); element(t243078, ({ double t243077 = (num(lengthOf(get(h4_103029, NM(663), SITE(153622)), SITE(153623))) - 1.0); Jmin(t243077, Jmax(0.0, Jround((num(get(h4_103029, NM(191), SITE(153624))) * 20.0)))); })); });
Value b_103034 = get(h4_103029, NM(158), SITE(153625)); Value a2_103035 = Value(0.3);
{ double i_103040 = 0.0;
for (; (i_103040 < 9.0); (i_103040 = (i_103040 + 1.0))) {
{
(void)(a2_103035 = ({ double t243082 = ({ double t243080 = Jmin(Jmax(0.15, f17372(0.37, b_103034, h4_103029, y02_103031)), 0.34); double t243081 = f17372(0.13, b_103034, h4_103029, y02_103031); Jmax(Jmax(t243080, t243081), ((0.15 * num(low9_103030)) + 0.02)); }); add(Value(t243082), get(h4_103029, NM(145), SITE(153626))); }));
(void)(b_103034 = Value(({ Value t243084 = get(h4_103029, NM(158), SITE(153627)); Jmin(num(t243084), (({ double t243083 = ((num(add(a2_103035, y02_103031)) - num(F6_103032)) / num(low9_103030)); (t243083 - num(get(h4_103029, NM(191), SITE(153628)))); }) - 0.05)); })));
}
} }
return listed({({ Value t243085 = get(h4_103029, NM(522), SITE(153629)); add(t243085, b_103034); }), add(y02_103031, a2_103035)});
}
// M42 147556
Value w17613(const Call& c) { (void)c;      
return ({ const Value t245787[] = {Value(16.0)}; construct(global(NM(205), SITE(155936)), t245787, uint32_t(1)); });
}
// shows2 148107
Value w17643(const Call& c) { (void)c;     Value q2_104367 = c[0]; Value A3_104368 = c[1]; 
Value o_104369 = get(q2_104367, NM(171), SITE(156277)); Value e_104370 = get(A3_104368, NM(287), SITE(156278)); Value a2_104371 = get(q2_104367, NM(60), SITE(156279)); double back6_104372 = ({ double t246211 = (({ Value t246209 = element(e_104370, 0.0); (num(t246209) - num(get(q2_104367, NM(7), SITE(156280)))); }) * (-std::sin(num(a2_104371)))); (t246211 + (({ Value t246210 = element(e_104370, 2.0); (num(t246210) - num(get(q2_104367, NM(522), SITE(156281)))); }) * std::cos(num(a2_104371)))); });
return Value(((back6_104372 > (((-num(get(get(q2_104367, NM(124), SITE(156282)), NM(85), SITE(156283)))) / 2.0) - 0.5)) && (!truthy(o_104369) || ({ Value t246219 = get(q2_104367, NM(126), SITE(156284)); equal(t246219, Value((num(({ const Value t246218 = ({ Value t246213; t246213 = ({ const Value t246217 = ({ const Value t246216 = ({ const Value t246214 = get(get(A3_104368, NM(173), SITE(156285)), NM(1516), SITE(156286)); ({ const Value t246215[] = {element(get(o_104369, NM(3624), SITE(156287)), 0.0)}; invoke(t246214, NM(75), SITE(156288), t246215, uint32_t(1)); }); }); if (t246216.none()) goto L246212; get(t246216, NM(815), SITE(156289)); }); if (t246217.none()) goto L246212; lengthOf(t246217, SITE(156290)); }); L246212: t246213; }); truthy(t246218) ? t246218 : Value(1.0); })) - 1.0))); }))));
}
// function 148264
Value w17655(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104457 = c.fn->held_()[0]; const bool still13_104456 = truthy(c.fn->held_()[1]); const Value o_104451 = c.fn->held_()[2]; const Value t_104420 = c.fn->held_()[3]; const Value i_104450 = c.fn->held_()[4]; const Value l_104421 = c.fn->held_()[5]; const Value s2_104417 = c.fn->held_()[6]; const Value H7_104424 = c.fn->held_()[7]; const Value lie2_104458 = c.fn->held_()[8]; const Value w_104419 = c.fn->held_()[9];  Value p_104460 = c[0]; Value n3_104461 = c[1]; 
Value q2_104462 = ({ const Value t246672 = element(st6_104457, n3_104461); truthy(t246672) ? t246672 : element(st6_104457, 0.0); }); Value X_104463 = (still13_104456 ? get(o_104451, NM(103), SITE(156716)) : ({ Value t246673 = get(q2_104462, NM(481), SITE(156717)); add(t246673, (truthy(get(o_104451, NM(1518), SITE(156719))) ? Value(0.0) : get(p_104460, NM(58), SITE(156718)))); })); Value at19_104464 = ({ const Value t246674 = t_104420; ({ const Value t246675[] = {X_104463, Value(object())}; invoke(t246674, NM(81), SITE(156720), t246675, uint32_t(2)); }); }); Value y_104465 = (still13_104456 ? get(o_104451, NM(442), SITE(156721)) : ({ const Value t246676[] = {Value((num(X_104463) - num(get(i_104450, NM(103), SITE(156722))))), get(o_104451, NM(442), SITE(156723))}; call(G.lat_1751, undefined, t246676, uint32_t(2)); }));
(void)({ const Value t246677 = l_104421; ({ const Value t246678[] = {made(SHAPE(2410), {o_104451, p_104460, n3_104461, Value((num(X_104463) - num(s2_104417))), ({ Value t246679 = get(at19_104464, NM(7), SITE(156724)); add(t246679, Value((std::cos(num(get(at19_104464, NM(60), SITE(156725)))) * num(y_104465)))); }), (still13_104456 ? f17649(get(o_104451, NM(103), SITE(156726)), w_104419) : ({ Value t246681 = get(q2_104462, NM(140), SITE(156727)); add(t246681, Value(({ double t246680 = (num(X_104463) - num(get(q2_104462, NM(481), SITE(156728)))); (t246680 * std::tan(num(get(q2_104462, NM(60), SITE(156729))))); }))); })), ({ Value t246682 = get(at19_104464, NM(522), SITE(156730)); add(t246682, Value((std::sin(num(get(at19_104464, NM(60), SITE(156731)))) * num(y_104465)))); }), ({ Value t246684 = add(get(at19_104464, NM(60), SITE(156732)), lie2_104458); add(t246684, ({ const Value t246683 = get(o_104451, NM(857), SITE(156733)); truthy(t246683) ? t246683 : Value(0.0); })); }), (still13_104456 ? Value(0.0) : get(q2_104462, NM(60), SITE(156734))), Value(0.0)})}; invoke(t246677, NM(2), SITE(156735), t246678, uint32_t(1)); }); });
return undefined;
}
// r 148288
Value w17658(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104479 = c.fn->held_()[0]; const Value v_104483 = c.fn->held_()[1];  Value n3_104485 = c[0]; 
return ({ const Value t246717[] = {get(w_104479, NM(516), SITE(156771)), add(Value(964.0), n3_104485), get(v_104483, NM(532), SITE(156772))}; call(G.hash_268, undefined, t246717, uint32_t(3)); });
}
// of4 150014
Value f17817(Value q2_105436, Value e_105420) { Globals& G = *now_; 
Value f3_105437 = f17814(q2_105436); Value M7_105438 = ({ const Value t249370[] = {get(q2_105436, NM(60), SITE(159151)), get(q2_105436, NM(380), SITE(159152)), get(q2_105436, NM(374), SITE(159153))}; call(G.turnOf3_4768, undefined, t249370, uint32_t(3)); });
return listed({listed({Value(({ double t249375 = ({ double t249374 = ({ Value t249372 = get(q2_105436, NM(7), SITE(159154)); (num(t249372) - ({ Value t249371 = element(M7_105438, 8.0); (num(t249371) * num(get(f3_105437, NM(522), SITE(159155)))); })); }); (t249374 + ({ Value t249373 = element(M7_105438, 4.0); (num(t249373) * num(get(f3_105437, NM(8), SITE(159156)))); })); }); (t249375 - num(element(e_105420, 0.0))); })), Value(({ double t249380 = ({ double t249379 = ({ Value t249377 = get(q2_105436, NM(8), SITE(159157)); (num(t249377) - ({ Value t249376 = element(M7_105438, 9.0); (num(t249376) * num(get(f3_105437, NM(522), SITE(159158)))); })); }); (t249379 + ({ Value t249378 = element(M7_105438, 5.0); (num(t249378) * num(get(f3_105437, NM(8), SITE(159159)))); })); }); (t249380 - num(element(e_105420, 1.0))); })), Value(({ double t249385 = ({ double t249384 = ({ Value t249382 = get(q2_105436, NM(522), SITE(159160)); (num(t249382) - ({ Value t249381 = element(M7_105438, 10.0); (num(t249381) * num(get(f3_105437, NM(522), SITE(159161)))); })); }); (t249384 + ({ Value t249383 = element(M7_105438, 6.0); (num(t249383) * num(get(f3_105437, NM(8), SITE(159162)))); })); }); (t249385 - num(element(e_105420, 2.0))); })), get(f3_105437, NM(7), SITE(159163))}), listed({Value(std::sin(num(get(q2_105436, NM(60), SITE(159164))))), Value((-num(element(M7_105438, 9.0)))), Value((-std::cos(num(get(q2_105436, NM(60), SITE(159165))))))})});
}
// squat 150268
Value w17847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// P15 151189
Value f17921(Value A3_106192, double r4_106193, Value a2_106194, Value o_106195, Value p_106151) { 
(void)({ const Value t251085 = p_106151; ({ const Value t251086[] = {Value(({ Value t251087 = add(get(A3_106192, NM(125), SITE(160648)), Value((std::cos(num(a2_106194)) * r4_106193))); (num(t251087) - (std::sin(num(a2_106194)) * num(o_106195))); })), ({ Value t251088 = add(get(A3_106192, NM(4), SITE(160649)), Value((std::sin(num(a2_106194)) * r4_106193))); add(t251088, Value((std::cos(num(a2_106194)) * num(o_106195)))); })}; invoke(t251085, NM(428), SITE(160650), t251086, uint32_t(2)); }); });
return listed({get(p_106151, NM(481), SITE(160651)), get(p_106151, NM(485), SITE(160652))});
}
// smooth2 151696
Value w17955(const Call& c) { (void)c;     Value T6_106358 = c[0]; Value i_106359 = c[1]; Value f3_106360 = c[2]; 
double n3_106361 = (num(lengthOf(T6_106358, SITE(160833))) - 1.0); Value b_106362 = element(T6_106358, i_106359); Value c2_106363 = element(T6_106358, Jmin(n3_106361, num(add(i_106359, Value(1.0))))); Value a2_106364 = (truthy(i_106359) ? element(T6_106358, (num(i_106359) - 1.0)) : b_106362); Value d_106365 = element(T6_106358, Jmin(n3_106361, num(add(i_106359, Value(2.0)))));
return add(b_106362, Value(({ double t251311 = (0.5 * num(f3_106360)); (t251311 * ({ double t251310 = (num(c2_106363) - num(a2_106364)); (t251310 + (num(f3_106360) * ({ double t251309 = (({ double t251308 = ({ double t251307 = (2.0 * num(a2_106364)); (t251307 - (5.0 * num(b_106362))); }); (t251308 + (4.0 * num(c2_106363))); }) - num(d_106365)); (t251309 + (num(f3_106360) * (num(add(Value((3.0 * (num(b_106362) - num(c2_106363)))), d_106365)) - num(a2_106364)))); }))); })); })));
}
// call2 152416
Value w18003(const Call& c) { (void)c;     Value f3_106532 = c[0]; 
return made(SHAPE(2458), {TX(1187), f3_106532});
}
// seam 153809
Value w18089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_107214 = ({ const Value t254109 = get(self, NM(1232), SITE(163111)); truthy(t254109) ? t254109 : G.FILL2_5035; }); double l_107215 = (equal(element(c2_107214, 0.0), TX(1791)) ? (({ double t254120 = ({ double t254116 = (num(({ const Value t254110[] = {({ const Value t254111 = c2_107214; ({ const Value t254112[] = {Value(1.0), Value(3.0)}; invoke(t254111, NM(74), SITE(163113), t254112, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163112)), undefined, t254110, uint32_t(2)); })) * 0.3); (t254116 + (num(({ const Value t254113[] = {({ const Value t254114 = c2_107214; ({ const Value t254115[] = {Value(3.0), Value(5.0)}; invoke(t254114, NM(74), SITE(163115), t254115, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163114)), undefined, t254113, uint32_t(2)); })) * 0.59)); }); (t254120 + (num(({ const Value t254117[] = {({ const Value t254118 = c2_107214; ({ const Value t254119[] = {Value(5.0), Value(7.0)}; invoke(t254118, NM(74), SITE(163117), t254119, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163116)), undefined, t254117, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_107215 < 0.15) ? TX(14061) : TX(2784));
}
// function 156116
Value w18269(const Call& c) { (void)c;     Value c2_108406 = c[0]; 
return Value(equal(get(get(c2_108406, NM(1274), SITE(166468)), NM(3886), SITE(166469)), Value(4.0)));
}
// set 156161
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value k_108431 = c[0]; Value v_108432 = c[1]; 
return ({ const Value t257685[] = {add(({ const Value t257686[] = {get(G.D8_5169, NM(219), SITE(166504))}; call(G.pre_5165, undefined, t257686, uint32_t(1)); }), k_108431), v_108432}; call(G.write_5163, undefined, t257685, uint32_t(2)); });
}
// paved2 156671
Value w18367(const Call& c) { (void)c;     Value t258371 = c[0]; if (t258371.undef()) t258371 = Value(object()); Value o_108619 = t258371; 
return ({ Obj* t258372 = object(9); t258372->put(NM(176), Value(0.0)); t258372->put(NM(520), Value(0.0)); t258372->put(NM(3920), Value((-1.0))); t258372->put(NM(2021), Value(1000000000.0)); t258372->put(NM(183), Value(1.0)); t258372->put(NM(2020), Value(0.0)); t258372->put(NM(647), Value(1.0)); t258372->put(NM(221), TX(2)); copyInto(t258372, o_108619); Value{t258372}; });
}
// watch 157370
Value w18415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108769 = c[0]; Value c2_108770 = c[1]; 
bool busy3_108771 = (!truthy(get(get(self, NM(153), SITE(167572)), NM(1580), SITE(167573))) && less(get(get(self, NM(153), SITE(167574)), NM(2349), SITE(167575)), Value(1000.0), 0));
Value go4_108772 = ((!equal(get(self, NM(3922), SITE(167577)), null) && less(c2_108770, get(self, NM(3922), SITE(167578)), 1)) ? get(self, NM(3922), SITE(167576)) : null);
for (Walk t258772(({ const Value t258773 = get(H7_108769, NM(200), SITE(167579)); invoke(t258773, NM(74), SITE(167580), nullptr, uint32_t(0)); })); t258772.next();) { Value b_108773 = t258772.now();
{
double at19_108774 = ({ Value t258775 = get(b_108773, NM(3935), SITE(167581)); Value t258776 = get(self, NM(3077), SITE(167582)); Jmax(Jmax(num(t258775), num(t258776)), num(({ const Value t258774 = go4_108772; !t258774.none() ? t258774 : Value(0.0); }))); });
if ((({ double t258777 = (num(c2_108770) - at19_108774); (t258777 > ((equal(go4_108772, null) || busy3_108771) ? G.LOADS2_5241 : G.GONE3_5232)); }) && !truthy(({ const bool t258778 = !equal(get(b_108773, NM(507), SITE(167583)), null); t258778 ? Value(t258778) : get(b_108773, NM(143), SITE(167584)); })))) {
return ({ const Value t258779 = self; ({ const Value t258780[] = {TX(3306)}; invoke(t258779, NM(634), SITE(167585), t258780, uint32_t(1)); }); });
}
}
}
return undefined;
}
// hasPace 157908
Value w18452(const Call& c) { Globals& G = *now_; (void)c;     Value i_108942 = c[0]; 
return Value((!!truthy(element(G.PACE5_5249, i_108942)) && !!truthy(({ const Value t259335[] = {i_108942}; call(G.carOf_5284, undefined, t259335, uint32_t(1)); }))));
}
// airOf2 157910
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value i_108943 = c[0]; Value t259336 = c[1]; if (t259336.undef()) t259336 = i_108943; Value b_108944 = t259336; 
return Value((truthy(({ const Value t259341 = G.BIKES4_5269; ({ const Value t259342[] = {b_108944}; invoke(t259341, NM(84), SITE(168038), t259342, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t259340 = ({ Value t259338; t259338 = ({ const Value t259339 = element(G.PACE5_5249, i_108943); if (t259339.none()) goto L259337; element(t259339, 1.0); }); L259337: t259338; }); !t259340.none() ? t259340 : Value(0.35); }))) : 0.39));
}
// quiet 158585
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168773)), NM(2349), SITE(168774));
}
// them 158620
Value w18508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109290 = c[0]; Value slot_109291 = c[1]; 
Value i_109292 = get(n3_109290, NM(2028), SITE(168800)); Value k_109293 = ({ const Value t260105[] = {i_109292}; call(G.bodyOf_127, undefined, t260105, uint32_t(1)); }); double no_109294 = (truthy(get(n3_109290, NM(3958), SITE(168801))) ? 1.0 : 0.0);
return made(SHAPE(2547), {Value(no_109294), get(n3_109290, NM(2030), SITE(168802)), ({ const Value t260106 = get(self, NM(60), SITE(168803)); ({ const Value t260107[] = {i_109292}; invoke(t260106, NM(3959), SITE(168804), t260107, uint32_t(1)); }); }), k_109293, ({ const Value t260108[] = {({ const Value t260115 = ({ const double t260114 = num(({ const Value t260109 = n3_109290; ({ const Value t260110[] = {TX(14293)}; invoke(t260109, NM(2029), SITE(168805), t260110, uint32_t(1)); }); })); truthy(t260114) ? Value(t260114) : ({ Value t260112; t260112 = ({ const Value t260113 = f5453(k_109293); if (t260113.none()) goto L260111; get(t260113, NM(2011), SITE(168806)); }); L260111: t260112; }); }); truthy(t260115) ? t260115 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t260108, uint32_t(3)); }), ({ const Value t260116[] = {Value(({ const double t260119 = num(({ const Value t260117 = n3_109290; ({ const Value t260118[] = {TX(14294)}; invoke(t260117, NM(2029), SITE(168807), t260118, uint32_t(1)); }); })); truthy(t260119) ? t260119 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t260116, uint32_t(3)); }), ({ const Value t260120[] = {k_109293, ({ const Value t260121 = n3_109290; ({ const Value t260122[] = {TX(2592)}; invoke(t260121, NM(2029), SITE(168808), t260122, uint32_t(1)); }); })}; call(G.coatOf_5205, undefined, t260120, uint32_t(2)); }), slot_109291});
}
// function 158663
Value w18514(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_109302 = c.fn->held_()[0]; const double id_109306 = num(c.fn->held_()[1]); const Value H7_109310 = c.fn->held_()[2];  Value p_109312 = c[0]; Value k_109313 = c[1]; 
return ({ const Value t260175 = n3_109302; ({ const Value t260176[] = {({ Arr* t260177 = array(8); t260177->push(get(G.SAY4_5229, NM(3964), SITE(168868))); t260177->push(Value(id_109306)); t260177->push(k_109313); t260177->push(get(p_109312, NM(532), SITE(168869))); t260177->push(Value(Jround(num(get(p_109312, NM(2011), SITE(168870)))))); t260177->push(Value(Jround((num(({ const Value t260178 = get(p_109312, NM(449), SITE(168871)); truthy(t260178) ? t260178 : Value(1.0); })) * 10000.0)))); t260177->push(({ const Value t260179 = G.DRIVERS_5299; ({ const Value t260180[] = {get(p_109312, NM(425), SITE(168872))}; invoke(t260179, NM(229), SITE(168873), t260180, uint32_t(1)); }); })); spread(t260177, ({ const Value t260181[] = {({ Value t260184 = add(({ const Value t260182[] = {(truthy(get(element(get(H7_109310, NM(1000), SITE(168878)), k_109313), NM(110), SITE(168879))) ? add(TX(4768), get(element(get(H7_109310, NM(1000), SITE(168874)), k_109313), NM(110), SITE(168875))) : get(element(get(H7_109310, NM(1000), SITE(168876)), k_109313), NM(186), SITE(168877)))}; call(G.coatText_5204, undefined, t260182, uint32_t(1)); }), TX(254)); add(t260184, ({ const Value t260183 = get(p_109312, NM(717), SITE(168880)); truthy(t260183) ? t260183 : TX(2); })); })}; call(G.spell2_5244, undefined, t260181, uint32_t(1)); })); Value{t260177}; })}; invoke(t260175, NM(2356), SITE(168881), t260176, uint32_t(1)); }); });
}
// deal 159962
Value w18650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109729 = c[0]; 
if (truthy(({ const Value t261951 = ({ const bool t261948 = ((!truthy(({ const Value t261945 = self; invoke(t261945, NM(4052), SITE(170765), nullptr, uint32_t(0)); })) || !truthy(({ const Value t261946 = self; invoke(t261946, NM(504), SITE(170766), nullptr, uint32_t(0)); }))) || ({ Value t261947 = get(self, NM(2875), SITE(170767)); equal(t261947, Value(G.RUN5_5345)); })); t261948 ? Value(t261948) : get(self, NM(4054), SITE(170768)); }); truthy(t261951) ? t261951 : Value(less(({ const Value t261950 = add(({ const Value t261949 = get(self, NM(4055), SITE(170769)); truthy(t261949) ? t261949 : Value(0.0); }), dt_109729); set(self, NM(4055), t261950, SITE(170770)); t261950; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t261952 = 0.0; set(self, NM(4055), Value(t261952), SITE(170771)); t261952; });
Value need3_109730 = Value(object());
for (Walk t261953(G.HAND4_5356); t261953.next();) { Value g_109731 = t261953.now();
{
(void)({ const Value t261955 = add(({ const Value t261954 = element(need3_109730, g_109731); truthy(t261954) ? t261954 : Value(0.0); }), Value(1.0)); put(need3_109730, g_109731, t261955); t261955; });
if (((({ Value t261956 = get(self, NM(110), SITE(170772)); less(t261956, element(element(G.KIND14_5351, g_109731), 2.0), 0); }) || !truthy(element(get(self, NM(1633), SITE(170773)), g_109731))) || ({ Value t261958 = lengthOf(({ const Value t261957 = element(get(self, NM(1520), SITE(170774)), g_109731); truthy(t261957) ? t261957 : Value(array()); }), SITE(170775)); less(t261958, element(need3_109730, g_109731), 3); }))) {
continue;
}
Value S44_109732 = get(self, NM(4003), SITE(170776)); double top3_109733 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170777))))); Value L5_109734 = ({ const Value t261959 = element(get(self, NM(1633), SITE(170778)), g_109731); ({ const Value t261960[] = {Value(function(w18651, "", 1, {Value(top3_109733), g_109731, S44_109732, self}, 2))}; invoke(t261959, NM(70), SITE(170779), t261960, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109734, SITE(170780)))) {
continue;
}
Value c2_109735 = element(L5_109734, double(i32(({ Value t261962 = ({ const Value t261961 = self; invoke(t261961, NM(1391), SITE(170781), nullptr, uint32_t(0)); }); (num(t261962) * num(lengthOf(L5_109734, SITE(170782)))); })) | i32(0.0)));
(void)({ const Value t261966 = ({ const Value t261964 = get(self, NM(1520), SITE(170783)); const Value t261965 = g_109731; Value t261963 = element(t261964, t261965); if (!truthy(t261963)) { t261963 = Value(array()); put(t261964, t261965, t261963); } t261963; }); ({ const Value t261967[] = {get(c2_109735, NM(80), SITE(170784))}; invoke(t261966, NM(2), SITE(170785), t261967, uint32_t(1)); }); });
(void)({ const bool t261968 = true; set(self, NM(4054), Value(t261968), SITE(170786)); t261968; });
(void)({ const Value t261971 = ({ const Value t261969 = self; ({ const Value t261970[] = {get(c2_109735, NM(80), SITE(170787))}; invoke(t261969, NM(1329), SITE(170788), t261970, uint32_t(1)); }); }); ({ const Value t261972[] = {Value(function(w18652, "", 0, {self}, 2))}; invoke(t261971, NM(1340), SITE(170789), t261972, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 160303
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value e_109905 = c[0]; 
return Value(({ Value t262898 = ({ const Value t262896[] = {e_109905, TX(594), TX(2103), TX(14464), TX(13074)}; call(G.at16_5367, undefined, t262896, uint32_t(5)); }); (num(t262898) * num(({ Value t262897 = get(e_109905, NM(549), SITE(171427)); add(t262897, Value((0.3 * num(get(e_109905, NM(426), SITE(171428)))))); }))); }));
}
// function 160315
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value e_109917 = c[0]; 
return Value((({ Value t262967 = ({ const Value t262963[] = {e_109917, TX(14466)}; call(G.at16_5367, undefined, t262963, uint32_t(2)); }); (num(t262967) * num(({ Value t262966 = ({ Value t262965 = ({ Value t262964 = get(e_109917, NM(426), SITE(171458)); add(t262964, Value((0.8 * num(get(e_109917, NM(549), SITE(171459)))))); }); add(t262965, Value((0.5 * num(get(e_109917, NM(4086), SITE(171460)))))); }); add(t262966, Value((0.25 * num(get(e_109917, NM(502), SITE(171461)))))); }))); }) * 0.8));
}
// function 160525
Value w18910(const Call& c) { (void)c;     Value e_110069 = c[0]; 
return Value((({ double t263847 = ({ double t263844 = ({ Value t263841 = ({ const Value t263839 = e_110069; ({ const Value t263840[] = {TX(2057)}; invoke(t263839, NM(81), SITE(171863), t263840, uint32_t(1)); }); }); (num(t263841) * (equal(get(e_110069, NM(104), SITE(171864)), TX(56)) ? 1.0 : 0.3)); }); (t263844 * num(({ const Value t263842 = e_110069; ({ const Value t263843[] = {Value((-2.0)), Value(3.0)}; invoke(t263842, NM(624), SITE(171865), t263843, uint32_t(2)); }); }))); }); (t263847 * num(add(({ const Value t263845 = e_110069; ({ const Value t263846[] = {Value(30.0), Value(190.0)}; invoke(t263845, NM(652), SITE(171866), t263846, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 160648
Value w19032(const Call& c) { (void)c;     Value e_110191 = c[0]; 
return Value(({ double t264717 = ({ Value t264714 = ({ Value t264711 = get(e_110191, NM(549), SITE(172339)); add(t264711, Value((0.6 * num(get(e_110191, NM(426), SITE(172340)))))); }); (num(t264714) * num(({ const Value t264712 = e_110191; ({ const Value t264713[] = {TX(2103)}; invoke(t264712, NM(81), SITE(172341), t264713, uint32_t(1)); }); }))); }); (t264717 * num(add(Value(0.4), ({ const Value t264715 = e_110191; ({ const Value t264716[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t264715, NM(652), SITE(172342), t264716, uint32_t(3)); }); })))); }));
}
// function 161245
Value w19120(const Call& c) { Globals& G = *now_; (void)c;   const Value e_110476 = c.fn->held_()[0];  const Value t265928 = listOf(c[0]); Value k_110496 = element(t265928, 0.0); Value L5_110497 = element(t265928, 1.0); Value f3_110498 = element(t265928, 2.0); 
return listed({k_110496, L5_110497, Value(({ Value t265935 = ({ const Value t265929[] = {({ const Value t265930[] = {e_110476}; call(f3_110498, undefined, t265930, uint32_t(1)); })}; call(G.lim4_5386, undefined, t265929, uint32_t(1)); }); (num(t265935) * (equal(k_110496, TX(1266)) ? 1.0 : ({ double t265934 = ({ double t265933 = (1.0 - num(({ const Value t265931[] = {Value((num(get(e_110476, NM(505), SITE(173439))) / 14.0))}; call(G.lim4_5386, undefined, t265931, uint32_t(1)); }))); (t265933 * ((((less(get(e_110476, NM(542), SITE(173441)), Value(0.1), 1) && !equal(k_110496, TX(14525))) && !equal(k_110496, TX(14526))) && !equal(k_110496, TX(14527))) ? (1.0 - (0.85 * num(({ const Value t265932[] = {Value((num(get(e_110476, NM(542), SITE(173440))) * 2.0))}; call(G.lim4_5386, undefined, t265932, uint32_t(1)); })))) : 1.0)); }); (t265934 * (1.0 - num(get(e_110476, NM(1078), SITE(173442))))); }))); }))});
}
// function 161632
Value w19162(const Call& c) { (void)c;     Value p_110663 = c[0]; 
return Value(!equal(get(p_110663, NM(2342), SITE(174034)), TX(622)));
}
// function 162740
Value w19282(const Call& c) { (void)c;     Value r4_111131 = c[0]; 
return (truthy(get(r4_111131, NM(1336), SITE(175577))) ? ({ const Value t268138 = r4_111131; invoke(t268138, NM(1337), SITE(175576), nullptr, uint32_t(0)); }) : Value(object()));
}
// open 164438
Value w19474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111927 = c[0]; 
Value s2_111928 = get(self, NM(103), SITE(177612)); Value H7_111929 = ({ const Value t270643 = w_111927; ({ const Value t270644[] = {s2_111928}; invoke(t270643, NM(42), SITE(177613), t270644, uint32_t(1)); }); }); Value a2_111930 = ({ const Value t270645 = w_111927; ({ const Value t270646[] = {s2_111928}; invoke(t270645, NM(669), SITE(177614), t270646, uint32_t(1)); }); }); Value height_111931 = Value(function(w19475, "height", 1, {s2_111928, H7_111929, w_111927}, 2));
return ({ const Value t270647 = global(NM(50), SITE(177615)); ({ const Value t270648[] = {({ const Value t270649 = global(NM(50), SITE(177616)); ({ const Value t270650[] = {({ const Value t270651 = get(w_111927, NM(1197), SITE(177617)); truthy(t270651) ? t270651 : w_111927; })}; invoke(t270649, NM(1616), SITE(177618), t270650, uint32_t(1)); }); }), made(SHAPE(2684), {a2_111930, H7_111929, height_111931, Value(function(w19476, "heading", 0, {a2_111930}, 2)), Value(function(w19477, "lanes", 0, {}, 2)), Value(function(w19478, "blind", 0, {}, 2)), Value(function(w19479, "wires", 0, {}, 2)), null, null, Value(function(w19480, "list", 3, {w_111927}, 2)), Value(function(w19481, "at", 2, {w_111927, height_111931, a2_111930, s2_111928, H7_111929, self}, 2))})}; invoke(t270647, NM(55), SITE(177619), t270648, uint32_t(2)); }); });
}
// part 164745
Value w19514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112177 = c[0]; Value finish2_112178 = c[1]; 
Value S44_112179 = get(get(self, NM(1204), SITE(178101)), NM(1903), SITE(178102)); Value key7_112180 = n3_112177;
Value M7_112181 = get(self, NM(1316), SITE(178103));
if (((!truthy(M7_112181) || !equal(get(M7_112181, NM(1903), SITE(178104)), S44_112179)) || !equal(get(M7_112181, NM(1853), SITE(178105)), finish2_112178))) {
{
(void)(M7_112181 = ({ const Value t271206 = construct(global(NM(653), SITE(178106)), nullptr, uint32_t(0)); set(self, NM(1316), t271206, SITE(178107)); t271206; }));
(void)({ const Value t271207 = S44_112179; set(M7_112181, NM(1903), t271207, SITE(178108)); t271207; });
(void)({ const Value t271208 = finish2_112178; set(M7_112181, NM(1853), t271208, SITE(178109)); t271208; });
}
}
Value q2_112182 = ({ const Value t271209 = M7_112181; ({ const Value t271210[] = {key7_112180}; invoke(t271209, NM(75), SITE(178110), t271210, uint32_t(1)); }); });
if (!truthy(q2_112182)) {
{
Value k_112183 = f4453(S44_112179, n3_112177, Value((-1.0)), finish2_112178, MISSING);
(void)({ const Value t271211 = get(k_112183, NM(116), SITE(178111)); ({ const Value t271212[] = {Value(function(w19515, "", 2, {}, 2))}; invoke(t271211, NM(21), SITE(178112), t271212, uint32_t(1)); }); });
Value l_112184 = ({ const Value t271213 = get(k_112183, NM(116), SITE(178113)); ({ const Value t271214[] = {Value(function(w19516, "", 2, {}, 2))}; invoke(t271213, NM(78), SITE(178114), t271214, uint32_t(1)); }); });
(void)(q2_112182 = made(SHAPE(2693), {({ const Value t271215 = l_112184; ({ const Value t271216[] = {Value(function(w19517, "", 1, {}, 2))}; invoke(t271215, NM(70), SITE(178115), t271216, uint32_t(1)); }); }), ({ const Value t271217 = l_112184; ({ const Value t271218[] = {Value(function(w19518, "", 1, {}, 2))}; invoke(t271217, NM(70), SITE(178116), t271218, uint32_t(1)); }); }), ({ const Value t271219 = get(k_112183, NM(579), SITE(178117)); ({ const Value t271220[] = {Value(function(w19519, "", 2, {}, 2))}; invoke(t271219, NM(78), SITE(178118), t271220, uint32_t(1)); }); }), get(k_112183, NM(197), SITE(178119)), get(k_112183, NM(1920), SITE(178120))}));
(void)({ const Value t271221 = M7_112181; ({ const Value t271222[] = {key7_112180, q2_112182}; invoke(t271221, NM(76), SITE(178121), t271222, uint32_t(2)); }); });
if (less(get(M7_112181, NM(111), SITE(178122)), Value(60.0), 1)) {
(void)({ const Value t271223 = M7_112181; ({ const Value t271224[] = {get(({ const Value t271226 = ({ const Value t271225 = M7_112181; invoke(t271225, NM(112), SITE(178123), nullptr, uint32_t(0)); }); invoke(t271226, NM(113), SITE(178124), nullptr, uint32_t(0)); }), NM(114), SITE(178125))}; invoke(t271223, NM(115), SITE(178126), t271224, uint32_t(1)); }); });
}
}
}
return q2_112182;
}
// function 164874
Value w19538(const Call& c) { (void)c;     Value v_112326 = c[0]; 
return Value((num(v_112326) * 255.0));
}
// rand2 166358
Value w19667(const Call& c) { (void)c;     Value n3_112937 = c[0]; 
double s2_112938 = (std::sin(((num(n3_112937) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112938 - std::floor(s2_112938)));
}
// constructor 167569
Value w19756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274788 = Value(object()); set(self, NM(2253), t274788, SITE(181476)); t274788; });
(void)({ const double t274789 = 0.0; set(self, NM(2450), Value(t274789), SITE(181477)); t274789; });
(void)({ const bool t274790 = false; set(self, NM(520), Value(t274790), SITE(181478)); t274790; });
(void)({ const double t274791 = 0.0; set(self, NM(126), Value(t274791), SITE(181479)); t274791; });
(void)({ const double t274793 = ({ const double t274792 = 0.0; set(self, NM(4228), Value(t274792), SITE(181480)); t274792; }); set(self, NM(245), Value(t274793), SITE(181481)); t274793; });
(void)({ const Value t274794 = construct(G.Rough_5561, nullptr, uint32_t(0)); set(self, NM(92), t274794, SITE(181482)); t274794; });
(void)({ const double t274795 = 0.0; set(self, NM(1852), Value(t274795), SITE(181483)); t274795; });
(void)({ const Value t274796 = construct(G.Jolt_5582, nullptr, uint32_t(0)); set(self, NM(3197), t274796, SITE(181484)); t274796; });
return self;
}
// see 167998
Value w19792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113583 = c[0]; 
(void)({ const bool t275308 = false; set(self, NM(1771), Value(t275308), SITE(182106)); t275308; });
if (truthy(on14_113583)) {
(void)({ const Value t275309 = TX(2); set(self, NM(2604), t275309, SITE(182107)); t275309; });
}
(void)({ const Value t275310 = self; ({ const Value t275311[] = {TX(3927), Value((truthy(on14_113583) ? 1.0 : 0.0))}; invoke(t275310, NM(691), SITE(182108), t275311, uint32_t(2)); }); });
if (!truthy(on14_113583)) {
(void)({ Value t275313; t275313 = ({ const Value t275314 = get(self, NM(1603), SITE(182109)); if (t275314.none()) goto L275312; ({ const Value t275315[] = {Value(0.0)}; invoke(t275314, NM(698), SITE(182110), t275315, uint32_t(1)); }); }); L275312: t275313; });
}
return undefined;
}
// function 168017
Value w19797(const Call& c) { (void)c;      
return undefined;
}
// steer 168060
Value w19807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113593 = c[0]; 
if (truthy(({ const Value t275390 = get(self, NM(2540), SITE(182186)); truthy(t275390) ? t275390 : get(self, NM(2652), SITE(182187)); }))) {
return Value(false);
}
if (truthy(get(self, NM(2641), SITE(182188)))) {
(void)(side8_113593 = Value((-num(side8_113593))));
}
if (truthy(({ const bool t275391 = !truthy(get(self, NM(515), SITE(182189))); t275391 ? Value(t275391) : get(self, NM(143), SITE(182190)); }))) {
return Value(false);
}
{
Value D12_113600 = get(self, NM(1107), SITE(182191)); Value T7_113601 = get(({ const Value t275392[] = {get(self, NM(515), SITE(182192))}; call(G.liveOf_2693, undefined, t275392, uint32_t(1)); }), NM(843), SITE(182193));
if (truthy(({ const Value t275394 = ({ const bool t275393 = less(side8_113593, Value(0.0), 1); !t275393 ? Value(t275393) : get(T7_113601, NM(1931), SITE(182194)); }); !truthy(t275394) ? t275394 : Value(!truthy(get(D12_113600, NM(638), SITE(182195)))); }))) {
return ({ const Value t275395 = T7_113601; ({ const Value t275396[] = {Value(1.0)}; invoke(t275395, NM(751), SITE(182196), t275396, uint32_t(1)); }); });
}
if (truthy(({ const Value t275401 = ({ const bool t275398 = less(side8_113593, Value(0.0), 1); !t275398 ? Value(t275398) : ({ const Value t275397 = get(D12_113600, NM(610), SITE(182197)); truthy(t275397) ? t275397 : get(self, NM(2597), SITE(182198)); }); }); !truthy(t275401) ? t275401 : Value((!truthy(get(D12_113600, NM(638), SITE(182199))) || ((({ Value t275399 = get(D12_113600, NM(473), SITE(182200)); less(t275399, Value((-num(get(G.STOP_1423, NM(428), SITE(182201))))), 0); }) && less(get(D12_113600, NM(456), SITE(182202)), Value(4.5), 0)) && (std::fabs(({ Value t275400 = get(D12_113600, NM(442), SITE(182203)); (num(t275400) - num(get(D12_113600, NM(456), SITE(182204)))); })) < 0.3)))); }))) {
{
Value was_113603 = listed({get(D12_113600, NM(610), SITE(182205)), get(D12_113600, NM(638), SITE(182206)), get(self, NM(2597), SITE(182207))}); Value out10_113604 = listed({get(T7_113601, NM(143), SITE(182208)), get(T7_113601, NM(1592), SITE(182209)), get(T7_113601, NM(224), SITE(182210))}); Value e_113605 = get(D12_113600, NM(456), SITE(182211));
(void)({ const bool t275404 = ({ const bool t275403 = ({ const bool t275402 = false; set(self, NM(2597), Value(t275402), SITE(182212)); t275402; }); set(D12_113600, NM(638), Value(t275403), SITE(182213)); t275403; }); set(D12_113600, NM(610), Value(t275404), SITE(182214)); t275404; });
(void)({ const bool t275406 = ({ const bool t275405 = false; set(T7_113601, NM(3103), Value(t275405), SITE(182215)); t275405; }); set(T7_113601, NM(1149), Value(t275406), SITE(182216)); t275406; });
(void)({ const Value t275407 = ({ 0.0; undefined; }); set(T7_113601, NM(781), t275407, SITE(182217)); t275407; });
(void)({ const Value t275408 = T7_113601; const Value t275410 = get(t275408, NM(143), SITE(182218)); const double t275411 = (num(t275410) - (num(e_113605) / 2.4)); set(t275408, NM(143), Value(t275411), SITE(182219)); t275411; });
(void)({ const Value t275412 = T7_113601; const Value t275414 = get(t275412, NM(1592), SITE(182220)); const double t275415 = (num(t275414) - (num(get(D12_113600, NM(125), SITE(182221))) / 2.4)); set(t275412, NM(1592), Value(t275415), SITE(182222)); t275415; });
(void)({ const double t275416 = 0.0; set(T7_113601, NM(224), Value(t275416), SITE(182223)); t275416; });
if (truthy(({ const Value t275417 = T7_113601; ({ const Value t275418[] = {Value(1.0)}; invoke(t275417, NM(751), SITE(182224), t275418, uint32_t(1)); }); }))) {
{
(void)({ const double t275423 = ({ const double t275422 = ({ const double t275421 = ({ const double t275420 = ({ const double t275419 = 0.0; set(D12_113600, NM(1413), Value(t275419), SITE(182225)); t275419; }); set(D12_113600, NM(867), Value(t275420), SITE(182226)); t275420; }); set(D12_113600, NM(125), Value(t275421), SITE(182227)); t275421; }); set(D12_113600, NM(442), Value(t275422), SITE(182228)); t275422; }); set(D12_113600, NM(456), Value(t275423), SITE(182229)); t275423; });
(void)({ const Value t275424 = null; set(self, NM(781), t275424, SITE(182230)); t275424; });
return Value(true);
}
}
(void)({ const Value t275425 = was_113603; const Value t275426 = listOf(t275425); ({ const Value t275427 = element(t275426, 0.0); set(D12_113600, NM(610), t275427, SITE(182231)); t275427; }); ({ const Value t275428 = element(t275426, 1.0); set(D12_113600, NM(638), t275428, SITE(182232)); t275428; }); ({ const Value t275429 = element(t275426, 2.0); set(self, NM(2597), t275429, SITE(182233)); t275429; }); t275425; });
(void)({ const Value t275430 = out10_113604; const Value t275431 = listOf(t275430); ({ const Value t275432 = element(t275431, 0.0); set(T7_113601, NM(143), t275432, SITE(182234)); t275432; }); ({ const Value t275433 = element(t275431, 1.0); set(T7_113601, NM(1592), t275433, SITE(182235)); t275433; }); ({ const Value t275434 = element(t275431, 2.0); set(T7_113601, NM(224), t275434, SITE(182236)); t275434; }); t275430; });
return Value(false);
}
}
Value q3_113602 = ({ const Value t275435 = D12_113600; ({ const Value t275436[] = {side8_113593}; invoke(t275435, NM(751), SITE(182237), t275436, uint32_t(1)); }); });
if (!equal(q3_113602, null)) {
return q3_113602;
}
}
if (truthy(get(self, NM(1594), SITE(182238)))) {
return Value(false);
}
Value T6_113594 = get(({ const Value t275437[] = {get(self, NM(515), SITE(182239))}; call(G.liveOf_2693, undefined, t275437, uint32_t(1)); }), NM(843), SITE(182240)); Value H7_113595 = get(T6_113594, NM(1520), SITE(182241)); Value D11_113596 = get(self, NM(1107), SITE(182242)); Value hand7_113597 = ({ const Value t275440 = get(H7_113595, NM(220), SITE(182243)); !truthy(t275440) ? t275440 : ({ const Value t275439 = ({ const Value t275438 = get(self, NM(1850), SITE(182244)); !truthy(t275438) ? t275438 : get(self, NM(1603), SITE(182245)); }); truthy(t275439) ? t275439 : get(T6_113594, NM(1892), SITE(182246)); }); }); Value over25_113598 = (truthy(hand7_113597) ? Value(less(get(H7_113595, NM(753), SITE(182247)), Value(0.5), 1)) : ({ const Value t275441 = self; invoke(t275441, NM(1402), SITE(182248), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t275442 = less(side8_113593, Value(0.0), 0); !t275442 ? Value(t275442) : get(T6_113594, NM(1931), SITE(182249)); }))) {
return ({ const Value t275443 = T6_113594; ({ const Value t275444[] = {Value((-1.0))}; invoke(t275443, NM(751), SITE(182250), t275444, uint32_t(1)); }); });
}
Value q2_113599 = ({ const Value t275445[] = {D11_113596, side8_113593, over25_113598, hand7_113597}; call(G.wish_5506, undefined, t275445, uint32_t(4)); });
if (((equal(q2_113599, Value(false)) && less(side8_113593, Value(0.0), 1)) && !truthy(get(D11_113596, NM(610), SITE(182251))))) {
return ({ const Value t275446 = T6_113594; ({ const Value t275447[] = {Value(1.0)}; invoke(t275446, NM(751), SITE(182252), t275447, uint32_t(1)); }); });
}
if (!equal(q2_113599, null)) {
{
if (truthy(q2_113599)) {
(void)({ const bool t275448 = true; set(self, NM(2597), Value(t275448), SITE(182253)); t275448; });
}
return q2_113599;
}
}
return ({ const Value t275449 = T6_113594; ({ const Value t275450[] = {side8_113593}; invoke(t275449, NM(751), SITE(182254), t275450, uint32_t(1)); }); });
}
// function 168776
Value w19869(const Call& c) { (void)c;   const double lies4_113985 = num(c.fn->held_()[0]);  Value v_113990 = c[0]; Value i2_113991 = c[1]; 
return add(v_113990, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113991)) - num(v_113990)) * lies4_113985)));
}
// W0 168977
Value f19891(Value top__113930, Value L5_114069, double tight2_114070) { 
return ({ double t277390 = (truthy(top__113930) ? 36.0 : 0.0); add(Value(t277390), ({ const Value t277388 = L5_114069; ({ const Value t277389[] = {Value(function(w19892, "", 2, {Value(tight2_114070)}, 2)), Value(0.0)}; invoke(t277388, NM(132), SITE(184630), t277389, uint32_t(2)); }); })); });
}
// function 169051
Value w19906(const Call& c) { (void)c;   const double air_114122 = num(c.fn->held_()[0]); const Value x_113883 = c.fn->held_()[1];  Value s2_114128 = c[0]; Value q2_114129 = c[1]; 
return add(add(s2_114128, f19904(q2_114129, x_113883)), Value(air_114122));
}
// draw 169857
Value w19992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_114437 = c[0]; 
Value c2_114438 = get(self, NM(186), SITE(185418)); Value x_114439 = get(self, NM(1401), SITE(185419)); Value w_114440 = get(c2_114438, NM(3865), SITE(185420)); Value h4_114441 = get(c2_114438, NM(3907), SITE(185421)); double d_114442 = Jmin(2.5, num(({ const Value t278235 = global(NM(422), SITE(185422)); truthy(t278235) ? t278235 : Value(1.0); })));
if ((!truthy(w_114440) || !truthy(h4_114441))) {
return undefined;
}
double W9_114443 = Jround((num(w_114440) * d_114442)); double H7_114444 = Jround((num(h4_114441) * d_114442));
if ((!equal(get(c2_114438, NM(29), SITE(185423)), Value(W9_114443)) || !equal(get(c2_114438, NM(42), SITE(185424)), Value(H7_114444)))) {
{
(void)({ const double t278236 = W9_114443; set(c2_114438, NM(29), Value(t278236), SITE(185425)); t278236; });
(void)({ const double t278237 = H7_114444; set(c2_114438, NM(42), Value(t278237), SITE(185426)); t278237; });
(void)({ const Value t278238 = null; set(self, NM(127), t278238, SITE(185427)); t278238; });
}
}
bool flat12_114445 = less(w_114440, h4_114441, 1); double vx_114446 = (flat12_114445 ? (num(w_114440) * 0.33) : (num(w_114440) / 2.0)); double hy2_114447 = (flat12_114445 ? (num(h4_114441) * 0.47) : (num(h4_114441) * 0.585)); double foot8_114448 = (flat12_114445 ? (num(h4_114441) * 0.84) : (num(h4_114441) * 0.925)); double cw_114449 = (flat12_114445 ? Jmin(150.0, (num(h4_114441) * 0.33)) : ({ double t278239 = (num(w_114440) * 0.31); Jmin(t278239, (num(h4_114441) * 0.27)); })); double F6_114450 = 420.0; double Z7_114451 = 6.0; double high4_114452 = (((foot8_114448 - hy2_114447) * 1.9) / cw_114449); Value S44_114453 = get(self, NM(762), SITE(185428)); double bend4_114454 = ({ double t278240 = (0.0011 * std::sin((num(S44_114453) / 310.0))); (t278240 + (0.0007 * std::sin(((num(S44_114453) / 117.0) + 1.0)))); });
(void)({ const Value t278241 = x_114439; ({ const Value t278242[] = {Value(d_114442), Value(0.0), Value(0.0), Value(d_114442), Value(0.0), Value(0.0)}; invoke(t278241, NM(118), SITE(185429), t278242, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(185430)))) {
(void)({ const Value t278245 = ({ const Value t278243 = self; ({ const Value t278244[] = {x_114439, w_114440, h4_114441, Value(hy2_114447), Value(vx_114446)}; invoke(t278243, NM(4300), SITE(185431), t278244, uint32_t(5)); }); }); set(self, NM(127), t278245, SITE(185432)); t278245; });
}
Value g_114455 = get(self, NM(127), SITE(185433)); double K2_114456 = ((cw_114449 / 1.9) * Z7_114451); double me_114457 = ((num(get(self, NM(7), SITE(185434))) - 1.0) * 3.6); double eye5_114458 = (me_114457 * 0.6);
(void)({ const Value t278246 = get(g_114455, NM(544), SITE(185435)); set(x_114439, NM(27), t278246, SITE(185436)); t278246; });
(void)({ const Value t278247 = x_114439; ({ const Value t278248[] = {Value(0.0), Value(0.0), w_114440, Value((hy2_114447 + 1.0))}; invoke(t278247, NM(46), SITE(185437), t278248, uint32_t(4)); }); });
(void)({ const Value t278249 = get(g_114455, NM(501), SITE(185438)); set(x_114439, NM(27), t278249, SITE(185439)); t278249; });
(void)({ const Value t278250 = x_114439; ({ const Value t278251[] = {Value(0.0), Value(0.0), w_114440, Value((hy2_114447 + 1.0))}; invoke(t278250, NM(46), SITE(185440), t278251, uint32_t(4)); }); });
(void)({ const Value t278252 = self; const Value t278254 = get(t278252, NM(152), SITE(185441)); const Value t278255 = add(t278254, Value((((bend4_114454 * 33.0) * num(get(self, NM(2649), SITE(185442)))) * 420.0))); set(t278252, NM(152), t278255, SITE(185443)); t278255; });
{ double r4_114471 = 0.0;
for (; (r4_114471 < 3.0); (r4_114471 = (r4_114471 + 1.0))) {
{
double a2_114472 = (num(({ Value t278257 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t278257, r4_114471); })) * (flat12_114445 ? 1.1 : 1.0)); double off3_114473 = ({ double t278262 = ({ double t278260 = ({ Value t278259 = get(self, NM(152), SITE(185444)); (num(t278259) * num(({ Value t278258 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t278258, r4_114471); }))); }); (t278260 + (r4_114471 * 400.0)); }); (t278262 + (eye5_114458 * num(({ Value t278261 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t278261, r4_114471); })))); });
(void)({ const Value t278264 = ({ Value t278263 = get(g_114455, NM(1469), SITE(185445)); element(t278263, r4_114471); }); set(x_114439, NM(27), t278264, SITE(185446)); t278264; });
(void)({ const Value t278265 = x_114439; invoke(t278265, NM(119), SITE(185447), nullptr, uint32_t(0)); });
(void)({ const Value t278266 = x_114439; ({ const Value t278267[] = {Value(0.0), Value((hy2_114447 + 1.0))}; invoke(t278266, NM(326), SITE(185448), t278267, uint32_t(2)); }); });
{ double i_114474 = 0.0;
for (; (i_114474 <= 44.0); (i_114474 = (i_114474 + 1.0))) {
{
double p_114475 = ((i_114474 * num(w_114440)) / 44.0); double u_114476 = ((p_114475 + off3_114473) / num(({ Value t278269 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t278269, r4_114471); })));
(void)({ const Value t278270 = x_114439; ({ const Value t278271[] = {Value(p_114475), Value((hy2_114447 - (a2_114472 * ({ double t278272 = ((0.55 + (0.3 * std::sin(u_114476))) + (0.22 * std::sin(((u_114476 * 2.3) + r4_114471)))); (t278272 + (0.12 * std::fabs(std::sin(((u_114476 * 4.1) + (2.0 * r4_114471)))))); }))))}; invoke(t278270, NM(276), SITE(185449), t278271, uint32_t(2)); }); });
}
} }
(void)({ const Value t278273 = x_114439; ({ const Value t278274[] = {w_114440, Value((hy2_114447 + 1.0))}; invoke(t278273, NM(276), SITE(185450), t278274, uint32_t(2)); }); });
(void)({ const Value t278275 = x_114439; invoke(t278275, NM(204), SITE(185451), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t278276 = get(g_114455, NM(104), SITE(185452)); set(x_114439, NM(27), t278276, SITE(185453)); t278276; });
(void)({ const Value t278277 = x_114439; ({ const Value t278278[] = {Value(0.0), Value(hy2_114447), w_114440, Value((num(h4_114441) - hy2_114447))}; invoke(t278277, NM(46), SITE(185454), t278278, uint32_t(4)); }); });
Value ZS_114461 = get(self, NM(4301), SITE(185455));

(void)f19996((-60.0), (-6.6), 9.0, 18.0, get(g_114455, NM(1415), SITE(185456)), MISSING, MISSING, x_114439, S44_114453, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19996(6.6, 60.0, 9.0, 18.0, get(g_114455, NM(1415), SITE(185457)), MISSING, MISSING, x_114439, S44_114453, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19995((-6.6), 6.6, get(g_114455, NM(915), SITE(185458)), x_114439, ZS_114461, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19995((-6.0), 6.0, get(g_114455, NM(670), SITE(185459)), x_114439, ZS_114461, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19996((-5.4), 5.4, 11.0, 37.0, TX(14875), MISSING, MISSING, x_114439, S44_114453, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19995((-5.55), (-5.38), get(g_114455, NM(49), SITE(185460)), x_114439, ZS_114461, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19995(5.38, 5.55, get(g_114455, NM(49), SITE(185461)), x_114439, ZS_114461, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19996((-1.88), (-1.72), 4.0, 12.0, get(g_114455, NM(49), SITE(185462)), MISSING, MISSING, x_114439, S44_114453, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
(void)f19996(1.72, 1.88, 4.0, 12.0, get(g_114455, NM(49), SITE(185463)), MISSING, MISSING, x_114439, S44_114453, vx_114446, eye5_114458, bend4_114454, K2_114456, hy2_114447, high4_114452);
for (Walk t278279(listed({Value((-1.0)), Value(1.0)})); t278279.next();) { Value s2_114492 = t278279.now();
{

{ double i_114501 = std::floor((num(add(S44_114453, Value(230.0))) / 13.0));
for (; ({ double t278281 = (i_114501 * 13.0); less(Value(t278281), add(S44_114453, Value(3.0)), 1); }); (i_114501 = (i_114501 - 1.0))) {
{
double z_114502 = ((i_114501 * 13.0) - num(S44_114453)); double j_114503 = Jmod(({ double t278282 = (i_114501 * 37.0); (t278282 + (less(s2_114492, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_114504 = (num(s2_114492) * (10.5 + (j_114503 * 1.15))); double u_114505 = (K2_114456 / z_114502); Value a2_114506 = ({ const Value t278283[] = {Value(((230.0 - z_114502) / 70.0))}; call(G.clamp39_5612, undefined, t278283, uint32_t(1)); }); double tall2_114507 = (5.0 + (Jmod(j_114503, 5.0) * 1.1)); double q2_114508 = f19993(o_114504, Value(z_114502), vx_114446, eye5_114458, bend4_114454, K2_114456); double y2_114509 = f19994(Value(z_114502), hy2_114447, high4_114452, K2_114456);
if (((q2_114508 < ((-tall2_114507) * u_114505)) || less(Value(q2_114508), add(w_114440, Value((tall2_114507 * u_114505))), 1))) {
continue;
}
(void)({ const Value t278284 = a2_114506; set(x_114439, NM(30), t278284, SITE(185464)); t278284; });
(void)({ const Value t278285 = element(get(g_114455, NM(500), SITE(185465)), Jmod(j_114503, 3.0)); set(x_114439, NM(27), t278285, SITE(185466)); t278285; });
(void)({ const Value t278286 = x_114439; invoke(t278286, NM(119), SITE(185467), nullptr, uint32_t(0)); });
{ double k2_114510 = 0.0;
for (; (k2_114510 < 3.0); (k2_114510 = (k2_114510 + 1.0))) {
{
double b_114511 = (y2_114509 - ((tall2_114507 * u_114505) * (0.14 + (k2_114510 * 0.25)))); double e_114512 = ((tall2_114507 * u_114505) * (0.24 - (k2_114510 * 0.055)));
(void)({ const Value t278288 = x_114439; ({ const Value t278289[] = {Value((q2_114508 - e_114512)), Value(b_114511)}; invoke(t278288, NM(326), SITE(185468), t278289, uint32_t(2)); }); });
(void)({ const Value t278290 = x_114439; ({ const Value t278291[] = {Value(q2_114508), Value((b_114511 - ((tall2_114507 * u_114505) * 0.42)))}; invoke(t278290, NM(276), SITE(185469), t278291, uint32_t(2)); }); });
(void)({ const Value t278292 = x_114439; ({ const Value t278293[] = {Value((q2_114508 + e_114512)), Value(b_114511)}; invoke(t278292, NM(276), SITE(185470), t278293, uint32_t(2)); }); });
}
} }
(void)({ const Value t278294 = x_114439; invoke(t278294, NM(204), SITE(185471), nullptr, uint32_t(0)); });
(void)({ const Value t278295 = x_114439; ({ const Value t278296[] = {Value((q2_114508 - (0.12 * u_114505))), Value((y2_114509 - ((tall2_114507 * u_114505) * 0.16))), Value((0.24 * u_114505)), Value(((tall2_114507 * u_114505) * 0.17))}; invoke(t278295, NM(46), SITE(185472), t278296, uint32_t(4)); }); });
}
} }
(void)({ const double t278297 = 1.0; set(x_114439, NM(30), Value(t278297), SITE(185473)); t278297; });
(void)({ const Value t278298 = TX(14876); set(x_114439, NM(27), t278298, SITE(185474)); t278298; });
(void)({ const Value t278299 = x_114439; invoke(t278299, NM(119), SITE(185475), nullptr, uint32_t(0)); });
{ double i_114513 = std::ceil((num(add(S44_114453, Value(2.0))) / 4.0));
for (; (((i_114513 * 4.0) - num(S44_114453)) < 90.0); (i_114513 = (i_114513 + 1.0))) {
{
double z_114514 = ((i_114513 * 4.0) - num(S44_114453)); double u_114515 = (K2_114456 / z_114514);
(void)({ const Value t278301 = x_114439; ({ const Value t278302[] = {Value((f19993((num(s2_114492) * 7.18), Value(z_114514), vx_114446, eye5_114458, bend4_114454, K2_114456) - (0.05 * u_114515))), Value((f19994(Value(z_114514), hy2_114447, high4_114452, K2_114456) - (0.7 * u_114515))), Value((0.1 * u_114515)), Value((0.7 * u_114515))}; invoke(t278301, NM(120), SITE(185476), t278302, uint32_t(4)); }); });
}
} }
(void)({ const Value t278303 = x_114439; invoke(t278303, NM(204), SITE(185477), nullptr, uint32_t(0)); });
(void)f19997(0.45, 0.78, TX(14877), x_114439, ZS_114461, K2_114456, s2_114492, hy2_114447, high4_114452, vx_114446, eye5_114458, bend4_114454);
(void)f19997(0.7, 0.78, TX(1838), x_114439, ZS_114461, K2_114456, s2_114492, hy2_114447, high4_114452, vx_114446, eye5_114458, bend4_114454);
(void)({ const Value t278304 = TX(14878); set(x_114439, NM(27), t278304, SITE(185478)); t278304; });
(void)({ const Value t278305 = x_114439; invoke(t278305, NM(119), SITE(185479), nullptr, uint32_t(0)); });
{ double i_114516 = std::ceil((num(add(S44_114453, Value(4.0))) / 25.0));
for (; (((i_114516 * 25.0) - num(S44_114453)) < 170.0); (i_114516 = (i_114516 + 1.0))) {
{
double z_114517 = ((i_114516 * 25.0) - num(S44_114453)); double u_114518 = (K2_114456 / z_114517); double r4_114519 = Jmax(0.7, (0.07 * u_114518));
(void)({ const Value t278307 = x_114439; ({ const Value t278308[] = {Value((f19993((num(s2_114492) * 6.9), Value(z_114517), vx_114446, eye5_114458, bend4_114454, K2_114456) - r4_114519)), Value(((f19994(Value(z_114517), hy2_114447, high4_114452, K2_114456) - (0.95 * u_114518)) - r4_114519)), Value((2.0 * r4_114519)), Value((2.0 * r4_114519))}; invoke(t278307, NM(120), SITE(185480), t278308, uint32_t(4)); }); });
}
} }
(void)({ const Value t278309 = x_114439; invoke(t278309, NM(204), SITE(185481), nullptr, uint32_t(0)); });
}
}
double cx_114464 = f19993(me_114457, Value(Z7_114451), vx_114446, eye5_114458, bend4_114454, K2_114456); Value k_114465 = get(self, NM(1146), SITE(185482)); double y_114466 = f19994(Value(Z7_114451), hy2_114447, high4_114452, K2_114456); Value lean6_114467 = ({ const Value t278310[] = {Value((num(get(self, NM(857), SITE(185483))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp39_5612, undefined, t278310, uint32_t(3)); });
(void)({ const Value t278311 = x_114439; invoke(t278311, NM(35), SITE(185484), nullptr, uint32_t(0)); });
(void)({ const Value t278312 = x_114439; ({ const Value t278313[] = {Value(cx_114464), Value(y_114466)}; invoke(t278312, NM(187), SITE(185485), t278313, uint32_t(2)); }); });
if (truthy(k_114465)) {
{
(void)({ const Value t278314 = x_114439; ({ const Value t278315[] = {Value(1.0), Value((num(lean6_114467) * 0.35)), Value(((-num(lean6_114467)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t278314, NM(1536), SITE(185486), t278315, uint32_t(6)); }); });
double u_114520 = (cw_114449 / num(get(k_114465, NM(62), SITE(185487))));
(void)({ const Value t278316 = x_114439; ({ const Value t278317[] = {get(k_114465, NM(186), SITE(185488)), Value(((-num(get(k_114465, NM(58), SITE(185489)))) * u_114520)), Value(((-num(get(k_114465, NM(433), SITE(185490)))) * u_114520)), Value((num(get(k_114465, NM(4), SITE(185491))) * u_114520)), Value((num(get(k_114465, NM(140), SITE(185492))) * u_114520))}; invoke(t278316, NM(47), SITE(185493), t278317, uint32_t(5)); }); });
(void)({ const Value t278318 = TX(751); set(x_114439, NM(468), t278318, SITE(185494)); t278318; });
for (Walk t278319(listed({Value((-1.0)), Value(1.0)})); t278319.next();) { Value q2_114521 = t278319.now();
{
(void)({ const Value t278320 = get(g_114455, NM(133), SITE(185495)); set(x_114439, NM(27), t278320, SITE(185496)); t278320; });
(void)({ const Value t278321 = x_114439; invoke(t278321, NM(35), SITE(185497), nullptr, uint32_t(0)); });
(void)({ const Value t278322 = x_114439; ({ const Value t278323[] = {Value(((num(q2_114521) * cw_114449) * 0.345)), Value(((-cw_114449) * 0.41))}; invoke(t278322, NM(187), SITE(185498), t278323, uint32_t(2)); }); });
(void)({ const Value t278324 = x_114439; ({ const Value t278325[] = {Value(((-cw_114449) * 0.2)), Value(((-cw_114449) * 0.2)), Value((cw_114449 * 0.4)), Value((cw_114449 * 0.4))}; invoke(t278324, NM(46), SITE(185499), t278325, uint32_t(4)); }); });
(void)({ const Value t278326 = x_114439; invoke(t278326, NM(40), SITE(185500), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t278327 = x_114439; invoke(t278327, NM(40), SITE(185501), nullptr, uint32_t(0)); });
if (truthy(get(g_114455, NM(101), SITE(185502)))) {
{
(void)({ const Value t278328 = get(g_114455, NM(101), SITE(185503)); set(x_114439, NM(27), t278328, SITE(185504)); t278328; });
(void)({ const Value t278329 = x_114439; ({ const Value t278330[] = {Value(0.0), Value((num(h4_114441) * 0.9)), w_114440, Value(((num(h4_114441) * 0.1) + 1.0))}; invoke(t278329, NM(46), SITE(185505), t278330, uint32_t(4)); }); });
}
}
(void)({ const Value t278331 = self; ({ const Value t278332[] = {x_114439, Value((flat12_114445 ? vx_114446 : (num(w_114440) / 2.0))), Value((flat12_114445 ? (hy2_114447 * 0.56) : ((hy2_114447 - Jmin(86.0, (hy2_114447 * 0.235))) - 12.0))), Value((flat12_114445 ? Jmin(74.0, (hy2_114447 * 0.34)) : Jmin(86.0, (hy2_114447 * 0.235)))), turn8_114437, Value(flat12_114445)}; invoke(t278331, NM(2578), SITE(185506), t278332, uint32_t(6)); }); });
return undefined;
}
// gear 171072
Value w20086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186641)), NM(38), SITE(186642));
}
// bump 171366
Value w20118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_115002 = c[0]; 
Value m3_115003 = get(self, NM(1077), SITE(187125));
if (truthy(({ const Value t279978 = ({ const Value t279977 = get(m3_115003, NM(143), SITE(187126)); truthy(t279977) ? t279977 : Value(!equal(get(get(self, NM(219), SITE(187127)), NM(1913), SITE(187128)), TX(2897))); }); truthy(t279978) ? t279978 : Value(less(Value(std::fabs(num(dv3_115002))), get(self, NM(710), SITE(187129)), 0)); }))) {
return undefined;
}
if (({ Value t279979 = G.WALL6_5223; f5441(m3_115003, t279979, Value(std::fabs(num(dv3_115002))), get(self, NM(3904), SITE(187130))); })) {
({ const Value t279980 = get(self, NM(860), SITE(187131)); const Value t279982 = get(t279980, NM(126), SITE(187132)); const double t279983 = (num(t279982) + 1.0); set(t279980, NM(126), Value(t279983), SITE(187133)); t279983; });
}
return undefined;
}
// none 172580
Value w20251(const Call& c) { (void)c;      
return TX(15384);
}
// tease 172719
Value w20300(const Call& c) { (void)c;      
return TX(15517);
}
// function 173127
Value w20415(const Call& c) { (void)c;     Value x_115386 = c[0]; 
return Value(less(get(x_115386, NM(563), SITE(188001)), Value((-1.0)), 0));
}
// function 173136
Value w20425(const Call& c) { (void)c;     Value x_115396 = c[0]; 
return Value((less(get(x_115396, NM(126), SITE(188011)), Value(2.0), 1) && less(get(x_115396, NM(126), SITE(188012)), Value(18.0), 0)));
}
// bell4 173627
Value w20451(const Call& c) { (void)c;     Value s2_115430 = c[0]; 
return Value(({ double t280624 = std::sqrt(((-2.0) * std::log((1.0 - f5764(s2_115430))))); (t280624 * std::cos(((2.0 * M_PI) * f5764(s2_115430)))); }));
}
// trapOf 173979
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115557 = c[0]; Value et_115558 = c[1]; Value t280809 = c[2]; if (t280809.undef()) t280809 = Value(2.0); Value dist_115559 = t280809; 
return Value((({ Value t280812 = element(get(({ Value t280810 = G.T5_5772; element(t280810, get(car3_115557, NM(532), SITE(188162))); }), NM(2023), SITE(188163)), dist_115559); (num(t280812) * num(element(get(({ Value t280811 = G.T5_5772; element(t280811, get(car3_115557, NM(532), SITE(188164))); }), NM(2022), SITE(188165)), dist_115559))); }) / num(et_115558)));
}
// function 173988
Value w20523(const Call& c) { (void)c;     Value l_115577 = c[0]; 
return get(l_115577, NM(2105), SITE(188185));
}
// function 174560
Value w20641(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115760 = c.fn->held_()[0];  Value c2_115761 = c[0]; 
return ({ const Value t281197 = ({ const Value t281196[] = {s2_115760, c2_115761}; call(G.fit2_5935, undefined, t281196, uint32_t(2)); }); !truthy(t281197) ? t281197 : Value((f5780(c2_115761) > 1200.0)); });
}
// week 174706
Value w20708(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115811 = c[0]; 
(void)({ const Value t281294[] = {s2_115811}; call(G.free2_5944, undefined, t281294, uint32_t(1)); });
Value l_115812 = f5857(s2_115811);
for (Walk t281295(get(l_115812, NM(2339), SITE(188519))); t281295.next();) { Value id_115813 = t281295.now();
(void)({ const Value t281296 = G.A2_5947; ({ const Value t281297[] = {s2_115811, id_115813}; invoke(t281296, NM(2206), SITE(188520), t281297, uint32_t(2)); }); });
}
{ double k_115814 = 0.0;
for (; ({ double t281299 = k_115814; less(Value(t281299), get(l_115812, NM(2283), SITE(188521)), 0); }); (k_115814 = (k_115814 + 1.0))) {
(void)({ const Value t281300 = G.A2_5947; ({ const Value t281301[] = {s2_115811}; invoke(t281300, NM(224), SITE(188522), t281301, uint32_t(1)); }); });
} }
(void)f5947(s2_115811);
return undefined;
}
// roadRubber 175558
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116131 = c[0]; Value e_116132 = c[1]; 
Value c2_116133 = ({ const Value t282541[] = {s2_116131}; call(G.carOf2_5967, undefined, t282541, uint32_t(1)); });
return ({ const Value t282547 = ({ const Value t282546 = ({ const Value t282545 = ({ const Value t282544 = c2_116133; !truthy(t282544) ? t282544 : ({ const Value t282542 = listed({TX(590), TX(3358)}); ({ const Value t282543[] = {get(get(c2_116133, NM(1845), SITE(189473)), NM(83), SITE(189474))}; invoke(t282542, NM(443), SITE(189475), t282543, uint32_t(1)); }); }); }); !truthy(t282545) ? t282545 : Value(f20827(get(c2_116133, NM(532), SITE(189476)))); }); !truthy(t282546) ? t282546 : get(e_116132, NM(2211), SITE(189477)); }); !truthy(t282547) ? t282547 : Value(f20827(get(get(e_116132, NM(2211), SITE(189478)), NM(532), SITE(189479)))); });
}
// week 176663
Value w20888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116263 = c[0]; 
Value g_116264 = Value(array()); Value ev_116265 = f5875(s2_116263); Value show4_116266 = ({ const Value t282811 = ({ const Value t282809 = ev_116265; ({ const Value t282810[] = {Value(function(w20889, "", 1, {s2_116263}, 2))}; invoke(t282809, NM(16), SITE(189738), t282810, uint32_t(1)); }); }); ({ const Value t282812[] = {Value(function(w20890, "", 1, {}, 2))}; invoke(t282811, NM(70), SITE(189739), t282812, uint32_t(1)); }); }); Value refs_116267 = ({ const Value t282813[] = {s2_116263}; call(G.refsOf_6008, undefined, t282813, uint32_t(1)); }); Value fits3_116268 = Value(function(w20891, "fits3", 1, {refs_116267, s2_116263}, 2));
if (truthy(get(s2_116263, NM(244), SITE(189740)))) {
(void)({ const Value t282814 = g_116264; ({ const Value t282815[] = {made(SHAPE(850), {get(get(s2_116263, NM(244), SITE(189741)), NM(107), SITE(189742)), get(get(s2_116263, NM(244), SITE(189743)), NM(39), SITE(189744)), listed({({ const Value t282816[] = {element(get(get(s2_116263, NM(244), SITE(189745)), NM(60), SITE(189746)), 0.0), listed({TX(1324), Value(1.0)}), ({ Obj* t282817 = object(3); copyInto(t282817, (less(({ const Value t282820[] = {s2_116263}; call(G.sitPay_5934, undefined, t282820, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2850), {Value((-num(({ const Value t282818[] = {s2_116263}; call(G.sitPay_5934, undefined, t282818, uint32_t(1)); }))))}) : made(SHAPE(2843), {({ const Value t282819[] = {s2_116263}; call(G.sitPay_5934, undefined, t282819, uint32_t(1)); })}))); t282817->put(NM(717), element(get(get(s2_116263, NM(244), SITE(189747)), NM(60), SITE(189748)), 1.0)); t282817->put(NM(442), ((equal(get(get(s2_116263, NM(244), SITE(189777)), NM(152), SITE(189778)), TX(3045)) && ({ Value t282832 = get(s2_116263, NM(2121), SITE(189779)); less(t282832, Value((-num(({ const Value t282831[] = {s2_116263}; call(G.sitPay_5934, undefined, t282831, uint32_t(1)); })))), 0); })) ? TX(3527) : (truthy(({ const bool t282830 = equal(get(get(s2_116263, NM(244), SITE(189774)), NM(152), SITE(189775)), TX(16143)); !t282830 ? Value(t282830) : get(s2_116263, NM(2285), SITE(189776)); })) ? TX(3618) : (truthy(({ const Value t282829 = ({ const Value t282827 = listed({TX(4933), TX(1403), TX(13598), TX(16168), TX(769), TX(772)}); ({ const Value t282828[] = {get(get(s2_116263, NM(244), SITE(189770)), NM(152), SITE(189771))}; invoke(t282827, NM(443), SITE(189772), t282828, uint32_t(1)); }); }); !truthy(t282829) ? t282829 : Value(!truthy(get(s2_116263, NM(2188), SITE(189773)))); })) ? TX(3200) : ((((((equal(get(get(s2_116263, NM(244), SITE(189755)), NM(152), SITE(189756)), TX(3371)) && less(get(s2_116263, NM(2121), SITE(189757)), Value(5.0), 0)) || (equal(get(get(s2_116263, NM(244), SITE(189758)), NM(152), SITE(189759)), TX(178)) && less(get(s2_116263, NM(2121), SITE(189760)), Value(120.0), 0))) || (equal(get(get(s2_116263, NM(244), SITE(189761)), NM(152), SITE(189762)), TX(970)) && less(get(s2_116263, NM(2121), SITE(189763)), Value(60.0), 0))) || (equal(get(get(s2_116263, NM(244), SITE(189764)), NM(152), SITE(189765)), TX(1105)) && less(get(s2_116263, NM(2121), SITE(189766)), Value(90.0), 0))) || (equal(get(get(s2_116263, NM(244), SITE(189767)), NM(152), SITE(189768)), TX(3071)) && less(get(s2_116263, NM(2121), SITE(189769)), Value(400.0), 0))) ? TX(3527) : (truthy(({ const Value t282826 = ({ const Value t282822 = ({ Value t282821 = G.SITS4_5936; element(t282821, get(get(s2_116263, NM(244), SITE(189749)), NM(152), SITE(189750))); }); ({ const Value t282823[] = {s2_116263}; invoke(t282822, NM(1336), SITE(189751), t282823, uint32_t(1)); }); }); truthy(t282826) ? t282826 : ({ const Value t282824 = listed({TX(1075), TX(16143), TX(16144)}); ({ const Value t282825[] = {get(get(s2_116263, NM(244), SITE(189752)), NM(152), SITE(189753))}; invoke(t282824, NM(443), SITE(189754), t282825, uint32_t(1)); }); }); })) ? TX(2) : TX(16145))))))); Value{t282817}; })}; call(G.ch_6013, undefined, t282816, uint32_t(3)); }), ({ const Value t282833[] = {element(get(get(s2_116263, NM(244), SITE(189780)), NM(129), SITE(189781)), 0.0), listed({TX(1324), Value(0.0)}), made(SHAPE(852), {element(get(get(s2_116263, NM(244), SITE(189782)), NM(129), SITE(189783)), 1.0)})}; call(G.ch_6013, undefined, t282833, uint32_t(3)); })})})}; invoke(t282814, NM(2), SITE(189784), t282815, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_116263, NM(2159), SITE(189785)), SITE(189786)))) {
(void)({ const Value t282834 = g_116264; ({ const Value t282835[] = {made(SHAPE(850), {glue({TX(16309), ({ const Value t282836[] = {({ Value t282838; t282838 = ({ const Value t282839 = element(get(s2_116263, NM(1516), SITE(189787)), 0.0); if (t282839.none()) goto L282837; get(t282839, NM(532), SITE(189788)); }); L282837: t282838; })}; call(G.ride5_5782, undefined, t282836, uint32_t(1)); })}), TX(16310), ({ Arr* t282840 = array(2); spread(t282840, ({ const Value t282841 = get(s2_116263, NM(2159), SITE(189789)); ({ const Value t282842[] = {Value(function(w20893, "", 2, {s2_116263}, 2))}; invoke(t282841, NM(16), SITE(189790), t282842, uint32_t(1)); }); })); t282840->push(({ const Value t282843[] = {TX(16311), listed({TX(16312)})}; call(G.ch_6013, undefined, t282843, uint32_t(2)); })); Value{t282840}; })})}; invoke(t282834, NM(2), SITE(189791), t282835, uint32_t(1)); }); });
}
for (Walk t282844(listed({TX(3237), TX(3236)})); t282844.next();) { Value day17_116276 = t282844.now();
{
Value l_116277 = ({ const Value t282845 = show4_116266; ({ const Value t282846[] = {Value(function(w20894, "", 1, {day17_116276}, 2))}; invoke(t282845, NM(70), SITE(189792), t282846, uint32_t(1)); }); }); Value ok2_116278 = ({ const Value t282847 = l_116277; ({ const Value t282848[] = {fits3_116268}; invoke(t282847, NM(70), SITE(189793), t282848, uint32_t(1)); }); }); double rest5_116279 = ({ Value t282849 = lengthOf(l_116277, SITE(189794)); (num(t282849) - num(lengthOf(ok2_116278, SITE(189795)))); });
if (truthy(lengthOf(l_116277, SITE(189796)))) {
(void)({ const Value t282850 = g_116264; ({ const Value t282851[] = {made(SHAPE(850), {day17_116276, (truthy(lengthOf(ok2_116278, SITE(189798))) ? (truthy(({ const double t282852 = rest5_116279; !truthy(t282852) ? Value(t282852) : Value(equal(day17_116276, TX(3236))); })) ? glue({Value(rest5_116279), TX(16313)}) : TX(2)) : (truthy(lengthOf(refs_116267, SITE(189797))) ? TX(16314) : TX(16315))), ({ const Value t282853 = ok2_116278; ({ const Value t282854[] = {Value(function(w20895, "", 1, {s2_116263, refs_116267}, 2))}; invoke(t282853, NM(16), SITE(189799), t282854, uint32_t(1)); }); })})}; invoke(t282850, NM(2), SITE(189800), t282851, uint32_t(1)); }); });
} else {
(void)({ const Value t282855 = g_116264; ({ const Value t282856[] = {made(SHAPE(850), {day17_116276, TX(16316), Value(array())})}; invoke(t282855, NM(2), SITE(189801), t282856, uint32_t(1)); }); });
}
}
}
(void)({ const Value t282857 = g_116264; ({ const Value t282858[] = {made(SHAPE(850), {TX(3125), glue({get(s2_116263, NM(2188), SITE(189802)), TX(16210)}), ({ Arr* t282859 = array(5); t282859->push(({ const Value t282860[] = {TX(16317), listed({TX(5200)}), made(SHAPE(2851), {({ const Value t282861[] = {s2_116263}; call(G.shiftPay_5869, undefined, t282861, uint32_t(1)); }), add((truthy(get(s2_116263, NM(2285), SITE(189803))) ? TX(2) : TX(16318)), TX(16319)), Value(1.0), (less(get(s2_116263, NM(2283), SITE(189804)), Value(3.0), 3) ? TX(16320) : TX(2))})}; call(G.ch_6013, undefined, t282860, uint32_t(3)); })); spread(t282859, ({ const Value t282864 = ({ const Value t282862 = get(s2_116263, NM(1516), SITE(189805)); ({ const Value t282863[] = {Value(function(w20899, "", 1, {}, 2))}; invoke(t282862, NM(70), SITE(189806), t282863, uint32_t(1)); }); }); ({ const Value t282865[] = {Value(function(w20900, "", 1, {}, 2))}; invoke(t282864, NM(16), SITE(189807), t282865, uint32_t(1)); }); })); spread(t282859, ({ const Value t282868 = ({ const Value t282866 = get(s2_116263, NM(1516), SITE(189808)); ({ const Value t282867[] = {Value(function(w20901, "", 1, {s2_116263}, 2))}; invoke(t282866, NM(70), SITE(189809), t282867, uint32_t(1)); }); }); ({ const Value t282869[] = {Value(function(w20902, "", 1, {}, 2))}; invoke(t282868, NM(16), SITE(189810), t282869, uint32_t(1)); }); })); spread(t282859, ({ const Value t282872 = ({ const Value t282870 = get(s2_116263, NM(1516), SITE(189811)); ({ const Value t282871[] = {Value(function(w20903, "", 1, {s2_116263}, 2))}; invoke(t282870, NM(70), SITE(189812), t282871, uint32_t(1)); }); }); ({ const Value t282873[] = {Value(function(w20904, "", 1, {}, 2))}; invoke(t282872, NM(16), SITE(189813), t282873, uint32_t(1)); }); })); spread(t282859, (truthy(({ const Value t282888 = lengthOf(get(s2_116263, NM(670), SITE(189832)), SITE(189833)); truthy(t282888) ? t282888 : ({ const Value t282886 = get(s2_116263, NM(1516), SITE(189834)); ({ const Value t282887[] = {Value(function(w20905, "", 1, {}, 2))}; invoke(t282886, NM(73), SITE(189835), t282887, uint32_t(1)); }); }); })) ? listed({({ const Value t282874[] = {(truthy(lengthOf(get(s2_116263, NM(670), SITE(189815)), SITE(189816))) ? ({ const Value t282875[] = {element(get(s2_116263, NM(670), SITE(189814)), 0.0)}; call(G.jobName_5917, undefined, t282875, uint32_t(1)); }) : TX(16321)), listed({TX(3063)}), ({ Obj* t282876 = object(4); copyInto(t282876, (truthy(lengthOf(get(s2_116263, NM(670), SITE(189819)), SITE(189820))) ? made(SHAPE(2843), {get(element(get(s2_116263, NM(670), SITE(189817)), 0.0), NM(1085), SITE(189818))}) : Value(object()))); t282876->put(NM(717), (less(lengthOf(get(s2_116263, NM(670), SITE(189829)), SITE(189830)), Value(1.0), 1) ? glue({TX(16322), ({ const Value t282877[] = {({ const Value t282878[] = {element(get(s2_116263, NM(670), SITE(189821)), 1.0)}; call(G.jobName_5917, undefined, t282878, uint32_t(1)); })}; call(G.low6_5831, undefined, t282877, uint32_t(1)); }), TX(2835), ({ const Value t282879[] = {get(element(get(s2_116263, NM(670), SITE(189822)), 1.0), NM(1085), SITE(189823))}; call(G.money_5756, undefined, t282879, uint32_t(1)); }), TX(2884)}) : (truthy(lengthOf(get(s2_116263, NM(670), SITE(189827)), SITE(189828))) ? TX(16323) : glue({TX(16324), ({ const Value t282880[] = {({ Value t282882; t282882 = ({ const Value t282885 = ({ const Value t282883 = get(s2_116263, NM(1516), SITE(189824)); ({ const Value t282884[] = {Value(function(w20906, "", 1, {}, 2))}; invoke(t282883, NM(208), SITE(189825), t282884, uint32_t(1)); }); }); if (t282885.none()) goto L282881; get(t282885, NM(532), SITE(189826)); }); L282881: t282882; })}; call(G.ride5_5782, undefined, t282880, uint32_t(1)); }), TX(2884)})))); t282876->put(NM(2188), Value(1.0)); t282876->put(NM(442), (truthy(get(s2_116263, NM(2188), SITE(189831))) ? TX(2) : TX(3200))); Value{t282876}; })}; call(G.go_6014, undefined, t282874, uint32_t(3)); })}) : Value(array()))); Value{t282859}; })})}; invoke(t282857, NM(2), SITE(189836), t282858, uint32_t(1)); }); });
{
Value q2_116293 = ({ const Value t282889 = G.WAY6_6023; ({ const Value t282890[] = {s2_116263}; invoke(t282889, NM(778), SITE(189837), t282890, uint32_t(1)); }); });
if (truthy(q2_116293)) {
(void)({ const Value t282891 = g_116264; ({ const Value t282892[] = {made(SHAPE(850), {get(q2_116293, NM(107), SITE(189838)), get(q2_116293, NM(39), SITE(189839)), listed({({ const Value t282893[] = {get(q2_116293, NM(654), SITE(189840)), listed({TX(3298)}), made(SHAPE(852), {glue({get(q2_116293, NM(502), SITE(189841)), TX(16325)})})}; call(G.go_6014, undefined, t282893, uint32_t(3)); })})})}; invoke(t282891, NM(2), SITE(189842), t282892, uint32_t(1)); }); });
}
}
for (Walk t282894(get(s2_116263, NM(2160), SITE(189843))); t282894.next();) { Value p_116294 = t282894.now();
(void)({ const Value t282895 = g_116264; ({ const Value t282896[] = {made(SHAPE(850), {({ const Value t282897[] = {get(p_116294, NM(1633), SITE(189844))}; call(G.cap3_5830, undefined, t282897, uint32_t(1)); }), glue({get(p_116294, NM(39), SITE(189845)), TX(3039), get(p_116294, NM(219), SITE(189846)), TX(2938), get(p_116294, NM(1328), SITE(189847)), TX(16326), get(p_116294, NM(1091), SITE(189848)), TX(3039), ({ const Value t282898[] = {Value(({ Value t282899 = get(p_116294, NM(1085), SITE(189849)); (num(t282899) - num(get(p_116294, NM(145), SITE(189850)))); }))}; call(G.money_5756, undefined, t282898, uint32_t(1)); }), TX(2884)}), Value(array())})}; invoke(t282895, NM(2), SITE(189851), t282896, uint32_t(1)); }); });
}
(void)({ const Value t282900 = g_116264; ({ const Value t282901[] = {made(SHAPE(847), {TX(2), listed({({ const Value t282902[] = {(({ Value t282903 = get(s2_116263, NM(2136), SITE(189852)); less(t282903, Value(G.WEEKS_5750), 3); }) ? TX(3941) : TX(3942)), listed({TX(3167)}), ({ Obj* t282904 = object(3); t282904->put(NM(717), ({ const Value t282910 = ({ const Value t282908 = listed({(!truthy(get(s2_116263, NM(2285), SITE(189853))) ? TX(16327) : TX(2)), ({ const Value t282906 = ({ const Value t282905[] = {s2_116263}; call(G.weekText_5956, undefined, t282905, uint32_t(1)); }); ({ const Value t282907[] = {TX(2835)}; invoke(t282906, NM(17), SITE(189854), t282907, uint32_t(1)); }); })}); ({ const Value t282909[] = {global(NM(332), SITE(189855))}; invoke(t282908, NM(70), SITE(189856), t282909, uint32_t(1)); }); }); ({ const Value t282911[] = {TX(67)}; invoke(t282910, NM(17), SITE(189857), t282911, uint32_t(1)); }); })); t282904->put(NM(2191), Value(true)); copyInto(t282904, ({ const Value t282912[] = {({ const Value t282913[] = {({ const Value t282915 = ({ const Value t282914[] = {s2_116263}; call(G.weekSum_5955, undefined, t282914, uint32_t(1)); }); ({ const Value t282916[] = {Value(function(w20907, "", 1, {}, 2))}; invoke(t282915, NM(16), SITE(189858), t282916, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t282913, uint32_t(1)); })}; call(G.net4_5957, undefined, t282912, uint32_t(1)); })); Value{t282904}; })}; call(G.ch_6013, undefined, t282902, uint32_t(3)); })})})}; invoke(t282900, NM(2), SITE(189859), t282901, uint32_t(1)); }); });
return made(SHAPE(2852), {TX(3167), ({ const Value t282917[] = {get(s2_116263, NM(2254), SITE(189860))}; call(G.movesText_5836, undefined, t282917, uint32_t(1)); }), glue({TX(3912), get(s2_116263, NM(652), SITE(189861)), TX(16277), get(s2_116263, NM(2136), SITE(189862)), TX(2938), Value(G.WEEKS_5750)}), ({ const Value t282923 = ({ Value t282919; t282919 = ({ const Value t282922 = ({ const Value t282920 = get(s2_116263, NM(2293), SITE(189863)); ({ const Value t282921[] = {Value((-1.0))}; invoke(t282920, NM(81), SITE(189864), t282921, uint32_t(1)); }); }); if (t282922.none()) goto L282918; get(t282922, NM(174), SITE(189865)); }); L282918: t282919; }); truthy(t282923) ? t282923 : TX(2); }), g_116264, G.SCREENS_6016});
}
// function 176799
Value w20980(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0];  Value x_116447 = c[0]; 
return ({ const Value t283853[] = {get(element(G.GEAR_5872, x_116447), NM(91), SITE(190795)), listed({TX(2785), x_116447, get(c2_116397, NM(80), SITE(190796))}), made(SHAPE(2893), {get(element(G.GEAR_5872, x_116447), NM(718), SITE(190797)), glue({TX(16376), get(element(G.GEAR_5872, x_116447), NM(2307), SITE(190798)), TX(2884)})})}; call(G.ch_6013, undefined, t283853, uint32_t(3)); });
}
// function 177294
Value w21110(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_116757 = c.fn->held_()[0]; const Value t0_116758 = c.fn->held_()[1]; const Value broke_116754 = c.fn->held_()[2]; const Value S44_116756 = c.fn->held_()[3]; const Value car3_116753 = c.fn->held_()[4];   
Value t_116759 = get(host5_116757, NM(219), SITE(191993));
if (((((num(({ const Value t284819 = global(NM(218), SITE(191994)); invoke(t284819, NM(219), SITE(191995), nullptr, uint32_t(0)); })) - num(t0_116758)) > 900.0) && less(get(t_116759, NM(2543), SITE(191996)), Value(0.0), 1)) || ((num(({ const Value t284820 = global(NM(218), SITE(191997)); invoke(t284820, NM(219), SITE(191998), nullptr, uint32_t(0)); })) - num(t0_116758)) > 9000.0))) {
{
(void)({ const Value t284821 = host5_116757; ({ const Value t284822[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t284821, NM(2539), SITE(191999), t284822, uint32_t(2)); }); });
(void)({ const Value t284823[] = {get(self, NM(221), SITE(192001))}; call(global(NM(2556), SITE(192000)), undefined, t284823, uint32_t(1)); });
if (truthy(broke_116754)) {
(void)({ const Value t284825 = ({ const Value t284824[] = {Value(function(w21111, "", 0, {host5_116757, S44_116756, car3_116753, broke_116754, self}, 2)), Value(200.0)}; call(global(NM(2559), SITE(192002)), undefined, t284824, uint32_t(2)); }); set(self, NM(221), t284825, SITE(192003)); t284825; });
}
}
}
return undefined;
}
// function 177580
Value w21129(const Call& c) { (void)c;   Box* s2_116770 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116770->v = Value(Jmod((num(s2_116770->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 178391
Value w21213(const Call& c) { (void)c;     Value c2_117008 = c[0]; 
if (truthy(get(get(c2_117008, NM(103), SITE(192664)), NM(4395), SITE(192665)))) {
return undefined;
}
(void)({ const Value t285485 = c2_117008; ({ const Value t285486[] = {TX(1370), Value(function(w21214, "", 1, {c2_117008}, 2))}; invoke(t285485, NM(2445), SITE(192666), t285486, uint32_t(2)); }); });
return undefined;
}
// HALF 178543
Value w21251(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6111);
}
// function 179411
Value w21370(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117338 = c.fn->held_()[0]; const Value a2_117339 = c.fn->held_()[1]; const Value t_117340 = c.fn->held_()[2]; const Value pull2_117341 = c.fn->held_()[3]; const Value side8_117342 = c.fn->held_()[4];  Value p2_117343 = c[0]; 
return ({ const Value t286292[] = {p2_117343, hook_117338, a2_117339, t_117340, pull2_117341, side8_117342}; call(G.blockAt_6147, undefined, t286292, uint32_t(6)); });
}
// function 180190
Value w21504(const Call& c) { (void)c;   const Value s2_117564 = c.fn->held_()[0]; const Value p_117563 = c.fn->held_()[1]; const double j_117567 = num(c.fn->held_()[2]);  const Value t286869 = listOf(c[0]); Value q2_117568 = element(t286869, 0.0); Value a2_117569 = element(t286869, 1.0); Value n3_117570 = c[1]; 
return ((equal(n3_117570, Value(2.0)) && less(get(s2_117564, NM(2473), SITE(193692)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t286870 = p_117563; ({ const Value t286871[] = {({ Value t286873 = add(a2_117569, Value((truthy(get(s2_117564, NM(784), SITE(193687))) ? Jmin(0.14, ({ double t286872 = (num(get(s2_117564, NM(784), SITE(193686))) * 0.01); (t286872 * (1.0 + Jmod(num(n3_117570), 3.0))); })) : 0.0))); add(t286873, Value((j_117567 * (truthy(double(i32(num(n3_117570)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_117570, Value(2.0)) && less(get(s2_117564, NM(2473), SITE(193690)), Value(0.0), 1)) ? ({ double t286874 = (4.9 * num(get(s2_117564, NM(2473), SITE(193688)))); (t286874 * num(get(s2_117564, NM(2473), SITE(193689)))); }) : 0.0))), Value(function(w21505, "", 1, {q2_117568}, 2))}; invoke(t286870, NM(638), SITE(193691), t286871, uint32_t(3)); }); }));
}
// function 180279
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117620 = c[0]; 
const Value t286992 = c2_117620; needObject(t286992); Value P15_117621 = get(t286992, NM(892), SITE(193822)); Value V5_117622 = get(t286992, NM(806), SITE(193823)); Value s2_117623 = get(c2_117620, NM(103), SITE(193824));
if (equal(get(s2_117623, NM(1468), SITE(193825)), TX(4370))) {
{ Box* n3_117624 = box(Value(0.0));
for (bool t286993 = false;; t286993 = true) { if (t286993) { n3_117624 = box(n3_117624->v); (n3_117624->v = Value((num(n3_117624->v) + 1.0)));
 } if (!less(n3_117624->v, Value(5.0), 0)) break;
{
const Value t286995 = listOf(({ Value t286994 = get(c2_117620, NM(174), SITE(193826)); f380(t286994, Value(0.09), n3_117624->v, Value(7.0)); })); Value u_117625 = element(t286995, 0.0); Value r4_117626 = element(t286995, 1.0); Value a2_117627 = ({ Value t287000 = ({ const Value t286996[] = {get(P15_117621, NM(12), SITE(193827)), get(P15_117621, NM(526), SITE(193828)), Value(({ double t286998 = (num(({ const Value t286997[] = {Value(1.0)}; call(r4_117626, undefined, t286997, uint32_t(1)); })) * 0.8); (t286998 + (num(u_117625) * 0.2)); }))}; call(G.mix22_6170, undefined, t286996, uint32_t(3)); }); add(t287000, Value((0.2 * std::sin(num(({ Value t286999 = get(c2_117620, NM(174), SITE(193829)); add(t286999, n3_117624->v); })))))); }); double y_117628 = (3.4 * (1.0 - num(u_117625)));
(void)({ const Value t287001 = get(c2_117620, NM(124), SITE(193830)); ({ const Value t287002[] = {({ const Value t287003 = c2_117620; ({ const Value t287004[] = {a2_117627}; invoke(t287003, NM(481), SITE(193831), t287004, uint32_t(1)); }); }), Value(({ Value t287005 = get(V5_117622, NM(8), SITE(193832)); (num(t287005) - (y_117628 * num(get(V5_117622, NM(152), SITE(193833))))); })), Value(function(w21521, "", 1, {r4_117626, c2_117620, Value(reinterpret_cast<uint64_t>(n3_117624), 0)}, 2))}; invoke(t287001, NM(81), SITE(193834), t287002, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// machine 180379
Value w21539(const Call& c) { (void)c;     Value p_117662 = c[0]; Value t_117663 = c[1]; Value t287081 = c[2]; if (t287081.undef()) t287081 = Value(object()); Value s2_117664 = t287081; 
double j_117665 = (truthy(get(s2_117664, NM(1725), SITE(193893))) ? (std::sin((num(t_117663) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t287082 = p_117662; ({ const Value t287083[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t287082, NM(239), SITE(193894), t287083, uint32_t(3)); }); });
(void)({ const Value t287084 = p_117662; ({ const Value t287085[] = {add(({ const Value t287086 = get(s2_117664, NM(4411), SITE(193895)); truthy(t287086) ? t287086 : Value(0.0); }), Value(j_117665)), Value(0.0), Value(function(w21540, "", 1, {t_117663, s2_117664}, 2))}; invoke(t287084, NM(638), SITE(193896), t287085, uint32_t(3)); }); });
return undefined;
}
// state 181582
Value w21699(const Call& c) { (void)c;     Value shop2_118061 = c[0]; Value s2_118062 = c[1]; 
return made(SHAPE(2973), {Value(1.0)});
}
// lying4 181924
Value w21768(const Call& c) { Globals& G = *now_; (void)c;     Value d_118255 = c[0]; 
return (equal(get(d_118255, NM(152), SITE(195011)), TX(770)) ? made(SHAPE(2975), {Value(G.CHIN_6263), Value(true)}) : (equal(get(d_118255, NM(152), SITE(195010)), TX(4700)) ? made(SHAPE(2976), {Value(G.UP_6266)}) : ({ const Value t288845[] = {d_118255}; call(G.low7_6264, undefined, t288845, uint32_t(1)); })));
}
// at 183378
Value w21850(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118477 = c.fn->held_()[0]; const double hit3_118479 = num(c.fn->held_()[1]);  Value t_118480 = c[0]; 
Value m3_118481 = ({ const Value t289213 = w_118477; ({ const Value t289214[] = {t_118480}; invoke(t289213, NM(81), SITE(195255), t289214, uint32_t(1)); }); });
if (equal(get(m3_118481, NM(361), SITE(195256)), TX(17260))) {
(void)({ const Value t289216 = made(SHAPE(165), {listed({Value((0.32 - (0.24 * num((less(t_118480, Value(hit3_118479), 0) ? Value(Jmin(1.0, ((hit3_118479 - num(t_118480)) / 0.1))) : ({ const Value t289215[] = {Value(((num(t_118480) - hit3_118479) / 0.25))}; call(G.clamp55_6323, undefined, t289215, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_118480, Value(hit3_118479), 0) ? Jmin(1.0, ((hit3_118479 - num(t_118480)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_118481, NM(892), t289216, SITE(195257)); t289216; });
}
return made(SHAPE(2955), {m3_118481, made(SHAPE(2986), {Value((less(t_118480, Value(hit3_118479), 0) ? 0.08 : 1.0)), Value((less(t_118480, Value((hit3_118479 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_118480) - hit3_118479) - 0.4)))))})});
}
// function 184111
Value w21997(const Call& c) { (void)c;   const Value I2_118863 = c.fn->held_()[0];  Value q2_118865 = c[0]; 
return element(I2_118863, q2_118865);
}
// function 184111
Value w21998(const Call& c) { (void)c;   const Value k_118864 = c.fn->held_()[0];  Value q2_118866 = c[0]; 
return ({ const bool t290219 = equal(q2_118866, k_118864); t290219 ? Value(t290219) : ({ const Value t290218 = ({ const Value t290212 = q2_118866; ({ const Value t290213[] = {k_118864}; invoke(t290212, NM(201), SITE(196095), t290213, uint32_t(1)); }); }); !truthy(t290218) ? t290218 : ({ const Value t290214 = regex(TX(14536), ""); ({ const Value t290215[] = {({ const Value t290216 = q2_118866; ({ const Value t290217[] = {lengthOf(k_118864, SITE(196096))}; invoke(t290216, NM(74), SITE(196097), t290217, uint32_t(1)); }); })}; invoke(t290214, NM(72), SITE(196098), t290215, uint32_t(1)); }); }); }); });
}
// function 184166
Value w22009(const Call& c) { (void)c;   const Value c2_118875 = c.fn->held_()[0]; const Value b_118892 = c.fn->held_()[1];  Value ok2_118893 = c[0]; Value no_118894 = c[1]; 
Value p_118895 = ({ const Value t290317 = c2_118875; ({ const Value t290318[] = {b_118892, ok2_118893, no_118894}; invoke(t290317, NM(4069), SITE(196197), t290318, uint32_t(3)); }); });
(void)({ Value t290320; t290320 = ({ const Value t290321 = p_118895; if (t290321.none()) goto L290319; const Value t290322 = get(t290321, NM(1340), SITE(196198)); if (t290322.none()) goto L290319; ({ const Value t290323[] = {ok2_118893, no_118894}; call(t290322, t290321, t290323, uint32_t(2)); }); }); L290319: t290320; });
return undefined;
}
// function 184170
Value w22013(const Call& c) { (void)c;   const Value I2_118879 = c.fn->held_()[0];  Value a2_118899 = c[0]; Value b_118900 = c[1]; 
return Value(({ Value t290332 = get(element(I2_118879, a2_118899), NM(4051), SITE(196204)); (num(t290332) - num(get(element(I2_118879, b_118900), NM(4051), SITE(196205)))); }));
}
// function 184195
Value w22018(const Call& c) { (void)c;      
return null;
}
// begin 184270
Value w22029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118958 = c[0]; Value v_118959 = c[1]; 
Value lag_118960 = ({ const Value t290480 = ({ const Value t290479 = get(c2_118958, NM(4438), SITE(196311)); truthy(t290479) ? t290479 : get(c2_118958, NM(4439), SITE(196312)); }); truthy(t290480) ? t290480 : Value(0.0); }); double w_118961 = (({ Value t290482 = ({ const Value t290481 = v_118959; invoke(t290481, NM(2989), SITE(196313), nullptr, uint32_t(0)); }); (num(t290482) - num(get(get(v_118959, NM(779), SITE(196314)), NM(140), SITE(196315)))); }) - num(lag_118960)); Value g_118962 = ({ const Value t290483 = c2_118958; invoke(t290483, NM(4066), SITE(196316), nullptr, uint32_t(0)); }); Value p_118963 = ({ Value t290485; t290485 = ({ const Value t290486 = c2_118958; const Value t290487 = get(t290486, NM(4076), SITE(196317)); if (t290487.none()) goto L290484; call(t290487, t290486, nullptr, uint32_t(0)); }); L290484: t290485; }); Value s2_118964 = ({ const Value t290488 = c2_118958; invoke(t290488, NM(4071), SITE(196318), nullptr, uint32_t(0)); }); double from4_118965 = Jmax(0.0, (-w_118961)); Value a2_118966 = add(get(c2_118958, NM(4048), SITE(196319)), Value(Jmax(0.0, w_118961)));
(void)({ const Value t290491 = ({ const Value t290489 = get(self, NM(4435), SITE(196320)); ({ const Value t290490[] = {get(v_118959, NM(126), SITE(196321))}; invoke(t290489, NM(75), SITE(196322), t290490, uint32_t(1)); }); }); set(s2_118964, NM(1788), t290491, SITE(196323)); t290491; });
if (truthy(get(get(v_118959, NM(779), SITE(196324)), NM(1153), SITE(196325)))) {
{
(void)({ const bool t290492 = true; set(s2_118964, NM(1153), Value(t290492), SITE(196326)); t290492; });
(void)({ const Value t290493 = get(get(v_118959, NM(779), SITE(196329)), NM(1153), SITE(196330)); const Value t290494 = listOf(t290493); ({ const Value t290495 = element(t290494, 0.0); set(s2_118964, NM(4080), t290495, SITE(196327)); t290495; }); ({ const Value t290496 = element(t290494, 1.0); set(s2_118964, NM(4081), t290496, SITE(196328)); t290496; }); t290493; });
}
}
if ((!truthy(get(get(v_118959, NM(779), SITE(196331)), NM(1153), SITE(196332))) && less(Value(from4_118965), get(get(v_118959, NM(779), SITE(196333)), NM(103), SITE(196334)), 3))) {
{
(void)({ const bool t290497 = true; set(v_118959, NM(1144), Value(t290497), SITE(196335)); t290497; });
(void)({ const Value t290498 = null; set(v_118959, NM(1076), t290498, SITE(196336)); t290498; });
return undefined;
}
}
Value mid6_118967 = ({ const bool t290499 = (from4_118965 > 0.02); t290499 ? Value(t290499) : get(get(v_118959, NM(779), SITE(196337)), NM(1153), SITE(196338)); });
(void)({ const Value t290500 = get(g_118962, NM(886), SITE(196339)); ({ const Value t290501[] = {(truthy(mid6_118967) ? Value(0.0) : get(v_118959, NM(714), SITE(196340))), a2_118966}; invoke(t290500, NM(4073), SITE(196341), t290501, uint32_t(2)); }); });
if (truthy(mid6_118967)) {
(void)({ const Value t290502 = get(g_118962, NM(886), SITE(196342)); ({ const Value t290503[] = {get(v_118959, NM(714), SITE(196343)), add(a2_118966, Value(0.03))}; invoke(t290502, NM(4074), SITE(196344), t290503, uint32_t(2)); }); });
}
if (truthy(get(get(v_118959, NM(171), SITE(196345)), NM(1507), SITE(196346)))) {
{
Value f3_118969 = ({ const Value t290504 = c2_118958; invoke(t290504, NM(4067), SITE(196347), nullptr, uint32_t(0)); });
(void)({ const Value t290505 = TX(14441); set(f3_118969, NM(199), t290505, SITE(196348)); t290505; });
(void)({ Value t290507 = get(f3_118969, NM(4068), SITE(196351)); ({ const double t290506 = ((5200.0 * (1.0 - num(get(get(v_118959, NM(171), SITE(196349)), NM(1507), SITE(196350))))) + 700.0); set(t290507, NM(114), Value(t290506), SITE(196352)); t290506; }); });
(void)({ const double t290508 = 0.5; set(get(f3_118969, NM(1262), SITE(196353)), NM(114), Value(t290508), SITE(196354)); t290508; });
(void)({ const Value t290509 = s2_118964; ({ const Value t290510[] = {f3_118969}; invoke(t290509, NM(4058), SITE(196355), t290510, uint32_t(1)); }); });
(void)({ const Value t290511 = f3_118969; ({ const Value t290512[] = {g_118962}; invoke(t290511, NM(4058), SITE(196356), t290512, uint32_t(1)); }); });
}
} else {
(void)({ const Value t290513 = s2_118964; ({ const Value t290514[] = {g_118962}; invoke(t290513, NM(4058), SITE(196357), t290514, uint32_t(1)); }); });
}
Value to2_118968 = ({ const Value t290515 = self; ({ const Value t290516[] = {c2_118958}; invoke(t290515, NM(143), SITE(196358), t290516, uint32_t(1)); }); });
if (truthy(p_118963)) {
{
(void)({ Value t290518 = get(p_118963, NM(987), SITE(196360)); ({ const Value t290517 = get(v_118959, NM(81), SITE(196359)); set(t290518, NM(114), t290517, SITE(196361)); t290517; }); });
(void)({ const Value t290519 = g_118962; ({ const Value t290520[] = {p_118963}; invoke(t290519, NM(4058), SITE(196362), t290520, uint32_t(1)); }); });
}
}
(void)({ const Value t290522 = ({ const Value t290521 = p_118963; truthy(t290521) ? t290521 : g_118962; }); ({ const Value t290523[] = {get(to2_118968, NM(575), SITE(196363))}; invoke(t290522, NM(4058), SITE(196364), t290523, uint32_t(1)); }); });
if (truthy(get(to2_118968, NM(729), SITE(196365)))) {
(void)({ const Value t290524 = g_118962; ({ const Value t290525[] = {get(to2_118968, NM(729), SITE(196366))}; invoke(t290524, NM(4058), SITE(196367), t290525, uint32_t(1)); }); });
}
(void)({ const Value t290526 = Value(function(w22030, "", 0, {v_118959, s2_118964, g_118962, p_118963}, 2)); set(s2_118964, NM(4078), t290526, SITE(196368)); t290526; });
(void)({ const Value t290527 = s2_118964; ({ const Value t290528[] = {a2_118966, Value(from4_118965)}; invoke(t290527, NM(1148), SITE(196369), t290528, uint32_t(2)); }); });
(void)({ const Value t290529 = global(NM(50), SITE(196370)); ({ const Value t290530[] = {v_118959, made(SHAPE(3018), {s2_118964, g_118962, a2_118966, Value(from4_118965), c2_118958})}; invoke(t290529, NM(55), SITE(196371), t290530, uint32_t(2)); }); });
return undefined;
}
// function 184868
Value w22113(const Call& c) { (void)c;   const Value G23_119158 = c.fn->held_()[0]; const double up6_119166 = num(c.fn->held_()[1]);  Value p2_119210 = c[0]; 
for (Walk t291673(get(G23_119158, NM(1851), SITE(197525))); t291673.next();) { Value m3_119211 = t291673.now();
(void)({ const Value t291674 = p2_119210; ({ const Value t291675[] = {m3_119211, Value(0.0), Value(function(w22114, "", 1, {Value(up6_119166), G23_119158}, 2))}; invoke(t291674, NM(638), SITE(197526), t291675, uint32_t(3)); }); });
}
return undefined;
}
// S41 185240
Value w22192(const Call& c) { Globals& G = *now_; (void)c;     Value t_119421 = c[0]; Value a2_119422 = c[1]; Value b_119423 = c[2]; 
return ({ const Value t292258[] = {Value(({ double t292259 = (num(t_119421) - num(a2_119422)); (t292259 / (num(b_119423) - num(a2_119422))); }))}; call(G.ease26_6384, undefined, t292258, uint32_t(1)); });
}
// play 185544
Value w22246(const Call& c) { (void)c;   const Value d_119552 = c.fn->held_()[0];  Value c2_119553 = c[0]; 
return f6703(c2_119553, d_119552);
}
// cam 186207
Value w22341(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119864 = c[0]; 
return made(SHAPE(288), {Value((0.62 + (0.1 * std::sin((num(get(c2_119864, NM(807), SITE(198763))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t293174[] = {get(c2_119864, NM(174), SITE(198764)), Value(4.2), Value(9.0)}; call(G.st3_6442, undefined, t293174, uint32_t(3)); })))))});
}
// canvas 187073
Value w22451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_120288 = c[0]; Value h4_120289 = c[1]; 
Value c2_120290 = ({ const Value t294459 = global(NM(5), SITE(199708)); ({ const Value t294460[] = {TX(19)}; invoke(t294459, NM(41), SITE(199709), t294460, uint32_t(1)); }); });
(void)({ const double t294461 = Jmax(1.0, Jround(num(w_120288))); set(c2_120290, NM(29), Value(t294461), SITE(199710)); t294461; });
(void)({ const double t294462 = Jmax(1.0, Jround(num(h4_120289))); set(c2_120290, NM(42), Value(t294462), SITE(199711)); t294462; });
return c2_120290;
}
// function 187381
Value w22472(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120472 = c.fn->held_()[0];  Value p2_120476 = c[0]; 
(void)({ const Value t294974 = p2_120476; ({ const Value t294975[] = {Value(0.0), Value(0.0), Value(1.0), TX(17671)}; invoke(t294974, NM(171), SITE(200219), t294975, uint32_t(4)); }); });
(void)({ const Value t294976 = p2_120476; ({ const Value t294977[] = {Value(0.0), Value(0.0), Value(0.86), TX(4349), G.INK18_6494, Value(0.02)}; invoke(t294976, NM(171), SITE(200220), t294977, uint32_t(6)); }); });
{ double n3_120481 = 0.0;
for (; (n3_120481 < 12.0); (n3_120481 = (n3_120481 + 1.0))) {
{
double a2_120482 = (({ double t294979 = n3_120481; (t294979 * num(G.TAU84_6493)); }) / 12.0); double l_120483 = (truthy(Jmod(n3_120481, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t294980 = p2_120476; ({ const Value t294981[] = {listed({listed({Value((std::sin(a2_120482) * 0.8)), Value((std::cos(a2_120482) * 0.8))}), listed({Value((std::sin(a2_120482) * (0.8 - l_120483))), Value((std::cos(a2_120482) * (0.8 - l_120483)))})}), TX(17672), Value((truthy(Jmod(n3_120481, 3.0)) ? 0.04 : 0.07))}; invoke(t294980, NM(117), SITE(200221), t294981, uint32_t(3)); }); });
}
} }
double sec7_120477 = std::floor(num(T6_120472)); double f3_120478 = (num(T6_120472) - sec7_120477); double m3_120479 = (47.0 + (sec7_120477 / 60.0));
(void)f22473(((9.0 + (m3_120479 / 60.0)) / 12.0), 0.46, 0.1, TX(17673), MISSING, p2_120476);
(void)f22473((m3_120479 / 60.0), 0.7, 0.07, TX(17673), MISSING, p2_120476);
(void)f22473(((sec7_120477 + ((f3_120478 < 0.12) ? ((f3_120478 / 0.12) + (0.25 * std::sin(((f3_120478 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4448), 0.16, p2_120476);
(void)({ const Value t294982 = p2_120476; ({ const Value t294983[] = {Value(0.0), Value(0.0), Value(0.055), TX(17673), Value(0.0)}; invoke(t294982, NM(171), SITE(200222), t294983, uint32_t(5)); }); });
return undefined;
}
// function 187672
Value w22531(const Call& c) { (void)c;     Value q2_120719 = c[0]; 
return element(q2_120719, 1.0);
}
// function 188023
Value w22572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120836 = c.fn->held_()[0]; const double gap3_120837 = num(c.fn->held_()[1]); const Value p_120834 = c.fn->held_()[2]; const Value size2_120838 = c.fn->held_()[3];  const Value t295842 = listOf(c[0]); Value at19_120839 = element(t295842, 0.0); Value what_120840 = element(t295842, 1.0); Value v_120841 = element(t295842, 2.0); Value i_120842 = c[1]; 
double u_120843 = (num(get(self, NM(174), SITE(200836))) - num(at19_120839));
if ((u_120843 <= 0.0)) {
return undefined;
}
double a2_120844 = ({ double t295844 = ({ double t295843 = (G.WIDE16_6526 / 2.0); (t295843 + ((num(i_120842) - ((num(n3_120836) - 1.0) / 2.0)) * gap3_120837)); }); (t295844 - (less(n3_120836, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120845 = ({ Value t295848 = ({ const Value t295845 = self; ({ const Value t295846[] = {Value(a2_120844)}; invoke(t295845, NM(49), SITE(200837), t295846, uint32_t(1)); }); }); add(t295848, Value((0.14 * (1.0 - num(({ const Value t295847[] = {Value(u_120843), Value(0.0), Value(0.24)}; call(G.st5_6524, undefined, t295847, uint32_t(3)); })))))); }); double sway2_120846 = (truthy(get(self, NM(757), SITE(200838))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120843))) * std::cos((u_120843 * 8.5))) * (truthy(Jmod(num(i_120842), 2.0)) ? 1.0 : (-1.0)))); const Value t295849 = listOf(G.SLIP_6533); Value w_120847 = element(t295849, 0.0); Value h4_120848 = element(t295849, 1.0); double lean6_120849 = ((num(({ const Value t295850[] = {Value(8.0), i_120842}; call(G.hash_268, undefined, t295850, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t295851 = p_120834; ({ const Value t295852[] = {Value((a2_120844 + 0.004)), Value((num(y_120845) - 0.004)), Value(function(w22573, "", 1, {w_120847, h4_120848}, 2)), Value((sway2_120846 + lean6_120849))}; invoke(t295851, NM(638), SITE(200839), t295852, uint32_t(4)); }); });
(void)({ const Value t295853 = p_120834; ({ const Value t295854[] = {Value(a2_120844), y_120845, Value(function(w22574, "", 1, {w_120847, h4_120848, i_120842, what_120840, size2_120838, v_120841, self}, 2)), Value((sway2_120846 + lean6_120849))}; invoke(t295853, NM(638), SITE(200840), t295854, uint32_t(4)); }); });
return undefined;
}
// tin 188068
Value w22582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120879 = c[0]; Value q2_120880 = c[1]; Value arm3_120881 = c[2]; 
Value L5_120882 = ({ const Value t295932 = get(get(self, NM(892), SITE(200876)), NM(278), SITE(200877)); ({ const Value t295933[] = {Value(function(w22583, "", 1, {self}, 2))}; invoke(t295932, NM(70), SITE(200878), t295933, uint32_t(1)); }); }); Value e_120883 = ({ const Value t295934 = L5_120882; ({ const Value t295935[] = {Value((-1.0))}; invoke(t295934, NM(81), SITE(200879), t295935, uint32_t(1)); }); }); double u_120884 = ({ Value t295936 = get(self, NM(174), SITE(200880)); (num(t295936) - num(element(e_120883, 0.0))); }); Value from4_120885 = (less(lengthOf(L5_120882, SITE(200882)), Value(1.0), 1) ? element(({ const Value t295937 = L5_120882; ({ const Value t295938[] = {Value((-2.0))}; invoke(t295937, NM(81), SITE(200881), t295938, uint32_t(1)); }); }), 1.0) : element(e_120883, 1.0)); Value f3_120886 = ({ const Value t295939[] = {Value((u_120884 / 0.42))}; call(G.clamp62_6521, undefined, t295939, uint32_t(1)); }); Value tip2_120887 = (equal(from4_120885, element(e_120883, 1.0)) ? element(e_120883, 1.0) : Value((truthy(element(e_120883, 1.0)) ? (less(f3_120886, Value(1.0), 0) ? (num(f3_120886) * num(f3_120886)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120884 - 0.42)))) * std::fabs(std::sin(((u_120884 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t295940[] = {f3_120886}; call(G.ease30_6523, undefined, t295940, uint32_t(1)); })))))); double W9_120888 = 0.08; double H7_120889 = G.TOP15_6530; double r4_120890 = 0.013;
(void)({ const Value t295941 = p_120879; ({ const Value t295942[] = {Value(G.TIN6_6529), Value(0.0), Value(function(w22584, "", 1, {tip2_120887}, 2))}; invoke(t295941, NM(638), SITE(200883), t295942, uint32_t(3)); }); });
(void)({ const Value t295943 = p_120879; ({ const Value t295944[] = {Value(({ double t295945 = G.TIN6_6529; (t295945 + (W9_120888 * num(tip2_120887))); })), Value((({ double t295946 = (W9_120888 * num(tip2_120887)); (t295946 * std::sin(((num(tip2_120887) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22585, "", 1, {Value(W9_120888), tip2_120887, Value(H7_120889), Value(r4_120890), q2_120880, arm3_120881, self}, 2))}; invoke(t295943, NM(638), SITE(200884), t295944, uint32_t(3)); }); });
if (truthy(arm3_120881)) {
{
(void)({ const Value t295947 = self; ({ const Value t295948[] = {p_120879, arm3_120881}; invoke(t295947, NM(183), SITE(200885), t295948, uint32_t(2)); }); });
(void)({ const Value t295949 = self; ({ const Value t295950[] = {p_120879, arm3_120881}; invoke(t295949, NM(214), SITE(200886), t295950, uint32_t(2)); }); });
}
}
return undefined;
}
// function 188071
Value w22586(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120888 = num(c.fn->held_()[0]); const double H7_120889 = num(c.fn->held_()[1]); const double r4_120890 = num(c.fn->held_()[2]); const Value q2_120880 = c.fn->held_()[3]; const Value tip2_120887 = c.fn->held_()[4]; const Value arm3_120881 = c.fn->held_()[5];  Value p3_120894 = c[0]; 
(void)({ const Value t295956 = p3_120894; ({ const Value t295957[] = {Value(W9_120888), Value(0.0), Value(function(w22587, "", 1, {Value(W9_120888), Value(H7_120889), Value(r4_120890), q2_120880, tip2_120887, arm3_120881, self}, 2)), Value((((-num(tip2_120887)) * M_PI) / 2.0))}; invoke(t295956, NM(638), SITE(200890), t295957, uint32_t(4)); }); });
return undefined;
}
// lock 189309
Value w22762(const Call& c) { (void)c;     Value q2_121547 = c[0]; 
return made(SHAPE(3115), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4714), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4722), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4685), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22763, "torch", 1, {}, 2)), Value(function(w22764, "back", 3, {}, 2)), Value(function(w22767, "live", 0, {}, 2))});
}
// function 189728
Value w22832(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121731 = c[0]; 
(void)({ const Value t298146 = p2_121731; ({ const Value t298147[] = {TX(18066), TX(18067), G.INK21_6567, Value(0.01)}; invoke(t298146, NM(473), SITE(201894), t298147, uint32_t(4)); }); });
(void)({ const Value t298148 = p2_121731; ({ const Value t298149[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t298148, NM(61), SITE(201895), t298149, uint32_t(7)); }); });
(void)({ const Value t298150 = p2_121731; ({ const Value t298151[] = {Value(0.04), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t298150, NM(171), SITE(201896), t298151, uint32_t(6)); }); });
return undefined;
}
// live 191364
Value w23078(const Call& c) { Globals& G = *now_; (void)c;     Value p_122445 = c[0]; Value t_122446 = c[1]; Value q3_122447 = c[2]; 
(void)({ const Value t300106[] = {p_122445, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t300108; t300108 = ({ const Value t300110 = ({ const Value t300109 = get(q3_122447, NM(267), SITE(202855)); if (t300109.none()) goto L300107; get(t300109, NM(116), SITE(202856)); }); if (t300110.none()) goto L300107; get(t300110, NM(765), SITE(202857)); }); L300107: t300108; })) ? 7.0 : 0.0)), made(SHAPE(3132), {TX(17876), t_122446})}; call(G.clockface_6641, undefined, t300106, uint32_t(7)); });
Value back6_122448 = ({ const Value t300111 = listed({TX(3248), TX(3235), TX(15234), TX(15140), TX(3160), TX(3161), TX(14976)}); ({ const Value t300112[] = {Value(function(w23079, "", 1, {q3_122447}, 2))}; invoke(t300111, NM(70), SITE(202858), t300112, uint32_t(1)); }); }); Value C7_122450 = listed({TX(17883), TX(18289), TX(17439), TX(1867), TX(18293), TX(4542), TX(5932)});
(void)({ const Value t300113 = back6_122448; ({ const Value t300114[] = {Value(function(w23081, "", 2, {p_122445, C7_122450, q3_122447, t_122446, back6_122448}, 2))}; invoke(t300113, NM(21), SITE(202859), t300114, uint32_t(1)); }); });
(void)({ const Value t300115 = p_122445; ({ const Value t300116[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4064)}; invoke(t300115, NM(61), SITE(202860), t300116, uint32_t(5)); }); });
(void)({ const Value t300117 = p_122445; ({ const Value t300118[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18412)}; invoke(t300117, NM(124), SITE(202861), t300118, uint32_t(2)); }); });
{ double i_122457 = 0.0;
for (; (i_122457 < 10.0); (i_122457 = (i_122457 + 1.0))) {
{
double a2_122458 = (1.25 + (i_122457 * 0.53));
if (((a2_122458 > 3.2) && (a2_122458 < 4.1))) {
continue;
}
(void)({ const Value t300120 = p_122445; ({ const Value t300121[] = {Value(a2_122458), Value(0.755), Value(0.15), Value(0.02), TX(16900)}; invoke(t300120, NM(472), SITE(202862), t300121, uint32_t(5)); }); });
(void)({ const Value t300122 = p_122445; ({ const Value t300123[] = {Value(a2_122458), Value(0.765), Value(0.09), Value(0.015), ({ Value t300124 = listed({TX(17860), TX(4162), TX(17862)}); element(t300124, Jmod(i_122457, 3.0)); }), Value(0.0)}; invoke(t300122, NM(472), SITE(202863), t300123, uint32_t(6)); }); });
(void)({ const Value t300125 = p_122445; ({ const Value t300126[] = {Value((a2_122458 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_122457, 2.0)) ? TX(18413) : TX(17940)), G.INK22_6622, Value(0.01)}; invoke(t300125, NM(61), SITE(202864), t300126, uint32_t(7)); }); });
}
} }
(void)({ const Value t300127 = p_122445; ({ const Value t300128[] = {Value(3.65), Value(0.74), Value(function(w23083, "", 1, {}, 2))}; invoke(t300127, NM(638), SITE(202865), t300128, uint32_t(3)); }); });
for (Walk t300129(listed({Value(2.95), Value(4.35)})); t300129.next();) { Value a2_122460 = t300129.now();
(void)({ const Value t300130 = p_122445; ({ const Value t300131[] = {a2_122460, Value(0.74), Value(function(w23084, "", 1, {}, 2))}; invoke(t300130, NM(638), SITE(202866), t300131, uint32_t(3)); }); });
}
(void)({ const Value t300132 = p_122445; ({ const Value t300133[] = {TX(18414), TX(18415), G.INK22_6622}; invoke(t300132, NM(473), SITE(202867), t300133, uint32_t(3)); }); });
(void)({ const Value t300134[] = {p_122445, t_122446, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6585, undefined, t300134, uint32_t(5)); });
for (Walk t300135(listed({listed({TX(2651), Value(0.5), Value(1.0), TX(17883)}), listed({TX(14953), Value(5.2), Value((-1.0)), TX(4923)}), listed({TX(3052), Value(1.75), Value(1.0), TX(1843)})})); t300135.next();) { const Value t300136 = listOf(t300135.now()); Value who3_122462 = element(t300136, 0.0); Value a2_122463 = element(t300136, 1.0); Value dir_122464 = element(t300136, 2.0); Value c2_122465 = element(t300136, 3.0);
if (truthy(({ const Value t300137 = q3_122447; ({ const Value t300138[] = {who3_122462}; invoke(t300137, NM(84), SITE(202868), t300138, uint32_t(1)); }); }))) {
{
double y_122466 = (equal(who3_122462, TX(2651)) ? 0.0 : (-0.14));
(void)({ const Value t300139 = p_122445; ({ const Value t300140[] = {Value(0.0), Value(y_122466), Value(function(w23085, "", 1, {a2_122463, dir_122464, c2_122465}, 2))}; invoke(t300139, NM(638), SITE(202869), t300140, uint32_t(3)); }); });
(void)({ const Value t300141 = q3_122447; ({ const Value t300142[] = {p_122445, t_122446, who3_122462, a2_122463, ({ Obj* t300143 = object(5); t300143->put(NM(370), dir_122464); t300143->put(NM(818), Value(1.0)); t300143->put(NM(361), (equal(who3_122462, TX(14953)) ? TX(1324) : TX(1467))); copyInto(t300143, (equal(who3_122462, TX(14953)) ? Value(object()) : made(SHAPE(182), {TX(1078)}))); t300143->put(NM(1833), Value(1.0)); Value{t300143}; }), Value(y_122466)}; invoke(t300141, NM(2205), SITE(202870), t300142, uint32_t(6)); }); });
}
}
}
(void)({ const Value t300144[] = {p_122445, Value(6.8), Value((-1.0)), TX(4162)}; call(G.chair2_6647, undefined, t300144, uint32_t(4)); });
(void)({ const Value t300145 = q3_122447; ({ const Value t300146[] = {p_122445, t_122446, TX(2652), Value(6.8), made(SHAPE(3157), {Value((-1.0)), Value(1.0), TX(1324)})}; invoke(t300145, NM(2205), SITE(202871), t300146, uint32_t(5)); }); });
return undefined;
}
// paper 191646
Value w23132(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122616 = c[0]; 
return ({ const Value t300471[] = {Value(0.5), Value(0.0), Value(function(w23133, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_122616, NM(1137), SITE(203033)), TX(630)) ? listed({listed({Value(0.3), TX(1143), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1143), Value((-10.0)), Value(0.5)})})), Value(function(w23135, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300471, uint32_t(4)); });
}
// folk3 192884
Value w23375(const Call& c) { Globals& G = *now_; (void)c;     Value p_123347 = c[0]; Value a2_123348 = c[1]; Value n3_123349 = c[2]; Value o_123350 = c[3]; Value t302509 = c[4]; if (t302509.undef()) t302509 = Value(0.0); Value y_123351 = t302509; 
return ({ const Value t302510[] = {p_123347, a2_123348, TX(3637), ({ Obj* t302511 = object(3); copyInto(t302511, ({ Value t302512 = G.FOLK2_6730; element(t302512, Jmod(num(n3_123349), 5.0)); })); copyInto(t302511, o_123350); t302511->put(NM(174), ({ Value t302514 = ({ const Value t302513 = get(o_123350, NM(174), SITE(204530)); truthy(t302513) ? t302513 : Value(0.0); }); add(t302514, Value((num(n3_123349) * 1.9))); })); Value{t302511}; }), y_123351}; call(G.man2_6577, undefined, t302510, uint32_t(5)); });
}
// sky2 192887
Value w23376(const Call& c) { Globals& G = *now_; (void)c;     Value p_123352 = c[0]; Value w_123353 = c[1]; Value h4_123354 = c[2]; Value o_123355 = c[3]; 
Value H7_123356 = ({ const Value t302516 = ({ Value t302515 = G.SKY4_6732; element(t302515, get(o_123355, NM(633), SITE(204531))); }); truthy(t302516) ? t302516 : element(G.SKY4_6732, 2.0); });
(void)({ Arr* t302517 = array(4); t302517->push(p_123352); t302517->push(w_123353); t302517->push(h4_123354); spread(t302517, H7_123356); const Value t302517r = call(G.night10_6586, undefined, t302517->a, uint32_t(t302517->n)); keep(t302517); t302517r; });
if (equal(get(o_123355, NM(633), SITE(204532)), Value(6.0))) {
(void)({ const Value t302518[] = {p_123352, w_123353, h4_123354, Value(2.2), Value(26.0)}; call(G.stars2_6716, undefined, t302518, uint32_t(5)); });
} else {
{
(void)({ const Value t302519[] = {p_123352, Value((num(w_123353) * 0.2)), Value((num(h4_123354) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6715, undefined, t302519, uint32_t(5)); });
(void)({ const Value t302520[] = {p_123352, Value((num(w_123353) * 0.74)), Value((num(h4_123354) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6715, undefined, t302520, uint32_t(5)); });
}
}
return undefined;
}
// function 193466
Value w23479(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123720 = c.fn->held_()[0]; const Value coat3_123722 = c.fn->held_()[1]; const double a2_123723 = num(c.fn->held_()[2]);  Value p3_123725 = c[0]; 
return ({ const Value t303275[] = {p3_123725, made(SHAPE(1201), {i_123720, coat3_123722}), Value(0.0), Value(1.0), made(SHAPE(3249), {Value(true), Value((a2_123723 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6581, undefined, t303275, uint32_t(6)); });
}
// function 193471
Value w23480(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123726 = c[0]; 
(void)({ const Value t303276 = p2_123726; ({ const Value t303277[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12077), G.INK23_6705, Value(0.014), Value(0.03)}; invoke(t303276, NM(61), SITE(204832), t303277, uint32_t(8)); }); });
(void)({ const Value t303278 = p2_123726; ({ const Value t303279[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18876), Value(0.0)}; invoke(t303278, NM(61), SITE(204833), t303279, uint32_t(6)); }); });
(void)({ const Value t303280 = p2_123726; ({ const Value t303281[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1843), G.INK23_6705, Value(0.008)}; invoke(t303280, NM(61), SITE(204834), t303281, uint32_t(7)); }); });
return undefined;
}
// noCruise 196210
Value w23938(const Call& c) { Globals& G = *now_; (void)c;     Value t_124494 = c[0]; 
return (truthy(get(get(G.S43_6810, NM(1146), SITE(208130)), NM(411), SITE(208131))) ? TX(2) : (!less(get(t_124494, NM(2543), SITE(208129)), Value(0.0), 1) ? TX(19301) : ((less(get(t_124494, NM(38), SITE(208126)), Value(0.0), 0) || (equal(get(t_124494, NM(38), SITE(208127)), Value(0.0)) && !truthy(get(t_124494, NM(2608), SITE(208128))))) ? TX(19302) : ((Jround(num(get(t_124494, NM(1992), SITE(208125)))) < 20.0) ? glue({TX(19303), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(208122)))))), TX(67), get(G.U_21, NM(126), SITE(208123)), TX(2979)}) : (less(get(G.S43_6810, NM(392), SITE(208124)), Value(0.02), 1) ? TX(19304) : TX(2))))));
}
// dn 196252
Value f23948(Value e_124502) { Globals& G = *now_; 
if (!equal(get(G.S43_6810, NM(545), SITE(208175)), TX(3063))) {
return ({ const Value t306612 = G.host4_6791; ({ const Value t306613[] = {TX(19307)}; invoke(t306612, NM(2539), SITE(208176), t306613, uint32_t(1)); }); });
}
(void)({ Value t306615; t306615 = ({ const Value t306616 = e_124502; if (t306616.none()) goto L306614; const Value t306617 = get(t306616, NM(2574), SITE(208177)); if (t306617.none()) goto L306614; call(t306617, t306616, nullptr, uint32_t(0)); }); L306614: t306615; });
(void)f6883();
return undefined;
}
// tiltNow 196382
static Sleeper g23961(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
(void)({ Value t306648 = G.tilt_7032; ({ const Value t306647 = ({ const Value t306646 = get(get(G.S43_6810, NM(2577), SITE(208204)), NM(2201), SITE(208205)); truthy(t306646) ? t306646 : Value(0.0); }); set(t306648, NM(2201), t306647, SITE(208206)); t306647; }); });
Value was_124508 = get(G.tilt_7032, NM(754), SITE(208207)); Value now5_124509 = (co_await Wait{({ const Value t306649 = G.tilt_7032; ({ const Value t306650[] = {Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(208208)), NM(1237), SITE(208209))))}; invoke(t306649, NM(76), SITE(208210), t306650, uint32_t(1)); }); })});
if (truthy(({ const Value t306652 = ({ const bool t306651 = !equal(now5_124509, was_124508); !t306651 ? Value(t306651) : element(G.TILTED_7030, now5_124509); }); !truthy(t306652) ? t306652 : G.sheet9_7036; }))) {
{
(void)({ const Value t306653 = G.shown2_7040; ({ const Value t306654[] = {TX(19312)}; invoke(t306653, NM(307), SITE(208211), t306654, uint32_t(1)); }); });
(void)({ const Value t306655[] = {(equal(now5_124509, TX(3059)) ? TX(19313) : TX(19314)), TX(5299), Value(4000.0)}; call(G.say4_8515, undefined, t306655, uint32_t(3)); });
}
}
if (truthy(G.sheet9_7036)) {
(void)f6871(G.sheet9_7036, Value(true));
}
co_return undefined;
}
Value w23961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// infoOf 196412
Value w23968(const Call& c) { Globals& G = *now_; (void)c;     Value k_124513 = c[0]; Value name_124514 = c[1]; 
return glue({TX(19319), k_124513, TX(19320), name_124514, TX(18978), ({ const Value t306679 = G.shown2_7040; ({ const Value t306680[] = {k_124513}; invoke(t306679, NM(84), SITE(208232), t306680, uint32_t(1)); }); }), TX(19321)});
}
// placeRow 196483
Value w24003(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306843[] = {TX(5044), TX(2899), ({ Arr* t306844 = array(2); t306844->push(listed({TX(2), TX(19377)})); spread(t306844, ({ const Value t306845 = G.WHERES_6811; ({ const Value t306846[] = {Value(function(w24004, "", 1, {}, 2))}; invoke(t306845, NM(16), SITE(208344), t306846, uint32_t(1)); }); })); Value{t306844}; }), get(G.S43_6810, NM(1903), SITE(208345)), add(({ const Value t306849 = ({ const Value t306847 = G.WHERES_6811; ({ const Value t306848[] = {Value(function(w24005, "", 1, {}, 2))}; invoke(t306847, NM(16), SITE(208346), t306848, uint32_t(1)); }); }); ({ const Value t306850[] = {TX(3039)}; invoke(t306849, NM(17), SITE(208347), t306850, uint32_t(1)); }); }), TX(19378))}; call(G.ask_7059, undefined, t306843, uint32_t(5)); });
}
// function 196528
Value w24032(const Call& c) { Globals& G = *now_; (void)c;     Value k_124637 = c[0]; 
return ({ const Value t307087 = G.U_21; ({ const Value t307088[] = {k_124637}; invoke(t307087, NM(91), SITE(208586), t307088, uint32_t(1)); }); });
}
// function 196683
Value w24087(const Call& c) { Globals& G = *now_; (void)c;     Value k_124710 = c[0]; 
return Value(({ Value t307388 = element(get(G.tour_7129, NM(76), SITE(208805)), k_124710); equal(t307388, element(G.TOUR_5588, k_124710)); }));
}
// paint 197304
Value w24159(const Call& c) { Globals& G = *now_; (void)c;     Value i_124781 = c[0]; Value v_124782 = c[1]; 
Value p_124783 = ({ const Value t307908 = G.store4_5170; ({ const Value t307909[] = {TX(528), Value(object())}; invoke(t307908, NM(75), SITE(209257), t307909, uint32_t(2)); }); });
(void)({ const Value t307910 = v_124782; put(p_124783, i_124781, t307910); t307910; });
(void)({ const Value t307911 = G.store4_5170; ({ const Value t307912[] = {TX(528), p_124783}; invoke(t307911, NM(76), SITE(209258), t307912, uint32_t(2)); }); });
(void)call(G.dress8_6826, undefined, nullptr, uint32_t(0));
return undefined;
}
// saved 197309
Value w24160(const Call& c) { Globals& G = *now_; (void)c;     Value i_124784 = c[0]; 
return ({ const Value t307913 = G.store4_5170; ({ const Value t307914[] = {add(TX(14257), i_124784), Value(object())}; invoke(t307913, NM(75), SITE(209259), t307914, uint32_t(2)); }); });
}
// say6 197379
Value f24202(Value t_124825) { 
return glue({TX(14352), t_124825, TX(6835)});
}
// function 197827
Value w24276(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6904, undefined, nullptr, uint32_t(0));
}
// course 198990
Value w24361(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t308869[] = {get(G.pick6_7139, NM(104), SITE(210099))}; call(G.chosenIn_7143, undefined, t308869, uint32_t(1)); }), NM(80), SITE(210100));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)w416, "mould.js:44 function"},
{(const void*)w489, "germanyview.js:106 function"},
{(const void*)f502, "germanyview.js:120 y"},
{(const void*)f585, "germanyland.js:113 townhouse"},
{(const void*)w691, "road.js:172 function"},
{(const void*)w700, "road.js:26 function"},
{(const void*)f721, "road.js:48 code"},
{(const void*)f796, "roadlamps.js:18 mastsIn"},
{(const void*)w881, "roadfine.js:62 function"},
{(const void*)w900, "roadcars.js:121 function"},
{(const void*)w910, "roadcars.js:173 function"},
{(const void*)f915, "roadyard.js:27 gravel"},
{(const void*)f949, "townlight.js:10 row3"},
{(const void*)f1102, "fauna.js:181 toe"}, {(const void*)w1102, "fauna.js:181 toe"},
{(const void*)f1286, "restplace.js:23 far8"}, {(const void*)w1286, "restplace.js:23 far8"},
{(const void*)w1381, "stationlocal.js:70 function"},
{(const void*)w1446, "stationlocal.js:115 function"},
{(const void*)w1554, "stationwild.js:17 function"},
{(const void*)f1772, "stationmoonrest.js:13 R6"},
{(const void*)g1781, "stationmoonrest.js:27 function"}, {(const void*)w1781, "stationmoonrest.js:27 function"},
{(const void*)w1809, "stationmoonrest.js:41 function"},
{(const void*)f1934, "stationlife.js:235 draw2"},
{(const void*)w1937, "stationlife.js:238 tone"},
{(const void*)w1958, "africabeasts.js:106 function"},
{(const void*)f2019, "clouds.js:288 halo"},
{(const void*)f2047, "weatherview.js:22 edge4"},
{(const void*)f2129, "roaddust.js:11 verged"},
{(const void*)f2218, "roadpaint.js:87 done2"},
{(const void*)w2329, "roadview.js:406 function"},
{(const void*)w2374, "roadview.js:488 function"},
{(const void*)f2523, "roadview.js:759 base11"},
{(const void*)f2583, "roadview.js:893 H7"},
{(const void*)w2625, "roadview.js:218 function"},
{(const void*)f2681, "roadview.js:689 RZ"},
{(const void*)w2731, "roadview.js:949 function"},
{(const void*)w2874, "nevadaland.js:70 function"},
{(const void*)f2877, "nevadaland.js:89 dim15"},
{(const void*)f2923, "nevadaland.js:172 suburbFronts"},
{(const void*)f2942, "nevadacanyon.js:48 r4"},
{(const void*)w2990, "africahouses.js:15 rondavel"},
{(const void*)f3091, "africamarket.js:88 backs"},
{(const void*)w3192, "asiaplaces.js:57 function"},
{(const void*)f3226, "asiaplaces.js:135 citystreet"},
{(const void*)f3253, "africaplaces.js:76 r4"}, {(const void*)w3253, "africaplaces.js:76 r4"},
{(const void*)w3397, "moonlock.js:40 function"},
{(const void*)w3523, "mooncity.js:125 function"},
{(const void*)w3557, "mooncity.js:172 function"},
{(const void*)f3591, "mooncity.js:202 apron"}, {(const void*)w3591, "mooncity.js:202 apron"},
{(const void*)w3627, "mooncity.js:248 function"},
{(const void*)w3696, "moonlockview.js:121 function"},
{(const void*)f3908, "japantokyo.js:201 traincar"},
{(const void*)f3924, "japantokyo.js:225 wetlight"},
{(const void*)w3931, "japantokyo.js:233 skip"},
{(const void*)w3934, "japantokyo.js:234 function"},
{(const void*)w3951, "japantowns.js:30 function"},
{(const void*)w4021, "japanroad.js:16 function"},
{(const void*)f4121, "bridges.js:49 W9"},
{(const void*)f4274, "stand.js:28 r4"},
{(const void*)w4308, "sown.js:48 function"},
{(const void*)f4346, "roofs.js:87 tone3"},
{(const void*)f4362, "roofs.js:152 wordMesh"},
{(const void*)f4393, "borewall.js:6 F6"},
{(const void*)f4497, "sites.js:361 free4"},
{(const void*)f4516, "mend.js:21 cut3"},
{(const void*)f4627, "form3.js:113 atCut"},
{(const void*)f4922, "gate.js:47 floodOf"},
{(const void*)f5083, "solid.js:24 out10"},
{(const void*)f5204, "solid.js:102 plain_"},
{(const void*)w5304, "moonview.js:38 function"},
{(const void*)w5331, "rear.js:31 function"},
{(const void*)f5349, "fork.js:14 fork2"},
{(const void*)f5392, "strip.js:8 glyph"},
{(const void*)w5430, "rival.js:13 function"},
{(const void*)f5519, "board.js:128 trace4"},
{(const void*)w5549, "retuned.js:39 function"},
{(const void*)w5720, "careerroad.js:19 function"},
{(const void*)f5863, "career.js:534 finish"},
{(const void*)f5909, "career.js:750 simOf"}, {(const void*)w5909, "career.js:750 simOf"},
{(const void*)f5921, "career.js:787 wearRun"},
{(const void*)w5952, "career.js:881 function"},
{(const void*)w5980, "career.js:929 function"},
{(const void*)f6018, "shopcal.js:10 floor9"},
{(const void*)w6067, "shoprudy.js:39 function"},
{(const void*)f6092, "shoprudy.js:56 planks"}, {(const void*)w6092, "shoprudy.js:56 planks"},
{(const void*)w6182, "shopollie.js:70 function"},
{(const void*)w6358, "shopshed.js:26 function"},
{(const void*)w6375, "shopshed.js:130 function"},
{(const void*)w6377, "shopshed.js:130 function"},
{(const void*)w6488, "shopshed.js:263 fx"},
{(const void*)w6616, "shopacts.js:91 function"},
{(const void*)f6635, "shopacts.js:137 look4"}, {(const void*)w6635, "shopacts.js:137 look4"},
{(const void*)f6677, "shopdeal.js:11 edge8"},
{(const void*)w6682, "shopdeal.js:26 function"},
{(const void*)w6731, "shopbig.js:24 view"},
{(const void*)f6832, "main.js:83 rebuild"},
{(const void*)w6877, "main.js:526 function"},
{(const void*)w6928, "main.js:815 pad"},
{(const void*)w7086, "draw.js:256 function"},
{(const void*)w7128, "draw.js:322 draw"},
{(const void*)w7181, "dials2.js:33 back"},
{(const void*)w7186, "dials2.js:48 live"},
{(const void*)f7215, "dials2.js:129 paper2"},
{(const void*)w7232, "dials2.js:176 back"},
{(const void*)w7315, "dials2.js:380 max"},
{(const void*)w7372, "dials.js:39 text"},
{(const void*)w7386, "dials.js:73 function"},
{(const void*)w7413, "dials.js:117 every"},
{(const void*)w7485, "dials.js:245 live"},
{(const void*)w7572, "dials.js:411 function"},
{(const void*)w7611, "dials.js:448 back"},
{(const void*)w7625, "dials.js:464 function"},
{(const void*)w7689, "clocks.js:27 V"},
{(const void*)w7781, "clocks.js:275 function"},
{(const void*)w7855, "beat.js:12 tick"},
{(const void*)w7864, "ready.js:18 step"},
{(const void*)w7891, "leafwork.js:73 massOf"},
{(const void*)w7983, "paint.js:96 keeps"},
{(const void*)w8002, "loads.js:17 ov"},
{(const void*)w8051, "threewheel.js:29 rear"},
{(const void*)w8439, "traffic.js:660 nose"},
{(const void*)w8440, "traffic.js:660 function"},
{(const void*)w8579, "bones.js:29 function"},
{(const void*)w8581, "bones.js:37 over"},
{(const void*)w8609, "dusk.js:26 function"},
{(const void*)w8618, "dusk.js:37 shape3"},
{(const void*)w8653, "carart.js:1445 VISOR2"},
{(const void*)w8660, "carart.js:1470 function"},
{(const void*)w8663, "carart.js:1474 function"},
{(const void*)w8684, "carart.js:1497 lowOf"},
{(const void*)w8736, "young.js:35 tube4"},
{(const void*)w8824, "bikes.js:95 function"},
{(const void*)w8879, "street.js:181 front"},
{(const void*)f8922, "icons.js:3 t"},
{(const void*)w8989, "icons.js:586 rear"},
{(const void*)w9055, "cars3.js:382 function"},
{(const void*)w9278, "young.js:27 door"},
{(const void*)w9282, "young.js:47 door"},
{(const void*)w9297, "street.js:61 door"},
{(const void*)w9333, "icons.js:60 door"},
{(const void*)w9338, "cars3.js:20 door"},
{(const void*)w9442, "form.js:54 partOf"},
{(const void*)w9453, "water.js:57 function"},
{(const void*)f9514, "germanyview.js:91 lo"},
{(const void*)w9595, "germanydom.js:63 dom"},
{(const void*)w9610, "germanydom.js:102 regions"},
{(const void*)w9630, "peoples.js:21 ea"},
{(const void*)w9874, "alpsview.js:169 race"},
{(const void*)w9912, "germanysights.js:77 function"},
{(const void*)w9915, "germanysights.js:83 fairycastle"},
{(const void*)f9945, "germanysights.js:131 h4"},
{(const void*)w9949, "germanysights.js:137 farmstead"},
{(const void*)w9977, "germanyland.js:17 sandstone"},
{(const void*)w9998, "germanyland.js:48 shed"},
{(const void*)w10060, "germanyregions.js:7 summer"},
{(const void*)w10237, "roadside.js:66 up"},
{(const void*)w10316, "townside.js:36 grass"},
{(const void*)w10344, "townside.js:76 high4"},
{(const void*)w10360, "sightnames.js:46 sightOf"},
{(const void*)w10400, "roadfine.js:47 function"},
{(const void*)w10466, "roadhorn.js:55 ask"},
{(const void*)w10472, "roadhorn.js:65 horn"},
{(const void*)w10528, "roadfast.js:78 function"},
{(const void*)w10575, "roadclose.js:16 tail"},
{(const void*)w10636, "roadroom.js:18 secs"},
{(const void*)w10702, "roadhand.js:81 past"},
{(const void*)w10819, "traffic.js:101 near14"},
{(const void*)w10881, "roadage.js:53 things"},
{(const void*)w10990, "figure.js:6 mid2"},
{(const void*)w11030, "figure.js:51 under"},
{(const void*)w11077, "figure.js:98 shake"},
{(const void*)w11083, "figure.js:104 golf"},
{(const void*)w11088, "figure.js:109 jack"},
{(const void*)w11100, "figure.js:121 jump"},
{(const void*)w11251, "stationkinds.js:99 function"},
{(const void*)f11254, "stationkinds.js:109 neon"},
{(const void*)w11288, "roadstop.js:101 shop"},
{(const void*)w11352, "stationlocal.js:10 function"},
{(const void*)g11364, "stationlocal.js:26 function"}, {(const void*)w11364, "stationlocal.js:26 function"},
{(const void*)g11417, "stationplays.js:80 function"}, {(const void*)w11417, "stationplays.js:80 function"},
{(const void*)g11441, "stationplays.js:96 function"}, {(const void*)w11441, "stationplays.js:96 function"},
{(const void*)g11464, "stationplays.js:108 function"}, {(const void*)w11464, "stationplays.js:108 function"},
{(const void*)w11530, "stationlife.js:56 say"},
{(const void*)w11547, "stationlife.js:88 enter"},
{(const void*)w11573, "stationlife.js:106 dash"},
{(const void*)w11679, "stationlife.js:246 pen2"},
{(const void*)w11721, "stationlife.js:263 bucket"},
{(const void*)w11815, "shopwrecks.js:1 packed"},
{(const void*)w11888, "cloudpaint.js:16 tileRow"},
{(const void*)w12031, "weather.js:189 pools"},
{(const void*)w12065, "wild.js:33 step"},
{(const void*)w12175, "weatherview.js:104 flood"},
{(const void*)w12200, "weatherview.js:195 litter"},
{(const void*)w12434, "roadpaint.js:13 mixc_"},
{(const void*)w12437, "roadpaint.js:14 function"},
{(const void*)w12504, "roadview.js:77 brink"},
{(const void*)w12526, "roadview.js:135 fir"},
{(const void*)f12538, "roadview.js:148 arm3"},
{(const void*)w12688, "alpsvillage.js:84 regions3"},
{(const void*)w12704, "alpsland.js:22 function"},
{(const void*)w12839, "alps.js:49 species"},
{(const void*)w12848, "alps.js:81 roof"},
{(const void*)w12886, "nevadaview.js:37 head4"},
{(const void*)w12998, "nevadaview.js:293 photo"},
{(const void*)w13028, "nevadaland.js:6 golden"},
{(const void*)w13078, "nevadaland.js:124 function"},
{(const void*)w13096, "nevadaland.js:181 placed4"},
{(const void*)w13126, "nevadacanyon.js:9 strat"},
{(const void*)w13184, "nevadasights.js:38 rockdome"},
{(const void*)w13215, "nevadasights.js:71 golfcourse"},
{(const void*)w13231, "nevadasights.js:90 shorecamp"},
{(const void*)w13334, "nevadalittles.js:42 stargazers"},
{(const void*)w13350, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13378, "nevadalittles.js:101 schoolkids"},
{(const void*)w13533, "nevada.js:52 species"},
{(const void*)w13619, "africalittles.js:15 shirtOf"},
{(const void*)w13705, "africalittles.js:83 function"},
{(const void*)f13811, "africaview.js:152 r4"},
{(const void*)w13915, "africamarket.js:77 r"},
{(const void*)w13977, "asiaview.js:65 banana"},
{(const void*)w14032, "asiaview.js:286 market"},
{(const void*)w14108, "asiaview.js:450 function"},
{(const void*)f14187, "asiaplaces.js:197 step5"},
{(const void*)w14216, "asiaplaces.js:233 function"},
{(const void*)w14237, "africaplaces.js:7 shade8"},
{(const void*)w14298, "africaplaces.js:160 minaret"},
{(const void*)w14385, "africa.js:32 byNorth"},
{(const void*)w14425, "africa.js:172 species"},
{(const void*)w14454, "asiabazaar.js:28 helmets"},
{(const void*)w14558, "floridaview.js:12 float"},
{(const void*)w14642, "floridaview.js:192 bigorange"},
{(const void*)w14659, "floridaview.js:213 conchbar"},
{(const void*)w14684, "floridaview.js:242 bonfire"},
{(const void*)w14686, "floridaview.js:244 parrothead"},
{(const void*)w14722, "floridaview.js:282 pickers"},
{(const void*)w14774, "floridaplaces.js:42 levOf"},
{(const void*)w14780, "floridaplaces.js:142 function"},
{(const void*)w14958, "floridacity.js:52 function"},
{(const void*)w15011, "florida.js:89 function"},
{(const void*)w15020, "florida.js:109 function"},
{(const void*)w15038, "moonlock.js:25 roomAt"},
{(const void*)f15139, "moontown.js:30 r4"},
{(const void*)f15143, "moontown.js:40 r4"},
{(const void*)w15189, "moontown.js:90 chess"},
{(const void*)w15277, "mooncity.js:196 open5"},
{(const void*)w15399, "moonstation.js:68 lampsUnder"},
{(const void*)w15504, "japankit.js:7 dayOf2"},
{(const void*)w15577, "japankit.js:105 function"},
{(const void*)w15584, "japankit.js:116 at19"},
{(const void*)f15914, "japancars.js:43 mat5"},
{(const void*)w16075, "coarse.js:10 cross3"},
{(const void*)w16177, "roofs.js:112 function"},
{(const void*)f16238, "rails.js:76 box11"},
{(const void*)w16257, "sites.js:15 function"},
{(const void*)w16305, "sites.js:72 bike"},
{(const void*)w16357, "sites.js:142 function"},
{(const void*)w16367, "sites.js:147 function"},
{(const void*)w16371, "sites.js:153 curb"},
{(const void*)w16389, "sites.js:200 build"},
{(const void*)f16481, "close.js:19 see3"}, {(const void*)w16481, "close.js:19 see3"},
{(const void*)f16570, "moon.js:81 hoop"},
{(const void*)w16618, "moon.js:127 function"},
{(const void*)f16625, "moon.js:130 add11"},
{(const void*)w16660, "moon.js:155 o"},
{(const void*)w16671, "moon.js:157 function"},
{(const void*)w16697, "moon.js:161 function"},
{(const void*)w16812, "form3.js:108 hips"},
{(const void*)w16861, "loose.js:4 clamp14"},
{(const void*)w16870, "loose.js:28 travel"},
{(const void*)w16915, "skyline.js:8 asia"},
{(const void*)w16924, "wetland.js:8 levelOf"},
{(const void*)w17041, "scene.js:196 function"},
{(const void*)f17063, "scene.js:210 U3"},
{(const void*)w17253, "scene.js:427 pt"},
{(const void*)f17263, "scene.js:435 quad2"},
{(const void*)w17292, "sky.js:7 great2"},
{(const void*)w17339, "pen.js:30 g"},
{(const void*)w17344, "pen.js:35 rear"},
{(const void*)w17371, "solid.js:167 stand7"},
{(const void*)w17613, "gl.js:300 M42"},
{(const void*)w17643, "others.js:21 shows2"},
{(const void*)w17655, "others.js:48 function"},
{(const void*)w17658, "others.js:55 r"},
{(const void*)f17817, "view.js:175 of4"},
{(const void*)w17847, "cab.js:26 squat"},
{(const void*)f17921, "glass.js:98 P15"},
{(const void*)w17955, "scene.js:101 smooth2"},
{(const void*)w18003, "scene.js:250 call2"},
{(const void*)w18089, "scene.js:600 seam"},
{(const void*)w18269, "order.js:4 function"},
{(const void*)w18289, "profile.js:8 set"},
{(const void*)w18367, "ground.js:6 paved2"},
{(const void*)w18415, "link.js:56 watch"},
{(const void*)w18452, "pace.js:9 hasPace"},
{(const void*)w18453, "pace.js:12 airOf2"},
{(const void*)w18500, "eveningroad.js:5 quiet"},
{(const void*)w18508, "eveningroad.js:12 them"},
{(const void*)w18514, "eveningroad.js:20 function"},
{(const void*)w18650, "crowd.js:262 deal"},
{(const void*)w18754, "surroundlife.js:87 function"},
{(const void*)w18766, "surroundlife.js:99 function"},
{(const void*)w18910, "surround.js:41 function"},
{(const void*)w19032, "surround.js:163 function"},
{(const void*)w19120, "surround.js:288 function"},
{(const void*)w19162, "station.js:98 function"},
{(const void*)w19282, "announcer.js:39 function"},
{(const void*)w19474, "venue.js:52 open"},
{(const void*)w19514, "venue.js:119 part"},
{(const void*)w19538, "venue.js:140 function"},
{(const void*)w19667, "plume.js:6 rand2"},
{(const void*)w19756, "roadfeel.js:7 constructor"},
{(const void*)w19792, "tour.js:69 see"},
{(const void*)w19797, "tour.js:75 function"},
{(const void*)w19807, "tour.js:86 steer"},
{(const void*)w19869, "tour.js:249 function"},
{(const void*)f19891, "tour.js:294 W0"},
{(const void*)w19906, "tour.js:312 function"},
{(const void*)w19992, "hello.js:71 draw"},
{(const void*)w20086, "fed.js:22 gear"},
{(const void*)w20118, "heat.js:57 bump"},
{(const void*)w20251, "story.js:223 none"},
{(const void*)w20300, "story.js:300 tease"},
{(const void*)w20415, "story.js:507 function"},
{(const void*)w20425, "story.js:516 function"},
{(const void*)w20451, "career.js:21 bell4"},
{(const void*)w20514, "career.js:234 trapOf"},
{(const void*)w20523, "career.js:240 function"},
{(const void*)w20641, "career.js:492 function"},
{(const void*)w20708, "career.js:552 week"},
{(const void*)w20826, "career.js:672 roadRubber"},
{(const void*)w20888, "career.js:969 week"},
{(const void*)w20980, "career.js:1031 function"},
{(const void*)w21110, "careerrun.js:128 function"},
{(const void*)w21129, "shoprudy.js:6 function"},
{(const void*)w21213, "shopmarta.js:39 function"},
{(const void*)w21251, "shopollie.js:1 HALF"},
{(const void*)w21370, "shopollie.js:115 function"},
{(const void*)w21504, "shopdrive.js:60 function"},
{(const void*)w21520, "shopdrive.js:67 function"},
{(const void*)w21539, "shophome.js:25 machine"},
{(const void*)w21699, "shopshed.js:55 state"},
{(const void*)w21768, "shopshed.js:150 lying4"},
{(const void*)w21850, "shoplife.js:22 at"},
{(const void*)w21997, "shopsound.js:18 function"},
{(const void*)w21998, "shopsound.js:18 function"},
{(const void*)w22009, "shopsound.js:30 function"},
{(const void*)w22013, "shopsound.js:31 function"},
{(const void*)w22018, "shopsound.js:33 function"},
{(const void*)w22029, "shopsound.js:49 begin"},
{(const void*)w22113, "shop.js:92 function"},
{(const void*)w22192, "shopdeal.js:6 S41"},
{(const void*)w22246, "shopdeal.js:107 play"},
{(const void*)w22341, "firstplaces.js:61 cam"},
{(const void*)w22451, "firstevening.js:93 canvas"},
{(const void*)w22472, "firstevening.js:145 function"},
{(const void*)w22531, "tin.js:16 function"},
{(const void*)w22572, "tin.js:97 function"},
{(const void*)w22582, "tin.js:107 tin"},
{(const void*)w22586, "tin.js:109 function"},
{(const void*)w22762, "weekcard.js:140 lock"},
{(const void*)w22832, "weekcard.js:186 function"},
{(const void*)w23078, "storyart.js:146 live"},
{(const void*)w23132, "storyart.js:184 paper"},
{(const void*)w23375, "roadcards.js:19 folk3"},
{(const void*)w23376, "roadcards.js:22 sky2"},
{(const void*)w23479, "roadcards.js:103 function"},
{(const void*)w23480, "roadcards.js:103 function"},
{(const void*)w23938, "main.js:346 noCruise"},
{(const void*)f23948, "main.js:352 dn"},
{(const void*)g23961, "main.js:373 tiltNow"}, {(const void*)w23961, "main.js:373 tiltNow"},
{(const void*)w23968, "main.js:384 infoOf"},
{(const void*)w24003, "main.js:413 placeRow"},
{(const void*)w24032, "main.js:431 function"},
{(const void*)w24087, "main.js:474 function"},
{(const void*)w24159, "main.js:548 paint"},
{(const void*)w24160, "main.js:548 saved"},
{(const void*)f24202, "main.js:559 say6"},
{(const void*)w24276, "main.js:634 function"},
{(const void*)w24361, "main.js:831 course"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
