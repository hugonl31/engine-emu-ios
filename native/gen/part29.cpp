#include "game.hpp"
// q2 9107
Value f10(double i_8642, double k_8643, Value s2_8626) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8626) * 17.0) + i_8642)), Value(k_8643)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// function 9420
Value w36(const Call& c) { (void)c;     Value a2_8931 = c[0]; Value b_8932 = c[1]; 
return Value((num(a2_8931) - num(b_8932)));
}
// trace 9443
bool f39(Value M7_8948, double W9_8949, double H7_8950, double a2_8951, double b_8952, Value out10_8953, double deep4_8954) { 
Value seen4_8956 = ({ const Value t528[] = {Value((((W9_8949 + 1.0) * (H7_8950 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8957 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8958 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8959 = Value(array());

{ double j_8966 = 1.0;
for (; (j_8966 < H7_8950); (j_8966 = (j_8966 + 1.0))) {
{ double i_8967 = a2_8951;
for (; (i_8967 <= b_8952); (i_8967 = (i_8967 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8968 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8956, add(Value((({ double t532 = (j_8966 * (W9_8949 + 1.0)); (t532 + i_8967); }) * 4.0)), d0_8968)); truthy(t534) ? t534 : Value(!({ double t533 = i_8967; f41(Value(t533), Value(j_8966), d0_8968, a2_8951, b_8952, M7_8948, W9_8949); })); }))) {
continue;
}
Value l_8969 = Value(array());
Value x_8970 = Value(i_8967); Value y_8971 = Value(j_8966); Value d_8972 = d0_8968; double A3_8973 = 0.0;
{ double n3_8974 = 0.0;
for (; (n3_8974 < 40000.0); (n3_8974 = (n3_8974 + 1.0))) {
{
Value k_8975 = ({ double t537 = (num(({ double t536 = (num(y_8971) * (W9_8949 + 1.0)); add(Value(t536), x_8970); })) * 4.0); add(Value(t537), d_8972); });
if (truthy(element(seen4_8956, k_8975))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8956, k_8975, Value(t538)); t538; });
(void)({ const Value t539 = l_8969; ({ const Value t540[] = {listed({x_8970, y_8971})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8973 = ({ double t544 = A3_8973; (t544 + ({ double t543 = ({ Value t541 = element(DX_8957, d_8972); (num(t541) * (-num(y_8971))); }); (t543 + ({ Value t542 = element(DY_8958, d_8972); (num(t542) * num(x_8970)); })); })); }));
(void)(x_8970 = ({ Value t545 = x_8970; add(t545, element(DX_8957, d_8972)); }));
(void)(y_8971 = ({ Value t546 = y_8971; add(t546, element(DY_8958, d_8972)); }));
double r4_8976 = double(i32(num(add(d_8972, Value(1.0)))) & i32(3.0)); double t_8977 = double(i32(num(add(d_8972, Value(3.0)))) & i32(3.0));
(void)(d_8972 = (({ Value t549 = x_8970; f41(t549, y_8971, Value(r4_8976), a2_8951, b_8952, M7_8948, W9_8949); }) ? Value(r4_8976) : (({ Value t547 = x_8970; Value t548 = y_8971; f41(t547, t548, d_8972, a2_8951, b_8952, M7_8948, W9_8949); }) ? d_8972 : Value(t_8977))));
}
} }
(void)(A3_8973 = (A3_8973 / 2.0));
if (((A3_8973 < (-45.0)) && (deep4_8954 < 6.0))) {
{
double lo_8978 = 1000000000.0; double hi_8979 = (-1.0);
for (Walk t550(l_8969); t550.next();) { Value p_8981 = t550.now();
{
(void)(lo_8978 = ({ double t551 = lo_8978; Jmin(t551, num(element(p_8981, 0.0))); }));
(void)(hi_8979 = ({ double t552 = hi_8979; Jmax(t552, num(element(p_8981, 0.0))); }));
}
}
double c2_8980 = Jround((({ double t553 = lo_8978; (t553 + hi_8979); }) / 2.0));
if (((c2_8980 > (a2_8951 + 1.0)) && (c2_8980 < (b_8952 - 1.0)))) {
return (f39(M7_8948, W9_8949, H7_8950, a2_8951, (c2_8980 + 1.0), out10_8953, (deep4_8954 + 1.0)) && f39(M7_8948, W9_8949, H7_8950, c2_8980, b_8952, out10_8953, (deep4_8954 + 1.0)));
}
}
}
if ((A3_8973 > 5.0)) {
(void)({ const Value t554 = loops_8959; ({ const Value t555[] = {l_8969}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8959); t556.next();) { Value l_8982 = t556.now();
{
Value q2_8983 = f42(l_8982, 1.05);
if (less(lengthOf(q2_8983, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8953; ({ const Value t558[] = {q2_8983}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8953, SITE(265)), Value(0.0), 1);
}
// quad2 10788
Value f68(Value n3_9148, Value l_9149, Value nn_9150, double how_9151, double m3_9152, Value put7_9130, Value uv_9137) { if (missing(how_9151)) how_9151 = 0.0; if (missing(m3_9152)) m3_9152 = 0.0; 
Value U2_9153 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9154 = t825.now();
(void)({ const Value t826[] = {element(l_9149, i_9154), ({ Arr* t827 = array(2); t827->push(n3_9148); spread(t827, element(U2_9153, i_9154)); const Value t827r = call(uv_9137, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9151), Value(m3_9152), (truthy(lengthOf(element(nn_9150, 0.0), SITE(400))) ? element(nn_9150, (less(i_9154, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9150)}; call(put7_9130, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// shape2 19379
Value f171(Value i_9801, Value d_9802, Value p_9803, Value foot8_9804, double s2_9805, Value now4_9806, Value gloss_9807) { Globals& G = *now_; 
Value key7_9808 = ({ Value t2287 = add(add(i_9801, TX(67)), Value(s2_9805)); add(t2287, (truthy(gloss_9807) ? TX(199) : TX(2))); });
Value m3_9809 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9808}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9809)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9808}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9808, m3_9809}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9809, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9809, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9809, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9809;
}
}
if ((equal(m3_9809, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9810 = Value(function(w172, "make6", 1, {d_9802, p_9803, foot8_9804, Value(s2_9805), gloss_9807, key7_9808}, 2));
if (truthy(now4_9806)) {
return f172(Value(false), d_9802, p_9803, foot8_9804, s2_9805, gloss_9807, key7_9808);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9808}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9808, make6_9810})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7303, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// tubeMesh 19872
Value f200(Value S03_10070, Value k0_10071, Value face7_10072, Value n0_10073, Value m0_10074, Value end2_10075) { if (missing(n0_10073)) n0_10073 = Value(8.0); if (missing(m0_10074)) m0_10074 = Value(1.0); if (missing(end2_10075)) end2_10075 = Value(0.7); 


(void)f203(S03_10070, k0_10071, n0_10073, m0_10074, face7_10072, end2_10075);
return undefined;
}
// f3 23551
Value f253(Value s2_10491, Value r4_10492, Value w_10493) { 
double c2_10494 = std::cos(num(get(s2_10491, NM(174), SITE(1812)))); double d_10495 = std::sin(num(get(s2_10491, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10492) * c2_10494); (t3517 - (num(w_10493) * d_10495)); })), Value(({ double t3518 = (num(r4_10492) * d_10495); (t3518 + (num(w_10493) * c2_10494)); }))});
}
// gust 37679
Value f382(Value s2_11315, double n3_11316, double way4_11317, double seed2_11318, Value f3_11319) { Globals& G = *now_; 
{ Box* j_11320 = box(Value(0.0));
for (bool t5847 = false;; t5847 = true) { if (t5847) { j_11320 = box(j_11320->v); (j_11320->v = Value((num(j_11320->v) + 1.0)));
 } if (!less(j_11320->v, Value(n3_11316), 0)) break;
{
double pace5_11321 = (0.72 + (0.56 * num(({ const Value t5848[] = {Value(seed2_11318), j_11320->v, Value(1.0)}; call(G.hash_268, undefined, t5848, uint32_t(3)); })))); Value p_11322 = ({ double t5852 = ({ double t5850 = (num(s2_11315) * pace5_11321); (t5850 / (way4_11317 * (0.85 + (0.4 * num(({ const Value t5849[] = {Value(seed2_11318), j_11320->v, Value(2.0)}; call(G.hash_268, undefined, t5849, uint32_t(3)); })))))); }); add(Value(t5852), ({ const Value t5851[] = {Value(seed2_11318), j_11320->v, Value(3.0)}; call(G.hash_268, undefined, t5851, uint32_t(3)); })); }); double k_11323 = std::floor(num(p_11322));
(void)({ const Value t5853[] = {Value((num(p_11322) - k_11323)), Value(pace5_11321), Value(function(w383, "", 1, {Value(seed2_11318), Value(reinterpret_cast<uint64_t>(j_11320), 0), Value(k_11323)}, 2)), j_11320->v}; call(f3_11319, undefined, t5853, uint32_t(4)); });
}
} }
return undefined;
}
// X 41842
Value f544(double a2_12585, Value x_12562, Value m3_12564) { 
return add(x_12562, Value((a2_12585 * num(m3_12564))));
}
// Yb 45364
double f581(Value b_12882, Value y_12854, Value m3_12855) { 
return (num(y_12854) - (num(b_12882) * num(m3_12855)));
}
Value w581(const Call& c) { (void)c; const Value y_12854 = c.fn->held_()[0]; const Value m3_12855 = c.fn->held_()[1]; return Value(f581(c[0], y_12854, m3_12855)); }
// townhouse 45472
Value f585(Value K2_12904, Value x_12905, Value y_12906, double m3_12907, Value o_12908) { Globals& G = *now_; 
Value T6_12909 = made(SHAPE(76), {x_12905, y_12906, Value(m3_12907), ({ const Value t9010 = get(o_12908, NM(484), SITE(5510)); truthy(t9010) ? t9010 : ({ const Value t9009[] = {K2_12904}; call(G.near_1101, undefined, t9009, uint32_t(1)); }); }), get(K2_12904, NM(190), SITE(5511)), Value(function(w586, "r", 1, {o_12908}, 2))}); Value r4_12910 = get(T6_12909, NM(61), SITE(5512)); Value P15_12911 = f419(K2_12904, T6_12909, undefined); const Value t9011 = K2_12904; needObject(t9011); Value c2_12912 = get(t9011, NM(186), SITE(5513)); Value css12_12913 = get(t9011, NM(479), SITE(5514)); Value mixc18_12914 = get(t9011, NM(480), SITE(5515)); Value L5_12915 = get(t9011, NM(207), SITE(5516)); Value k_12916 = get(o_12908, NM(256), SITE(5517)); Value w_12917 = get(o_12908, NM(4), SITE(5518)); Value fl_12918 = get(o_12908, NM(503), SITE(5519)); double g0_12919 = (truthy(get(o_12908, NM(606), SITE(5520))) ? 3.7 : (equal(k_12916, TX(572)) ? 3.9 : 3.2)); double f0_12920 = (equal(k_12916, TX(572)) ? 3.6 : (equal(k_12916, TX(573)) ? 3.3 : 2.95)); double H7_12921 = ({ double t9012 = (g0_12919 + ((num(fl_12918) - 1.0) * f0_12920)); (t9012 + (equal(k_12916, TX(572)) ? 1.0 : 0.5)); }); Value pal_12922 = ({ const Value t9013 = element(G.P__1352, k_12916); truthy(t9013) ? t9013 : get(G.P__1352, NM(625), SITE(5521)); }); Value wall6_12923 = element(pal_12922, (({ Value t9017 = get(o_12908, NM(626), SITE(5527)); !equal(t9017, ({ 0.0; undefined; })); }) ? ({ const Value t9014[] = {get(get(K2_12904, NM(515), SITE(5522)), NM(516), SITE(5523)), get(o_12908, NM(626), SITE(5524)), lengthOf(pal_12922, SITE(5525))}; call(G.shade3_1358, undefined, t9014, uint32_t(3)); }) : Value(double(i32(({ Value t9016 = ({ const Value t9015[] = {Value(1.0)}; call(r4_12910, undefined, t9015, uint32_t(1)); }); (num(t9016) * num(lengthOf(pal_12922, SITE(5526)))); })) | i32(0.0))))); bool brick2_12924 = (less(element(wall6_12923, 0.0), Value(180.0), 0) && less(element(wall6_12923, 2.0), Value(90.0), 0)); Value roof6_12925 = (truthy(({ const Value t9022 = element(G.ROOFS2_1353, k_12916); !truthy(t9022) ? t9022 : ({ const bool t9021 = less(({ const Value t9020[] = {Value(2.0)}; call(r4_12910, undefined, t9020, uint32_t(1)); }), Value(0.75), 0); t9021 ? Value(t9021) : get(o_12908, NM(627), SITE(5528)); }); })) ? element(G.ROOFS2_1353, k_12916) : ({ Value t9019 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9019, double(i32((num(({ const Value t9018[] = {Value(2.0)}; call(r4_12910, undefined, t9018, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim2_12926 = (brick2_12924 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9023 = wall6_12923; ({ const Value t9024[] = {Value(function(w587, "", 1, {}, 2))}; invoke(t9023, NM(16), SITE(5529), t9024, uint32_t(1)); }); })); Value form2_12927 = get(o_12908, NM(628), SITE(5530));
(void)({ const Value t9025 = P15_12911; ({ const Value t9026[] = {Value(0.0), Value((-0.3)), w_12917, Value((H7_12921 + 0.3)), wall6_12923}; invoke(t9025, NM(488), SITE(5531), t9026, uint32_t(5)); }); });
if (!truthy(get(o_12908, NM(606), SITE(5532)))) {
(void)({ const Value t9027 = P15_12911; ({ const Value t9028[] = {Value(0.0), Value((-0.3)), w_12917, Value((brick2_12924 ? 0.9 : 1.1)), ({ const Value t9029 = wall6_12923; ({ const Value t9030[] = {Value(function(w588, "", 1, {}, 2))}; invoke(t9029, NM(16), SITE(5533), t9030, uint32_t(1)); }); }), Value(false)}; invoke(t9027, NM(488), SITE(5534), t9028, uint32_t(6)); }); });
}
bool behind6_12928 = ((equal(form2_12927, TX(574)) || equal(form2_12927, TX(575))) || equal(form2_12927, TX(279)));
if (behind6_12928) {
(void)f589(form2_12927, r4_12910, P15_12911, w_12917, H7_12921, behind6_12928, o_12908);
}
if (equal(form2_12927, TX(574))) {
{
double R6_12943 = (num(w_12917) * (0.42 + (0.16 * num(({ const Value t9031[] = {Value(3.0)}; call(r4_12910, undefined, t9031, uint32_t(1)); })))));
(void)({ const Value t9032 = P15_12911; ({ const Value t9033[] = {listed({listed({Value(0.0), Value(H7_12921)}), listed({Value((num(w_12917) / 2.0)), Value((H7_12921 + R6_12943))}), listed({w_12917, Value(H7_12921)})}), wall6_12923}; invoke(t9032, NM(487), SITE(5535), t9033, uint32_t(2)); }); });
double q2_12944 = (R6_12943 / (num(w_12917) / 2.0));
(void)({ const Value t9034 = P15_12911; ({ const Value t9035[] = {listed({listed({Value((-0.4)), Value((H7_12921 - (0.4 * q2_12944)))}), listed({Value((num(w_12917) / 2.0)), Value((H7_12921 + R6_12943))}), listed({add(w_12917, Value(0.4)), Value((H7_12921 - (0.4 * q2_12944)))}), listed({add(w_12917, Value(0.4)), Value(((H7_12921 - (0.4 * q2_12944)) + 0.45))}), listed({Value((num(w_12917) / 2.0)), Value(((H7_12921 + R6_12943) + 0.6))}), listed({Value((-0.4)), Value(((H7_12921 - (0.4 * q2_12944)) + 0.45))})}), ({ const Value t9036 = P15_12911; ({ const Value t9037[] = {roof6_12925}; invoke(t9036, NM(491), SITE(5536), t9037, uint32_t(1)); }); })}; invoke(t9034, NM(487), SITE(5537), t9035, uint32_t(2)); }); });
(void)({ const Value t9038 = P15_12911; ({ const Value t9039[] = {Value(((num(w_12917) / 2.0) - 0.5)), Value((H7_12921 + (R6_12943 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_12908, NM(516), SITE(5538)), Value(9.0))}; invoke(t9038, NM(495), SITE(5539), t9039, uint32_t(9)); }); });
if (less(w_12917, Value(8.4), 1)) {
(void)({ const Value t9040 = P15_12911; ({ const Value t9041[] = {Value((num(w_12917) * 0.28)), Value((H7_12921 + 0.5)), Value(2.0), Value(1.0), Value((num(w_12917) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_12908, NM(516), SITE(5540)), Value(8.0))}; invoke(t9040, NM(495), SITE(5541), t9041, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_12927, TX(575))) {
{
Value l_12945 = listed({listed({Value(0.0), Value(H7_12921)})}); double n3_12946 = (4.0 + double(i32((num(({ const Value t9042[] = {Value(3.0)}; call(r4_12910, undefined, t9042, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_12947 = (num(w_12917) * 0.62);
{ double e_12949 = 0.0;
for (; (e_12949 < n3_12946); (e_12949 = (e_12949 + 1.0))) {
{
double a2_12950 = (({ double t9044 = (num(w_12917) / 2.0); (t9044 * e_12949); }) / n3_12946); double b_12951 = (H7_12921 + ((R6_12947 * (e_12949 + 1.0)) / n3_12946));
(void)({ const Value t9045 = l_12945; ({ const Value t9046[] = {listed({Value(a2_12950), Value(b_12951)}), listed({Value((({ double t9047 = (num(w_12917) / 2.0); (t9047 * (e_12949 + 1.0)); }) / n3_12946)), Value(b_12951)})}; invoke(t9045, NM(2), SITE(5542), t9046, uint32_t(2)); }); });
}
} }
Value m22_12948 = ({ const Value t9050 = ({ const Value t9048 = l_12945; ({ const Value t9049[] = {Value(function(w590, "", 1, {w_12917}, 2))}; invoke(t9048, NM(16), SITE(5543), t9049, uint32_t(1)); }); }); invoke(t9050, NM(59), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t9051 = P15_12911; ({ const Value t9052[] = {({ Arr* t9053 = array(2); spread(t9053, l_12945); spread(t9053, m22_12948); Value{t9053}; }), wall6_12923}; invoke(t9051, NM(487), SITE(5545), t9052, uint32_t(2)); }); });
(void)({ const Value t9054 = P15_12911; ({ const Value t9055[] = {Value((num(w_12917) * 0.3)), Value((H7_12921 + 0.6)), Value(2.0), Value(1.0), Value((num(w_12917) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_12908, NM(516), SITE(5546)), Value(9.0)), made(SHAPE(67), {trim2_12926})}; invoke(t9054, NM(495), SITE(5547), t9055, uint32_t(10)); }); });
(void)({ const Value t9056 = P15_12911; ({ const Value t9057[] = {Value(((num(w_12917) / 2.0) - 0.45)), Value((H7_12921 + (R6_12947 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_12908, NM(516), SITE(5548)), Value(8.0)), made(SHAPE(67), {trim2_12926})}; invoke(t9056, NM(495), SITE(5549), t9057, uint32_t(10)); }); });
}
} else {
if (equal(form2_12927, TX(279))) {
{
double R6_12954 = (num(w_12917) * 0.56);
(void)({ const Value t9058 = P15_12911; ({ const Value t9059[] = {listed({listed({Value((-0.1)), Value(H7_12921)}), listed({Value(0.2), Value((H7_12921 + 0.9))}), listed({Value((num(w_12917) * 0.16)), Value((H7_12921 + 1.2))}), listed({Value((num(w_12917) * 0.2)), Value((H7_12921 + (R6_12954 * 0.5)))}), listed({Value((num(w_12917) * 0.3)), Value((H7_12921 + (R6_12954 * 0.62)))}), listed({Value((num(w_12917) * 0.36)), Value((H7_12921 + (R6_12954 * 0.9)))}), listed({Value((num(w_12917) / 2.0)), Value((H7_12921 + R6_12954))}), listed({Value((num(w_12917) * 0.64)), Value((H7_12921 + (R6_12954 * 0.9)))}), listed({Value((num(w_12917) * 0.7)), Value((H7_12921 + (R6_12954 * 0.62)))}), listed({Value((num(w_12917) * 0.8)), Value((H7_12921 + (R6_12954 * 0.5)))}), listed({Value((num(w_12917) * 0.84)), Value((H7_12921 + 1.2))}), listed({Value((num(w_12917) - 0.2)), Value((H7_12921 + 0.9))}), listed({add(w_12917, Value(0.1)), Value(H7_12921)})}), wall6_12923}; invoke(t9058, NM(487), SITE(5550), t9059, uint32_t(2)); }); });
(void)({ const Value t9060 = P15_12911; ({ const Value t9061[] = {listed({listed({listed({Value(0.2), Value((H7_12921 + 0.9))}), listed({Value((num(w_12917) - 0.2)), Value((H7_12921 + 0.9))})}), listed({listed({Value((num(w_12917) * 0.2)), Value((H7_12921 + (R6_12954 * 0.5)))}), listed({Value((num(w_12917) * 0.8)), Value((H7_12921 + (R6_12954 * 0.5)))})})}), trim2_12926, Value(Jmax(1.0, (0.16 * m3_12907)))}; invoke(t9060, NM(210), SITE(5551), t9061, uint32_t(3)); }); });
(void)({ const Value t9062 = P15_12911; ({ const Value t9063[] = {Value((num(w_12917) * 0.3)), Value((H7_12921 + 1.4)), Value(2.0), Value(1.0), Value((num(w_12917) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_12908, NM(516), SITE(5552)), Value(9.0))}; invoke(t9062, NM(495), SITE(5553), t9063, uint32_t(9)); }); });
(void)({ const Value t9064 = P15_12911; ({ const Value t9065[] = {Value((num(w_12917) / 2.0)), Value((H7_12921 + (R6_12954 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9064, NM(349), SITE(5554), t9065, uint32_t(4)); }); });
}
} else {
if (equal(form2_12927, TX(576))) {
{
double R6_12955 = 3.6;
(void)({ const Value t9066 = P15_12911; ({ const Value t9067[] = {listed({listed({Value((-0.2)), Value(H7_12921)}), listed({Value(0.7), Value((H7_12921 + (R6_12955 * 0.72)))}), listed({Value(1.8), Value((H7_12921 + R6_12955))}), listed({Value((num(w_12917) - 1.8)), Value((H7_12921 + R6_12955))}), listed({Value((num(w_12917) - 0.7)), Value((H7_12921 + (R6_12955 * 0.72)))}), listed({add(w_12917, Value(0.2)), Value(H7_12921)})}), ({ const Value t9068 = P15_12911; ({ const Value t9069[] = {roof6_12925}; invoke(t9068, NM(491), SITE(5555), t9069, uint32_t(1)); }); })}; invoke(t9066, NM(487), SITE(5556), t9067, uint32_t(2)); }); });
{ double e_12956 = 0.0;
for (; ({ double t9071 = e_12956; (t9071 < Jmax(2.0, double(i32((num(w_12917) / 4.0)) | i32(0.0)))); }); (e_12956 = (e_12956 + 1.0))) {
{
double a2_12957 = (({ double t9072 = (num(w_12917) * (e_12956 + 0.5)); (t9072 / Jmax(2.0, double(i32((num(w_12917) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9073 = P15_12911; ({ const Value t9074[] = {Value(a2_12957), Value((H7_12921 + 0.5)), Value(1.6), Value(1.7), trim2_12926}; invoke(t9073, NM(488), SITE(5557), t9074, uint32_t(5)); }); });
(void)({ const Value t9075 = P15_12911; ({ const Value t9076[] = {Value((a2_12957 + 0.3)), Value((H7_12921 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9077 = add(get(o_12908, NM(516), SITE(5558)), Value(20.0)); add(t9077, Value(e_12956)); })}; invoke(t9075, NM(495), SITE(5559), t9076, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_12927, TX(577))) {
{
(void)({ const Value t9078 = P15_12911; ({ const Value t9079[] = {Value((-0.15)), Value(H7_12921), add(w_12917, Value(0.3)), Value(0.55), trim2_12926}; invoke(t9078, NM(488), SITE(5560), t9079, uint32_t(5)); }); });
}
} else {
{
Value R6_12958 = ({ const Value t9081 = get(o_12908, NM(627), SITE(5561)); truthy(t9081) ? t9081 : Value((2.6 + (2.0 * num(({ const Value t9080[] = {Value(3.0)}; call(r4_12910, undefined, t9080, uint32_t(1)); }))))); }); double hip_12959 = (equal(form2_12927, TX(578)) ? 2.2 : 0.3);
(void)({ const Value t9082 = P15_12911; ({ const Value t9083[] = {listed({listed({Value((-0.4)), Value((H7_12921 - 0.15))}), listed({Value(hip_12959), add(Value(H7_12921), R6_12958)}), listed({Value((num(w_12917) - hip_12959)), add(Value(H7_12921), R6_12958)}), listed({add(w_12917, Value(0.4)), Value((H7_12921 - 0.15))})}), ({ const Value t9084 = P15_12911; ({ const Value t9085[] = {roof6_12925}; invoke(t9084, NM(491), SITE(5562), t9085, uint32_t(1)); }); })}; invoke(t9082, NM(487), SITE(5563), t9083, uint32_t(2)); }); });
if ((less(({ const Value t9086[] = {Value(4.0)}; call(r4_12910, undefined, t9086, uint32_t(1)); }), Value(0.6), 0) && less(R6_12958, Value(2.7), 1))) {
{ double e_12960 = 0.0;
for (; ({ double t9088 = e_12960; (t9088 < Jmax(1.0, double(i32((num(w_12917) / 5.0)) | i32(0.0)))); }); (e_12960 = (e_12960 + 1.0))) {
{
double n3_12961 = Jmax(1.0, double(i32((num(w_12917) / 5.0)) | i32(0.0))); double a2_12962 = (((num(w_12917) * (e_12960 + 0.5)) / n3_12961) - 0.8);
(void)({ const Value t9089 = P15_12911; ({ const Value t9090[] = {listed({listed({Value(a2_12962), Value((H7_12921 + 0.7))}), listed({Value(a2_12962), Value((H7_12921 + 1.9))}), listed({Value((a2_12962 + 0.8)), Value((H7_12921 + 2.6))}), listed({Value((a2_12962 + 1.6)), Value((H7_12921 + 1.9))}), listed({Value((a2_12962 + 1.6)), Value((H7_12921 + 0.7))})}), wall6_12923}; invoke(t9089, NM(487), SITE(5564), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = P15_12911; ({ const Value t9092[] = {Value((a2_12962 + 0.35)), Value((H7_12921 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9093 = add(get(o_12908, NM(516), SITE(5565)), Value(20.0)); add(t9093, Value(e_12960)); })}; invoke(t9091, NM(495), SITE(5566), t9092, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_12928) {
(void)f589(form2_12927, r4_12910, P15_12911, w_12917, H7_12921, behind6_12928, o_12908);
}
double nx_12930 = Jmax(2.0, Jround((num(w_12917) / (equal(k_12916, TX(572)) ? 2.5 : 2.7)))); double d_12931 = (num(w_12917) / nx_12930); double ww_12932 = (equal(k_12916, TX(572)) ? 1.15 : 1.05); double wh_12933 = (equal(k_12916, TX(572)) ? 2.0 : (equal(k_12916, TX(53)) ? 1.6 : 1.45)); double a0_12934 = ((d_12931 - ww_12932) / 2.0); double b0_12935 = (truthy(get(o_12908, NM(606), SITE(5567))) ? (g0_12919 + 0.55) : 1.15); Value rows6_12936 = (truthy(get(o_12908, NM(606), SITE(5568))) ? Value((num(fl_12918) - 1.0)) : fl_12918); bool near__12937 = (m3_12907 > 4.0); double door5_12938 = (truthy(get(o_12908, NM(606), SITE(5569))) ? (-1.0) : double(i32(nx_12930) >> (u32(1.0) & 31))); Value frame5_12939 = made(SHAPE(67), {(near__12937 ? trim2_12926 : Value(0.0))});
if (less(rows6_12936, Value(0.0), 1)) {
{
if ((door5_12938 < 0.0)) {
(void)({ const Value t9094 = P15_12911; ({ const Value t9095[] = {Value(a0_12934), Value(b0_12935), Value(nx_12930), rows6_12936, Value(d_12931), Value(f0_12920), Value(ww_12932), Value(wh_12933), get(o_12908, NM(516), SITE(5570)), frame5_12939}; invoke(t9094, NM(495), SITE(5571), t9095, uint32_t(10)); }); });
} else {
{
if (less(rows6_12936, Value(1.0), 1)) {
(void)({ const Value t9096 = P15_12911; ({ const Value t9097[] = {Value(a0_12934), Value((b0_12935 + f0_12920)), Value(nx_12930), Value((num(rows6_12936) - 1.0)), Value(d_12931), Value(f0_12920), Value(ww_12932), Value(wh_12933), get(o_12908, NM(516), SITE(5572)), frame5_12939}; invoke(t9096, NM(495), SITE(5573), t9097, uint32_t(10)); }); });
}
if (truthy(door5_12938)) {
(void)({ const Value t9098 = P15_12911; ({ const Value t9099[] = {Value(a0_12934), Value(b0_12935), Value(door5_12938), Value(1.0), Value(d_12931), Value(f0_12920), Value(ww_12932), Value(wh_12933), add(get(o_12908, NM(516), SITE(5574)), Value(3.0)), frame5_12939}; invoke(t9098, NM(495), SITE(5575), t9099, uint32_t(10)); }); });
}
if ((nx_12930 > (door5_12938 + 1.0))) {
(void)({ const Value t9100 = P15_12911; ({ const Value t9101[] = {Value((a0_12934 + (d_12931 * (door5_12938 + 1.0)))), Value(b0_12935), Value(((nx_12930 - door5_12938) - 1.0)), Value(1.0), Value(d_12931), Value(f0_12920), Value(ww_12932), Value(wh_12933), add(get(o_12908, NM(516), SITE(5576)), Value(5.0)), frame5_12939}; invoke(t9100, NM(495), SITE(5577), t9101, uint32_t(10)); }); });
}
}
}
if (near__12937) {
{
Value shut3_12963 = (({ Value t9107 = ({ const Value t9104[] = {Value(7.0)}; call(r4_12910, undefined, t9104, uint32_t(1)); }); less(t9107, ({ const Value t9106 = ({ const Value t9105 = get(o_12908, NM(629), SITE(5578)); !t9105.none() ? t9105 : element(made(SHAPE(77), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_12916); }); !t9106.none() ? t9106 : Value(0.0); }), 0); }) ? ({ Value t9103 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9103, double(i32((num(({ const Value t9102[] = {Value(8.0)}; call(r4_12910, undefined, t9102, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_12964 = 0.0;
for (; less(Value(f3_12964), rows6_12936, 0); (f3_12964 = (f3_12964 + 1.0))) {
{ double e_12965 = 0.0;
for (; (e_12965 < nx_12930); (e_12965 = (e_12965 + 1.0))) {
{
if ((!truthy(f3_12964) && (e_12965 == door5_12938))) {
continue;
}
double a2_12966 = (a0_12934 + (e_12965 * d_12931)); double b_12967 = (b0_12935 + (f3_12964 * f0_12920));
if (truthy(shut3_12963)) {
{
(void)({ const Value t9110 = P15_12911; ({ const Value t9111[] = {Value((a2_12966 - 0.52)), Value(b_12967), Value(0.44), Value(wh_12933), shut3_12963, Value(false)}; invoke(t9110, NM(488), SITE(5579), t9111, uint32_t(6)); }); });
(void)({ const Value t9112 = P15_12911; ({ const Value t9113[] = {Value(((a2_12966 + ww_12932) + 0.08)), Value(b_12967), Value(0.44), Value(wh_12933), shut3_12963, Value(false)}; invoke(t9112, NM(488), SITE(5580), t9113, uint32_t(6)); }); });
}
}
if ((equal(k_12916, TX(572)) && less(({ const Value t9114[] = {Value(9.0)}; call(r4_12910, undefined, t9114, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9115 = P15_12911; ({ const Value t9116[] = {Value((a2_12966 - 0.2)), Value(((b_12967 + wh_12933) + 0.08)), Value((ww_12932 + 0.4)), Value(0.2), trim2_12926, Value(false)}; invoke(t9115, NM(488), SITE(5581), t9116, uint32_t(6)); }); });
if ((f3_12964 == 0.0)) {
(void)({ const Value t9117 = P15_12911; ({ const Value t9118[] = {listed({listed({Value((a2_12966 - 0.25)), Value(((b_12967 + wh_12933) + 0.3))}), listed({Value((a2_12966 + (ww_12932 / 2.0))), Value(((b_12967 + wh_12933) + 0.75))}), listed({Value(((a2_12966 + ww_12932) + 0.25)), Value(((b_12967 + wh_12933) + 0.3))})}), trim2_12926, Value(false)}; invoke(t9117, NM(487), SITE(5582), t9118, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_12904, NM(559), SITE(5583)), Value(0.3), 0) && less(get(L5_12915, NM(502), SITE(5584)), Value(0.1), 1)) && less(get(K2_12904, NM(294), SITE(5585)), Value(0.4), 0)) && ({ Value t9121 = ({ const Value t9119[] = {get(o_12908, NM(516), SITE(5586)), Value(e_12965), Value(f3_12964)}; call(G.hash_268, undefined, t9119, uint32_t(3)); }); less(t9121, ({ const Value t9120 = element(made(SHAPE(78), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_12916); truthy(t9120) ? t9120 : Value(0.1); }), 0); }))) {
(void)({ const Value t9122 = P15_12911; ({ const Value t9123[] = {Value((a2_12966 - 0.12)), Value((b_12967 - 0.26)), Value((ww_12932 + 0.24)), Value(0.26), ({ Value t9125 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9125, double(i32((num(({ const Value t9124[] = {get(o_12908, NM(516), SITE(5587)), Value(f3_12964)}; call(G.hash_268, undefined, t9124, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9122, NM(488), SITE(5588), t9123, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__12937) {
{
if (((equal(k_12916, TX(572)) || (equal(k_12916, TX(53)) && less(({ const Value t9126[] = {Value(10.0)}; call(r4_12910, undefined, t9126, uint32_t(1)); }), Value(0.5), 0))) || equal(k_12916, TX(573)))) {
(void)({ const Value t9127 = P15_12911; ({ const Value t9128[] = {listed({listed({listed({Value(0.0), Value(g0_12919)}), listed({w_12917, Value(g0_12919)})}), listed({listed({Value(0.0), Value((H7_12921 - 0.25))}), listed({w_12917, Value((H7_12921 - 0.25))})})}), trim2_12926, Value(Jmax(1.2, (0.22 * m3_12907)))}; invoke(t9127, NM(210), SITE(5589), t9128, uint32_t(3)); }); });
}
if (((equal(k_12916, TX(572)) && less(({ const Value t9129[] = {Value(11.0)}; call(r4_12910, undefined, t9129, uint32_t(1)); }), Value(0.55), 0)) && less(fl_12918, Value(3.0), 1))) {
{ Box* f3_12968 = box(Value(1.0));
for (bool t9130 = false;; t9130 = true) { if (t9130) { f3_12968 = box(f3_12968->v); (f3_12968->v = Value((num(f3_12968->v) + 1.0)));
 } if (!less(f3_12968->v, fl_12918, 0)) break;
{
double a2_12969 = ((num(w_12917) * 0.5) - 1.7);
(void)({ const Value t9131 = P15_12911; ({ const Value t9132[] = {Value(a2_12969), Value(((g0_12919 + ((num(f3_12968->v) - 1.0) * f0_12920)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9131, NM(488), SITE(5590), t9132, uint32_t(5)); }); });
(void)({ const Value t9133 = P15_12911; ({ const Value t9134[] = {({ const Value t9137 = ({ const Value t9135 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9136[] = {Value(function(w591, "", 1, {Value(a2_12969), Value(g0_12919), Value(reinterpret_cast<uint64_t>(f3_12968), 0), Value(f0_12920)}, 2))}; invoke(t9135, NM(16), SITE(5591), t9136, uint32_t(1)); }); }); ({ const Value t9138[] = {listed({listed({listed({Value(a2_12969), Value(((g0_12919 + ((num(f3_12968->v) - 1.0) * f0_12920)) + 1.15))}), listed({Value((a2_12969 + 3.4)), Value(((g0_12919 + ((num(f3_12968->v) - 1.0) * f0_12920)) + 1.15))})})})}; invoke(t9137, NM(358), SITE(5592), t9138, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9133, NM(210), SITE(5593), t9134, uint32_t(3)); }); });
}
} }
}
if ((equal(k_12916, TX(579)) && less(({ const Value t9139[] = {Value(11.0)}; call(r4_12910, undefined, t9139, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_12971 = (g0_12919 + 0.05);
(void)({ const Value t9140 = P15_12911; ({ const Value t9141[] = {Value((num(w_12917) * 0.12)), Value(b_12971), Value((num(w_12917) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9140, NM(488), SITE(5594), t9141, uint32_t(5)); }); });
if ((less(get(K2_12904, NM(559), SITE(5595)), Value(0.3), 0) && less(get(L5_12915, NM(502), SITE(5596)), Value(0.1), 1))) {
(void)({ const Value t9142 = P15_12911; ({ const Value t9143[] = {Value((num(w_12917) * 0.12)), Value((b_12971 + 0.9)), Value((num(w_12917) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9142, NM(488), SITE(5597), t9143, uint32_t(6)); }); });
}
}
}
if (equal(k_12916, TX(573))) {
{
double n22_12972 = Jmax(1.0, Jround((nx_12930 * 0.45))); double e0_12973 = double(i32((nx_12930 - n22_12972)) >> (u32(1.0) & 31)); double x02_12974 = ((e0_12973 * d_12931) + 0.12); double x12_12975 = (((e0_12973 + n22_12972) * d_12931) - 0.12); Value W9_12976 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_12977 = ({ const Value t9144 = wall6_12923; ({ const Value t9145[] = {Value(function(w592, "", 1, {}, 2))}; invoke(t9144, NM(16), SITE(5598), t9145, uint32_t(1)); }); }); double thin4_12978 = Jmax(0.8, (0.05 * m3_12907));
{ double f3_12980 = (truthy(get(o_12908, NM(606), SITE(5599))) ? 1.0 : 0.0);
for (; less(Value(f3_12980), fl_12918, 0); (f3_12980 = (f3_12980 + 1.0))) {
{
double b_12981 = (truthy(f3_12980) ? ((g0_12919 + ((f3_12980 - 1.0) * f0_12920)) + 0.15) : 0.3); double t_12982 = (f0_12920 - 0.45); Value l_12983 = listed({listed({Value(x02_12974), Value((b_12981 + t_12982))}), listed({Value(x02_12974), Value(((b_12981 + t_12982) - 0.3))})}); double N8_12984 = (n22_12972 * 4.0);
(void)({ const Value t9147 = P15_12911; ({ const Value t9148[] = {Value(x02_12974), Value(b_12981), Value((x12_12975 - x02_12974)), Value(t_12982), deep4_12977, Value(false)}; invoke(t9147, NM(488), SITE(5600), t9148, uint32_t(6)); }); });
{ double e_12985 = 0.0;
for (; (e_12985 < n22_12972); (e_12985 = (e_12985 + 1.0))) {
if (truthy(({ const double t9150 = f3_12980; truthy(t9150) ? Value(t9150) : Value(!((e0_12973 + e_12985) == door5_12938)); }))) {
(void)({ const Value t9151 = P15_12911; ({ const Value t9152[] = {Value((((e0_12973 + e_12985) * d_12931) + a0_12934)), Value((b_12981 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_12932), Value((t_12982 - 0.75)), ({ Value t9154 = ({ Value t9153 = add(get(o_12908, NM(516), SITE(5601)), Value(40.0)); add(t9153, Value((f3_12980 * 5.0))); }); add(t9154, Value(e_12985)); }), made(SHAPE(67), {W9_12976})}; invoke(t9151, NM(495), SITE(5602), t9152, uint32_t(10)); }); });
}
} }
{ double e_12986 = 0.0;
for (; (e_12986 < n22_12972); (e_12986 = (e_12986 + 1.0))) {
if (truthy(({ const double t9156 = f3_12980; truthy(t9156) ? Value(t9156) : Value(!((e0_12973 + e_12986) == door5_12938)); }))) {
{
double q2_12987 = Jmax(x02_12974, ((e0_12973 + e_12986) * d_12931)); double v_12988 = Jmin(x12_12975, (((e0_12973 + e_12986) + 1.0) * d_12931));
(void)({ const Value t9157 = P15_12911; ({ const Value t9158[] = {Value(q2_12987), Value(b_12981), Value((v_12988 - q2_12987)), Value(0.9), W9_12976, Value(false)}; invoke(t9157, NM(488), SITE(5603), t9158, uint32_t(6)); }); });
(void)({ const Value t9159 = P15_12911; ({ const Value t9160[] = {({ const Value t9161 = global(NM(122), SITE(5604)); ({ const Value t9162[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w593, "", 2, {Value(q2_12987), Value(v_12988), Value(b_12981)}, 2))}; invoke(t9161, NM(123), SITE(5605), t9162, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_12978)}; invoke(t9159, NM(210), SITE(5606), t9160, uint32_t(3)); }); });
}
}
} }
{ double e_12991 = 0.0;
for (; (e_12991 <= n22_12972); (e_12991 = (e_12991 + 1.0))) {
(void)({ const Value t9164 = P15_12911; ({ const Value t9165[] = {Value((num(({ const Value t9166[] = {Value(((e0_12973 + e_12991) * d_12931)), Value((x02_12974 + 0.08)), Value((x12_12975 - 0.08))}; call(G.clamp4_264, undefined, t9166, uint32_t(3)); })) - 0.08)), Value(b_12981), Value(0.16), Value(t_12982), W9_12976, Value(false)}; invoke(t9164, NM(488), SITE(5607), t9165, uint32_t(6)); }); });
} }
{ double e_12992 = 0.0;
for (; (e_12992 < N8_12984); (e_12992 = (e_12992 + 1.0))) {
{ double i_12993 = 1.0;
for (; (i_12993 <= 4.0); (i_12993 = (i_12993 + 1.0))) {
(void)({ const Value t9169 = l_12983; ({ const Value t9170[] = {listed({Value((x02_12974 + (((x12_12975 - x02_12974) * ({ double t9171 = e_12992; (t9171 + (i_12993 / 4.0)); })) / N8_12984))), Value((((b_12981 + t_12982) - 0.3) - (0.16 * std::sin(((i_12993 / 4.0) * M_PI)))))})}; invoke(t9169, NM(2), SITE(5608), t9170, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9172 = l_12983; ({ const Value t9173[] = {listed({Value(x12_12975), Value((b_12981 + t_12982))})}; invoke(t9172, NM(2), SITE(5609), t9173, uint32_t(1)); }); });
(void)({ const Value t9174 = P15_12911; ({ const Value t9175[] = {l_12983, W9_12976, Value(false)}; invoke(t9174, NM(487), SITE(5610), t9175, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_12916, TX(579)) && less(({ const Value t9176[] = {Value(12.0)}; call(r4_12910, undefined, t9176, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9177 = P15_12911; ({ const Value t9178[] = {Value((num(w_12917) * 0.42)), Value((H7_12921 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9177, NM(488), SITE(5611), t9178, uint32_t(5)); }); });
(void)({ const Value t9179 = P15_12911; ({ const Value t9180[] = {Value(((num(w_12917) * 0.42) + 0.95)), Value((H7_12921 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9179, NM(349), SITE(5612), t9180, uint32_t(5)); }); });
(void)({ const Value t9181 = P15_12911; ({ const Value t9182[] = {listed({listed({Value(((num(w_12917) * 0.42) + 0.3)), Value((H7_12921 - 2.6))}), listed({Value(((num(w_12917) * 0.42) + 0.95)), Value((H7_12921 - 1.7))}), listed({Value(((num(w_12917) * 0.42) + 1.6)), Value((H7_12921 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9181, NM(487), SITE(5613), t9182, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_12908, NM(606), SITE(5614)))) {
{
Value names6_12994 = ({ const Value t9185 = ({ const Value t9184 = ({ const Value t9183 = get(o_12908, NM(632), SITE(5615)); truthy(t9183) ? t9183 : element(G.trades_1357, k_12916); }); truthy(t9184) ? t9184 : element(G.SHOPS_1354, k_12916); }); truthy(t9185) ? t9185 : get(G.SHOPS_1354, NM(292), SITE(5616)); }); Value t0_12995 = element(names6_12994, (({ Value t9191 = get(o_12908, NM(626), SITE(5622)); !equal(t9191, ({ 0.0; undefined; })); }) ? ({ Value t9188 = ({ double t9187 = ({ Value t9186 = get(o_12908, NM(626), SITE(5617)); Jmod(num(t9186), num(lengthOf(names6_12994, SITE(5618)))); }); add(Value(t9187), lengthOf(names6_12994, SITE(5619))); }); Jmod(num(t9188), num(lengthOf(names6_12994, SITE(5620)))); }) : double(i32(({ Value t9190 = ({ const Value t9189[] = {Value(13.0)}; call(r4_12910, undefined, t9189, uint32_t(1)); }); (num(t9190) * num(lengthOf(names6_12994, SITE(5621)))); })) | i32(0.0)))); Value t_12996 = (truthy(({ const Value t9196 = regex(TX(580), ""); ({ const Value t9197[] = {t0_12995}; invoke(t9196, NM(72), SITE(5627), t9197, uint32_t(1)); }); })) ? ({ Value t9195 = G.INNS_1356; element(t9195, Jmod((Jmod(({ double t9194 = (std::floor(({ Value t9193 = ({ const Value t9192 = get(o_12908, NM(626), SITE(5623)); truthy(t9192) ? t9192 : Value(0.0); }); (num(t9193) / num(lengthOf(names6_12994, SITE(5624)))); })) * 3.0); (t9194 + double(i32(num(get(get(K2_12904, NM(515), SITE(5625)), NM(516), SITE(5626)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_12995); double open__12997 = ({ double t9207 = ({ Value t9204 = ({ const Value t9198 = L5_12915; ({ const Value t9199[] = {({ const Value t9200[] = {Value(14.0)}; call(r4_12910, undefined, t9200, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9198, NM(220), SITE(5628), t9199, uint32_t(4)); }); }); (num(t9204) * (1.0 - (0.8 * num(({ const Value t9201[] = {get(K2_12904, NM(633), SITE(5629)), add(Value(22.0), ({ const Value t9202[] = {Value(15.0)}; call(r4_12910, undefined, t9202, uint32_t(1)); })), add(Value(22.1), ({ const Value t9203[] = {Value(15.0)}; call(r4_12910, undefined, t9203, uint32_t(1)); }))}; call(G.ease_267, undefined, t9201, uint32_t(3)); }))))); }); (t9207 * (({ Value t9206 = get(K2_12904, NM(633), SITE(5630)); less(t9206, add(Value(5.0), ({ const Value t9205[] = {Value(15.0)}; call(r4_12910, undefined, t9205, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_12998 = ({ Value t9209 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9209, double(i32((num(({ const Value t9208[] = {Value(16.0)}; call(r4_12910, undefined, t9208, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9210 = P15_12911; ({ const Value t9211[] = {Value(0.0), Value((-0.3)), w_12917, Value((g0_12919 + 0.1)), (brick2_12924 ? ({ const Value t9212 = wall6_12923; ({ const Value t9213[] = {Value(function(w594, "", 1, {}, 2))}; invoke(t9212, NM(16), SITE(5631), t9213, uint32_t(1)); }); }) : ({ const Value t9214 = wall6_12923; ({ const Value t9215[] = {Value(function(w595, "", 1, {}, 2))}; invoke(t9214, NM(16), SITE(5632), t9215, uint32_t(1)); }); }))}; invoke(t9210, NM(488), SITE(5633), t9211, uint32_t(5)); }); });
Value G23_12999 = ({ const Value t9216[] = {({ const Value t9217[] = {({ const Value t9218 = L5_12915; ({ const Value t9219[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9218, NM(193), SITE(5634), t9219, uint32_t(1)); }); }), G.WARM3_1031, Value((0.62 * open__12997))}; call(mixc18_12914, undefined, t9217, uint32_t(3)); })}; call(css12_12913, undefined, t9216, uint32_t(1)); });
(void)({ const Value t9220 = P15_12911; ({ const Value t9221[] = {Value(0.6), Value(0.5), Value((num(w_12917) * 0.52)), Value(2.2), G23_12999}; invoke(t9220, NM(488), SITE(5635), t9221, uint32_t(5)); }); });
(void)({ const Value t9222 = P15_12911; ({ const Value t9223[] = {Value(((num(w_12917) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G23_12999}; invoke(t9222, NM(488), SITE(5636), t9223, uint32_t(5)); }); });
if (less(w_12917, Value(9.0), 1)) {
(void)({ const Value t9224 = P15_12911; ({ const Value t9225[] = {Value(((num(w_12917) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12917) * 0.48) - 3.2)), Value(2.2), G23_12999}; invoke(t9224, NM(488), SITE(5637), t9225, uint32_t(5)); }); });
}
if (near__12937) {
{
(void)({ const Value t9226[] = {K2_12904, P15_12911, Value(0.6), Value(0.5), Value((num(w_12917) * 0.52)), Value(2.2), made(SHAPE(79), {t_12996, add(get(o_12908, NM(516), SITE(5638)), Value(1.0)), Value(open__12997)})}; call(G.goods_7382, undefined, t9226, uint32_t(7)); });
if (less(w_12917, Value(9.0), 1)) {
(void)({ const Value t9227[] = {K2_12904, P15_12911, Value(((num(w_12917) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12917) * 0.48) - 3.2)), Value(2.2), made(SHAPE(79), {t_12996, add(get(o_12908, NM(516), SITE(5639)), Value(2.0)), Value(open__12997)})}; call(G.goods_7382, undefined, t9227, uint32_t(7)); });
}
(void)({ const Value t9228 = P15_12911; ({ const Value t9229[] = {listed({listed({listed({Value((0.6 + (num(w_12917) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_12917) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9228, NM(210), SITE(5640), t9229, uint32_t(3)); }); });
}
}
if (less(({ const Value t9230[] = {Value(17.0)}; call(r4_12910, undefined, t9230, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9231 = P15_12911; ({ const Value t9232[] = {Value(0.3), Value(3.36), Value((num(w_12917) - 0.6)), Value(0.7), q2_12998}; invoke(t9231, NM(488), SITE(5641), t9232, uint32_t(5)); }); });
{ double e_13002 = 0.0;
for (; (e_13002 < 8.0); (e_13002 = (e_13002 + 1.0))) {
(void)({ const Value t9234 = P15_12911; ({ const Value t9235[] = {listed({listed({Value((0.4 + (({ double t9236 = (num(w_12917) - 0.8); (t9236 * e_13002); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9237 = (num(w_12917) - 0.8); (t9237 * (e_13002 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9238 = (num(w_12917) - 0.2); (t9238 * (e_13002 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9239 = (num(w_12917) - 0.2); (t9239 * e_13002); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13002) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_12998), Value(false)}; invoke(t9234, NM(487), SITE(5642), t9235, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9240 = P15_12911; ({ const Value t9241[] = {Value(0.3), Value(2.85), Value((num(w_12917) - 0.6)), Value(0.75), q2_12998}; invoke(t9240, NM(488), SITE(5643), t9241, uint32_t(5)); }); });
}
(void)({ const Value t9244 = ({ const Value t9242 = K2_12904; ({ const Value t9243[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_12907) * 1.9)))), Value(700.0)}; invoke(t9242, NM(514), SITE(5644), t9243, uint32_t(2)); }); }); set(c2_12912, NM(26), t9244, SITE(5645)); t9244; });
if (({ Value t9247 = get(({ const Value t9245 = c2_12912; ({ const Value t9246[] = {t_12996}; invoke(t9245, NM(28), SITE(5646), t9246, uint32_t(1)); }); }), NM(29), SITE(5647)); less(t9247, Value(((num(w_12917) * m3_12907) - 8.0)), 0); })) {
{
(void)({ const Value t9248 = TX(11); set(c2_12912, NM(31), t9248, SITE(5648)); t9248; });
(void)({ const Value t9250 = ({ const Value t9249[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_12915, NM(502), SITE(5649))), open__12997))))}; call(css12_12913, undefined, t9249, uint32_t(2)); }); set(c2_12912, NM(27), t9250, SITE(5650)); t9250; });
(void)({ const Value t9251 = c2_12912; ({ const Value t9252[] = {t_12996, ({ const Value t9253 = P15_12911; ({ const Value t9254[] = {Value((num(w_12917) / 2.0))}; invoke(t9253, NM(481), SITE(5651), t9254, uint32_t(1)); }); }), ({ const Value t9255 = P15_12911; ({ const Value t9256[] = {Value((less(({ const Value t9257[] = {Value(17.0)}; call(r4_12910, undefined, t9257, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9255, NM(485), SITE(5652), t9256, uint32_t(1)); }); })}; invoke(t9251, NM(33), SITE(5653), t9252, uint32_t(3)); }); });
(void)({ const Value t9258 = TX(13); set(c2_12912, NM(31), t9258, SITE(5654)); t9258; });
}
}
}
} else {
{
double a2_13003 = ((d_12931 * double(i32(nx_12930) >> (u32(1.0) & 31))) + ((d_12931 - 1.2) / 2.0));
(void)({ const Value t9259 = P15_12911; ({ const Value t9260[] = {Value(a2_13003), Value(0.0), Value(1.2), Value(2.2), ({ Value t9262 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9262, double(i32((num(({ const Value t9261[] = {Value(18.0)}; call(r4_12910, undefined, t9261, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9259, NM(488), SITE(5655), t9260, uint32_t(5)); }); });
if (equal(k_12916, TX(572))) {
(void)({ const Value t9263 = P15_12911; ({ const Value t9264[] = {Value((a2_13003 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9263, NM(488), SITE(5656), t9264, uint32_t(5)); }); });
}
}
}
return undefined;
}
// raceBends 47490
Value w604(const Call& c) { Globals& G = *now_; (void)c;     Value d_13072 = c[0]; const Value t9393 = c[1]; needObject(t9393); Value L5_13073 = get(t9393, NM(207), SITE(5744)); Value turn8_13074 = get(t9393, NM(610), SITE(5745)); Value R6_13075 = get(t9393, NM(329), SITE(5746)); Value items_13076 = get(t9393, NM(637), SITE(5747)); 
Value F6_13077 = ({ Value t9395 = G.FEEL_1402; element(t9395, ({ const Value t9394[] = {R6_13075}; call(G.feelOf_1404, undefined, t9394, uint32_t(1)); })); }); Value arcs_13078 = Value(array()); Value calm2_13079 = ({ const Value t9398 = ({ const Value t9396 = items_13076; ({ const Value t9397[] = {Value(function(w605, "", 1, {}, 2))}; invoke(t9396, NM(70), SITE(5748), t9397, uint32_t(1)); }); }); ({ const Value t9399[] = {Value(function(w606, "", 1, {}, 2))}; invoke(t9398, NM(16), SITE(5749), t9399, uint32_t(1)); }); }); double stop2_13080 = (num(L5_13073) - 760.0);
Box* x_13081 = box(({ const Value t9400 = d_13072; ({ const Value t9401[] = {Value(140.0), Value(420.0)}; invoke(t9400, NM(638), SITE(5750), t9401, uint32_t(2)); }); })); Box* psi_13082 = box(Value(0.0)); Box* side8_13083 = box(({ const Value t9402 = d_13072; invoke(t9402, NM(626), SITE(5751), nullptr, uint32_t(0)); })); Box* over25_13084 = box(Value(false));


Value PLAY3_13090 = made(SHAPE(87), {Value(function(w614, "sweep", 0, {F6_13077, d_13072, Value(reinterpret_cast<uint64_t>(side8_13083), 0), Value(reinterpret_cast<uint64_t>(x_13081), 0), Value(stop2_13080), Value(reinterpret_cast<uint64_t>(over25_13084), 0), arcs_13078, Value(reinterpret_cast<uint64_t>(psi_13082), 0), L5_13073, turn8_13074, calm2_13079}, 0)), Value(function(w615, "hard", 0, {F6_13077, d_13072, Value(reinterpret_cast<uint64_t>(x_13081), 0), Value(reinterpret_cast<uint64_t>(side8_13083), 0), Value(stop2_13080), Value(reinterpret_cast<uint64_t>(over25_13084), 0), arcs_13078, Value(reinterpret_cast<uint64_t>(psi_13082), 0), L5_13073, turn8_13074, calm2_13079}, 0)), Value(function(w616, "ess", 0, {d_13072, Value(reinterpret_cast<uint64_t>(over25_13084), 0), F6_13077, Value(reinterpret_cast<uint64_t>(x_13081), 0), Value(reinterpret_cast<uint64_t>(side8_13083), 0), Value(stop2_13080), arcs_13078, Value(reinterpret_cast<uint64_t>(psi_13082), 0), L5_13073, turn8_13074, calm2_13079}, 0)), Value(function(w617, "pair", 0, {F6_13077, Value(reinterpret_cast<uint64_t>(over25_13084), 0), d_13072, Value(reinterpret_cast<uint64_t>(side8_13083), 0), Value(reinterpret_cast<uint64_t>(x_13081), 0), Value(stop2_13080), arcs_13078, Value(reinterpret_cast<uint64_t>(psi_13082), 0), L5_13073, turn8_13074, calm2_13079}, 0))});
{ double n3_13122 = 0.0;
for (; ((n3_13122 < 400.0) && !truthy(over25_13084->v)); (n3_13122 = (n3_13122 + 1.0))) {
(void)({ const Value t9404 = PLAY3_13090; const Value t9405 = element(t9404, ({ Value t9410 = (equal(F6_13077, get(G.FEEL_1402, NM(643), SITE(5754))) ? listed({TX(588), TX(589), TX(590), TX(588)}) : listed({TX(588), TX(590), TX(589), (truthy(({ const Value t9408 = d_13072; ({ const Value t9409[] = {Value(0.4)}; invoke(t9408, NM(642), SITE(5753), t9409, uint32_t(1)); }); })) ? TX(591) : (truthy(({ const Value t9406 = d_13072; ({ const Value t9407[] = {Value(0.5)}; invoke(t9406, NM(642), SITE(5752), t9407, uint32_t(1)); }); })) ? TX(590) : TX(588)))})); element(t9410, Jmod(n3_13122, 4.0)); })); call(t9405, t9404, nullptr, uint32_t(0)); });
} }
double from4_13091 = ({ Value t9416 = (truthy(lengthOf(arcs_13078, SITE(5759))) ? add(({ Value t9415 = get(({ const Value t9411 = arcs_13078; ({ const Value t9412[] = {Value((-1.0))}; invoke(t9411, NM(81), SITE(5755), t9412, uint32_t(1)); }); }), NM(7), SITE(5756)); add(t9415, get(({ const Value t9413 = arcs_13078; ({ const Value t9414[] = {Value((-1.0))}; invoke(t9413, NM(81), SITE(5757), t9414, uint32_t(1)); }); }), NM(85), SITE(5758))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9416), (num(L5_13073) - 1100.0)); }); double len3_13092 = ((num(L5_13073) - from4_13091) - 100.0); double ramp_13093 = Jmin(200.0, (len3_13092 / 4.0)); double last4_13094 = ((num(turn8_13074) - num(psi_13082->v)) / (len3_13092 - ramp_13093));
(void)({ const Value t9417 = arcs_13078; ({ const Value t9418[] = {made(SHAPE(88), {Value(from4_13091), Value(len3_13092), Value(ramp_13093), Value(last4_13094), psi_13082->v, Value(std::fabs((1.0 / ({ const double t9419 = last4_13094; truthy(t9419) ? t9419 : 1e-9; }))))})}; invoke(t9417, NM(2), SITE(5760), t9418, uint32_t(1)); }); });
return arcs_13078;
}
// function 47866
Value w654(const Call& c) { (void)c;   Box* top3_13214 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13411 = c[0]; 
return Value(({ Value t10153 = get(q2_13411, NM(7), SITE(6195)); less(t10153, top3_13214->v, 0); }));
}
// at19 48161
Value f692(Value s2_13534, Value t_13535, Box* find2_13173, Box* sky3_13188, Box* windAt_13191, Box* land2_13134, Box* self2_13199, Box* here3_13172, Box* seed2_13132, Box* of4_13187, Box* day0_13140, Box* journeys9_13142, Box* JOURNEYS_13136, Box* N8_13150, Box* chapters_13144, Box* build9_13168, Box* blend4_13177, Box* REG_13135, Box* EDGE8_13176) { Globals& G = *now_; if (missing(t_13535)) t_13535 = Value(12.0); 
Value c2_13536 = f736(s2_13534, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double x_13537 = (num(s2_13534) - num(get(c2_13536, NM(461), SITE(6278)))); const Value t10249 = listOf(({ const Value t10247 = c2_13536; ({ const Value t10248[] = {Value(x_13537)}; invoke(t10247, NM(227), SITE(6279), t10248, uint32_t(1)); }); })); Value h4_13538 = element(t10249, 0.0); Value g_13539 = element(t10249, 1.0); Value bend22_13540 = element(t10249, 2.0); const Value t10252 = listOf(({ const Value t10250 = c2_13536; ({ const Value t10251[] = {Value(x_13537)}; invoke(t10250, NM(683), SITE(6280), t10251, uint32_t(1)); }); })); Value k_13541 = element(t10252, 0.0); Value psi_13542 = element(t10252, 1.0); Value w_13543 = f752(s2_13534, t_13535, seed2_13132, of4_13187, day0_13140, blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, N8_13150, chapters_13144, build9_13168); double T6_13544 = f756(s2_13534, h4_13538, t_13535, w_13543, day0_13140, of4_13187, land2_13134, blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double p_13545 = f760(h4_13538); const Value t10253 = listOf(f761(s2_13534, t_13535, of4_13187, seed2_13132, blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, N8_13150, chapters_13144, build9_13168)); Value w10_13546 = element(t10253, 0.0); Value dir_13547 = element(t10253, 1.0); Value tun_13548 = f763(c2_13536, TX(61), s2_13534); Value top3_13549 = f737(get(c2_13536, NM(703), SITE(6281)), x_13537); bool snow2_13550 = (less(get(w_13543, NM(542), SITE(6282)), Value(0.0), 1) && (T6_13544 < 1.2));
Value o_13551 = made(SHAPE(109), {s2_13534, h4_13538, g_13539, bend22_13540, k_13541, psi_13542, get(c2_13536, NM(199), SITE(6283)), get(get(c2_13536, NM(329), SITE(6284)), NM(91), SITE(6285)), get(c2_13536, NM(671), SITE(6286)), get(f737(get(c2_13536, NM(712), SITE(6287)), x_13537), NM(296), SITE(6288)), (truthy(tun_13548) ? TX(43) : get(top3_13549, NM(91), SITE(6289))), ((!truthy(tun_13548) && equal(get(top3_13549, NM(93), SITE(6292)), TX(46))) ? Value((Jround((num(({ Value t10254 = get(c2_13536, NM(461), SITE(6290)); add(t10254, get(top3_13549, NM(7), SITE(6291))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13548) ? TX(43) : ({ const Value t10255 = get(top3_13549, NM(93), SITE(6293)); truthy(t10255) ? t10255 : (equal(get(top3_13549, NM(91), SITE(6294)), TX(613)) ? TX(42) : TX(43)); })), get(top3_13549, NM(92), SITE(6295)), tun_13548, f763(c2_13536, TX(62), s2_13534), f763(c2_13536, TX(592), s2_13534), f763(c2_13536, TX(486), s2_13534), Value(T6_13544), Value(p_13545), Value((p_13545 / (287.05 * (T6_13544 + 273.15)))), (truthy(tun_13548) ? Value(0.0) : get(w_13543, NM(729), SITE(6296))), (truthy(tun_13548) ? Value(0.0) : get(w_13543, NM(542), SITE(6297))), Value(snow2_13550), get(w_13543, NM(551), SITE(6298)), get(w_13543, NM(612), SITE(6299)), Value((truthy(tun_13548) ? 0.0 : ({ double t10257 = ((-num(w10_13546)) * 0.72); (t10257 * std::cos(({ double t10256 = (num(dir_13547) - num(psi_13542)); (t10256 + G.PI2_1408); }))); }))), w10_13546, (snow2_13550 ? ({ const Value t10258[] = {Value(9000.0), Value(2600.0), get(w_13543, NM(542), SITE(6300))}; call(G.mix3_265, undefined, t10258, uint32_t(3)); }) : ({ const Value t10259[] = {Value((42000.0 * std::exp(({ double t10261 = ((-2.6) * num(get(w_13543, NM(612), SITE(6301)))); (t10261 * num(({ const Value t10260 = get(land2_13134->v, NM(731), SITE(6302)); !t10260.none() ? t10260 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13543, NM(612), SITE(6303)))))), get(w_13543, NM(542), SITE(6304))}; call(G.mix3_265, undefined, t10259, uint32_t(3)); }))});
if (truthy(get(self2_13199->v, NM(732), SITE(6305)))) {
{
(void)({ const Value t10262 = get(w_13543, NM(542), SITE(6306)); set(o_13551, NM(733), t10262, SITE(6307)); t10262; });
(void)({ const Value t10263 = get(w_13543, NM(729), SITE(6308)); set(o_13551, NM(734), t10263, SITE(6309)); t10263; });
(void)({ const Value t10264 = self2_13199->v; ({ const Value t10265[] = {o_13551, s2_13534, t_13535}; invoke(t10264, NM(732), SITE(6310), t10265, uint32_t(3)); }); });
}
}
(void)({ Value t10267; t10267 = ({ const Value t10268 = land2_13134->v; const Value t10269 = get(t10268, NM(735), SITE(6311)); if (t10269.none()) goto L10266; ({ const Value t10270[] = {o_13551, self2_13199->v, s2_13534, t_13535}; call(t10269, t10268, t10270, uint32_t(4)); }); }); L10266: t10267; });
return o_13551;
}
Value w692(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13191 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13199 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13187 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13140 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13177 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f692(c[0], c[1], find2_13173, sky3_13188, windAt_13191, land2_13134, self2_13199, here3_13172, seed2_13132, of4_13187, day0_13140, journeys9_13142, JOURNEYS_13136, N8_13150, chapters_13144, build9_13168, blend4_13177, REG_13135, EDGE8_13176)); }
// tempAt 48146
double f756(Value s2_13732, Value h4_13733, Value t_13734, Value w_13735, Box* day0_13140, Box* of4_13187, Box* land2_13134, Box* blend4_13177, Box* REG_13135, Box* find2_13173, Box* EDGE8_13176, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
double day17_13736 = Jmod(num(add(day0_13140->v, Value((num(t_13734) / 24.0)))), 365.0); Value dry6_13737 = f751(s2_13732, Value(function(w757, "", 1, {}, 2)), blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); Value warm16_13738 = f751(s2_13732, Value(function(w758, "", 1, {}, 2)), blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); Value sea_13739 = f751(s2_13732, Value(function(w759, "", 1, {}, 2)), blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); Value clim_13740 = ({ const Value t10545 = get(land2_13134->v, NM(742), SITE(6539)); truthy(t10545) ? t10545 : listed({Value(9.0), Value(9.5)}); });
double season5_13741 = ({ Value t10549 = element(clim_13740, 0.0); (num(t10549) - ({ double t10548 = ({ Value t10546 = element(clim_13740, 1.0); (num(t10546) * std::cos(((((day17_13736 - 20.0) / 365.0) * 2.0) * G.PI2_1408))); }); (t10548 * num(({ const Value t10547[] = {Value(1.0), Value(0.65), sea_13739}; call(G.mix3_265, undefined, t10547, uint32_t(3)); }))); })); }); double daily_13742 = ({ double t10555 = ({ double t10554 = ({ double t10552 = (-std::cos(({ double t10550 = (((Jmod(num(t_13734), 24.0) - 3.0) / 24.0) * 2.0); (t10550 * G.PI2_1408); }))); (t10552 * num(({ const Value t10551[] = {Value(4.5), Value(9.0), dry6_13737}; call(G.mix3_265, undefined, t10551, uint32_t(3)); }))); }); (t10554 * num(({ const Value t10553[] = {Value(1.0), Value(0.55), sea_13739}; call(G.mix3_265, undefined, t10553, uint32_t(3)); }))); }); (t10555 * (1.0 - (0.6 * num(get(w_13735, NM(551), SITE(6540)))))); });
double T6_13743 = ({ double t10557 = ({ Value t10556 = add(add(Value(season5_13741), warm16_13738), Value(daily_13742)); (num(t10556) - (0.0065 * num(h4_13733))); }); (t10557 - (2.5 * num(get(w_13735, NM(542), SITE(6541))))); });
return ((T6_13743 > 3.0) ? (T6_13743 - ((0.8 * (T6_13743 - 3.0)) * num(({ const Value t10558[] = {h4_13733, Value((num(({ const Value t10559[] = {land2_13134->v, Value(day17_13736)}; call(G.snowAt_1420, undefined, t10559, uint32_t(2)); })) - 160.0)), add(({ const Value t10560[] = {land2_13134->v, Value(day17_13736)}; call(G.snowAt_1420, undefined, t10560, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10558, uint32_t(3)); })))) : T6_13743);
}
// function 48238
Value w776(const Call& c) { (void)c;   const double x_13796 = num(c.fn->held_()[0]);  Value w_13797 = c[0]; 
return Value((less(Value(x_13796), get(w_13797, NM(7), SITE(6578)), 3) && less(Value(x_13796), get(w_13797, NM(101), SITE(6579)), 0)));
}
// h4 49380
Value f836(double e_14244, Value w_14227, Value side8_14241, Box* i_14235) { Globals& G = *now_; 
return ({ const Value t11192[] = {get(w_14227, NM(516), SITE(6998)), Value(((5600.0 + e_14244) + (less(side8_14241, Value(0.0), 1) ? 40.0 : 0.0))), i_14235->v}; call(G.hash_268, undefined, t11192, uint32_t(3)); });
}
// kindOf4 50810
Value f884(Value k_14668, Value rear2_14669) { Globals& G = *now_; if (missing(rear2_14669)) rear2_14669 = TX(2); 
Value id_14670 = add(k_14668, rear2_14669);
Value q2_14671 = ({ const Value t11967 = G.kinds2_1685; ({ const Value t11968[] = {id_14670}; invoke(t11967, NM(75), SITE(7604), t11968, uint32_t(1)); }); });
if (!truthy(q2_14671)) {
{
Value p_14672 = (truthy(element(G.JOINT2_1683, k_14668)) ? ({ const Value t11969 = G.JOINT2_1683; const Value t11970 = element(t11969, k_14668); ({ const Value t11971[] = {({ const Value t11972 = rear2_14669; truthy(t11972) ? t11972 : TX(178); })}; call(t11970, t11969, t11971, uint32_t(1)); }); }) : listed({element(G.CARS_1680, k_14668)})); Value nose2_14673 = get(element(p_14672, 0.0), NM(166), SITE(7605)); Value back6_14674 = (truthy(element(p_14672, 1.0)) ? ({ Value t11973 = element(get(element(p_14672, 0.0), NM(418), SITE(7606)), 0.0); add(t11973, get(element(p_14672, 1.0), NM(158), SITE(7607))); }) : get(element(p_14672, 0.0), NM(158), SITE(7608)));
(void)({ const Value t11974 = G.kinds2_1685; ({ const Value t11975[] = {id_14670, (q2_14671 = made(SHAPE(151), {p_14672, Value((num(nose2_14673) - num(back6_14674))), Value((num(add(nose2_14673, back6_14674)) / 2.0)), ({ const Value t11976 = global(NM(14), SITE(7609)); ({ Arr* t11977 = array(1); spread(t11977, ({ const Value t11978 = p_14672; ({ const Value t11979[] = {Value(function(w885, "", 1, {}, 2))}; invoke(t11978, NM(16), SITE(7610), t11979, uint32_t(1)); }); })); const Value t11977r = invoke(t11976, NM(130), SITE(7611), t11977->a, uint32_t(t11977->n)); keep(t11977); t11977r; }); }), element(p_14672, 0.0)}))}; invoke(t11974, NM(76), SITE(7612), t11975, uint32_t(2)); }); });
}
}
return q2_14671;
}
// patch2 56472
Value w939(const Call& c) { Globals& G = *now_; (void)c;     const Value t13232 = c[0]; needObject(t13232); Value Z7_15199 = get(t13232, NM(878), SITE(8636)); Value e_15200 = get(t13232, NM(472), SITE(8637)); Value f3_15201 = get(t13232, NM(116), SITE(8638)); Value dir_15202 = get(t13232, NM(370), SITE(8639)); Value hi_15203 = get(t13232, NM(320), SITE(8640)); Value reach9_15204 = get(t13232, NM(214), SITE(8641)); Value gap3_15205 = get(t13232, NM(359), SITE(8642)); Value edges2_15206 = get(t13232, NM(879), SITE(8643)); Value rough_15207 = get(t13232, NM(92), SITE(8644)); Value steps3_15208 = get(t13232, NM(880), SITE(8645)); Value warm16_15209 = get(t13232, NM(743), SITE(8646)); Value gain2_15210 = get(t13232, NM(881), SITE(8647)); 
double near14_15211 = Jmin(10.0, (num(Z7_15199) - 8.0)); Value key7_15212 = ({ const Value t13235 = ({ const Value t13233 = listed({Value((num(Z7_15199) * 2.0)), Value((num(e_15200) * 10.0)), Value((num(f3_15201) / 8.0)), dir_15202, Value((num(hi_15203) * 5.0)), reach9_15204, Value((num(gap3_15205) * 4.0)), Value((num(element(edges2_15206, 0.0)) * 2.0)), Value((num(element(edges2_15206, 1.0)) * 2.0)), Value((num(rough_15207) * 10.0)), steps3_15208, Value((num(warm16_15209) * 10.0)), Value((num(gain2_15210) * 5.0))}); ({ const Value t13234[] = {get(global(NM(14), SITE(8648)), NM(15), SITE(8649))}; invoke(t13233, NM(16), SITE(8650), t13234, uint32_t(1)); }); }); invoke(t13235, NM(17), SITE(8651), nullptr, uint32_t(0)); });
Value q2_15213 = ({ const Value t13236 = G.have_1838; ({ const Value t13237[] = {key7_15212}; invoke(t13236, NM(75), SITE(8652), t13237, uint32_t(1)); }); });
if (truthy(q2_15213)) {
{
(void)({ const Value t13238 = G.have_1838; ({ const Value t13239[] = {key7_15212}; invoke(t13238, NM(115), SITE(8653), t13239, uint32_t(1)); }); });
(void)({ const Value t13240 = G.have_1838; ({ const Value t13241[] = {key7_15212, q2_15213}; invoke(t13240, NM(76), SITE(8654), t13241, uint32_t(2)); }); });
return q2_15213;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15215 = f940(G.FAR3_1836, e_15200, f3_15201, Z7_15199); double y12_15216 = f940((-near14_15211), e_15200, f3_15201, Z7_15199); double x12_15217 = ({ double t13242 = (num(reach9_15204) * num(f3_15201)); (t13242 / (num(Z7_15199) - 3.0)); }); Value cv_15218 = ({ const Value t13243 = global(NM(5), SITE(8655)); ({ const Value t13244[] = {TX(19)}; invoke(t13243, NM(41), SITE(8656), t13244, uint32_t(1)); }); });
(void)({ const double t13245 = G.NX_1834; set(cv_15218, NM(29), Value(t13245), SITE(8657)); t13245; });
(void)({ const double t13246 = G.NY_1835; set(cv_15218, NM(42), Value(t13246), SITE(8658)); t13246; });
Value x_15219 = ({ const Value t13247 = cv_15218; ({ const Value t13248[] = {TX(20)}; invoke(t13247, NM(43), SITE(8659), t13248, uint32_t(1)); }); }); Value im_15220 = ({ Value t13250; t13250 = ({ const Value t13251 = x_15219; const Value t13252 = get(t13251, NM(882), SITE(8660)); if (t13252.none()) goto L13249; ({ const Value t13253[] = {Value(G.NX_1834), Value(G.NY_1835)}; call(t13252, t13251, t13253, uint32_t(2)); }); }); L13249: t13250; });
if (!truthy(({ Value t13255; t13255 = ({ const Value t13256 = im_15220; if (t13256.none()) goto L13254; get(t13256, NM(235), SITE(8661)); }); L13254: t13255; }))) {
return null;
}
Value D11_15221 = get(im_15220, NM(235), SITE(8662)); Value tint4_15222 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15226 = 0.0;
for (; ({ double t13258 = j_15226; (t13258 < G.NY_1835); }); (j_15226 = (j_15226 + 1.0))) {
{
double y_15227 = (y02_15215 + ({ double t13259 = ((y12_15216 - y02_15215) * j_15226); (t13259 / (G.NY_1835 - 1.0)); })); double z_15228 = (1.0 / ({ double t13260 = (1.0 / num(Z7_15199)); (t13260 + (y_15227 / (num(e_15200) * num(f3_15201)))); })); double u_15229 = (z_15228 - num(Z7_15199)); double side8_15230 = ({ Value t13263 = ({ const Value t13261[] = {Value((G.FAR3_1836 - u_15229)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13261, uint32_t(3)); }); (num(t13263) * num(({ const Value t13262[] = {Value((u_15229 + near14_15211)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13262, uint32_t(3)); }))); }); double off3_15231 = ({ double t13264 = (num(element(edges2_15206, 0.0)) - u_15229); Jmax(t13264, (u_15229 - num(element(edges2_15206, 1.0)))); }); double k_15232 = (side8_15230 * (1.0 - ({ double t13266 = (1.0 - num(rough_15207)); (t13266 * num(({ const Value t13265[] = {Value(off3_15231), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13265, uint32_t(3)); }))); })));
{ double i_15233 = 0.0;
for (; ({ double t13268 = i_15233; (t13268 < G.NX_1834); }); (i_15233 = (i_15233 + 1.0))) {
{
double s2_15234 = ({ double t13269 = i_15233; (t13269 / (G.NX_1834 - 1.0)); }); double X_15235 = ((x12_15217 * s2_15234) * s2_15234); double a2_15236 = ((X_15235 * z_15228) / num(f3_15201)); double b_15237 = ((-u_15229) * num(dir_15202)); double E2_15238 = ({ double t13275 = ({ double t13271 = (num(gain2_15210) * k_15232); (t13271 * (1.0 - num(({ const Value t13270[] = {Value(s2_15234), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13270, uint32_t(3)); })))); }); (t13275 * ({ double t13274 = ({ double t13272 = (1.0 - (0.3 * num(hi_15203))); (t13272 * f937(a2_15236, b_15237, (-0.66), gap3_15205)); }); (t13274 + ({ double t13273 = (0.8 * num(hi_15203)); (t13273 * f938(a2_15236, b_15237, (-0.66), gap3_15205)); })); })); }); double o_15239 = (({ double t13277 = ({ double t13276 = j_15226; (t13276 * G.NX_1834); }); (t13277 + i_15233); }) * 4.0);
{ double n3_15240 = 0.0;
for (; (n3_15240 < 3.0); (n3_15240 = (n3_15240 + 1.0))) {
{
double G23_15241 = (1.0 + (E2_15238 * Jpow(num(element(tint4_15222, n3_15240)), ((E2_15238 > 1.0) ? 1.0 : E2_15238))));
(void)({ double t13280 = (o_15239 + n3_15240); ({ const double t13279 = (truthy(steps3_15208) ? (255.0 * (Jpow(G23_15241, (1.0 / num(steps3_15208))) - 1.0)) : (255.0 * (1.0 - (1.0 / G23_15241)))); put(D11_15221, Value(t13280), Value(t13279)); t13279; }); });
}
} }
(void)({ const double t13281 = 255.0; put(D11_15221, Value((o_15239 + 3.0)), Value(t13281)); t13281; });
}
} }
}
} }
(void)({ const Value t13282 = x_15219; ({ const Value t13283[] = {im_15220, Value(0.0), Value(0.0)}; invoke(t13282, NM(243), SITE(8663), t13283, uint32_t(3)); }); });
Value wide4_15223 = ({ const Value t13284 = global(NM(5), SITE(8664)); ({ const Value t13285[] = {TX(19)}; invoke(t13284, NM(41), SITE(8665), t13285, uint32_t(1)); }); });
(void)({ const double t13286 = 320.0; set(wide4_15223, NM(29), Value(t13286), SITE(8666)); t13286; });
(void)({ const double t13287 = G.NY_1835; set(wide4_15223, NM(42), Value(t13287), SITE(8667)); t13287; });
Value w_15224 = ({ const Value t13288 = wide4_15223; ({ const Value t13289[] = {TX(20)}; invoke(t13288, NM(43), SITE(8668), t13289, uint32_t(1)); }); });
{ double i_15242 = 0.0;
for (; (i_15242 < 320.0); (i_15242 = (i_15242 + 1.0))) {
{
double s2_15243 = ({ double t13291 = std::sqrt(((i_15242 + 0.5) / 320.0)); (t13291 * (G.NX_1834 - 1.0)); });
(void)({ const Value t13292 = w_15224; ({ const Value t13293[] = {cv_15218, ({ const Value t13294[] = {Value(s2_15243), Value(0.0), Value((G.NX_1834 - 1.0))}; call(G.clamp4_264, undefined, t13294, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1835), Value(i_15242), Value(0.0), Value(1.0), Value(G.NY_1835)}; invoke(t13292, NM(47), SITE(8669), t13293, uint32_t(9)); }); });
}
} }
(void)(q2_15213 = made(SHAPE(159), {wide4_15223, Value(0.0), Value(x12_15217), Value(y02_15215), Value(y12_15216)}));
(void)({ const Value t13295 = G.have_1838; ({ const Value t13296[] = {key7_15212, q2_15213}; invoke(t13295, NM(76), SITE(8670), t13296, uint32_t(2)); }); });
if (({ Value t13297 = get(G.have_1838, NM(111), SITE(8671)); less(t13297, Value(G.KEEP3_1837), 1); })) {
(void)({ const Value t13298 = G.have_1838; ({ const Value t13299[] = {get(({ const Value t13301 = ({ const Value t13300 = G.have_1838; invoke(t13300, NM(112), SITE(8672), nullptr, uint32_t(0)); }); invoke(t13301, NM(113), SITE(8673), nullptr, uint32_t(0)); }), NM(114), SITE(8674))}; invoke(t13298, NM(115), SITE(8675), t13299, uint32_t(1)); }); });
}
return q2_15213;
}
// function 57478
Value w958(const Call& c) { (void)c;   const bool big4_15333 = truthy(c.fn->held_()[0]); const Value l_15381 = c.fn->held_()[1]; const double w_15327 = num(c.fn->held_()[2]); const Value line10_15330 = c.fn->held_()[3]; const Value c2_15320 = c.fn->held_()[4]; const Value cols3_15382 = c.fn->held_()[5];   
if (big4_15333) {
{
(void)f956(({ const Value t13634 = l_15381; ({ const Value t13635[] = {Value(function(w959, "", 1, {}, 2))}; invoke(t13634, NM(70), SITE(8882), t13635, uint32_t(1)); }); }), (1.3 * w_15327), 0.0, c2_15320);
(void)({ const Value t13636 = line10_15330; set(c2_15320, NM(27), t13636, SITE(8883)); t13636; });
(void)({ const Value t13637 = c2_15320; invoke(t13637, NM(204), SITE(8884), nullptr, uint32_t(0)); });
}
}
for (Walk t13638(cols3_15382); t13638.next();) { Value q2_15397 = t13638.now();
{
(void)f956(({ const Value t13639 = l_15381; ({ const Value t13640[] = {Value(function(w960, "", 1, {q2_15397}, 2))}; invoke(t13639, NM(70), SITE(8885), t13640, uint32_t(1)); }); }), 0.0, (1.1 * w_15327), c2_15320);
(void)({ const Value t13641 = q2_15397; set(c2_15320, NM(27), t13641, SITE(8886)); t13641; });
(void)({ const Value t13642 = c2_15320; invoke(t13642, NM(204), SITE(8887), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58585
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15633 = c.fn->held_()[0]; const Value elb_15634 = c.fn->held_()[1]; const Value q2_15583 = c.fn->held_()[2]; const Value leap3_15618 = c.fn->held_()[3]; const bool step5_15591 = truthy(c.fn->held_()[4]); const double ph_15617 = num(c.fn->held_()[5]); const Value OFF7_15620 = c.fn->held_()[6]; const Value o_15582 = c.fn->held_()[7]; const Value duty_15621 = c.fn->held_()[8]; const double down5_15623 = num(c.fn->held_()[9]); const bool fine2_15592 = truthy(c.fn->held_()[10]); const Value id_15589 = c.fn->held_()[11]; const double rise_15625 = num(c.fn->held_()[12]); const Value sit2_15626 = c.fn->held_()[13]; const Value itch_15609 = c.fn->held_()[14]; const Value T6_15590 = c.fn->held_()[15];  Value i_15675 = c[0]; 
bool hind_15676 = less(i_15675, Value(2.0), 0); bool far8_15677 = !truthy(double(i32(num(i_15675)) & i32(1.0)));
Value top3_15678 = (hind_15676 ? hip_15633 : elb_15634);
Value rest5_15679 = (hind_15676 ? get(q2_15583, NM(246), SITE(9488)) : get(q2_15583, NM(249), SITE(9489))); Value H7_15680 = element(rest5_15679, 1.0); Value X0_15681 = add(add(element(rest5_15679, 0.0), Value((hind_15676 ? (-0.05) : 0.01))), Value((far8_15677 ? (hind_15676 ? 0.07 : (-0.06)) : 0.0))); Value w_15682 = (hind_15676 ? get(q2_15583, NM(1007), SITE(9490)) : get(q2_15583, NM(503), SITE(9491)));
Value fx2_15683 = X0_15681; Value fy2_15684 = Value(0.0);
if (truthy(leap3_15618)) {
{
double e_15691 = (far8_15677 ? 0.06 : 0.0);
if (hind_15676) {
{
(void)(fx2_15683 = ({ Value t14894 = fx2_15683; add(t14894, Value((num(({ const Value t14893[] = {Value((-0.36)), Value(0.16), leap3_15618}; call(G.mix3_265, undefined, t14893, uint32_t(3)); })) - e_15691))); }));
(void)(fy2_15684 = Value((num(({ const Value t14895[] = {Value(0.04), Value(0.3), leap3_15618}; call(G.mix3_265, undefined, t14895, uint32_t(3)); })) * num(H7_15680))));
}
} else {
{
(void)(fx2_15683 = ({ Value t14897 = fx2_15683; add(t14897, add(({ const Value t14896[] = {Value(0.02), Value(0.26), leap3_15618}; call(G.mix3_265, undefined, t14896, uint32_t(3)); }), Value(e_15691))); }));
(void)(fy2_15684 = Value((num(({ const Value t14898[] = {Value(0.42), Value(0.06), leap3_15618}; call(G.mix3_265, undefined, t14898, uint32_t(3)); })) * num(H7_15680))));
}
}
}
} else {
if (step5_15591) {
{
Value f3_15692 = ({ const Value t14899[] = {add(Value(ph_15617), element(OFF7_15620, i_15675)), ({ const Value t14900[] = {q2_15583, get(o_15582, NM(563), SITE(9492)), duty_15621}; call(G.reach__1944, undefined, t14900, uint32_t(3)); }), duty_15621, Value(((hind_15676 ? 0.1 : 0.13) * (truthy(get(o_15582, NM(563), SITE(9493))) ? 1.7 : 1.0)))}; call(G.foot__1947, undefined, t14899, uint32_t(4)); });
(void)(fx2_15683 = ({ Value t14901 = fx2_15683; add(t14901, element(f3_15692, 0.0)); }));
(void)(fy2_15684 = ({ Value t14902 = fy2_15684; add(t14902, element(f3_15692, 1.0)); }));
(void)(top3_15678 = listed({({ Value t14903 = element(top3_15678, 0.0); add(t14903, Value((num(element(f3_15692, 0.0)) * (hind_15676 ? 0.12 : 0.3)))); }), element(top3_15678, 1.0)}));
}
} else {
if ((!truthy(down5_15623) && fine2_15592)) {
(void)(fx2_15683 = ({ Value t14905 = fx2_15683; add(t14905, Value(((num(({ const Value t14904[] = {id_15589, add(Value(60.0), i_15675)}; call(G.hash_268, undefined, t14904, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t14906 = !hind_15676; !t14906 ? Value(t14906) : Value(rise_15625); }))) {
{
(void)(fy2_15684 = add(fy2_15684, Value(rise_15625)));
(void)(fx2_15683 = add(fx2_15683, Value(0.06)));
}
}
if (truthy(({ const Value t14907 = get(o_15582, NM(1002), SITE(9494)); !truthy(t14907) ? t14907 : Value(hind_15676); }))) {
(void)(fx2_15683 = ({ Value t14908 = fx2_15683; add(t14908, Value((0.16 * num(get(o_15582, NM(1002), SITE(9495)))))); }));
}
if (truthy(({ const Value t14909 = sit2_15626; !truthy(t14909) ? t14909 : Value(hind_15676); }))) {
{
Value hk_15693 = listed({add(add(element(top3_15678, 0.0), Value(0.06)), Value((far8_15677 ? 0.07 : 0.0))), Value((num(element(w_15682, 2.0)) * 1.3))}); Value kn2_15694 = listed({add(({ Value t14910 = element(top3_15678, 0.0); add(t14910, Value((0.36 * num(H7_15680)))); }), Value((far8_15677 ? 0.06 : 0.0))), ({ Value t14911 = element(top3_15678, 1.0); add(t14911, Value((0.28 * num(H7_15680)))); })});
return made(SHAPE(163), {Value(far8_15677), Value(hind_15676), listed({top3_15678, kn2_15694, hk_15693, listed({({ Value t14912 = element(hk_15693, 0.0); add(t14912, Value((0.14 * num(H7_15680)))); }), element(w_15682, 2.0)}), listed({({ Value t14913 = element(hk_15693, 0.0); add(t14913, Value((0.34 * num(H7_15680)))); }), Value((num(element(w_15682, 3.0)) * 0.8))})}), listed({Value((num(element(w_15682, 0.0)) * 1.15)), Value((num(element(w_15682, 1.0)) * 1.7)), Value((num(element(w_15682, 2.0)) * 1.2)), element(w_15682, 2.0), element(w_15682, 3.0)})});
}
}
if (truthy(down5_15623)) {
{
if (hind_15676) {
{
Value hk_15696 = listed({Value((num(add(element(get(q2_15583, NM(246), SITE(9496)), 0.0), Value(0.02))) - (far8_15677 ? (-0.08) : 0.0))), add(element(w_15682, 2.0), Value(0.01))});
return made(SHAPE(163), {Value(far8_15677), Value(hind_15676), listed({top3_15678, ({ const Value t14914[] = {element(top3_15678, 0.0), element(top3_15678, 1.0), element(hk_15696, 0.0), element(hk_15696, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1941, undefined, t14914, uint32_t(7)); }), hk_15696, listed({({ Value t14915 = element(hk_15696, 0.0); add(t14915, Value((num(H7_15680) * 0.36))); }), element(w_15682, 2.0)}), listed({({ Value t14916 = element(hk_15696, 0.0); add(t14916, Value((num(H7_15680) * 0.42))); }), Value((num(element(w_15682, 3.0)) * 0.8))})}), listed({Value((num(element(w_15682, 0.0)) * 1.1)), Value((num(element(w_15682, 1.0)) * 1.2)), element(w_15682, 2.0), element(w_15682, 2.0), element(w_15682, 3.0)})});
}
}
Value kn2_15695 = listed({add(({ Value t14917 = element(get(q2_15583, NM(249), SITE(9497)), 0.0); add(t14917, Value((num(H7_15680) * 0.34))); }), Value((far8_15677 ? 0.1 : 0.0))), add(element(w_15682, 2.0), Value(0.01))});
return made(SHAPE(163), {Value(far8_15677), Value(hind_15676), listed({top3_15678, listed({({ const Value t14918[] = {element(top3_15678, 0.0), element(kn2_15695, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t14918, uint32_t(3)); }), ({ const Value t14919[] = {element(top3_15678, 1.0), element(kn2_15695, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14919, uint32_t(3)); })}), kn2_15695, listed({Value(({ Value t14920 = element(kn2_15695, 0.0); (num(t14920) - (num(H7_15680) * 0.3)); })), Value((num(element(w_15682, 2.0)) * 0.9))}), listed({Value(({ Value t14921 = element(kn2_15695, 0.0); (num(t14921) - (num(H7_15680) * 0.36)); })), Value((num(element(w_15682, 3.0)) * 0.7))})}), listed({element(w_15682, 0.0), element(w_15682, 1.0), Value((num(element(w_15682, 1.0)) * 0.9)), element(w_15682, 2.0), element(w_15682, 3.0)})});
}
}
double turn8_15685 = 0.0;
if (truthy(({ const Value t14922 = get(o_15582, NM(893), SITE(9498)); !truthy(t14922) ? t14922 : Value(equal(i_15675, Value(1.0))); }))) {
{
(void)(fx2_15683 = Value(({ Value t14923 = element(get(q2_15583, NM(246), SITE(9499)), 0.0); (num(t14923) - (0.62 * num(H7_15680))); })));
(void)(fy2_15684 = Value((num(H7_15680) * 0.78)));
(void)(turn8_15685 = 1.35);
}
}
if (truthy(({ const Value t14924 = itch_15609; !truthy(t14924) ? t14924 : Value(equal(i_15675, Value(1.0))); }))) {
{
(void)(fx2_15683 = ({ const Value t14925[] = {fx2_15683, add(element(get(q2_15583, NM(249), SITE(9500)), 0.0), Value(0.12)), itch_15609}; call(G.mix3_265, undefined, t14925, uint32_t(3)); }));
(void)(fy2_15684 = ({ const Value t14926[] = {fy2_15684, Value((0.86 + (0.05 * num(({ const Value t14927[] = {Value((num(T6_15590) * 40.0))}; call(G.sin4_1909, undefined, t14927, uint32_t(1)); }))))), itch_15609}; call(G.mix3_265, undefined, t14926, uint32_t(3)); }));
(void)(turn8_15685 = ((-1.2) * num(itch_15609)));
}
}
double pn_15686 = (truthy(get(q2_15583, NM(1006), SITE(9501))) ? 0.085 : 0.075); double up6_15687 = ({ Value t14929 = fy2_15684; (num(t14929) - (truthy(({ const double t14928 = rise_15625; !truthy(t14928) ? Value(t14928) : Value(!hind_15676); })) ? rise_15625 : 0.0)); });
if (hind_15676) {
{
Value lean6_15697 = ({ Value t14931 = add(({ const Value t14930[] = {Value(((num(X0_15681) - num(fx2_15683)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t14930, uint32_t(3)); }), Value((up6_15687 * 1.6))); add(t14931, Value(turn8_15685)); }); double Mt_15698 = (num(H7_15680) * (truthy(get(q2_15583, NM(1006), SITE(9502))) ? 0.3 : 0.33)); Value ft2_15699 = listed({Value(((num(fx2_15683) - 0.02) - (0.25 * up6_15687))), add(fy2_15684, Value(pn_15686))}); Value hk_15700 = listed({Value(({ Value t14934 = ({ Value t14933 = element(ft2_15699, 0.0); add(t14933, Value((num(({ const Value t14932[] = {lean6_15697}; call(G.sin4_1909, undefined, t14932, uint32_t(1)); })) * Mt_15698))); }); (num(t14934) - (truthy(get(q2_15583, NM(1006), SITE(9503))) ? 0.045 : 0.02)); })), ({ Value t14936 = element(ft2_15699, 1.0); add(t14936, Value((num(({ const Value t14935[] = {lean6_15697}; call(G.cos3_1910, undefined, t14935, uint32_t(1)); })) * Mt_15698))); })}); Value d2_15701 = ({ const Value t14937[] = {Value(((num(element(get(q2_15583, NM(246), SITE(9504)), 0.0)) - num(X0_15681)) + 0.02)), Value(((num(H7_15680) - pn_15686) - Mt_15698))}; call(G.hypot3_1916, undefined, t14937, uint32_t(2)); }); double la_15702 = (num(d2_15701) * 0.56); double lb_15703 = (num(d2_15701) * 0.54);
return made(SHAPE(163), {Value(far8_15677), Value(hind_15676), listed({top3_15678, ({ const Value t14938[] = {element(top3_15678, 0.0), element(top3_15678, 1.0), element(hk_15700, 0.0), element(hk_15700, 1.0), Value(la_15702), Value(lb_15703), Value(1.0)}; call(G.bend_1941, undefined, t14938, uint32_t(7)); }), hk_15700, ft2_15699, listed({({ Value t14939 = fx2_15683; add(t14939, Value((truthy(get(q2_15583, NM(1006), SITE(9505))) ? 0.03 : 0.012))); }), add(fy2_15684, Value(0.02))})}), listed({element(w_15682, 0.0), Value((num(element(w_15682, 1.0)) * 1.45)), Value((num(element(w_15682, 1.0)) * 0.8)), element(w_15682, 2.0), element(w_15682, 3.0)})});
}
}
Value ft_15688 = listed({Value(((num(fx2_15683) - 0.012) - (0.5 * up6_15687))), add(fy2_15684, Value(pn_15686))}); double d_15689 = (num(H7_15680) - pn_15686); Value kn_15690 = ({ const Value t14940[] = {element(top3_15678, 0.0), element(top3_15678, 1.0), element(ft_15688, 0.0), element(ft_15688, 1.0), Value((d_15689 * 0.52)), Value((d_15689 * 0.492)), Value(1.0)}; call(G.bend_1941, undefined, t14940, uint32_t(7)); });
return made(SHAPE(163), {Value(far8_15677), Value(hind_15676), listed({top3_15678, listed({({ const Value t14941[] = {element(top3_15678, 0.0), element(kn_15690, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t14941, uint32_t(3)); }), ({ const Value t14942[] = {element(top3_15678, 1.0), element(kn_15690, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t14942, uint32_t(3)); })}), kn_15690, ft_15688, listed({({ Value t14943 = fx2_15683; add(t14943, Value((truthy(get(q2_15583, NM(1006), SITE(9506))) ? 0.03 : 0.012))); }), add(fy2_15684, Value(0.02))})}), listed({element(w_15682, 0.0), Value((num(element(w_15682, 1.0)) * 1.12)), Value((num(element(w_15682, 1.0)) * 0.88)), element(w_15682, 2.0), element(w_15682, 3.0)})});
}
// layout 61689
Value f1187(Value R6_16601, Value seed2_16602) { Globals& G = *now_; if (missing(seed2_16602)) seed2_16602 = Value(1.0); 
if (truthy(get(R6_16601, NM(142), SITE(11623)))) {
return get(R6_16601, NM(142), SITE(11624));
}
const Value t18317 = listOf(get(R6_16601, NM(1083), SITE(11625))); Value dx_16603 = element(t18317, 0.0); Value dw_16604 = element(t18317, 1.0); Value D11_16605 = add(dx_16603, Value((num(dw_16604) / 2.0))); Value L5_16607 = f1188((-1.0), R6_16601, D11_16605); Value Q6_16608 = f1188(1.0, R6_16601, D11_16605); bool big4_16609 = less(({ const Value t18318[] = {L5_16607, Q6_16608}; call(G.max7_2070, undefined, t18318, uint32_t(2)); }), Value(8.5), 1); Value s2_16610 = ({ const Value t18320 = get(R6_16601, NM(271), SITE(11626)); truthy(t18320) ? t18320 : Value((big4_16609 ? (less(L5_16607, Q6_16608, 1) ? (-1.0) : 1.0) : (less(({ const Value t18319[] = {seed2_16602, Value(5.0)}; call(G.hash2_2079, undefined, t18319, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16611 = (-num(s2_16610)); Value own9_16612 = (less(s2_16610, Value(0.0), 0) ? L5_16607 : Q6_16608); Value other2_16613 = (less(s2_16610, Value(0.0), 0) ? Q6_16608 : L5_16607);
Value p_16614 = made(SHAPE(171), {D11_16605, s2_16610, add(D11_16605, Value((num(s2_16610) * num(({ const Value t18321[] = {Value((num(own9_16612) - 1.7)), Value((big4_16609 ? 3.3 : 2.9))}; call(G.min7_2069, undefined, t18321, uint32_t(2)); })))))});
(void)({ const double t18323 = ({ Value t18322 = get(p_16614, NM(811), SITE(11627)); (num(t18322) - (num(s2_16610) * 0.95)); }); set(p_16614, NM(1085), Value(t18323), SITE(11628)); t18323; });
(void)({ const Value t18325 = ({ Value t18324 = get(p_16614, NM(811), SITE(11629)); add(t18324, Value((num(s2_16610) * 0.92))); }); set(p_16614, NM(1086), t18325, SITE(11630)); t18325; });
Value G23_16615 = (big4_16609 ? listed({({ Value t18326 = get(p_16614, NM(811), SITE(11631)); add(t18326, Value((num(s2_16610) * 2.6))); }), ({ Value t18330 = get(p_16614, NM(811), SITE(11632)); add(t18330, Value((num(s2_16610) * num(({ const Value t18327[] = {Value(({ double t18329 = (num(own9_16612) - 1.2); (t18329 - num(({ const Value t18328[] = {Value((num(get(p_16614, NM(811), SITE(11633))) - num(D11_16605)))}; call(G.abs6_2071, undefined, t18328, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2069, undefined, t18327, uint32_t(2)); }))))); })}) : (less(other2_16613, Value(5.0), 1) ? listed({add(D11_16605, Value((o_16611 * 1.5))), add(D11_16605, Value((o_16611 * (num(other2_16613) - 2.2))))}) : null));
(void)({ const Value t18336 = (truthy(({ const Value t18335 = G23_16615; !truthy(t18335) ? t18335 : Value(less(({ const Value t18333[] = {Value(({ Value t18334 = element(G23_16615, 1.0); (num(t18334) - num(element(G23_16615, 0.0))); }))}; call(G.abs6_2071, undefined, t18333, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18331 = array(1); spread(t18331, G23_16615); const Value t18331r = call(G.min7_2069, undefined, t18331->a, uint32_t(t18331->n)); keep(t18331); t18331r; }), ({ Arr* t18332 = array(1); spread(t18332, G23_16615); const Value t18332r = call(G.max7_2070, undefined, t18332->a, uint32_t(t18332->n)); keep(t18332); t18332r; })}) : null); set(p_16614, NM(678), t18336, SITE(11634)); t18336; });
(void)({ const Value t18337 = (less(other2_16613, Value(2.6), 1) ? add(D11_16605, Value((o_16611 * (num(other2_16613) - 1.15)))) : null); set(p_16614, NM(807), t18337, SITE(11635)); t18337; });
(void)({ const Value t18338 = Value(array()); set(p_16614, NM(1087), t18338, SITE(11636)); t18338; });
Value x_16616 = add(get(R6_16601, NM(60), SITE(11637)), Value(0.15)); double n3_16617 = 0.0;

while (({ Value t18339 = x_16616; less(t18339, Value((num(get(R6_16601, NM(129), SITE(11638))) - 0.8)), 0); })) {
{
Value w_16627 = ({ const Value t18340[] = {Value(({ double t18341 = (num(get(R6_16601, NM(129), SITE(11639))) - 0.1); (t18341 - num(x_16616)); })), Value((1.25 + (0.3 * num(({ const Value t18342[] = {seed2_16602, Value(11.0), Value(n3_16617)}; call(G.hash2_2079, undefined, t18342, uint32_t(3)); })))))}; call(G.min7_2069, undefined, t18340, uint32_t(2)); }); Value m3_16628 = ({ Value t18343 = x_16616; add(t18343, Value((num(w_16627) / 2.0))); }); Value k_16629 = (f1189(m3_16628, 1.1, p_16614) ? TX(1091) : (less(({ const Value t18346[] = {seed2_16602, Value(12.0), Value(n3_16617)}; call(G.hash2_2079, undefined, t18346, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18345[] = {seed2_16602, Value(13.0), Value(n3_16617)}; call(G.hash2_2079, undefined, t18345, uint32_t(3)); }), Value(0.16), 0) ? TX(1092) : (less(({ const Value t18344[] = {seed2_16602, Value(14.0), Value(n3_16617)}; call(G.hash2_2079, undefined, t18344, uint32_t(3)); }), Value(0.14), 0) ? TX(1093) : TX(567)))));
(void)({ const Value t18347 = get(p_16614, NM(1087), SITE(11640)); ({ const Value t18348[] = {made(SHAPE(172), {x_16616, w_16627, k_16629, Value(n3_16617)})}; invoke(t18347, NM(2), SITE(11641), t18348, uint32_t(1)); }); });
(void)(x_16616 = ({ Value t18349 = x_16616; add(t18349, add(w_16627, Value(0.04))); }));
(n3_16617 = (n3_16617 + 1.0));
}
}
Value free4_16619 = ({ const Value t18350 = get(p_16614, NM(1087), SITE(11642)); ({ const Value t18351[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t18350, NM(70), SITE(11643), t18351, uint32_t(1)); }); }); Value far8_16620 = ({ const Value t18352 = free4_16619; ({ const Value t18353[] = {Value(function(w1191, "", 2, {D11_16605}, 2)), null}; invoke(t18352, NM(132), SITE(11644), t18353, uint32_t(2)); }); });
if (truthy(({ const Value t18354 = far8_16620; !truthy(t18354) ? t18354 : Value(less(lengthOf(free4_16619, SITE(11645)), Value(3.0), 1)); }))) {
(void)({ const Value t18355 = TX(1094); set(far8_16620, NM(152), t18355, SITE(11646)); t18355; });
}
{
double one11_16633 = 0.0;
for (Walk t18356(get(p_16614, NM(1087), SITE(11647))); t18356.next();) { Value u_16634 = t18356.now();
if (truthy(({ const bool t18358 = equal(get(u_16634, NM(152), SITE(11648)), TX(1092)); !t18358 ? Value(t18358) : Value(({ const double t18357 = one11_16633; one11_16633 = (t18357 + 1.0); t18357; })); }))) {
(void)({ const Value t18359 = TX(567); set(u_16634, NM(152), t18359, SITE(11649)); t18359; });
}
}
}
for (Walk t18360(listed({TX(77), TX(1092)})); t18360.next();) { Value k_16635 = t18360.now();
if ((less(lengthOf(free4_16619, SITE(11650)), Value(4.0), 1) && !truthy(({ const Value t18361 = free4_16619; ({ const Value t18362[] = {Value(function(w1192, "", 1, {k_16635}, 2))}; invoke(t18361, NM(73), SITE(11651), t18362, uint32_t(1)); }); })))) {
{
Value u_16637 = ({ const Value t18363 = free4_16619; ({ const Value t18364[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18363, NM(208), SITE(11652), t18364, uint32_t(1)); }); });
if (truthy(u_16637)) {
(void)({ const Value t18365 = k_16635; set(u_16637, NM(152), t18365, SITE(11653)); t18365; });
}
}
}
}
(void)({ const Value t18367 = (truthy(far8_16620) ? ({ Value t18366 = get(far8_16620, NM(7), SITE(11654)); add(t18366, Value((num(get(far8_16620, NM(4), SITE(11655))) / 2.0))); }) : get(p_16614, NM(1086), SITE(11656))); set(p_16614, NM(781), t18367, SITE(11657)); t18367; });
return ({ const Value t18368 = p_16614; set(R6_16601, NM(142), t18368, SITE(11658)); t18368; });
}
// function 62641
Value w1224(const Call& c) { (void)c;   const Value d_16841 = c.fn->held_()[0];  const Value t19045 = listOf(c[0]); Value V5_16842 = element(t19045, 0.0); Value x_16843 = element(t19045, 1.0); Value y_16844 = element(t19045, 2.0); 
return listed({({ const Value t19046 = V5_16842; ({ const Value t19047[] = {x_16843}; invoke(t19046, NM(481), SITE(12087), t19047, uint32_t(1)); }); }), ({ const Value t19048 = V5_16842; ({ const Value t19049[] = {add(y_16844, d_16841)}; invoke(t19048, NM(485), SITE(12088), t19049, uint32_t(1)); }); })});
}
// price 63007
Value f1278(Value K2_17143, Value i_17144, Value B14_17145, Value T6_17146, Value x_17147) { 
(void)({ const Value t19597 = B14_17145; ({ const Value t19598[] = {Value((num(x_17147) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19599 = T6_17146; ({ const Value t19600[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19599, NM(887), SITE(12447), t19600, uint32_t(1)); }); })}; invoke(t19597, NM(120), SITE(12448), t19598, uint32_t(5)); }); });
(void)({ const Value t19601 = B14_17145; ({ const Value t19602[] = {add(x_17147, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19603 = T6_17146; ({ const Value t19604[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19603, NM(887), SITE(12449), t19604, uint32_t(1)); }); })}; invoke(t19601, NM(120), SITE(12450), t19602, uint32_t(5)); }); });
(void)({ const Value t19605 = B14_17145; ({ const Value t19606[] = {Value((num(x_17147) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19607 = T6_17146; ({ const Value t19608[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19607, NM(887), SITE(12451), t19608, uint32_t(1)); }); })}; invoke(t19605, NM(120), SITE(12452), t19606, uint32_t(5)); }); });
(void)({ const Value t19609 = B14_17145; ({ const Value t19610[] = {Value((num(x_17147) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19611 = K2_17143; ({ const Value t19612[] = {({ const Value t19613 = T6_17146; ({ const Value t19614[] = {get(T6_17146, NM(1089), SITE(12453))}; invoke(t19613, NM(887), SITE(12454), t19614, uint32_t(1)); }); })}; invoke(t19611, NM(479), SITE(12455), t19612, uint32_t(1)); }); }), Value(false)}; invoke(t19609, NM(120), SITE(12456), t19610, uint32_t(6)); }); });
bool m3_17148 = equal(get(get(K2_17143, NM(268), SITE(12457)), NM(1087), SITE(12458)), TX(1109)); Value l_17149 = listed({get(i_17144, NM(718), SITE(12459)), add(get(i_17144, NM(718), SITE(12460)), Value(0.09)), Value((num(get(i_17144, NM(718), SITE(12461))) - 0.08))});
(void)({ const Value t19615 = l_17149; ({ const Value t19616[] = {Value(function(w1279, "", 2, {B14_17145, K2_17143, i_17144, Value(m3_17148), x_17147}, 2))}; invoke(t19615, NM(21), SITE(12462), t19616, uint32_t(1)); }); });
return undefined;
}
Value w1278(const Call& c) { (void)c;  return Value(f1278(c[0], c[1], c[2], c[3], c[4])); }
// function 63708
Value w1319(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17248 = c.fn->held_()[0]; const Value look7_17246 = c.fn->held_()[1]; const Value kinds4_17253 = c.fn->held_()[2]; const Value K2_17234 = c.fn->held_()[3]; const Value i_17235 = c.fn->held_()[4]; const Value box11_17244 = c.fn->held_()[5]; const Value out10_17245 = c.fn->held_()[6]; const Value c2_17236 = c.fn->held_()[7]; const Value ink2_17243 = c.fn->held_()[8];  Value x_17306 = c[0]; Value q2_17307 = c[1]; 
if (({ Value t19950 = f1295(add(Value(50.0), q2_17307), i_17235); less(t19950, ({ const Value t19949 = get(look7_17246, NM(819), SITE(12687)); truthy(t19949) ? t19949 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19952 = listOf(element(kinds4_17253, double(i32(({ Value t19951 = f1295(add(Value(60.0), q2_17307), i_17235); (num(t19951) * num(lengthOf(kinds4_17253, SITE(12688)))); })) | i32(0.0)))); Value name_17308 = element(t19952, 0.0); Value lo_17309 = element(t19952, 1.0); Value hi_17310 = element(t19952, 2.0); Value h4_17311 = ({ const Value t19953[] = {({ const Value t19954[] = {lo_17309, hi_17310, f1295(add(Value(70.0), q2_17307), i_17235)}; call(G.mix3_265, undefined, t19954, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19953, uint32_t(3)); }); Value X_17312 = add(x_17306, Value((1.6 * (num(f1295(add(Value(80.0), q2_17307), i_17235)) - 0.5)))); double z_17313 = (27.2 - (1.2 * num(f1295(add(Value(90.0), q2_17307), i_17235))));
double e_17314 = (num(h4_17311) * num(({ const Value t19955[] = {get(K2_17234, NM(508), SITE(12689)), name_17308}; call(G.reach4_2144, undefined, t19955, uint32_t(2)); })));
(void)({ Value t19956 = add(TX(699), q2_17307); double t19957 = (num(X_17312) - e_17314); Value t19958 = add(X_17312, Value(e_17314)); double t19959 = (num(h4_17311) * 1.25); f1298(t19956, Value(z_17313), t19957, t19958, t19959, Value(function(w1320, "", 2, {name_17308, X_17312, h4_17311, q2_17307, i_17235}, 2)), MISSING, box11_17244, out10_17245, c2_17236, K2_17234, i_17235, ink2_17243); });
return undefined;
}
// function 64684
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17659 = c[0]; 
Value c2_17660 = listed({({ const Value t21632 = S44_17659; ({ const Value t21633[] = {TX(1463), Value((num(get(S44_17659, NM(7), SITE(13694))) - 0.7)), add(get(S44_17659, NM(522), SITE(13695)), Value(0.05))}; invoke(t21632, NM(411), SITE(13696), t21633, uint32_t(3)); }); }), ({ const Value t21634 = S44_17659; ({ const Value t21635[] = {TX(1463), add(get(S44_17659, NM(7), SITE(13697)), Value(0.7)), add(get(S44_17659, NM(522), SITE(13698)), Value(0.05)), made(SHAPE(280), {TX(1291)})}; invoke(t21634, NM(411), SITE(13699), t21635, uint32_t(4)); }); })}); Value l_17661 = ({ const Value t21636[] = {S44_17659, Value(function(w1433, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2155, undefined, t21636, uint32_t(3)); });
(void)(co_await Each{({ const Value t21637 = S44_17659; ({ const Value t21638[] = {({ const Value t21639 = element(l_17661, 1.0); ({ const Value t21640[] = {Value((num(get(S44_17659, NM(7), SITE(13700))) - 0.7)), get(S44_17659, NM(522), SITE(13701))}; invoke(t21639, NM(1136), SITE(13702), t21640, uint32_t(2)); }); }), ({ const Value t21641 = element(l_17661, 0.0); ({ const Value t21642[] = {add(get(S44_17659, NM(7), SITE(13703)), Value(0.7)), get(S44_17659, NM(522), SITE(13704))}; invoke(t21641, NM(1136), SITE(13705), t21642, uint32_t(2)); }); })}; invoke(t21637, NM(292), SITE(13706), t21638, uint32_t(2)); }); })});
(void)({ const Value t21643 = l_17661; ({ const Value t21644[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21643, NM(21), SITE(13707), t21644, uint32_t(1)); }); });
{ double i_17664 = 0.0;
for (; (i_17664 < 6.0); (i_17664 = (i_17664 + 1.0))) {
{

(void)(co_await Each{({ const Value t21646 = S44_17659; ({ Arr* t21647 = array(1); spread(t21647, ({ const Value t21648 = l_17661; ({ const Value t21649[] = {Value(function(w1436, "", 1, {S44_17659}, 2))}; invoke(t21648, NM(16), SITE(13708), t21649, uint32_t(1)); }); })); const Value t21647r = invoke(t21646, NM(292), SITE(13709), t21647->a, uint32_t(t21647->n)); keep(t21647); t21647r; }); })});
if (truthy(({ const Value t21650 = S44_17659; ({ const Value t21651[] = {Value(0.2)}; invoke(t21650, NM(124), SITE(13710), t21651, uint32_t(1)); }); }))) {
(void)({ const Value t21652 = S44_17659; ({ const Value t21653[] = {TX(1464), Value((-26.0)), element(l_17661, 0.0)}; invoke(t21652, NM(1122), SITE(13711), t21653, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21654 = l_17661; ({ const Value t21655[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21654, NM(21), SITE(13712), t21655, uint32_t(1)); }); });
(void)({ const Value t21656 = c2_17660; ({ const Value t21657[] = {Value(function(w1438, "", 1, {}, 2))}; invoke(t21656, NM(21), SITE(13713), t21657, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21658 = S44_17659; ({ Arr* t21659 = array(1); spread(t21659, ({ const Value t21660 = l_17661; ({ const Value t21661[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t21660, NM(16), SITE(13714), t21661, uint32_t(1)); }); })); const Value t21659r = invoke(t21658, NM(292), SITE(13715), t21659->a, uint32_t(t21659->n)); keep(t21659); t21659r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65205
Value w1529(const Call& c) { (void)c;   const Value S44_17854 = c.fn->held_()[0];  Value a2_17856 = c[0]; Value i_17857 = c[1]; 
return ({ const Value t22848 = a2_17856; ({ const Value t22849[] = {({ Value t22850 = get(S44_17854, NM(7), SITE(14528)); add(t22850, Value((0.8 * (num(i_17857) - 1.0)))); }), get(S44_17854, NM(522), SITE(14529))}; invoke(t22848, NM(1136), SITE(14530), t22849, uint32_t(2)); }); });
}
// function 65377
Value w1553(const Call& c) { (void)c;     Value a2_17910 = c[0]; 
return ({ const Value t23207 = a2_17910; ({ const Value t23208[] = {TX(286), Value(1.8), made(SHAPE(273), {Value(1.0)})}; invoke(t23207, NM(1140), SITE(14740), t23208, uint32_t(3)); }); });
}
// function 67051
static Sleeper g1747(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18377 = c.fn->held_()[0]; const Value o_18381 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26691 = S44_18377; ({ const Value t26692[] = {Value(9.0)}; invoke(t26691, NM(1079), SITE(17094), t26692, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26693 = o_18381; ({ const Value t26694[] = {Value((num(get(S44_18377, NM(7), SITE(17095))) - 1.2)), get(S44_18377, NM(522), SITE(17096))}; invoke(t26693, NM(1136), SITE(17097), t26694, uint32_t(2)); }); })});
(void)({ const double t26695 = 1.0; set(o_18381, NM(370), Value(t26695), SITE(17098)); t26695; });
(void)(co_await Each{({ const Value t26696 = o_18381; ({ const Value t26697[] = {TX(1212), Value(5.0)}; invoke(t26696, NM(1140), SITE(17099), t26697, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26698 = o_18381; ({ const Value t26699[] = {TX(1264), Value(2.0)}; invoke(t26698, NM(1140), SITE(17100), t26699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26700 = o_18381; ({ const Value t26701[] = {Value((-1.0))}; invoke(t26700, NM(143), SITE(17101), t26701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1747(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1747(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67316
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18478 = c[0]; 
Value a2_18479 = ({ const Value t27206 = S44_18478; ({ const Value t27207[] = {({ const Value t27208 = S44_18478; ({ const Value t27209[] = {TX(1345), TX(1122)}; invoke(t27208, NM(1137), SITE(17427), t27209, uint32_t(2)); }); }), TX(13)}; invoke(t27206, NM(1138), SITE(17428), t27207, uint32_t(2)); }); }); Value b_18480 = ({ const Value t27210 = S44_18478; ({ const Value t27211[] = {({ const Value t27212 = S44_18478; ({ const Value t27213[] = {TX(53), TX(1121), TX(1168)}; invoke(t27212, NM(1137), SITE(17429), t27213, uint32_t(3)); }); }), TX(9)}; invoke(t27210, NM(1138), SITE(17430), t27211, uint32_t(2)); }); }); Value p_18481 = ({ const Value t27214 = S44_18478; ({ const Value t27215[] = {({ const Value t27216 = S44_18478; ({ const Value t27217[] = {G.DOGS_2168}; invoke(t27216, NM(1137), SITE(17431), t27217, uint32_t(1)); }); }), a2_18479}; invoke(t27214, NM(1139), SITE(17432), t27215, uint32_t(2)); }); }); Value q2_18482 = ({ const Value t27218 = S44_18478; ({ const Value t27219[] = {({ const Value t27220 = S44_18478; ({ const Value t27221[] = {G.DOGS_2168}; invoke(t27220, NM(1137), SITE(17433), t27221, uint32_t(1)); }); }), b_18480}; invoke(t27218, NM(1139), SITE(17434), t27219, uint32_t(2)); }); });
(void)({ const Value t27223 = ({ const Value t27222 = ({ 0.0; undefined; }); set(b_18480, NM(84), t27222, SITE(17435)); t27222; }); set(a2_18479, NM(84), t27223, SITE(17436)); t27223; });
(void)(co_await Each{({ const Value t27224 = S44_18478; ({ const Value t27225[] = {({ const Value t27226 = a2_18479; ({ const Value t27227[] = {Value((num(get(S44_18478, NM(7), SITE(17437))) - 1.2)), get(S44_18478, NM(522), SITE(17438)), G.slow2_2167}; invoke(t27226, NM(1136), SITE(17439), t27227, uint32_t(3)); }); }), ({ const Value t27228 = b_18480; ({ const Value t27229[] = {add(get(S44_18478, NM(7), SITE(17440)), Value(1.2)), get(S44_18478, NM(522), SITE(17441)), G.slow2_2167}; invoke(t27228, NM(1136), SITE(17442), t27229, uint32_t(3)); }); })}; invoke(t27224, NM(292), SITE(17443), t27225, uint32_t(2)); }); })});
(void)({ const bool t27231 = ({ const bool t27230 = true; set(q2_18482, NM(1141), Value(t27230), SITE(17444)); t27230; }); set(p_18481, NM(1141), Value(t27231), SITE(17445)); t27231; });
(void)(co_await Each{({ const Value t27232 = S44_18478; ({ const Value t27233[] = {({ const Value t27234 = p_18481; ({ const Value t27235[] = {Value((num(get(S44_18478, NM(7), SITE(17446))) - 0.45)), Value((num(get(S44_18478, NM(522), SITE(17447))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27234, NM(1136), SITE(17448), t27235, uint32_t(3)); }); }), ({ const Value t27236 = q2_18482; ({ const Value t27237[] = {add(get(S44_18478, NM(7), SITE(17449)), Value(0.45)), Value((num(get(S44_18478, NM(522), SITE(17450))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27236, NM(1136), SITE(17451), t27237, uint32_t(3)); }); })}; invoke(t27232, NM(292), SITE(17452), t27233, uint32_t(2)); }); })});
(void)({ const double t27238 = 1.0; set(p_18481, NM(370), Value(t27238), SITE(17453)); t27238; });
(void)({ const double t27239 = (-1.0); set(q2_18482, NM(370), Value(t27239), SITE(17454)); t27239; });
(void)({ const double t27241 = ({ const double t27240 = 9.0; set(q2_18482, NM(994), Value(t27240), SITE(17455)); t27240; }); set(p_18481, NM(994), Value(t27241), SITE(17456)); t27241; });
(void)(co_await Each{({ const Value t27242[] = {S44_18478, a2_18479, b_18480, ({ const Value t27243 = S44_18478; ({ const Value t27244[] = {Value(9.0), Value(18.0)}; invoke(t27243, NM(126), SITE(17457), t27244, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t27242, uint32_t(4)); })});
(void)({ const bool t27246 = ({ const bool t27245 = false; set(q2_18482, NM(1141), Value(t27245), SITE(17458)); t27245; }); set(p_18481, NM(1141), Value(t27246), SITE(17459)); t27246; });
(void)({ const double t27248 = ({ const double t27247 = 5.0; set(q2_18482, NM(994), Value(t27247), SITE(17460)); t27247; }); set(p_18481, NM(994), Value(t27248), SITE(17461)); t27248; });
(void)(co_await Each{({ const Value t27249 = S44_18478; ({ const Value t27250[] = {({ const Value t27251 = a2_18479; ({ const Value t27252[] = {Value(1.0), G.slow2_2167}; invoke(t27251, NM(143), SITE(17462), t27252, uint32_t(2)); }); }), ({ const Value t27253 = b_18480; ({ const Value t27254[] = {Value((-1.0)), G.slow2_2167}; invoke(t27253, NM(143), SITE(17463), t27254, uint32_t(2)); }); })}; invoke(t27249, NM(292), SITE(17464), t27250, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69207
static Sleeper g1857(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18767 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t29053 = a2_18767; ({ const Value t29054[] = {TX(1416), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29053, NM(1140), SITE(18623), t29054, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29055 = a2_18767; ({ const Value t29056[] = {Value((-1.0)), G.slow3_2185}; invoke(t29055, NM(143), SITE(18624), t29056, uint32_t(2)); }); })});
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stone2 72851
Value f1972(Value K2_19342, Value x_19343, double y_19344, double m3_19345, Value n3_19346, Value a2_19347, Value txt_19348) { 
const Value t30900 = K2_19342; needObject(t30900); Value c2_19349 = get(t30900, NM(186), SITE(20176)); Value css12_19350 = get(t30900, NM(479), SITE(20177)); Value mixc18_19351 = get(t30900, NM(480), SITE(20178)); Value L5_19352 = get(t30900, NM(207), SITE(20179)); double k_19353 = (m3_19345 * 1.5); double w_19354 = (0.44 * k_19353); double b_19355 = (0.5 * k_19353); double R6_19356 = (w_19354 / 2.0); Value pale2_19357 = ({ const Value t30901[] = {({ const Value t30902[] = {get(L5_19352, NM(104), SITE(20180)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19347))))}; call(mixc18_19351, undefined, t30902, uint32_t(3)); })}; call(css12_19350, undefined, t30901, uint32_t(1)); }); Value red_19358 = ({ const Value t30903[] = {({ const Value t30904[] = {get(L5_19352, NM(104), SITE(20181)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19347))))}; call(mixc18_19351, undefined, t30904, uint32_t(3)); })}; call(css12_19350, undefined, t30903, uint32_t(1)); }); Value rim4_19359 = ({ const Value t30905[] = {({ const Value t30906[] = {get(L5_19352, NM(104), SITE(20182)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19351, undefined, t30906, uint32_t(3)); }), Value(0.8)}; call(css12_19350, undefined, t30905, uint32_t(2)); });
(void)({ const Value t30907 = pale2_19357; set(c2_19349, NM(27), t30907, SITE(20183)); t30907; });
(void)({ const Value t30908 = c2_19349; ({ const Value t30909[] = {Value((num(x_19343) - R6_19356)), Value((y_19344 - b_19355)), Value(w_19354), Value((b_19355 + 1.0))}; invoke(t30908, NM(46), SITE(20184), t30909, uint32_t(4)); }); });
(void)({ const Value t30910 = red_19358; set(c2_19349, NM(27), t30910, SITE(20185)); t30910; });
(void)({ const Value t30911 = c2_19349; invoke(t30911, NM(119), SITE(20186), nullptr, uint32_t(0)); });
(void)({ const Value t30912 = c2_19349; ({ const Value t30913[] = {x_19343, Value((y_19344 - b_19355)), Value(R6_19356), Value(M_PI), Value(0.0)}; invoke(t30912, NM(275), SITE(20187), t30913, uint32_t(5)); }); });
(void)({ const Value t30914 = c2_19349; invoke(t30914, NM(277), SITE(20188), nullptr, uint32_t(0)); });
(void)({ const Value t30915 = c2_19349; invoke(t30915, NM(204), SITE(20189), nullptr, uint32_t(0)); });
(void)({ const Value t30916 = rim4_19359; set(c2_19349, NM(289), t30916, SITE(20190)); t30916; });
(void)({ const double t30917 = 0.8; set(c2_19349, NM(290), Value(t30917), SITE(20191)); t30917; });
(void)({ const Value t30918 = c2_19349; invoke(t30918, NM(119), SITE(20192), nullptr, uint32_t(0)); });
(void)({ const Value t30919 = c2_19349; ({ const Value t30920[] = {Value((num(x_19343) - R6_19356)), Value(y_19344)}; invoke(t30919, NM(326), SITE(20193), t30920, uint32_t(2)); }); });
(void)({ const Value t30921 = c2_19349; ({ const Value t30922[] = {Value((num(x_19343) - R6_19356)), Value((y_19344 - b_19355))}; invoke(t30921, NM(276), SITE(20194), t30922, uint32_t(2)); }); });
(void)({ const Value t30923 = c2_19349; ({ const Value t30924[] = {x_19343, Value((y_19344 - b_19355)), Value(R6_19356), Value(M_PI), Value(0.0)}; invoke(t30923, NM(275), SITE(20195), t30924, uint32_t(5)); }); });
(void)({ const Value t30925 = c2_19349; ({ const Value t30926[] = {add(x_19343, Value(R6_19356)), Value(y_19344)}; invoke(t30925, NM(276), SITE(20196), t30926, uint32_t(2)); }); });
(void)({ const Value t30927 = c2_19349; invoke(t30927, NM(291), SITE(20197), nullptr, uint32_t(0)); });
(void)({ const Value t30928[] = {n3_19346, x_19343, Value((y_19344 - (b_19355 * 0.36))), ({ const Value t30929[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19347))))}; call(css12_19350, undefined, t30929, uint32_t(2)); }), Value(Jmin((w_19354 / (0.58 * num(lengthOf(Value(toStr(n3_19346)), SITE(20198))))), (b_19355 * 0.62))), Value(700.0)}; call(txt_19348, undefined, t30928, uint32_t(6)); });
(void)({ const Value t30930[] = {TX(627), x_19343, Value(((y_19344 - b_19355) - (R6_19356 * 0.18))), ({ const Value t30931[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19347))))}; call(css12_19350, undefined, t30931, uint32_t(2)); }), Value((R6_19356 * 0.8)), Value(700.0)}; call(txt_19348, undefined, t30930, uint32_t(6)); });
return undefined;
}
// function 78741
Value w2059(const Call& c) { (void)c;     Value p2_20557 = c[0]; 
(void)({ const Value t33083 = p2_20557; ({ const Value t33084[] = {Value(0.0), Value(0.0), Value(0.06), TX(1862)}; invoke(t33083, NM(171), SITE(21365), t33084, uint32_t(4)); }); });
(void)({ const Value t33085 = p2_20557; ({ const Value t33086[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1866)}; invoke(t33085, NM(124), SITE(21366), t33086, uint32_t(2)); }); });
{ double e_20558 = 0.0;
for (; (e_20558 < 4.0); (e_20558 = (e_20558 + 1.0))) {
(void)({ const Value t33088 = p2_20557; ({ const Value t33089[] = {listed({listed({Value(((-0.01) + (e_20558 * 0.014))), Value(0.02)}), listed({Value((e_20558 * 0.014)), Value(0.1)})}), TX(1883), Value(0.004)}; invoke(t33088, NM(117), SITE(21367), t33089, uint32_t(3)); }); });
} }
return undefined;
}
// function 80148
Value w2151(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21071 = c.fn->held_()[0]; const double l_21188 = num(c.fn->held_()[1]); const double n3_21184 = num(c.fn->held_()[2]);  Value X_21189 = c[0]; 
return Value(({ double t34263 = ({ Value t34262 = ({ const Value t34259[] = {({ const Value t34260 = world_21071; ({ const Value t34261[] = {X_21189}; invoke(t34260, NM(661), SITE(22086), t34261, uint32_t(1)); }); })}; call(G.base_295, undefined, t34259, uint32_t(1)); }); (num(t34262) - G.OURS_289); }); (t34263 + (G.LANE_288 * (l_21188 - n3_21184))); }));
}
// slabs 80159
Value f2154(Value K2_21195, Value R6_21196, Value a2_21197, Value b_21198, Value calm2_21199, Value near14_21200, Value far8_21201) { Globals& G = *now_; 
const Value t34266 = K2_21195; needObject(t34266); Value c2_21202 = get(t34266, NM(186), SITE(22087)); Value PX_21203 = get(t34266, NM(523), SITE(22088)); Value PY_21204 = get(t34266, NM(524), SITE(22089)); Value world_21205 = get(t34266, NM(515), SITE(22090)); Value css12_21206 = get(t34266, NM(479), SITE(22091)); Value BLACK23_21207 = get(t34266, NM(1235), SITE(22092)); Value H7_21208 = get(world_21205, NM(42), SITE(22093)); Value Q6_21209 = ({ const Value t34267 = world_21205; ({ const Value t34268[] = {Value((num(add(a2_21197, b_21198)) / 2.0))}; invoke(t34267, NM(661), SITE(22094), t34268, uint32_t(1)); }); });
(void)({ const Value t34269 = c2_21202; invoke(t34269, NM(119), SITE(22095), nullptr, uint32_t(0)); });
{ double l_21210 = 1.0;
for (; ({ double t34271 = l_21210; less(Value(t34271), add(get(Q6_21209, NM(126), SITE(22096)), Value(0.5)), 0); }); (l_21210 = (l_21210 + 1.0))) {
(void)({ const Value t34272[] = {K2_21195, R6_21196, Value(({ double t34274 = G.OURS_289; (t34274 + ({ double t34273 = G.LANE_288; (t34273 * (l_21210 - 0.5)); })); })), Value(function(w2155, "", 1, {R6_21196, a2_21197, b_21198}, 2))}; call(G.path2_2558, undefined, t34272, uint32_t(4)); });
} }
(void)({ const Value t34276 = ({ const Value t34275[] = {BLACK23_21207, Value(0.28)}; call(css12_21206, undefined, t34275, uint32_t(2)); }); set(c2_21202, NM(289), t34276, SITE(22097)); t34276; });
(void)({ const double t34277 = 0.8; set(c2_21202, NM(290), Value(t34277), SITE(22098)); t34277; });
(void)({ const Value t34278 = c2_21202; invoke(t34278, NM(291), SITE(22099), nullptr, uint32_t(0)); });
if (less(calm2_21199, Value(0.03), 1)) {
{
(void)({ const Value t34279 = c2_21202; invoke(t34279, NM(119), SITE(22100), nullptr, uint32_t(0)); });
{ double X_21213 = (std::ceil((num(a2_21197) / 5.0)) * 5.0);
for (; less(Value(X_21213), b_21198, 2); (void)(X_21213 = (X_21213 + 5.0))) {
{
Value n3_21214 = ({ const Value t34281[] = {Value(X_21213)}; call(near14_21200, undefined, t34281, uint32_t(1)); }); Value e_21215 = ({ const Value t34282[] = {Value(X_21213)}; call(far8_21201, undefined, t34282, uint32_t(1)); }); Value y_21216 = ({ const Value t34283[] = {Value(X_21213)}; call(H7_21208, undefined, t34283, uint32_t(1)); });
(void)({ const Value t34284 = c2_21202; ({ const Value t34285[] = {({ const Value t34286[] = {Value(X_21213), n3_21214}; call(PX_21203, undefined, t34286, uint32_t(2)); }), ({ const Value t34287[] = {y_21216, n3_21214}; call(PY_21204, undefined, t34287, uint32_t(2)); })}; invoke(t34284, NM(326), SITE(22101), t34285, uint32_t(2)); }); });
(void)({ const Value t34288 = c2_21202; ({ const Value t34289[] = {({ const Value t34290[] = {Value(X_21213), e_21215}; call(PX_21203, undefined, t34290, uint32_t(2)); }), ({ const Value t34291[] = {y_21216, e_21215}; call(PY_21204, undefined, t34291, uint32_t(2)); })}; invoke(t34288, NM(276), SITE(22102), t34289, uint32_t(2)); }); });
}
} }
(void)({ const Value t34293 = ({ const Value t34292[] = {BLACK23_21207, Value((0.52 * num(calm2_21199)))}; call(css12_21206, undefined, t34292, uint32_t(2)); }); set(c2_21202, NM(289), t34293, SITE(22103)); t34293; });
(void)({ const double t34294 = 1.15; set(c2_21202, NM(290), Value(t34294), SITE(22104)); t34294; });
(void)({ const Value t34295 = c2_21202; invoke(t34295, NM(291), SITE(22105), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 80241
Value f2169(Value X_21330, Value Q6_21297, Value X0_21299, Value dX_21301, Value M7_21298) { Globals& G = *now_; 
return ({ const Value t34527 = element(Q6_21297, ({ const Value t34526[] = {Value(Jround(((num(X_21330) - num(X0_21299)) / num(dX_21301)))), Value(0.0), M7_21298}; call(G.clamp12_2557, undefined, t34526, uint32_t(3)); })); truthy(t34527) ? t34527 : element(Q6_21297, 0.0); });
}
Value w2169(const Call& c) { (void)c; const Value Q6_21297 = c.fn->held_()[0]; const Value X0_21299 = c.fn->held_()[1]; const Value dX_21301 = c.fn->held_()[2]; const Value M7_21298 = c.fn->held_()[3]; return Value(f2169(c[0], Q6_21297, X0_21299, dX_21301, M7_21298)); }
// done2 80380
Value f2216(Box* l_21462, Value z0_21458, Value Q6_21297, Value c2_21285, Value PX_21286, Value X0_21299, Value dX_21301, Value PY_21287, Value P15_21302, double a2_21460, Value z1_21459, double b_21461) { 
if (less(lengthOf(l_21462->v, SITE(22322)), Value(1.0), 1)) {
{
(void)({ const Value t34664 = l_21462->v; ({ const Value t34665[] = {Value(function(w2217, "", 2, {z0_21458, Q6_21297, c2_21285, PX_21286, X0_21299, dX_21301, PY_21287, P15_21302, Value(a2_21460)}, 2))}; invoke(t34664, NM(21), SITE(22323), t34665, uint32_t(1)); }); });
for (Walk t34666(({ const Value t34667 = l_21462->v; invoke(t34667, NM(59), SITE(22324), nullptr, uint32_t(0)); })); t34666.next();) { Value i_21467 = t34666.now();
{
Value z_21468 = ({ const Value t34668[] = {element(Q6_21297, i_21467)}; call(z1_21459, undefined, t34668, uint32_t(1)); });
(void)({ const Value t34669 = c2_21285; ({ const Value t34670[] = {({ const Value t34671[] = {add(X0_21299, Value((num(i_21467) * num(dX_21301)))), z_21468}; call(PX_21286, undefined, t34671, uint32_t(2)); }), ({ const Value t34672[] = {add(element(P15_21302, i_21467), Value(b_21461)), z_21468}; call(PY_21287, undefined, t34672, uint32_t(2)); })}; invoke(t34669, NM(276), SITE(22325), t34670, uint32_t(2)); }); });
}
}
(void)({ const Value t34673 = c2_21285; invoke(t34673, NM(277), SITE(22326), nullptr, uint32_t(0)); });
}
}
(void)(l_21462->v = Value(array()));
return undefined;
}
// one11 80475
Value f2231(Value X0_21529, Value X1_21530, Value z0_21531, Value z1_21532, Value c2_21520, Value PX_21521, Value PY_21522, Value H7_21527) { 
(void)({ const Value t34760 = c2_21520; ({ const Value t34761[] = {({ const Value t34762[] = {X0_21529, z0_21531}; call(PX_21521, undefined, t34762, uint32_t(2)); }), ({ const Value t34763[] = {({ const Value t34764[] = {X0_21529}; call(H7_21527, undefined, t34764, uint32_t(1)); }), z0_21531}; call(PY_21522, undefined, t34763, uint32_t(2)); })}; invoke(t34760, NM(326), SITE(22404), t34761, uint32_t(2)); }); });
(void)({ const Value t34765 = c2_21520; ({ const Value t34766[] = {({ const Value t34767[] = {X1_21530, z0_21531}; call(PX_21521, undefined, t34767, uint32_t(2)); }), ({ const Value t34768[] = {({ const Value t34769[] = {X1_21530}; call(H7_21527, undefined, t34769, uint32_t(1)); }), z0_21531}; call(PY_21522, undefined, t34768, uint32_t(2)); })}; invoke(t34765, NM(276), SITE(22405), t34766, uint32_t(2)); }); });
(void)({ const Value t34770 = c2_21520; ({ const Value t34771[] = {({ const Value t34772[] = {X1_21530, z1_21532}; call(PX_21521, undefined, t34772, uint32_t(2)); }), ({ const Value t34773[] = {({ const Value t34774[] = {X1_21530}; call(H7_21527, undefined, t34774, uint32_t(1)); }), z1_21532}; call(PY_21522, undefined, t34773, uint32_t(2)); })}; invoke(t34770, NM(276), SITE(22406), t34771, uint32_t(2)); }); });
(void)({ const Value t34775 = c2_21520; ({ const Value t34776[] = {({ const Value t34777[] = {X0_21529, z1_21532}; call(PX_21521, undefined, t34777, uint32_t(2)); }), ({ const Value t34778[] = {({ const Value t34779[] = {X0_21529}; call(H7_21527, undefined, t34779, uint32_t(1)); }), z1_21532}; call(PY_21522, undefined, t34778, uint32_t(2)); })}; invoke(t34775, NM(276), SITE(22407), t34776, uint32_t(2)); }); });
(void)({ const Value t34780 = c2_21520; invoke(t34780, NM(277), SITE(22408), nullptr, uint32_t(0)); });
return undefined;
}
// lumps 83321
Value f2318(Value l_22779, Value col_22780, double up6_22781, Box* c2_22158, Box* tone3_22259, Value z_22733, Box* frost_22249, Box* L5_22216, Box* snowy7_22248, Box* white2_22210, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
(void)({ const Value t38126 = c2_22158->v; invoke(t38126, NM(119), SITE(24394), nullptr, uint32_t(0)); });
for (Walk t38127(l_22779); t38127.next();) { const Value t38128 = listOf(t38127.now()); Value x_22782 = element(t38128, 0.0); Value y_22783 = element(t38128, 1.0); Value w2_22784 = element(t38128, 2.0); Value h5_22785 = element(t38128, 3.0);
{
(void)({ const Value t38129 = c2_22158->v; ({ const Value t38130[] = {Value((num(x_22782) - num(w2_22784))), add(y_22783, Value((num(w2_22784) * 0.1)))}; invoke(t38129, NM(326), SITE(24395), t38130, uint32_t(2)); }); });
(void)({ const Value t38131 = c2_22158->v; ({ const Value t38132[] = {Value((num(x_22782) - (num(w2_22784) * (0.8 + (0.2 * num(({ const Value t38133[] = {Value(4.0)}; call(h5_22785, undefined, t38133, uint32_t(1)); }))))))), Value((num(y_22783) - ({ double t38135 = (num(w2_22784) * up6_22781); (t38135 * (0.5 + (0.3 * num(({ const Value t38134[] = {Value(5.0)}; call(h5_22785, undefined, t38134, uint32_t(1)); }))))); })))}; invoke(t38131, NM(276), SITE(24396), t38132, uint32_t(2)); }); });
(void)({ const Value t38136 = c2_22158->v; ({ const Value t38137[] = {Value((num(x_22782) - (num(w2_22784) * 0.2))), Value((num(y_22783) - ({ double t38139 = (num(w2_22784) * up6_22781); (t38139 * (0.9 + (0.3 * num(({ const Value t38138[] = {Value(6.0)}; call(h5_22785, undefined, t38138, uint32_t(1)); }))))); })))}; invoke(t38136, NM(276), SITE(24397), t38137, uint32_t(2)); }); });
(void)({ const Value t38140 = c2_22158->v; ({ const Value t38141[] = {add(x_22782, Value((num(w2_22784) * 0.5))), Value((num(y_22783) - ({ double t38143 = (num(w2_22784) * up6_22781); (t38143 * (0.8 + (0.2 * num(({ const Value t38142[] = {Value(7.0)}; call(h5_22785, undefined, t38142, uint32_t(1)); }))))); })))}; invoke(t38140, NM(276), SITE(24398), t38141, uint32_t(2)); }); });
(void)({ const Value t38144 = c2_22158->v; ({ const Value t38145[] = {add(x_22782, w2_22784), add(y_22783, Value((num(w2_22784) * 0.1)))}; invoke(t38144, NM(276), SITE(24399), t38145, uint32_t(2)); }); });
(void)({ const Value t38146 = c2_22158->v; invoke(t38146, NM(277), SITE(24400), nullptr, uint32_t(0)); });
}
}
(void)({ Value t38151 = c2_22158->v; ({ const Value t38150 = ({ const Value t38147[] = {f2611(z_22733, f2607(({ const Value t38148 = L5_22216->v; ({ const Value t38149[] = {col_22780}; invoke(t38148, NM(193), SITE(24401), t38149, uint32_t(1)); }); }), Value(0.6), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t38147, uint32_t(1)); }); set(t38151, NM(27), t38150, SITE(24402)); t38150; }); });
(void)({ const Value t38152 = c2_22158->v; invoke(t38152, NM(204), SITE(24403), nullptr, uint32_t(0)); });
return undefined;
}
// J5 83354
double f2320(Value q2_22812, Value world_22160, double n3_22732) { Globals& G = *now_; 
return ((num(({ const Value t38167[] = {get(world_22160, NM(516), SITE(24410)), Value((1745.0 + n3_22732)), q2_22812}; call(G.hash_268, undefined, t38167, uint32_t(3)); })) - 0.5) * 9.0);
}
// function 84313
Value w2407(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23454 = c.fn->held_()[0]; Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23455 = c.fn->held_()[2]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23481 = c[0]; 
if (truthy(get(element(l_23454, i_23481), NM(486), SITE(25251)))) {
{
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39709 = WX_22217->v; ({ const Value t39710[] = {element(l_23454, add(i_23481, Value(1.0))), element(l_23454, add(i_23481, Value(4.0))), name_23455}; invoke(t39709, NM(683), SITE(25252), t39710, uint32_t(3)); }); }));
}
for (Walk t39711(get(element(l_23454, i_23481), NM(486), SITE(25253))); t39711.next();) { Value q2_23482 = t39711.now();
(void)({ const Value t39712[] = {c2_22158->v, q2_23482, element(l_23454, add(i_23481, Value(1.0))), element(l_23454, add(i_23481, Value(2.0))), element(l_23454, add(i_23481, Value(3.0)))}; call(G.poly_2694, undefined, t39712, uint32_t(5)); });
}
}
}
return undefined;
}
// banks2 85662
Value f2483(Box* FARS2_22289, Box* f3_22179, Box* dz_22171, Value world_22160, Box* white2_22210, Box* near14_22310, Box* blocked_22316, Value bridges_22311, Box* stop2_22314, Box* L5_22216, Box* c2_22158, Box* PX_22194, Box* PY_22195, Box* X0_22294, Box* X1_22295, Box* tunnels_22312, Box* stations_22313, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
Value z_24078 = add(FARS2_22289->v, Value(0.75)); double m3_24080 = (num(f3_22179->v) / num(add(z_24078, dz_22171->v)));
double step5_24083 = 1.5; Value up6_24084 = ({ const Value t41439[] = {get(L5_22216->v, NM(104), SITE(26260)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41440 = (0.2 + (0.16 * num(get(L5_22216->v, NM(548), SITE(26261))))); (t41440 + (0.64 * num(get(L5_22216->v, NM(502), SITE(26262))))); }))}; call(G.mixc3_2577, undefined, t41439, uint32_t(3)); }); Value low9_24085 = ({ const Value t41441[] = {up6_24084, ({ const Value t41442[] = {get(L5_22216->v, NM(104), SITE(26263)), get(L5_22216->v, NM(13), SITE(26264)), Value(0.5)}; call(G.mixc3_2577, undefined, t41442, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2577, undefined, t41441, uint32_t(3)); });
Box* l_24086 = box(Value(array()));

{ double X_24108 = (std::floor((num(X0_22294->v) / step5_24083)) * step5_24083);
for (; ({ double t41444 = X_24108; less(Value(t41444), add(X1_22295->v, Value(step5_24083)), 2); }); (void)(X_24108 = (X_24108 + step5_24083))) {
{
if (f2486(X_24108, near14_22310, blocked_22316, bridges_22311, stop2_22314, tunnels_22312, stations_22313)) {
(void)({ const Value t41445 = l_24086->v; ({ const Value t41446[] = {listed({Value(X_24108), Value(Jmax(0.06, f2485(X_24108, world_22160, white2_22210)))})}; invoke(t41445, NM(2), SITE(26265), t41446, uint32_t(1)); }); });
} else {
(void)f2490(l_24086, c2_22158, PX_22194, PY_22195, world_22160, low9_24085, up6_24084, m3_24080, z_24078, L5_22216, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
}
}
} }
(void)f2490(l_24086, c2_22158, PX_22194, PY_22195, world_22160, low9_24085, up6_24084, m3_24080, z_24078, L5_22216, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
return undefined;
}
// strip6 85759
Value f2501(double d0_24155, double d1_24156, double a2_24157, Box* c2_22158, double z0_24145, Value z1_24146, Box* frost_22249, Value col_24148, Value q2_24144, Value world_22160, Box* land2_22176, Box* PX_22194, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* snowy7_22248, Box* white2_22210) { Globals& G = *now_; 
(void)({ const Value t41609 = c2_22158->v; invoke(t41609, NM(119), SITE(26351), nullptr, uint32_t(0)); });
{ double i_24158 = 0.0;
for (; (i_24158 <= 8.0); (i_24158 = (i_24158 + 1.0))) {
(void)({ const Value t41611 = c2_22158->v; const Value t41612 = element(t41611, (truthy(i_24158) ? TX(257) : TX(258))); ({ Arr* t41613 = array(1); spread(t41613, f2500(({ const Value t41614[] = {Value(z0_24145), z1_24146, Value((i_24158 / 8.0))}; call(G.mix3_265, undefined, t41614, uint32_t(3)); }), d0_24155, z0_24145, q2_24144, world_22160, land2_22176, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); const Value t41613r = call(t41612, t41611, t41613->a, uint32_t(t41613->n)); keep(t41613); t41613r; }); });
} }
{ double i_24159 = 8.0;
for (; (i_24159 >= 0.0); (i_24159 = (i_24159 - 1.0))) {
(void)({ const Value t41616 = c2_22158->v; ({ Arr* t41617 = array(1); spread(t41617, f2500(({ const Value t41618[] = {Value(z0_24145), z1_24146, Value((i_24159 / 8.0))}; call(G.mix3_265, undefined, t41618, uint32_t(3)); }), d1_24156, z0_24145, q2_24144, world_22160, land2_22176, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); const Value t41617r = invoke(t41616, NM(276), SITE(26352), t41617->a, uint32_t(t41617->n)); keep(t41617); t41617r; }); });
} }
(void)({ const Value t41619 = c2_22158->v; invoke(t41619, NM(277), SITE(26353), nullptr, uint32_t(0)); });
(void)({ Value t41622 = c2_22158->v; ({ const Value t41621 = ({ const Value t41620[] = {f2607(col_24148, Value(0.7), snowy7_22248, white2_22210), Value(a2_24157)}; call(G.css2_2576, undefined, t41620, uint32_t(2)); }); set(t41622, NM(27), t41621, SITE(26354)); t41621; }); });
(void)({ const Value t41623 = c2_22158->v; invoke(t41623, NM(204), SITE(26355), nullptr, uint32_t(0)); });
return undefined;
}
// parked 86555
Value w2571(const Call& c) { (void)c;   const Value rested_22377 = c.fn->held_()[0]; const Value world_22160 = c.fn->held_()[1]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value a3_24617 = c[0]; Value b2_24618 = c[1]; 
return ({ const Value t43167 = f2449(a3_24617, b2_24618, Value(1.0), world_22160, land2_22176, L5_22216, white2_22210, here3_22186, bare6_22207, autumn2_22206, sunEl_22198, doy_22205); ({ const Value t43168[] = {Value(function(w2572, "", 1, {}, 2))}; invoke(t43167, NM(73), SITE(27294), t43168, uint32_t(1)); }); });
}
// H7 86706
double f2581(Value X_24718, Value world_22160) { 
return (num(({ const Value t43199 = world_22160; ({ const Value t43200[] = {X_24718}; invoke(t43199, NM(42), SITE(27310), t43200, uint32_t(1)); }); })) - 0.12);
}
// function 82261
Value w2598(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24804 = c[0]; Value i_24805 = c[1]; 
return Value(Jmax(num(q2_24804), ({ Value t43262 = ({ const Value t43260[] = {Value((num(own9_22166->v) - num(get(i_24805, NM(103), SITE(27327))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43260, uint32_t(3)); }); (num(t43262) * (1.0 - num(({ const Value t43261[] = {Value((num(own9_22166->v) - num(get(i_24805, NM(101), SITE(27328))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43261, uint32_t(3)); })))); })));
}
// airy2 82267
double f2609(Value z_24819, Value st6_22161, Box* here3_22186) { 
return (truthy(get(st6_22161, NM(1463), SITE(27343))) ? 0.0 : (1.0 - std::exp(({ double t43275 = ((-3.912) * num(z_24819)); (t43275 / num(get(here3_22186->v, NM(730), SITE(27342)))); }))));
}
Value w2609(const Call& c) { (void)c; const Value st6_22161 = c.fn->held_()[0]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2609(c[0], st6_22161, here3_22186)); }
// turn9 82367
Value f2631(Value az_24896, Value el2_24897, Box* view10_22196, Value st6_22161, Box* w_22163, Box* f3_22179, Value cx_24889, Box* yh_22191) { Globals& G = *now_; 
double d_24898 = (num(az_24896) - num(view10_22196->v));
(void)(d_24898 = ({ double t43361 = d_24898; (t43361 - ({ double t43360 = G.TAU35_2639; (t43360 * Jround(({ double t43359 = d_24898; (t43359 / G.TAU35_2639); }))); })); }));
return (truthy(get(st6_22161, NM(15), SITE(27382))) ? (({ double t43362 = std::fabs(d_24898); (t43362 > (((num(w_22163->v) / 2.0) / num(f3_22179->v)) + 0.6)); }) ? null : listed({add(cx_24889, Value((num(f3_22179->v) * d_24898))), Value((num(yh_22191->v) - (num(f3_22179->v) * std::tan(num(el2_24897))))), Value(d_24898)})) : ((std::fabs(d_24898) > 1.25) ? null : listed({add(cx_24889, Value((num(f3_22179->v) * std::tan(d_24898)))), Value((num(yh_22191->v) - ({ double t43363 = (num(f3_22179->v) * std::tan(num(el2_24897))); (t43363 / std::cos(d_24898)); }))), Value(d_24898)})));
}
Value w2631(const Call& c) { (void)c; Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_22161 = c.fn->held_()[1]; Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24889 = c.fn->held_()[4]; Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2631(c[0], c[1], view10_22196, st6_22161, w_22163, f3_22179, cx_24889, yh_22191)); }
// function 82375
Value w2632(const Call& c) { (void)c;   const Value q2_24899 = c.fn->held_()[0];  Value a2_24901 = c[0]; Value i_24902 = c[1]; 
return Value(({ double t43364 = std::fabs((num(a2_24901) - num(element(get(q2_24899, NM(81), SITE(27383)), i_24902)))); (t43364 > (less(i_24902, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 86859
Value w2715(const Call& c) { (void)c;   const Value T7_25290 = c.fn->held_()[0]; const double y_25282 = num(c.fn->held_()[1]); const double up6_25292 = num(c.fn->held_()[2]);  Value a2_25314 = c[0]; 
return ({ const Value t43852 = listed({get(T7_25290, NM(368), SITE(27736)), get(T7_25290, NM(369), SITE(27737))}); ({ const Value t43853[] = {Value(function(w2716, "", 1, {Value(y_25282), Value(up6_25292), a2_25314}, 2))}; invoke(t43852, NM(16), SITE(27738), t43853, uint32_t(1)); }); });
}
// rigTrailer 90198
bool f2780(Value K2_25660, Value o_25661, Value z_25662, Value H7_25663) { Globals& G = *now_; 
Value q2_25664 = ({ Value t44622 = G.RIG_2873; element(t44622, get(o_25661, NM(152), SITE(28324))); });
if (!truthy(q2_25664)) {
return false;
}
(void)f2778(K2_25660, o_25661, z_25662, H7_25663, 1.0, Value(function(w2781, "", 3, {o_25661, q2_25664, K2_25660, z_25662}, 2)));
return true;
}
Value w2780(const Call& c) { (void)c;  return Value(f2780(c[0], c[1], c[2], c[3])); }
// pick 100237
Value w3060(const Call& c) { (void)c;   const Value r4_27639 = c.fn->held_()[0]; const double i_27632 = num(c.fn->held_()[1]);  Value l_27654 = c[0]; Value n3_27655 = c[1]; 
return element(l_27654, double(i32(({ Value t48885 = f3058(n3_27655, i_27632); (num(t48885) * num(lengthOf(l_27654, SITE(30876)))); })) | i32(0.0)));
}
// dark5 100740
bool f3077(Value c2_27803) { 
return less(({ Value t49200 = ({ Value t49199 = element(c2_27803, 0.0); add(t49199, element(c2_27803, 1.0)); }); add(t49200, element(c2_27803, 2.0)); }), Value(470.0), 0);
}
// under13 103258
Value f3162(double w_28449, Value col_28450, double a2_28451, Value c2_28434, Value K2_28427, double m3_28432) { Globals& G = *now_; 
(void)({ const Value t50630 = c2_28434; invoke(t50630, NM(35), SITE(31912), nullptr, uint32_t(0)); });
(void)({ const Value t50631 = c2_28434; ({ const Value t50632[] = {Value(1.0), Value(0.22)}; invoke(t50631, NM(188), SITE(31913), t50632, uint32_t(2)); }); });
(void)({ const Value t50633[] = {K2_28427, Value(0.0), Value(0.0), Value((w_28449 * m3_28432)), col_28450, Value(a2_28451)}; call(G.glow3_3197, undefined, t50633, uint32_t(6)); });
(void)({ const Value t50634 = c2_28434; invoke(t50634, NM(40), SITE(31914), nullptr, uint32_t(0)); });
return undefined;
}
// function 110899
Value w3307(const Call& c) { (void)c;   const Value c2_29897 = c.fn->held_()[0]; const Value P15_29889 = c.fn->held_()[1]; const Value a2_29890 = c.fn->held_()[2]; const Value h4_29891 = c.fn->held_()[3];  const Value t53569 = listOf(c[0]); Value x_29902 = element(t53569, 0.0); Value y_29903 = element(t53569, 1.0); Value i_29904 = c[1]; 
return ({ const Value t53570 = c2_29897; const Value t53571 = element(t53570, (truthy(i_29904) ? TX(257) : TX(258))); ({ const Value t53572[] = {({ const Value t53573 = P15_29889; ({ const Value t53574[] = {add(a2_29890, Value((num(x_29902) * num(h4_29891))))}; invoke(t53573, NM(481), SITE(33551), t53574, uint32_t(1)); }); }), ({ const Value t53575 = P15_29889; ({ const Value t53576[] = {Value((num(y_29903) * num(h4_29891)))}; invoke(t53575, NM(485), SITE(33552), t53576, uint32_t(1)); }); })}; call(t53571, t53570, t53572, uint32_t(2)); }); });
}
// over16 112254
Value f3356(Value K2_30309, Value n3_30310, Value z_30311, Value i0_30312, Value N8_30313, Value x02_30314, Value dx_30315, Value SP_30316, Value Y_30317) { Globals& G = *now_; 
(void)({ const Value t54365 = G.view6_3492; ({ const Value t54366[] = {K2_30309, n3_30310, z_30311, i0_30312, N8_30313, x02_30314, dx_30315, SP_30316, Y_30317}; invoke(t54365, NM(159), SITE(34000), t54366, uint32_t(9)); }); });
Value A3_30318 = ({ Value t54367 = get(K2_30309, NM(619), SITE(34001)); element(t54367, get(K2_30309, NM(620), SITE(34002))); }); Value B14_30319 = ({ Value t54368 = get(K2_30309, NM(619), SITE(34003)); element(t54368, get(K2_30309, NM(622), SITE(34004))); });
if (truthy(({ const bool t54369 = (equal(z_30311, Value(95.0)) || equal(z_30311, Value(68.0))); !t54369 ? Value(t54369) : f3357(TX(2253), A3_30318, B14_30319); }))) {
(void)f3142(K2_30309, z_30311, i0_30312, N8_30313, x02_30314, dx_30315, SP_30316, Y_30317, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t54370 = element(G.WET2_3537, z_30311); !truthy(t54370) ? t54370 : f3357(TX(2249), A3_30318, B14_30319); }))) {
(void)f3341(K2_30309, n3_30310, z_30311, i0_30312, N8_30313, dx_30315);
}
if (truthy(({ const bool t54371 = equal(z_30311, Value(68.0)); !t54371 ? Value(t54371) : f3357(TX(2250), A3_30318, B14_30319); }))) {
(void)f3344(K2_30309);
}
if (truthy(({ const Value t54372 = element(G.CANE_3538, z_30311); !truthy(t54372) ? t54372 : f3357(TX(2251), A3_30318, B14_30319); }))) {
(void)f3348(K2_30309, n3_30310, z_30311, i0_30312, N8_30313, x02_30314, dx_30315, SP_30316, Y_30317);
}
if (truthy(({ const bool t54373 = ((equal(z_30311, Value(68.0)) || equal(z_30311, Value(150.0))) || equal(z_30311, Value(260.0))); !t54373 ? Value(t54373) : f3357(TX(2252), A3_30318, B14_30319); }))) {
(void)f3354(K2_30309, n3_30310, z_30311, i0_30312, N8_30313, x02_30314, dx_30315, SP_30316, Y_30317);
}
if (truthy(({ const bool t54374 = (((equal(z_30311, Value(1800.0)) || equal(z_30311, Value(900.0))) || equal(z_30311, Value(480.0))) || equal(z_30311, Value(260.0))); !t54374 ? Value(t54374) : f3357(TX(1993), A3_30318, B14_30319); }))) {
(void)({ const Value t54375[] = {K2_30309, z_30311, i0_30312, N8_30313, x02_30314, dx_30315, SP_30316, Y_30317}; call(G.skyline3_7741, undefined, t54375, uint32_t(8)); });
}
return undefined;
}
Value w3356(const Call& c) { (void)c;  return Value(f3356(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 112397
Value w3366(const Call& c) { (void)c;   const double a2_30416 = num(c.fn->held_()[0]); const double b_30417 = num(c.fn->held_()[1]);  Value q2_30420 = c[0]; 
return listed({listed({Value((a2_30416 + ((b_30417 - a2_30416) * num(q2_30420)))), Value(3.3)}), listed({Value((a2_30416 + ((b_30417 - a2_30416) * num(q2_30420)))), Value(6.0)})});
}
// mover 112471
Value f3373(Value K2_30471, Value t_30472) { Globals& G = *now_; 
const Value t54884 = K2_30471; needObject(t54884); Value PX_30473 = get(t54884, NM(523), SITE(34167)); Value PY_30474 = get(t54884, NM(524), SITE(34168)); Value f3_30475 = get(t54884, NM(116), SITE(34169)); Value dz_30476 = get(t54884, NM(517), SITE(34170)); Value s2_30477 = get(t54884, NM(103), SITE(34171)); Value box11_30478 = get(t54884, NM(488), SITE(34172)); Value right2_30479 = get(t54884, NM(526), SITE(34173)); Value world_30480 = get(t54884, NM(515), SITE(34174)); double z_30481 = 58.0; double m3_30482 = (num(f3_30475) / num(add(Value(z_30481), dz_30476))); Value a2_30483 = add(get(t_30472, NM(103), SITE(34175)), Value(160.0)); double b_30484 = (num(get(t_30472, NM(101), SITE(34176))) - 180.0);
if (((b_30484 - num(a2_30483)) < 200.0)) {
return undefined;
}
Value mat5_30485 = ({ const Value t54885[] = {K2_30471}; call(G.near6_3193, undefined, t54885, uint32_t(1)); }); Value con_30487 = ({ const Value t54886[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30485, undefined, t54886, uint32_t(1)); }); double x02_30488 = Jmax(num(a2_30483), (num(add(s2_30477, Value((({ Value t54888 = get(box11_30478, NM(7), SITE(34177)); (num(t54888) - num(({ const Value t54887[] = {s2_30477, Value(z_30481)}; call(PX_30473, undefined, t54887, uint32_t(2)); }))); }) / m3_30482)))) - 10.0)); double x12_30489 = Jmin(b_30484, num(add(add(s2_30477, Value(((num(right2_30479) - num(({ const Value t54889[] = {s2_30477, Value(z_30481)}; call(PX_30473, undefined, t54889, uint32_t(2)); }))) / m3_30482))), Value(10.0))));
if ((x12_30489 <= x02_30488)) {
return undefined;
}
(void)({ const double t54890 = 0.9; set(get(K2_30471, NM(186), SITE(34178)), NM(290), Value(t54890), SITE(34179)); t54890; });
{ double i_30494 = std::ceil(((x02_30488 - 4.0) / 27.0));
for (; ((i_30494 * 27.0) < (x12_30489 + 4.0)); (i_30494 = (i_30494 + 1.0))) {
{
double X_30495 = (i_30494 * 27.0);
if (((less(Value(X_30495), a2_30483, 0) || (X_30495 > b_30484)) || !truthy(({ const Value t54892 = K2_30471; ({ const Value t54893[] = {Value(X_30495), Value(6.0)}; invoke(t54892, NM(530), SITE(34180), t54893, uint32_t(2)); }); })))) {
continue;
}
Value P15_30496 = ({ const Value t54894[] = {K2_30471, ({ const Value t54895[] = {Value(X_30495), Value(z_30481)}; call(PX_30473, undefined, t54895, uint32_t(2)); }), f3374(Value(X_30495), PY_30474, world_30480, z_30481), Value(m3_30482), ({ const Value t54896 = K2_30471; ({ const Value t54897[] = {get(K2_30471, NM(49), SITE(34181)), Value(0.7)}; invoke(t54896, NM(479), SITE(34182), t54897, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t54894, uint32_t(5)); });
(void)({ const Value t54898 = P15_30496; ({ const Value t54899[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3542 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3542 - 0.2))}), listed({Value(1.3), Value((G.LINE_3542 - 0.2))}), listed({Value(0.45), Value((G.LINE_3542 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30487}; invoke(t54898, NM(487), SITE(34183), t54899, uint32_t(2)); }); });
(void)({ const Value t54900 = P15_30496; ({ const Value t54901[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3542 - 1.2))}), listed({Value(0.45), Value((G.LINE_3542 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54902[] = {K2_30471, Value(0.13)}; call(G.dark3_3508, undefined, t54902, uint32_t(2)); }), Value(false)}; invoke(t54900, NM(487), SITE(34184), t54901, uint32_t(3)); }); });
}
} }
Value go4_30490 = ({ const Value t54903 = K2_30471; ({ const Value t54904[] = {Value(x02_30488), Value(x12_30489), Value(12.0)}; invoke(t54903, NM(615), SITE(34185), t54904, uint32_t(3)); }); }); const Value t54905 = K2_30471; needObject(t54905); Value c2_30491 = get(t54905, NM(186), SITE(34186));
for (Walk t54906(listed({Value(0.0), Value(1.0)})); t54906.next();) { Value k_30504 = t54906.now();
{
double L__30505 = ((b_30484 - num(a2_30483)) - 60.0); double u_30506 = Jmod(({ double t54908 = ({ double t54907 = (num(get(K2_30471, NM(507), SITE(34187))) * 9.0); (t54907 + (Jmod(num(get(t_30472, NM(103), SITE(34188))), 97.0) * 7.0)); }); (t54908 + (num(k_30504) * L__30505)); }), (2.0 * L__30505)); Value on14_30507 = ({ const Value t54909[] = {Value(((Jmin(u_30506, ((2.0 * L__30505) - u_30506)) > L__30505) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54909, uint32_t(3)); }); Value X_30508 = add(add(a2_30483, Value(30.0)), Value(((u_30506 < L__30505) ? u_30506 : (-1000000.0)))); Value ends4_30509 = ({ const Value t54910[] = {Value(({ double t54911 = ((num(X_30508) - num(a2_30483)) - 30.0); Jmin(t54911, ((b_30484 - 30.0) - num(X_30508))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54910, uint32_t(3)); });
if (((u_30506 > L__30505) || less(ends4_30509, Value(0.0), 2))) {
continue;
}
Value g_30510 = get(c2_30491, NM(30), SITE(34189));
(void)({ const double t54912 = ((num(g_30510) * num(ends4_30509)) * num(on14_30507)); set(c2_30491, NM(30), Value(t54912), SITE(34190)); t54912; });
for (Walk t54913(listed({Value((-6.1)), Value(6.1)})); t54913.next();) { Value d_30511 = t54913.now();
{
Value P15_30512 = ({ const Value t54914[] = {K2_30471, ({ const Value t54915[] = {add(X_30508, d_30511), Value(z_30481)}; call(PX_30473, undefined, t54915, uint32_t(2)); }), f3374(add(X_30508, d_30511), PY_30474, world_30480, z_30481), Value(m3_30482), ({ const Value t54916 = K2_30471; ({ const Value t54917[] = {get(K2_30471, NM(49), SITE(34191)), Value(0.7)}; invoke(t54916, NM(479), SITE(34192), t54917, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t54914, uint32_t(5)); });
(void)({ const Value t54918 = P15_30512; ({ const Value t54919[] = {listed({listed({Value((-5.8)), Value((G.LINE_3542 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3542 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3542 + 3.5)), Value((-5.0)), Value((G.LINE_3542 + 3.5))}), listed({Value(5.0), Value((G.LINE_3542 + 3.5))}), listed({Value(5.6), Value((G.LINE_3542 + 3.5)), Value(5.8), Value((G.LINE_3542 + 2.9))}), listed({Value(5.8), Value((G.LINE_3542 + 0.3))})}), ({ const Value t54920[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30485, undefined, t54920, uint32_t(1)); })}; invoke(t54918, NM(722), SITE(34193), t54919, uint32_t(2)); }); });
(void)({ const Value t54921 = P15_30512; ({ const Value t54922[] = {Value((-5.4)), Value((G.LINE_3542 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54923 = K2_30471; ({ const Value t54924[] = {({ const Value t54925 = K2_30471; ({ const Value t54926[] = {({ const Value t54927 = get(K2_30471, NM(207), SITE(34194)); ({ const Value t54928[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54927, NM(193), SITE(34195), t54928, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30471, NM(207), SITE(34196)), NM(65), SITE(34197)))))}; invoke(t54925, NM(480), SITE(34198), t54926, uint32_t(3)); }); })}; invoke(t54923, NM(479), SITE(34199), t54924, uint32_t(1)); }); })}; invoke(t54921, NM(488), SITE(34200), t54922, uint32_t(5)); }); });
(void)({ const Value t54929 = P15_30512; ({ const Value t54930[] = {Value((-5.8)), Value((G.LINE_3542 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54931[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30504)}; call(mat5_30485, undefined, t54931, uint32_t(1)); }), Value(false)}; invoke(t54929, NM(488), SITE(34201), t54930, uint32_t(6)); }); });
{ double e_30513 = 0.0;
for (; (e_30513 < 4.0); (e_30513 = (e_30513 + 1.0))) {
if (less(({ const Value t54933[] = {Value(double(i32(num(get(t_30472, NM(103), SITE(34202)))) | i32(0.0))), k_30504, add(Value(e_30513), d_30511)}; call(G.hash_268, undefined, t54933, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54934[] = {K2_30471, P15_30512, Value(((-4.0) + (e_30513 * 2.5))), Value((G.LINE_3542 + 1.3)), ({ const Value t54935[] = {({ Value t54937 = G.SHADE_3439; element(t54937, Jmod(({ double t54936 = e_30513; (t54936 + (num(k_30504) * 2.0)); }), 6.0)); })}; call(mat5_30485, undefined, t54935, uint32_t(1)); }), ({ const Value t54938[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30485, undefined, t54938, uint32_t(1)); }), Value(true)}; call(G.body_3516, undefined, t54934, uint32_t(7)); });
}
} }
(void)({ const Value t54939 = P15_30512; ({ const Value t54940[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3542 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3542 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3542 + 0.5))}), listed({Value(1.8), Value((G.LINE_3542 + 3.3))})})}), ({ const Value t54941[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30485, undefined, t54941, uint32_t(1)); }), Value(1.4)}; invoke(t54939, NM(210), SITE(34203), t54940, uint32_t(3)); }); });
}
}
(void)({ const Value t54942 = g_30510; set(c2_30491, NM(30), t54942, SITE(34204)); t54942; });
}
}
(void)({ double t54943 = (G.LINE_3542 - 0.3); f3375(t54943, (G.LINE_3542 + 0.5), con_30487, Value(1.0), c2_30491, go4_30490, PX_30473, z_30481, m3_30482, K2_30471, PY_30474, world_30480); });
(void)({ double t54945 = (G.LINE_3542 - 0.3); double t54946 = (G.LINE_3542 - 0.05); f3375(t54945, t54946, ({ const Value t54944[] = {K2_30471, Value(0.16)}; call(G.dark3_3508, undefined, t54944, uint32_t(2)); }), undefined, c2_30491, go4_30490, PX_30473, z_30481, m3_30482, K2_30471, PY_30474, world_30480); });
return undefined;
}
// function 117668
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const Value U2_31302 = c.fn->held_()[2]; const Value it_31382 = c.fn->held_()[3]; const double C7_31380 = num(c.fn->held_()[4]); const double z_31377 = num(c.fn->held_()[5]); const Value r4_31374 = c.fn->held_()[6]; const Value i_31373 = c.fn->held_()[7];   
return f3420(K2_31287, Q6_31288, U2_31302, it_31382, C7_31380, z_31377, r4_31374, i_31373, G.KIOSK_3727);
}
// works 117819
Value f3522(Value K2_31466, Value Q6_31467, Value U2_31468) { 
const Value t57251 = K2_31466; needObject(t57251); Value time_31469 = get(t57251, NM(507), SITE(35734)); Value out10_31470 = Value(array());
(void)({ const Value t57252 = U2_31468; ({ const Value t57253[] = {Value(56.0), Value(26.0), Value(function(w3523, "", 2, {U2_31468, out10_31470, K2_31466, Q6_31467}, 2))}; invoke(t57252, NM(1743), SITE(35735), t57253, uint32_t(3)); }); });
(void)({ const Value t57254 = U2_31468; ({ const Value t57255[] = {Value(58.0), Value(34.0), Value(function(w3527, "", 2, {U2_31468, out10_31470, K2_31466, Q6_31467}, 2))}; invoke(t57254, NM(1743), SITE(35736), t57255, uint32_t(3)); }); });
(void)({ const Value t57256 = out10_31470; ({ const Value t57257[] = {listed({Value(58.2), Value(function(w3529, "", 0, {K2_31466, Q6_31467, U2_31468}, 2))}), listed({Value(48.0), Value(function(w3530, "", 0, {K2_31466, Q6_31467}, 2))}), listed({Value(51.4), Value(function(w3531, "", 0, {K2_31466, Q6_31467}, 2))})}; invoke(t57256, NM(2), SITE(35737), t57257, uint32_t(3)); }); });
return out10_31470;
}
Value w3522(const Call& c) { (void)c;  return Value(f3522(c[0], c[1], c[2])); }
// function 118025
Value w3549(const Call& c) { (void)c;   const double T6_31635 = num(c.fn->held_()[0]); const Value h4_31608 = c.fn->held_()[1]; const double v_31640 = num(c.fn->held_()[2]);  Value B14_31642 = c[0]; 
return ({ Value t57769 = get(h4_31608, NM(83), SITE(35998)); f3575(B14_31642, T6_31635, t57769, add(get(h4_31608, NM(516), SITE(35999)), Value(v_31640))); });
}
// function 118204
Value w3561(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31731 = num(c.fn->held_()[0]);  Value B14_31732 = c[0]; 
return ({ const Value t57939 = G.TOWER2_3663; ({ const Value t57940[] = {B14_31732, Value(6.0), Value(9.0), Value(sd_31731)}; invoke(t57939, NM(500), SITE(36090), t57940, uint32_t(4)); }); });
}
// function 118275
Value w3567(const Call& c) { (void)c;     Value x_31781 = c[0]; 
return listed({listed({x_31781, Value(1.6)}), listed({x_31781, Value(3.9)})});
}
// farWall 118389
Value f3575(Value B14_31854, double T6_31855, Value kind3_31856, Value sd_31857) { Globals& G = *now_; 
Value q2_31859 = element(made(SHAPE(566), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31856);
double n3_31860 = (equal(kind3_31856, TX(2296)) ? 3.0 : 9.0);
{ double j_31862 = 0.0;
for (; (j_31862 < n3_31860); (j_31862 = (j_31862 + 1.0))) {
{
double y_31863 = ({ double t58332 = (6.0 + (j_31862 * 13.0)); (t58332 + (5.0 * num(f3576(j_31862, sd_31857)))); }); double x_31864 = (((-T6_31855) / 2.0) + ((T6_31855 * 0.04) * num(f3576((j_31862 + 9.0), sd_31857)))); double W9_31865 = (T6_31855 * (0.5 + (0.5 * num(f3576((j_31862 + 20.0), sd_31857)))));
(void)({ const Value t58333 = B14_31854; ({ const Value t58334[] = {Value((x_31864 + ((T6_31855 - W9_31865) * num(f3576((j_31862 + 30.0), sd_31857))))), Value(y_31863), Value(W9_31865), Value(7.4), ({ const Value t58335 = q2_31859; ({ const Value t58336[] = {Value(function(w3577, "", 1, {}, 2))}; invoke(t58335, NM(16), SITE(36329), t58336, uint32_t(1)); }); }), Value(0.0)}; invoke(t58333, NM(488), SITE(36330), t58334, uint32_t(6)); }); });
(void)({ const Value t58337 = B14_31854; ({ const Value t58338[] = {Value(((x_31864 + ((T6_31855 - W9_31865) * num(f3576((j_31862 + 30.0), sd_31857)))) + 1.0)), Value((((x_31864 + ((T6_31855 - W9_31865) * num(f3576((j_31862 + 30.0), sd_31857)))) + W9_31865) - 1.0)), Value((y_31863 + 1.0)), Value((y_31863 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31857, Value(j_31862)), Value((equal(kind3_31856, TX(2296)) ? 0.3 : 0.6)), ((Jmod(j_31862, 3.0) == 1.0) ? G.COOL2_3647 : G.WARM21_3646)}; invoke(t58337, NM(1738), SITE(36331), t58338, uint32_t(11)); }); });
if (!equal(kind3_31856, TX(1994))) {
(void)({ const Value t58339 = B14_31854; ({ const Value t58340[] = {Value((x_31864 + ((T6_31855 - W9_31865) * num(f3576((j_31862 + 30.0), sd_31857))))), Value((y_31863 - 0.6)), Value(W9_31865), Value(1.9), add(sd_31857, Value(j_31862)), Value(0.5)}; invoke(t58339, NM(97), SITE(36332), t58340, uint32_t(6)); }); });
}
}
} }
{ double i_31867 = 0.0;
for (; (i_31867 < 4.0); (i_31867 = (i_31867 + 1.0))) {
{
double x_31868 = (((-T6_31855) / 2.0) + (T6_31855 * num(f3576((50.0 + i_31867), sd_31857))));
(void)({ const Value t58342 = B14_31854; ({ const Value t58343[] = {listed({listed({Value(x_31868), Value(0.0)}), listed({Value(x_31868), Value(120.0)})}), ({ const Value t58344 = B14_31854; ({ const Value t58345[] = {(truthy(double(i32(i_31867) & i32(1.0))) ? G.COOL2_3647 : G.WARM21_3646), Value(0.8), Value(0.3)}; invoke(t58344, NM(220), SITE(36333), t58345, uint32_t(3)); }); }), Value(0.7)}; invoke(t58342, NM(49), SITE(36334), t58343, uint32_t(3)); }); });
}
} }
if (equal(kind3_31856, TX(1994))) {
{ double i_31869 = 0.0;
for (; (i_31869 < 4.0); (i_31869 = (i_31869 + 1.0))) {
(void)({ const Value t58347 = B14_31854; ({ const Value t58348[] = {listed({listed({Value(((-T6_31855) / 2.0)), Value((20.0 + (i_31869 * 26.0)))}), listed({Value((T6_31855 / 2.0)), Value((20.0 + (i_31869 * 26.0)))})}), ({ Value t58349 = G.METAL2_3654; element(t58349, Jmod(i_31869, 3.0)); }), Value(3.0)}; invoke(t58347, NM(49), SITE(36335), t58348, uint32_t(3)); }); });
} }
}
return undefined;
}
// pond 118676
Value f3605(Value K2_32072, Value Q6_32073, Value z_32074) { Globals& G = *now_; 
double X_32075 = ({ Value t58788 = get(get(Q6_32073, NM(473), SITE(36643)), NM(331), SITE(36644)); (num(t58788) - (num(get(get(Q6_32073, NM(473), SITE(36645)), NM(329), SITE(36646))) * 0.3)); });
if (truthy(get(K2_32072, NM(1728), SITE(36647)))) {
{
(void)({ const Value t58789 = K2_32072; ({ const Value t58790[] = {TX(2346), made(SHAPE(577), {Value(X_32075), z_32074, Value(150.0)})}; invoke(t58789, NM(1728), SITE(36648), t58790, uint32_t(2)); }); });
return undefined;
}
}
double m3_32076 = ({ Value t58791 = get(K2_32072, NM(116), SITE(36649)); (num(t58791) / num(add(z_32074, get(K2_32072, NM(517), SITE(36650))))); }); double w_32077 = 150.0; Value x_32078 = ({ const Value t58792 = K2_32072; ({ const Value t58793[] = {Value(X_32075), z_32074}; invoke(t58792, NM(523), SITE(36651), t58793, uint32_t(2)); }); }); Value y_32079 = ({ const Value t58794 = K2_32072; ({ const Value t58795[] = {({ const Value t58796 = Q6_32073; ({ const Value t58797[] = {Value(X_32075)}; invoke(t58796, NM(611), SITE(36652), t58797, uint32_t(1)); }); }), z_32074}; invoke(t58794, NM(524), SITE(36653), t58795, uint32_t(2)); }); });
if ((less(x_32078, Value((num(get(get(K2_32072, NM(488), SITE(36654)), NM(7), SITE(36655))) - (w_32077 * m3_32076))), 0) || less(x_32078, add(get(K2_32072, NM(526), SITE(36656)), Value((w_32077 * m3_32076))), 1))) {
return undefined;
}
(void)({ const Value t58798 = get(K2_32072, NM(186), SITE(36657)); invoke(t58798, NM(119), SITE(36658), nullptr, uint32_t(0)); });
(void)({ const Value t58799 = get(K2_32072, NM(186), SITE(36659)); ({ const Value t58800[] = {x_32078, add(y_32079, Value((3.0 * m3_32076))), Value((w_32077 * m3_32076)), Value(Jmax(2.0, (9.0 * m3_32076))), Value(0.0), Value(0.0), Value(G.TAU49_3699)}; invoke(t58799, NM(324), SITE(36660), t58800, uint32_t(7)); }); });
(void)({ Value t58808 = get(K2_32072, NM(186), SITE(36665)); ({ const Value t58807 = ({ const Value t58801 = K2_32072; ({ const Value t58802[] = {({ const Value t58803 = K2_32072; ({ const Value t58804[] = {({ const Value t58805 = get(K2_32072, NM(207), SITE(36661)); ({ const Value t58806[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58805, NM(193), SITE(36662), t58806, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58803, NM(480), SITE(36663), t58804, uint32_t(3)); }); })}; invoke(t58801, NM(479), SITE(36664), t58802, uint32_t(1)); }); }); set(t58808, NM(27), t58807, SITE(36666)); t58807; }); });
(void)({ const Value t58809 = get(K2_32072, NM(186), SITE(36667)); invoke(t58809, NM(204), SITE(36668), nullptr, uint32_t(0)); });
return undefined;
}
// function 118793
Value w3634(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32169 = c.fn->held_()[0];   
return ({ const Value t58975[] = {Value(std::tan(({ Value t58977 = ({ const Value t58976[] = {e_32169, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58976, uint32_t(3)); }); (num(t58977) * G.RAD9_3749); })))}; call(G.space_3753, undefined, t58975, uint32_t(1)); });
}
// paint 119880
Value w3693(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32750 = c.fn->held_()[0]; const double sd_32752 = num(c.fn->held_()[1]); const Value q2_32742 = c.fn->held_()[2]; Box* i_32744 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32753 = c[0]; 
(void)({ const Value t60187 = G.PANEL_3790; const Value t60188 = element(t60187, k_32750); ({ const Value t60189[] = {B14_32753, Value(12.0), Value(G.H4_3771), Value(sd_32752)}; call(t60188, t60187, t60189, uint32_t(4)); }); });
if ((equal(k_32750, TX(2375)) || equal(k_32750, TX(2374)))) {
(void)({ const Value t60190[] = {B14_32753, Value(function(w3694, "", 1, {q2_32742, Value(reinterpret_cast<uint64_t>(i_32744), 0), k_32750}, 2))}; call(G.onto3_3800, undefined, t60190, uint32_t(2)); });
}
return undefined;
}
// function 122811
Value w3789(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33469 = c.fn->held_()[0];  Value e_33470 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33469, Value(((num(e_33470) * G.TAU54_3905) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33469, Value(((num(e_33470) * G.TAU54_3905) / 3.0))))))))})});
}
// r4 123533
Value f3855(double n4_34027, Value s2_34013) { Globals& G = *now_; 
return ({ const Value t62987[] = {s2_34013, Value(n4_34027), Value(33.0)}; call(G.hash_268, undefined, t62987, uint32_t(3)); });
}
// function 124152
Value w3926(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34480 = c.fn->held_()[0];  Value X_34484 = c[0]; 
return ({ Value t64131; t64131 = ({ const Value t64133 = ({ const Value t64132[] = {K2_34480, X_34484}; call(G.lookAt2_3983, undefined, t64132, uint32_t(2)); }); if (t64133.none()) goto L64130; get(t64133, NM(256), SITE(39671)); }); L64130: t64131; });
}
// levelcrossing 124923
Value f3988(Value K2_34931, Value i_34932, Value T6_34933) { Globals& G = *now_; 
Value P15_34934 = ({ const Value t65440[] = {K2_34931, T6_34933}; call(G.at10_4034, undefined, t65440, uint32_t(2)); }); Value f3_34935 = ({ const Value t65441[] = {K2_34931}; call(G.near6_3193, undefined, t65441, uint32_t(1)); }); const Value t65442 = K2_34931; needObject(t65442); Value L5_34936 = get(t65442, NM(207), SITE(40241)); Value c2_34937 = get(t65442, NM(186), SITE(40242)); Value s2_34938 = get(i_34932, NM(516), SITE(40243)); Value z2_34939 = add(get(i_34932, NM(522), SITE(40244)), Value(7.0)); double m22_34940 = ({ Value t65443 = get(K2_34931, NM(116), SITE(40245)); (num(t65443) / num(add(z2_34939, get(K2_34931, NM(517), SITE(40246))))); }); Value Q6_34941 = ({ const Value t65444[] = {K2_34931, ({ const Value t65445 = K2_34931; ({ const Value t65446[] = {get(i_34932, NM(103), SITE(40247)), z2_34939}; invoke(t65445, NM(523), SITE(40248), t65446, uint32_t(2)); }); }), Value(({ Value t65447 = get(T6_34933, NM(8), SITE(40249)); (num(t65447) - ((0.4 * num(get(T6_34933, NM(302), SITE(40250)))) * 1.0)); })), Value(m22_34940), get(T6_34933, NM(49), SITE(40251))}; call(G.pen6_3917, undefined, t65444, uint32_t(5)); }); const Value t65449 = ({ const Value t65448[] = {i_34932, get(K2_34931, NM(507), SITE(40252))}; call(G.gateAt_1279, undefined, t65448, uint32_t(2)); }); needObject(t65449); Value t_34942 = get(t65449, NM(174), SITE(40253)); Value on14_34943 = get(t65449, NM(220), SITE(40254)); double dir_34944 = (truthy(double(i32(num(s2_34938)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34945 = 17.0; double x_34946 = (((num(t_34942) - 20.0) * v_34945) * dir_34944); double low9_34947 = ({ Value t65452 = ({ const Value t65450[] = {t_34942, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65450, uint32_t(3)); }); (num(t65452) * (1.0 - num(({ const Value t65451[] = {t_34942, Value((20.0 + (num(add(get(G.GATE2_4045, NM(85), SITE(40255)), Value(60.0))) / v_34945))), Value((23.0 + (num(add(get(G.GATE2_4045, NM(85), SITE(40256)), Value(60.0))) / v_34945)))}; call(G.ease_267, undefined, t65451, uint32_t(3)); })))); });
(void)({ const Value t65453 = P15_34934; ({ const Value t65454[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65455[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34935, undefined, t65455, uint32_t(1)); }), Value(false)}; invoke(t65453, NM(487), SITE(40257), t65454, uint32_t(3)); }); });
(void)({ const Value t65456 = P15_34934; ({ const Value t65457[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65458[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34935, undefined, t65458, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34934, NM(302), SITE(40258))))))}; invoke(t65456, NM(210), SITE(40259), t65457, uint32_t(3)); }); });
(void)({ const Value t65459 = P15_34934; ({ const Value t65460[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65461[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34935, undefined, t65461, uint32_t(1)); }), Value(false)}; invoke(t65459, NM(487), SITE(40260), t65460, uint32_t(3)); }); });
(void)({ const Value t65462 = P15_34934; ({ const Value t65463[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65464[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34935, undefined, t65464, uint32_t(1)); }), Value(false)}; invoke(t65462, NM(487), SITE(40261), t65463, uint32_t(3)); }); });
{
Value l_34949 = Value(array());
{ double e_34950 = 0.0;
for (; (e_34950 < 150.0); (e_34950 = (e_34950 + 1.0))) {
{
double a2_34951 = ((-60.0) + (e_34950 * 0.8));
if ((std::fabs(a2_34951) > 4.8)) {
(void)({ const Value t65466 = l_34949; ({ const Value t65467[] = {listed({listed({Value(a2_34951), Value(0.5)}), listed({Value((a2_34951 - (0.04 * Jsign(a2_34951)))), Value(0.02)})})}; invoke(t65466, NM(2), SITE(40262), t65467, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65468 = P15_34934; ({ const Value t65469[] = {l_34949, ({ const Value t65470[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34935, undefined, t65470, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34934, NM(302), SITE(40263))))))}; invoke(t65468, NM(210), SITE(40264), t65469, uint32_t(3)); }); });
}
(void)({ const Value t65471 = P15_34934; ({ const Value t65472[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65473[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34935, undefined, t65473, uint32_t(1)); }), Value(false)}; invoke(t65471, NM(487), SITE(40265), t65472, uint32_t(3)); }); });
(void)({ const Value t65474 = P15_34934; ({ const Value t65475[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65476[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34935, undefined, t65476, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34934, NM(302), SITE(40266))))))}; invoke(t65474, NM(210), SITE(40267), t65475, uint32_t(3)); }); });
if ((std::fabs(x_34946) < 160.0)) {
{ double e_34952 = 0.0;
for (; (e_34952 < 4.0); (e_34952 = (e_34952 + 1.0))) {
(void)({ double t65479 = (x_34946 - ((dir_34944 * e_34952) * 20.2)); bool t65480 = (e_34952 == 0.0); bool t65481 = (e_34952 == 3.0); f3990(K2_34931, Q6_34941, t65479, dir_34944, t65480, t65481, ({ const Value t65478[] = {s2_34938, Value(4.0)}; call(G.mod2_3980, undefined, t65478, uint32_t(2)); })); });
} }
}
Value poles3_34948 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65482 = P15_34934; ({ const Value t65483[] = {({ Arr* t65484 = array(3); spread(t65484, ({ const Value t65485 = poles3_34948; ({ const Value t65486[] = {Value(function(w3989, "", 1, {}, 2))}; invoke(t65485, NM(16), SITE(40268), t65486, uint32_t(1)); }); })); t65484->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65484->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65484}; }), ({ const Value t65487[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34935, undefined, t65487, uint32_t(1)); }), Value(1.0)}; invoke(t65482, NM(210), SITE(40269), t65483, uint32_t(3)); }); });
for (Walk t65488(listed({Value((-1.0)), Value(1.0)})); t65488.next();) { Value d_34954 = t65488.now();
{
double a2_34955 = (num(d_34954) * 5.4);
(void)({ const Value t65489 = P15_34934; ({ const Value t65490[] = {Value((a2_34955 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65491[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34935, undefined, t65491, uint32_t(1)); })}; invoke(t65489, NM(488), SITE(40270), t65490, uint32_t(5)); }); });
{ double e_34962 = 0.0;
for (; (e_34962 < 4.0); (e_34962 = (e_34962 + 1.0))) {
(void)({ const Value t65493 = P15_34934; ({ const Value t65494[] = {Value((a2_34955 - 0.09)), Value((0.4 + (e_34962 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65495[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34935, undefined, t65495, uint32_t(1)); }), Value(false)}; invoke(t65493, NM(488), SITE(40271), t65494, uint32_t(6)); }); });
} }
(void)({ const Value t65496 = P15_34934; ({ const Value t65497[] = {listed({listed({listed({Value((a2_34955 - 0.8)), Value(4.4)}), listed({Value((a2_34955 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34955 - 0.8)), Value(3.4)}), listed({Value((a2_34955 + 0.8)), Value(4.4)})})}), ({ const Value t65498[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34935, undefined, t65498, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34934, NM(302), SITE(40272))))))}; invoke(t65496, NM(210), SITE(40273), t65497, uint32_t(3)); }); });
(void)({ const Value t65499 = P15_34934; ({ const Value t65500[] = {Value((a2_34955 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65501[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34935, undefined, t65501, uint32_t(1)); })}; invoke(t65499, NM(488), SITE(40274), t65500, uint32_t(5)); }); });
for (Walk t65502(listed({Value((-0.5)), Value(0.5)})); t65502.next();) { Value u_34963 = t65502.now();
{
Value hot3_34964 = ({ const Value t65504 = on14_34943; !truthy(t65504) ? t65504 : Value(({ double t65503 = double(i32(std::floor((num(get(K2_34931, NM(507), SITE(40275))) * 1.7))) & i32(1.0)); (t65503 == (less(u_34963, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65505 = P15_34934; ({ const Value t65506[] = {add(Value(a2_34955), u_34963), Value(2.75), Value(0.18), (truthy(hot3_34964) ? ({ const Value t65507 = K2_34931; ({ const Value t65508[] = {G.RED17_3910}; invoke(t65507, NM(479), SITE(40276), t65508, uint32_t(1)); }); }) : ({ const Value t65509[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34935, undefined, t65509, uint32_t(1)); })), Value(false)}; invoke(t65505, NM(349), SITE(40277), t65506, uint32_t(5)); }); });
if (truthy(hot3_34964)) {
(void)({ const Value t65510[] = {K2_34931, ({ const Value t65511 = P15_34934; ({ const Value t65512[] = {add(Value(a2_34955), u_34963)}; invoke(t65511, NM(481), SITE(40278), t65512, uint32_t(1)); }); }), ({ const Value t65513 = P15_34934; ({ const Value t65514[] = {Value(2.75)}; invoke(t65513, NM(485), SITE(40279), t65514, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34934, NM(302), SITE(40280))))), G.RED17_3910, Value(0.5)}; call(G.glow3_3197, undefined, t65510, uint32_t(6)); });
}
}
}
double an2_34956 = ((1.0 - low9_34947) * 1.45); double L__34957 = 4.8; double px3_34958 = (a2_34955 - (num(d_34954) * 0.1)); double ex_34959 = (px3_34958 - ((num(d_34954) * L__34957) * std::cos(an2_34956))); double ey_34960 = (1.0 + (L__34957 * std::sin(an2_34956)));
(void)({ const Value t65515 = P15_34934; ({ const Value t65516[] = {listed({listed({listed({Value(px3_34958), Value(1.0)}), listed({Value(ex_34959), Value(ey_34960)})})}), ({ const Value t65517[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34935, undefined, t65517, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34934, NM(302), SITE(40281))))))}; invoke(t65515, NM(210), SITE(40282), t65516, uint32_t(3)); }); });
Value l_34961 = Value(array());
{ double e_34965 = 0.0;
for (; (e_34965 < 5.0); (e_34965 = (e_34965 + 1.0))) {
(void)({ const Value t65519 = l_34961; ({ const Value t65520[] = {listed({listed({({ const Value t65521[] = {Value(px3_34958), Value(ex_34959), Value(((e_34965 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65521, uint32_t(3)); }), ({ const Value t65522[] = {Value(1.0), Value(ey_34960), Value(((e_34965 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65522, uint32_t(3)); })}), listed({({ const Value t65523[] = {Value(px3_34958), Value(ex_34959), Value(((e_34965 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65523, uint32_t(3)); }), ({ const Value t65524[] = {Value(1.0), Value(ey_34960), Value(((e_34965 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65524, uint32_t(3)); })})})}; invoke(t65519, NM(2), SITE(40283), t65520, uint32_t(1)); }); });
} }
(void)({ const Value t65525 = P15_34934; ({ const Value t65526[] = {l_34961, ({ const Value t65527[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34935, undefined, t65527, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34934, NM(302), SITE(40284))))))}; invoke(t65525, NM(210), SITE(40285), t65526, uint32_t(3)); }); });
}
}
(void)({ const Value t65528 = P15_34934; ({ const Value t65529[] = {TX(2533), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65528, NM(39), SITE(40286), t65529, uint32_t(5)); }); });
if (truthy(({ const Value t65532 = on14_34943; !truthy(t65532) ? t65532 : Value(less(({ const Value t65530 = T6_34933; ({ const Value t65531[] = {Value(6.0)}; invoke(t65530, NM(61), SITE(40287), t65531, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65533[] = {K2_34931, add(get(i_34932, NM(103), SITE(40288)), Value(3.0)), Value((num(get(i_34932, NM(522), SITE(40289))) - 1.0)), Value(2.0), s2_34938, Value(3.0)}; call(G.crowd3_4036, undefined, t65533, uint32_t(6)); });
(void)G.goes_4038;
}
}
return undefined;
}
Value w3988(const Call& c) { (void)c;  return Value(f3988(c[0], c[1], c[2])); }
// banks 129536
Value f4076(Value sc_35688, Value L5_35689, Value out10_35690, double S03_35691, Value len3_35692, Value free4_35693) { Globals& G = *now_; 
if (!truthy(({ Value t67105 = G.PLOTS_4185; element(t67105, get(get(get(sc_35688, NM(4), SITE(41161)), NM(104), SITE(41162)), NM(80), SITE(41163))); }))) {
return undefined;
}
Value col_35694 = ({ const Value t67106 = sc_35688; ({ const Value t67107[] = {f1170(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t67106, NM(512), SITE(41164), t67107, uint32_t(1)); }); }); Value low9_35695 = f1170(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t67108(listed({Value((-1.0)), Value(1.0)})); t67108.next();) { Value side8_35696 = t67108.now();
{

{ double n3_35708 = 8.0;
for (; (n3_35708 <= 11.0); (n3_35708 = (n3_35708 + 1.0))) {
{
Value z0_35709 = ({ const Value t67112 = ({ Value t67110 = G.Z4_4182; element(t67110, (n3_35708 + 1.0)); }); !t67112.none() ? t67112 : Value(Jmax(40.5, num(add(({ const Value t67111[] = {get(sc_35688, NM(4), SITE(41165)), Value((S03_35691 + (num(len3_35692) / 2.0))), side8_35696}; call(G.tarAt_1495, undefined, t67111, uint32_t(3)); }), Value(4.5))))); }); Value z1_35710 = ({ Value t67113 = G.Z4_4182; element(t67113, n3_35708); }); bool front7_35711 = (n3_35708 == 11.0);
if (((num(z1_35710) - num(z0_35709)) < 4.0)) {
continue;
}
Value last4_35712 = null;
{ double X_35713 = (S03_35691 + 5.0);
for (; ({ double t67115 = X_35713; less(Value(t67115), add(Value(S03_35691), len3_35692), 0); }); (void)(X_35713 = (X_35713 + 10.0))) {
{
Value r4_35714 = ({ double t67116 = X_35713; f4048(sc_35688, Value(t67116), Value(n3_35708), side8_35696); });
if ((!truthy(r4_35714) || !truthy(({ const Value t67117[] = {Value(X_35713), Value(4.0)}; call(free4_35693, undefined, t67117, uint32_t(2)); })))) {
{
(void)(last4_35712 = null);
continue;
}
}
{
Value a2_35715 = f4077(Value((X_35713 - 5.0)), z1_35710, sc_35688, out10_35690, side8_35696); Value b_35716 = f4077(Value((X_35713 + 5.0)), z1_35710, sc_35688, out10_35690, side8_35696);
if (truthy(({ const Value t67120 = ({ const Value t67118 = a2_35715; !truthy(t67118) ? t67118 : b_35716; }); !truthy(t67120) ? t67120 : Value((std::fabs(({ Value t67119 = get(a2_35715, NM(140), SITE(41166)); (num(t67119) - num(get(b_35716, NM(140), SITE(41167)))); })) < 3.0)); }))) {
{
(void)({ const Value t67121 = L5_35689; ({ const Value t67122[] = {({ const Value t67123 = a2_35715; ({ const Value t67124[] = {Value((num(get(a2_35715, NM(140), SITE(41168))) - 0.1)), Value((-0.5))}; invoke(t67123, NM(472), SITE(41169), t67124, uint32_t(2)); }); }), ({ const Value t67125 = b_35716; ({ const Value t67126[] = {Value((num(get(b_35716, NM(140), SITE(41170))) - 0.1)), Value((-0.5))}; invoke(t67125, NM(472), SITE(41171), t67126, uint32_t(2)); }); }), ({ const Value t67127 = b_35716; ({ const Value t67128[] = {add(get(b_35716, NM(140), SITE(41172)), Value(0.34)), Value(0.0)}; invoke(t67127, NM(472), SITE(41173), t67128, uint32_t(2)); }); }), ({ const Value t67129 = a2_35715; ({ const Value t67130[] = {add(get(a2_35715, NM(140), SITE(41174)), Value(0.34)), Value(0.0)}; invoke(t67129, NM(472), SITE(41175), t67130, uint32_t(2)); }); }), col_35694, Value(0.0)}; invoke(t67121, NM(767), SITE(41176), t67122, uint32_t(6)); }); });
(void)({ const Value t67131 = L5_35689; ({ const Value t67132[] = {({ const Value t67133 = a2_35715; ({ const Value t67134[] = {add(get(a2_35715, NM(140), SITE(41177)), Value(0.34)), Value(0.0)}; invoke(t67133, NM(472), SITE(41178), t67134, uint32_t(2)); }); }), ({ const Value t67135 = b_35716; ({ const Value t67136[] = {add(get(b_35716, NM(140), SITE(41179)), Value(0.34)), Value(0.0)}; invoke(t67135, NM(472), SITE(41180), t67136, uint32_t(2)); }); }), ({ const Value t67137 = b_35716; ({ const Value t67138[] = {Value((num(get(b_35716, NM(140), SITE(41181))) - 0.1)), Value(0.5)}; invoke(t67137, NM(472), SITE(41182), t67138, uint32_t(2)); }); }), ({ const Value t67139 = a2_35715; ({ const Value t67140[] = {Value((num(get(a2_35715, NM(140), SITE(41183))) - 0.1)), Value(0.5)}; invoke(t67139, NM(472), SITE(41184), t67140, uint32_t(2)); }); }), low9_35695, Value(0.0)}; invoke(t67131, NM(767), SITE(41185), t67132, uint32_t(6)); }); });
}
}
}
if (front7_35711) {
{
Value g_35717 = get(({ const Value t67141 = sc_35688; ({ const Value t67142[] = {Value(X_35713), Value((num(z0_35709) - 2.0)), Value(0.0), side8_35696}; invoke(t67141, NM(1792), SITE(41186), t67142, uint32_t(4)); }); }), NM(186), SITE(41187)); Value col2_35718 = ({ const Value t67143 = sc_35688; ({ const Value t67144[] = {({ const Value t67145 = g_35717; ({ const Value t67146[] = {Value(function(w4079, "", 1, {}, 2))}; invoke(t67145, NM(16), SITE(41188), t67146, uint32_t(1)); }); })}; invoke(t67143, NM(512), SITE(41189), t67144, uint32_t(1)); }); }); Value low10_35719 = ({ const Value t67147 = g_35717; ({ const Value t67148[] = {Value(function(w4080, "", 1, {}, 2))}; invoke(t67147, NM(16), SITE(41190), t67148, uint32_t(1)); }); }); Value a2_35720 = f4077(Value((X_35713 - 5.0)), z0_35709, sc_35688, out10_35690, side8_35696); Value b_35721 = f4077(Value((X_35713 + 5.0)), z0_35709, sc_35688, out10_35690, side8_35696);
if (truthy(({ const Value t67151 = ({ const Value t67149 = a2_35720; !truthy(t67149) ? t67149 : b_35721; }); !truthy(t67151) ? t67151 : Value((std::fabs(({ Value t67150 = get(a2_35720, NM(140), SITE(41191)); (num(t67150) - num(get(b_35721, NM(140), SITE(41192)))); })) < 3.0)); }))) {
{
(void)({ const Value t67152 = L5_35689; ({ const Value t67153[] = {({ const Value t67154 = a2_35720; ({ const Value t67155[] = {Value((num(get(a2_35720, NM(140), SITE(41193))) - 0.1)), Value((-0.5))}; invoke(t67154, NM(472), SITE(41194), t67155, uint32_t(2)); }); }), ({ const Value t67156 = b_35721; ({ const Value t67157[] = {Value((num(get(b_35721, NM(140), SITE(41195))) - 0.1)), Value((-0.5))}; invoke(t67156, NM(472), SITE(41196), t67157, uint32_t(2)); }); }), ({ const Value t67158 = b_35721; ({ const Value t67159[] = {add(get(b_35721, NM(140), SITE(41197)), Value(0.24)), Value(0.0)}; invoke(t67158, NM(472), SITE(41198), t67159, uint32_t(2)); }); }), ({ const Value t67160 = a2_35720; ({ const Value t67161[] = {add(get(a2_35720, NM(140), SITE(41199)), Value(0.24)), Value(0.0)}; invoke(t67160, NM(472), SITE(41200), t67161, uint32_t(2)); }); }), col2_35718, Value(0.0)}; invoke(t67152, NM(767), SITE(41201), t67153, uint32_t(6)); }); });
(void)({ const Value t67162 = L5_35689; ({ const Value t67163[] = {({ const Value t67164 = a2_35720; ({ const Value t67165[] = {add(get(a2_35720, NM(140), SITE(41202)), Value(0.24)), Value(0.0)}; invoke(t67164, NM(472), SITE(41203), t67165, uint32_t(2)); }); }), ({ const Value t67166 = b_35721; ({ const Value t67167[] = {add(get(b_35721, NM(140), SITE(41204)), Value(0.24)), Value(0.0)}; invoke(t67166, NM(472), SITE(41205), t67167, uint32_t(2)); }); }), ({ const Value t67168 = b_35721; ({ const Value t67169[] = {Value((num(get(b_35721, NM(140), SITE(41206))) - 0.1)), Value(0.5)}; invoke(t67168, NM(472), SITE(41207), t67169, uint32_t(2)); }); }), ({ const Value t67170 = a2_35720; ({ const Value t67171[] = {Value((num(get(a2_35720, NM(140), SITE(41208))) - 0.1)), Value(0.5)}; invoke(t67170, NM(472), SITE(41209), t67171, uint32_t(2)); }); }), low10_35719, Value(0.0)}; invoke(t67162, NM(767), SITE(41210), t67163, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35712, null) && ({ Value t67172 = last4_35712; !equal(t67172, element(r4_35714, 2.0)); }))) {
{
Value G23_35724 = element(r4_35714, 2.0); double M7_35725 = 3.0;
{ double j_35726 = 0.0;
for (; (j_35726 < M7_35725); (j_35726 = (j_35726 + 1.0))) {
{
Value za_35727 = ({ const Value t67174[] = {z0_35709, z1_35710, Value((j_35726 / M7_35725))}; call(G.mix3_265, undefined, t67174, uint32_t(3)); }); Value zb_35728 = ({ const Value t67175[] = {z0_35709, z1_35710, Value(((j_35726 + 1.0) / M7_35725))}; call(G.mix3_265, undefined, t67175, uint32_t(3)); }); Value a2_35729 = f4077(Value((num(G23_35724) - 0.5)), za_35727, sc_35688, out10_35690, side8_35696); Value a22_35730 = f4077(add(G23_35724, Value(0.5)), za_35727, sc_35688, out10_35690, side8_35696); Value b_35731 = f4077(Value((num(G23_35724) - 0.5)), zb_35728, sc_35688, out10_35690, side8_35696); Value b2_35732 = f4077(add(G23_35724, Value(0.5)), zb_35728, sc_35688, out10_35690, side8_35696);
if (((((!truthy(a2_35729) || !truthy(b_35731)) || !truthy(a22_35730)) || !truthy(b2_35732)) || (std::fabs(({ Value t67176 = get(a2_35729, NM(140), SITE(41211)); (num(t67176) - num(get(b_35731, NM(140), SITE(41212)))); })) > 4.0))) {
continue;
}
(void)({ const Value t67177 = L5_35689; ({ const Value t67178[] = {({ const Value t67179 = a2_35729; ({ const Value t67180[] = {add(get(a2_35729, NM(140), SITE(41213)), Value(0.3)), Value(0.0)}; invoke(t67179, NM(472), SITE(41214), t67180, uint32_t(2)); }); }), ({ const Value t67181 = a22_35730; ({ const Value t67182[] = {add(get(a2_35729, NM(140), SITE(41215)), Value(0.3)), Value(0.0)}; invoke(t67181, NM(472), SITE(41216), t67182, uint32_t(2)); }); }), ({ const Value t67183 = b2_35732; ({ const Value t67184[] = {add(get(b_35731, NM(140), SITE(41217)), Value(0.3)), Value(0.0)}; invoke(t67183, NM(472), SITE(41218), t67184, uint32_t(2)); }); }), ({ const Value t67185 = b_35731; ({ const Value t67186[] = {add(get(b_35731, NM(140), SITE(41219)), Value(0.3)), Value(0.0)}; invoke(t67185, NM(472), SITE(41220), t67186, uint32_t(2)); }); }), col_35694, Value(0.0)}; invoke(t67177, NM(767), SITE(41221), t67178, uint32_t(6)); }); });
Value u_35733 = f4077(Value((num(G23_35724) - 0.5)), za_35727, sc_35688, out10_35690, side8_35696); Value v_35734 = f4077(Value((num(G23_35724) - 0.5)), zb_35728, sc_35688, out10_35690, side8_35696);
(void)({ const Value t67187 = L5_35689; ({ const Value t67188[] = {({ const Value t67189 = u_35733; ({ const Value t67190[] = {Value((num(get(a2_35729, NM(140), SITE(41222))) - 0.1)), Value(0.0)}; invoke(t67189, NM(472), SITE(41223), t67190, uint32_t(2)); }); }), ({ const Value t67191 = u_35733; ({ const Value t67192[] = {add(get(a2_35729, NM(140), SITE(41224)), Value(0.3)), Value(0.0)}; invoke(t67191, NM(472), SITE(41225), t67192, uint32_t(2)); }); }), ({ const Value t67193 = v_35734; ({ const Value t67194[] = {add(get(b_35731, NM(140), SITE(41226)), Value(0.3)), Value(0.0)}; invoke(t67193, NM(472), SITE(41227), t67194, uint32_t(2)); }); }), ({ const Value t67195 = v_35734; ({ const Value t67196[] = {Value((num(get(b_35731, NM(140), SITE(41228))) - 0.1)), Value(0.0)}; invoke(t67195, NM(472), SITE(41229), t67196, uint32_t(2)); }); }), low9_35695, Value(0.0)}; invoke(t67187, NM(767), SITE(41230), t67188, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35712 = element(r4_35714, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// pick7 129602
Value f4082(Value l_35747, Value u_35748) { 
return element(l_35747, double(i32((num(u_35748) * num(lengthOf(l_35747, SITE(41260))))) | i32(0.0)));
}
// function 129708
Value w4093(const Call& c) { (void)c;   const Value fine2_35842 = c.fn->held_()[0];  Value x_35848 = c[0]; Value i_35849 = c[1]; 
return ({ const Value t67354 = fine2_35842; truthy(t67354) ? t67354 : Value((Jmod(num(i_35849), 2.0) == 0.0)); });
}
// tone3 130155
Value f4168(Value e_36311, Value k_36312, Value sc_36257) { Globals& G = *now_; 
return ({ const Value t68206[] = {({ const Value t68207 = sc_36257; ({ const Value t68208[] = {get(k_36312, NM(186), SITE(41978))}; invoke(t68207, NM(512), SITE(41979), t68208, uint32_t(1)); }); }), get(get(e_36311, NM(1204), SITE(41980)), NM(259), SITE(41981))}; call(G.dim6_4213, undefined, t68206, uint32_t(2)); });
}
// function 130518
Value w4238(const Call& c) { (void)c;   const double X_36777 = num(c.fn->held_()[0]);  Value q2_36794 = c[0]; 
return Value(((X_36777 > (num(get(q2_36794, NM(103), SITE(42551))) - 14.0)) && less(Value(X_36777), add(get(q2_36794, NM(101), SITE(42552)), Value(14.0)), 0)));
}
// age2 132289
double f4397(double s2_38022, Value t_37973, Value K2_37977) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71361[] = {Value(double(i32(num(get(t_37973, NM(103), SITE(43988)))) | i32(0.0))), Value(1242.0), Value(f4396(s2_38022, t_37973, K2_37977))}; call(G.hash_268, undefined, t71361, uint32_t(3)); }))));
}
// half0 132335
double f4404(Value p_38076) { 
return ((num(({ Value t71383 = get(p_38076, NM(768), SITE(44002)); add(t71383, get(p_38076, NM(774), SITE(44003))); })) / 2.0) + 1.0);
}
// function 132505
Value w4420(const Call& c) { (void)c;     Value v_38244 = c[0]; 
return Value((num(v_38244) / 255.0));
}
// along4 134828
Value f4457(Value o_38549, double f3_38550, double w_38551, Value out10_38527, Value a2_38524, Value b_38525) { if (missing(f3_38550)) f3_38550 = 0.66; if (missing(w_38551)) w_38551 = 0.05; 
return ({ const Value t71842 = out10_38527; ({ const Value t71843[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38524) / 50.0)) * 50.0)), o_38549}), listed({Value((std::ceil((num(b_38525) / 50.0)) * 50.0)), o_38549})}), Value(w_38551), listed({Value(f3_38550), Value(f3_38550), Value(f3_38550)})})}; invoke(t71842, NM(2), SITE(44220), t71843, uint32_t(1)); }); });
}
// function 134847
Value w4459(const Call& c) { (void)c;   const Value q2_38530 = c.fn->held_()[0]; const Value L5_38528 = c.fn->held_()[1]; const Value out10_38527 = c.fn->held_()[2]; const Value R6_38529 = c.fn->held_()[3];  Value i_38561 = c[0]; Value X_38562 = c[1]; Value h4_38563 = c[2]; 
if (({ Value t71872 = ({ const Value t71871[] = {Value(0.0)}; call(h4_38563, undefined, t71871, uint32_t(1)); }); less(t71872, Value((equal(q2_38530, TX(53)) ? 0.75 : 0.2)), 0); })) {
{
Value o_38564 = ({ Value t71874 = add(L5_38528, Value(1.0)); add(t71874, Value((7.0 * num(({ const Value t71873[] = {Value(1.0)}; call(h4_38563, undefined, t71873, uint32_t(1)); }))))); }); Value l_38565 = Value(array());
{ double k_38566 = 0.0;
for (; (k_38566 < 4.0); (k_38566 = (k_38566 + 1.0))) {
(void)({ const Value t71876 = l_38565; ({ const Value t71877[] = {listed({add(X_38562, Value(({ double t71879 = k_38566; (t71879 * (1.0 + (2.0 * num(({ const Value t71878[] = {Value(2.0)}; call(h4_38563, undefined, t71878, uint32_t(1)); }))))); }))), add(o_38564, Value(((num(({ const Value t71880[] = {Value(3.0), Value(k_38566)}; call(h4_38563, undefined, t71880, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t71876, NM(2), SITE(44224), t71877, uint32_t(1)); }); });
} }
(void)({ const Value t71881 = out10_38527; ({ const Value t71882[] = {made(SHAPE(684), {l_38565, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t71881, NM(2), SITE(44225), t71882, uint32_t(1)); }); });
}
}
if (({ Value t71884 = ({ const Value t71883[] = {Value(4.0)}; call(h4_38563, undefined, t71883, uint32_t(1)); }); less(t71884, Value((equal(q2_38530, TX(53)) ? 0.22 : 0.3)), 0); })) {
{
double w_38567 = (1.1 + (1.5 * num(({ const Value t71885[] = {Value(7.0)}; call(h4_38563, undefined, t71885, uint32_t(1)); })))); double k_38568 = (3.5 + (6.0 * num(({ const Value t71886[] = {Value(8.0)}; call(h4_38563, undefined, t71886, uint32_t(1)); })))); bool far8_38569 = less(({ const Value t71887[] = {Value(5.0)}; call(h4_38563, undefined, t71887, uint32_t(1)); }), Value(0.5), 0); Value o_38570 = ({ Value t71890 = (far8_38569 ? add(L5_38528, Value(0.45)) : Value((-1.45))); add(t71890, Value(({ double t71889 = ((num((far8_38569 ? Value(((-2.25) - num(L5_38528))) : add(R6_38529, Value(1.0)))) - 0.45) - w_38567); (t71889 * num(({ const Value t71888[] = {Value(9.0)}; call(h4_38563, undefined, t71888, uint32_t(1)); }))); }))); }); double v_38571 = (less(({ const Value t71891[] = {Value(6.0)}; call(h4_38563, undefined, t71891, uint32_t(1)); }), Value(0.6), 0) ? 0.84 : 1.09); Value p_38573 = listed({listed({add(X_38562, Value(f4460(0.0, h4_38563))), add(o_38570, Value(f4460(1.0, h4_38563)))}), listed({add(X_38562, Value((k_38568 * 0.46))), add(o_38570, Value((f4460(2.0, h4_38563) * 0.6)))}), listed({({ Value t71892 = add(X_38562, Value(k_38568)); add(t71892, Value(f4460(3.0, h4_38563))); }), add(o_38570, Value(f4460(4.0, h4_38563)))}), listed({({ Value t71893 = add(add(X_38562, Value(k_38568)), Value(0.3)); add(t71893, Value(f4460(5.0, h4_38563))); }), ({ Value t71894 = add(o_38570, Value(w_38567)); add(t71894, Value(f4460(6.0, h4_38563))); })}), listed({add(X_38562, Value((k_38568 * 0.6))), ({ Value t71895 = add(o_38570, Value(w_38567)); add(t71895, Value((f4460(7.0, h4_38563) * 0.6))); })}), listed({({ Value t71896 = add(X_38562, Value(0.25)); add(t71896, Value(f4460(8.0, h4_38563))); }), ({ Value t71897 = add(o_38570, Value(w_38567)); add(t71897, Value(f4460(9.0, h4_38563))); })})});
(void)({ const Value t71898 = out10_38527; ({ const Value t71899[] = {made(SHAPE(683), {p_38573, listed({Value(v_38571), Value(v_38571), Value(v_38571)})}), made(SHAPE(684), {({ Arr* t71900 = array(2); spread(t71900, p_38573); t71900->push(element(p_38573, 0.0)); Value{t71900}; }), Value(0.05), listed({Value(0.66), Value(0.66), Value(0.67)})})}; invoke(t71898, NM(2), SITE(44226), t71899, uint32_t(2)); }); });
}
}
return undefined;
}
// at19 138586
Value f4748(Value x_40460, Value b_40461, Value off3_40440, Value sg_40444, Value cols3_40446, Value sc_40436, Value M7_40445, Value out10_40438) { Globals& G = *now_; 
Value p_40462 = f4747(x_40460, cols3_40446, sc_40436, M7_40445, sg_40444, out10_40438); Value o_40463 = ({ const Value t74946[] = {p_40462, ({ Value t74948 = ({ const Value t74947[] = {p_40462}; call(off3_40440, undefined, t74947, uint32_t(1)); }); add(t74948, Value((num(sg_40444) * num(b_40461)))); })}; call(G.lay3_4169, undefined, t74946, uint32_t(2)); });
return listed({({ Value t74949 = get(p_40462, NM(7), SITE(46508)); add(t74949, element(o_40463, 0.0)); }), ({ Value t74950 = get(p_40462, NM(522), SITE(46509)); add(t74950, element(o_40463, 1.0)); })});
}
Value w4748(const Call& c) { (void)c; const Value off3_40440 = c.fn->held_()[0]; const Value sg_40444 = c.fn->held_()[1]; const Value cols3_40446 = c.fn->held_()[2]; const Value sc_40436 = c.fn->held_()[3]; const Value M7_40445 = c.fn->held_()[4]; const Value out10_40438 = c.fn->held_()[5]; return Value(f4748(c[0], c[1], off3_40440, sg_40444, cols3_40446, sc_40436, M7_40445, out10_40438)); }
// up6 138619
Value f4752(Value s2_40479, Value lots_40450, Value drawn2_40442, Value ground8_40441, Value off3_40440, Value sg_40444, Value M7_40445, Value cols3_40446, Value sc_40436, Value out10_40438) { 
Value u_40480 = s2_40479;
while (truthy(get(u_40480, NM(176), SITE(46525)))) {
(void)(u_40480 = get(u_40480, NM(176), SITE(46526)));
}
return f4750(Value((num(({ Value t74971 = get(u_40480, NM(321), SITE(46527)); add(t74971, get(u_40480, NM(322), SITE(46528))); })) / 2.0)), lots_40450, drawn2_40442, ground8_40441, off3_40440, sg_40444, M7_40445, cols3_40446, sc_40436, out10_40438);
}
// Y 139517
double f4811(Value y_40862, Value d_40863, Value V5_40842) { 
return ({ double t75745 = ({ Value t75743 = get(V5_40842, NM(8), SITE(47153)); (num(t75743) - ({ Value t75742 = get(V5_40842, NM(893), SITE(47154)); (num(t75742) * (1.0 - f4810(d_40863))); })); }); (t75745 - ({ double t75744 = (num(y_40862) * num(get(V5_40842, NM(302), SITE(47155)))); (t75744 * f4810(d_40863)); })); });
}
// horizon 140842
Value f4960(Value sc_41850, Value w_41851, Value s2_41852) { Globals& G = *now_; 
Value id_41853 = get(get(w_41851, NM(104), SITE(48180)), NM(80), SITE(48181)); Value rows6_41854 = element(G.ROWS10_4681, id_41853); Value marks5_41855 = element(G.MARKS3_4683, id_41853); Value out10_41856 = Value(array());
if (truthy(({ const Value t77435 = get(w_41851, NM(457), SITE(48182)); truthy(t77435) ? t77435 : Value((!truthy(rows6_41854) && !truthy(marks5_41855))); }))) {
return out10_41856;
}
{ Value X_41857 = Value((num(s2_41852) - 1500.0)); double n3_41858 = 0.0;
for (; (({ Value t77437 = X_41857; less(t77437, add(s2_41852, Value(14000.0)), 0); }) && (n3_41858 < 40.0)); (n3_41858 = (n3_41858 + 1.0))) {
{
Value c2_41859 = ({ const Value t77438 = w_41851; ({ const Value t77439[] = {X_41857}; invoke(t77438, NM(455), SITE(48183), t77439, uint32_t(1)); }); });
(void)(X_41857 = add(get(c2_41859, NM(101), SITE(48184)), Value(0.5)));
Value l_41860 = ({ const Value t77441 = c2_41859; Value t77440 = get(t77441, NM(1941), SITE(48185)); if (!truthy(t77440)) { t77440 = ({ Arr* t77442 = array(2); spread(t77442, ({ const Value t77448 = ({ const Value t77447 = ({ Value t77444; t77444 = ({ const Value t77445 = marks5_41855; if (t77445.none()) goto L77443; ({ const Value t77446[] = {c2_41859}; call(t77445, undefined, t77446, uint32_t(1)); }); }); L77443: t77444; }); truthy(t77447) ? t77447 : Value(array()); }); ({ const Value t77449[] = {Value(function(w4961, "", 1, {}, 2))}; invoke(t77448, NM(16), SITE(48187), t77449, uint32_t(1)); }); })); spread(t77442, ({ const Value t77455 = ({ const Value t77454 = ({ Value t77451; t77451 = ({ const Value t77452 = rows6_41854; if (t77452.none()) goto L77450; ({ const Value t77453[] = {get(c2_41859, NM(329), SITE(48188))}; call(t77452, undefined, t77453, uint32_t(1)); }); }); L77450: t77451; }); truthy(t77454) ? t77454 : Value(array()); }); ({ const Value t77456[] = {Value(function(w4962, "", 1, {c2_41859, id_41853}, 2))}; invoke(t77455, NM(206), SITE(48189), t77456, uint32_t(1)); }); })); Value{t77442}; }); set(t77441, NM(1941), t77440, SITE(48186)); } t77440; });
for (Walk t77457(l_41860); t77457.next();) { Value g_41875 = t77457.now();
{
(void)({ const bool t77458 = true; set(g_41875, NM(57), Value(t77458), SITE(48190)); t77458; });
(void)({ const Value t77459 = TX(2689); set(g_41875, NM(603), t77459, SITE(48191)); t77459; });
(void)({ const Value t77461 = ({ Value t77460 = add(add(TX(2689), get(g_41875, NM(522), SITE(48192))), TX(115)); add(t77460, Value(Jround(num(get(g_41875, NM(103), SITE(48193)))))); }); set(g_41875, NM(221), t77461, SITE(48194)); t77461; });
if ((({ Value t77463 = ({ Value t77462 = get(g_41875, NM(103), SITE(48195)); add(t77462, Value((num(element(get(g_41875, NM(111), SITE(48196)), 0.0)) / 2.0))); }); less(t77463, Value((num(s2_41852) - 60.0)), 1); }) && ({ double t77464 = (num(get(g_41875, NM(103), SITE(48197))) - num(s2_41852)); (t77464 < ((num(get(g_41875, NM(522), SITE(48198))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77465 = out10_41856; ({ const Value t77466[] = {g_41875}; invoke(t77465, NM(2), SITE(48199), t77466, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41856;
}
// sx 144147
Value f5024(Value z_42221, Value A3_42189) { 
return ({ Value t78017 = get(A3_42189, NM(7), SITE(48477)); add(t78017, Value((num(z_42221) * num(get(A3_42189, NM(152), SITE(48478)))))); });
}
// P15 145013
Value f5197(double t_43127, double x_43128, Value sx_43119, Value r4_43117, Value a2_43102) { 
return listed({Value((num(sx_43119) * x_43128)), add(r4_43117, Value((num(r4_43117) * std::sin(t_43127)))), ({ Value t79745 = get(a2_43102, NM(7), SITE(49478)); add(t79745, Value((num(r4_43117) * std::cos(t_43127)))); })});
}
// fork2 151111
Value f5347(Value x_44183, Value box11_44184, Value q2_44185) { Globals& G = *now_; 
Value B14_44186 = ({ Value t81158 = G.BIKES3_5008; element(t81158, get(q2_44185, NM(1146), SITE(50463))); });
if (!truthy(B14_44186)) {
return undefined;
}
const Value t81159 = q2_44185; needObject(t81159); Value f3_44187 = get(t81159, NM(116), SITE(50464)); Value hy2_44188 = get(t81159, NM(863), SITE(50465)); Value cx_44189 = ({ Value t81160 = get(box11_44184, NM(7), SITE(50466)); add(t81160, Value((num(get(box11_44184, NM(4), SITE(50467))) / 2.0))); }); double turn8_44190 = (num(({ const Value t81161[] = {({ const Value t81162 = get(q2_44185, NM(610), SITE(50468)); truthy(t81162) ? t81162 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp18_5007, undefined, t81161, uint32_t(3)); })) * 0.12); Value P15_44191 = Value(function(w5348, "P15", 3, {B14_44186, Value(turn8_44190), cx_44189, f3_44187, box11_44184, hy2_44188}, 2));


(void)({ const Value t81163 = x_44183; invoke(t81163, NM(35), SITE(50469), nullptr, uint32_t(0)); });
(void)({ const Value t81165 = ({ const Value t81164 = get(q2_44185, NM(375), SITE(50470)); !t81164.none() ? t81164 : Value(1.0); }); set(x_44183, NM(30), t81165, SITE(50471)); t81165; });
(void)({ const Value t81166 = x_44183; invoke(t81166, NM(119), SITE(50472), nullptr, uint32_t(0)); });
(void)({ const Value t81167 = x_44183; ({ const Value t81168[] = {get(box11_44184, NM(7), SITE(50473)), get(box11_44184, NM(8), SITE(50474)), get(box11_44184, NM(4), SITE(50475)), get(box11_44184, NM(140), SITE(50476))}; invoke(t81167, NM(120), SITE(50477), t81168, uint32_t(4)); }); });
(void)({ const Value t81169 = x_44183; invoke(t81169, NM(121), SITE(50478), nullptr, uint32_t(0)); });
(void)({ const Value t81170 = TX(225); set(x_44183, NM(303), t81170, SITE(50479)); t81170; });
double crown3_44196 = 90.0; double best2_44197 = 1000000000.0;
{ double a2_44226 = 40.0;
for (; (a2_44226 < 110.0); (void)(a2_44226 = (a2_44226 + 2.0))) {
{
const Value t81173 = listOf(({ Value t81172 = get(B14_44186, NM(61), SITE(50480)); f5353(t81172, a2_44226, B14_44186); })); Value h4_44227 = element(t81173, 0.0); Value z_44228 = element(t81173, 1.0); double y_44229 = ((num(get(B14_44186, NM(145), SITE(50481))) - num(h4_44227)) / num(z_44228));
if ((y_44229 < best2_44197)) {
{
(void)(best2_44197 = y_44229);
(void)(crown3_44196 = a2_44226);
}
}
}
} }
(void)({ Value t81174 = get(B14_44186, NM(61), SITE(50482)); Value t81175 = get(B14_44186, NM(4), SITE(50483)); double t81176 = crown3_44196; f5354(t81174, t81175, t81176, 178.0, f5349(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44185), MISSING, MISSING, x_44183, P15_44191, B14_44186); });
(void)({ Value t81177 = get(B14_44186, NM(61), SITE(50484)); Value t81178 = get(B14_44186, NM(4), SITE(50485)); double t81179 = crown3_44196; Value t81180 = f5349(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44185); f5354(t81177, t81178, t81179, 178.0, t81180, 1.0, (num(get(B14_44186, NM(4), SITE(50486))) * 0.62), x_44183, P15_44191, B14_44186); });
(void)({ Value t81181 = get(B14_44186, NM(61), SITE(50487)); Value t81182 = get(B14_44186, NM(4), SITE(50488)); double t81183 = crown3_44196; Value t81184 = f5349(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44185); f5354(t81181, t81182, t81183, 178.0, t81184, (-1.0), (num(get(B14_44186, NM(4), SITE(50489))) * 0.62), x_44183, P15_44191, B14_44186); });
{
double gap3_44230 = (truthy(get(B14_44186, NM(1989), SITE(50490))) ? 0.062 : 0.04); Value sharp_44231 = ({ const Value t81185[] = {Value((1.25 - (std::fabs(num(get(q2_44185, NM(296), SITE(50491)))) / 7.0)))}; call(G.clamp18_5007, undefined, t81185, uint32_t(1)); }); double step5_44232 = (((gap3_44230 / num(get(B14_44186, NM(61), SITE(50492)))) * 180.0) / M_PI); double o_44233 = Jmod(((({ double t81186 = Jmod(num(get(q2_44185, NM(103), SITE(50493))), (gap3_44230 * 10000.0)); (t81186 / num(get(B14_44186, NM(61), SITE(50494)))); }) * 180.0) / M_PI), step5_44232);
if (less(sharp_44231, Value(0.02), 1)) {
{
(void)({ const Value t81188 = ({ Value t81187 = (truthy(get(B14_44186, NM(1989), SITE(50495))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5349(t81187, (0.85 * num(sharp_44231)), q2_44185); }); set(x_44183, NM(289), t81188, SITE(50496)); t81188; });
{ double a2_44234 = ((crown3_44196 + step5_44232) - Jmod((Jmod(o_44233, step5_44232) + step5_44232), step5_44232));
for (; (a2_44234 < 176.0); (void)(a2_44234 = (a2_44234 + step5_44232))) {
{
double w_44235 = (num(get(B14_44186, NM(4), SITE(50497))) * 0.9); double c2_44236 = (num(get(B14_44186, NM(4), SITE(50498))) * 0.16); const Value t81191 = listOf(({ Value t81190 = get(B14_44186, NM(61), SITE(50499)); f5353(t81190, a2_44234, B14_44186); })); Value h4_44237 = element(t81191, 0.0); Value z_44238 = element(t81191, 1.0); const Value t81193 = listOf(({ Value t81192 = get(B14_44186, NM(61), SITE(50500)); f5353(t81192, (a2_44234 - (step5_44232 * 0.8)), B14_44186); })); Value h22_44239 = element(t81193, 0.0); Value z2_44240 = element(t81193, 1.0);
(void)({ const double t81194 = Jmax(1.0, (((truthy(get(B14_44186, NM(1989), SITE(50501))) ? 0.02 : 0.008) / num(z_44238)) * num(f3_44187))); set(x_44183, NM(290), Value(t81194), SITE(50502)); t81194; });
(void)({ const Value t81195 = x_44183; invoke(t81195, NM(119), SITE(50503), nullptr, uint32_t(0)); });
for (Walk t81196(listed({Value((-1.0)), Value(1.0)})); t81196.next();) { Value e_44241 = t81196.now();
{
(void)({ const Value t81197 = x_44183; ({ Arr* t81198 = array(1); spread(t81198, ({ const Value t81199[] = {Value((num(e_44241) * w_44235)), h4_44237, z_44238}; call(P15_44191, undefined, t81199, uint32_t(3)); })); const Value t81198r = invoke(t81197, NM(326), SITE(50504), t81198->a, uint32_t(t81198->n)); keep(t81198); t81198r; }); });
(void)({ const Value t81200 = x_44183; ({ Arr* t81201 = array(1); spread(t81201, ({ const Value t81202[] = {Value((num(e_44241) * c2_44236)), h22_44239, z2_44240}; call(P15_44191, undefined, t81202, uint32_t(3)); })); const Value t81201r = invoke(t81200, NM(276), SITE(50505), t81201->a, uint32_t(t81201->n)); keep(t81201); t81201r; }); });
}
}
(void)({ const Value t81203 = x_44183; invoke(t81203, NM(291), SITE(50506), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81204 = get(B14_44186, NM(61), SITE(50507)); double t81205 = (num(get(B14_44186, NM(4), SITE(50508))) * 0.12); double t81206 = crown3_44196; f5354(t81204, Value(t81205), t81206, 178.0, f5349(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44185), MISSING, MISSING, x_44183, P15_44191, B14_44186); });
}
if (truthy(get(q2_44185, NM(64), SITE(50509)))) {
{
Value w_44242 = (truthy(get(B14_44186, NM(681), SITE(50512))) ? element(get(B14_44186, NM(681), SITE(50510)), 2.0) : get(B14_44186, NM(4), SITE(50511))); const Value t81207 = listOf(f5353(get(B14_44186, NM(61), SITE(50513)), 176.0, B14_44186)); Value h4_44243 = element(t81207, 0.0); Value z_44244 = element(t81207, 1.0); Value l_44245 = ({ const Value t81208[] = {Value((-num(w_44242))), h4_44243, z_44244}; call(P15_44191, undefined, t81208, uint32_t(3)); }); Value r4_44246 = ({ const Value t81209[] = {w_44242, h4_44243, z_44244}; call(P15_44191, undefined, t81209, uint32_t(3)); }); Value y12_44247 = ({ Value t81210 = get(box11_44184, NM(8), SITE(50514)); add(t81210, get(box11_44184, NM(140), SITE(50515))); }); double y02_44248 = (({ Value t81211 = element(l_44245, 1.0); Jmin(num(t81211), num(element(r4_44246, 1.0))); }) - 14.0); double m3_44249 = (({ Value t81212 = element(r4_44246, 0.0); (num(t81212) - num(element(l_44245, 0.0))); }) * 0.22); Value g_44250 = ({ const Value t81213 = x_44183; ({ const Value t81214[] = {Value(0.0), Value(y02_44248), Value(0.0), Value((y02_44248 + 120.0))}; invoke(t81213, NM(301), SITE(50516), t81214, uint32_t(4)); }); });
(void)({ const Value t81215 = g_44250; ({ const Value t81216[] = {Value(0.0), f5349(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44185)}; invoke(t81215, NM(45), SITE(50517), t81216, uint32_t(2)); }); });
(void)({ const Value t81217 = g_44250; ({ const Value t81218[] = {Value(1.0), f5349(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44185)}; invoke(t81217, NM(45), SITE(50518), t81218, uint32_t(2)); }); });
(void)({ const Value t81219 = x_44183; invoke(t81219, NM(119), SITE(50519), nullptr, uint32_t(0)); });
(void)({ const Value t81220 = x_44183; ({ const Value t81221[] = {element(l_44245, 0.0), Value(y02_44248)}; invoke(t81220, NM(326), SITE(50520), t81221, uint32_t(2)); }); });
(void)({ const Value t81222 = x_44183; ({ const Value t81223[] = {element(r4_44246, 0.0), Value(y02_44248)}; invoke(t81222, NM(276), SITE(50521), t81223, uint32_t(2)); }); });
(void)({ const Value t81224 = x_44183; ({ const Value t81225[] = {add(element(r4_44246, 0.0), Value(m3_44249)), y12_44247}; invoke(t81224, NM(276), SITE(50522), t81225, uint32_t(2)); }); });
(void)({ const Value t81226 = x_44183; ({ const Value t81227[] = {Value((num(element(l_44245, 0.0)) - m3_44249)), y12_44247}; invoke(t81226, NM(276), SITE(50523), t81227, uint32_t(2)); }); });
(void)({ const Value t81228 = x_44183; invoke(t81228, NM(277), SITE(50524), nullptr, uint32_t(0)); });
(void)({ const Value t81229 = g_44250; set(x_44183, NM(27), t81229, SITE(50525)); t81229; });
(void)({ const Value t81230 = x_44183; invoke(t81230, NM(204), SITE(50526), nullptr, uint32_t(0)); });
}
}
Value body3_44198 = get(q2_44185, NM(6), SITE(50527));
if (truthy(get(B14_44186, NM(1989), SITE(50528)))) {
{
Value L5_44251 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44254 = f5355((-1.0), L5_44251, P15_44191); Value ri_44255 = ({ const Value t81231 = f5355(1.0, L5_44251, P15_44191); invoke(t81231, NM(59), SITE(50529), nullptr, uint32_t(0)); }); Value n0_44256 = ({ const Value t81232[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44191, undefined, t81232, uint32_t(3)); }); Value n12_44257 = ({ const Value t81233[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44191, undefined, t81233, uint32_t(3)); });
(void)({ const Value t81234 = x_44183; invoke(t81234, NM(119), SITE(50530), nullptr, uint32_t(0)); });
(void)({ const Value t81235 = x_44183; ({ Arr* t81236 = array(1); spread(t81236, element(le_44254, 0.0)); const Value t81236r = invoke(t81235, NM(326), SITE(50531), t81236->a, uint32_t(t81236->n)); keep(t81236); t81236r; }); });
(void)f5357(le_44254, x_44183);
(void)({ const Value t81237 = x_44183; ({ Arr* t81238 = array(3); spread(t81238, n0_44256); spread(t81238, n12_44257); spread(t81238, element(ri_44255, 0.0)); const Value t81238r = invoke(t81237, NM(338), SITE(50532), t81238->a, uint32_t(t81238->n)); keep(t81238); t81238r; }); });
(void)f5357(ri_44255, x_44183);
(void)({ const Value t81239 = x_44183; invoke(t81239, NM(277), SITE(50533), nullptr, uint32_t(0)); });
Value y02_44258 = element(({ const Value t81240[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44191, undefined, t81240, uint32_t(3)); }), 1.0); Value y12_44259 = element(({ const Value t81241[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44191, undefined, t81241, uint32_t(3)); }), 1.0); Value g_44260 = ({ const Value t81242 = x_44183; ({ const Value t81243[] = {Value(0.0), y02_44258, Value(0.0), y12_44259}; invoke(t81242, NM(301), SITE(50534), t81243, uint32_t(4)); }); });
(void)({ const Value t81244 = g_44260; ({ const Value t81245[] = {Value(0.0), f5349(f5351(body3_44198, Value(1.06)), MISSING, q2_44185)}; invoke(t81244, NM(45), SITE(50535), t81245, uint32_t(2)); }); });
(void)({ const Value t81246 = g_44260; ({ const Value t81247[] = {Value(0.5), f5349(f5351(body3_44198, Value(0.92)), MISSING, q2_44185)}; invoke(t81246, NM(45), SITE(50536), t81247, uint32_t(2)); }); });
(void)({ const Value t81248 = g_44260; ({ const Value t81249[] = {Value(1.0), f5349(f5351(body3_44198, Value(0.7)), MISSING, q2_44185)}; invoke(t81248, NM(45), SITE(50537), t81249, uint32_t(2)); }); });
(void)({ const Value t81250 = g_44260; set(x_44183, NM(27), t81250, SITE(50538)); t81250; });
(void)({ const Value t81251 = x_44183; invoke(t81251, NM(204), SITE(50539), nullptr, uint32_t(0)); });
(void)({ const Value t81252 = f5349(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44185); set(x_44183, NM(289), t81252, SITE(50540)); t81252; });
(void)({ const double t81253 = 1.2; set(x_44183, NM(290), Value(t81253), SITE(50541)); t81253; });
(void)({ const Value t81254 = x_44183; invoke(t81254, NM(291), SITE(50542), nullptr, uint32_t(0)); });
(void)({ const Value t81255 = f5349(f5351(body3_44198, Value(0.55)), 0.8, q2_44185); set(x_44183, NM(289), t81255, SITE(50543)); t81255; });
(void)({ const double t81256 = 1.0; set(x_44183, NM(290), Value(t81256), SITE(50544)); t81256; });
for (Walk t81257(listed({Value((-1.0)), Value(1.0)})); t81257.next();) { Value e_44267 = t81257.now();
{
(void)({ const Value t81258 = x_44183; invoke(t81258, NM(119), SITE(50545), nullptr, uint32_t(0)); });
for (Walk t81259(L5_44251); t81259.next();) { const Value t81260 = listOf(t81259.now()); Value z_44268 = element(t81260, 0.0); Value w_44269 = element(t81260, 1.0); Value h4_44270 = element(t81260, 2.0);
(void)({ const Value t81261 = x_44183; ({ Arr* t81262 = array(1); spread(t81262, ({ const Value t81263[] = {Value(((num(e_44267) * num(w_44269)) * 0.5)), h4_44270, z_44268}; call(P15_44191, undefined, t81263, uint32_t(3)); })); const Value t81262r = invoke(t81261, NM(276), SITE(50546), t81262->a, uint32_t(t81262->n)); keep(t81262); t81262r; }); });
}
(void)({ const Value t81264 = x_44183; invoke(t81264, NM(291), SITE(50547), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81265 = listOf(get(B14_44186, NM(681), SITE(50548))); Value a1_44271 = element(t81265, 1.0); Value w_44272 = element(t81265, 2.0); Value up6_44273 = element(t81265, 3.0); Value r4_44274 = add(get(B14_44186, NM(61), SITE(50549)), up6_44273); Value base11_44275 = ({ const Value t81269 = get(B14_44186, NM(459), SITE(50550)); truthy(t81269) ? t81269 : (truthy(({ const Value t81268 = get(B14_44186, NM(498), SITE(50552)); !truthy(t81268) ? t81268 : Value(less(({ Value t81267 = ({ Value t81266 = element(body3_44198, 0.0); add(t81266, element(body3_44198, 1.0)); }); add(t81267, element(body3_44198, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44186, NM(498), SITE(50551)) : body3_44198); });
double a0_44276 = 90.0; double m3_44277 = 1000000000.0;
{ double a2_44285 = 40.0;
for (; (a2_44285 < 120.0); (void)(a2_44285 = (a2_44285 + 1.0))) {
{
const Value t81271 = listOf(f5353(r4_44274, a2_44285, B14_44186)); Value h4_44286 = element(t81271, 0.0); Value z_44287 = element(t81271, 1.0); double y_44288 = ((num(get(B14_44186, NM(145), SITE(50553))) - num(h4_44286)) / num(z_44287));
if ((y_44288 < m3_44277)) {
{
(void)(m3_44277 = y_44288);
(void)(a0_44276 = a2_44285);
}
}
}
} }
Value L5_44278 = Value(array()); Value R6_44279 = Value(array());
{ double a2_44289 = a0_44276;
for (; less(Value(a2_44289), a1_44271, 2); (void)(a2_44289 = (a2_44289 + 3.0))) {
{
const Value t81273 = listOf(f5353(r4_44274, a2_44289, B14_44186)); Value h4_44290 = element(t81273, 0.0); Value z_44291 = element(t81273, 1.0);
(void)({ const Value t81274 = L5_44278; ({ const Value t81275[] = {({ const Value t81276[] = {Value((-num(w_44272))), Value((num(h4_44290) - 0.022)), z_44291}; call(P15_44191, undefined, t81276, uint32_t(3)); })}; invoke(t81274, NM(2), SITE(50554), t81275, uint32_t(1)); }); });
(void)({ const Value t81277 = R6_44279; ({ const Value t81278[] = {({ const Value t81279[] = {w_44272, Value((num(h4_44290) - 0.022)), z_44291}; call(P15_44191, undefined, t81279, uint32_t(3)); })}; invoke(t81277, NM(2), SITE(50555), t81278, uint32_t(1)); }); });
}
} }
double wide4_44280 = (num(element(element(R6_44279, double(i32(num(lengthOf(R6_44279, SITE(50556)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44189)); Value g_44281 = ({ const Value t81280 = x_44183; ({ const Value t81281[] = {Value((num(cx_44189) - wide4_44280)), Value(0.0), add(cx_44189, Value(wide4_44280)), Value(0.0)}; invoke(t81280, NM(301), SITE(50557), t81281, uint32_t(4)); }); });
for (Walk t81282(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81282.next();) { const Value t81283 = listOf(t81282.now()); Value t_44292 = element(t81283, 0.0); Value k_44293 = element(t81283, 1.0);
(void)({ const Value t81284 = g_44281; ({ const Value t81285[] = {t_44292, f5349(f5351(base11_44275, k_44293), MISSING, q2_44185)}; invoke(t81284, NM(45), SITE(50558), t81285, uint32_t(2)); }); });
}
Value tip2_44282 = ({ Arr* t81286 = array(2); t81286->push(Value(0.0)); spread(t81286, f5353(r4_44274, a0_44276, B14_44186)); const Value t81286r = call(P15_44191, undefined, t81286->a, uint32_t(t81286->n)); keep(t81286); t81286r; }); Value e_44283 = element(R6_44279, 0.0);
(void)({ const Value t81287 = x_44183; invoke(t81287, NM(119), SITE(50559), nullptr, uint32_t(0)); });
(void)({ const Value t81288 = x_44183; ({ Arr* t81289 = array(1); spread(t81289, element(L5_44278, (num(lengthOf(L5_44278, SITE(50560))) - 1.0))); const Value t81289r = invoke(t81288, NM(326), SITE(50561), t81289->a, uint32_t(t81289->n)); keep(t81289); t81289r; }); });
{ double n3_44294 = (num(lengthOf(L5_44278, SITE(50562))) - 1.0);
for (; (n3_44294 >= 0.0); (n3_44294 = (n3_44294 - 1.0))) {
(void)({ const Value t81291 = x_44183; ({ Arr* t81292 = array(1); spread(t81292, element(L5_44278, n3_44294)); const Value t81292r = invoke(t81291, NM(276), SITE(50563), t81292->a, uint32_t(t81292->n)); keep(t81292); t81292r; }); });
} }
(void)({ const Value t81293 = x_44183; ({ Arr* t81294 = array(5); t81294->push(({ Value t81296 = element(element(L5_44278, 0.0), 0.0); add(t81296, Value((({ Value t81295 = element(tip2_44282, 0.0); (num(t81295) - num(element(element(L5_44278, 0.0), 0.0))); }) * 0.1))); })); t81294->push(({ Value t81298 = element(tip2_44282, 1.0); add(t81298, Value((({ Value t81297 = element(e_44283, 1.0); (num(t81297) - num(element(tip2_44282, 1.0))); }) * 0.25))); })); t81294->push(Value(({ Value t81300 = element(tip2_44282, 0.0); (num(t81300) - (({ Value t81299 = element(e_44283, 0.0); (num(t81299) - num(element(tip2_44282, 0.0))); }) * 0.55)); }))); t81294->push(element(tip2_44282, 1.0)); spread(t81294, tip2_44282); const Value t81294r = invoke(t81293, NM(338), SITE(50564), t81294->a, uint32_t(t81294->n)); keep(t81294); t81294r; }); });
(void)({ const Value t81301 = x_44183; ({ Arr* t81302 = array(5); t81302->push(({ Value t81304 = element(tip2_44282, 0.0); add(t81304, Value((({ Value t81303 = element(e_44283, 0.0); (num(t81303) - num(element(tip2_44282, 0.0))); }) * 0.55))); })); t81302->push(element(tip2_44282, 1.0)); t81302->push(Value(({ Value t81306 = element(e_44283, 0.0); (num(t81306) - (({ Value t81305 = element(e_44283, 0.0); (num(t81305) - num(element(tip2_44282, 0.0))); }) * 0.1)); }))); t81302->push(({ Value t81308 = element(tip2_44282, 1.0); add(t81308, Value((({ Value t81307 = element(e_44283, 1.0); (num(t81307) - num(element(tip2_44282, 1.0))); }) * 0.25))); })); spread(t81302, e_44283); const Value t81302r = invoke(t81301, NM(338), SITE(50565), t81302->a, uint32_t(t81302->n)); keep(t81302); t81302r; }); });
for (Walk t81309(R6_44279); t81309.next();) { Value q3_44295 = t81309.now();
(void)({ const Value t81310 = x_44183; ({ Arr* t81311 = array(1); spread(t81311, q3_44295); const Value t81311r = invoke(t81310, NM(276), SITE(50566), t81311->a, uint32_t(t81311->n)); keep(t81311); t81311r; }); });
}
(void)({ const Value t81312 = x_44183; invoke(t81312, NM(277), SITE(50567), nullptr, uint32_t(0)); });
(void)({ const Value t81313 = g_44281; set(x_44183, NM(27), t81313, SITE(50568)); t81313; });
(void)({ const Value t81314 = x_44183; invoke(t81314, NM(204), SITE(50569), nullptr, uint32_t(0)); });
(void)({ const Value t81315 = f5349(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44185); set(x_44183, NM(289), t81315, SITE(50570)); t81315; });
(void)({ const double t81316 = 1.2; set(x_44183, NM(290), Value(t81316), SITE(50571)); t81316; });
(void)({ const Value t81317 = x_44183; invoke(t81317, NM(291), SITE(50572), nullptr, uint32_t(0)); });
Value sh4_44284 = ({ const Value t81318 = x_44183; ({ const Value t81319[] = {Value(0.0), element(tip2_44282, 1.0), Value(0.0), ({ Value t81322 = element(tip2_44282, 1.0); add(t81322, Value((({ Value t81321 = ({ Value t81320 = get(box11_44184, NM(8), SITE(50573)); add(t81320, get(box11_44184, NM(140), SITE(50574))); }); (num(t81321) - num(element(tip2_44282, 1.0))); }) * 0.6))); })}; invoke(t81318, NM(301), SITE(50575), t81319, uint32_t(4)); }); });
(void)({ const Value t81323 = sh4_44284; ({ const Value t81324[] = {Value(0.0), TX(2771)}; invoke(t81323, NM(45), SITE(50576), t81324, uint32_t(2)); }); });
(void)({ const Value t81325 = sh4_44284; ({ const Value t81326[] = {Value(0.35), TX(2772)}; invoke(t81325, NM(45), SITE(50577), t81326, uint32_t(2)); }); });
(void)({ const Value t81327 = sh4_44284; ({ const Value t81328[] = {Value(1.0), TX(2773)}; invoke(t81327, NM(45), SITE(50578), t81328, uint32_t(2)); }); });
(void)({ const Value t81329 = sh4_44284; set(x_44183, NM(27), t81329, SITE(50579)); t81329; });
(void)({ const Value t81330 = x_44183; invoke(t81330, NM(204), SITE(50580), nullptr, uint32_t(0)); });
(void)({ const Value t81331 = f5349(f5351(base11_44275, Value(0.45)), 0.7, q2_44185); set(x_44183, NM(289), t81331, SITE(50581)); t81331; });
(void)({ const double t81332 = 1.0; set(x_44183, NM(290), Value(t81332), SITE(50582)); t81332; });
for (Walk t81333(listed({Value((-1.0)), Value(1.0)})); t81333.next();) { Value s2_44296 = t81333.now();
{
(void)({ const Value t81334 = x_44183; invoke(t81334, NM(119), SITE(50583), nullptr, uint32_t(0)); });
{ double a2_44297 = (a0_44276 + 3.0);
for (; less(Value(a2_44297), a1_44271, 2); (void)(a2_44297 = (a2_44297 + 3.0))) {
{
const Value t81336 = listOf(f5353(r4_44274, a2_44297, B14_44186)); Value h4_44298 = element(t81336, 0.0); Value z_44299 = element(t81336, 1.0);
(void)({ const Value t81337 = x_44183; ({ Arr* t81338 = array(1); spread(t81338, ({ const Value t81339[] = {Value(((num(s2_44296) * num(w_44272)) * 0.86)), Value((num(h4_44298) - 0.014)), z_44299}; call(P15_44191, undefined, t81339, uint32_t(3)); })); const Value t81338r = invoke(t81337, NM(276), SITE(50584), t81338->a, uint32_t(t81338->n)); keep(t81338); t81338r; }); });
}
} }
(void)({ const Value t81340 = x_44183; invoke(t81340, NM(291), SITE(50585), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81341 = x_44183; invoke(t81341, NM(40), SITE(50586), nullptr, uint32_t(0)); });
return undefined;
}
// cells3 165064
Value f5479(Value h4_45223, double v_45224) { Globals& G = *now_; if (missing(v_45224)) v_45224 = 0.0; 
Value n3_45225 = get(h4_45223, NM(219), SITE(51875)); Value s2_45226 = get(h4_45223, NM(81), SITE(51876)); Value names6_45227 = ({ const Value t83264 = ({ const Value t83262 = ({ const Value t83261 = get(n3_45225, NM(1567), SITE(51877)); truthy(t83261) ? t83261 : Value(array()); }); ({ const Value t83263[] = {Value(function(w5480, "", 1, {}, 2))}; invoke(t83262, NM(70), SITE(51878), t83263, uint32_t(1)); }); }); ({ const Value t83265[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t83264, NM(16), SITE(51879), t83265, uint32_t(1)); }); }); Value wide4_45228 = ({ const Value t83266 = names6_45227; ({ const Value t83267[] = {Value(function(w5482, "", 2, {}, 2)), TX(2)}; invoke(t83266, NM(132), SITE(51880), t83267, uint32_t(2)); }); }); Value k_45229 = ({ const Value t83268[] = {Value(Jmax(0.0, num(({ const Value t83269 = get(n3_45225, NM(12), SITE(51881)); truthy(t83269) ? t83269 : Value(0.0); }))))}; call(G.far6_5462, undefined, t83268, uint32_t(1)); }); bool rolls_45230 = (equal(get(n3_45225, NM(1913), SITE(51882)), TX(2896)) || (equal(get(n3_45225, NM(1913), SITE(51883)), TX(2897)) && ((v_45224 > 3.0) || less(get(n3_45225, NM(174), SITE(51884)), Value(3.0), 1))));
Value L5_45234 = listed({made(SHAPE(811), {TX(2898), TX(2899), glue({get(n3_45225, NM(1145), SITE(51885)), TX(255), get(n3_45225, NM(267), SITE(51886))}), TX(2900)}), made(SHAPE(812), {TX(13), TX(2901), ({ const Value t83270 = k_45229; ({ const Value t83271[] = {Value((less(k_45229, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t83270, NM(437), SITE(51887), t83271, uint32_t(1)); }); }), call(G.LEN_5463, undefined, nullptr, uint32_t(0)), (less(k_45229, Value(9.95), 3) ? TX(2902) : TX(2903))}), made(SHAPE(813), {TX(2904), (truthy(get(n3_45225, NM(656), SITE(51890))) ? glue({TX(2905), ({ const Value t83272[] = {get(get(n3_45225, NM(656), SITE(51888)), NM(91), SITE(51889))}; call(G.first2_5465, undefined, t83272, uint32_t(1)); })}) : TX(2906)), f5484(get(n3_45225, NM(656), SITE(51891)), rolls_45230), f5485(get(n3_45225, NM(656), SITE(51892)), rolls_45230), TX(2902), glue({TX(2905), wide4_45228}), TX(2906)}), made(SHAPE(814), {TX(2907), (truthy(get(n3_45225, NM(1507), SITE(51895))) ? glue({TX(2908), ({ const Value t83273[] = {get(get(n3_45225, NM(1507), SITE(51893)), NM(91), SITE(51894))}; call(G.first2_5465, undefined, t83273, uint32_t(1)); })}) : TX(2909)), f5484(get(n3_45225, NM(1507), SITE(51896)), rolls_45230), f5485(get(n3_45225, NM(1507), SITE(51897)), rolls_45230), TX(2902), (truthy(({ const Value t83275 = ({ const bool t83274 = rolls_45230; !t83274 ? Value(t83274) : get(n3_45225, NM(1507), SITE(51899)); }); !truthy(t83275) ? t83275 : Value(less(get(get(n3_45225, NM(1507), SITE(51900)), NM(359), SITE(51901)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51898)) : Value(0.0)), glue({TX(2908), wide4_45228}), TX(2909)})});
{
Value t_45243 = ({ const Value t83276 = get(h4_45223, NM(507), SITE(51902)); truthy(t83276) ? t83276 : Value(0.0); });
if (((!truthy(get(h4_45223, NM(626), SITE(51903))) || ((num(t_45243) - num(get(get(h4_45223, NM(626), SITE(51904)), NM(174), SITE(51905)))) > 0.33)) || less(t_45243, get(get(h4_45223, NM(626), SITE(51906)), NM(174), SITE(51907)), 0))) {
(void)({ const Value t83281 = made(SHAPE(815), {t_45243, f5476(h4_45223, s2_45226, v_45224, ({ Value t83278; t83278 = ({ const Value t83280 = ({ const Value t83279 = get(h4_45223, NM(626), SITE(51908)); if (t83279.none()) goto L83277; get(t83279, NM(780), SITE(51909)); }); if (t83280.none()) goto L83277; get(t83280, NM(765), SITE(51910)); }); L83277: t83278; }))}); set(h4_45223, NM(626), t83281, SITE(51911)); t83281; });
}
Value q2_45244 = get(get(h4_45223, NM(626), SITE(51912)), NM(780), SITE(51913)); const Value t83287 = listOf((truthy(q2_45244) ? ({ const Value t83283 = ({ const Value t83282[] = {Value(Jmax(10.0, num(get(q2_45244, NM(473), SITE(51914)))))}; call(G.near11_5464, undefined, t83282, uint32_t(1)); }); ({ const Value t83284[] = {TX(67)}; invoke(t83283, NM(20), SITE(51915), t83284, uint32_t(1)); }); }) : (({ Value t83286 = get(n3_45225, NM(12), SITE(51916)); less(t83286, Value(G.LOOK8_5468), 0); }) ? listed({TX(2910), TX(2)}) : listed({add(TX(2911), Value(Jround(num(({ const Value t83285[] = {Value(G.LOOK8_5468)}; call(G.far6_5462, undefined, t83285, uint32_t(1)); }))))), call(G.LEN_5463, undefined, nullptr, uint32_t(0))})))); Value a2_45245 = element(t83287, 0.0); Value u_45246 = element(t83287, 1.0); Value told5_45247 = ({ const Value t83289 = q2_45244; !truthy(t83289) ? t83289 : Value(({ Value t83288 = get(h4_45223, NM(677), SITE(51917)); less(t83288, Value(G.CALL_5460), 2); })); });
(void)({ const Value t83290 = L5_45234; ({ const Value t83291[] = {Value(1.0), Value(0.0), made(SHAPE(816), {TX(1004), (truthy(u_45246) ? TX(2912) : TX(2913)), (truthy(u_45246) ? TX(2914) : TX(2913)), a2_45245, u_45246, TX(2915), Value((truthy(q2_45244) ? ({ Value t83292 = get(q2_45244, NM(271), SITE(51918)); (num(t83292) * (truthy(get(h4_45223, NM(397), SITE(51919))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t83294; t83294 = ({ const Value t83295 = q2_45244; if (t83295.none()) goto L83293; get(t83295, NM(2076), SITE(51920)); }); L83293: t83294; }), (truthy(told5_45247) ? Value(toStr(({ const Value t83296[] = {get(q2_45244, NM(296), SITE(51921))}; call(G.right_5471, undefined, t83296, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51922)), Value(({ Value t83297 = get(h4_45223, NM(677), SITE(51923)); less(t83297, Value(G.CALL_5460), 2); })), (truthy(({ Value t83299; t83299 = ({ const Value t83300 = q2_45244; if (t83300.none()) goto L83298; get(t83300, NM(765), SITE(51925)); }); L83298: t83299; })) ? get(G.C_30, NM(32), SITE(51924)) : Value(0.0))})}; invoke(t83290, NM(540), SITE(51926), t83291, uint32_t(3)); }); });
}
if (truthy(get(h4_45223, NM(391), SITE(51927)))) {
{
Value q2_45248 = ({ const Value t83301[] = {L5_45234, TX(13)}; call(G.of3_5476, undefined, t83301, uint32_t(2)); });
(void)({ const Value t83302 = TX(2916); set(q2_45248, NM(556), t83302, SITE(51928)); t83302; });
(void)({ const Value t83303 = get(q2_45248, NM(125), SITE(51929)); set(q2_45248, NM(1008), t83303, SITE(51930)); t83303; });
(void)({ const Value t83304 = TX(2902); set(q2_45248, NM(4), t83304, SITE(51931)); t83304; });
if (truthy(get(h4_45223, NM(2080), SITE(51932)))) {
(void)({ const Value t83305 = get(h4_45223, NM(2080), SITE(51937)); const Value t83306 = listOf(t83305); ({ const Value t83307 = element(t83306, 0.0); set(q2_45248, NM(126), t83307, SITE(51933)); t83307; }); ({ const Value t83308 = element(t83306, 1.0); set(q2_45248, NM(174), t83308, SITE(51934)); t83308; }); ({ const Value t83309 = element(t83306, 2.0); set(q2_45248, NM(125), t83309, SITE(51935)); t83309; }); ({ const Value t83310 = element(t83306, 3.0); set(q2_45248, NM(186), t83310, SITE(51936)); t83310; }); t83305; });
}
}
}
double H7_45235 = std::ceil(num(({ const Value t83311[] = {({ const Value t83312 = get(n3_45225, NM(2034), SITE(51938)); !t83312.none() ? t83312 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp29_5455, undefined, t83311, uint32_t(3)); })));
(void)({ const Value t83313 = L5_45234; ({ const Value t83314[] = {made(SHAPE(817), {TX(2917), TX(2918), Value(toStr(Value(H7_45235))), TX(2919), ((H7_45235 > 60.0) ? Value(0.0) : ({ const Value t83315[] = {Value(H7_45235)}; call(G.well_5472, undefined, t83315, uint32_t(1)); })), Value((H7_45235 / 100.0)), ({ const Value t83316[] = {Value(H7_45235)}; call(G.well_5472, undefined, t83316, uint32_t(1)); })})}; invoke(t83313, NM(2), SITE(51939), t83314, uint32_t(1)); }); });
if (truthy(get(n3_45225, NM(143), SITE(51940)))) {
(void)({ const Value t83317 = TX(2920); set(element(L5_45234, 0.0), NM(174), t83317, SITE(51941)); t83317; });
}
if (truthy(({ const Value t83318 = get(n3_45225, NM(143), SITE(51942)); truthy(t83318) ? t83318 : Value(equal(get(n3_45225, NM(1913), SITE(51943)), TX(2896))); }))) {
{
for (Walk t83319(L5_45234); t83319.next();) { Value q2_45249 = t83319.now();
if (truthy(({ const bool t83322 = equal(get(q2_45249, NM(152), SITE(51944)), TX(1004)); t83322 ? Value(t83322) : ({ const Value t83321 = ({ const Value t83320 = get(n3_45225, NM(143), SITE(51945)); !truthy(t83320) ? t83320 : Value(!equal(get(q2_45249, NM(152), SITE(51946)), TX(2898))); }); !truthy(t83321) ? t83321 : Value(!equal(get(q2_45249, NM(152), SITE(51947)), TX(2917))); }); }))) {
{
(void)({ const Value t83328 = ({ const Value t83327 = ({ const Value t83326 = ({ const Value t83325 = ({ const Value t83324 = ({ const Value t83323 = TX(2); set(q2_45249, NM(125), t83323, SITE(51948)); t83323; }); set(q2_45249, NM(2078), t83324, SITE(51949)); t83324; }); set(q2_45249, NM(174), t83325, SITE(51950)); t83325; }); set(q2_45249, NM(556), t83326, SITE(51951)); t83326; }); set(q2_45249, NM(302), t83327, SITE(51952)); t83327; }); set(q2_45249, NM(126), t83328, SITE(51953)); t83328; });
(void)({ const double t83330 = ({ const double t83329 = 0.0; set(q2_45249, NM(186), Value(t83329), SITE(51954)); t83329; }); set(q2_45249, NM(271), Value(t83330), SITE(51955)); t83330; });
}
}
}
}
}
return L5_45234;
}
// corners 165517
Value f5522(Value c2_45476, double step5_45477) { if (missing(step5_45477)) step5_45477 = 5.0; 
Value l_45478 = Value(array());
Value b_45479 = null;
{ Value s2_45480 = get(c2_45476, NM(103), SITE(52318));
for (; ({ Value t83718 = s2_45480; less(t83718, ({ Value t83717 = get(c2_45476, NM(103), SITE(52319)); add(t83717, get(c2_45476, NM(85), SITE(52320))); }), 0); }); (void)(s2_45480 = add(s2_45480, Value(step5_45477)))) {
{
Value k_45481 = get(({ const Value t83719 = c2_45476; ({ const Value t83720[] = {s2_45480}; invoke(t83719, NM(81), SITE(52321), t83720, uint32_t(1)); }); }), NM(722), SITE(52322)); double d_45482 = Jsign(num(k_45481));
if ((std::fabs(num(k_45481)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83723 = ({ const Value t83721 = b_45479; !truthy(t83721) ? t83721 : Value(equal(get(b_45479, NM(473), SITE(52323)), Value(d_45482))); }); !truthy(t83723) ? t83723 : Value((({ Value t83722 = s2_45480; (num(t83722) - num(get(b_45479, NM(472), SITE(52324)))); }) <= 45.0)); }))) {
(void)({ Value t83725 = b_45479; ({ const Value t83724 = s2_45480; set(t83725, NM(472), t83724, SITE(52325)); t83724; }); });
} else {
(void)({ const Value t83726 = l_45478; ({ const Value t83727[] = {(b_45479 = made(SHAPE(825), {s2_45480, s2_45480, Value(d_45482), Value(0.0)}))}; invoke(t83726, NM(2), SITE(52326), t83727, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(826), {lengthOf(l_45478, SITE(52327)), l_45478, get(c2_45476, NM(103), SITE(52328)), null});
}
// function 171881
Value w5590(const Call& c) { (void)c;   Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45840 = c.fn->held_()[1]; const Value c2_45837 = c.fn->held_()[2]; const Value k_45838 = c.fn->held_()[3]; const Value s2_45836 = c.fn->held_()[4]; const Value off3_45842 = c.fn->held_()[5];  Value f3_45848 = c[0]; 
return ({ const Value t84483[] = {get(element(get(q2_45840, NM(123), SITE(53083)), f3_45848), NM(91), SITE(53084)), listed({TX(1566), get(c2_45837, NM(80), SITE(53085)), k_45838, f3_45848}), made(SHAPE(855), {get(element(get(q2_45840, NM(123), SITE(53086)), f3_45848), NM(718), SITE(53087)), get(element(get(q2_45840, NM(123), SITE(53088)), f3_45848), NM(717), SITE(53089)), (less(lengthOf(f5598(s2_45836), SITE(53090)), Value(1.0), 1) ? TX(3133) : off3_45842)})}; call(ch2_45656->v, undefined, t84483, uint32_t(3)); });
}
// function 171908
Value w5668(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45658 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45670 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_46040 = c[0]; 
return ({ const Value t85009[] = {glue({TX(3228), get(({ Value t85010 = G.KITS_130; element(t85010, get(e2_46040, NM(152), SITE(53596))); }), NM(594), SITE(53597))}), listed({TX(3229), get(e2_46040, NM(80), SITE(53598))}), made(SHAPE(876), {f5617(e2_46040, round53_45670), glue({(truthy(get(e2_46040, NM(662), SITE(53600))) ? TX(3230) : ({ const Value t85011[] = {({ const Value t85012[] = {get(e2_46040, NM(2150), SITE(53599))}; call(cond2_45658->v, undefined, t85012, uint32_t(1)); })}; call(cap5_45667->v, undefined, t85011, uint32_t(1)); })), TX(3231)})})}; call(ch2_45656->v, undefined, t85009, uint32_t(3)); });
}
// text2 172923
Value f5702(Value s2_46167, Value id_46168, Box* ctx_46057, Value run9_46058, Box* n3_46056, Value D11_46055) { Globals& G = *now_; 
Value x_46169 = f5695(s2_46167, n3_46056, D11_46055); Value c2_46170 = element(G.SCENES_5700, id_46168);
return made(SHAPE(883), {id_46168, ({ const Value t85256[] = {get(c2_46170, NM(76), SITE(53871)), x_46169}; call(run9_46058, undefined, t85256, uint32_t(2)); }), ({ const Value t85257[] = {get(c2_46170, NM(107), SITE(53872)), x_46169}; call(run9_46058, undefined, t85257, uint32_t(2)); }), ({ const Value t85258[] = {get(c2_46170, NM(2236), SITE(53873)), x_46169}; call(run9_46058, undefined, t85258, uint32_t(2)); })});
}
Value w5702(const Call& c) { (void)c; Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_46058 = c.fn->held_()[1]; Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46055 = c.fn->held_()[3]; return Value(f5702(c[0], c[1], ctx_46057, run9_46058, n3_46056, D11_46055)); }
// standing 173053
Value w5712(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2];  Value s2_46195 = c[0]; Value o_46196 = c[1]; 
return ({ const Value t85306[] = {f5695(s2_46195, n3_46056, D11_46055), o_46196}; call(G.standing3_8277, undefined, t85306, uint32_t(2)); });
}
// terms 173118
Value f5724(Value s2_46250, Value c2_46251, Value q2_46252, Value round53_46207, Value speedOf_46220, Value D11_46197, Value wrecks_46224, Value worth3_46208) { Globals& G = *now_; if (missing(q2_46252)) q2_46252 = get(get(s2_46250, NM(2090), SITE(53954)), NM(219), SITE(53955)); 
Value g_46253 = ({ Value t85342 = G.GRADES_5719; element(t85342, f5717(c2_46251, speedOf_46220, D11_46197)); }); Value purse_46254 = ({ const Value t85343 = get(g_46253, NM(2248), SITE(53956)); ({ const Value t85344[] = {Value(function(w5725, "", 1, {round53_46207, q2_46252}, 2))}; invoke(t85343, NM(16), SITE(53957), t85344, uint32_t(1)); }); }); Value share9_46255 = f5723(s2_46250, c2_46251, wrecks_46224, round53_46207, worth3_46208);
return made(SHAPE(888), {get(g_46253, NM(2249), SITE(53958)), (truthy(get(q2_46252, NM(2250), SITE(53959))) ? listed({({ const Value t85345[] = {Value((num(element(purse_46254, 0.0)) * 0.75))}; call(round53_46207, undefined, t85345, uint32_t(1)); }), ({ const Value t85346[] = {Value((num(element(purse_46254, 0.0)) * 0.15))}; call(round53_46207, undefined, t85346, uint32_t(1)); })}) : purse_46254), share9_46255, ({ Value t85347 = add(get(g_46253, NM(2249), SITE(53960)), share9_46255); add(t85347, Value(G.TOW2_5728)); })});
}
Value w5724(const Call& c) { (void)c; const Value round53_46207 = c.fn->held_()[0]; const Value speedOf_46220 = c.fn->held_()[1]; const Value D11_46197 = c.fn->held_()[2]; const Value wrecks_46224 = c.fn->held_()[3]; const Value worth3_46208 = c.fn->held_()[4]; return Value(f5724(c[0], c[1], c[2], round53_46207, speedOf_46220, D11_46197, wrecks_46224, worth3_46208)); }
// function 175993
Value w5935(const Call& c) { (void)c;     Value x_47038 = c[0]; 
return ({ const Value t88315 = regex(TX(3816), ""); ({ const Value t88316[] = {x_47038}; invoke(t88315, NM(72), SITE(56826), t88316, uint32_t(1)); }); });
}
// function 176014
Value w5938(const Call& c) { (void)c;     Value l_47043 = c[0]; 
return Value(equal(get(l_47043, NM(1230), SITE(56829)), TX(3356)));
}
// function 176311
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47141 = c.fn->held_()[0];  Value d_47193 = c[0]; 
return glue({TX(3974), ({ const Value t88942[] = {({ const Value t88943 = global(NM(14), SITE(57417)); ({ Arr* t88944 = array(1); spread(t88944, ({ const Value t88945[] = {car3_47141, d_47193}; call(G.lastRuns_5845, undefined, t88945, uint32_t(2)); })); const Value t88944r = invoke(t88943, NM(134), SITE(57418), t88944->a, uint32_t(t88944->n)); keep(t88944); t88944r; }); })}; call(G.sec5_5740, undefined, t88942, uint32_t(1)); }), TX(3975), element(G.OVER6_5847, d_47193), TX(2884)});
}
// function 176579
Value w6011(const Call& c) { (void)c;     Value l_47223 = c[0]; 
return get(l_47223, NM(1146), SITE(57535));
}
// sky3 177055
Value f6015(Value a2_47254, Value b_47255, Value p2_47245, double x02_47239, double y02_47240, double W9_47237, double H7_47238) { 
return ({ const Value t89223 = p2_47245; ({ const Value t89224[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(H7_47238), ({ const Value t89225 = p2_47245; ({ const Value t89226[] = {Value(0.0), Value(y02_47240), Value(0.0), Value((y02_47240 + H7_47238)), listed({Value(0.0), b_47255}), listed({Value(1.0), a2_47254})}; invoke(t89225, NM(127), SITE(57639), t89226, uint32_t(6)); }); }), Value(0.0)}; invoke(t89223, NM(61), SITE(57640), t89224, uint32_t(6)); }); });
}
// function 177465
Value w6072(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47464 = c[0]; 
return ({ const Value t89604[] = {p3_47464}; call(G.can_2464, undefined, t89604, uint32_t(1)); });
}
// aim 178177
Value f6116(Value m3_47641, Value X_47642, Value Y_47643, Value o_47644) { Globals& G = *now_; if (missing(o_47644)) o_47644 = Value(object()); 
Value P15_47645 = ({ const Value t89995 = ({ const Value t89994 = ({ Value t89993 = G.POSES_1902; element(t89993, get(m3_47641, NM(361), SITE(58131))); }); truthy(t89994) ? t89994 : get(G.POSES_1902, NM(886), SITE(58132)); }); ({ const Value t89996[] = {({ const Value t89997 = get(m3_47641, NM(174), SITE(58133)); truthy(t89997) ? t89997 : Value(0.0); }), m3_47641}; call(t89995, undefined, t89996, uint32_t(2)); }); }); Value h4_47646 = ({ const Value t89998 = get(P15_47645, NM(140), SITE(58134)); !t89998.none() ? t89998 : Value(0.9); }); Value a2_47647 = ({ const Value t89999 = get(P15_47645, NM(245), SITE(58135)); truthy(t89999) ? t89999 : Value(0.0); }); double k_47648 = (equal(get(m3_47641, NM(425), SITE(58136)), TX(3161)) ? 0.98 : 1.0); Value sx_47649 = add(({ const Value t90000 = get(P15_47645, NM(7), SITE(58137)); truthy(t90000) ? t90000 : Value(0.0); }), Value((std::sin(num(a2_47647)) * 0.52))); Value sy_47650 = add(h4_47646, Value((std::cos(num(a2_47647)) * 0.52))); Value R6_47651 = listed({Value(((({ double t90002 = (num(X_47642) - num(get(m3_47641, NM(7), SITE(58138)))); (t90002 * num(({ const Value t90001 = get(m3_47641, NM(370), SITE(58139)); truthy(t90001) ? t90001 : Value(1.0); }))); }) / k_47648) - num(sx_47649))), Value((((num(Y_47643) - num(({ const Value t90003 = get(m3_47641, NM(8), SITE(58140)); truthy(t90003) ? t90003 : Value(0.0); }))) / k_47648) - num(sy_47650)))});
(void)({ const Value t90007 = ({ Obj* t90004 = object(3); copyInto(t90004, get(m3_47641, NM(887), SITE(58141))); t90004->put(NM(329), R6_47651); copyInto(t90004, (truthy(get(o_47644, NM(99), SITE(58143))) ? made(SHAPE(1004), {listed({Value((num(element(R6_47651, 0.0)) - 0.05)), ({ Value t90006 = element(R6_47651, 1.0); add(t90006, ({ const Value t90005 = get(o_47644, NM(2424), SITE(58142)); !t90005.none() ? t90005 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t90004}; }); set(m3_47641, NM(887), t90007, SITE(58144)); t90007; });
return m3_47641;
}
// function 178988
Value w6201(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47928 = c[0]; 
return ({ const Value t90676[] = {p4_47928, Value(0.1), TX(4382)}; call(G.spanner_2461, undefined, t90676, uint32_t(3)); });
}
// function 180566
Value w6329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48341 = c[0]; 
return ({ const Value t91994[] = {p2_48341, Value(object())}; call(G.compressor_2456, undefined, t91994, uint32_t(2)); });
}
// function 181623
Value w6388(const Call& c) { (void)c;     Value p2_48507 = c[0]; 
return f2070(p2_48507, undefined);
}
// folds2 181775
Value f6411(Value c2_48582, Value d_48583) { 
const Value t92640 = c2_48582; needObject(t92640); Value P15_48584 = get(t92640, NM(887), SITE(59521)); Value G23_48585 = get(t92640, NM(678), SITE(59522)); Value X_48586 = add(get(G23_48585, NM(166), SITE(59523)), Value(0.42)); double t0_48587 = 5.0; double t1_48588 = 6.5; double len3_48589 = 15.4; Value f3_48590 = get(G23_48585, NM(149), SITE(59524)); double mid6_48591 = (num(add(add(get(G23_48585, NM(394), SITE(59525)), X_48586), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48589), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48589 - 0.1)), Value(function(w6412, "view", 1, {Value(mid6_48591), f3_48590}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.0), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4709), Value(1.0), Value(0.3)}), listed({Value((t0_48587 - 0.3)), TX(4710), Value(6.0), Value(0.7), Value(t1_48588)}), listed({Value(t1_48588), TX(4711), Value(3.0), Value(0.7)}), listed({Value((t1_48588 + 0.01)), TX(4247), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1472), Value(0.0), Value(0.3)})}), Value(function(w6413, "at", 1, {Value(t0_48587), Value(t1_48588), X_48586, G23_48585, d_48583, f3_48590}, 0))});
}
Value w6411(const Call& c) { (void)c;  return Value(f6411(c[0], c[1])); }
// loses 181895
Value f6453(Value c2_48721, Value d_48722) { 
const Value t92817 = c2_48721; needObject(t92817); Value P15_48723 = get(t92817, NM(887), SITE(59657)); Value G23_48724 = get(t92817, NM(678), SITE(59658)); double t0_48726 = 2.6; double x02_48727 = (num(({ double t92818 = f6454(Value(t0_48726)); add(Value(t92818), get(G23_48724, NM(394), SITE(59659))); })) - 0.3); double len3_48729 = 12.0; Value end2_48730 = f6455(Value(99.0), x02_48727, G23_48724, t0_48726);
return made(SHAPE(1074), {Value(len3_48729), listed({Value(0.6)}), Value((len3_48729 - 0.2)), Value(function(w6456, "view", 1, {P15_48723, end2_48730, G23_48724}, 2)), listed({listed({Value(8.4), TX(4645), TX(4717)})}), listed({listed({Value(t0_48726), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48726 + 0.28)), TX(4711), Value(3.0), Value(0.5)}), listed({Value((t0_48726 + 0.29)), TX(4247), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1583)})}), Value(function(w6457, "at", 1, {G23_48724, P15_48723, Value(t0_48726), d_48722, Value(x02_48727)}, 0))});
}
Value w6453(const Call& c) { (void)c;  return Value(f6453(c[0], c[1])); }
// function 182243
Value w6548(const Call& c) { (void)c;     Value p2_49051 = c[0]; 
return ({ const Value t93413 = p2_49051; ({ const Value t93414[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93413, NM(239), SITE(60094), t93414, uint32_t(3)); }); });
}
// function 182449
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49205 = c.fn->held_()[0];  Value p2_49211 = c[0]; 
return ({ const Value t93741[] = {p2_49211, made(SHAPE(1015), {Value(less(t_49205, Value(1.4), 1))})}; call(G.pan2_2484, undefined, t93741, uint32_t(2)); });
}
// function 184998
Value w6677(const Call& c) { (void)c;     Value q2_49601 = c[0]; 
return ({ const Value t94421 = ({ Arr* t94418 = array(1); spread(t94418, ({ const Value t94419 = Value(toStr(q2_49601)); ({ const Value t94420[] = {regex(TX(4861), "g")}; invoke(t94419, NM(2501), SITE(60699), t94420, uint32_t(1)); }); })); Value{t94418}; }); ({ const Value t94422[] = {Value(function(w6678, "", 1, {}, 2))}; invoke(t94421, NM(16), SITE(60700), t94422, uint32_t(1)); }); });
}
// function 185243
Value w6703(const Call& c) { (void)c;   const Value P15_49716 = c.fn->held_()[0];  Value p_49740 = c[0]; 
return ({ const Value t94671 = p_49740; ({ const Value t94672[] = {Value((num(get(P15_49716, NM(526), SITE(60901))) - 0.4)), Value(0.02), Value(function(w6704, "", 1, {}, 2))}; invoke(t94671, NM(638), SITE(60902), t94672, uint32_t(3)); }); });
}
// at 185356
Value w6745(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49863 = c.fn->held_()[0]; const double B14_49866 = num(c.fn->held_()[1]); const double A3_49865 = num(c.fn->held_()[2]); const Value d_49860 = c.fn->held_()[3]; const Value P15_49861 = c.fn->held_()[4];  Value t_49869 = c[0]; 
Value o_49870 = made(SHAPE(1184), {TX(4730), add(a2_49863, Value(0.95)), Value((-1.0)), (less(t_49869, Value(B14_49866), 0) ? TX(1379) : TX(1378)), TX(4621), TX(4908), t_49869}); Value y_49871 = ({ Obj* t94845 = object(6); t94845->put(NM(425), TX(3155)); t94845->put(NM(7), a2_49863); t94845->put(NM(370), Value(1.0)); t94845->put(NM(361), (less(t_49869, Value(A3_49865), 0) ? TX(1212) : (less(t_49869, Value((B14_49866 + 1.4)), 0) ? TX(509) : TX(1124)))); t94845->put(NM(174), t_49869); copyInto(t94845, (less(t_49869, Value((B14_49866 + 1.4)), 1) ? made(SHAPE(182), {TX(1077)}) : Value(0.0))); Value{t94845}; });
(void)({ const Value t94846 = ((less(t_49869, Value(B14_49866), 1) && less(t_49869, Value((B14_49866 + 1.4)), 0)) ? made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49869) - B14_49866) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49871, NM(887), t94846, SITE(61028)); t94846; });
if (!truthy(get(y_49871, NM(887), SITE(61029)))) {
(void)eraseName(y_49871, NM(887));
}
if ((less(t_49869, Value(B14_49866), 1) && less(t_49869, Value((B14_49866 + 1.4)), 0))) {
(void)({ const Value t94847 = made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49869) - B14_49866) * 6.0) - 2.0)))))}); set(o_49870, NM(887), t94847, SITE(61030)); t94847; });
}
return ({ Obj* t94848 = object(4); t94848->put(NM(1146), Value(object())); copyInto(t94848, (truthy(({ const Value t94849[] = {t_49869, Value(A3_49865), Value(B14_49866)}; call(G.on12_6395, undefined, t94849, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {listed({o_49870, y_49871})}))); t94848->put(NM(76), made(SHAPE(1177), {({ const Value t94850[] = {get(d_49860, NM(2105), SITE(61031))}; call(G.sec6_6402, undefined, t94850, uint32_t(1)); }), Value(0.0)})); t94848->put(NM(149), (truthy(({ const Value t94851[] = {t_49869, Value(A3_49865), Value(B14_49866)}; call(G.on12_6395, undefined, t94851, uint32_t(3)); })) ? listed({Value(function(w6746, "", 1, {P15_49861, d_49860, t_49869, Value(A3_49865)}, 2))}) : (less(t_49869, Value(B14_49866), 1) ? listed({Value(function(w6747, "", 1, {t_49869, Value(B14_49866), a2_49863}, 2))}) : Value(array())))); Value{t94848}; });
}
// filmOf3 185474
Value f6759(Value a2_49914, Value s2_49915, Value n3_49916, Value coat3_49917, Value classes_49918, Value show4_49919, Value homeOf2_49920) { Globals& G = *now_; 
Value w_49921 = made(SHAPE(1188), {get(n3_49916, NM(2136), SITE(61068)), ({ double t94917 = ((num(get(n3_49916, NM(652), SITE(61069))) - 1.0) * 20.0); add(Value(t94917), get(n3_49916, NM(2136), SITE(61070))); })});
if ((equal(({ Value t94919; t94919 = ({ const Value t94920 = show4_49919; if (t94920.none()) goto L94918; get(t94920, NM(2205), SITE(61071)); }); L94918: t94919; }), TX(3020)) && !equal(a2_49914, TX(3097)))) {
{
Value c2_49923 = ({ const Value t94921 = get(n3_49916, NM(1516), SITE(61072)); ({ const Value t94922[] = {Value(function(w6760, "", 1, {show4_49919}, 2))}; invoke(t94921, NM(208), SITE(61073), t94922, uint32_t(1)); }); }); Value b_49924 = ({ const Value t94923 = get(s2_49915, NM(1516), SITE(61074)); ({ const Value t94924[] = {Value(function(w6761, "", 1, {c2_49923}, 2))}; invoke(t94923, NM(208), SITE(61075), t94924, uint32_t(1)); }); });
if (truthy(({ const Value t94928 = ({ const Value t94927 = ({ const Value t94925 = c2_49923; !truthy(t94925) ? t94925 : b_49924; }); !truthy(t94927) ? t94927 : Value(({ Value t94926 = get(b_49924, NM(532), SITE(61076)); !equal(t94926, get(c2_49923, NM(532), SITE(61077))); })); }); !truthy(t94928) ? t94928 : Value(less(get(c2_49923, NM(532), SITE(61078)), Value(0.0), 0)); }))) {
return made(SHAPE(1096), {TX(3027), ({ Obj* t94929 = object(8); copyInto(t94929, w_49921); t94929->put(NM(532), get(c2_49923, NM(532), SITE(61079))); t94929->put(NM(1232), ({ const Value t94930[] = {c2_49923}; call(coat3_49917, undefined, t94930, uint32_t(1)); })); t94929->put(NM(647), get(show4_49919, NM(647), SITE(61080))); t94929->put(NM(1520), ({ const Value t94931 = get(get(show4_49919, NM(171), SITE(61081)), NM(1520), SITE(61082)); truthy(t94931) ? t94931 : null; })); t94929->put(NM(2432), get(get(show4_49919, NM(171), SITE(61083)), NM(2432), SITE(61084))); t94929->put(NM(2433), get(get(show4_49919, NM(171), SITE(61085)), NM(2433), SITE(61086))); copyInto(t94929, (equal(get(show4_49919, NM(647), SITE(61087)), TX(3336)) ? made(SHAPE(1189), {({ const Value t94932[] = {n3_49916}; call(homeOf2_49920, undefined, t94932, uint32_t(1)); })}) : Value(0.0))); Value{t94929}; })});
}
}
}
Value e_49922 = get(s2_49915, NM(2255), SITE(61088));
if (truthy(({ const Value t94937 = ({ const bool t94933 = equal(a2_49914, TX(3356)); !t94933 ? Value(t94933) : e_49922; }); !truthy(t94937) ? t94937 : ({ Value t94935; t94935 = ({ const Value t94936 = get(n3_49916, NM(2222), SITE(61089)); if (t94936.none()) goto L94934; get(t94936, NM(2266), SITE(61090)); }); L94934: t94935; }); }))) {
{
Value l_49927 = ({ const Value t94938 = get(get(n3_49916, NM(2222), SITE(61091)), NM(2104), SITE(61092)); ({ const Value t94939[] = {Value((-1.0))}; invoke(t94938, NM(81), SITE(61093), t94939, uint32_t(1)); }); }); Value car3_49928 = (equal(get(e_49922, NM(2252), SITE(61098)), TX(3615)) ? get(s2_49915, NM(2103), SITE(61094)) : ({ const Value t94942 = ({ const Value t94940 = get(s2_49915, NM(1516), SITE(61095)); ({ const Value t94941[] = {Value(function(w6762, "", 1, {e_49922}, 2))}; invoke(t94940, NM(208), SITE(61096), t94941, uint32_t(1)); }); }); truthy(t94942) ? t94942 : element(get(s2_49915, NM(1516), SITE(61097)), 0.0); })); Value q2_49929 = ({ const Value t94946 = car3_49928; !truthy(t94946) ? t94946 : ({ Obj* t94943 = object(5); copyInto(t94943, w_49921); t94943->put(NM(532), get(car3_49928, NM(532), SITE(61099))); t94943->put(NM(1232), ((looseEqual(get(car3_49928, NM(1232), SITE(61100)), null) && equal(get(e_49922, NM(2252), SITE(61101)), TX(3615))) ? Value(0.0) : ({ const Value t94944[] = {car3_49928}; call(coat3_49917, undefined, t94944, uint32_t(1)); }))); t94943->put(NM(652), get(s2_49915, NM(652), SITE(61102))); t94943->put(NM(633), ({ const Value t94945[] = {e_49922}; call(G.hourOf2_6406, undefined, t94945, uint32_t(1)); })); Value{t94943}; }); });
if (truthy(({ const bool t94949 = ((!truthy(q2_49929) || !truthy(l_49927)) || !less(get(l_49927, NM(2105), SITE(61103)), Value(0.0), 1)); t94949 ? Value(t94949) : ({ const Value t94947 = listed({TX(3554), TX(3555), TX(770)}); ({ const Value t94948[] = {get(e_49922, NM(83), SITE(61104))}; invoke(t94947, NM(443), SITE(61105), t94948, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49922, NM(83), SITE(61106)), TX(3552))) {
{
Value m3_49932 = ({ Value t94950 = get(n3_49916, NM(1224), SITE(61107)); element(t94950, glue({get(car3_49928, NM(532), SITE(61108)), TX(2884), get(e_49922, NM(1458), SITE(61109))})); });
return (truthy(m3_49932) ? made(SHAPE(1096), {TX(3307), ({ Obj* t94951 = object(5); copyInto(t94951, q2_49929); t94951->put(NM(83), TX(3552)); t94951->put(NM(2105), get(m3_49932, NM(2105), SITE(61110))); t94951->put(NM(1313), get(e_49922, NM(997), SITE(61111))); t94951->put(NM(2509), Value(equal(get(e_49922, NM(1458), SITE(61112)), Value(4.0)))); Value{t94951}; })}) : null);
}
}
Value key7_49930 = ({ const Value t94953 = ({ const Value t94952 = get(e_49922, NM(2310), SITE(61113)); truthy(t94952) ? t94952 : get(e_49922, NM(2342), SITE(61114)); }); truthy(t94953) ? t94953 : (truthy(get(e_49922, NM(1580), SITE(61116))) ? TX(2647) : get(e_49922, NM(83), SITE(61115))); });
if (truthy(({ Value t94955; t94955 = ({ const Value t94956 = get(get(n3_49916, NM(2222), SITE(61117)), NM(2210), SITE(61118)); if (t94956.none()) goto L94954; get(t94956, NM(203), SITE(61119)); }); L94954: t94955; }))) {
return null;
}
if (truthy(({ const bool t94961 = !truthy(({ const Value t94959 = ({ const Value t94957 = global(NM(50), SITE(61120)); ({ const Value t94958[] = {get(s2_49915, NM(2295), SITE(61121))}; invoke(t94957, NM(1419), SITE(61122), t94958, uint32_t(1)); }); }); ({ const Value t94960[] = {global(NM(332), SITE(61123))}; invoke(t94959, NM(73), SITE(61124), t94960, uint32_t(1)); }); })); t94961 ? Value(t94961) : get(get(s2_49915, NM(2158), SITE(61125)), NM(2387), SITE(61126)); }))) {
return made(SHAPE(1096), {TX(3307), ({ Obj* t94962 = object(4); copyInto(t94962, q2_49929); t94962->put(NM(83), TX(4897)); t94962->put(NM(1771), Value((truthy(get(get(s2_49915, NM(2158), SITE(61127)), NM(2387), SITE(61128))) ? 1.0 : 0.0))); t94962->put(NM(2105), ({ const Value t94963 = get(l_49927, NM(2105), SITE(61129)); ({ const Value t94964[] = {Value(3.0)}; invoke(t94963, NM(437), SITE(61130), t94964, uint32_t(1)); }); })); Value{t94962}; })});
}
if (truthy(({ const Value t94965 = get(e_49922, NM(2310), SITE(61131)); !truthy(t94965) ? t94965 : Value(!truthy(element(get(s2_49915, NM(2295), SITE(61132)), key7_49930))); }))) {
return made(SHAPE(1096), {TX(3307), ({ Obj* t94966 = object(4); copyInto(t94966, q2_49929); t94966->put(NM(83), TX(4837)); t94966->put(NM(2310), ({ Value t94968; t94968 = ({ const Value t94969 = element(classes_49918, get(e_49922, NM(2310), SITE(61133))); if (t94969.none()) goto L94967; get(t94969, NM(91), SITE(61134)); }); L94967: t94968; })); t94966->put(NM(2105), ({ const Value t94970 = get(l_49927, NM(2105), SITE(61135)); ({ const Value t94971[] = {Value(3.0)}; invoke(t94970, NM(437), SITE(61136), t94971, uint32_t(1)); }); })); Value{t94966}; })});
}
}
}
if (truthy(({ const Value t94976 = ({ Value t94973; t94973 = ({ const Value t94975 = ({ const Value t94974 = get(n3_49916, NM(159), SITE(61137)); if (t94974.none()) goto L94972; get(t94974, NM(107), SITE(61138)); }); if (t94975.none()) goto L94972; lengthOf(t94975, SITE(61139)); }); L94972: t94973; }); !truthy(t94976) ? t94976 : Value(!truthy(get(s2_49915, NM(159), SITE(61140)))); }))) {
{
Value k_49933 = ({ const Value t94977 = get(get(n3_49916, NM(159), SITE(61141)), NM(107), SITE(61142)); ({ const Value t94978[] = {Value((-1.0))}; invoke(t94977, NM(81), SITE(61143), t94978, uint32_t(1)); }); }); Value p_49934 = get(n3_49916, NM(159), SITE(61144)); Value c2_49935 = element(({ const Value t94979 = get(n3_49916, NM(1516), SITE(61145)); ({ const Value t94980[] = {Value(function(w6763, "", 1, {}, 2))}; invoke(t94979, NM(70), SITE(61146), t94980, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49935)) {
return made(SHAPE(1096), {TX(4924), ({ Obj* t94981 = object(7); copyInto(t94981, w_49921); t94981->put(NM(532), get(c2_49935, NM(532), SITE(61147))); t94981->put(NM(1232), ({ const Value t94982[] = {c2_49935}; call(coat3_49917, undefined, t94982, uint32_t(1)); })); t94981->put(NM(2310), get(element(classes_49918, k_49933), NM(91), SITE(61148))); t94981->put(NM(997), element(get(element(classes_49918, k_49933), NM(91), SITE(61149)), 0.0)); t94981->put(NM(652), get(p_49934, NM(652), SITE(61150))); t94981->put(NM(126), lengthOf(get(n3_49916, NM(2294), SITE(61151)), SITE(61152))); Value{t94981}; })});
}
}
}
return null;
}
// CRASH2 191119
Value f6791(double held6_50098) { 
return made(SHAPE(1194), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4722), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6792, "back", 3, {Value(held6_50098)}, 2)), Value(function(w6795, "live", 3, {Value(held6_50098)}, 2)), Value(function(w6797, "over", 1, {Value(held6_50098)}, 2))});
}
// ownOf 791
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50854 = c[0]; Value t_50855 = c[1]; Value calm2_50856 = c[2]; Value but_50857 = c[3]; 
Value L5_50858 = ({ const Value t98760 = ({ const Value t98758 = ({ const Value t98757[] = {car3_50854}; call(G.suits_87, undefined, t98757, uint32_t(1)); }); ({ const Value t98759[] = {Value(function(w7047, "", 1, {but_50857}, 2))}; invoke(t98758, NM(70), SITE(65037), t98759, uint32_t(1)); }); }); ({ const Value t98761[] = {Value(function(w7048, "", 1, {t_50855, calm2_50856}, 2))}; invoke(t98760, NM(16), SITE(65038), t98761, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1182), SITE(65039)), NM(809), SITE(65040)))) {
(void)({ double t98763 = Jmin(num(lengthOf(L5_50858, SITE(65043))), 1.0); ({ const Value t98762 = get(get(G.HUD_71, NM(1182), SITE(65041)), NM(809), SITE(65042)); put(L5_50858, Value(t98763), t98762); t98762; }); });
}
return L5_50858;
}
// function 1330
Value w7133(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51273 = num(c.fn->held_()[0]); const Value w_51268 = c.fn->held_()[1]; const bool two11_51270 = truthy(c.fn->held_()[2]); const Value h4_51269 = c.fn->held_()[3];  Value q2_51281 = c[0]; 
(void)({ const Value t99676 = get(G.C_30, NM(49), SITE(65857)); set(q2_51281, NM(27), t99676, SITE(65858)); t99676; });
(void)({ const Value t99677 = q2_51281; ({ const Value t99678[] = {Value(0.0), Value(base11_51273), w_51268, Value(1.0)}; invoke(t99677, NM(46), SITE(65859), t99678, uint32_t(4)); }); });
Value marks5_51282 = (two11_51270 ? listed({listed({Value(0.0), TX(3003)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3003)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51270) {
(void)({ const Value t99679 = listed({TX(5475), TX(5476), TX(2824), TX(4241)}); ({ const Value t99680[] = {Value(function(w7134, "", 2, {q2_51281, w_51268, h4_51269}, 2))}; invoke(t99679, NM(21), SITE(65860), t99680, uint32_t(1)); }); });
}
for (Walk t99681(marks5_51282); t99681.next();) { const Value t99682 = listOf(t99681.now()); Value f3_51285 = element(t99682, 0.0); Value n4_51286 = element(t99682, 1.0);
{
(void)({ const Value t99683 = TX(357); set(q2_51281, NM(27), t99683, SITE(65861)); t99683; });
if (truthy(({ const Value t99684 = f3_51285; !truthy(t99684) ? t99684 : Value(less(f3_51285, Value(1.0), 0)); }))) {
(void)({ const Value t99685 = q2_51281; ({ const Value t99686[] = {Value((num(w_51268) * num(f3_51285))), Value(0.0), Value(1.0), Value(base11_51273)}; invoke(t99685, NM(46), SITE(65862), t99686, uint32_t(4)); }); });
}
(void)({ const Value t99687[] = {q2_51281, n4_51286, ({ const Value t99688[] = {Value(({ double t99689 = (num(f3_51285) * num(w_51268)); (t99689 + (truthy(f3_51285) ? 0.0 : 0.0)); })), Value(0.0), w_51268}; call(G.clamp_34, undefined, t99688, uint32_t(3)); }), Value((num(h4_51269) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65863)), (equal(f3_51285, Value(0.0)) ? TX(13) : (equal(f3_51285, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99687, uint32_t(7)); });
}
}
return undefined;
}
// function 1811
Value w7195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51593 = c.fn->held_()[0];  Value n3_51598 = c[0]; Value i_51599 = c[1]; 
return ({ const Value t100335 = p_51593; ({ Arr* t100336 = array(5); spread(t100336, element(get(self, NM(552), SITE(66306)), i_51599)); t100336->push(Value(18.6)); t100336->push(Value((-125.0))); t100336->push(Value(125.0)); t100336->push(made(SHAPE(1299), {Value(4.0), n3_51598, TX(1915), Value(1.6), TX(5647), Value(7.2), Value(0.56), ((equal(i_51599, Value(0.0)) || equal(i_51599, Value(3.0))) ? TX(5646) : null)})); const Value t100336r = invoke(t100335, NM(589), SITE(66307), t100336->a, uint32_t(t100336->n)); keep(t100336); t100336r; }); });
}
// max 2341
Value w7229(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 2543
Value w7246(const Call& c) { (void)c; Value self = c.self;  const Value water5_51383 = c.fn->held_()[0]; const Value fuel2_51384 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value clk2_51378 = c.fn->held_()[3]; const Value clamp66_51380 = c.fn->held_()[4]; const Value SANS3_51392 = c.fn->held_()[5]; const Value SOFT11_51396 = c.fn->held_()[6]; const Value U2_51389 = c.fn->held_()[7];  Value p_51987 = c[0]; Value S44_51988 = c[1]; Value D11_51989 = c[2]; Value v_51990 = c[3]; 
Value t_51991 = get(v_51990, NM(174), SITE(66916)); Value N8_51992 = TX(5873); const Value t101375 = listOf(get(self, NM(207), SITE(66917))); Value l_51993 = element(t101375, 0.0); Value m3_51994 = element(t101375, 1.0); Value q2_51995 = element(t101375, 2.0); const Value t101376 = listOf(get(self, NM(329), SITE(66918))); Value a2_51996 = element(t101376, 0.0); Value b_51997 = element(t101376, 1.0); Value r4_51998 = element(t101376, 2.0);
(void)({ const Value t101382 = listed({listed({TX(5833), ({ const Value t101377 = get(v_51990, NM(220), SITE(66919)); !truthy(t101377) ? t101377 : Value(!truthy(get(t_51991, NM(2543), SITE(66920)))); })}), listed({TX(5833), ({ const Value t101380 = ({ const Value t101378 = get(v_51990, NM(220), SITE(66921)); !truthy(t101378) ? t101378 : get(t_51991, NM(2543), SITE(66922)); }); !truthy(t101380) ? t101380 : Value(less(({ const Value t101379 = get(t_51991, NM(2711), SITE(66923)); truthy(t101379) ? t101379 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101381 = get(v_51990, NM(220), SITE(66924)); !truthy(t101381) ? t101381 : Value(!!truthy(get(t_51991, NM(2712), SITE(66925)))); })}), listed({TX(5833), Value(!!truthy(get(t_51991, NM(1520), SITE(66926))))})}); ({ const Value t101383[] = {Value(function(w7247, "", 2, {p_51987}, 2))}; invoke(t101382, NM(21), SITE(66927), t101383, uint32_t(1)); }); });
(void)({ const Value t101387 = listed({listed({({ const Value t101384[] = {t_51991}; call(water5_51383, undefined, t101384, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t101385[] = {t_51991, D11_51989}; call(fuel2_51384, undefined, t101385, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t101386[] = {t_51991}; call(oilP2_51381, undefined, t101386, uint32_t(1)); }), Value(72.0)})}); ({ const Value t101388[] = {Value(function(w7248, "", 1, {clk2_51378, clamp66_51380, p_51987, N8_51992, l_51993, q2_51995, m3_51994}, 2))}; invoke(t101387, NM(21), SITE(66928), t101388, uint32_t(1)); }); });
(void)({ Value t101389 = get(v_51990, NM(1119), SITE(66929)); f7160(p_51987, t101389, a2_51996, add(b_51997, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51396); });
(void)({ const Value t101390 = p_51987; ({ const Value t101391[] = {get(v_51990, NM(38), SITE(66930)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t101392 = v_51990; ({ const Value t101393[] = {TX(5863), TX(5874)}; invoke(t101392, NM(190), SITE(66931), t101393, uint32_t(2)); }); }), ({ Obj* t101394 = object(2); copyInto(t101394, SANS3_51392); t101394->put(NM(1961), Value(18.0)); Value{t101394}; })}; invoke(t101390, NM(2747), SITE(66932), t101391, uint32_t(6)); }); });
for (Walk t101395(listed({listed({a2_51996, b_51997, ({ const Value t101397[] = {Value(((-132.0) + (264.0 * num(f7165(v_51990, Value(400.0), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101397, uint32_t(1)); }), Value((num(r4_51998) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t101398 = p_51987; ({ const Value t101399[] = {S44_51988, get(v_51990, NM(0), SITE(66933))}; invoke(t101398, NM(1510), SITE(66934), t101399, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t101395.next();) { const Value t101396 = listOf(t101395.now()); Value X_52005 = element(t101396, 0.0); Value y_52006 = element(t101396, 1.0); Value w_52007 = element(t101396, 2.0); Value n3_52008 = element(t101396, 3.0); Value h4_52009 = element(t101396, 4.0);
{
(void)({ const Value t101400 = p_51987; ({ const Value t101401[] = {X_52005, y_52006, w_52007, TX(5537), n3_52008, Value(3.6), N8_51992, Value(10.0)}; invoke(t101400, NM(1520), SITE(66935), t101401, uint32_t(8)); }); });
(void)({ const Value t101402 = p_51987; ({ const Value t101403[] = {X_52005, y_52006, h4_52009, TX(684)}; invoke(t101402, NM(349), SITE(66936), t101403, uint32_t(4)); }); });
(void)({ const Value t101404 = p_51987; ({ const Value t101405[] = {X_52005, y_52006, h4_52009, Value(1.0), TX(4417)}; invoke(t101404, NM(48), SITE(66937), t101405, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2639
Value w7255(const Call& c) { (void)c;   const Value SANS3_51392 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2];  Value p_52044 = c[0]; Value S44_52045 = c[1]; Value D11_52046 = c[2]; Value v_52047 = c[3]; 
Value t_52048 = get(v_52047, NM(174), SITE(67000)); Value I2_52049 = TX(5900);
(void)({ const Value t101523 = p_52044; ({ const Value t101524[] = {Value(toStr(get(v_52047, NM(1119), SITE(67001)))), Value((-45.5)), Value(60.0), Value(11.5), I2_52049, ({ Obj* t101525 = object(2); copyInto(t101525, SANS3_51392); t101525->put(NM(1961), Value(25.0)); Value{t101525}; })}; invoke(t101523, NM(2747), SITE(67002), t101524, uint32_t(6)); }); });
(void)({ const Value t101526 = p_52044; ({ const Value t101527[] = {get(v_52047, NM(38), SITE(67003)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101528 = v_52047; ({ const Value t101529[] = {I2_52049, TX(5901)}; invoke(t101528, NM(190), SITE(67004), t101529, uint32_t(2)); }); }), ({ Obj* t101530 = object(2); copyInto(t101530, SANS3_51392); t101530->put(NM(1961), Value(9.0)); Value{t101530}; })}; invoke(t101526, NM(2747), SITE(67005), t101527, uint32_t(6)); }); });
(void)({ const Value t101531 = p_52044; ({ const Value t101532[] = {Value(106.0), Value((-49.0)), ({ const Value t101533[] = {Value(((-120.0) + (240.0 * num(({ const Value t101534[] = {Value((num((truthy(get(v_52047, NM(220), SITE(67007))) ? ({ const Value t101535 = get(t_52048, NM(2711), SITE(67006)); truthy(t101535) ? t101535 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101534, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101533, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101531, NM(1520), SITE(67008), t101532, uint32_t(8)); }); });
(void)({ const Value t101536 = p_52044; ({ const Value t101537[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5902)}; invoke(t101536, NM(349), SITE(67009), t101537, uint32_t(4)); }); });
(void)({ const Value t101538 = p_52044; ({ const Value t101539[] = {Value(106.0), Value(47.0), ({ const Value t101540[] = {Value(((-120.0) + (240.0 * num(({ const Value t101541[] = {Value(((num(({ const Value t101542 = get(t_52048, NM(2710), SITE(67010)); !t101542.none() ? t101542 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101541, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101540, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101538, NM(1520), SITE(67011), t101539, uint32_t(8)); }); });
(void)({ const Value t101543 = p_52044; ({ const Value t101544[] = {Value(106.0), Value(47.0), Value(5.0), TX(5902)}; invoke(t101543, NM(349), SITE(67012), t101544, uint32_t(4)); }); });
(void)({ const Value t101545 = p_52044; ({ const Value t101546[] = {Value((-48.0)), Value(0.0), ({ const Value t101547 = p_52044; ({ const Value t101548[] = {S44_52045, get(v_52047, NM(0), SITE(67013))}; invoke(t101547, NM(1510), SITE(67014), t101548, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(4.0), TX(5885), Value(16.0)}; invoke(t101545, NM(1520), SITE(67015), t101546, uint32_t(8)); }); });
(void)({ const Value t101549 = p_52044; ({ const Value t101550[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101551 = p_52044; ({ const Value t101552[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5903), TX(1915)}; invoke(t101551, NM(335), SITE(67016), t101552, uint32_t(6)); }); })}; invoke(t101549, NM(349), SITE(67017), t101550, uint32_t(4)); }); });
return undefined;
}
// c 4925
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53192 = c[0]; 
Value h4_53193 = ({ const Value t103991[] = {q2_53192}; call(G.hue_149, undefined, t103991, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68510))) || less(get(h4_53193, NM(103), SITE(68511)), Value(0.26), 1)) || less(get(h4_53193, NM(117), SITE(68512)), Value(0.3), 0)) ? q2_53192 : ({ const Value t103992[] = {q2_53192, get(self, NM(126), SITE(68509)), Value(0.82)}; call(G.toward_152, undefined, t103992, uint32_t(3)); }));
}
// crystal 4929
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53194 = c[0]; 
Value h4_53195 = ({ const Value t103993[] = {q2_53194}; call(G.hue_149, undefined, t103993, uint32_t(1)); });
return Value((((({ Value t103994 = get(h4_53195, NM(127), SITE(68513)); (num(t103994) - num(get(h4_53195, NM(61), SITE(68514)))); }) >= 6.0) && (({ Value t103995 = get(h4_53195, NM(127), SITE(68515)); (num(t103995) - num(get(h4_53195, NM(129), SITE(68516)))); }) >= 7.0)) && less(get(h4_53195, NM(117), SITE(68517)), Value(0.4), 1)));
}
// pos 6726
Value w7605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_54026 = c[0]; Value r4_54027 = c[1]; 
return listed({({ const Value t106675 = self; ({ const Value t106676[] = {({ const Value t106677[] = {Value((num(r4_54027) / num(get(S44_54026, NM(130), SITE(70229)))))}; call(G.clamp2_136, undefined, t106677, uint32_t(1)); })}; invoke(t106675, NM(481), SITE(70230), t106676, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// at19 7247
Value f7651(Value r4_54300, Value D11_54290, Value S44_54291, Value rpm_54294, Value p_54289, Value rim4_54296, double size2_54298) { 
if (truthy(get(D11_54290, NM(1912), SITE(71009)))) {
return ({ const Value t107455 = D11_54290; ({ const Value t107456[] = {S44_54291, r4_54300, rpm_54294}; invoke(t107455, NM(1912), SITE(71010), t107456, uint32_t(3)); }); });
}
Value a2_54301 = ({ const Value t107457 = p_54289; ({ const Value t107458[] = {S44_54291, r4_54300}; invoke(t107457, NM(1510), SITE(71011), t107458, uint32_t(2)); }); }); double c2_54302 = std::cos(num(a2_54301)); double s2_54303 = std::sin(num(a2_54301)); Value R6_54304 = (truthy(rim4_54296) ? Value(({ Value t107460 = ({ const Value t107459 = get(D11_54290, NM(997), SITE(71012)); truthy(t107459) ? t107459 : add(get(S44_54291, NM(61), SITE(71013)), Value(3.0)); }); Jmin(num(t107460), (num(rim4_54296) - (size2_54298 * 1.6))); })) : ({ const Value t107461 = get(D11_54290, NM(997), SITE(71014)); truthy(t107461) ? t107461 : add(get(S44_54291, NM(61), SITE(71015)), Value(3.0)); }));
return listed({({ Value t107462 = get(S44_54291, NM(7), SITE(71016)); add(t107462, Value((c2_54302 * num(R6_54304)))); }), ({ Value t107463 = get(S44_54291, NM(8), SITE(71017)); add(t107463, Value((s2_54303 * num(R6_54304)))); }), Value(c2_54302), Value(s2_54303)});
}
// function 8003
Value w7732(const Call& c) { (void)c;     Value c2_54657 = c[0]; 
return Value(({ Value t108094 = get(c2_54657, NM(7), SITE(71595)); (num(t108094) - num(f7731(c2_54657))); }));
}
// core 8005
Value w7734(const Call& c) { Globals& G = *now_; (void)c;     Value i_54659 = c[0]; Value C7_54660 = c[1]; Value wide4_54661 = c[2]; 
Value D11_54662 = ({ const Value t108096[] = {i_54659, C7_54660}; call(G.chief_236, undefined, t108096, uint32_t(2)); }); Value l_54663 = ({ const Value t108100 = ({ const Value t108098 = ({ const Value t108097[] = {i_54659}; call(G.norm_225, undefined, t108097, uint32_t(1)); }); ({ const Value t108099[] = {Value(function(w7735, "", 1, {}, 2))}; invoke(t108098, NM(70), SITE(71597), t108099, uint32_t(1)); }); }); ({ const Value t108101[] = {Value(function(w7736, "", 1, {}, 2))}; invoke(t108100, NM(16), SITE(71598), t108101, uint32_t(1)); }); }); Value a2_54665 = f7737(l_54663, D11_54662);
return (less(Value(({ Value t108104 = element(a2_54665, 1.0); (num(t108104) - num(element(a2_54665, 0.0))); })), wide4_54661, 2) ? a2_54665 : f7737(({ const Value t108102 = l_54663; ({ const Value t108103[] = {Value(function(w7740, "", 1, {}, 2))}; invoke(t108102, NM(70), SITE(71599), t108103, uint32_t(1)); }); }), D11_54662));
}
// road 9903
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55474 = c[0]; 
(void)({ const Value t110154 = K2_55474; set(self, NM(1204), t110154, SITE(73419)); t110154; });
Value q2_55475 = ({ const Value t110155[] = {Value(std::fabs(num(get(K2_55474, NM(296), SITE(73420))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t110155, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73421))) || less(q2_55475, Value(0.02), 0))) {
return undefined;
}
const Value t110156 = K2_55474; needObject(t110156); Value c2_55476 = get(t110156, NM(186), SITE(73422)); Value PX_55477 = get(t110156, NM(523), SITE(73423)); Value PY_55478 = get(t110156, NM(524), SITE(73424)); Value world_55479 = get(t110156, NM(515), SITE(73425)); Value X0_55480 = get(t110156, NM(613), SITE(73426)); Value X1_55481 = get(t110156, NM(614), SITE(73427)); Value css12_55482 = get(t110156, NM(479), SITE(73428)); Value mixc18_55483 = get(t110156, NM(480), SITE(73429)); Value L5_55484 = get(t110156, NM(207), SITE(73430)); Value s0_55485 = get(t110156, NM(103), SITE(73431)); double sm_55486 = (std::fabs(num(get(K2_55474, NM(296), SITE(73432)))) * 0.034); Value q0_55487 = ({ const Value t110157 = world_55479; ({ const Value t110158[] = {s0_55485}; invoke(t110157, NM(661), SITE(73433), t110158, uint32_t(1)); }); }); Value Z7_55488 = ({ const Value t110159 = G.STREAKS_320; ({ const Value t110160[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t110163 = ({ const Value t110161[] = {q0_55487, Value(1.0)}; call(G.lanesOf_300, undefined, t110161, uint32_t(2)); }); add(t110163, ({ const Value t110162[] = {q0_55487, Value((-1.0))}; call(G.lanesOf_300, undefined, t110162, uint32_t(2)); })); }))))))}; invoke(t110159, NM(74), SITE(73434), t110160, uint32_t(2)); }); });
for (Walk t110164(listed({Value(0.0), Value(1.0)})); t110164.next();) { Value two11_55489 = t110164.now();
{
(void)({ const Value t110165 = c2_55476; invoke(t110165, NM(119), SITE(73435), nullptr, uint32_t(0)); });
{ Value e_55490 = two11_55489;
for (; ({ Value t110167 = e_55490; less(t110167, lengthOf(Z7_55488, SITE(73436)), 0); }); (void)(e_55490 = add(e_55490, Value(2.0)))) {
{
const Value t110168 = listOf(element(Z7_55488, e_55490)); Value lane3_55491 = element(t110168, 0.0); Value side8_55492 = element(t110168, 1.0); double gap3_55493 = (9.0 + (3.0 * num(e_55490))); Value n__55494 = ({ const Value t110169[] = {q0_55487, Value(1.0)}; call(G.lanesOf_300, undefined, t110169, uint32_t(2)); });
{ double i_55495 = std::floor(((num(X0_55480) - 4.0) / gap3_55493));
for (; ({ double t110171 = (i_55495 * gap3_55493); less(Value(t110171), add(X1_55481, Value(4.0)), 0); }); (i_55495 = (i_55495 + 1.0))) {
{
Value r4_55496 = ({ const Value t110172[] = {get(world_55479, NM(516), SITE(73437)), add(Value(1500.0), e_55490), Value(i_55495)}; call(G.hash_268, undefined, t110172, uint32_t(3)); });
if (less(r4_55496, Value(0.72), 1)) {
continue;
}
double X_55497 = (({ double t110173 = i_55495; (t110173 + (num(r4_55496) / 0.72)); }) * gap3_55493); Value z_55498 = ({ const Value t110174[] = {({ const Value t110175 = world_55479; ({ const Value t110176[] = {Value(X_55497)}; invoke(t110175, NM(661), SITE(73438), t110176, uint32_t(1)); }); }), lane3_55491, side8_55492, n__55494}; call(G.streak_321, undefined, t110174, uint32_t(4)); }); double l_55499 = (0.25 + (sm_55486 * (0.6 + (0.72 * num(({ const Value t110177[] = {get(world_55479, NM(516), SITE(73439)), add(Value(1510.0), e_55490), Value(i_55495)}; call(G.hash_268, undefined, t110177, uint32_t(3)); })))))); Value a2_55500 = ({ const Value t110178[] = {Value((X_55497 - l_55499)), z_55498}; call(PX_55477, undefined, t110178, uint32_t(2)); }); Value b_55501 = ({ const Value t110179[] = {Value((X_55497 + l_55499)), z_55498}; call(PX_55477, undefined, t110179, uint32_t(2)); });
if ((less(b_55501, get(get(K2_55474, NM(488), SITE(73440)), NM(7), SITE(73441)), 0) || less(a2_55500, get(K2_55474, NM(526), SITE(73442)), 1))) {
continue;
}
(void)({ const Value t110180 = c2_55476; ({ const Value t110181[] = {a2_55500, ({ const Value t110182[] = {({ const Value t110183 = world_55479; ({ const Value t110184[] = {Value((X_55497 - l_55499))}; invoke(t110183, NM(42), SITE(73443), t110184, uint32_t(1)); }); }), z_55498}; call(PY_55478, undefined, t110182, uint32_t(2)); })}; invoke(t110180, NM(326), SITE(73444), t110181, uint32_t(2)); }); });
(void)({ const Value t110185 = c2_55476; ({ const Value t110186[] = {b_55501, ({ const Value t110187[] = {({ const Value t110188 = world_55479; ({ const Value t110189[] = {Value((X_55497 + l_55499))}; invoke(t110188, NM(42), SITE(73445), t110189, uint32_t(1)); }); }), z_55498}; call(PY_55478, undefined, t110187, uint32_t(2)); })}; invoke(t110185, NM(276), SITE(73446), t110186, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110193 = ({ const Value t110190[] = {(truthy(two11_55489) ? ({ const Value t110191[] = {get(L5_55484, NM(49), SITE(73447)), G.WHITE_319, Value((0.3 * num(get(L5_55484, NM(502), SITE(73448)))))}; call(mixc18_55483, undefined, t110191, uint32_t(3)); }) : G.BLACK_318), Value(({ double t110192 = ((truthy(two11_55489) ? 0.13 : 0.3) * num(q2_55475)); (t110192 * (0.45 + (0.55 * Jmax(num(get(L5_55484, NM(502), SITE(73449))), 0.3)))); }))}; call(css12_55482, undefined, t110190, uint32_t(2)); }); set(c2_55476, NM(289), t110193, SITE(73450)); t110193; });
(void)({ const double t110194 = 1.1; set(c2_55476, NM(290), Value(t110194), SITE(73451)); t110194; });
(void)({ const Value t110195 = c2_55476; invoke(t110195, NM(291), SITE(73452), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110196 = self; ({ const Value t110197[] = {K2_55474, q2_55475}; invoke(t110196, NM(1978), SITE(73453), t110197, uint32_t(2)); }); });
return undefined;
}
// function 10689
Value w8007(const Call& c) { (void)c;   const double k_56004 = num(c.fn->held_()[0]);  Value v_56005 = c[0]; 
return Value((num(v_56005) * k_56004));
}
// function 10690
Value w8008(const Call& c) { (void)c;   const double k_56004 = num(c.fn->held_()[0]);  Value v_56006 = c[0]; 
return Value(Jmin(255.0, (num(v_56006) * (k_56004 + 0.2))));
}
// roadster 10921
Value w8025(const Call& c) { (void)c;     Value q2_56056 = c[0]; 
return Value(function(w8026, "", 3, {q2_56056}, 2));
}
// skin 11048
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56149 = c[0]; Value ribs3_56150 = c[1]; Value k_56151 = c[2]; Value out10_56152 = c[3]; 
{ double i_56153 = 0.0;
for (; ({ double t111209 = i_56153; (t111209 < (num(lengthOf(ribs3_56150, SITE(74101))) - 1.0)); }); (i_56153 = (i_56153 + 1.0))) {
{
const Value t111210 = listOf(element(ribs3_56150, i_56153)); Value xa_56154 = element(t111210, 0.0); Value a2_56155 = element(t111210, 1.0); const Value t111211 = listOf(element(ribs3_56150, (i_56153 + 1.0))); Value xb_56156 = element(t111211, 0.0); Value b_56157 = element(t111211, 1.0);
{ double j_56158 = 0.0;
for (; ({ double t111213 = j_56158; (t111213 < (num(lengthOf(a2_56155, SITE(74102))) - 1.0)); }); (j_56158 = (j_56158 + 1.0))) {
{
Value p_56159 = listed({xa_56154, element(element(a2_56155, j_56158), 1.0), element(element(a2_56155, j_56158), 0.0)}); Value q2_56160 = listed({xb_56156, element(element(b_56157, j_56158), 1.0), element(element(b_56157, j_56158), 0.0)}); Value r4_56161 = listed({xb_56156, element(element(b_56157, (j_56158 + 1.0)), 1.0), element(element(b_56157, (j_56158 + 1.0)), 0.0)}); Value s2_56162 = listed({xa_56154, element(element(a2_56155, (j_56158 + 1.0)), 1.0), element(element(a2_56155, (j_56158 + 1.0)), 0.0)}); Value u_56163 = listed({Value(({ Value t111214 = element(r4_56161, 0.0); (num(t111214) - num(element(p_56159, 0.0))); })), Value(({ Value t111215 = element(r4_56161, 1.0); (num(t111215) - num(element(p_56159, 1.0))); })), Value(({ Value t111216 = element(r4_56161, 2.0); (num(t111216) - num(element(p_56159, 2.0))); }))}); Value v_56164 = listed({Value(({ Value t111217 = element(s2_56162, 0.0); (num(t111217) - num(element(q2_56160, 0.0))); })), Value(({ Value t111218 = element(s2_56162, 1.0); (num(t111218) - num(element(q2_56160, 1.0))); })), Value(({ Value t111219 = element(s2_56162, 2.0); (num(t111219) - num(element(q2_56160, 2.0))); }))});
Value n3_56165 = ({ const Value t111220[] = {listed({Value(({ double t111223 = ({ Value t111221 = element(u_56163, 1.0); (num(t111221) * num(element(v_56164, 2.0))); }); (t111223 - ({ Value t111222 = element(u_56163, 2.0); (num(t111222) * num(element(v_56164, 1.0))); })); })), Value(({ double t111226 = ({ Value t111224 = element(u_56163, 2.0); (num(t111224) * num(element(v_56164, 0.0))); }); (t111226 - ({ Value t111225 = element(u_56163, 0.0); (num(t111225) * num(element(v_56164, 2.0))); })); })), Value(({ double t111229 = ({ Value t111227 = element(u_56163, 0.0); (num(t111227) * num(element(v_56164, 1.0))); }); (t111229 - ({ Value t111228 = element(u_56163, 1.0); (num(t111228) * num(element(v_56164, 0.0))); })); }))})}; call(G.unit_430, undefined, t111220, uint32_t(1)); });
Value m3_56166 = listed({Value(({ double t111231 = (num(({ Value t111230 = element(p_56159, 0.0); add(t111230, element(r4_56161, 0.0)); })) / 2.0); (t111231 - num(element(out10_56152, 0.0))); })), Value(({ double t111233 = (num(({ Value t111232 = element(p_56159, 1.0); add(t111232, element(r4_56161, 1.0)); })) / 2.0); (t111233 - num(element(out10_56152, 1.0))); })), Value((num(({ Value t111234 = element(p_56159, 2.0); add(t111234, element(r4_56161, 2.0)); })) / 2.0))});
if ((({ double t111239 = ({ double t111237 = ({ Value t111235 = element(n3_56165, 0.0); (num(t111235) * num(element(m3_56166, 0.0))); }); (t111237 + ({ Value t111236 = element(n3_56165, 1.0); (num(t111236) * num(element(m3_56166, 1.0))); })); }); (t111239 + ({ Value t111238 = element(n3_56165, 2.0); (num(t111238) * num(element(m3_56166, 2.0))); })); }) < 0.0)) {
(void)(n3_56165 = listed({Value((-num(element(n3_56165, 0.0)))), Value((-num(element(n3_56165, 1.0)))), Value((-num(element(n3_56165, 2.0))))}));
}
(void)({ const Value t111240[] = {K2_56149, listed({p_56159, q2_56160, r4_56161, s2_56162}), k_56151, n3_56165}; call(G.flat_431, undefined, t111240, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// pipe 11425
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56346 = c[0]; Value x_56347 = c[1]; Value y_56348 = c[2]; Value t111675 = c[3]; if (t111675.undef()) t111675 = Value(2.6); Value r4_56349 = t111675; 
(void)({ const Value t111676 = P15_56346; ({ const Value t111677[] = {({ const Value t111678[] = {x_56347, y_56348, r4_56349}; call(G.ov3_446, undefined, t111678, uint32_t(3)); }), TX(152)}; invoke(t111676, NM(116), SITE(74224), t111677, uint32_t(2)); }); });
(void)({ const Value t111679 = P15_56346; ({ const Value t111680[] = {({ const Value t111681[] = {x_56347, y_56348, Value((num(r4_56349) * 0.74))}; call(G.ov3_446, undefined, t111681, uint32_t(3)); }), TX(70)}; invoke(t111679, NM(116), SITE(74225), t111680, uint32_t(2)); }); });
(void)({ const Value t111682 = P15_56346; ({ const Value t111683[] = {({ const Value t111684[] = {x_56347, y_56348, r4_56349}; call(G.ov3_446, undefined, t111684, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111682, NM(117), SITE(74226), t111683, uint32_t(4)); }); });
return undefined;
}
// lid 11936
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56435 = c[0]; 
(void)({ const Value t112062[] = {P15_56435, G.WAGON_475, ({ const Value t112063 = get(get(P15_56435, NM(171), SITE(74335)), NM(829), SITE(74336)); truthy(t112063) ? t112063 : TX(715); })}; call(G.livery_478, undefined, t112062, uint32_t(3)); });
return undefined;
}
// back 13340
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56676 = c[0]; 
(void)({ const Value t113671[] = {P15_56676, ({ const Value t113672[] = {G.KTRU_519}; call(G.shell_450, undefined, t113672, uint32_t(1)); }), Value(function(w8238, "", 0, {P15_56676}, 2))}; call(G.inside3_452, undefined, t113671, uint32_t(3)); });
(void)({ const Value t113673[] = {P15_56676, ({ const Value t113674[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113674, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113673, uint32_t(5)); });
(void)({ const Value t113675 = P15_56676; ({ const Value t113676[] = {TX(7067), Value(2.6), TX(119), Value(1.0)}; invoke(t113675, NM(117), SITE(74797), t113676, uint32_t(4)); }); });
for (Walk t113677(listed({Value(20.0), Value(40.0)})); t113677.next();) { Value x_56678 = t113677.now();
(void)({ const Value t113678 = P15_56676; ({ const Value t113679[] = {glue({TX(89), x_56678, TX(6966), x_56678, TX(7068)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113678, NM(128), SITE(74798), t113679, uint32_t(4)); }); });
}
Value g_56677 = ({ const Value t113680[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113680, uint32_t(5)); });
(void)({ const Value t113681 = P15_56676; ({ const Value t113682[] = {g_56677}; invoke(t113681, NM(116), SITE(74799), t113682, uint32_t(1)); }); });
(void)({ const Value t113683 = P15_56676; ({ const Value t113684[] = {g_56677, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113683, NM(127), SITE(74800), t113684, uint32_t(4)); }); });
(void)({ const Value t113685 = P15_56676; ({ const Value t113686[] = {g_56677, Value(0.7), TX(123), Value(0.8)}; invoke(t113685, NM(117), SITE(74801), t113686, uint32_t(4)); }); });
for (Walk t113687(listed({Value(70.0), Value(79.0), Value(88.0)})); t113687.next();) { Value y_56679 = t113687.now();
(void)({ const Value t113688 = P15_56676; ({ const Value t113689[] = {glue({TX(7041), y_56679, TX(7042), y_56679}), Value(0.7), TX(123), Value(0.5)}; invoke(t113688, NM(117), SITE(74802), t113689, uint32_t(4)); }); });
}
(void)({ const Value t113690 = P15_56676; ({ const Value t113691[] = {({ const Value t113692[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113692, uint32_t(5)); }), TX(119)}; invoke(t113690, NM(129), SITE(74803), t113691, uint32_t(2)); }); });
for (Walk t113693(listed({Value(30.0)})); t113693.next();) { Value x_56680 = t113693.now();
(void)({ const Value t113694 = P15_56676; ({ const Value t113695[] = {({ const Value t113696[] = {Value((num(x_56680) - 3.0)), Value(58.0), add(x_56680, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113696, uint32_t(5)); }), TX(119)}; invoke(t113694, NM(129), SITE(74804), t113695, uint32_t(2)); }); });
}
(void)({ const Value t113697 = P15_56676; ({ const Value t113698[] = {({ const Value t113699[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113699, uint32_t(5)); }), TX(119)}; invoke(t113697, NM(116), SITE(74805), t113698, uint32_t(2)); }); });
(void)({ const Value t113700 = P15_56676; ({ const Value t113701[] = {({ const Value t113702[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113702, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113700, NM(127), SITE(74806), t113701, uint32_t(4)); }); });
(void)({ const Value t113703[] = {P15_56676, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7069), Value(false), Value(1.0), TX(119)}; call(G.lam_7263, undefined, t113703, uint32_t(6)); });
(void)({ const Value t113704[] = {P15_56676, Value(47.0)}; call(G.keip_516, undefined, t113704, uint32_t(2)); });
(void)({ const Value t113705[] = {P15_56676, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113705, uint32_t(4)); });
return undefined;
}
// nose 13616
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56730 = c[0]; 
(void)({ const Value t113919 = P15_56730; ({ const Value t113920[] = {({ const Value t113921[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113921, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113919, NM(117), SITE(74863), t113920, uint32_t(4)); }); });
(void)({ const Value t113922 = P15_56730; ({ const Value t113923[] = {({ const Value t113924[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113924, uint32_t(4)); }), TX(119)}; invoke(t113922, NM(129), SITE(74864), t113923, uint32_t(2)); }); });
return undefined;
}
// lid 14103
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56809 = c[0]; 
(void)({ const Value t114326 = P15_56809; ({ const Value t114327[] = {({ const Value t114328[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t114328, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114326, NM(116), SITE(74991), t114327, uint32_t(3)); }); });
return undefined;
}
// face 14762
Value w8345(const Call& c) { (void)c;     Value P15_56945 = c[0]; 
(void)({ const Value t115039 = P15_56945; ({ const Value t115040[] = {TX(7148), TX(165), Value(0.92)}; invoke(t115039, NM(116), SITE(75216), t115040, uint32_t(3)); }); });
(void)({ const Value t115041 = P15_56945; ({ const Value t115042[] = {TX(7149), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115041, NM(116), SITE(75217), t115042, uint32_t(3)); }); });
return undefined;
}
// front 15241
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57050 = c[0]; 
const Value t115721 = ({ const Value t115720[] = {P15_57050}; call(G.clad_554, undefined, t115720, uint32_t(1)); }); needObject(t115721); Value sk_57051 = get(t115721, NM(2890), SITE(75495)); Value jac_57052 = get(t115721, NM(406), SITE(75496)); Value legs_57053 = get(t115721, NM(407), SITE(75497)); Value helm_57054 = get(t115721, NM(281), SITE(75498));
(void)({ const Value t115722[] = {P15_57050, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57051, Value(7.4), sk_57051}; call(G.arm_550, undefined, t115722, uint32_t(7)); });
(void)({ const Value t115723[] = {P15_57050, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_57052}; call(G.trunk_551, undefined, t115723, uint32_t(6)); });
if (!truthy(get(get(P15_57050, NM(171), SITE(75499)), NM(172), SITE(75500)))) {
{
(void)({ const Value t115724 = P15_57050; ({ const Value t115725[] = {TX(7199), Value(10.4), jac_57052, Value(1.0)}; invoke(t115724, NM(128), SITE(75501), t115725, uint32_t(4)); }); });
(void)({ const Value t115726 = P15_57050; ({ const Value t115727[] = {TX(7200), Value(0.7), TX(70), Value(0.5)}; invoke(t115726, NM(117), SITE(75502), t115727, uint32_t(4)); }); });
}
}
(void)({ const Value t115728[] = {P15_57050, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_57053, Value(13.0)}; call(G.leg_549, undefined, t115728, uint32_t(6)); });
(void)({ const Value t115729[] = {P15_57050, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115729, uint32_t(3)); });
Value s2_57055 = ({ const Value t115730[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115730, uint32_t(8)); });
(void)({ const Value t115731 = P15_57050; ({ const Value t115732[] = {s2_57055, TX(120)}; invoke(t115731, NM(116), SITE(75503), t115732, uint32_t(2)); }); });
(void)({ const Value t115733 = P15_57050; ({ const Value t115734[] = {s2_57055, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115733, NM(127), SITE(75504), t115734, uint32_t(4)); }); });
(void)({ const Value t115735 = P15_57050; ({ const Value t115736[] = {s2_57055, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115735, NM(131), SITE(75505), t115736, uint32_t(4)); }); });
(void)({ const Value t115737 = P15_57050; ({ const Value t115738[] = {s2_57055, Value(0.6), TX(123), Value(0.7)}; invoke(t115737, NM(117), SITE(75506), t115738, uint32_t(4)); }); });
(void)({ const Value t115739 = P15_57050; ({ const Value t115740[] = {({ const Value t115741[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115741, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115739, NM(116), SITE(75507), t115740, uint32_t(3)); }); });
(void)({ const Value t115742 = P15_57050; ({ const Value t115743[] = {({ const Value t115744[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115744, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115742, NM(129), SITE(75508), t115743, uint32_t(3)); }); });
Value f3_57056 = TX(7201);
(void)({ const Value t115745 = P15_57050; ({ const Value t115746[] = {f3_57056, TX(120)}; invoke(t115745, NM(116), SITE(75509), t115746, uint32_t(2)); }); });
(void)({ const Value t115747 = P15_57050; ({ const Value t115748[] = {f3_57056, Value(0.5), TX(123), Value(0.7)}; invoke(t115747, NM(117), SITE(75510), t115748, uint32_t(4)); }); });
(void)({ const Value t115749 = P15_57050; ({ const Value t115750[] = {TX(7202), Value(2.6), TX(128), Value(1.0)}; invoke(t115749, NM(128), SITE(75511), t115750, uint32_t(4)); }); });
(void)({ const Value t115751[] = {P15_57050, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115751, uint32_t(4)); });
Value h4_57057 = ({ const Value t115752[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115752, uint32_t(4)); });
(void)({ const Value t115753 = P15_57050; ({ const Value t115754[] = {h4_57057, TX(120)}; invoke(t115753, NM(116), SITE(75512), t115754, uint32_t(2)); }); });
(void)({ const Value t115755 = P15_57050; ({ const Value t115756[] = {h4_57057, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115755, NM(127), SITE(75513), t115756, uint32_t(4)); }); });
(void)({ const Value t115757 = P15_57050; ({ const Value t115758[] = {h4_57057, Value(0.5), TX(123), Value(0.7)}; invoke(t115757, NM(117), SITE(75514), t115758, uint32_t(4)); }); });
(void)({ const Value t115759 = P15_57050; ({ const Value t115760[] = {({ const Value t115761[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115761, uint32_t(3)); }), TX(116)}; invoke(t115759, NM(116), SITE(75515), t115760, uint32_t(2)); }); });
(void)({ const Value t115762 = P15_57050; ({ const Value t115763[] = {({ const Value t115764[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115764, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115762, NM(117), SITE(75516), t115763, uint32_t(4)); }); });
(void)({ const Value t115765 = P15_57050; ({ const Value t115766[] = {TX(117), glue({TX(7203)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115765, NM(133), SITE(75517), t115766, uint32_t(3)); }); });
(void)({ const Value t115767 = P15_57050; ({ const Value t115768[] = {TX(143), ({ const Value t115769[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115769, uint32_t(4)); })}; invoke(t115767, NM(133), SITE(75518), t115768, uint32_t(2)); }); });
(void)({ const Value t115770[] = {P15_57050, Value(145.0), Value(1.0), sk_57051, helm_57054}; call(G.head_555, undefined, t115770, uint32_t(5)); });
(void)f78(P15_57050, get(get(P15_57050, NM(171), SITE(75519)), NM(1951), SITE(75520)), TX(132));
return undefined;
}
// first 15984
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57193 = c[0]; Value back6_57194 = c[1]; 
for (Walk t116508(listed({Value(118.0)})); t116508.next();) { Value x_57196 = t116508.now();
{
Value d_57197 = ({ const Value t116509[] = {Value((num(x_57196) - 33.0)), Value(0.0), add(x_57196, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116509, uint32_t(5)); });
(void)({ const Value t116510 = P15_57193; ({ const Value t116511[] = {d_57197, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116510, NM(129), SITE(75745), t116511, uint32_t(2)); }); });
{ double y_57198 = 5.0;
for (; (y_57198 < 118.0); (void)(y_57198 = (y_57198 + 12.0))) {
{
(void)({ const Value t116513 = P15_57193; ({ const Value t116514[] = {({ const Value t116515[] = {Value((num(x_57196) - 31.0)), Value(y_57198), add(x_57196, Value(31.0)), Value((y_57198 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116515, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116513, NM(129), SITE(75746), t116514, uint32_t(2)); }); });
(void)({ const Value t116516 = P15_57193; ({ const Value t116517[] = {glue({TX(89), Value((num(x_57196) - 31.0)), TX(1), Value((y_57198 + 7.0)), TX(69), add(x_57196, Value(31.0)), TX(1), Value((y_57198 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116516, NM(128), SITE(75747), t116517, uint32_t(4)); }); });
(void)({ const Value t116518 = P15_57193; ({ const Value t116519[] = {({ const Value t116520[] = {Value((num(x_57196) - 5.0)), Value((y_57198 + 1.0)), add(x_57196, Value(5.0)), Value((y_57198 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116520, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116518, NM(129), SITE(75748), t116519, uint32_t(2)); }); });
}
} }
(void)({ const Value t116521 = P15_57193; ({ const Value t116522[] = {d_57197, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116521, NM(135), SITE(75749), t116522, uint32_t(4)); }); });
(void)({ const Value t116523 = P15_57193; ({ const Value t116524[] = {({ const Value t116525[] = {Value((num(x_57196) - 34.0)), Value(116.0), add(x_57196, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116525, uint32_t(5)); }), TX(120)}; invoke(t116523, NM(129), SITE(75750), t116524, uint32_t(2)); }); });
(void)({ const Value t116526 = P15_57193; ({ const Value t116527[] = {({ const Value t116528[] = {Value((num(x_57196) - 34.0)), Value(116.0), add(x_57196, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116528, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116526, NM(135), SITE(75751), t116527, uint32_t(4)); }); });
}
}
Value c2_57195 = ({ const Value t116529[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116529, uint32_t(6)); });
if (truthy(back6_57194)) {
{
(void)({ const Value t116530 = P15_57193; ({ const Value t116531[] = {c2_57195, TX(281)}; invoke(t116530, NM(116), SITE(75752), t116531, uint32_t(2)); }); });
(void)({ const Value t116532 = P15_57193; ({ const Value t116533[] = {c2_57195, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116532, NM(127), SITE(75753), t116533, uint32_t(4)); }); });
(void)({ const Value t116534[] = {P15_57193, ({ const Value t116535[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116535, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116534, uint32_t(5)); });
(void)({ const Value t116536 = P15_57193; ({ const Value t116537[] = {({ const Value t116538[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116538, uint32_t(5)); }), TX(129)}; invoke(t116536, NM(129), SITE(75754), t116537, uint32_t(2)); }); });
Value k_57199 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116539(k_57199); t116539.next();) { const Value t116540 = listOf(t116539.now()); Value x_57200 = element(t116540, 0.0); Value y_57201 = element(t116540, 1.0); Value w_57202 = element(t116540, 2.0); Value h4_57203 = element(t116540, 3.0); Value col_57204 = element(t116540, 4.0);
{
Value d_57205 = ({ const Value t116541[] = {x_57200, y_57201, add(x_57200, w_57202), add(y_57201, h4_57203), Value(3.0)}; call(G.bx3_445, undefined, t116541, uint32_t(5)); });
(void)({ const Value t116542 = P15_57193; ({ const Value t116543[] = {d_57205, col_57204}; invoke(t116542, NM(116), SITE(75755), t116543, uint32_t(2)); }); });
(void)({ const Value t116544 = P15_57193; ({ const Value t116545[] = {d_57205, y_57201, add(y_57201, h4_57203), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116544, NM(127), SITE(75756), t116545, uint32_t(4)); }); });
(void)({ const Value t116546 = P15_57193; ({ const Value t116547[] = {d_57205, Value(0.9), TX(70), Value(0.7)}; invoke(t116546, NM(117), SITE(75757), t116547, uint32_t(4)); }); });
(void)({ const Value t116548 = P15_57193; ({ const Value t116549[] = {({ const Value t116550[] = {add(x_57200, Value(6.0)), add(y_57201, Value(6.0)), Value((num(add(x_57200, w_57202)) - 6.0)), Value((num(add(y_57201, h4_57203)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116550, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116548, NM(117), SITE(75758), t116549, uint32_t(4)); }); });
(void)({ const Value t116551 = P15_57193; ({ const Value t116552[] = {({ const Value t116553[] = {Value((num(add(x_57200, Value((num(w_57202) / 2.0)))) - 8.0)), Value((num(add(y_57201, h4_57203)) - 16.0)), add(add(x_57200, Value((num(w_57202) / 2.0))), Value(8.0)), Value((num(add(y_57201, h4_57203)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116553, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116551, NM(116), SITE(75759), t116552, uint32_t(3)); }); });
}
}
(void)({ const Value t116554 = P15_57193; ({ const Value t116555[] = {TX(7243), Value(3.4), TX(152), Value(1.0)}; invoke(t116554, NM(128), SITE(75760), t116555, uint32_t(4)); }); });
(void)({ const Value t116556 = P15_57193; ({ const Value t116557[] = {TX(7244), Value(3.0), TX(152), Value(1.0)}; invoke(t116556, NM(117), SITE(75761), t116557, uint32_t(4)); }); });
(void)({ const Value t116558 = P15_57193; ({ const Value t116559[] = {TX(7245), Value(2.0), TX(152), Value(1.0)}; invoke(t116558, NM(117), SITE(75762), t116559, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116560 = P15_57193; ({ const Value t116561[] = {c2_57195, TX(120)}; invoke(t116560, NM(116), SITE(75763), t116561, uint32_t(2)); }); });
(void)({ const Value t116562 = P15_57193; ({ const Value t116563[] = {c2_57195, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116562, NM(127), SITE(75764), t116563, uint32_t(4)); }); });
(void)({ const Value t116564 = P15_57193; ({ const Value t116565[] = {c2_57195, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116564, NM(131), SITE(75765), t116565, uint32_t(4)); }); });
(void)({ const Value t116566 = P15_57193; ({ const Value t116567[] = {c2_57195, Value(0.7), TX(123), Value(0.7)}; invoke(t116566, NM(117), SITE(75766), t116567, uint32_t(4)); }); });
(void)({ Value t116568 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_57193, t116568, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116569 = P15_57193; ({ const Value t116570[] = {TX(7246), Value(2.6), TX(120), Value(1.0)}; invoke(t116569, NM(117), SITE(75767), t116570, uint32_t(4)); }); });
for (Walk t116571(listed({Value(34.0), Value(70.0)})); t116571.next();) { Value x_57206 = t116571.now();
{
(void)({ const Value t116572 = P15_57193; ({ const Value t116573[] = {({ const Value t116574[] = {Value((num(x_57206) - 9.0)), Value(322.0), add(x_57206, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116574, uint32_t(5)); }), TX(70)}; invoke(t116572, NM(129), SITE(75768), t116573, uint32_t(2)); }); });
(void)({ const Value t116575 = P15_57193; ({ const Value t116576[] = {({ const Value t116577[] = {Value((num(x_57206) - 7.0)), Value(323.6), add(x_57206, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116577, uint32_t(5)); }), TX(118)}; invoke(t116575, NM(129), SITE(75769), t116576, uint32_t(2)); }); });
}
}
(void)({ const Value t116578 = P15_57193; ({ const Value t116579[] = {({ const Value t116580[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116580, uint32_t(5)); }), TX(165)}; invoke(t116578, NM(116), SITE(75770), t116579, uint32_t(2)); }); });
}
}
(void)({ const Value t116581[] = {P15_57193, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116581, uint32_t(3)); });
return undefined;
}
// q2 17248
Value f8501(Value t_57503, Value k_57501) { Globals& G = *now_; 
return ({ const Value t118910[] = {({ const Value t118915 = ({ const Value t118913 = ({ const Value t118911 = t_57503; ({ const Value t118912[] = {TX(67)}; invoke(t118911, NM(20), SITE(76552), t118912, uint32_t(1)); }); }); ({ const Value t118914[] = {Value(function(w8502, "", 1, {k_57501}, 2))}; invoke(t118913, NM(16), SITE(76553), t118914, uint32_t(1)); }); }); ({ const Value t118916[] = {TX(67)}; invoke(t118915, NM(17), SITE(76554), t118916, uint32_t(1)); }); })}; call(G.s_576, undefined, t118910, uint32_t(1)); });
}
// lineTo 18510
Value w8540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57801 = c[0]; Value y_57802 = c[1]; 
if (!truthy(get(self, NM(780), SITE(77383)))) {
return ({ const Value t121223 = self; ({ const Value t121224[] = {x_57801, y_57802}; invoke(t121223, NM(326), SITE(77384), t121224, uint32_t(2)); }); });
}
const Value t121225 = listOf(get(self, NM(81), SITE(77385))); Value a2_57803 = element(t121225, 0.0); Value b_57804 = element(t121225, 1.0); double n3_57805 = Jmax(1.0, std::ceil((({ double t121226 = (num(x_57801) - num(a2_57803)); Jhypot(t121226, (num(y_57802) - num(b_57804))); }) / 3.0)));
{ double e_57806 = 1.0;
for (; (e_57806 <= n3_57805); (e_57806 = (e_57806 + 1.0))) {
(void)({ const Value t121228 = get(self, NM(780), SITE(77386)); ({ const Value t121229[] = {listed({add(a2_57803, Value((({ double t121230 = (num(x_57801) - num(a2_57803)); (t121230 * e_57806); }) / n3_57805))), add(b_57804, Value((({ double t121231 = (num(y_57802) - num(b_57804)); (t121231 * e_57806); }) / n3_57805)))})}; invoke(t121228, NM(2), SITE(77387), t121229, uint32_t(1)); }); });
} }
return undefined;
}
// lines 19771
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57954 = c[0]; Value t121474 = c[1]; if (t121474.undef()) t121474 = Value(object()); Value o_57955 = t121474; 
double m3_57956 = (truthy(get(o_57955, NM(819), SITE(77515))) ? 3.0 : 5.0); Value L5_57957 = ({ const Value t121475 = f188(J4_57954, o_57955); ({ const Value t121476[] = {Value(function(w8581, "", 1, {Value(m3_57956), o_57955}, 2))}; invoke(t121475, NM(16), SITE(77516), t121476, uint32_t(1)); }); }); Value runs5_57958 = Value(array());
{ double i_57964 = 0.0;
for (; ({ double t121478 = i_57964; less(Value(t121478), lengthOf(L5_57957, SITE(77517)), 0); }); ) {
{
Value a2_57965 = element(L5_57957, i_57964);
double j_57966 = (i_57964 + 1.0);
while ((((((({ double t121479 = j_57966; less(Value(t121479), lengthOf(L5_57957, SITE(77518)), 0); }) && ({ Value t121480 = get(element(L5_57957, j_57966), NM(271), SITE(77519)); equal(t121480, get(a2_57965, NM(271), SITE(77520))); })) && ({ bool t121481 = !truthy(get(element(L5_57957, j_57966), NM(270), SITE(77521))); (t121481 == !truthy(get(a2_57965, NM(270), SITE(77522)))); })) && !equal(get(element(L5_57957, j_57966), NM(267), SITE(77523)), TX(201))) && !equal(get(a2_57965, NM(267), SITE(77524)), TX(201))) && !truthy(get(element(L5_57957, j_57966), NM(269), SITE(77525))))) {
(j_57966 = (j_57966 + 1.0));
}
Value run9_57967 = ({ const Value t121482 = L5_57957; ({ const Value t121483[] = {Value(i_57964), Value(j_57966)}; invoke(t121482, NM(74), SITE(77526), t121483, uint32_t(2)); }); }); Value on14_57968 = Value(array()); Value lit8_57969 = ({ const Value t121486 = ({ const Value t121484 = run9_57967; ({ const Value t121485[] = {Value(function(w8584, "", 1, {}, 2))}; invoke(t121484, NM(70), SITE(77527), t121485, uint32_t(1)); }); }); ({ const Value t121487[] = {Value(function(w8585, "", 1, {}, 2))}; invoke(t121486, NM(16), SITE(77528), t121487, uint32_t(1)); }); });
(void)(i_57964 = j_57966);
for (Walk t121488(run9_57967); t121488.next();) { Value q2_57972 = t121488.now();
{
Value e_57973 = element(on14_57968, (num(lengthOf(on14_57968, SITE(77529))) - 1.0));
if (truthy(({ const Value t121492 = ({ const Value t121490 = e_57973; !truthy(t121490) ? t121490 : Value(({ Value t121489 = get(e_57973, NM(267), SITE(77530)); equal(t121489, get(q2_57972, NM(267), SITE(77531))); })); }); !truthy(t121492) ? t121492 : Value(({ bool t121491 = !truthy(lengthOf(get(e_57973, NM(2894), SITE(77532)), SITE(77533))); (t121491 == !truthy(get(q2_57972, NM(295), SITE(77534)))); })); }))) {
{
(void)({ const Value t121493 = get(e_57973, NM(117), SITE(77535)); ({ const Value t121494[] = {get(q2_57972, NM(124), SITE(77536))}; invoke(t121493, NM(2), SITE(77537), t121494, uint32_t(1)); }); });
if (truthy(get(q2_57972, NM(295), SITE(77538)))) {
(void)({ const Value t121495 = get(e_57973, NM(2894), SITE(77539)); ({ const Value t121496[] = {get(q2_57972, NM(295), SITE(77540))}; invoke(t121495, NM(2), SITE(77541), t121496, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121497 = on14_57968; ({ const Value t121498[] = {made(SHAPE(1443), {get(q2_57972, NM(267), SITE(77542)), listed({get(q2_57972, NM(124), SITE(77543))}), (truthy(get(q2_57972, NM(295), SITE(77545))) ? listed({get(q2_57972, NM(295), SITE(77544))}) : Value(array()))})}; invoke(t121497, NM(2), SITE(77546), t121498, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121499 = runs5_57958; ({ const Value t121500[] = {made(SHAPE(1444), {run9_57967, construct(global(NM(653), SITE(77547)), nullptr, uint32_t(0)), ({ const Value t121501 = on14_57968; ({ const Value t121502[] = {Value(function(w8586, "", 1, {}, 2))}; invoke(t121501, NM(16), SITE(77548), t121502, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57969, SITE(77549))) ? ({ const Value t121503[] = {lit8_57969}; call(G.over_645, undefined, t121503, uint32_t(1)); }) : null)})}; invoke(t121499, NM(2), SITE(77550), t121500, uint32_t(1)); }); });
}
} }
return made(SHAPE(1445), {runs5_57958, ({ const Value t121504[] = {({ const Value t121505 = L5_57957; ({ const Value t121506[] = {Value(function(w8587, "", 1, {}, 2))}; invoke(t121505, NM(16), SITE(77551), t121506, uint32_t(1)); }); })}; call(G.over_645, undefined, t121504, uint32_t(1)); })});
}
// archOf 23990
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value i_58199 = c[0]; 
Value m3_58200 = ({ const Value t121988 = Value(toStr(({ const Value t121987 = ({ Value t121985; t121985 = ({ const Value t121986 = element(G.D_685, i_58199); if (t121986.none()) goto L121984; get(t121986, NM(143), SITE(77824)); }); L121984: t121985; }); truthy(t121987) ? t121987 : TX(2); }))); ({ const Value t121989[] = {regex(TX(8172), "")}; invoke(t121988, NM(309), SITE(77825), t121989, uint32_t(1)); }); });
return (truthy(m3_58200) ? made(SHAPE(1458), {Value((num(element(m3_58200, 1.0)) / 100.0)), Value((num(({ const Value t121990 = element(m3_58200, 2.0); truthy(t121990) ? t121990 : Value(0.0); })) / 100.0)), Value((num(({ const Value t121991 = element(m3_58200, 3.0); truthy(t121991) ? t121991 : Value(0.0); })) / 100.0))}) : null);
}
// stalks 25484
Value w8730(const Call& c) { (void)c;     Value P15_58406 = c[0]; Value y_58407 = c[1]; Value t122367 = c[2]; if (t122367.undef()) t122367 = Value(24.0); Value l_58408 = t122367; Value t122368 = c[3]; if (t122368.undef()) t122368 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58409 = t122368; 
(void)({ const Value t122369 = P15_58406; ({ const Value t122370[] = {glue({TX(8181), y_58407, TX(69), Value((-num(l_58408))), TX(1), add(y_58407, Value(2.6))}), Value(1.7), col_58409, Value(1.0)}; invoke(t122369, NM(117), SITE(77976), t122370, uint32_t(4)); }); });
(void)({ const Value t122371 = P15_58406; ({ const Value t122372[] = {glue({TX(8182), y_58407, TX(69), l_58408, TX(1), add(y_58407, Value(2.6))}), Value(1.7), col_58409, Value(1.0)}; invoke(t122371, NM(117), SITE(77977), t122372, uint32_t(4)); }); });
return undefined;
}
// bonnet 27194
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58706 = c[0]; 
Value s2_58707 = ({ const Value t125901[] = {TX(8847)}; call(G.half_737, undefined, t125901, uint32_t(1)); });
(void)({ const Value t125902 = P15_58706; ({ const Value t125903[] = {s2_58707, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125902, NM(116), SITE(79152), t125903, uint32_t(3)); }); });
(void)({ const Value t125904 = P15_58706; ({ const Value t125905[] = {({ const Value t125906[] = {TX(8848)}; call(G.arch_738, undefined, t125906, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125904, NM(117), SITE(79153), t125905, uint32_t(4)); }); });
(void)({ const Value t125907 = P15_58706; ({ const Value t125908[] = {({ const Value t125909[] = {TX(8849)}; call(G.run2_740, undefined, t125909, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125907, NM(117), SITE(79154), t125908, uint32_t(4)); }); });
Value n3_58708 = ({ const Value t125910[] = {TX(8850)}; call(G.half_737, undefined, t125910, uint32_t(1)); });
(void)({ const Value t125911 = P15_58706; ({ const Value t125912[] = {n3_58708, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125911, NM(116), SITE(79155), t125912, uint32_t(2)); }); });
(void)({ const Value t125913 = P15_58706; ({ const Value t125914[] = {n3_58708, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125913, NM(127), SITE(79156), t125914, uint32_t(4)); }); });
return undefined;
}
// el 29772
Value w8927(const Call& c) { (void)c;     Value x_59364 = c[0]; Value y_59365 = c[1]; Value a2_59366 = c[2]; Value t129453 = c[3]; if (t129453.undef()) t129453 = a2_59366; Value b_59367 = t129453; 
return glue({TX(89), Value((num(x_59364) - num(a2_59366))), TX(1), y_59365, TX(6931), a2_59366, TX(1), b_59367, TX(2758), Value((2.0 * num(a2_59366))), TX(6932), a2_59366, TX(1), b_59367, TX(2758), Value(((-2.0) * num(a2_59366))), TX(6905)});
}
// front 30038
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59470 = c[0]; 
(void)({ const Value t129920 = P15_59470; ({ const Value t129921[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129920, NM(150), SITE(80733), t129921, uint32_t(3)); }); });
(void)({ const Value t129922 = P15_59470; ({ const Value t129923[] = {TX(9622), TX(70)}; invoke(t129922, NM(116), SITE(80734), t129923, uint32_t(2)); }); });
Value O2_59471 = ({ const Value t129924[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129924, uint32_t(1)); });
(void)({ const Value t129925[] = {P15_59470, O2_59471, Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129925, uint32_t(5)); });
(void)({ const Value t129926[] = {P15_59470, ({ const Value t129927[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129927, uint32_t(1)); }), ({ const Value t129928[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129928, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129926, uint32_t(5)); });
(void)({ const Value t129929 = P15_59470; ({ const Value t129930[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129929, NM(117), SITE(80735), t129930, uint32_t(3)); }); });
(void)({ const Value t129931 = P15_59470; ({ const Value t129932[] = {TX(9624), Value(1.0), TX(70)}; invoke(t129931, NM(117), SITE(80736), t129932, uint32_t(3)); }); });
(void)({ const Value t129933 = P15_59470; ({ const Value t129934[] = {({ const Value t129935[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129935, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129933, NM(127), SITE(80737), t129934, uint32_t(4)); }); });
(void)({ const Value t129936 = P15_59470; ({ const Value t129937[] = {TX(9625), Value(0.55), TX(123), Value(0.8)}; invoke(t129936, NM(128), SITE(80738), t129937, uint32_t(4)); }); });
(void)({ const Value t129938 = P15_59470; ({ const Value t129939[] = {TX(9626), Value(0.5), TX(123), Value(0.4)}; invoke(t129938, NM(128), SITE(80739), t129939, uint32_t(4)); }); });
(void)({ const Value t129940 = P15_59470; ({ const Value t129941[] = {TX(9627), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129940, NM(135), SITE(80740), t129941, uint32_t(4)); }); });
(void)({ const Value t129942 = P15_59470; ({ const Value t129943[] = {({ const Value t129944[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129944, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129942, NM(116), SITE(80741), t129943, uint32_t(3)); }); });
(void)({ const Value t129945 = P15_59470; ({ const Value t129946[] = {({ const Value t129947[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129947, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129945, NM(116), SITE(80742), t129946, uint32_t(3)); }); });
(void)({ const Value t129948 = P15_59470; ({ const Value t129949[] = {({ const Value t129950[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129950, uint32_t(1)); }), TX(70)}; invoke(t129948, NM(116), SITE(80743), t129949, uint32_t(2)); }); });
{ double y_59472 = 55.8;
for (; (y_59472 < 73.6); (void)(y_59472 = (y_59472 + 2.0))) {
(void)({ const Value t129952 = P15_59470; ({ const Value t129953[] = {glue({TX(9576), Value(y_59472), TX(69), Value((((y_59472 > 57.0) && (y_59472 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59472)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129952, NM(128), SITE(80744), t129953, uint32_t(4)); }); });
} }
(void)({ const Value t129954[] = {P15_59470, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129954, uint32_t(4)); });
(void)({ const Value t129955[] = {P15_59470, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129955, uint32_t(5)); });
(void)({ const Value t129956 = P15_59470; ({ const Value t129957[] = {({ const Value t129958[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129958, uint32_t(5)); }), TX(116)}; invoke(t129956, NM(129), SITE(80745), t129957, uint32_t(2)); }); });
(void)({ const Value t129959 = P15_59470; ({ const Value t129960[] = {({ const Value t129961[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129961, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129959, NM(135), SITE(80746), t129960, uint32_t(4)); }); });
(void)({ const Value t129962 = P15_59470; ({ const Value t129963[] = {({ const Value t129964[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129964, uint32_t(5)); }), TX(70)}; invoke(t129962, NM(129), SITE(80747), t129963, uint32_t(2)); }); });
for (Walk t129965(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129965.next();) { Value x_59473 = t129965.now();
(void)({ const Value t129966 = P15_59470; ({ const Value t129967[] = {glue({TX(89), x_59473, TX(9628), x_59473, TX(9629)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129966, NM(128), SITE(80748), t129967, uint32_t(4)); }); });
}
(void)({ const Value t129968 = P15_59470; ({ const Value t129969[] = {({ const Value t129970[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129970, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129968, NM(127), SITE(80749), t129969, uint32_t(4)); }); });
(void)({ const Value t129971 = P15_59470; ({ const Value t129972[] = {TX(9630), Value(0.5), TX(70), Value(0.8)}; invoke(t129971, NM(128), SITE(80750), t129972, uint32_t(4)); }); });
(void)({ const Value t129973 = P15_59470; ({ const Value t129974[] = {({ const Value t129975[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t129975, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1973), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.7)})})}; invoke(t129973, NM(127), SITE(80751), t129974, uint32_t(4)); }); });
(void)({ const Value t129976 = P15_59470; ({ const Value t129977[] = {TX(9631), TX(70)}; invoke(t129976, NM(129), SITE(80752), t129977, uint32_t(2)); }); });
(void)({ const Value t129978 = P15_59470; ({ const Value t129979[] = {TX(143), TX(9632)}; invoke(t129978, NM(133), SITE(80753), t129979, uint32_t(2)); }); });
for (Walk t129980(listed({Value(36.8), Value(38.5), Value(40.2)})); t129980.next();) { Value y_59474 = t129980.now();
(void)({ const Value t129981 = P15_59470; ({ const Value t129982[] = {glue({TX(9633), y_59474, TX(8038), y_59474}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129981, NM(128), SITE(80754), t129982, uint32_t(4)); }); });
}
(void)({ const Value t129983 = P15_59470; ({ const Value t129984[] = {({ const Value t129985[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t129985, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129983, NM(129), SITE(80755), t129984, uint32_t(2)); }); });
{ double x_59475 = 41.0;
for (; (x_59475 < 54.0); (void)(x_59475 = (x_59475 + 1.8))) {
(void)({ const Value t129987 = P15_59470; ({ const Value t129988[] = {glue({TX(89), Value(x_59475), TX(9634), Value(x_59475), TX(9635)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129987, NM(128), SITE(80756), t129988, uint32_t(4)); }); });
} }
(void)({ const Value t129989 = P15_59470; ({ const Value t129990[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t129989, NM(136), SITE(80757), t129990, uint32_t(4)); }); });
(void)({ const Value t129991 = P15_59470; ({ const Value t129992[] = {({ const Value t129993[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t129993, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t129991, NM(127), SITE(80758), t129992, uint32_t(4)); }); });
(void)({ const Value t129994 = P15_59470; ({ const Value t129995[] = {({ const Value t129996[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129996, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129994, NM(129), SITE(80759), t129995, uint32_t(3)); }); });
(void)({ const Value t129997 = P15_59470; ({ const Value t129998[] = {({ const Value t129999[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129999, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129997, NM(116), SITE(80760), t129998, uint32_t(3)); }); });
for (Walk t130000(listed({Value(24.4), Value(26.0)})); t130000.next();) { Value y_59476 = t130000.now();
(void)({ const Value t130001 = P15_59470; ({ const Value t130002[] = {glue({TX(9636), y_59476, TX(9637), y_59476}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t130001, NM(117), SITE(80761), t130002, uint32_t(4)); }); });
}
return undefined;
}
// rear 31136
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59690 = c[0]; 
(void)({ const Value t131813 = P15_59690; ({ const Value t131814[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131813, NM(150), SITE(81463), t131814, uint32_t(3)); }); });
(void)({ const Value t131815 = P15_59690; ({ const Value t131816[] = {TX(10000), TX(70)}; invoke(t131815, NM(116), SITE(81464), t131816, uint32_t(2)); }); });
(void)({ const Value t131817[] = {P15_59690, ({ const Value t131818[] = {G.S33_861}; call(G.hull2_835, undefined, t131818, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1418), {Value(0.5)})}; call(G.shell2_839, undefined, t131817, uint32_t(5)); });
(void)({ const Value t131819[] = {P15_59690, TX(10001), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; call(G.side3_843, undefined, t131819, uint32_t(5)); });
Value g_59691 = TX(10002);
(void)({ const Value t131820 = P15_59690; ({ const Value t131821[] = {g_59691, TX(70)}; invoke(t131820, NM(129), SITE(81465), t131821, uint32_t(2)); }); });
(void)({ const Value t131822 = P15_59690; ({ const Value t131823[] = {g_59691, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131822, NM(135), SITE(81466), t131823, uint32_t(4)); }); });
(void)({ const Value t131824 = P15_59690; ({ const Value t131825[] = {g_59691, Value(0.8), TX(70), Value(1.0)}; invoke(t131824, NM(128), SITE(81467), t131825, uint32_t(4)); }); });
(void)({ const Value t131826 = P15_59690; ({ const Value t131827[] = {TX(10003), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131826, NM(129), SITE(81468), t131827, uint32_t(2)); }); });
{ double x_59699 = 17.0;
for (; (x_59699 < 36.0); (void)(x_59699 = (x_59699 + 1.7))) {
(void)({ const Value t131829 = P15_59690; ({ const Value t131830[] = {glue({TX(89), Value(x_59699), TX(10004), Value((x_59699 - 0.3)), TX(10005)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131829, NM(128), SITE(81469), t131830, uint32_t(4)); }); });
} }
Value d_59692 = TX(10006);
(void)({ const Value t131831 = P15_59690; ({ const Value t131832[] = {d_59692, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131831, NM(116), SITE(81470), t131832, uint32_t(2)); }); });
(void)({ const Value t131833 = P15_59690; ({ const Value t131834[] = {d_59692, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131833, NM(131), SITE(81471), t131834, uint32_t(4)); }); });
(void)({ const Value t131835 = P15_59690; ({ const Value t131836[] = {d_59692, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131835, NM(127), SITE(81472), t131836, uint32_t(4)); }); });
(void)({ const Value t131837 = P15_59690; ({ const Value t131838[] = {d_59692, Value(0.45), TX(70), Value(0.9)}; invoke(t131837, NM(117), SITE(81473), t131838, uint32_t(4)); }); });
(void)({ const Value t131839 = P15_59690; ({ const Value t131840[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131839, NM(117), SITE(81474), t131840, uint32_t(4)); }); });
(void)({ const Value t131841 = P15_59690; ({ const Value t131842[] = {TX(10008), Value(0.8), TX(70), Value(1.0)}; invoke(t131841, NM(117), SITE(81475), t131842, uint32_t(4)); }); });
Value t_59693 = ({ const Value t131843[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131843, uint32_t(1)); });
(void)({ const Value t131844 = P15_59690; ({ const Value t131845[] = {t_59693, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131844, NM(116), SITE(81476), t131845, uint32_t(2)); }); });
(void)({ const Value t131846 = P15_59690; ({ const Value t131847[] = {t_59693, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131846, NM(127), SITE(81477), t131847, uint32_t(4)); }); });
(void)({ const Value t131848 = P15_59690; ({ const Value t131849[] = {t_59693, Value(0.5), TX(70), Value(0.9)}; invoke(t131848, NM(117), SITE(81478), t131849, uint32_t(4)); }); });
Value m3_59694 = TX(10009);
(void)({ const Value t131850 = P15_59690; ({ const Value t131851[] = {m3_59694, TX(70)}; invoke(t131850, NM(129), SITE(81479), t131851, uint32_t(2)); }); });

(void)({ const Value t131852 = P15_59690; ({ const Value t131853[] = {TX(10010), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131852, NM(129), SITE(81480), t131853, uint32_t(3)); }); });
(void)({ const Value t131854 = P15_59690; ({ const Value t131855[] = {TX(10011), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131854, NM(128), SITE(81481), t131855, uint32_t(4)); }); });
(void)f8988(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59690);
(void)f8988(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59690);
(void)({ const Value t131856 = P15_59690; ({ const Value t131857[] = {TX(10012), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131856, NM(128), SITE(81482), t131857, uint32_t(4)); }); });
(void)({ const Value t131858 = P15_59690; ({ const Value t131859[] = {TX(10013), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131858, NM(128), SITE(81483), t131859, uint32_t(4)); }); });
(void)({ const Value t131860 = P15_59690; ({ const Value t131861[] = {({ const Value t131862[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131862, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131860, NM(129), SITE(81484), t131861, uint32_t(2)); }); });
(void)({ const Value t131863 = P15_59690; ({ const Value t131864[] = {({ const Value t131865[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131865, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131863, NM(129), SITE(81485), t131864, uint32_t(2)); }); });
(void)({ const Value t131866 = P15_59690; ({ const Value t131867[] = {({ const Value t131868[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131868, uint32_t(3)); }), TX(70)}; invoke(t131866, NM(129), SITE(81486), t131867, uint32_t(2)); }); });
(void)({ const Value t131869 = P15_59690; ({ const Value t131870[] = {TX(10014), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131869, NM(129), SITE(81487), t131870, uint32_t(3)); }); });
(void)({ const Value t131871 = P15_59690; ({ const Value t131872[] = {({ const Value t131873[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131873, uint32_t(3)); }), TX(70)}; invoke(t131871, NM(129), SITE(81488), t131872, uint32_t(2)); }); });
(void)({ const Value t131874 = P15_59690; ({ const Value t131875[] = {({ const Value t131876[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131876, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131874, NM(129), SITE(81489), t131875, uint32_t(2)); }); });
for (Walk t131877(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131877.next();) { const Value t131878 = listOf(t131877.now()); Value a2_59717 = element(t131878, 0.0); Value b_59718 = element(t131878, 1.0);
(void)({ const Value t131879 = P15_59690; ({ const Value t131880[] = {TX(60), ({ const Value t131881[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59717, b_59718}; call(G.arc_852, undefined, t131881, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131879, NM(133), SITE(81490), t131880, uint32_t(3)); }); });
}
(void)({ const Value t131882 = P15_59690; ({ const Value t131883[] = {TX(143), ({ const Value t131884[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131884, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131882, NM(133), SITE(81491), t131883, uint32_t(3)); }); });
(void)({ const Value t131885 = P15_59690; ({ const Value t131886[] = {TX(144), ({ const Value t131887[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131887, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131885, NM(133), SITE(81492), t131886, uint32_t(3)); }); });
(void)({ const Value t131888 = P15_59690; ({ const Value t131889[] = {({ const Value t131890[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131890, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131888, NM(129), SITE(81493), t131889, uint32_t(3)); }); });
(void)({ const Value t131891 = P15_59690; ({ const Value t131892[] = {TX(10015), TX(92), Value(0.3)}; invoke(t131891, NM(129), SITE(81494), t131892, uint32_t(3)); }); });
(void)({ const Value t131893 = P15_59690; ({ const Value t131894[] = {({ const Value t131895[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131895, uint32_t(3)); }), TX(70)}; invoke(t131893, NM(116), SITE(81495), t131894, uint32_t(2)); }); });
(void)({ const Value t131896 = P15_59690; ({ const Value t131897[] = {({ const Value t131898[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131898, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131896, NM(116), SITE(81496), t131897, uint32_t(2)); }); });
(void)({ const Value t131899 = P15_59690; ({ const Value t131900[] = {({ const Value t131901[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131901, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131899, NM(127), SITE(81497), t131900, uint32_t(4)); }); });
(void)({ const Value t131902 = P15_59690; ({ const Value t131903[] = {({ const Value t131904[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131904, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131902, NM(116), SITE(81498), t131903, uint32_t(2)); }); });
for (Walk t131905(listed({Value(6.4), Value(9.6), Value(12.8)})); t131905.next();) { Value r4_59719 = t131905.now();
(void)({ const Value t131906 = P15_59690; ({ const Value t131907[] = {({ const Value t131908[] = {Value(0.0), Value(79.4), r4_59719}; call(G.el_838, undefined, t131908, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131906, NM(117), SITE(81499), t131907, uint32_t(4)); }); });
}
{ double i_59720 = 0.0;
for (; (i_59720 < 8.0); (i_59720 = (i_59720 + 1.0))) {
{
double a2_59721 = ((((i_59720 * 45.0) + 14.0) * M_PI) / 180.0); double x_59722 = std::cos(a2_59721); double y_59723 = std::sin(a2_59721); double n3_59724 = 0.42;
(void)({ const Value t131910 = P15_59690; ({ const Value t131911[] = {glue({TX(89), Value(((2.0 * x_59722) - (n3_59724 * y_59723))), TX(1), Value(((79.4 + (2.0 * y_59723)) + (n3_59724 * x_59722))), TX(69), Value(((15.6 * x_59722) - (0.2 * y_59723))), TX(1), Value(((79.4 + (15.6 * y_59723)) + (0.2 * x_59722))), TX(69), Value(((15.6 * x_59722) + (0.2 * y_59723))), TX(1), Value(((79.4 + (15.6 * y_59723)) - (0.2 * x_59722))), TX(69), Value(((2.0 * x_59722) + (n3_59724 * y_59723))), TX(1), Value(((79.4 + (2.0 * y_59723)) - (n3_59724 * x_59722))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131910, NM(116), SITE(81500), t131911, uint32_t(2)); }); });
}
} }
(void)({ const Value t131912 = P15_59690; ({ const Value t131913[] = {({ const Value t131914[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131914, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131912, NM(117), SITE(81501), t131913, uint32_t(4)); }); });
(void)({ const Value t131915 = P15_59690; ({ const Value t131916[] = {({ const Value t131917[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131917, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131915, NM(116), SITE(81502), t131916, uint32_t(2)); }); });
(void)({ const Value t131918 = P15_59690; ({ const Value t131919[] = {({ const Value t131920[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131920, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131918, NM(116), SITE(81503), t131919, uint32_t(3)); }); });
(void)({ const Value t131921 = P15_59690; ({ const Value t131922[] = {({ const Value t131923[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131923, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131921, NM(116), SITE(81504), t131922, uint32_t(2)); }); });
Value c2_59696 = TX(10016);
(void)({ const Value t131924 = P15_59690; ({ const Value t131925[] = {c2_59696, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131924, NM(116), SITE(81505), t131925, uint32_t(2)); }); });
(void)f8988(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59690);
(void)({ const Value t131926 = P15_59690; ({ const Value t131927[] = {c2_59696, Value(0.6), TX(70), Value(0.9)}; invoke(t131926, NM(117), SITE(81506), t131927, uint32_t(4)); }); });
(void)({ const Value t131928 = P15_59690; ({ const Value t131929[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131928, NM(136), SITE(81507), t131929, uint32_t(4)); }); });
Value u_59697 = TX(10017);
(void)({ const Value t131930 = P15_59690; ({ const Value t131931[] = {u_59697, TX(70)}; invoke(t131930, NM(129), SITE(81508), t131931, uint32_t(2)); }); });
(void)({ const Value t131932 = P15_59690; ({ const Value t131933[] = {TX(10018), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131932, NM(128), SITE(81509), t131933, uint32_t(4)); }); });
(void)f8988(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59690);
(void)({ const Value t131934 = P15_59690; ({ const Value t131935[] = {TX(10019), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131934, NM(129), SITE(81510), t131935, uint32_t(2)); }); });
(void)({ const Value t131936 = P15_59690; ({ const Value t131937[] = {TX(10019), Value(0.3), TX(70), Value(0.8)}; invoke(t131936, NM(128), SITE(81511), t131937, uint32_t(4)); }); });
Value f3_59698 = TX(10020);
(void)({ const Value t131938 = P15_59690; ({ const Value t131939[] = {f3_59698, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131938, NM(116), SITE(81512), t131939, uint32_t(2)); }); });
(void)({ const Value t131940 = P15_59690; ({ const Value t131941[] = {f3_59698, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131940, NM(127), SITE(81513), t131941, uint32_t(4)); }); });
(void)({ const Value t131942 = P15_59690; ({ const Value t131943[] = {({ const Value t131944[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131944, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131942, NM(116), SITE(81514), t131943, uint32_t(3)); }); });
(void)({ const Value t131945 = P15_59690; ({ const Value t131946[] = {({ const Value t131947[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131947, uint32_t(3)); }), TX(70)}; invoke(t131945, NM(129), SITE(81515), t131946, uint32_t(2)); }); });
(void)({ const Value t131948 = P15_59690; ({ const Value t131949[] = {({ const Value t131950[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131950, uint32_t(3)); }), TX(59)}; invoke(t131948, NM(129), SITE(81516), t131949, uint32_t(2)); }); });
(void)({ const Value t131951 = P15_59690; ({ const Value t131952[] = {({ const Value t131953[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131953, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131951, NM(135), SITE(81517), t131952, uint32_t(4)); }); });
for (Walk t131954(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131954.next();) { Value y_59725 = t131954.now();
(void)({ const Value t131955 = P15_59690; ({ const Value t131956[] = {glue({TX(7204), y_59725, TX(69), Value((less(y_59725, Value(50.0), 0) ? (82.6 - ((num(y_59725) - 44.0) * 0.5)) : 78.4)), TX(1), y_59725}), Value(0.35), TX(70), Value(0.8)}; invoke(t131955, NM(128), SITE(81518), t131956, uint32_t(4)); }); });
}
(void)({ const Value t131957[] = {P15_59690, TX(10021), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.35)})})}; call(G.side3_843, undefined, t131957, uint32_t(5)); });
return undefined;
}
// function 33596
Value w9079(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60355 = c.fn->held_()[0];   
return ({ const Value t136175 = P15_60355; ({ const Value t136176[] = {({ const Value t136177[] = {TX(10848)}; call(G.shut_739, undefined, t136177, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136175, NM(135), SITE(83141), t136176, uint32_t(4)); }); });
}
// bonnet 33983
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60434 = c[0]; 
Value d_60435 = ({ const Value t136892[] = {TX(10975)}; call(G.shut_739, undefined, t136892, uint32_t(1)); });
(void)({ const Value t136893 = P15_60434; ({ const Value t136894[] = {d_60435}; invoke(t136893, NM(116), SITE(83380), t136894, uint32_t(1)); }); });
(void)({ const Value t136895 = P15_60434; ({ const Value t136896[] = {d_60435, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136895, NM(127), SITE(83381), t136896, uint32_t(4)); }); });
(void)({ const Value t136897 = P15_60434; ({ const Value t136898[] = {({ const Value t136899[] = {TX(10976)}; call(G.run2_740, undefined, t136899, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136897, NM(117), SITE(83382), t136898, uint32_t(4)); }); });
(void)({ const Value t136900 = P15_60434; ({ const Value t136901[] = {({ const Value t136902[] = {TX(10977)}; call(G.run2_740, undefined, t136902, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136900, NM(117), SITE(83383), t136901, uint32_t(4)); }); });
for (Walk t136903(listed({Value(6.0), Value(42.0)})); t136903.next();) { Value x_60436 = t136903.now();
{
(void)({ const Value t136904 = P15_60434; ({ const Value t136905[] = {({ const Value t136906[] = {glue({Value((num(x_60436) - 4.0)), TX(10978), add(x_60436, Value(4.0)), TX(10978), add(x_60436, Value(1.0)), TX(10979), x_60436, TX(10980), Value((num(x_60436) - 1.0)), TX(10981)})}; call(G.shut_739, undefined, t136906, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136904, NM(116), SITE(83384), t136905, uint32_t(3)); }); });
}
}
return undefined;
}
// q2 35441
Value f9194(Value d_61046, Value c2_61047, Value a2_61048, Value P15_61034) { 
return ({ const Value t139615 = P15_61034; ({ const Value t139616[] = {d_61046, c2_61047, a2_61048}; invoke(t139615, NM(129), SITE(84219), t139616, uint32_t(3)); }); });
}
// ring 35677
Value w9236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61239 = c[0]; Value t139975 = c[1]; if (t139975.undef()) t139975 = Value(0.4); Value w_61240 = t139975; Value t139976 = c[2]; if (t139976.undef()) t139976 = TX(70); Value col_61241 = t139976; Value t139977 = c[3]; if (t139977.undef()) t139977 = Value(0.8); Value a2_61242 = t139977; Value t139978 = c[4]; if (t139978.undef()) t139978 = Value(0.0); Value o_61243 = t139978; 
(void)({ const Value t139979 = get(self, NM(887), SITE(84310)); ({ const Value t139980[] = {({ const Value t139981 = self; ({ const Value t139982[] = {t_61239, Value(true), o_61243}; invoke(t139981, NM(473), SITE(84311), t139982, uint32_t(3)); }); }), w_61240, col_61241, a2_61242}; invoke(t139979, NM(117), SITE(84312), t139980, uint32_t(4)); }); });
return undefined;
}
// door 35957
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61453 = c[0]; 
(void)({ const Value t140461 = D11_61453; ({ const Value t140462[] = {({ const Value t140463 = D11_61453; ({ const Value t140464[] = {Value(0.0), Value(60.0)}; invoke(t140463, NM(1274), SITE(84584), t140464, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140461, NM(127), SITE(84585), t140462, uint32_t(2)); }); });
(void)({ const Value t140465 = D11_61453; ({ const Value t140466[] = {TX(11353), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140465, NM(116), SITE(84586), t140466, uint32_t(2)); }); });
(void)({ const Value t140467 = D11_61453; ({ const Value t140468[] = {TX(11354), Value(0.4), TX(70), Value(0.7)}; invoke(t140467, NM(117), SITE(84587), t140468, uint32_t(4)); }); });
(void)({ const Value t140469 = D11_61453; ({ const Value t140470[] = {({ const Value t140471 = D11_61453; ({ const Value t140472[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140471, NM(488), SITE(84588), t140472, uint32_t(5)); }); }), TX(70)}; invoke(t140469, NM(116), SITE(84589), t140470, uint32_t(2)); }); });
(void)({ const Value t140473 = D11_61453; ({ const Value t140474[] = {({ const Value t140475 = D11_61453; ({ const Value t140476[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140475, NM(488), SITE(84590), t140476, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140473, NM(116), SITE(84591), t140474, uint32_t(4)); }); });
Value I2_61454 = TX(11355);
(void)({ const Value t140477 = D11_61453; ({ const Value t140478[] = {I2_61454, Value(0.4), TX(70), Value(0.6)}; invoke(t140477, NM(48), SITE(84592), t140478, uint32_t(4)); }); });
(void)({ const Value t140479 = D11_61453; ({ const Value t140480[] = {I2_61454, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140479, NM(127), SITE(84593), t140480, uint32_t(2)); }); });
(void)({ const Value t140481 = D11_61453; ({ const Value t140482[] = {TX(11356), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140481, NM(116), SITE(84594), t140482, uint32_t(4)); }); });
(void)({ const Value t140483 = D11_61453; ({ const Value t140484[] = {TX(11357), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140483, NM(117), SITE(84595), t140484, uint32_t(5)); }); });
(void)({ const Value t140485 = D11_61453; ({ const Value t140486[] = {TX(11358), Value(0.5), TX(70), Value(0.6)}; invoke(t140485, NM(117), SITE(84596), t140486, uint32_t(4)); }); });
(void)({ const Value t140487[] = {D11_61453, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140487, uint32_t(5)); });
return undefined;
}
// vent5 37998
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value l_61890 = c[0]; 
Value was_61891 = G.list3_1021;
(void)(G.list3_1021 = l_61890);
(void)(G.last_1022 = null);
return was_61891;
}
// transform 38709
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62020 = c[0]; Value b_62021 = c[1]; Value d_62022 = c[2]; Value e_62023 = c[3]; Value x_62024 = c[4]; Value y_62025 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)(G.kx_1053 = Value((num(G.kx_1053) * Jhypot(num(a2_62020), num(b_62021)))));
(void)(G.ky_1054 = Value((num(G.ky_1054) * Jhypot(num(d_62022), num(e_62023)))));
(void)({ const Value t142642 = get(G.P2_1043, NM(1536), SITE(85757)); ({ const Value t142643[] = {self, a2_62020, b_62021, d_62022, e_62023, x_62024, y_62025}; invoke(t142642, NM(467), SITE(85758), t142643, uint32_t(7)); }); });
return undefined;
}
// run4 39609
Value w9495(const Call& c) { (void)c;     Value K2_62392 = c[0]; Value P15_62393 = c[1]; Value v_62394 = c[2]; Value ph_62395 = c[3]; Value dir_62396 = c[4]; 
return Value((num(dir_62396) * ({ double t143588 = Jmod(num(add(Value(Jmod(({ double t143587 = (num(get(K2_62392, NM(507), SITE(86464))) * num(v_62394)); (t143587 + (num(ph_62395) * num(P15_62393))); }), num(P15_62393))), P15_62393)), num(P15_62393)); (t143588 - (num(P15_62393) / 2.0)); })));
}
// h4 40454
Value f9572(double q3_62804, Value T6_62794, Box* e_62799) { Globals& G = *now_; 
return ({ const Value t144540[] = {get(T6_62794, NM(127), SITE(87031)), e_62799->v, Value((q3_62804 + 80.0))}; call(G.hash_268, undefined, t144540, uint32_t(3)); });
}
// function 40462
Value w9575(const Call& c) { (void)c;   const Value l_62806 = c.fn->held_()[0]; const Value T6_62807 = c.fn->held_()[1];  Value p_62812 = c[0]; 
return listed({listed({Value(f9574(p_62812, l_62806, T6_62807)), Value((-0.2))}), listed({Value(f9574(p_62812, l_62806, T6_62807)), Value(1.05)})});
}
// reachOf 41180
Value w9686(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63192 = c[0]; Value i_63193 = c[1]; 
Value k_63194 = ({ const Value t145455[] = {land2_63192, i_63193}; call(G.kindOf2_1242, undefined, t145455, uint32_t(2)); }); Value S44_63195 = element(G.SLABS_1177, k_63194);
return (truthy(S44_63195) ? listed({add(get(S44_63195, NM(60), SITE(87633)), Value(1.0)), Value((num(get(S44_63195, NM(129), SITE(87634))) - 1.0))}) : (equal(k_63194, TX(534)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63194, TX(524)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63194, TX(533)) ? listed({add(get(G.FAMILY_1229, NM(60), SITE(87635)), Value(0.4)), Value((num(get(G.FAMILY_1229, NM(129), SITE(87636))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// edged 41203
Value w9687(const Call& c) { (void)c;     Value B14_63196 = c[0]; Value t_63197 = c[1]; Value x_63198 = c[2]; Value y_63199 = c[3]; Value h4_63200 = c[4]; Value col_63201 = c[5]; 
double e_63202 = (num(h4_63200) * 0.07);
for (Walk t145456(listed({listed({Value((-e_63202)), Value(0.0)}), listed({Value(e_63202), Value(0.0)}), listed({Value(0.0), Value((-e_63202))}), listed({Value(0.0), Value(e_63202)})})); t145456.next();) { const Value t145457 = listOf(t145456.now()); Value u_63203 = element(t145457, 0.0); Value v_63204 = element(t145457, 1.0);
(void)({ const Value t145458 = B14_63196; ({ const Value t145459[] = {t_63197, add(x_63198, u_63203), add(y_63199, v_63204), h4_63200, col_63201, Value(700.0), TX(11)}; invoke(t145458, NM(39), SITE(87637), t145459, uint32_t(7)); }); });
}
return undefined;
}
// lamp2 41687
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63536 = c[0]; Value off3_63537 = c[1]; Value a2_63538 = c[2]; Value t146428 = c[3]; if (t146428.undef()) t146428 = G.WARM6_1283; Value col_63539 = t146428; 
return ({ const Value t146429 = K2_63536; ({ const Value t146430[] = {({ const Value t146431 = get(K2_63536, NM(207), SITE(88210)); ({ const Value t146432[] = {off3_63537}; invoke(t146431, NM(193), SITE(88211), t146432, uint32_t(1)); }); }), col_63539, a2_63538}; invoke(t146429, NM(480), SITE(88212), t146430, uint32_t(3)); }); });
}
// css_ 42488
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63953 = c[0]; Value a2_63954 = c[1]; 
return ({ const Value t147439 = K2_63953; ({ const Value t147440[] = {({ const Value t147441[] = {K2_63953, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_63954) * num(({ const Value t147442 = get(K2_63953, NM(207), SITE(88919)); ({ const Value t147443[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147442, NM(220), SITE(88920), t147443, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t147441, uint32_t(3)); })}; invoke(t147439, NM(479), SITE(88921), t147440, uint32_t(1)); }); });
}
// postbox 43198
Value w9862(const Call& c) { (void)c;     Value K2_64223 = c[0]; Value q2_64224 = c[1]; Value T6_64225 = c[2]; 
const Value t148474 = K2_64223; needObject(t148474); Value c2_64226 = get(t148474, NM(186), SITE(89709)); const Value t148475 = T6_64225; needObject(t148475); Value x_64227 = get(t148475, NM(7), SITE(89710)); Value y_64228 = get(t148475, NM(8), SITE(89711)); Value m3_64229 = get(t148475, NM(302), SITE(89712));
(void)({ const Value t148478 = ({ const Value t148476 = T6_64225; ({ const Value t148477[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148476, NM(204), SITE(89713), t148477, uint32_t(1)); }); }); set(c2_64226, NM(27), t148478, SITE(89714)); t148478; });
(void)({ const Value t148479 = get(T6_64225, NM(190), SITE(89715)); set(c2_64226, NM(289), t148479, SITE(89716)); t148479; });
(void)({ const double t148480 = 0.9; set(c2_64226, NM(290), Value(t148480), SITE(89717)); t148480; });
(void)({ const Value t148481 = c2_64226; invoke(t148481, NM(119), SITE(89718), nullptr, uint32_t(0)); });
(void)({ const Value t148482 = c2_64226; ({ const Value t148483[] = {Value((num(x_64227) - (0.3 * num(m3_64229)))), Value((num(y_64228) - (1.5 * num(m3_64229)))), Value((0.6 * num(m3_64229))), Value((0.8 * num(m3_64229)))}; invoke(t148482, NM(120), SITE(89719), t148483, uint32_t(4)); }); });
(void)({ const Value t148484 = c2_64226; invoke(t148484, NM(204), SITE(89720), nullptr, uint32_t(0)); });
(void)({ const Value t148485 = c2_64226; invoke(t148485, NM(291), SITE(89721), nullptr, uint32_t(0)); });
(void)({ const Value t148486 = c2_64226; invoke(t148486, NM(119), SITE(89722), nullptr, uint32_t(0)); });
(void)({ const Value t148487 = c2_64226; ({ const Value t148488[] = {x_64227, Value((num(y_64228) - (0.7 * num(m3_64229))))}; invoke(t148487, NM(326), SITE(89723), t148488, uint32_t(2)); }); });
(void)({ const Value t148489 = c2_64226; ({ const Value t148490[] = {x_64227, y_64228}; invoke(t148489, NM(276), SITE(89724), t148490, uint32_t(2)); }); });
(void)({ const Value t148491 = c2_64226; ({ const Value t148492[] = {Value((num(x_64227) - (0.2 * num(m3_64229)))), Value((num(y_64228) - (1.32 * num(m3_64229))))}; invoke(t148491, NM(326), SITE(89725), t148492, uint32_t(2)); }); });
(void)({ const Value t148493 = c2_64226; ({ const Value t148494[] = {add(x_64227, Value((0.2 * num(m3_64229)))), Value((num(y_64228) - (1.32 * num(m3_64229))))}; invoke(t148493, NM(276), SITE(89726), t148494, uint32_t(2)); }); });
(void)({ const Value t148495 = c2_64226; invoke(t148495, NM(291), SITE(89727), nullptr, uint32_t(0)); });
if (less(m3_64229, Value(5.0), 1)) {
{
(void)({ const Value t148498 = ({ const Value t148496 = T6_64225; ({ const Value t148497[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148496, NM(204), SITE(89728), t148497, uint32_t(1)); }); }); set(c2_64226, NM(27), t148498, SITE(89729)); t148498; });
(void)({ const Value t148499 = c2_64226; ({ const Value t148500[] = {Value((num(x_64227) - (0.16 * num(m3_64229)))), Value((num(y_64228) - (1.14 * num(m3_64229)))), Value((0.32 * num(m3_64229))), Value((0.22 * num(m3_64229)))}; invoke(t148499, NM(46), SITE(89730), t148500, uint32_t(4)); }); });
}
}
(void)({ const Value t148501 = K2_64223; ({ const Value t148502[] = {add(get(q2_64224, NM(103), SITE(89731)), Value(1.1)), get(q2_64224, NM(522), SITE(89732)), ({ Obj* t148503 = object(3); copyInto(t148503, ({ const Value t148504 = K2_64223; ({ const Value t148505[] = {get(q2_64224, NM(532), SITE(89733))}; invoke(t148504, NM(578), SITE(89734), t148505, uint32_t(1)); }); })); t148503->put(NM(370), Value((-1.0))); t148503->put(NM(361), TX(490)); Value{t148503}; })}; invoke(t148501, NM(579), SITE(89735), t148502, uint32_t(3)); }); });
return undefined;
}
// kites 43347
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64304 = c[0]; Value q2_64305 = c[1]; Value T6_64306 = c[2]; 
const Value t148745 = K2_64304; needObject(t148745); Value c2_64307 = get(t148745, NM(186), SITE(89939));
{ double j_64308 = 0.0;
for (; (j_64308 < 4.0); (j_64308 = (j_64308 + 1.0))) {
{
Value a2_64309 = ({ const Value t148747[] = {K2_64304, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t148748 = T6_64306; ({ const Value t148749[] = {Value(j_64308)}; invoke(t148748, NM(61), SITE(89940), t148749, uint32_t(1)); }); }))))), Value((num(({ const Value t148750 = T6_64306; ({ const Value t148751[] = {Value((j_64308 + 4.0))}; invoke(t148750, NM(61), SITE(89941), t148751, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148747, uint32_t(5)); }); Value X_64310 = ({ Value t148752 = get(q2_64305, NM(103), SITE(89942)); add(t148752, get(a2_64309, NM(7), SITE(89943))); }); const Value t148755 = listOf(({ const Value t148753 = T6_64306; ({ const Value t148754[] = {X_64310}; invoke(t148753, NM(81), SITE(89944), t148754, uint32_t(1)); }); })); Value x_64311 = element(t148755, 0.0); Value y_64312 = element(t148755, 1.0); Value m3_64313 = get(T6_64306, NM(302), SITE(89945));
if ((less(x_64311, Value((-40.0)), 0) || less(x_64311, add(get(K2_64304, NM(526), SITE(89946)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t148756 = K2_64304; ({ const Value t148757[] = {X_64310, get(q2_64305, NM(522), SITE(89947)), ({ Obj* t148758 = object(3); copyInto(t148758, ({ const Value t148759 = K2_64304; ({ const Value t148760[] = {({ Value t148761 = get(q2_64305, NM(532), SITE(89948)); add(t148761, Value(j_64308)); })}; invoke(t148759, NM(578), SITE(89949), t148760, uint32_t(1)); }); })); t148758->put(NM(370), get(a2_64309, NM(370), SITE(89950))); t148758->put(NM(361), TX(490)); Value{t148758}; })}; invoke(t148756, NM(579), SITE(89951), t148757, uint32_t(3)); }); });
Value kx2_64314 = add(x_64311, Value(((num(get(a2_64309, NM(370), SITE(89952))) * 9.0) * num(m3_64313)))); double ky2_64315 = (num(y_64312) - ((15.0 + (2.0 * std::sin(({ double t148762 = (num(get(K2_64304, NM(507), SITE(89953))) * 0.8); (t148762 + j_64308); })))) * num(m3_64313))); double R6_64316 = Jmax(3.0, (3.6 * num(m3_64313)));
(void)({ const Value t148766 = ({ const Value t148763 = T6_64306; ({ const Value t148764[] = {({ Value t148765 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t148765, j_64308); })}; invoke(t148763, NM(204), SITE(89954), t148764, uint32_t(1)); }); }); set(c2_64307, NM(27), t148766, SITE(89955)); t148766; });
(void)({ const Value t148767 = c2_64307; invoke(t148767, NM(119), SITE(89956), nullptr, uint32_t(0)); });
(void)({ const Value t148768 = c2_64307; ({ const Value t148769[] = {Value((num(kx2_64314) - R6_64316)), Value((ky2_64315 + (R6_64316 * 0.5)))}; invoke(t148768, NM(326), SITE(89957), t148769, uint32_t(2)); }); });
(void)({ const Value t148770 = c2_64307; ({ const Value t148771[] = {kx2_64314, Value((ky2_64315 - R6_64316)), add(kx2_64314, Value(R6_64316)), Value((ky2_64315 + (R6_64316 * 0.5)))}; invoke(t148770, NM(327), SITE(89958), t148771, uint32_t(4)); }); });
(void)({ const Value t148772 = c2_64307; ({ const Value t148773[] = {kx2_64314, Value((ky2_64315 - (R6_64316 * 0.3))), Value((num(kx2_64314) - R6_64316)), Value((ky2_64315 + (R6_64316 * 0.5)))}; invoke(t148772, NM(327), SITE(89959), t148773, uint32_t(4)); }); });
(void)({ const Value t148774 = c2_64307; invoke(t148774, NM(204), SITE(89960), nullptr, uint32_t(0)); });
(void)({ const Value t148775 = get(T6_64306, NM(190), SITE(89961)); set(c2_64307, NM(289), t148775, SITE(89962)); t148775; });
(void)({ const double t148776 = 0.5; set(c2_64307, NM(290), Value(t148776), SITE(89963)); t148776; });
(void)({ const Value t148777 = c2_64307; invoke(t148777, NM(119), SITE(89964), nullptr, uint32_t(0)); });
(void)({ const Value t148778 = c2_64307; ({ const Value t148779[] = {Value((num(kx2_64314) - R6_64316)), Value((ky2_64315 + (R6_64316 * 0.5)))}; invoke(t148778, NM(326), SITE(89965), t148779, uint32_t(2)); }); });
(void)({ const Value t148780 = c2_64307; ({ const Value t148781[] = {x_64311, Value((num(y_64312) - num(m3_64313)))}; invoke(t148780, NM(276), SITE(89966), t148781, uint32_t(2)); }); });
(void)({ const Value t148782 = c2_64307; ({ const Value t148783[] = {add(kx2_64314, Value(R6_64316)), Value((ky2_64315 + (R6_64316 * 0.5)))}; invoke(t148782, NM(276), SITE(89967), t148783, uint32_t(2)); }); });
(void)({ const Value t148784 = c2_64307; invoke(t148784, NM(35), SITE(89968), nullptr, uint32_t(0)); });
(void)({ const double t148785 = 0.5; set(c2_64307, NM(30), Value(t148785), SITE(89969)); t148785; });
(void)({ const Value t148786 = c2_64307; invoke(t148786, NM(291), SITE(89970), nullptr, uint32_t(0)); });
(void)({ const Value t148787 = c2_64307; invoke(t148787, NM(40), SITE(89971), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// side8 43680
Value f9880(double d_64358, Value l_64352, Value a2_64347, Value w_64348) { 
return ({ const Value t148921 = l_64352; ({ const Value t148922[] = {Value(function(w9881, "", 1, {a2_64347, Value(d_64358), w_64348}, 2))}; invoke(t148921, NM(16), SITE(90069), t148922, uint32_t(1)); }); });
}
// function 44791
Value w9952(const Call& c) { (void)c;     Value p_65014 = c[0]; Value q2_65015 = c[1]; 
return Value(({ Value t150912 = element(q2_65015, 1.0); (num(t150912) - num(element(p_65014, 1.0))); }));
}
// function 45311
Value w10018(const Call& c) { (void)c;     Value R6_65419 = c[0]; 
return Value((truthy(get(R6_65419, NM(621), SITE(91845))) ? 1.0 : 0.0));
}
// inPit 45786
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65533 = c[0]; Value i_65534 = c[1]; 
return Value(({ Value t152112 = ({ const Value t152109[] = {get(get(K2_65533, NM(515), SITE(91977)), NM(516), SITE(91978)), get(i_65534, NM(103), SITE(91979))}; call(G.pit_1330, undefined, t152109, uint32_t(2)); }); (num(t152112) * num(({ const Value t152110 = get(K2_65533, NM(515), SITE(91980)); ({ const Value t152111[] = {get(i_65534, NM(103), SITE(91981)), Value(function(w10043, "", 1, {}, 2))}; invoke(t152110, NM(267), SITE(91982), t152111, uint32_t(2)); }); }))); }));
}
// town 45834
Value w10060(const Call& c) { (void)c;     Value more8_65579 = c[0]; 
return ({ Obj* t152183 = object(27); t152183->put(NM(677), Value(0.0)); t152183->put(NM(96), Value(3000.0)); t152183->put(NM(714), Value(6.0)); t152183->put(NM(655), listed({Value(380.0), Value(500.0)})); t152183->put(NM(715), Value(2.0)); t152183->put(NM(130), Value(3.5)); t152183->put(NM(672), Value(55.0)); t152183->put(NM(673), Value(26.0)); t152183->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152183->put(NM(682), Value(0.55)); t152183->put(NM(685), Value(6.0)); t152183->put(NM(505), Value(2.6)); t152183->put(NM(670), listed({TX(486)})); t152183->put(NM(462), Value(true)); t152183->put(NM(175), Value(5.0)); t152183->put(NM(575), Value(0.0)); t152183->put(NM(692), Value(array())); t152183->put(NM(611), listed({Value(88.0), Value(96.0), Value(72.0)})); t152183->put(NM(1076), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152183->put(NM(1539), Value(0.3)); t152183->put(NM(566), listed({Value(118.0), Value(110.0), Value(94.0)})); t152183->put(NM(104), listed({Value(0.014), Value(90.0)})); t152183->put(NM(475), Value(0.28)); t152183->put(NM(454), Value(0.5)); t152183->put(NM(1480), Value(0.0)); t152183->put(NM(1114), Value(function(w10061, "species", 1, {}, 2))); copyInto(t152183, more8_65579); Value{t152183}; });
}
// signpost 46605
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65795 = c[0]; Value q2_65796 = c[1]; Value T6_65797 = c[2]; 
Value P15_65798 = f419(K2_65795, T6_65797, undefined);
(void)({ const Value t152679 = P15_65798; ({ const Value t152680[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t152679, NM(210), SITE(92360), t152680, uint32_t(3)); }); });
for (Walk t152681(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t152681.next();) { const Value t152682 = listOf(t152681.now()); Value b_65799 = element(t152682, 0.0); Value d_65800 = element(t152682, 1.0);
(void)({ const Value t152683 = P15_65798; ({ const Value t152684[] = {(less(d_65800, Value(0.0), 1) ? listed({listed({Value(0.1), b_65799}), listed({Value(1.4), b_65799}), listed({Value(1.7), add(b_65799, Value(0.16))}), listed({Value(1.4), add(b_65799, Value(0.32))}), listed({Value(0.1), add(b_65799, Value(0.32))})}) : listed({listed({Value((-0.1)), b_65799}), listed({Value((-1.4)), b_65799}), listed({Value((-1.7)), add(b_65799, Value(0.16))}), listed({Value((-1.4)), add(b_65799, Value(0.32))}), listed({Value((-0.1)), add(b_65799, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t152683, NM(487), SITE(92361), t152684, uint32_t(2)); }); });
}
if (truthy(({ const Value t152685[] = {K2_65795}; call(G.out_1386, undefined, t152685, uint32_t(1)); }))) {
{
(void)({ const Value t152686[] = {K2_65795, q2_65796, Value(1.9), made(SHAPE(1583), {TX(510), Value((-1.0)), Value(2.0), TX(11760), TX(841)})}; call(G.one4_1388, undefined, t152686, uint32_t(4)); });
(void)({ const Value t152687[] = {K2_65795, q2_65796, Value(2.8), made(SHAPE(1584), {TX(1073), Value((-1.0)), TX(509), TX(11717)}), Value(1.0)}; call(G.one4_1388, undefined, t152687, uint32_t(5)); });
}
}
return undefined;
}
// clearWall 48514
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value w_66205 = c[0]; Value from4_66206 = c[1]; 
return Value(less(({ const Value t153704[] = {get(w_66205, NM(516), SITE(92991)), Value(4812.0), Value(std::floor((num(from4_66206) / 400.0)))}; call(G.hash_268, undefined, t153704, uint32_t(3)); }), Value(0.4), 0));
}
// wet 48786
Value w10218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66265 = c[0]; Value side8_66266 = c[1]; Value t153771 = c[2]; if (t153771.undef()) t153771 = Value(54.0); Value z_66267 = t153771; 
if (less(side8_66266, Value(0.0), 1)) {
return Value(false);
}
Value w_66268 = get(self, NM(4), SITE(93047)); Value l_66269 = get(self, NM(104), SITE(93048)); const Value t153774 = listOf(({ const Value t153772 = w_66268; ({ const Value t153773[] = {X_66265}; invoke(t153772, NM(658), SITE(93049), t153773, uint32_t(1)); }); })); Value a2_66270 = element(t153774, 0.0); Value b_66271 = element(t153774, 1.0); Value t_66272 = element(t153774, 2.0); Value A3_66273 = element(get(l_66269, NM(619), SITE(93050)), a2_66270); Value B14_66274 = element(get(l_66269, NM(619), SITE(93051)), b_66271); Value h4_66275 = ({ const Value t153775 = l_66269; ({ const Value t153776[] = {X_66265, z_66267}; invoke(t153775, NM(81), SITE(93052), t153776, uint32_t(2)); }); }); Value rv_66276 = ({ const Value t153777 = get(A3_66273, NM(676), SITE(93053)); truthy(t153777) ? t153777 : get(B14_66274, NM(676), SITE(93054)); });
return Value(!!truthy(({ const Value t153786 = ({ const Value t153780 = ({ const Value t153778 = rv_66276; !truthy(t153778) ? t153778 : Value(less(h4_66275, get(rv_66276, NM(677), SITE(93055)), 0)); }); truthy(t153780) ? t153780 : Value((less(({ double t153779 = (truthy(get(A3_66273, NM(699), SITE(93056))) ? (1.0 - num(t_66272)) : 0.0); add(Value(t153779), (truthy(get(B14_66274, NM(699), SITE(93057))) ? t_66272 : Value(0.0))); }), Value(0.4), 1) && less(h4_66275, Value(0.2), 0))); }); truthy(t153786) ? t153786 : ({ Value t153782; t153782 = ({ const Value t153783 = get(l_66269, NM(561), SITE(93058)); const Value t153784 = get(t153783, NM(729), SITE(93059)); if (t153784.none()) goto L153781; ({ const Value t153785[] = {X_66265, z_66267}; call(t153784, t153783, t153785, uint32_t(2)); }); }); L153781: t153782; }); })));
}
// far8 48830
Value w10221(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66299 = c.fn->held_()[0]; const Value X_66291 = c.fn->held_()[1]; const Value side8_66292 = c.fn->held_()[2];  Value z_66306 = c[0]; 
return Value((num(H7_66299) - num(({ const Value t153871 = self; ({ const Value t153872[] = {X_66291, z_66306, side8_66292}; invoke(t153871, NM(611), SITE(93124), t153872, uint32_t(3)); }); }))));
}
// lane 53302
Value w10631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68164 = c[0]; 
(void)({ const Value t157890 = null; set(self, NM(152), t157890, SITE(96596)); t157890; });
(void)({ const Value t157891 = x_68164; set(self, NM(117), t157891, SITE(96597)); t157891; });
(void)({ const bool t157892 = false; set(self, NM(3028), Value(t157892), SITE(96598)); t157892; });
return undefined;
}
// function 53809
Value w10666(const Call& c) { (void)c;     Value __68418 = c[0]; Value i_68419 = c[1]; 
return Value((Jmod(num(i_68419), 3.0) < 2.0));
}
// hold 54646
Value w10723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68804 = c[0]; Value gap3_68805 = c[1]; Value need3_68806 = c[2]; 
Value T6_68807 = get(self, NM(807), SITE(98668)); double u_68808 = ({ Value t159881 = get(o_68804, NM(296), SITE(98669)); (num(t159881) - num(get(T6_68807, NM(296), SITE(98670)))); }); double miss_68809 = Jmax(0.0, (num(need3_68806) - num(get(o_68804, NM(81), SITE(98671)))));
if (((equal(get(o_68804, NM(3007), SITE(98672)), Value(2.0)) && less(get(o_68804, NM(296), SITE(98673)), Value(4.0), 1)) && ({ double t159884 = (num(gap3_68805) / Jmax(0.5, u_68808)); less(Value(t159884), add(({ const Value t159882 = self; ({ const Value t159883[] = {o_68804, Value(miss_68809)}; invoke(t159882, NM(2758), SITE(98674), t159883, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t159885 = get(o_68804, NM(1145), SITE(98675)); set(o_68804, NM(2222), t159885, SITE(98676)); t159885; });
(void)({ const double t159886 = 0.2; set(o_68804, NM(3005), Value(t159886), SITE(98677)); t159886; });
(void)({ const bool t159887 = false; set(o_68804, NM(1233), Value(t159887), SITE(98678)); t159887; });
return undefined;
}
// weekday 54804
Value w10737(const Call& c) { (void)c;     Value year_68858 = c[0]; Value doy_68859 = c[1]; 
Value n3_68860 = add(doy_68859, Value(2.0));
{ double y_68861 = 2026.0;
for (; less(Value(y_68861), year_68858, 0); (y_68861 = (y_68861 + 1.0))) {
(void)(n3_68860 = ({ Value t159983 = n3_68860; add(t159983, Value((truthy(Jmod(y_68861, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_68862 = year_68858;
for (; less(y_68862, Value(2026.0), 0); (y_68862 = Value((num(y_68862) + 1.0)))) {
(void)(n3_68860 = Value(({ Value t159985 = n3_68860; (num(t159985) - (truthy(Jmod(num(y_68862), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_68860), 7.0) + 7.0), 7.0));
}
// third 55625
Value w10807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69209 = c[0]; Value v_69210 = c[1]; 
bool over25_69211 = less(get(self, NM(143), SITE(100154)), Value(1.6), 1);
bool slow5_69212 = false; bool block8_69213 = false;
for (Walk t161116(get(self, NM(117), SITE(100155))); t161116.next();) { Value q2_69214 = t161116.now();
{
if (truthy(({ const bool t161117 = less(get(q2_69214, NM(370), SITE(100156)), Value(0.0), 0); t161117 ? Value(t161117) : get(q2_69214, NM(757), SITE(100157)); }))) {
continue;
}
double d_69215 = (num(get(q2_69214, NM(103), SITE(100158))) - num(s2_69209)); double g_69216 = (std::fabs(d_69215) - (num(({ Value t161118 = get(q2_69214, NM(85), SITE(100159)); add(t161118, get(self, NM(85), SITE(100160))); })) / 2.0)); double dv3_69217 = ((d_69215 > 0.0) ? (num(v_69210) - num(get(q2_69214, NM(296), SITE(100161)))) : (num(get(q2_69214, NM(296), SITE(100162))) - num(v_69210)));
if (((less(get(q2_69214, NM(81), SITE(100163)), Value(0.5), 1) && less(get(q2_69214, NM(81), SITE(100164)), Value(1.5), 0)) || equal(get(q2_69214, NM(753), SITE(100165)), Value(1.0)))) {
{
if (((((d_69215 > 0.0) && (dv3_69217 > 0.4)) && (g_69216 < Jmax(13.0, (dv3_69217 * 2.8)))) || (less(get(self, NM(143), SITE(100166)), Value(1.2), 1) && (g_69216 < (3.0 + ((d_69215 < 0.0) ? (0.06 * num(v_69210)) : 0.0)))))) {
(void)(slow5_69212 = true);
}
}
}
if ((less(get(q2_69214, NM(81), SITE(100167)), Value(1.45), 1) || equal(get(q2_69214, NM(753), SITE(100168)), Value(2.0)))) {
{
if ((over25_69211 ? (((d_69215 > 0.0) && (dv3_69217 > 0.0)) && ((g_69216 / dv3_69217) < 1.2)) : ((g_69216 < 2.5) || ((dv3_69217 > 0.0) && ((g_69216 / dv3_69217) < ((d_69215 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69213 = true);
}
}
}
}
}
return Value(((slow5_69212 && !block8_69213) ? 2.0 : 1.0));
}
// constructor 56202
Value w10821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_69418 = c[0]; Value n3_69419 = c[1]; Value R6_69420 = c[2]; Value dx_69421 = c[3]; 
(void)({ const Value t162059 = sd_69418; set(self, NM(1731), t162059, SITE(101357)); t162059; });
(void)({ const Value t162060 = n3_69419; set(self, NM(126), t162060, SITE(101358)); t162060; });
(void)({ const Value t162061 = R6_69420; set(self, NM(329), t162061, SITE(101359)); t162061; });
(void)({ const Value t162062 = dx_69421; set(self, NM(482), t162062, SITE(101360)); t162062; });
(void)({ const Value t162066 = ({ const Value t162064 = ({ const Value t162063[] = {Value(1024.0)}; construct(global(NM(1411), SITE(101361)), t162063, uint32_t(1)); }); ({ const Value t162065[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t162064, NM(204), SITE(101362), t162065, uint32_t(1)); }); }); set(self, NM(532), t162066, SITE(101363)); t162066; });
(void)({ const Value t162068 = ({ const Value t162067[] = {Value(1024.0)}; construct(global(NM(205), SITE(101364)), t162067, uint32_t(1)); }); set(self, NM(140), t162068, SITE(101365)); t162068; });
(void)({ const Value t162069 = construct(global(NM(653), SITE(101366)), nullptr, uint32_t(0)); set(self, NM(2708), t162069, SITE(101367)); t162069; });
return self;
}
// function 56767
Value w10864(const Call& c) { (void)c;      
return Value(1.8);
}
// function 56770
Value w10868(const Call& c) { (void)c;   const Value k_69558 = c.fn->held_()[0];  Value v_69574 = c[0]; Value i_69575 = c[1]; 
return Value((num(v_69574) / num(element(get(k_69558, NM(168), SITE(101578)), i_69575))));
}
// h4 56968
Value w10909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69800 = c.fn->held_()[0]; const Value i_69803 = c.fn->held_()[1];  Value q2_69806 = c[0]; 
return ({ const Value t162811 = self; ({ const Value t162812[] = {add(Value(230.0), q2_69806), ({ const Value t162813[] = {Value((num(X_69800) * 2.0))}; call(G.round7_1866, undefined, t162813, uint32_t(1)); }), i_69803}; invoke(t162811, NM(140), SITE(101730), t162812, uint32_t(3)); }); });
}
// ease3 57166
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value x_70025 = c[0]; Value a2_70026 = c[1]; Value b_70027 = c[2]; 
Value u_70028 = ({ const Value t163162[] = {Value(({ double t163163 = (num(x_70025) - num(a2_70026)); (t163163 / (num(b_70027) - num(a2_70026))); }))}; call(G.lim_1895, undefined, t163162, uint32_t(1)); });
return Value(({ double t163164 = (num(u_70028) * num(u_70028)); (t163164 * (3.0 - (2.0 * num(u_70028)))); }));
}
// pocket 57179
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value t_70039 = c[0]; 
Value u_70040 = ({ const Value t163176[] = {t_70039, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1898, undefined, t163176, uint32_t(4)); });
return made(SHAPE(1703), {({ const Value t163177[] = {Value(0.05), Value((-0.03)), u_70040}; call(G.mix6_1896, undefined, t163177, uint32_t(3)); }), Value(0.885), ({ Value t163180 = ({ const Value t163178[] = {Value((-0.07)), Value(0.0), u_70040}; call(G.mix6_1896, undefined, t163178, uint32_t(3)); }); add(t163180, Value((0.008 * num(({ const Value t163179[] = {Value((num(t_70039) * 0.8))}; call(G.sin3_1887, undefined, t163179, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t163181[] = {Value(0.17), Value(0.1), u_70040}; call(G.mix6_1896, undefined, t163181, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t163182[] = {Value((-0.03)), Value((-0.09)), u_70040}; call(G.mix6_1896, undefined, t163182, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t163183[] = {Value((num(t_70039) * 0.3))}; call(G.sin3_1887, undefined, t163183, uint32_t(1)); }))))});
}
// spot 61750
Value w11199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70625 = c[0]; 
Value p_70626 = get(self, NM(124), SITE(102379)); Value l_70627 = ({ const Value t164239 = ({ const Value t164237 = get(p_70626, NM(1087), SITE(102380)); ({ const Value t164238[] = {Value(function(w11200, "", 1, {}, 2))}; invoke(t164237, NM(70), SITE(102381), t164238, uint32_t(1)); }); }); ({ const Value t164240[] = {Value(function(w11201, "", 1, {}, 2))}; invoke(t164239, NM(16), SITE(102382), t164240, uint32_t(1)); }); });
if (truthy(get(p_70626, NM(678), SITE(102383)))) {
{ Value x_70631 = add(element(get(p_70626, NM(678), SITE(102384)), 0.0), Value(0.3));
for (; ({ Value t164242 = x_70631; less(t164242, element(get(p_70626, NM(678), SITE(102385)), 1.0), 0); }); (void)(x_70631 = add(x_70631, Value(0.9)))) {
(void)({ const Value t164243 = l_70627; ({ const Value t164244[] = {made(SHAPE(275), {x_70631, get(G.IN_2078, NM(149), SITE(102386)), TX(567)}), made(SHAPE(275), {x_70631, get(G.IN_2078, NM(158), SITE(102387)), TX(567)})}; invoke(t164243, NM(2), SITE(102388), t164244, uint32_t(2)); }); });
} }
}
Value f3_70628 = ({ const Value t164245 = l_70627; ({ const Value t164246[] = {Value(function(w11202, "", 1, {self}, 2))}; invoke(t164245, NM(70), SITE(102389), t164246, uint32_t(1)); }); });
return ({ const Value t164247 = S44_70625; ({ const Value t164248[] = {(truthy(lengthOf(f3_70628, SITE(102390))) ? f3_70628 : l_70627)}; invoke(t164247, NM(1137), SITE(102391), t164248, uint32_t(1)); }); });
}
// inside13 61855
Value f11211(Value S44_70659, Value k_70662) { 
return lengthOf(({ const Value t164433 = get(S44_70659, NM(117), SITE(102559)); ({ const Value t164434[] = {Value(function(w11212, "", 1, {k_70662}, 2))}; invoke(t164433, NM(70), SITE(102560), t164434, uint32_t(1)); }); }), SITE(102561));
}
// function 68060
static Sleeper g11406(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71478 = c[0]; 
Value a2_71479 = ({ const Value t167351 = S44_71478; ({ const Value t167352[] = {TX(1134), ({ const Value t167353 = S44_71478; ({ const Value t167354[] = {TX(13), TX(9)}; invoke(t167353, NM(1137), SITE(104702), t167354, uint32_t(2)); }); })}; invoke(t167351, NM(1138), SITE(104703), t167352, uint32_t(2)); }); });
if (truthy(({ const Value t167355 = S44_71478; ({ const Value t167356[] = {Value(0.5)}; invoke(t167355, NM(124), SITE(104704), t167356, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167357 = a2_71479; ({ const Value t167358[] = {get(S44_71478, NM(7), SITE(104705))}; invoke(t167357, NM(1136), SITE(104706), t167358, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167359[] = {S44_71478, a2_71479, ({ const Value t167360 = S44_71478; ({ const Value t167361[] = {Value(3.0), Value(9.0)}; invoke(t167360, NM(126), SITE(104707), t167361, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t167359, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t167362 = a2_71479; ({ const Value t167363[] = {Value((equal(get(a2_71479, NM(123), SITE(104708)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167362, NM(143), SITE(104709), t167363, uint32_t(1)); }); })});
co_return undefined;
}
Value w11406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68141
static Sleeper g11413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71498 = c[0]; 
Value a2_71499 = ({ const Value t167486 = S44_71498; ({ const Value t167487[] = {({ const Value t167488 = S44_71498; ({ const Value t167489[] = {TX(1366), TX(1129)}; invoke(t167488, NM(1137), SITE(104792), t167489, uint32_t(2)); }); }), ({ const Value t167490 = S44_71498; ({ const Value t167491[] = {TX(13), TX(9)}; invoke(t167490, NM(1137), SITE(104793), t167491, uint32_t(2)); }); })}; invoke(t167486, NM(1138), SITE(104794), t167487, uint32_t(2)); }); }); Value c2_71500 = ({ const Value t167492 = S44_71498; ({ const Value t167493[] = {TX(11920), ({ Value t167494 = get(a2_71499, NM(7), SITE(104795)); add(t167494, Value((num(get(a2_71499, NM(370), SITE(104796))) * 0.5))); }), Value((num(get(S44_71498, NM(522), SITE(104797))) - 0.05)), made(SHAPE(1117), {({ const Value t167495 = S44_71498; ({ const Value t167496[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167495, NM(1137), SITE(104798), t167496, uint32_t(3)); }); })})}; invoke(t167492, NM(411), SITE(104799), t167493, uint32_t(4)); }); });
(void)({ const double t167497 = 1.0; set(a2_71499, NM(400), Value(t167497), SITE(104800)); t167497; });
Value push_71501 = Value(function(w11414, "push", 1, {a2_71499, S44_71498, c2_71500}, 0));
(void)({ const Value t167498 = S44_71498; ({ const Value t167499[] = {TX(2246), Value((-24.0)), a2_71499}; invoke(t167498, NM(1122), SITE(104801), t167499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167500[] = {Value((num(get(get(S44_71498, NM(1145), SITE(104802)), NM(1083), SITE(104803))) - 0.8))}; call(push_71501, undefined, t167500, uint32_t(1)); })});
(void)(co_await Each{({ const Value t167501 = a2_71499; ({ const Value t167502[] = {TX(1132), Value(2.4)}; invoke(t167501, NM(1140), SITE(104804), t167502, uint32_t(2)); }); })});
(void)({ const bool t167503 = true; set(c2_71500, NM(1144), Value(t167503), SITE(104805)); t167503; });
(void)(co_await Each{({ const Value t167504 = a2_71499; invoke(t167504, NM(690), SITE(104806), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 70139
Value w11544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71932 = c[0]; Value owner_71933 = c[1]; Value t169951 = c[2]; if (t169951.undef()) t169951 = Value(object()); Value o_71934 = t169951; 
Value c2_71935 = element(G.COATS_2189, kind3_71932); Value a2_71936 = ({ const Value t169952 = self; ({ const Value t169953[] = {({ Obj* t169954 = object(10); t169954->put(NM(1161), kind3_71932); t169954->put(NM(178), (truthy(c2_71935) ? element(c2_71935, double(i32(({ Value t169956 = ({ const Value t169955 = self; invoke(t169955, NM(61), SITE(106616), nullptr, uint32_t(0)); }); (num(t169956) * num(lengthOf(c2_71935, SITE(106617)))); })) | i32(0.0))) : TX(517))); t169954->put(NM(997), element(G.MARKS2_2190, kind3_71932)); t169954->put(NM(152), ({ const Value t169957 = self; ({ const Value t169958[] = {Value(0.92), Value(1.08)}; invoke(t169957, NM(126), SITE(106618), t169958, uint32_t(2)); }); })); t169954->put(NM(1172), owner_71933); t169954->put(NM(1143), ({ const Value t169959 = get(o_71934, NM(1143), SITE(106619)); !t169959.none() ? t169959 : Value(!!truthy(owner_71933)); })); t169954->put(NM(1154), (truthy(owner_71933) ? ({ const Value t169960 = self; ({ const Value t169961[] = {Value(0.8), Value(1.15)}; invoke(t169960, NM(126), SITE(106620), t169961, uint32_t(2)); }); }) : Value(0.0))); t169954->put(NM(1119), Value(1.25)); t169954->put(NM(996), Value(!!truthy(get(o_71934, NM(178), SITE(106621))))); copyInto(t169954, o_71934); Value{t169954}; }), ({ const Value t169963 = get(o_71934, NM(7), SITE(106622)); !t169963.none() ? t169963 : (truthy(owner_71933) ? Value(({ Value t169962 = get(owner_71933, NM(7), SITE(106623)); (num(t169962) - (num(get(owner_71933, NM(370), SITE(106624))) * 0.9)); })) : get(self, NM(7), SITE(106625))); }), ({ const Value t169965 = get(o_71934, NM(522), SITE(106626)); !t169965.none() ? t169965 : (truthy(owner_71933) ? ({ const Value t169964[] = {Value(10.0), Value((num(get(owner_71933, NM(522), SITE(106627))) - 0.12))}; call(G.max9_2211, undefined, t169964, uint32_t(2)); }) : get(self, NM(522), SITE(106628))); })}; invoke(t169952, NM(691), SITE(106629), t169953, uint32_t(3)); }); });
(void)({ const Value t169967 = a2_71936; Value t169966 = get(t169967, NM(178), SITE(106630)); if (!truthy(t169966)) { t169966 = (truthy(c2_71935) ? element(c2_71935, 0.0) : TX(517)); set(t169967, NM(178), t169966, SITE(106631)); } t169966; });
if (truthy(owner_71933)) {
(void)({ const Value t169968 = get(owner_71933, NM(370), SITE(106632)); set(a2_71936, NM(370), t169968, SITE(106633)); t169968; });
}
return a2_71936;
}
// function 70275
Value w11574(const Call& c) { (void)c;     Value a2_71990 = c[0]; 
return Value(!truthy(get(a2_71990, NM(1144), SITE(106789))));
}
// paraglider 71490
Value w11759(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72936 = c[0]; Value x_72937 = c[1]; Value y_72938 = c[2]; Value m3_72939 = c[3]; Value d_72940 = c[4]; Value o_72941 = c[5]; 
double k_72942 = Jmax(num(m3_72939), 0.55); double R6_72943 = (5.0 * k_72942);
(void)({ const Value t172119 = ({ const Value t172116 = o_72941; ({ const Value t172117[] = {({ Value t172118 = G.HUES_2241; element(t172118, double(i32((num(get(o_72941, NM(1206), SITE(108350))) * 5.0)) | i32(0.0))); })}; invoke(t172116, NM(178), SITE(108351), t172117, uint32_t(1)); }); }); set(c2_72936, NM(27), t172119, SITE(108352)); t172119; });
(void)({ const Value t172120 = get(o_72941, NM(190), SITE(108353)); set(c2_72936, NM(289), t172120, SITE(108354)); t172120; });
(void)({ const double t172121 = 0.6; set(c2_72936, NM(290), Value(t172121), SITE(108355)); t172121; });
(void)({ const Value t172122 = c2_72936; invoke(t172122, NM(119), SITE(108356), nullptr, uint32_t(0)); });
(void)({ const Value t172123 = c2_72936; ({ const Value t172124[] = {Value((num(x_72937) - R6_72943)), Value((num(y_72938) - (5.2 * k_72942)))}; invoke(t172123, NM(326), SITE(108357), t172124, uint32_t(2)); }); });
(void)({ const Value t172125 = c2_72936; ({ const Value t172126[] = {x_72937, Value((num(y_72938) - (10.4 * k_72942))), add(x_72937, Value(R6_72943)), Value((num(y_72938) - (5.2 * k_72942)))}; invoke(t172125, NM(327), SITE(108358), t172126, uint32_t(4)); }); });
(void)({ const Value t172127 = c2_72936; ({ const Value t172128[] = {x_72937, Value((num(y_72938) - (8.4 * k_72942))), Value((num(x_72937) - R6_72943)), Value((num(y_72938) - (5.2 * k_72942)))}; invoke(t172127, NM(327), SITE(108359), t172128, uint32_t(4)); }); });
(void)({ const Value t172129 = c2_72936; invoke(t172129, NM(204), SITE(108360), nullptr, uint32_t(0)); });
(void)({ const Value t172130 = c2_72936; invoke(t172130, NM(119), SITE(108361), nullptr, uint32_t(0)); });
for (Walk t172131(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t172131.next();) { Value e_72944 = t172131.now();
{
(void)({ const Value t172132 = c2_72936; ({ const Value t172133[] = {add(x_72937, Value((num(e_72944) * R6_72943))), Value((num(y_72938) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72944))))) * k_72942)))}; invoke(t172132, NM(326), SITE(108362), t172133, uint32_t(2)); }); });
(void)({ const Value t172134 = c2_72936; ({ const Value t172135[] = {x_72937, y_72938}; invoke(t172134, NM(276), SITE(108363), t172135, uint32_t(2)); }); });
}
}
(void)({ const double t172136 = 0.5; set(c2_72936, NM(30), Value(t172136), SITE(108364)); t172136; });
(void)({ const Value t172137 = c2_72936; invoke(t172137, NM(291), SITE(108365), nullptr, uint32_t(0)); });
(void)({ const double t172138 = 1.0; set(c2_72936, NM(30), Value(t172138), SITE(108366)); t172138; });
(void)({ const Value t172139 = get(o_72941, NM(190), SITE(108367)); set(c2_72936, NM(27), t172139, SITE(108368)); t172139; });
(void)({ const Value t172140 = c2_72936; invoke(t172140, NM(119), SITE(108369), nullptr, uint32_t(0)); });
(void)({ const Value t172141 = c2_72936; ({ const Value t172142[] = {x_72937, Value((num(y_72938) - (0.3 * k_72942))), Value(Jmax(0.6, (0.17 * k_72942))), Value(0.0), Value(G.TAU21_2240)}; invoke(t172141, NM(275), SITE(108370), t172142, uint32_t(5)); }); });
(void)({ const Value t172143 = c2_72936; ({ const Value t172144[] = {Value((num(x_72937) - ((num(d_72940) * 0.1) * k_72942))), add(y_72938, Value((0.25 * k_72942))), Value(Jmax(0.7, (0.28 * k_72942))), Value(Jmax(1.0, (0.42 * k_72942))), Value(0.0), Value(0.0), Value(G.TAU21_2240)}; invoke(t172143, NM(324), SITE(108371), t172144, uint32_t(7)); }); });
(void)({ const Value t172145 = c2_72936; ({ const Value t172146[] = {x_72937, add(y_72938, Value((0.35 * k_72942))), Value(((num(d_72940) * 0.75) * k_72942)), Value(Jmax(0.6, (0.18 * k_72942)))}; invoke(t172145, NM(120), SITE(108372), t172146, uint32_t(4)); }); });
(void)({ const Value t172147 = c2_72936; invoke(t172147, NM(204), SITE(108373), nullptr, uint32_t(0)); });
return undefined;
}
// step 72534
Value w11788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t172648 = c[0]; needObject(t172648); Value s2_73091 = get(t172648, NM(103), SITE(108728)); Value v_73092 = get(t172648, NM(296), SITE(108729)); Value time_73093 = get(t172648, NM(507), SITE(108730)); Value t172649 = get(t172648, NM(85), SITE(108731)); if (t172649.undef()) t172649 = Value(4.6); Value len3_73094 = t172649; Value t172650 = get(t172648, NM(65), SITE(108732)); if (t172650.undef()) t172650 = Value(0.0); Value dark5_73095 = t172650; Value here3_73096 = get(t172648, NM(504), SITE(108733)); Value doy_73097 = get(t172648, NM(560), SITE(108734)); Value t172651 = get(t172648, NM(1516), SITE(108735)); if (t172651.undef()) t172651 = Value(array()); Value cars6_73098 = t172651; Value t172652 = get(t172648, NM(1455), SITE(108736)); if (t172652.undef()) t172652 = Value((-99.0)); Value alarm_73099 = t172652; Value t172653 = get(t172648, NM(159), SITE(108737)); if (t172653.undef()) t172653 = Value(false); Value over25_73100 = t172653; 
(void)({ const Value t172654 = over25_73100; set(self, NM(159), t172654, SITE(108738)); t172654; });
Value dt_73101 = (looseEqual(get(self, NM(174), SITE(108740)), null) ? Value(0.0) : ({ const Value t172655[] = {Value((num(time_73093) - num(get(self, NM(174), SITE(108739))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t172655, uint32_t(3)); })); bool jump_73102 = (looseEqual(get(self, NM(174), SITE(108741)), null) || (std::fabs((num(s2_73091) - num(get(self, NM(103), SITE(108742))))) > 400.0));
(void)({ const Value t172656 = time_73093; set(self, NM(174), t172656, SITE(108743)); t172656; });
(void)({ const Value t172657 = s2_73091; set(self, NM(103), t172657, SITE(108744)); t172657; });
(void)({ const Value t172658 = v_73092; set(self, NM(296), t172658, SITE(108745)); t172658; });
(void)({ const Value t172659 = dark5_73095; set(self, NM(65), t172659, SITE(108746)); t172659; });
(void)({ const Value t172660 = here3_73096; set(self, NM(504), t172660, SITE(108747)); t172660; });
(void)({ const Value t172661 = doy_73097; set(self, NM(560), t172661, SITE(108748)); t172661; });
if (!truthy(get(get(get(self, NM(4), SITE(108749)), NM(104), SITE(108750)), NM(3006), SITE(108751)))) {
return undefined;
}
Value R6_73103 = get(self, NM(214), SITE(108752)); double a2_73104 = std::floor(({ double t172662 = (num(s2_73091) - 900.0); (t172662 / G.CELL9_2259); })); double b_73105 = std::floor(({ Value t172663 = add(s2_73091, R6_73103); (num(t172663) / G.CELL9_2259); }));
{ double n3_73106 = a2_73104;
for (; (n3_73106 <= b_73105); (n3_73106 = (n3_73106 + 1.0))) {
{
Value p_73107 = ({ const Value t172665 = self; ({ const Value t172666[] = {Value(n3_73106)}; invoke(t172665, NM(1054), SITE(108753), t172666, uint32_t(1)); }); });
if (truthy(({ const Value t172672 = ({ const bool t172669 = !truthy(p_73107); t172669 ? Value(t172669) : ({ const Value t172667 = get(self, NM(779), SITE(108754)); ({ const Value t172668[] = {Value(n3_73106)}; invoke(t172667, NM(84), SITE(108755), t172668, uint32_t(1)); }); }); }); truthy(t172672) ? t172672 : ({ const Value t172670 = get(self, NM(1082), SITE(108756)); ({ const Value t172671[] = {Value(n3_73106)}; invoke(t172670, NM(84), SITE(108757), t172671, uint32_t(1)); }); }); }))) {
continue;
}
double d_73108 = (num(get(p_73107, NM(103), SITE(108758))) - num(s2_73091));
if ((less(Value(d_73108), R6_73103, 1) || ((d_73108 < (-60.0)) && !jump_73102))) {
continue;
}
if ((d_73108 < Jmin(400.0, (num(R6_73103) * 0.6)))) {
{
(void)({ const Value t172673 = get(self, NM(1082), SITE(108759)); ({ const Value t172674[] = {Value(n3_73106), Value(1.0)}; invoke(t172673, NM(76), SITE(108760), t172674, uint32_t(2)); }); });
continue;
}
}
Value g_73109 = ({ const Value t172675 = self; ({ const Value t172676[] = {p_73107}; invoke(t172675, NM(1293), SITE(108761), t172676, uint32_t(1)); }); });
if (truthy(g_73109)) {
(void)({ const Value t172677 = get(self, NM(779), SITE(108762)); ({ const Value t172678[] = {Value(n3_73106), g_73109}; invoke(t172677, NM(76), SITE(108763), t172678, uint32_t(2)); }); });
} else {
(void)({ const Value t172679 = get(self, NM(1082), SITE(108764)); ({ const Value t172680[] = {Value(n3_73106), Value(1.0)}; invoke(t172679, NM(76), SITE(108765), t172680, uint32_t(2)); }); });
}
}
} }
for (Walk t172681(({ const Value t172682 = get(self, NM(1082), SITE(108766)); invoke(t172682, NM(112), SITE(108767), nullptr, uint32_t(0)); })); t172681.next();) { Value n3_73110 = t172681.now();
if (({ double t172684 = std::fabs((({ Value t172683 = add(n3_73110, Value(0.5)); (num(t172683) * G.CELL9_2259); }) - num(s2_73091))); (t172684 > (G.CELL9_2259 * 1.5)); })) {
(void)({ const Value t172685 = get(self, NM(1082), SITE(108768)); ({ const Value t172686[] = {n3_73110}; invoke(t172685, NM(115), SITE(108769), t172686, uint32_t(1)); }); });
}
}
for (Walk t172687(get(self, NM(779), SITE(108770))); t172687.next();) { const Value t172688 = listOf(t172687.now()); Value n3_73111 = element(t172688, 0.0); Value g_73112 = element(t172688, 1.0);
{
if (({ double t172689 = std::fabs((num(get(g_73112, NM(103), SITE(108771))) - num(s2_73091))); less(Value(t172689), add(R6_73103, Value(900.0)), 1); })) {
{
(void)({ const Value t172690 = get(self, NM(779), SITE(108772)); ({ const Value t172691[] = {n3_73111}; invoke(t172690, NM(115), SITE(108773), t172691, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t172692 = self; ({ const Value t172693[] = {g_73112, dt_73101, s2_73091, v_73092, len3_73094, cars6_73098, Value(((num(time_73093) - num(alarm_73099)) < 4.0))}; invoke(t172692, NM(1579), SITE(108774), t172693, uint32_t(7)); }); });
}
}
return undefined;
}
// function 72635
Value w11796(const Call& c) { (void)c;     Value q2_73164 = c[0]; 
return get(q2_73164, NM(522), SITE(108913));
}
// net 72879
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2511;
}
// drainer 72915
Value w11839(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2485;
}
// function 73562
Value w11930(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73701 = num(c.fn->held_()[0]); const double sa_73702 = num(c.fn->held_()[1]); const Value s0_73703 = c.fn->held_()[2]; const Value s1_73704 = c.fn->held_()[3]; const Value ph_73698 = c.fn->held_()[4];  Value U2_73705 = c[0]; Value Z7_73706 = c[1]; Value lod_73707 = c[2]; 
double x_73708 = ({ double t173586 = (num(U2_73705) * ca_73701); (t173586 + (num(Z7_73706) * sa_73702)); }); double y_73709 = ({ double t173587 = ((-num(U2_73705)) * sa_73702); (t173587 + (num(Z7_73706) * ca_73701)); }); Value m3_73710 = ({ const Value t173588[] = {add(Value((x_73708 * 0.07)), s0_73703), ({ Value t173589 = add(Value((y_73709 * 0.16)), s1_73704); add(t173589, Value((num(ph_73698) * 0.004))); })}; call(G.fb_2286, undefined, t173588, uint32_t(2)); }); Value n3_73711 = ({ const Value t173590[] = {add(Value((x_73708 * 0.22)), s1_73704), Value(((y_73709 * 0.55) + (0.2 * num(m3_73710))))}; call(G.fb_2286, undefined, t173590, uint32_t(2)); }); Value f3_73712 = ({ const Value t173591[] = {Value((x_73708 * 0.8)), add(Value((y_73709 * 2.2)), s0_73703)}; call(G.fb_2286, undefined, t173591, uint32_t(2)); });
(void)(G.A_2288 = ({ const Value t173592[] = {Value(({ double t173593 = (0.8 + (0.38 * num(m3_73710))); (t173593 + ((0.22 * num(n3_73711)) * num(lod_73707))); }))}; call(G.clamp4_264, undefined, t173592, uint32_t(1)); }));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = ({ const Value t173594[] = {Value(({ double t173596 = ({ double t173595 = (0.4 + (0.6 * num(m3_73710))); (t173595 + ((0.42 * num(n3_73711)) * num(lod_73707))); }); (t173596 + ((0.12 * num(f3_73712)) * num(lod_73707))); }))}; call(G.clamp4_264, undefined, t173594, uint32_t(1)); }));
return undefined;
}
// make6 74385
Value w11973(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_73962 = num(c.fn->held_()[0]); const Value kind3_73954 = c.fn->held_()[1]; const Value cw_73955 = c.fn->held_()[2]; const Value ch2_73956 = c.fn->held_()[3]; const Value seed2_73957 = c.fn->held_()[4]; const Value p_73958 = c.fn->held_()[5];  Value key8_73966 = c[0]; Value ph_73967 = c[1]; Value t174104 = c[2]; if (t174104.undef()) t174104 = Value(step5_73962); Value form2_73968 = t174104; 
Value q3_73969 = made(SHAPE(1844), {key8_73966, kind3_73954, cw_73955, ch2_73956, seed2_73957, p_73958, form2_73968, form2_73968, Value(0.0), null, null, ph_73967, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t174105 = G.LOOK6_2342; element(t174105, element(G.KIN3_2343, kind3_73954)); })});
(void)({ const Value t174106 = get(self, NM(637), SITE(109390)); ({ const Value t174107[] = {key8_73966, q3_73969}; invoke(t174106, NM(76), SITE(109391), t174107, uint32_t(2)); }); });
return q3_73969;
}
// function 75282
Value w12009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174634 = listOf(c[0]); Value k2_74121 = element(t174634, 0.0); Value w_74122 = element(t174634, 1.0); 
return listed({k2_74121, Value((num(w_74122) * num(({ const Value t174635 = self; ({ const Value t174636[] = {k2_74121}; invoke(t174635, NM(2941), SITE(109985), t174636, uint32_t(1)); }); }))))});
}
// function 76321
Value w12091(const Call& c) { (void)c;   const Value P15_74538 = c.fn->held_()[0]; const bool west_74542 = truthy(c.fn->held_()[1]); const Value h4_74540 = c.fn->held_()[2]; const Value c2_74533 = c.fn->held_()[3]; const bool white2_74548 = truthy(c.fn->held_()[4]); const Value snow2_74549 = c.fn->held_()[5]; const Value L5_74535 = c.fn->held_()[6]; const Value K2_74529 = c.fn->held_()[7];   
Value wall6_74561 = ({ const Value t176184[] = {(west_74542 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t176186 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t176186, double(i32((num(({ const Value t176185[] = {Value(1.0)}; call(h4_74540, undefined, t176185, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74538, undefined, t176184, uint32_t(1)); });
(void)({ const Value t176187 = wall6_74561; set(c2_74533, NM(27), t176187, SITE(111292)); t176187; });
if (west_74542) {
{
(void)({ const Value t176188 = c2_74533; invoke(t176188, NM(119), SITE(111293), nullptr, uint32_t(0)); });
(void)({ const Value t176189 = c2_74533; ({ const Value t176190[] = {Value((-3.4)), Value(0.5)}; invoke(t176189, NM(326), SITE(111294), t176190, uint32_t(2)); }); });
(void)({ const Value t176191 = c2_74533; ({ const Value t176192[] = {Value((-3.4)), Value(2.3)}; invoke(t176191, NM(276), SITE(111295), t176192, uint32_t(2)); }); });
(void)({ const Value t176193 = c2_74533; ({ const Value t176194[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t176193, NM(327), SITE(111296), t176194, uint32_t(4)); }); });
(void)({ const Value t176195 = c2_74533; ({ const Value t176196[] = {Value(2.7), Value(2.8)}; invoke(t176195, NM(276), SITE(111297), t176196, uint32_t(2)); }); });
(void)({ const Value t176197 = c2_74533; ({ const Value t176198[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t176197, NM(327), SITE(111298), t176198, uint32_t(4)); }); });
(void)({ const Value t176199 = c2_74533; ({ const Value t176200[] = {Value(3.4), Value(0.5)}; invoke(t176199, NM(276), SITE(111299), t176200, uint32_t(2)); }); });
(void)({ const Value t176201 = c2_74533; invoke(t176201, NM(277), SITE(111300), nullptr, uint32_t(0)); });
(void)({ const Value t176202 = c2_74533; invoke(t176202, NM(204), SITE(111301), nullptr, uint32_t(0)); });
(void)({ const Value t176203 = c2_74533; invoke(t176203, NM(291), SITE(111302), nullptr, uint32_t(0)); });
(void)({ const Value t176205 = ({ const Value t176204[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74538, undefined, t176204, uint32_t(1)); }); set(c2_74533, NM(27), t176205, SITE(111303)); t176205; });
(void)({ const Value t176206 = c2_74533; ({ const Value t176207[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176206, NM(46), SITE(111304), t176207, uint32_t(4)); }); });
(void)({ const Value t176208 = c2_74533; ({ const Value t176209[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176208, NM(46), SITE(111305), t176209, uint32_t(4)); }); });
(void)({ const Value t176210 = c2_74533; ({ const Value t176211[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t176210, NM(607), SITE(111306), t176211, uint32_t(4)); }); });
if (white2_74548) {
{
(void)({ const Value t176212 = snow2_74549; set(c2_74533, NM(27), t176212, SITE(111307)); t176212; });
(void)({ const Value t176213 = c2_74533; ({ const Value t176214[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t176213, NM(46), SITE(111308), t176214, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t176215 = c2_74533; invoke(t176215, NM(119), SITE(111309), nullptr, uint32_t(0)); });
(void)({ const Value t176216 = c2_74533; ({ const Value t176217[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t176216, NM(120), SITE(111310), t176217, uint32_t(4)); }); });
(void)({ const Value t176218 = c2_74533; invoke(t176218, NM(204), SITE(111311), nullptr, uint32_t(0)); });
(void)({ const Value t176219 = c2_74533; invoke(t176219, NM(291), SITE(111312), nullptr, uint32_t(0)); });
(void)({ const Value t176221 = ({ const Value t176220[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74538, undefined, t176220, uint32_t(1)); }); set(c2_74533, NM(27), t176221, SITE(111313)); t176221; });
(void)({ const Value t176222 = c2_74533; invoke(t176222, NM(119), SITE(111314), nullptr, uint32_t(0)); });
(void)({ const Value t176223 = c2_74533; ({ const Value t176224[] = {Value((-2.0)), Value(2.05)}; invoke(t176223, NM(326), SITE(111315), t176224, uint32_t(2)); }); });
(void)({ const Value t176225 = c2_74533; ({ const Value t176226[] = {Value(0.0), Value(3.1)}; invoke(t176225, NM(276), SITE(111316), t176226, uint32_t(2)); }); });
(void)({ const Value t176227 = c2_74533; ({ const Value t176228[] = {Value(2.0), Value(2.05)}; invoke(t176227, NM(276), SITE(111317), t176228, uint32_t(2)); }); });
(void)({ const Value t176229 = c2_74533; invoke(t176229, NM(277), SITE(111318), nullptr, uint32_t(0)); });
(void)({ const Value t176230 = c2_74533; invoke(t176230, NM(204), SITE(111319), nullptr, uint32_t(0)); });
(void)({ const Value t176231 = snow2_74549; set(c2_74533, NM(27), t176231, SITE(111320)); t176231; });
(void)({ const Value t176232 = c2_74533; invoke(t176232, NM(204), SITE(111321), nullptr, uint32_t(0)); });
(void)({ const Value t176233 = c2_74533; invoke(t176233, NM(291), SITE(111322), nullptr, uint32_t(0)); });
(void)({ const Value t176238 = ((less(get(L5_74535, NM(65), SITE(111325)), Value(0.4), 1) && less(({ const Value t176237[] = {Value(2.0)}; call(h4_74540, undefined, t176237, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t176234 = K2_74529; ({ const Value t176235[] = {get(K2_74529, NM(877), SITE(111323)), Value(0.9)}; invoke(t176234, NM(479), SITE(111324), t176235, uint32_t(2)); }); }) : ({ const Value t176236[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74538, undefined, t176236, uint32_t(1)); })); set(c2_74533, NM(27), t176238, SITE(111326)); t176238; });
(void)({ const Value t176239 = c2_74533; ({ const Value t176240[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176239, NM(46), SITE(111327), t176240, uint32_t(4)); }); });
(void)({ const Value t176241 = c2_74533; ({ const Value t176242[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176241, NM(607), SITE(111328), t176242, uint32_t(4)); }); });
(void)({ const Value t176243 = c2_74533; ({ const Value t176244[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t176243, NM(607), SITE(111329), t176244, uint32_t(4)); }); });
}
}
return undefined;
}
// look 77495
Value w12180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75305 = c[0]; 
double m3_75306 = ({ Value t177972 = get(K2_75305, NM(116), SITE(112781)); (num(t177972) / num(add(Value(30.0), get(K2_75305, NM(517), SITE(112782))))); }); Value X_75307 = ({ Value t177977 = get(K2_75305, NM(103), SITE(112783)); add(t177977, Value((({ Value t177976 = ({ Value t177973 = get(get(K2_75305, NM(488), SITE(112784)), NM(7), SITE(112785)); add(t177973, Value((num(get(get(K2_75305, NM(488), SITE(112786)), NM(4), SITE(112787))) / 2.0))); }); (num(t177976) - num(({ const Value t177974 = K2_75305; ({ const Value t177975[] = {get(K2_75305, NM(103), SITE(112788)), Value(30.0)}; invoke(t177974, NM(523), SITE(112789), t177975, uint32_t(2)); }); }))); }) / m3_75306))); }); Value own9_75308 = ({ const Value t177978 = get(get(K2_75305, NM(268), SITE(112790)), NM(296), SITE(112791)); truthy(t177978) ? t177978 : Value(0.0); }); double d_75309 = ((({ Value t177980 = get(self, NM(3247), SITE(112794)); equal(t177980, ({ 0.0; undefined; })); }) || !less(get(self, NM(2648), SITE(112795)), Value(0.002), 1)) ? 0.0 : (({ double t177979 = (num(X_75307) - num(get(self, NM(3247), SITE(112792)))); (t177979 / num(get(self, NM(2648), SITE(112793)))); }) - num(own9_75308)));
(void)({ const Value t177981 = X_75307; set(self, NM(3247), t177981, SITE(112796)); t177981; });
(void)({ const Value t177986 = ((std::fabs(d_75309) > 25.0) ? Value(0.0) : ({ Value t177985 = ({ const Value t177982 = get(self, NM(1143), SITE(112797)); truthy(t177982) ? t177982 : Value(0.0); }); add(t177985, Value(({ double t177984 = (d_75309 - num(({ const Value t177983 = get(self, NM(1143), SITE(112798)); truthy(t177983) ? t177983 : Value(0.0); }))); (t177984 * Jmin(1.0, (num(get(self, NM(2648), SITE(112799))) * 10.0))); }))); })); set(self, NM(1143), t177986, SITE(112800)); t177986; });
return undefined;
}
// fires 78118
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75847 = c[0]; 
Value i_75848 = ({ const Value t178849[] = {place9_75847}; call(G.engineOf_128, undefined, t178849, uint32_t(1)); });
if (truthy(element(G.OWN5_2445, i_75848))) {
return element(G.OWN5_2445, i_75848);
}
const Value t178851 = listOf(({ const Value t178850 = element(G.ENGINES_2443, i_75848); truthy(t178850) ? t178850 : listed({Value(4.0), TX(1827)}); })); Value n3_75849 = element(t178851, 0.0); Value k_75850 = element(t178851, 1.0);
return ({ const Value t178853 = ({ Value t178852 = G.FIRES_2444; element(t178852, add(k_75850, n3_75849)); }); truthy(t178853) ? t178853 : TX(2); });
}
// pen3 78886
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value x_76136 = c[0]; Value k_76137 = c[1]; 
return ({ const Value t179725[] = {x_76136, k_76137}; construct(G.Pen2_2427, t179725, uint32_t(2)); });
}
// due2 79741
double f12400(double i_76403, Value e_76399, Value rnd5_76397) { 
double n3_76404 = 0.0;
while (less(element(e_76399, i_76403), Value(0.0), 1)) {
{
(void)({ const Value t180188 = e_76399; const Value t180189 = Value(i_76403); const Value t180190 = element(t180188, t180189); const double t180191 = (num(t180190) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))))); put(t180188, t180189, Value(t180191)); t180191; });
(n3_76404 = (n3_76404 + 1.0));
}
}
return Jmin(n3_76404, 8.0);
}
// fine 79906
Value w12415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76546 = c[0]; Value kind3_76547 = c[1]; Value col_76548 = c[2]; 
const Value t180558 = K2_76546; needObject(t180558); Value L5_76549 = get(t180558, NM(207), SITE(114436)); Value mixc18_76550 = get(t180558, NM(480), SITE(114437)); Value ground8_76551 = get(t180558, NM(611), SITE(114438));
return (equal(kind3_76547, TX(1952)) ? ({ const Value t180559[] = {col_76548, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76549, NM(502), SITE(114439)))))}; call(mixc18_76550, undefined, t180559, uint32_t(3)); }) : (equal(kind3_76547, TX(1119)) ? col_76548 : ({ const Value t180560[] = {ground8_76551, ({ const Value t180561[] = {get(L5_76549, NM(506), SITE(114440)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76549, NM(502), SITE(114441)))))}; call(mixc18_76550, undefined, t180561, uint32_t(3)); }), Value((equal(kind3_76547, TX(1954)) ? 0.42 : 0.3))}; call(mixc18_76550, undefined, t180560, uint32_t(3)); })));
}
// limitMag 81069
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76796 = c[0]; 
return Value(({ Value t180919 = ({ const Value t180917[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180918[] = {get(L5_76796, NM(577), SITE(114630)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180918, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180917, uint32_t(3)); }); (num(t180919) - (1.6 * num(get(L5_76796, NM(548), SITE(114631))))); }));
}
// halfOf2 81217
Value w12474(const Call& c) { (void)c;     Value sky3_76822 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76822, NM(501), SITE(114699)), NM(1754), SITE(114700))))));
}
// branches 82045
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77252 = c[0]; Value wide4_77253 = c[1]; 
Value l_77254 = Value(array());
Box* n3_77255 = box(Value(0.0));

(void)f12536(0.0, 0.0, ((num(({ const Value t181889[] = {s2_77252, Value(1.0)}; call(G.hash_268, undefined, t181889, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_77254, wide4_77253, s2_77252, n3_77255);
double top3_77257 = num(({ const Value t181890 = global(NM(14), SITE(115294)); ({ Arr* t181891 = array(1); spread(t181891, ({ const Value t181892 = l_77254; ({ const Value t181893[] = {Value(function(w12537, "", 1, {}, 2))}; invoke(t181892, NM(16), SITE(115295), t181893, uint32_t(1)); }); })); const Value t181891r = invoke(t181890, NM(130), SITE(115296), t181891->a, uint32_t(t181891->n)); keep(t181891); t181891r; }); }));
return ({ const Value t181894 = l_77254; ({ const Value t181895[] = {Value(function(w12538, "", 1, {Value(top3_77257)}, 2))}; invoke(t181894, NM(16), SITE(115297), t181895, uint32_t(1)); }); });
}
// topOf 82079
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value l_77284 = c[0]; 
Value y_77285 = ({ const Value t181939 = G.TOPS3_2680; ({ const Value t181940[] = {l_77284}; invoke(t181939, NM(75), SITE(115315), t181940, uint32_t(1)); }); });
if (({ Value t181941 = y_77285; equal(t181941, ({ 0.0; undefined; })); })) {
{
(void)(y_77285 = Value(1.0));
for (Walk t181942(({ const Value t181943 = get(l_77284, NM(51), SITE(115316)); truthy(t181943) ? t181943 : Value(array()); })); t181942.next();) { Value q2_77286 = t181942.now();
if (less(lengthOf(q2_77286, SITE(115317)), Value(5.0), 1)) {
{ double i_77287 = 0.0;
for (; ({ double t181945 = i_77287; less(Value(t181945), lengthOf(q2_77286, SITE(115318)), 0); }); (i_77287 = (i_77287 + 1.0))) {
{
Value a2_77288 = element(q2_77286, i_77287); Value b_77289 = element(q2_77286, ({ double t181946 = (i_77287 + 1.0); Jmod(t181946, num(lengthOf(q2_77286, SITE(115319)))); }));
if (({ bool t181947 = less(element(a2_77288, 0.0), Value(0.0), 2); !(t181947 == less(element(b_77289, 0.0), Value(0.0), 2)); })) {
{
Value v_77290 = ({ Value t181952 = element(a2_77288, 1.0); add(t181952, Value(({ double t181951 = ({ double t181949 = ({ Value t181948 = element(b_77289, 1.0); (num(t181948) - num(element(a2_77288, 1.0))); }); (t181949 * (0.0 - num(element(a2_77288, 0.0)))); }); (t181951 / ({ Value t181950 = element(b_77289, 0.0); (num(t181950) - num(element(a2_77288, 0.0))); })); }))); });
if (less(v_77290, Value(0.1), 1)) {
(void)(y_77285 = Value(Jmin(num(y_77285), num(v_77290))));
}
}
}
}
} }
}
}
(void)({ const Value t181953 = G.TOPS3_2680; ({ const Value t181954[] = {l_77284, (y_77285 = (less(y_77285, Value(1.0), 0) ? add(y_77285, Value(0.015)) : Value(0.42)))}; invoke(t181953, NM(76), SITE(115320), t181954, uint32_t(2)); }); });
}
}
return y_77285;
}
// function 88015
Value w12643(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77978 = c.fn->held_()[0];  Value K2_77979 = c[0]; Value n3_77980 = c[1]; Value z_77981 = c[2]; Value i0_77982 = c[3]; Value N8_77983 = c[4]; Value x02_77984 = c[5]; Value dx_77985 = c[6]; Value SP_77986 = c[7]; Value Y_77987 = c[8]; 
(void)({ const Value t183786[] = {K2_77979, n3_77980, z_77981, i0_77982, N8_77983, x02_77984, dx_77985, SP_77986, Y_77987}; call(first4_77978, undefined, t183786, uint32_t(9)); });
if (((!truthy(get(({ Value t183787 = get(K2_77979, NM(619), SITE(116433)); element(t183787, get(K2_77979, NM(620), SITE(116434))); }), NM(1636), SITE(116435))) && !truthy(get(({ Value t183788 = get(K2_77979, NM(619), SITE(116436)); element(t183788, get(K2_77979, NM(622), SITE(116437))); }), NM(1636), SITE(116438)))) || !truthy(element(G.rows4_2743, z_77981)))) {
return undefined;
}
for (Walk t183789(element(G.rows4_2743, z_77981)); t183789.next();) { Value zz_77988 = t183789.now();
(void)f454(K2_77979, made(SHAPE(513), {zz_77988, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_77988, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_77988), Value(10.0), Value(true), Value(function(w12644, "has", 1, {}, 2)), Value(function(w12645, "draw", 3, {}, 2))}));
}
return undefined;
}
// crag 88382
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78178 = c[0]; Value X_78179 = c[1]; Value z_78180 = c[2]; 
return ({ const Value t184362[] = {({ Value t184365 = ({ const Value t184363[] = {sd_78178, Value((1660.0 + double(i32((num(z_78180) / 700.0)) | i32(0.0)))), Value((num(X_78179) / ((num(z_78180) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t184363, uint32_t(3)); }); add(t184365, Value((0.12 * num(({ const Value t184364[] = {sd_78178, Value(1661.0), Value((num(X_78179) / ((num(z_78180) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t184364, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t184362, uint32_t(3)); });
}
// function 88644
Value w12728(const Call& c) { (void)c;   const Value w_78373 = c.fn->held_()[0]; const double H7_78374 = num(c.fn->held_()[1]);  Value __78386 = c[0]; Value e_78387 = c[1]; 
return listed({Value(((num(w_78373) * num(e_78387)) / 40.0)), Value(((H7_78374 * 0.62) + (double(i32(num(e_78387)) & i32(1.0)) * 0.35)))});
}
// one6 89034
Value w12767(const Call& c) { (void)c;     Value K2_78467 = c[0]; Value q2_78468 = c[1]; Value d_78469 = c[2]; Value o_78470 = c[3]; Value t184821 = c[4]; if (t184821.undef()) t184821 = Value(0.0); Value i_78471 = t184821; 
return ({ const Value t184822 = K2_78467; ({ const Value t184823[] = {add(get(q2_78468, NM(103), SITE(117098)), d_78469), get(q2_78468, NM(522), SITE(117099)), ({ Obj* t184824 = object(2); copyInto(t184824, ({ const Value t184825 = K2_78467; ({ const Value t184826[] = {add(Value((num(get(q2_78468, NM(532), SITE(117100))) * 3.0)), i_78471)}; invoke(t184825, NM(578), SITE(117101), t184826, uint32_t(1)); }); })); copyInto(t184824, o_78470); Value{t184824}; })}; invoke(t184822, NM(579), SITE(117102), t184823, uint32_t(3)); }); });
}
// day3 89512
Value w12819(const Call& c) { (void)c;     Value e_78761 = c[0]; 
return Value(less(get(e_78761, NM(65), SITE(117491)), Value(0.6), 0));
}
// post 91229
Value w12963(const Call& c) { (void)c;     Value K2_79500 = c[0]; Value P15_79501 = c[1]; Value a2_79502 = c[2]; Value h4_79503 = c[3]; 
double w_79504 = Jmax((1.4 / num(get(P15_79501, NM(302), SITE(118728)))), 0.09);
(void)({ const Value t187559 = P15_79501; ({ const Value t187560[] = {Value((num(a2_79502) - (w_79504 / 2.0))), Value(0.0), Value(w_79504), h4_79503, ({ const Value t187561 = K2_79500; ({ const Value t187562[] = {({ const Value t187563 = K2_79500; ({ const Value t187564[] = {({ const Value t187565 = get(K2_79500, NM(207), SITE(118729)); ({ const Value t187566[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t187565, NM(193), SITE(118730), t187566, uint32_t(1)); }); }), get(get(K2_79500, NM(207), SITE(118731)), NM(104), SITE(118732)), Value(0.15)}; invoke(t187563, NM(480), SITE(118733), t187564, uint32_t(3)); }); })}; invoke(t187561, NM(479), SITE(118734), t187562, uint32_t(1)); }); })}; invoke(t187559, NM(488), SITE(118735), t187560, uint32_t(5)); }); });
return undefined;
}
// function 92241
Value w13066(const Call& c) { Globals& G = *now_; (void)c;   const Value l_79990 = c.fn->held_()[0]; const Value q2_79991 = c.fn->held_()[1]; const Value w_79992 = c.fn->held_()[2];  Value K3_79994 = c[0]; Value P16_79995 = c[1]; 
return ({ const Value t188658[] = {K3_79994, P16_79995, l_79990, ({ const Value t188659[] = {K3_79994, q2_79991}; call(G.hue2_2934, undefined, t188659, uint32_t(2)); }), w_79992}; call(G.lightLine_2935, undefined, t188658, uint32_t(5)); });
}
// function 92369
Value w13073(const Call& c) { (void)c;   const Value t_80032 = c.fn->held_()[0]; const double room9_80034 = num(c.fn->held_()[1]); const Value busy3_80035 = c.fn->held_()[2];  const Value t188739 = listOf(c[0]); Value h4_80040 = element(t188739, 0.0); const Value t188740 = listOf(element(t188739, 1.0)); Value what_80041 = element(t188740, 0.0); Value z_80042 = element(t188740, 1.0); Value i_80043 = c[1]; 
Value s2_80044 = ({ Value t188742 = add(get(t_80032, NM(103), SITE(119431)), Value(350.0)); add(t188742, Value((room9_80034 * num(({ Value t188741 = add(i_80043, Value(0.3)); add(t188741, Value((0.4 * num(h4_80040)))); }))))); });
for (Walk t188743(busy3_80035); t188743.next();) { Value q2_80045 = t188743.now();
if ((std::fabs(({ Value t188744 = get(q2_80045, NM(103), SITE(119432)); (num(t188744) - num(s2_80044)); })) < 190.0)) {
(void)(s2_80044 = ({ Value t188746 = get(q2_80045, NM(103), SITE(119433)); add(t188746, Value((({ Value t188745 = s2_80044; less(t188745, get(q2_80045, NM(103), SITE(119434)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1941), {what_80041, z_80042, s2_80044, Value(double(i32((num(h4_80040) * 10000.0)) | i32(0.0))), TX(587)});
}
// saltworks 93832
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80356 = c[0]; Value i_80357 = c[1]; Value T6_80358 = c[2]; 
Value P15_80359 = ({ const Value t189207[] = {K2_80356, T6_80358, made(SHAPE(1560), {({ const Value t189208 = K2_80356; ({ const Value t189209[] = {Value(0.8), get(T6_80358, NM(302), SITE(119733))}; invoke(t189208, NM(34), SITE(119734), t189209, uint32_t(2)); }); }), Value((less(({ const Value t189210 = T6_80358; ({ const Value t189211[] = {Value(1.0)}; invoke(t189210, NM(61), SITE(119735), t189211, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t189207, uint32_t(3)); });
{ double e_80360 = 0.0;
for (; (e_80360 < 5.0); (e_80360 = (e_80360 + 1.0))) {
(void)({ const Value t189213 = P15_80359; ({ const Value t189214[] = {listed({listed({Value(((-96.0) + (e_80360 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_80360 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_80360 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_80360 * 34.0))), Value((-5.0))})}), ({ const Value t189215 = K2_80356; ({ const Value t189216[] = {({ Value t189217 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t189217, e_80360); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t189215, NM(480), SITE(119736), t189216, uint32_t(3)); }); }), Value(false)}; invoke(t189213, NM(487), SITE(119737), t189214, uint32_t(3)); }); });
} }
for (Walk t189218(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t189218.next();) { const Value t189219 = listOf(t189218.now()); Value a2_80361 = element(t189219, 0.0); Value h4_80362 = element(t189219, 1.0);
{
(void)({ const Value t189220 = P15_80359; ({ const Value t189221[] = {listed({listed({Value((num(a2_80361) - (num(h4_80362) * 1.45))), Value((-1.0))}), listed({Value((num(a2_80361) - (num(h4_80362) * 0.3))), Value((num(h4_80362) * 0.86))}), listed({a2_80361, h4_80362}), listed({add(a2_80361, Value((num(h4_80362) * 0.34))), Value((num(h4_80362) * 0.84))}), listed({add(a2_80361, Value((num(h4_80362) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t189220, NM(487), SITE(119738), t189221, uint32_t(2)); }); });
(void)({ const Value t189222 = P15_80359; ({ const Value t189223[] = {listed({listed({a2_80361, h4_80362}), listed({add(a2_80361, Value((num(h4_80362) * 0.34))), Value((num(h4_80362) * 0.84))}), listed({add(a2_80361, Value((num(h4_80362) * 1.45))), Value((-1.0))}), listed({add(a2_80361, Value((num(h4_80362) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t189222, NM(215), SITE(119739), t189223, uint32_t(2)); }); });
}
}
(void)({ const Value t189224 = P15_80359; ({ const Value t189225[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t189224, NM(497), SITE(119740), t189225, uint32_t(5)); }); });
for (Walk t189226(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t189226.next();) { Value a2_80363 = t189226.now();
(void)({ const Value t189227 = P15_80359; ({ const Value t189228[] = {listed({listed({listed({Value((num(a2_80363) - 2.0)), Value(0.0)}), listed({a2_80363, Value((less(a2_80363, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_80363, Value(2.0)), Value(0.0)})})}), get(P15_80359, NM(190), SITE(119741)), Value(1.0)}; invoke(t189227, NM(210), SITE(119742), t189228, uint32_t(3)); }); });
}
(void)({ const Value t189229[] = {P15_80359, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_3016, undefined, t189229, uint32_t(7)); });
(void)({ const Value t189230 = P15_80359; ({ const Value t189231[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_80357, NM(516), SITE(119743)), made(SHAPE(519), {Value(0.8)})}; invoke(t189230, NM(495), SITE(119744), t189231, uint32_t(10)); }); });
(void)({ const Value t189232 = P15_80359; ({ const Value t189233[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t189232, NM(496), SITE(119745), t189233, uint32_t(5)); }); });
(void)({ const Value t189234 = P15_80359; ({ const Value t189235[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189234, NM(488), SITE(119746), t189235, uint32_t(5)); }); });
(void)({ const Value t189236 = P15_80359; ({ const Value t189237[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189236, NM(488), SITE(119747), t189237, uint32_t(5)); }); });
for (Walk t189238(listed({Value((-12.6)), Value((-8.6))})); t189238.next();) { Value a2_80364 = t189238.now();
(void)({ const Value t189239 = P15_80359; ({ const Value t189240[] = {a2_80364, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t189239, NM(349), SITE(119748), t189240, uint32_t(4)); }); });
}
return undefined;
}
// function 94055
Value w13190(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80501 = c.fn->held_()[0];  Value __80504 = c[0]; Value e_80505 = c[1]; 
return listed({Value(({ double t189643 = ((-26.0) + (num(e_80505) * 5.2)); (t189643 + (2.4 * num(({ const Value t189642[] = {s2_80501, e_80505}; call(G.hash_268, undefined, t189642, uint32_t(2)); })))); })), Value((9.0 + ({ double t189645 = (13.0 * num(({ const Value t189644[] = {s2_80501, e_80505, Value(1.0)}; call(G.hash_268, undefined, t189644, uint32_t(3)); }))); (t189645 * (1.0 - (std::fabs((num(e_80505) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t189646[] = {s2_80501, e_80505, Value(2.0)}; call(G.hash_268, undefined, t189646, uint32_t(3)); }))))), e_80505});
}
// function 94123
Value w13198(const Call& c) { (void)c;     Value __80555 = c[0]; Value e_80556 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80556) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80556) * 0.62)))})});
}
// function 94373
Value w13219(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80692 = c.fn->held_()[0]; const Value T6_80694 = c.fn->held_()[1]; const Value i_80693 = c.fn->held_()[2];   
Value P15_80695 = ({ const Value t190188[] = {K2_80692, T6_80694}; call(G.kit3_3000, undefined, t190188, uint32_t(2)); });
(void)({ const Value t190189 = P15_80695; ({ const Value t190190[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t190189, NM(487), SITE(120307), t190190, uint32_t(2)); }); });
(void)({ const Value t190191 = P15_80695; ({ const Value t190192[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t190193 = P15_80695; ({ const Value t190194[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t190193, NM(491), SITE(120308), t190194, uint32_t(1)); }); })}; invoke(t190191, NM(487), SITE(120309), t190192, uint32_t(2)); }); });
(void)({ const Value t190195 = P15_80695; ({ const Value t190196[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t190197 = K2_80692; ({ const Value t190198[] = {({ const Value t190199 = K2_80692; ({ const Value t190200[] = {({ const Value t190201 = get(K2_80692, NM(207), SITE(120310)); ({ const Value t190202[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t190201, NM(193), SITE(120311), t190202, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t190203 = get(K2_80692, NM(207), SITE(120312)); ({ const Value t190204[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t190203, NM(220), SITE(120313), t190204, uint32_t(4)); }); }))))}; invoke(t190199, NM(480), SITE(120314), t190200, uint32_t(3)); }); })}; invoke(t190197, NM(479), SITE(120315), t190198, uint32_t(1)); }); })}; invoke(t190195, NM(487), SITE(120316), t190196, uint32_t(2)); }); });
(void)({ const Value t190205 = P15_80695; ({ const Value t190206[] = {({ const Value t190207 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t190208[] = {Value(function(w13220, "", 1, {}, 2))}; invoke(t190207, NM(16), SITE(120317), t190208, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t190205, NM(210), SITE(120318), t190206, uint32_t(3)); }); });
(void)({ const Value t190209 = P15_80695; ({ const Value t190210[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t190209, NM(487), SITE(120319), t190210, uint32_t(2)); }); });
(void)({ const Value t190211 = P15_80695; ({ const Value t190212[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t190211, NM(210), SITE(120320), t190212, uint32_t(3)); }); });
(void)({ const Value t190213 = P15_80695; ({ const Value t190214[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80693, NM(516), SITE(120321))}; invoke(t190213, NM(495), SITE(120322), t190214, uint32_t(9)); }); });
for (Walk t190215(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t190215.next();) { Value a2_80697 = t190215.now();
(void)({ const Value t190216[] = {P15_80695, a2_80697, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80697)) & i32(15.0)))}; call(G.palm2_2725, undefined, t190216, uint32_t(5)); });
}
return undefined;
}
// creek 95256
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81230 = c[0]; Value P15_81231 = c[1]; Value a2_81232 = c[2]; Value b_81233 = c[3]; Value s2_81234 = c[4]; 
double n3_81235 = 16.0; Value up6_81236 = Value(array()); Value low9_81237 = Value(array());
{ double e_81238 = 0.0;
for (; (e_81238 <= n3_81235); (e_81238 = (e_81238 + 1.0))) {
{
double u_81239 = (e_81238 / n3_81235); Value x_81240 = add(a2_81232, Value(((num(b_81233) - num(a2_81232)) * u_81239))); double w_81241 = (0.17 * Jpow(std::sin((M_PI * u_81239)), 0.5));
(void)({ const Value t191747 = up6_81236; ({ const Value t191748[] = {listed({x_81240, Value((0.05 + (w_81241 * (0.7 + (0.6 * num(({ const Value t191749[] = {s2_81234, Value(e_81238), Value(1.0)}; call(G.hash_268, undefined, t191749, uint32_t(3)); })))))))})}; invoke(t191747, NM(2), SITE(121267), t191748, uint32_t(1)); }); });
(void)({ const Value t191750 = low9_81237; ({ const Value t191751[] = {listed({x_81240, Value((0.02 - (w_81241 * (0.7 + (0.6 * num(({ const Value t191752[] = {s2_81234, Value(e_81238), Value(2.0)}; call(G.hash_268, undefined, t191752, uint32_t(3)); })))))))})}; invoke(t191750, NM(2), SITE(121268), t191751, uint32_t(1)); }); });
}
} }
(void)({ const Value t191753 = P15_81231; ({ const Value t191754[] = {({ Arr* t191755 = array(2); spread(t191755, up6_81236); spread(t191755, ({ const Value t191756 = low9_81237; invoke(t191756, NM(59), SITE(121269), nullptr, uint32_t(0)); })); Value{t191755}; }), ({ const Value t191757 = K2_81230; ({ const Value t191758[] = {({ const Value t191759 = K2_81230; ({ const Value t191760[] = {get(get(K2_81230, NM(207), SITE(121270)), NM(506), SITE(121271)), get(get(K2_81230, NM(207), SITE(121272)), NM(104), SITE(121273)), Value(0.4)}; invoke(t191759, NM(480), SITE(121274), t191760, uint32_t(3)); }); })}; invoke(t191757, NM(479), SITE(121275), t191758, uint32_t(1)); }); }), Value(false)}; invoke(t191753, NM(487), SITE(121276), t191754, uint32_t(3)); }); });
(void)({ const Value t191761 = P15_81231; ({ const Value t191762[] = {listed({listed({listed({add(a2_81232, Value(((num(b_81233) - num(a2_81232)) * 0.2))), Value(0.06)}), listed({add(a2_81232, Value(((num(b_81233) - num(a2_81232)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_81232, Value(((num(b_81233) - num(a2_81232)) * 0.55))), Value((-0.03))}), listed({add(a2_81232, Value(((num(b_81233) - num(a2_81232)) * 0.8))), Value(0.0)})})}), ({ const Value t191763 = K2_81230; ({ const Value t191764[] = {({ const Value t191765 = K2_81230; ({ const Value t191766[] = {get(get(K2_81230, NM(207), SITE(121277)), NM(506), SITE(121278)), G.WHITE3_1030, Value((0.4 * num(get(get(K2_81230, NM(207), SITE(121279)), NM(502), SITE(121280)))))}; invoke(t191765, NM(480), SITE(121281), t191766, uint32_t(3)); }); }), Value(0.7)}; invoke(t191763, NM(479), SITE(121282), t191764, uint32_t(2)); }); }), Value(0.8)}; invoke(t191761, NM(210), SITE(121283), t191762, uint32_t(3)); }); });
{ double e_81242 = 0.0;
for (; (e_81242 < 7.0); (e_81242 = (e_81242 + 1.0))) {
{
Value x_81243 = add(a2_81232, Value(({ double t191769 = (num(b_81233) - num(a2_81232)); (t191769 * (0.06 + (0.88 * num(({ const Value t191768[] = {s2_81234, Value(e_81242), Value(3.0)}; call(G.hash_268, undefined, t191768, uint32_t(3)); }))))); }))); double y_81244 = (truthy(double(i32(e_81242) & i32(1.0))) ? 0.12 : (-0.16)); double k_81245 = (0.14 + (0.16 * num(({ const Value t191770[] = {s2_81234, Value(e_81242), Value(4.0)}; call(G.hash_268, undefined, t191770, uint32_t(3)); }))));
(void)({ const Value t191771 = P15_81231; ({ const Value t191772[] = {listed({listed({Value((num(x_81243) - k_81245)), Value(y_81244)}), listed({Value((num(x_81243) - (k_81245 * 0.6))), Value((y_81244 + (k_81245 * 0.8)))}), listed({add(x_81243, Value((k_81245 * 0.5))), Value((y_81244 + (k_81245 * 0.7)))}), listed({add(x_81243, Value(k_81245)), Value(y_81244)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191771, NM(487), SITE(121284), t191772, uint32_t(2)); }); });
}
} }
return undefined;
}
// aspencarving 95911
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81652 = c[0]; Value q2_81653 = c[1]; Value T6_81654 = c[2]; 
Value P15_81655 = f419(K2_81652, T6_81654, undefined); double q0_81656 = std::fabs(num(get(q2_81653, NM(532), SITE(121888)))); Value S44_81657 = get(get(K2_81652, NM(508), SITE(121889)), NM(1647), SITE(121890)); Value leafy_81658 = ({ const Value t192728 = K2_81652; ({ const Value t192729[] = {({ const Value t192730 = K2_81652; ({ const Value t192731[] = {({ const Value t192732 = K2_81652; ({ const Value t192733[] = {get(q2_81653, NM(522), SITE(121891)), ({ const Value t192734 = K2_81652; ({ const Value t192735[] = {({ const Value t192736 = get(K2_81652, NM(207), SITE(121892)); ({ const Value t192737[] = {get(({ Value t192739 = G.leaf2_2925; f2841(t192739, ({ const Value t192738[] = {K2_81652}; call(G.doyOf_1039, undefined, t192738, uint32_t(1)); })); }), NM(1647), SITE(121893))}; invoke(t192736, NM(193), SITE(121894), t192737, uint32_t(1)); }); }), Value(0.45)}; invoke(t192734, NM(512), SITE(121895), t192735, uint32_t(2)); }); })}; invoke(t192732, NM(372), SITE(121896), t192733, uint32_t(2)); }); }), get(get(K2_81652, NM(207), SITE(121897)), NM(104), SITE(121898)), Value((0.5 * (1.0 - num(get(get(K2_81652, NM(207), SITE(121899)), NM(502), SITE(121900))))))}; invoke(t192730, NM(480), SITE(121901), t192731, uint32_t(3)); }); })}; invoke(t192728, NM(479), SITE(121902), t192729, uint32_t(1)); }); });
for (Walk t192740(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t192740.next();) { const Value t192741 = listOf(t192740.now()); Value a2_81659 = element(t192741, 0.0); Value w_81660 = element(t192741, 1.0); Value h4_81661 = element(t192741, 2.0); Value j_81662 = element(t192741, 3.0);
{
(void)({ const Value t192742 = get(K2_81652, NM(186), SITE(121903)); invoke(t192742, NM(119), SITE(121904), nullptr, uint32_t(0)); });
(void)({ const Value t192743 = K2_81652; ({ const Value t192744[] = {get(K2_81652, NM(186), SITE(121905)), element(S44_81657, ({ Value t192745 = add(Value(q0_81656), j_81662); Jmod(num(t192745), num(lengthOf(S44_81657, SITE(121906)))); })), ({ const Value t192746 = P15_81655; ({ const Value t192747[] = {a2_81659}; invoke(t192746, NM(481), SITE(121907), t192747, uint32_t(1)); }); }), ({ const Value t192748 = P15_81655; ({ const Value t192749[] = {Value(0.0)}; invoke(t192748, NM(485), SITE(121908), t192749, uint32_t(1)); }); }), Value((num(h4_81661) * num(get(T6_81654, NM(302), SITE(121909)))))}; invoke(t192743, NM(509), SITE(121910), t192744, uint32_t(5)); }); });
(void)({ const Value t192750 = leafy_81658; set(get(K2_81652, NM(186), SITE(121911)), NM(27), t192750, SITE(121912)); t192750; });
(void)({ const Value t192751 = get(K2_81652, NM(186), SITE(121913)); invoke(t192751, NM(204), SITE(121914), nullptr, uint32_t(0)); });
(void)({ Value t192753 = get(K2_81652, NM(186), SITE(121916)); ({ const Value t192752 = get(P15_81655, NM(190), SITE(121915)); set(t192753, NM(289), t192752, SITE(121917)); t192752; }); });
(void)({ const double t192754 = 0.7; set(get(K2_81652, NM(186), SITE(121918)), NM(290), Value(t192754), SITE(121919)); t192754; });
(void)({ const Value t192755 = get(K2_81652, NM(186), SITE(121920)); invoke(t192755, NM(35), SITE(121921), nullptr, uint32_t(0)); });
(void)({ const Value t192756 = get(K2_81652, NM(186), SITE(121922)); const Value t192758 = get(t192756, NM(30), SITE(121923)); const double t192759 = (num(t192758) * 0.5); set(t192756, NM(30), Value(t192759), SITE(121924)); t192759; });
(void)({ const Value t192760 = get(K2_81652, NM(186), SITE(121925)); invoke(t192760, NM(291), SITE(121926), nullptr, uint32_t(0)); });
(void)({ const Value t192761 = get(K2_81652, NM(186), SITE(121927)); invoke(t192761, NM(40), SITE(121928), nullptr, uint32_t(0)); });
(void)({ const Value t192762 = P15_81655; ({ const Value t192763[] = {listed({listed({Value((num(a2_81659) - (num(w_81660) / 2.0))), Value(0.0)}), listed({Value((num(a2_81659) - (num(w_81660) * 0.34))), Value((num(h4_81661) * 0.46))}), listed({add(a2_81659, Value((num(w_81660) * 0.34))), Value((num(h4_81661) * 0.46))}), listed({add(a2_81659, Value((num(w_81660) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192762, NM(487), SITE(121929), t192763, uint32_t(2)); }); });
{ double e_81663 = 0.0;
for (; (e_81663 < 7.0); (e_81663 = (e_81663 + 1.0))) {
(void)({ const Value t192765 = P15_81655; ({ const Value t192766[] = {listed({listed({listed({Value((num(a2_81659) - (num(w_81660) * 0.36))), Value((0.7 + ((e_81663 * num(h4_81661)) * 0.06)))}), listed({Value(({ double t192767 = (num(a2_81659) - (num(w_81660) * 0.36)); (t192767 + (num(w_81660) * 0.4)); })), Value((0.74 + ((e_81663 * num(h4_81661)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192765, NM(210), SITE(121930), t192766, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192768 = P15_81655; ({ const Value t192769[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192768, NM(210), SITE(121931), t192769, uint32_t(3)); }); });
if (truthy(({ const Value t192770[] = {K2_81652}; call(G.out5_3023, undefined, t192770, uint32_t(1)); }))) {
{
(void)({ const Value t192771[] = {K2_81652, q2_81653, Value((-3.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.one7_3026, undefined, t192771, uint32_t(4)); });
(void)({ const Value t192772[] = {K2_81652, q2_81653, Value(1.2), made(SHAPE(1574), {Value((-1.0)), TX(1416)}), Value(1.0)}; call(G.one7_3026, undefined, t192772, uint32_t(5)); });
}
}
return undefined;
}
// leg3 96719
Value f13473(double s2_82185, Value P15_82175, Value K2_82172, Value i_82173, Value q2_82177) { Globals& G = *now_; 
Value o_82186 = ({ const Value t194099[] = {Value(8.0), Value(function(w13474, "", 1, {Value(s2_82185)}, 2))}; call(G.ring2_3051, undefined, t194099, uint32_t(2)); }); Value n3_82187 = ({ const Value t194100[] = {Value(8.0), Value(function(w13475, "", 1, {Value(s2_82185)}, 2))}; call(G.ring2_3051, undefined, t194100, uint32_t(2)); });
(void)({ const Value t194101 = P15_82175; ({ const Value t194102[] = {({ Arr* t194103 = array(2); spread(t194103, o_82186); spread(t194103, ({ const Value t194105 = ({ const Value t194104 = n3_82187; invoke(t194104, NM(74), SITE(122738), nullptr, uint32_t(0)); }); invoke(t194105, NM(59), SITE(122739), nullptr, uint32_t(0)); })); Value{t194103}; }), ({ const Value t194106 = K2_82172; ({ const Value t194107[] = {({ const Value t194108 = K2_82172; ({ const Value t194109[] = {({ const Value t194110 = K2_82172; ({ const Value t194111[] = {get(i_82173, NM(522), SITE(122740)), ({ const Value t194112 = get(K2_82172, NM(207), SITE(122741)); ({ const Value t194113[] = {q2_82177}; invoke(t194112, NM(193), SITE(122742), t194113, uint32_t(1)); }); })}; invoke(t194110, NM(372), SITE(122743), t194111, uint32_t(2)); }); }), get(get(K2_82172, NM(207), SITE(122744)), NM(104), SITE(122745)), Value(0.3)}; invoke(t194108, NM(480), SITE(122746), t194109, uint32_t(3)); }); }), Value(0.34)}; invoke(t194106, NM(479), SITE(122747), t194107, uint32_t(2)); }); }), Value(false)}; invoke(t194101, NM(487), SITE(122748), t194102, uint32_t(3)); }); });
(void)({ const Value t194114 = P15_82175; ({ const Value t194115[] = {o_82186, n3_82187, Value(9.0), q2_82177, Value(1.0)}; invoke(t194114, NM(497), SITE(122749), t194115, uint32_t(5)); }); });
return undefined;
}
// many2 97779
Value w13535(const Call& c) { (void)c;     Value l_82500 = c[0]; Value wood5_82501 = c[1]; 
return ({ const Value t194882 = global(NM(50), SITE(123223)); ({ const Value t194883[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1877), {l_82500, wood5_82501})}; invoke(t194882, NM(55), SITE(123224), t194883, uint32_t(2)); }); });
}
// far4 97802
Value w13539(const Call& c) { (void)c;     Value g_82533 = c[0]; Value l_82534 = c[1]; 
(void)({ const Value t194914 = l_82534; set(g_82533, NM(57), t194914, SITE(123229)); t194914; });
return g_82533;
}
// inside6 98917
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83343 = c[0]; Value s2_83344 = c[1]; 
return ({ const Value t196575 = get(K2_83343, NM(207), SITE(124119)); ({ const Value t196576[] = {({ const Value t196577[] = {s2_83344, Value(773.0)}; call(G.hash_268, undefined, t196577, uint32_t(2)); }), ({ const Value t196578[] = {s2_83344, Value(774.0)}; call(G.hash_268, undefined, t196578, uint32_t(2)); })}; invoke(t196575, NM(154), SITE(124120), t196576, uint32_t(2)); }); });
}
// function 99227
Value w13758(const Call& c) { (void)c;   const double x_83569 = num(c.fn->held_()[0]); const double R6_83570 = num(c.fn->held_()[1]);  Value q2_83574 = c[0]; 
return Value(less(element(q2_83574, 0.0), Value((x_83569 + (R6_83570 * 0.3))), 1));
}
// dome3 99531
Value f13785(double x_83756, double y_83757, double r4_83758, Value P15_83749, Value g_83751) { 
Value l_83759 = Value(array());
{ double e_83760 = 0.0;
for (; (e_83760 <= 12.0); (e_83760 = (e_83760 + 1.0))) {
{
double a2_83761 = (M_PI * (1.0 - (e_83760 / 12.0)));
(void)({ const Value t197916 = l_83759; ({ const Value t197917[] = {listed({Value((x_83756 + ((std::cos(a2_83761) * r4_83758) * (1.0 + ((0.12 * std::sin((a2_83761 * 2.0))) * Jsign(std::cos(a2_83761))))))), Value(((y_83757 + ((std::sin(a2_83761) * r4_83758) * 1.1)) + ((e_83760 == 6.0) ? (r4_83758 * 0.3) : 0.0)))})}; invoke(t197916, NM(2), SITE(125081), t197917, uint32_t(1)); }); });
}
} }
(void)({ const Value t197918 = P15_83749; ({ const Value t197919[] = {l_83759, g_83751}; invoke(t197918, NM(487), SITE(125082), t197919, uint32_t(2)); }); });
return undefined;
}
// chir 101241
Value w13979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199946[] = {Value(6.0), ({ const Value t199947[] = {G.chir_3222}; call(G.mid3_3226, undefined, t199947, uint32_t(1)); })}; call(G.set7_3203, undefined, t199946, uint32_t(2)); });
}
// function 102625
Value w14051(const Call& c) { (void)c;   const double a2_85158 = num(c.fn->held_()[0]); const double h4_85159 = num(c.fn->held_()[1]);  Value __85161 = c[0]; Value e_85162 = c[1]; 
return listed({listed({Value((a2_85158 - 12.0)), Value(((h4_85159 * num(e_85162)) / 7.0))}), listed({Value((a2_85158 + 12.0)), Value(((h4_85159 * num(e_85162)) / 7.0))})});
}
// bikes 102850
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85316 = c[0]; Value q2_85317 = c[1]; Value T6_85318 = c[2]; 
const Value t202146 = T6_85318; needObject(t202146); Value r4_85319 = get(t202146, NM(61), SITE(127621)); double n3_85320 = (3.0 + double(i32((num(({ const Value t202147[] = {Value(1.0)}; call(r4_85319, undefined, t202147, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_85321 = double(i32((num(({ const Value t202148[] = {Value(6.0)}; call(r4_85319, undefined, t202148, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_85322 = 0.0;
for (; (e_85322 < n3_85320); (e_85322 = (e_85322 + 1.0))) {
if ((n3_85320 > 3.0)) {
{
const Value t202153 = listOf(({ const Value t202150[] = {K2_85316, ({ Value t202151 = get(q2_85317, NM(103), SITE(127622)); add(t202151, Value(((e_85322 - (n3_85320 / 2.0)) * 0.95))); }), ({ Value t202152 = get(q2_85317, NM(522), SITE(127623)); add(t202152, Value((double(i32(e_85322) & i32(1.0)) * 0.2))); })}; call(G.foot4_3247, undefined, t202150, uint32_t(3)); })); Value x_85323 = element(t202153, 0.0); Value y_85324 = element(t202153, 1.0); Value m3_85325 = element(t202153, 2.0);
(void)({ const Value t202154[] = {({ const Value t202155[] = {K2_85316, x_85323, y_85324, m3_85325, get(T6_85318, NM(190), SITE(127624))}; call(G.pen5_3196, undefined, t202155, uint32_t(5)); }), Value((k_85321 + e_85322)), get(T6_85318, NM(204), SITE(127625))}; call(G.rear_3262, undefined, t202154, uint32_t(3)); });
}
} else {
(void)({ const Value t202156[] = {K2_85316, ({ Value t202157 = get(q2_85317, NM(103), SITE(127626)); add(t202157, Value(((e_85322 - (n3_85320 / 2.0)) * 2.1))); }), get(q2_85317, NM(522), SITE(127627)), Value((k_85321 + e_85322)), Value((less(({ const Value t202158[] = {Value(2.0)}; call(r4_85319, undefined, t202158, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3263, undefined, t202156, uint32_t(5)); });
}
} }
if (less(({ const Value t202159[] = {Value(3.0)}; call(r4_85319, undefined, t202159, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t202160 = K2_85316; ({ const Value t202161[] = {Value(((num(get(q2_85317, NM(103), SITE(127628))) - (n3_85320 / 2.0)) - 1.0)), get(q2_85317, NM(522), SITE(127629)), ({ Obj* t202162 = object(3); copyInto(t202162, ({ const Value t202163 = K2_85316; ({ const Value t202164[] = {get(q2_85317, NM(532), SITE(127630))}; invoke(t202163, NM(578), SITE(127631), t202164, uint32_t(1)); }); })); t202162->put(NM(361), (less(({ const Value t202165[] = {Value(4.0)}; call(r4_85319, undefined, t202165, uint32_t(1)); }), Value(0.5), 0) ? TX(635) : TX(509))); t202162->put(NM(370), Value(1.0)); Value{t202162}; })}; invoke(t202160, NM(579), SITE(127632), t202161, uint32_t(3)); }); });
}
if (less(({ const Value t202166[] = {Value(5.0)}; call(r4_85319, undefined, t202166, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202167 = K2_85316; ({ const Value t202168[] = {add(add(get(q2_85317, NM(103), SITE(127633)), Value((n3_85320 / 2.0))), Value(1.0)), get(q2_85317, NM(522), SITE(127634)), ({ Obj* t202169 = object(4); copyInto(t202169, ({ const Value t202170 = K2_85316; ({ const Value t202171[] = {add(get(q2_85317, NM(532), SITE(127635)), Value(4.0))}; invoke(t202170, NM(578), SITE(127636), t202171, uint32_t(1)); }); })); t202169->put(NM(361), TX(509)); t202169->put(NM(370), Value((-1.0))); t202169->put(NM(84), TX(1077)); Value{t202169}; })}; invoke(t202167, NM(579), SITE(127637), t202168, uint32_t(3)); }); });
}
return undefined;
}
// shade 103518
Value w14112(const Call& c) { (void)c;      
return undefined;
}
// teakhall 104759
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86148 = c[0]; Value i_86149 = c[1]; Value T6_86150 = c[2]; 
Value P15_86151 = ({ const Value t204528[] = {K2_86148, T6_86150}; call(G.P0_3276, undefined, t204528, uint32_t(2)); }); const Value t204529 = T6_86150; needObject(t204529); Value r4_86152 = get(t204529, NM(61), SITE(129155)); Value wood5_86153 = ({ const Value t204530 = T6_86150; ({ const Value t204531[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t204530, NM(484), SITE(129156), t204531, uint32_t(1)); }); }); Value dark5_86154 = ({ const Value t204532 = T6_86150; ({ const Value t204533[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t204532, NM(484), SITE(129157), t204533, uint32_t(1)); }); }); Value roof6_86155 = ({ const Value t204534 = T6_86150; ({ const Value t204535[] = {({ Value t204537 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t204537, double(i32((num(({ const Value t204536[] = {Value(1.0)}; call(r4_86152, undefined, t204536, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204534, NM(484), SITE(129158), t204535, uint32_t(1)); }); }); Value gold2_86156 = ({ const Value t204538 = T6_86150; ({ const Value t204539[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t204538, NM(484), SITE(129159), t204539, uint32_t(1)); }); });
(void)({ const Value t204540 = P15_86151; ({ const Value t204541[] = {({ const Value t204542 = global(NM(122), SITE(129160)); ({ const Value t204543[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14180, "", 2, {}, 2))}; invoke(t204542, NM(123), SITE(129161), t204543, uint32_t(2)); }); }), dark5_86154, Value(Jmax(1.2, (0.4 * num(get(T6_86150, NM(302), SITE(129162))))))}; invoke(t204540, NM(210), SITE(129163), t204541, uint32_t(3)); }); });
(void)({ const Value t204544 = P15_86151; ({ const Value t204545[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_86153}; invoke(t204544, NM(488), SITE(129164), t204545, uint32_t(5)); }); });
(void)({ const Value t204546 = P15_86151; ({ const Value t204547[] = {({ Arr* t204548 = array(2); t204548->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t204548, ({ const Value t204549 = global(NM(122), SITE(129165)); ({ const Value t204550[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14181, "", 2, {}, 2))}; invoke(t204549, NM(123), SITE(129166), t204550, uint32_t(2)); }); })); Value{t204548}; }), wood5_86153, Value(1.0)}; invoke(t204546, NM(210), SITE(129167), t204547, uint32_t(3)); }); });
(void)({ const Value t204551 = P15_86151; ({ const Value t204552[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_86153}; invoke(t204551, NM(488), SITE(129168), t204552, uint32_t(5)); }); });
{ double e_86164 = 0.0;
for (; (e_86164 < 7.0); (e_86164 = (e_86164 + 1.0))) {
{
(void)({ const Value t204554 = P15_86151; ({ const Value t204555[] = {Value(((-14.4) + (e_86164 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_86164 == 3.0) ? ({ const Value t204556[] = {K2_86148, Value(0.1), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t204556, uint32_t(3)); }) : dark5_86154)}; invoke(t204554, NM(488), SITE(129169), t204555, uint32_t(5)); }); });
(void)({ const Value t204557 = P15_86151; ({ const Value t204558[] = {listed({listed({Value(((-14.8) + (e_86164 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_86164 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_86164 * 4.4))), Value(5.9)})}), gold2_86156, Value(false)}; invoke(t204557, NM(487), SITE(129170), t204558, uint32_t(3)); }); });
}
} }

(void)f14182(0.0, 19.0, 6.8, 2.6, P15_86151, roof6_86155, gold2_86156, T6_86150);
(void)({ const Value t204559 = P15_86151; ({ const Value t204560[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_86153}; invoke(t204559, NM(488), SITE(129171), t204560, uint32_t(5)); }); });
(void)f14182(0.0, 12.0, 10.6, 2.2, P15_86151, roof6_86155, gold2_86156, T6_86150);
double y_86158 = 12.8; double w_86159 = 5.0;
{ double e_86172 = 0.0;
for (; (e_86172 < 4.0); (e_86172 = (e_86172 + 1.0))) {
{
(void)({ const Value t204562 = P15_86151; ({ const Value t204563[] = {Value(((-w_86159) * 0.7)), Value(y_86158), Value((w_86159 * 1.4)), Value(1.0), wood5_86153}; invoke(t204562, NM(488), SITE(129172), t204563, uint32_t(5)); }); });
(void)({ double t204564 = w_86159; f14182(0.0, t204564, (y_86158 + 0.9), 1.6, P15_86151, roof6_86155, gold2_86156, T6_86150); });
(void)(y_86158 = (y_86158 + 2.4));
(void)(w_86159 = (w_86159 * 0.74));
}
} }
(void)({ const Value t204565 = P15_86151; ({ const Value t204566[] = {listed({listed({listed({Value(0.0), Value(y_86158)}), listed({Value(0.0), Value((y_86158 + 3.0))})})}), gold2_86156, Value(Jmax(1.2, (0.24 * num(get(T6_86150, NM(302), SITE(129173))))))}; invoke(t204565, NM(210), SITE(129174), t204566, uint32_t(3)); }); });
(void)({ const Value t204567 = P15_86151; ({ const Value t204568[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t204569 = T6_86150; ({ const Value t204570[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t204569, NM(484), SITE(129175), t204570, uint32_t(1)); }); })}; invoke(t204567, NM(487), SITE(129176), t204568, uint32_t(2)); }); });
(void)({ const Value t204571 = P15_86151; ({ const Value t204572[] = {({ const Value t204573 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t204574[] = {Value(function(w14184, "", 1, {}, 2))}; invoke(t204573, NM(16), SITE(129177), t204574, uint32_t(1)); }); }), ({ const Value t204575[] = {K2_86148, Value(0.2)}; call(G.shade7_3277, undefined, t204575, uint32_t(2)); }), Value(0.8)}; invoke(t204571, NM(210), SITE(129178), t204572, uint32_t(3)); }); });
(void)({ const Value t204576 = P15_86151; ({ const Value t204577[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_86153, Value(1.2)}; invoke(t204576, NM(210), SITE(129179), t204577, uint32_t(3)); }); });
if (less(get(T6_86150, NM(302), SITE(129180)), Value(3.0), 1)) {
{ double e_86174 = 0.0;
for (; (e_86174 < 2.0); (e_86174 = (e_86174 + 1.0))) {
(void)({ const Value t204579 = K2_86148; ({ const Value t204580[] = {Value(({ double t204581 = (num(get(i_86149, NM(103), SITE(129181))) - 24.0); (t204581 - (e_86174 * 1.4)); })), Value((num(get(i_86149, NM(522), SITE(129182))) - 1.0)), made(SHAPE(2095), {TX(13179), TX(13179), TX(13141), Value((truthy(e_86174) ? 1.0 : (-1.0))), Value((truthy(e_86174) ? 0.7 : 1.0))})}; invoke(t204579, NM(579), SITE(129183), t204580, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_86148, NM(207), SITE(129184)), NM(65), SITE(129185)), Value(0.01), 1)) {
(void)({ const Value t204582[] = {K2_86148, P15_86151, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3241, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t204582, uint32_t(6)); });
}
return undefined;
}
// q2 106166
Value f14286(double k_86931, Value i_86913, Box* y_86920, Box* e_86921) { Globals& G = *now_; 
return ({ const Value t206641[] = {get(i_86913, NM(516), SITE(130402)), Value(((num(y_86920->v) * 20.0) + k_86931)), e_86921->v}; call(G.hash_268, undefined, t206641, uint32_t(3)); });
}
// up6 106680
Value f14339(Value a2_87297, Value b_87298, Value k_87299, Value j_87300, Value K2_87289, Value q2_87290) { 
Value w_87301 = add(get(K2_87289, NM(507), SITE(131111)), j_87300);
(void)({ const Value t207816 = K2_87289; ({ const Value t207817[] = {TX(1145), add(get(q2_87290, NM(103), SITE(131112)), a2_87297), get(q2_87290, NM(522), SITE(131113)), made(SHAPE(2107), {Value((truthy(double(i32(num(j_87300)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_87301, k_87299, ({ Value t207818 = listed({TX(2024), TX(12541), TX(13205), TX(12598)}); element(t207818, Jmod(num(j_87300), 4.0)); }), b_87298})}; invoke(t207816, NM(1161), SITE(131114), t207817, uint32_t(4)); }); });
return undefined;
}
// function 106741
Value w14345(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87336 = num(c.fn->held_()[0]); const Value K2_87330 = c.fn->held_()[1]; const Value q2_87331 = c.fn->held_()[2]; const double dir_87333 = num(c.fn->held_()[3]); const Value u_87334 = c.fn->held_()[4]; const Value T6_87332 = c.fn->held_()[5];   
{ double j_87342 = 0.0;
for (; (j_87342 < n3_87336); (j_87342 = (j_87342 + 1.0))) {
(void)({ const Value t207918 = K2_87330; ({ const Value t207919[] = {TX(1612), ({ Value t207920 = get(q2_87331, NM(103), SITE(131189)); add(t207920, Value((dir_87333 * (num(u_87334) - (j_87342 * 3.0))))); }), ({ Value t207921 = get(q2_87331, NM(522), SITE(131190)); add(t207921, Value((Jmod(j_87342, 2.0) * 1.1))); }), made(SHAPE(2109), {Value(dir_87333), Value(({ double t207922 = (num(u_87334) * 1.6); (t207922 + j_87342); })), ({ Value t207923 = get(K2_87330, NM(507), SITE(131191)); add(t207923, Value(j_87342)); }), ({ Value t207925 = listed({TX(13184), TX(12872), TX(13208)}); element(t207925, Jmod(double(i32(num(({ double t207924 = j_87342; add(Value(t207924), get(q2_87331, NM(532), SITE(131192))); }))) & i32(255.0)), 3.0)); }), TX(13185)})}; invoke(t207918, NM(1161), SITE(131193), t207919, uint32_t(4)); }); });
} }
double X_87337 = (({ Value t207926 = get(q2_87331, NM(103), SITE(131194)); (num(t207926) - (dir_87333 * ((n3_87336 * 3.0) - num(u_87334)))); }) - (dir_87333 * 0.4));
(void)({ const Value t207927 = K2_87330; ({ const Value t207928[] = {Value(X_87337), Value((num(get(q2_87331, NM(522), SITE(131195))) - 0.3)), ({ Obj* t207929 = object(4); copyInto(t207929, ({ const Value t207930 = K2_87330; ({ const Value t207931[] = {get(q2_87331, NM(532), SITE(131196))}; invoke(t207930, NM(578), SITE(131197), t207931, uint32_t(1)); }); })); t207929->put(NM(370), Value(dir_87333)); t207929->put(NM(784), Value((num(u_87334) * 4.2))); t207929->put(NM(84), TX(1392)); Value{t207929}; })}; invoke(t207927, NM(579), SITE(131198), t207928, uint32_t(3)); }); });
const Value t207933 = listOf(({ const Value t207932[] = {K2_87330, Value(X_87337), Value((num(get(q2_87331, NM(522), SITE(131199))) - 0.3))}; call(G.foot4_3247, undefined, t207932, uint32_t(3)); })); Value x_87338 = element(t207933, 0.0); Value y_87339 = element(t207933, 1.0); Value m3_87340 = element(t207933, 2.0); Value P15_87341 = ({ const Value t207934[] = {K2_87330, x_87338, y_87339, m3_87340, get(T6_87332, NM(190), SITE(131200)), Value(dir_87333)}; call(G.pen5_3196, undefined, t207934, uint32_t(6)); });
(void)({ const Value t207935 = P15_87341; ({ const Value t207936[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t207937 = T6_87332; ({ const Value t207938[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t207937, NM(204), SITE(131201), t207938, uint32_t(1)); }); })}; invoke(t207935, NM(487), SITE(131202), t207936, uint32_t(2)); }); });
return undefined;
}
// cococlimb 106771
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87357 = c[0]; Value q2_87358 = c[1]; Value T6_87359 = c[2]; 
Value f3_87360 = get(T6_87359, NM(204), SITE(131244)); double H7_87361 = 11.0; Value P15_87362 = ({ const Value t207989[] = {K2_87357, get(T6_87359, NM(7), SITE(131245)), get(T6_87359, NM(8), SITE(131246)), get(T6_87359, NM(302), SITE(131247)), get(T6_87359, NM(190), SITE(131248))}; call(G.pen5_3196, undefined, t207989, uint32_t(5)); }); const Value t207990 = K2_87357; needObject(t207990); Value c2_87363 = get(t207990, NM(186), SITE(131249)); Value g_87364 = element(get(get(K2_87357, NM(508), SITE(131250)), NM(3335), SITE(131251)), 2.0); double u_87365 = (0.46 + (0.38 * std::sin(({ double t207993 = (num(get(K2_87357, NM(507), SITE(131252))) * 0.08); (t207993 + (6.0 * num(({ const Value t207991 = T6_87359; ({ const Value t207992[] = {Value(1.0)}; invoke(t207991, NM(61), SITE(131253), t207992, uint32_t(1)); }); })))); })))); double y_87366 = ((H7_87361 * 0.8) * u_87365); double s2_87367 = (0.1 * std::sin((num(get(K2_87357, NM(507), SITE(131254))) * 1.5))); Value tr_87368 = ({ const Value t207994 = get(g_87364, NM(52), SITE(131255)); truthy(t207994) ? t207994 : null; }); double X_87369 = (truthy(tr_87368) ? (num(({ const Value t207995[] = {Value((num(({ Value t207998 = element(element(tr_87368, 0.0), 0.0); add(t207998, element(({ const Value t207996 = tr_87368; ({ const Value t207997[] = {Value((-1.0))}; invoke(t207996, NM(81), SITE(131256), t207997, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t207999 = element(element(tr_87368, double(i32((num(lengthOf(tr_87368, SITE(131257))) / 2.0)) | i32(0.0))), 0.0); add(t207999, element(element(tr_87368, (double(i32((num(lengthOf(tr_87368, SITE(131258))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_87365)}; call(G.mix3_265, undefined, t207995, uint32_t(3)); })) * H7_87361) : 0.0);
(void)({ const Value t208000 = c2_87363; invoke(t208000, NM(119), SITE(131259), nullptr, uint32_t(0)); });
(void)({ const Value t208001 = K2_87357; ({ const Value t208002[] = {c2_87363, g_87364, get(T6_87359, NM(7), SITE(131260)), get(T6_87359, NM(8), SITE(131261)), Value((H7_87361 * num(get(T6_87359, NM(302), SITE(131262)))))}; invoke(t208001, NM(509), SITE(131263), t208002, uint32_t(5)); }); });
(void)({ const Value t208004 = ({ const Value t208003[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_87360, undefined, t208003, uint32_t(1)); }); set(c2_87363, NM(27), t208004, SITE(131264)); t208004; });
(void)({ const Value t208005 = c2_87363; invoke(t208005, NM(204), SITE(131265), nullptr, uint32_t(0)); });
(void)({ const Value t208008 = ({ const Value t208006 = K2_87357; ({ const Value t208007[] = {get(K2_87357, NM(49), SITE(131266)), Value(0.5)}; invoke(t208006, NM(479), SITE(131267), t208007, uint32_t(2)); }); }); set(c2_87363, NM(289), t208008, SITE(131268)); t208008; });
(void)({ const Value t208009 = c2_87363; invoke(t208009, NM(291), SITE(131269), nullptr, uint32_t(0)); });
if (truthy(tr_87368)) {
{
(void)({ const Value t208010 = c2_87363; invoke(t208010, NM(119), SITE(131270), nullptr, uint32_t(0)); });
(void)({ const Value t208011 = K2_87357; ({ const Value t208012[] = {c2_87363, tr_87368, get(T6_87359, NM(7), SITE(131271)), get(T6_87359, NM(8), SITE(131272)), Value((H7_87361 * num(get(T6_87359, NM(302), SITE(131273)))))}; invoke(t208011, NM(509), SITE(131274), t208012, uint32_t(5)); }); });
(void)({ const Value t208014 = ({ const Value t208013[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_87360, undefined, t208013, uint32_t(1)); }); set(c2_87363, NM(27), t208014, SITE(131275)); t208014; });
(void)({ const Value t208015 = c2_87363; invoke(t208015, NM(204), SITE(131276), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t208016 = P15_87362; ({ const Value t208017[] = {listed({listed({listed({Value((X_87369 + 0.2)), Value((y_87366 + 0.8))}), listed({Value((X_87369 + 0.44)), Value(((y_87366 + 0.4) + s2_87367))}), listed({Value((X_87369 + 0.16)), Value((y_87366 + s2_87367))})}), listed({listed({Value((X_87369 + 0.3)), Value((y_87366 + 1.3))}), listed({Value((X_87369 + 0.1)), Value(((y_87366 + 1.6) + s2_87367))})})}), ({ const Value t208018[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_87360, undefined, t208018, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_87359, NM(302), SITE(131277))))))}; invoke(t208016, NM(210), SITE(131278), t208017, uint32_t(3)); }); });
(void)({ const Value t208019 = P15_87362; ({ const Value t208020[] = {listed({listed({Value((X_87369 + 0.16)), Value((y_87366 + 0.8))}), listed({Value((X_87369 + 0.2)), Value((y_87366 + 1.4))}), listed({Value((X_87369 + 0.46)), Value((y_87366 + 1.4))}), listed({Value((X_87369 + 0.42)), Value((y_87366 + 0.8))})}), ({ const Value t208021[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_87360, undefined, t208021, uint32_t(1)); })}; invoke(t208019, NM(487), SITE(131279), t208020, uint32_t(2)); }); });
(void)({ const Value t208022 = P15_87362; ({ const Value t208023[] = {Value((X_87369 + 0.3)), Value((y_87366 + 1.56)), Value(0.12), ({ const Value t208024[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_87360, undefined, t208024, uint32_t(1)); })}; invoke(t208022, NM(349), SITE(131280), t208023, uint32_t(4)); }); });
{ double e_87370 = 0.0;
for (; (e_87370 < 4.0); (e_87370 = (e_87370 + 1.0))) {
(void)({ const Value t208026 = P15_87362; ({ const Value t208027[] = {Value((1.6 + (e_87370 * 0.36))), Value(0.17), Value(0.17), ({ const Value t208028[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87360, undefined, t208028, uint32_t(1)); })}; invoke(t208026, NM(349), SITE(131281), t208027, uint32_t(4)); }); });
} }
(void)({ const Value t208029 = K2_87357; ({ const Value t208030[] = {add(get(q2_87358, NM(103), SITE(131282)), Value(3.6)), get(q2_87358, NM(522), SITE(131283)), ({ Obj* t208031 = object(2); copyInto(t208031, ({ const Value t208032 = K2_87357; ({ const Value t208033[] = {get(q2_87358, NM(532), SITE(131284))}; invoke(t208032, NM(578), SITE(131285), t208033, uint32_t(1)); }); })); t208031->put(NM(370), Value((-1.0))); Value{t208031}; })}; invoke(t208029, NM(579), SITE(131286), t208030, uint32_t(3)); }); });
return undefined;
}
// sand2 106900
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value X_87516 = c[0]; Value z_87517 = c[1]; Value base11_87518 = c[2]; Value k_87519 = c[3]; Value sd_87520 = c[4]; 
Value n3_87521 = ({ const Value t208249[] = {sd_87520, k_87519, X_87516, z_87517}; call(G.roll3_3355, undefined, t208249, uint32_t(4)); }); double off3_87522 = Jmax(0.0, (num(z_87517) - 45.0)); Value low9_87523 = add(add(base11_87518, Value(((num(({ const Value t208250[] = {Value(off3_87522), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208250, uint32_t(3)); })) * 1.2) * num(n3_87521)))), Value((off3_87522 * 0.003)));
if (less(z_87517, Value(420.0), 0)) {
return low9_87523;
}
double w_87524 = ((num(z_87517) * 0.2) + 260.0); double a2_87525 = (1.0 - std::fabs(num(({ const Value t208251[] = {sd_87520, add(k_87519, Value(100.0)), Value((num(X_87516) / w_87524))}; call(G.noise_269, undefined, t208251, uint32_t(3)); })))); double b_87526 = (1.0 - std::fabs(num(({ const Value t208252[] = {sd_87520, add(k_87519, Value(120.0)), Value((num(X_87516) / (w_87524 * 0.42)))}; call(G.noise_269, undefined, t208252, uint32_t(3)); })))); Value on14_87527 = ({ const Value t208253[] = {({ const Value t208254[] = {sd_87520, add(k_87519, Value(160.0)), Value((num(X_87516) / 5200.0))}; call(G.noise_269, undefined, t208254, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t208253, uint32_t(3)); }); double tall2_87528 = (less(z_87517, Value(700.0), 0) ? 26.0 : (less(z_87517, Value(1300.0), 0) ? 70.0 : (less(z_87517, Value(2600.0), 0) ? 130.0 : (less(z_87517, Value(5000.0), 0) ? 200.0 : (less(z_87517, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87523, Value(({ double t208255 = ((tall2_87528 * num(on14_87527)) * ((0.1 + (0.66 * Jpow(a2_87525, 2.2))) + (((0.26 * b_87526) * b_87526) * a2_87525))); (t208255 * (less(z_87517, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// dry 107257
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value d_87552 = c[0]; 
return Value(((0.3 * num(({ const Value t208275[] = {d_87552}; call(G.green3_3346, undefined, t208275, uint32_t(1)); }))) - 0.05));
}
// begin 109529
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87980 = c[0]; Value i_87981 = c[1]; Value T6_87982 = c[2]; 
(void)({ const double t209236 = 0.9; set(get(K2_87980, NM(186), SITE(131907)), NM(290), Value(t209236), SITE(131908)); t209236; });
return ({ const Value t209237[] = {K2_87980, get(T6_87982, NM(481), SITE(131909)), add(get(T6_87982, NM(8), SITE(131910)), Value(1.0)), get(T6_87982, NM(302), SITE(131911)), get(T6_87982, NM(49), SITE(131912))}; call(G.pen5_3196, undefined, t209237, uint32_t(5)); });
}
// axle 113399
Value f14854(Value x_90050, double k_90051, Value P15_90042, double y_90046, Value mat5_90043) { if (missing(k_90051)) k_90051 = 0.46; 
(void)({ const Value t215402 = P15_90042; ({ const Value t215403[] = {x_90050, Value(((y_90046 + k_90051) - 0.1)), Value(k_90051), ({ const Value t215404[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_90043, undefined, t215404, uint32_t(1)); })}; invoke(t215402, NM(349), SITE(135500), t215403, uint32_t(4)); }); });
return undefined;
}
// function 113748
Value w14892(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90279 = c.fn->held_()[0]; const Value u_90282 = c.fn->held_()[1]; const Value K2_90278 = c.fn->held_()[2]; const Value T6_90280 = c.fn->held_()[3]; const Value f3_90281 = c.fn->held_()[4];   
{ double e_90284 = 0.0;
for (; (e_90284 < 5.0); (e_90284 = (e_90284 + 1.0))) {
{
double X_90285 = (num(({ Value t216163 = add(get(q2_90279, NM(103), SITE(135911)), u_90282); add(t216163, Value((e_90284 * 1.9))); })) - 4.0); Value P15_90286 = ({ const Value t216164[] = {K2_90278, T6_90280, Value(X_90285), ({ Value t216165 = get(q2_90279, NM(522), SITE(135912)); add(t216165, Value((double(i32(e_90284) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3551, undefined, t216164, uint32_t(4)); }); Value c0_90287 = ({ const Value t216166[] = {({ Value t216168 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t216168, Jmod(double(i32(num(({ double t216167 = e_90284; add(Value(t216167), get(q2_90279, NM(532), SITE(135913))); }))) & i32(1023.0)), 5.0)); })}; call(f3_90281, undefined, t216166, uint32_t(1)); }); double b_90288 = (0.04 * std::sin(({ double t216169 = (num(get(K2_90278, NM(507), SITE(135914))) * 1.4); (t216169 + e_90284); })));
(void)({ const Value t216170 = P15_90286; ({ const Value t216171[] = {listed({listed({Value((-0.8)), Value((0.1 + b_90288))}), listed({Value((-0.8)), Value((0.42 + b_90288)), Value(0.0), Value((0.42 + b_90288))}), listed({Value(0.8), Value((0.42 + b_90288)), Value(0.8), Value((0.1 + b_90288))}), listed({Value(0.7), Value(((-0.12) + b_90288)), Value(0.0), Value(((-0.12) + b_90288))}), listed({Value((-0.7)), Value(((-0.12) + b_90288)), Value((-0.8)), Value((0.1 + b_90288))})}), c0_90287}; invoke(t216170, NM(722), SITE(135915), t216171, uint32_t(2)); }); });
if ((e_90284 == 2.0)) {
{
(void)({ const Value t216172 = P15_90286; ({ const Value t216173[] = {Value((-0.32)), Value((0.3 + b_90288)), Value(0.64), Value(0.36), ({ const Value t216174[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90281, undefined, t216174, uint32_t(1)); })}; invoke(t216172, NM(488), SITE(135916), t216173, uint32_t(5)); }); });
(void)({ const Value t216175 = P15_90286; ({ const Value t216176[] = {Value((-0.34)), Value((0.62 + b_90288)), Value(0.68), Value(0.1), ({ const Value t216177[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_90281, undefined, t216177, uint32_t(1)); })}; invoke(t216175, NM(488), SITE(135917), t216176, uint32_t(5)); }); });
continue;
}
}
Value sk_90289 = ({ const Value t216178[] = {({ Value t216179 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216179, Jmod(e_90284, 3.0)); })}; call(f3_90281, undefined, t216178, uint32_t(1)); });
(void)({ const Value t216180 = P15_90286; ({ const Value t216181[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_90288))}), listed({Value(0.3), Value((0.42 + b_90288))}), listed({Value(1.0), Value((0.36 + b_90288))})})}), sk_90289, Value(Jmax(1.4, (0.18 * num(get(P15_90286, NM(302), SITE(135918))))))}; invoke(t216180, NM(210), SITE(135919), t216181, uint32_t(3)); }); });
(void)({ const Value t216182 = P15_90286; ({ const Value t216183[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_90288))}), listed({Value(0.12), Value((0.46 + b_90288))})})}), ({ const Value t216184[] = {({ Value t216186 = G.SHADE_3439; element(t216186, Jmod(double(i32(num(({ double t216185 = e_90284; add(Value(t216185), get(q2_90279, NM(532), SITE(135920))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90281, undefined, t216184, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_90286, NM(302), SITE(135921))))))}; invoke(t216182, NM(210), SITE(135922), t216183, uint32_t(3)); }); });
(void)({ const Value t216187 = P15_90286; ({ const Value t216188[] = {Value((-0.62)), Value((0.6 + b_90288)), Value(0.14), sk_90289, Value(false)}; invoke(t216187, NM(349), SITE(135923), t216188, uint32_t(5)); }); });
(void)({ const Value t216189 = P15_90286; ({ const Value t216190[] = {listed({listed({Value((-0.86)), Value((0.66 + b_90288))}), listed({Value((-0.62)), Value((0.82 + b_90288))}), listed({Value((-0.4)), Value((0.66 + b_90288))})}), ({ const Value t216191[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_90281, undefined, t216191, uint32_t(1)); }), Value(false)}; invoke(t216189, NM(487), SITE(135924), t216190, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 114975
Value w15002(const Call& c) { (void)c;     Value r4_90704 = c[0]; 
return (less(r4_90704, Value(0.5), 0) ? listed({TX(2242), Value(9.0), Value(14.0)}) : (less(r4_90704, Value(0.84), 0) ? listed({TX(2248), Value(6.0), Value(11.0)}) : listed({TX(2241), Value(9.0), Value(13.0)})));
}
// clear2 115267
Value f15017(Value K2_90721, Value q2_90722, Value memo2_90719) { 
Value key7_90723 = ({ double t217194 = (num(get(q2_90722, NM(103), SITE(136527))) * 1000.0); add(Value(t217194), get(q2_90722, NM(522), SITE(136528))); });
Value v_90724 = ({ const Value t217195 = memo2_90719; ({ const Value t217196[] = {key7_90723}; invoke(t217195, NM(75), SITE(136529), t217196, uint32_t(1)); }); });
if (({ Value t217197 = v_90724; equal(t217197, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90719, NM(111), SITE(136530)), Value(400.0), 1)) {
(void)({ const Value t217198 = memo2_90719; invoke(t217198, NM(478), SITE(136531), nullptr, uint32_t(0)); });
}
Value eye5_90725 = add(({ const Value t217199 = get(K2_90721, NM(515), SITE(136532)); ({ const Value t217200[] = {get(q2_90722, NM(103), SITE(136533))}; invoke(t217199, NM(42), SITE(136534), t217200, uint32_t(1)); }); }), Value(4.6)); double foot8_90727 = ({ double t217202 = f15018(get(q2_90722, NM(522), SITE(136535)), K2_90721, q2_90722, eye5_90725); (t217202 + (0.35 / num(({ Value t217201 = get(q2_90722, NM(522), SITE(136536)); add(t217201, get(K2_90721, NM(517), SITE(136537))); })))); });
(void)(v_90724 = Value(true));
{ double z_90729 = 54.0;
for (; truthy(({ const bool t217205 = ({ double t217204 = z_90729; (t217204 < (num(get(q2_90722, NM(522), SITE(136538))) - 1.0)); }); !t217205 ? Value(t217205) : v_90724; })); (void)(z_90729 = (z_90729 + 3.0))) {
if ((f15018(Value(z_90729), K2_90721, q2_90722, eye5_90725) > foot8_90727)) {
(void)(v_90724 = Value(false));
}
} }
(void)({ const Value t217206 = memo2_90719; ({ const Value t217207[] = {key7_90723, v_90724}; invoke(t217206, NM(76), SITE(136539), t217207, uint32_t(2)); }); });
}
}
return v_90724;
}
// function 115344
Value w15026(const Call& c) { (void)c;   const Value x_90747 = c.fn->held_()[0]; const Value d_90749 = c.fn->held_()[1];  Value __90750 = c[0]; Value i_90751 = c[1]; 
return add(x_90747, Value((num(i_90751) * num(d_90749))));
}
// tank 116113
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91120 = c[0]; Value w_91121 = c[1]; Value h4_91122 = c[2]; Value sd_91123 = c[3]; 
double n3_91124 = (2.0 + Jmod(num(sd_91123), 2.0)); double W9_91125 = (num(w_91121) / n3_91124);
{ double i_91126 = 0.0;
for (; (i_91126 < n3_91124); (i_91126 = (i_91126 + 1.0))) {
{
double x_91127 = ({ double t217868 = ((-num(w_91121)) / 2.0); (t217868 + (W9_91125 * (i_91126 + 0.5))); }); double H7_91128 = (num(h4_91122) * (0.7 + (0.3 * num(({ const Value t217869[] = {sd_91123, Value(i_91126)}; call(G.hash_268, undefined, t217869, uint32_t(2)); }))))); Value q2_91129 = ({ Value t217870 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t217870, Jmod(num(add(sd_91123, Value(i_91126))), 3.0)); }); double R6_91130 = (W9_91125 * 0.44);
(void)({ const Value t217871 = B14_91120; ({ const Value t217872[] = {listed({listed({Value((x_91127 - R6_91130)), Value(0.0)}), listed({Value((x_91127 - R6_91130)), Value((H7_91128 - (R6_91130 * 0.5)))}), listed({Value((x_91127 - R6_91130)), Value(H7_91128), Value(x_91127), Value(H7_91128)}), listed({Value((x_91127 + R6_91130)), Value(H7_91128), Value((x_91127 + R6_91130)), Value((H7_91128 - (R6_91130 * 0.5)))}), listed({Value((x_91127 + R6_91130)), Value(0.0)})}), q2_91129}; invoke(t217871, NM(487), SITE(136957), t217872, uint32_t(2)); }); });
(void)({ const Value t217873 = B14_91120; ({ const Value t217874[] = {Value((x_91127 - R6_91130)), Value(0.0), Value((2.0 * R6_91130)), Value((H7_91128 - (R6_91130 * 0.3))), Value(0.4)}; invoke(t217873, NM(15), SITE(136958), t217874, uint32_t(5)); }); });
{ double y_91131 = (H7_91128 * 0.2);
for (; (y_91131 < (H7_91128 * 0.9)); (void)(y_91131 = (y_91131 + (H7_91128 * 0.22)))) {
(void)({ const Value t217876 = B14_91120; ({ const Value t217877[] = {listed({listed({Value((x_91127 - R6_91130)), Value(y_91131)}), listed({Value((x_91127 + R6_91130)), Value(y_91131)})}), null, Value(0.0), Value(0.5)}; invoke(t217876, NM(49), SITE(136959), t217877, uint32_t(4)); }); });
} }
(void)({ const Value t217878 = B14_91120; ({ const Value t217879[] = {listed({listed({Value(((x_91127 + R6_91130) + 0.6)), Value(0.0)}), listed({Value(((x_91127 + R6_91130) + 0.6)), Value((H7_91128 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t217878, NM(49), SITE(136960), t217879, uint32_t(3)); }); });
(void)({ const Value t217880 = B14_91120; ({ const Value t217881[] = {Value((x_91127 - (R6_91130 * 0.7))), Value((H7_91128 * 0.52)), Value((R6_91130 * 1.4)), Value((H7_91128 * 0.07)), (truthy(Jmod(num(sd_91123), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t217880, NM(488), SITE(136961), t217881, uint32_t(6)); }); });
}
} }
(void)({ const Value t217882 = B14_91120; ({ const Value t217883[] = {listed({listed({Value(((-num(w_91121)) / 2.0)), Value((num(h4_91122) * 0.3))}), listed({Value((num(w_91121) / 2.0)), Value((num(h4_91122) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t217882, NM(49), SITE(136962), t217883, uint32_t(3)); }); });
return undefined;
}
// beds 116650
Value w15175(const Call& c) { (void)c;     Value E2_91492 = c[0]; 
for (Walk t218677(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t218677.next();) { const Value t218678 = listOf(t218677.now()); Value e_91493 = element(t218678, 0.0); Value dz_91494 = element(t218678, 1.0);
(void)({ const Value t218679 = E2_91492; ({ const Value t218680[] = {TX(11807), e_91493, dz_91494, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91492, NM(532), SITE(137284))) * 3.0)), e_91493), Value(9.0)))) & i32(3.0)))}; invoke(t218679, NM(691), SITE(137285), t218680, uint32_t(6)); }); });
}
if (less(get(E2_91492, NM(1141), SITE(137286)), Value(0.3), 1)) {
{
(void)({ const Value t218681 = E2_91492; ({ const Value t218682[] = {Value(1.0), Value((-1.2)), made(SHAPE(2147), {(truthy(double(i32(num(get(E2_91492, NM(532), SITE(137287)))) & i32(1.0))) ? TX(1238) : TX(11936)), Value(2.0), TX(1200), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t218681, NM(425), SITE(137288), t218682, uint32_t(4)); }); });
if (less(({ const Value t218683 = E2_91492; ({ const Value t218684[] = {Value(3.0)}; invoke(t218683, NM(61), SITE(137289), t218684, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218685 = E2_91492; ({ const Value t218686[] = {Value(2.0), Value(3.6), made(SHAPE(2148), {TX(1212), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t218685, NM(425), SITE(137290), t218686, uint32_t(4)); }); });
}
}
}
return undefined;
}
// balconies 117437
Value w15243(const Call& c) { (void)c;     Value sd_91712 = c[0]; Value w_91713 = c[1]; Value h4_91714 = c[2]; 
Value l_91716 = Value(array());
{ double f3_91718 = 0.0;
for (; ({ double t219183 = f3_91718; (t219183 < Jround(((num(h4_91714) - 4.1) / 3.3))); }); (f3_91718 = (f3_91718 + 1.0))) {
if (less(f15244((20.0 + f3_91718), sd_91712), Value(0.62), 0)) {
(void)({ const Value t219184 = l_91716; ({ const Value t219185[] = {listed({Value(({ double t219186 = ((-num(w_91713)) / 2.0); (t219186 + (num(w_91713) * (0.06 + (0.3 * num(f15244((30.0 + f3_91718), sd_91712)))))); })), Value((num(w_91713) * (0.3 + (0.4 * num(f15244((40.0 + f3_91718), sd_91712)))))), Value((4.6 + (f3_91718 * 3.3)))})}; invoke(t219184, NM(2), SITE(137676), t219185, uint32_t(1)); }); });
}
} }
return l_91716;
}
// space 118755
Value w15291(const Call& c) { Globals& G = *now_; (void)c;     Value y_91830 = c[0]; 
return ({ const Value t219396[] = {G.LOW7_3751, G.TOP4_3750, ({ const Value t219397[] = {y_91830, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219397, uint32_t(3)); })}; call(G.mixc3_2577, undefined, t219396, uint32_t(3)); });
}
// FAKE 119863
Value w15330(const Call& c) { (void)c;     Value c2_92011 = c[0]; Value w_92012 = c[1]; Value t219835 = c[2]; if (t219835.undef()) t219835 = Value(3.0); Value time_92013 = t219835; Value t219836 = c[3]; if (t219836.undef()) t219836 = Value(20.0); Value S44_92014 = t219836; Value t219837 = c[4]; if (t219837.undef()) t219837 = Value(0.0); Value X_92015 = t219837; Value t219838 = c[5]; if (t219838.undef()) t219838 = Value(1.0); Value z_92016 = t219838; 
return made(SHAPE(2184), {c2_92011, Value((num(S44_92014) * num(z_92016))), Value(0.0), Value(0.0), time_92013, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15331, "PX", 1, {X_92015, S44_92014}, 2)), Value(function(w15332, "PY", 1, {S44_92014}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15333, "F", 1, {}, 2)), Value(function(w15334, "css", 1, {}, 2)), Value(function(w15335, "mixc", 3, {}, 2)), ({ const Value t219839 = w_92012; truthy(t219839) ? t219839 : made(SHAPE(2178), {Value(function(w15336, "height", 0, {}, 2))}); }), made(SHAPE(2179), {Value(function(w15337, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// function 119891
Value w15341(const Call& c) { (void)c;   const Value l_92033 = c.fn->held_()[0]; Box* i_92034 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_92035 = c[0]; Value j_92036 = c[1]; 
return ({ const Value t219857 = l_92033; ({ const Value t219858[] = {({ Obj* t219859 = object(3); copyInto(t219859, w_92035); t219859->put(NM(221), glue({TX(13641), i_92034->v, TX(254), j_92036})); t219859->put(NM(193), Value(function(w15342, "paint", 1, {w_92035}, 2))); Value{t219859}; })}; invoke(t219857, NM(2), SITE(138043), t219858, uint32_t(1)); }); });
}
// shinkansen 125278
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93925 = c[0]; Value i_93926 = c[1]; Value T6_93927 = c[2]; 
Value w_93928 = ({ const Value t224050 = G.SLOPES_4051; ({ const Value t224051[] = {get(K2_93925, NM(515), SITE(140335))}; invoke(t224050, NM(75), SITE(140336), t224051, uint32_t(1)); }); });
if (!truthy(w_93928)) {
(void)({ const Value t224052 = G.SLOPES_4051; ({ const Value t224053[] = {get(K2_93925, NM(515), SITE(140337)), (w_93928 = construct(global(NM(653), SITE(140338)), nullptr, uint32_t(0)))}; invoke(t224052, NM(76), SITE(140339), t224053, uint32_t(2)); }); });
}
Box* l_93929 = box(({ const Value t224054 = w_93928; ({ const Value t224055[] = {get(i_93926, NM(103), SITE(140340))}; invoke(t224054, NM(75), SITE(140341), t224055, uint32_t(1)); }); }));
if (!truthy(l_93929->v)) {
{
Value g_93932 = Value(array());
{ double e_93934 = (-15.0);
for (; (e_93934 <= 15.0); (e_93934 = (e_93934 + 1.0))) {
(void)({ const Value t224057 = g_93932; ({ const Value t224058[] = {Value(({ Value t224064 = ({ const Value t224059 = get(K2_93925, NM(104), SITE(140342)); ({ const Value t224060[] = {({ Value t224061 = get(i_93926, NM(103), SITE(140343)); add(t224061, Value((e_93934 * 100.0))); }), get(i_93926, NM(522), SITE(140344))}; invoke(t224059, NM(81), SITE(140345), t224060, uint32_t(2)); }); }); (num(t224064) - num(({ const Value t224062 = get(K2_93925, NM(104), SITE(140346)); ({ const Value t224063[] = {get(i_93926, NM(103), SITE(140347)), get(i_93926, NM(522), SITE(140348))}; invoke(t224062, NM(81), SITE(140349), t224063, uint32_t(2)); }); }))); }))}; invoke(t224057, NM(2), SITE(140350), t224058, uint32_t(1)); }); });
} }
Value k_93933 = ({ const Value t224065[] = {Value((({ Value t224066 = element(g_93932, 30.0); (num(t224066) - num(element(g_93932, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t224065, uint32_t(3)); });
(void)({ const Value t224067 = w_93928; ({ const Value t224068[] = {get(i_93926, NM(103), SITE(140351)), (l_93929->v = made(SHAPE(2214), {g_93932, k_93933, ({ const Value t224069 = global(NM(14), SITE(140352)); ({ Arr* t224070 = array(2); t224070->push(Value(0.0)); spread(t224070, ({ const Value t224071 = g_93932; ({ const Value t224072[] = {Value(function(w15678, "", 2, {k_93933}, 2))}; invoke(t224071, NM(16), SITE(140353), t224072, uint32_t(1)); }); })); const Value t224070r = invoke(t224069, NM(130), SITE(140354), t224070->a, uint32_t(t224070->n)); keep(t224070); t224070r; }); })}))}; invoke(t224067, NM(76), SITE(140355), t224068, uint32_t(2)); }); });
}
}
Value low9_93930 = Value(function(w15679, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93929), 0)}, 2)); Value c0_93931 = get(K2_93925, NM(186), SITE(140356));
(void)({ const Value t224073 = c0_93931; invoke(t224073, NM(35), SITE(140357), nullptr, uint32_t(0)); });
(void)({ const Value t224074 = c0_93931; ({ const Value t224075[] = {Value(1.0), Value((-num(get(l_93929->v, NM(152), SITE(140358))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t224078 = ({ Value t224076 = get(l_93929->v, NM(152), SITE(140359)); (num(t224076) * num(get(T6_93927, NM(481), SITE(140360)))); }); (t224078 - ({ Value t224077 = get(l_93929->v, NM(145), SITE(140361)); (num(t224077) * num(get(T6_93927, NM(302), SITE(140362)))); })); }))}; invoke(t224074, NM(1536), SITE(140363), t224075, uint32_t(6)); }); });
(void)({ const Value t224079[] = {K2_93925, i_93926, T6_93927, low9_93930}; call(G.line5_4052, undefined, t224079, uint32_t(4)); });
(void)({ const Value t224080 = c0_93931; invoke(t224080, NM(40), SITE(140364), nullptr, uint32_t(0)); });
return undefined;
}
// swanboats 125644
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94201 = c[0]; Value i_94202 = c[1]; Value T6_94203 = c[2]; 
{ double e_94204 = 0.0;
for (; (e_94204 < 5.0); (e_94204 = (e_94204 + 1.0))) {
{
const Value t224878 = listOf(({ const Value t224876[] = {({ Value t224877 = get(K2_94201, NM(507), SITE(140755)); add(t224877, Value((40.0 * e_94204))); }), Value((0.5 + (0.12 * e_94204))), Value(11.0), Value(2.0)}; call(G.lap_2994, undefined, t224876, uint32_t(4)); })); Value u_94205 = element(t224878, 0.0); Value off3_94206 = element(t224878, 1.0); Value h4_94207 = element(t224878, 2.0); Value z_94208 = add(({ Value t224879 = get(i_94202, NM(522), SITE(140756)); add(t224879, Value((3.0 * e_94204))); }), off3_94206); Value P15_94209 = ({ const Value t224880[] = {K2_94201, ({ const Value t224881 = K2_94201; ({ const Value t224882[] = {add(({ Value t224883 = get(i_94202, NM(103), SITE(140757)); add(t224883, Value(((e_94204 - 2.0) * 13.0))); }), u_94205), z_94208}; invoke(t224881, NM(523), SITE(140758), t224882, uint32_t(2)); }); }), ({ const Value t224884 = K2_94201; ({ const Value t224885[] = {Value(0.0), z_94208}; invoke(t224884, NM(524), SITE(140759), t224885, uint32_t(2)); }); }), Value(({ Value t224886 = get(K2_94201, NM(116), SITE(140760)); (num(t224886) / num(add(z_94208, get(K2_94201, NM(517), SITE(140761))))); })), get(T6_94203, NM(49), SITE(140762)), ({ const Value t224887[] = {h4_94207, Value(0.5)}; call(G.broad_2996, undefined, t224887, uint32_t(2)); })}; call(G.pen6_3917, undefined, t224880, uint32_t(6)); });
Value q2_94210 = ({ const Value t224888 = T6_94203; ({ const Value t224889[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224888, NM(484), SITE(140763), t224889, uint32_t(1)); }); });
(void)({ const Value t224890 = P15_94209; ({ const Value t224891[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_94210}; invoke(t224890, NM(722), SITE(140764), t224891, uint32_t(2)); }); });
(void)({ const Value t224892 = P15_94209; ({ const Value t224893[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224894 = T6_94203; ({ const Value t224895[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224894, NM(484), SITE(140765), t224895, uint32_t(1)); }); }), Value(false)}; invoke(t224892, NM(487), SITE(140766), t224893, uint32_t(3)); }); });
(void)({ const Value t224896 = P15_94209; ({ const Value t224897[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224898 = T6_94203; ({ const Value t224899[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224898, NM(484), SITE(140767), t224899, uint32_t(1)); }); })}; invoke(t224896, NM(488), SITE(140768), t224897, uint32_t(5)); }); });
}
} }
return undefined;
}
// steamfield 125931
Value w15739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94405 = c[0]; Value i_94406 = c[1]; Value T6_94407 = c[2]; 
Value P15_94408 = ({ const Value t225589[] = {K2_94405, T6_94407}; call(G.at10_4034, undefined, t225589, uint32_t(2)); }); Value f3_94409 = ({ const Value t225590[] = {K2_94405}; call(G.near6_3193, undefined, t225590, uint32_t(1)); }); Value s2_94410 = get(i_94406, NM(516), SITE(141139));
(void)({ const Value t225591 = P15_94408; ({ const Value t225592[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t225593[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94409, undefined, t225593, uint32_t(1)); })}; invoke(t225591, NM(487), SITE(141140), t225592, uint32_t(2)); }); });
{ double e_94411 = 0.0;
for (; (e_94411 < 8.0); (e_94411 = (e_94411 + 1.0))) {
{
double a2_94412 = ((-18.0) + (e_94411 * 5.0));
(void)({ const Value t225595 = P15_94408; ({ const Value t225596[] = {Value(a2_94412), Value(0.5), Value(4.2), Value(0.5), ({ const Value t225597[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94409, undefined, t225597, uint32_t(1)); })}; invoke(t225595, NM(488), SITE(141141), t225596, uint32_t(5)); }); });
(void)({ const Value t225598 = P15_94408; ({ const Value t225599[] = {Value((a2_94412 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t225600 = K2_94405; ({ const Value t225601[] = {({ const Value t225602 = K2_94405; ({ const Value t225603[] = {get(get(K2_94405, NM(207), SITE(141142)), NM(506), SITE(141143)), ({ const Value t225604 = get(K2_94405, NM(207), SITE(141144)); ({ const Value t225605[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t225604, NM(193), SITE(141145), t225605, uint32_t(1)); }); }), Value(0.5)}; invoke(t225602, NM(480), SITE(141146), t225603, uint32_t(3)); }); })}; invoke(t225600, NM(479), SITE(141147), t225601, uint32_t(1)); }); }), Value(false)}; invoke(t225598, NM(488), SITE(141148), t225599, uint32_t(6)); }); });
}
} }
{ double e_94413 = 0.0;
for (; (e_94413 < 6.0); (e_94413 = (e_94413 + 1.0))) {
(void)({ const Value t225607[] = {K2_94405, P15_94408, Value(((-17.0) + (e_94413 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94410, Value((e_94413 * 3.0)))}; call(G.steam_3975, undefined, t225607, uint32_t(8)); });
} }
(void)({ const Value t225608 = P15_94408; ({ const Value t225609[] = {({ Arr* t225610 = array(3); t225610->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t225610->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t225610, ({ const Value t225611 = global(NM(122), SITE(141149)); ({ const Value t225612[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15740, "", 2, {}, 2))}; invoke(t225611, NM(123), SITE(141150), t225612, uint32_t(2)); }); })); Value{t225610}; }), ({ const Value t225613[] = {element(G.WOOD5_4023, 0.0)}; call(f3_94409, undefined, t225613, uint32_t(1)); }), Value(1.3)}; invoke(t225608, NM(210), SITE(141151), t225609, uint32_t(3)); }); });
for (Walk t225614(listed({Value((-23.0)), Value(23.0)})); t225614.next();) { Value a2_94416 = t225614.now();
(void)({ const Value t225615[] = {K2_94405, P15_94408, a2_94416, Value(2.2)}; call(G.lantern_4028, undefined, t225615, uint32_t(4)); });
}
(void)({ const Value t225616[] = {K2_94405, P15_94408, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13720), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3932, undefined, t225616, uint32_t(9)); });
(void)({ const Value t225617 = P15_94408; ({ const Value t225618[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t225619[] = {element(G.WOOD5_4023, 1.0)}; call(f3_94409, undefined, t225619, uint32_t(1)); }), Value(1.6)}; invoke(t225617, NM(210), SITE(141152), t225618, uint32_t(3)); }); });
if (less(({ const Value t225620[] = {K2_94405}; call(G.eve3_3926, undefined, t225620, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225621[] = {K2_94405, P15_94408, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3931, undefined, t225621, uint32_t(8)); });
}
(void)({ const Value t225622[] = {K2_94405, get(i_94406, NM(103), SITE(141153)), Value((num(get(i_94406, NM(522), SITE(141154))) - 1.0)), Value(5.0), s2_94410, Value(34.0), made(SHAPE(249), {TX(13721), TX(13721)})}; call(G.crowd3_4036, undefined, t225622, uint32_t(7)); });
return undefined;
}
// P28 126348
Value w15765(const Call& c) { (void)c;     Value o_94610 = c[0]; 
for (Keys t226070(o_94610); t226070.next();) { Value k_94611 = t226070.now();
if ((((((((equal(k_94611, TX(74)) || equal(k_94611, TX(978))) || equal(k_94611, TX(249))) || equal(k_94611, TX(777))) || equal(k_94611, TX(11875))) || equal(k_94611, TX(295))) && equal(Value(kindOf(element(o_94610, k_94611))), TX(495))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t226072 = o_94610; Value t226071 = get(t226072, NM(1071), SITE(141381)); if (!truthy(t226071)) { t226071 = get(o_94610, NM(140), SITE(141383)); set(t226072, NM(1071), t226071, SITE(141382)); } t226071; });
(void)({ const Value t226074 = ({ const Value t226073[] = {element(o_94610, k_94611)}; construct(global(NM(274), SITE(141384)), t226073, uint32_t(1)); }); put(o_94610, k_94611, t226074); t226074; });
}
}
}
return o_94610;
}
// function 127573
Value w15902(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95448 = c.fn->held_()[0]; const double low9_95452 = num(c.fn->held_()[1]); const Value P15_95449 = c.fn->held_()[2]; const double y_95450 = num(c.fn->held_()[3]); const double sw_95451 = num(c.fn->held_()[4]); const Value K2_95442 = c.fn->held_()[5]; const Value T6_95445 = c.fn->held_()[6];  Value q2_95453 = c[0]; Value e_95454 = c[1]; 
double a2_95455 = ((-0.4) + (num(e_95454) * 0.4)); double d_95456 = (truthy(({ const bool t228470 = equal(e_95454, Value(1.0)); !t228470 ? Value(t228470) : at19_95448; })) ? low9_95452 : (2.2 + (0.1 * num(e_95454))));
(void)({ const Value t228471 = P15_95449; ({ const Value t228472[] = {listed({listed({Value(a2_95455), Value((y_95450 - 0.42))}), listed({Value((a2_95455 + (sw_95451 * 2.0))), ({ const Value t228473[] = {Value(y_95450), Value(d_95456), Value(0.5)}; call(G.mix3_265, undefined, t228473, uint32_t(3)); }), Value((a2_95455 + sw_95451)), Value((d_95456 + 0.3))})}), null, ({ const Value t228474 = K2_95442; ({ const Value t228475[] = {({ const Value t228476 = T6_95445; ({ const Value t228477[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t228476, NM(887), SITE(142743), t228477, uint32_t(1)); }); })}; invoke(t228474, NM(479), SITE(142744), t228475, uint32_t(1)); }); })}; invoke(t228471, NM(722), SITE(142745), t228472, uint32_t(3)); }); });
(void)({ const Value t228478 = P15_95449; ({ const Value t228479[] = {Value(((a2_95455 - 0.06) + sw_95451)), Value(d_95456), Value(0.12), Value(0.32), ({ const Value t228480 = K2_95442; ({ const Value t228481[] = {({ const Value t228482 = T6_95445; ({ const Value t228483[] = {q2_95453}; invoke(t228482, NM(887), SITE(142746), t228483, uint32_t(1)); }); })}; invoke(t228480, NM(479), SITE(142747), t228481, uint32_t(1)); }); })}; invoke(t228478, NM(488), SITE(142748), t228479, uint32_t(5)); }); });
(void)({ const Value t228484 = P15_95449; ({ const Value t228485[] = {listed({listed({listed({Value((a2_95455 + sw_95451)), Value(d_95456)}), listed({Value(((a2_95455 + 0.13) + sw_95451)), Value((d_95456 - 0.16))})})}), ({ const Value t228486 = K2_95442; ({ const Value t228487[] = {({ const Value t228488 = T6_95445; ({ const Value t228489[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t228488, NM(887), SITE(142749), t228489, uint32_t(1)); }); })}; invoke(t228486, NM(479), SITE(142750), t228487, uint32_t(1)); }); }), Value(1.4)}; invoke(t228484, NM(210), SITE(142751), t228485, uint32_t(3)); }); });
return undefined;
}
// function 129068
Value w16034(const Call& c) { (void)c;   Box* text2_95945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_96001 = truthy(c.fn->held_()[1]); const Value own9_96000 = c.fn->held_()[2]; const Value n3_96003 = c.fn->held_()[3]; const Value out10_95941 = c.fn->held_()[4];  Value t3_96004 = c[0]; Value x_96005 = c[1]; Value y_96006 = c[2]; Value a2_96007 = restArgs(c, 3); 
(void)(text2_95945->v = Value(true));
if (!left_96001) {
{
(void)({ const Value t229489 = element(own9_96000, n3_96003); ({ Arr* t229490 = array(5); t229490->push(out10_95941); t229490->push(t3_96004); t229490->push(x_96005); t229490->push(y_96006); spread(t229490, a2_96007); const Value t229490r = invoke(t229489, NM(467), SITE(143378), t229490->a, uint32_t(t229490->n)); keep(t229490); t229490r; }); });
return undefined;
}
}
Value M7_96008 = ({ const Value t229491 = out10_95941; invoke(t229491, NM(471), SITE(143379), nullptr, uint32_t(0)); }); double wide4_96009 = ({ Value t229495 = get(({ const Value t229492 = out10_95941; ({ const Value t229493[] = {t3_96004}; invoke(t229492, NM(28), SITE(143380), t229493, uint32_t(1)); }); }), NM(29), SITE(143381)); Jmin(num(t229495), num(({ const Value t229494 = element(a2_96007, 0.0); !t229494.none() ? t229494 : Value(1000000000.0); }))); }); Value al_96010 = get(out10_95941, NM(31), SITE(143382)); Value cx_96011 = add(x_96005, Value((equal(al_96010, TX(11)) ? 0.0 : ((equal(al_96010, TX(9)) || equal(al_96010, TX(83))) ? ((-wide4_96009) / 2.0) : (wide4_96009 / 2.0))))); Value X_96012 = ({ double t229497 = ({ double t229496 = (num(get(M7_96008, NM(60), SITE(143383))) * num(cx_96011)); (t229496 + (num(get(M7_96008, NM(186), SITE(143384))) * num(y_96006))); }); add(Value(t229497), get(M7_96008, NM(472), SITE(143385))); });
(void)({ const Value t229498 = out10_95941; ({ const Value t229499[] = {Value((-num(get(M7_96008, NM(60), SITE(143386))))), get(M7_96008, NM(129), SITE(143387)), Value((-num(get(M7_96008, NM(186), SITE(143388))))), get(M7_96008, NM(473), SITE(143389)), Value(({ double t229500 = (2.0 * num(X_96012)); (t229500 - num(get(M7_96008, NM(472), SITE(143390)))); })), get(M7_96008, NM(116), SITE(143391))}; invoke(t229498, NM(118), SITE(143392), t229499, uint32_t(6)); }); });
(void)({ const Value t229501 = element(own9_96000, n3_96003); ({ Arr* t229502 = array(5); t229502->push(out10_95941); t229502->push(t3_96004); t229502->push(x_96005); t229502->push(y_96006); spread(t229502, a2_96007); const Value t229502r = invoke(t229501, NM(467), SITE(143393), t229502->a, uint32_t(t229502->n)); keep(t229502); t229502r; }); });
(void)({ const Value t229503 = out10_95941; ({ const Value t229504[] = {M7_96008}; invoke(t229503, NM(118), SITE(143394), t229504, uint32_t(1)); }); });
return undefined;
}
// spanOf 129219
Value w16047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96062 = c[0]; 
Value v_96063 = ({ const Value t229607 = self; ({ const Value t229608[] = {name_96062}; invoke(t229607, NM(3397), SITE(143489), t229608, uint32_t(1)); }); }); Value q2_96064 = ({ Value t229610; t229610 = ({ const Value t229611 = get(self, NM(1470), SITE(143490)); if (t229611.none()) goto L229609; ({ const Value t229612[] = {name_96062}; invoke(t229611, NM(75), SITE(143491), t229612, uint32_t(1)); }); }); L229609: t229610; });
return (truthy(q2_96064) ? listed({Value((num(element(q2_96064, 0.0)) * num(v_96063))), Value((num(element(q2_96064, 1.0)) * num(v_96063)))}) : null);
}
// HOME4 129588
Value w16074(const Call& c) { (void)c;     Value z_96147 = c[0]; Value i_96148 = c[1]; 
return Value((((num(i_96148) * 30.0) * num(z_96147)) / 600.0));
}
// tone3 131097
double f16132(double n3_96393) { 
return (0.9 + (0.2 * Jmod((n3_96393 * 0.618), 1.0)));
}
// closer 131759
Value w16197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96819 = c[0]; Value F6_96820 = c[1]; 
if (truthy(({ const bool t230702 = less(get(g_96819, NM(522), SITE(144133)), Value(200.0), 0); t230702 ? Value(t230702) : get(F6_96820, NM(258), SITE(144134)); }))) {
return get(g_96819, NM(522), SITE(144135));
}
Value c2_96821 = get(self, NM(186), SITE(144136)); Value w_96822 = get(c2_96821, NM(4), SITE(144137)); double a2_96823 = ({ Value t230703 = get(g_96819, NM(103), SITE(144138)); (num(t230703) - num(get(F6_96820, NM(295), SITE(144139)))); }); Value b_96824 = ({ Value t230704 = get(g_96819, NM(103), SITE(144140)); add(t230704, get(F6_96820, NM(295), SITE(144141))); });
if (truthy(({ const Value t230707 = ({ const Value t230705 = w_96822; ({ const Value t230706[] = {Value((a2_96823 - 900.0)), b_96824, TX(486)}; invoke(t230705, NM(100), SITE(144142), t230706, uint32_t(3)); }); }); ({ const Value t230708[] = {Value(function(w16198, "", 1, {Value(a2_96823)}, 2))}; invoke(t230707, NM(73), SITE(144143), t230708, uint32_t(1)); }); }))) {
return get(g_96819, NM(522), SITE(144144));
}
Value S44_96825 = ({ const Value t230713 = ({ const Value t230711 = ({ const Value t230709 = w_96822; ({ const Value t230710[] = {Value((a2_96823 - 100.0)), add(b_96824, Value(100.0)), TX(587)}; invoke(t230709, NM(100), SITE(144145), t230710, uint32_t(3)); }); }); ({ const Value t230712[] = {Value(function(w16199, "", 1, {g_96819}, 2))}; invoke(t230711, NM(70), SITE(144146), t230712, uint32_t(1)); }); }); ({ const Value t230714[] = {Value(function(w16200, "", 1, {c2_96821}, 2))}; invoke(t230713, NM(16), SITE(144147), t230714, uint32_t(1)); }); });
for (Walk t230715(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t230715.next();) { Value z_96834 = t230715.now();
if (((less(z_96834, Value((num(get(g_96819, NM(522), SITE(144148))) - 20.0)), 0) && !truthy(({ const Value t230716 = S44_96825; ({ const Value t230717[] = {Value(function(w16202, "", 1, {z_96834}, 2))}; invoke(t230716, NM(73), SITE(144149), t230717, uint32_t(1)); }); }))) && !f16201(z_96834, a2_96823, b_96824, c2_96821))) {
return z_96834;
}
}
return get(g_96819, NM(522), SITE(144150));
}
// mix33 131860
Value w16217(const Call& c) { (void)c;     Value a2_96944 = c[0]; Value b_96945 = c[1]; Value t_96946 = c[2]; 
return ({ const Value t230887 = a2_96944; ({ const Value t230888[] = {Value(function(w16218, "", 2, {b_96945, t_96946}, 2))}; invoke(t230887, NM(16), SITE(144262), t230888, uint32_t(1)); }); });
}
// nose 133065
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97311 = c[0]; Value d_97312 = c[1]; Value c2_97313 = c[2]; Value t231330 = c[3]; if (t231330.undef()) t231330 = Value(0.0); Value h4_97314 = t231330; 
(void)({ const Value t231331 = self; ({ const Value t231332[] = {add(X_97311, Value(1.2)), d_97312}; invoke(t231331, NM(81), SITE(144544), t231332, uint32_t(2)); }); });
double w_97315 = 1.76; Value x_97316 = add(X_97311, Value(0.35)); Value D11_97317 = add(d_97312, Value(4.2)); double T6_97318 = (less(h4_97314, Value(0.4), 0) ? 1.62 : 1.4); bool on14_97319 = less(h4_97314, Value(0.5), 0);
(void)({ const Value t231333 = self; ({ const Value t231334[] = {x_97316, add(x_97316, Value(w_97315)), d_97312, D11_97317, Value(0.28), Value(0.82), c2_97313}; invoke(t231333, NM(488), SITE(144545), t231334, uint32_t(7)); }); });
(void)({ const Value t231335 = self; ({ const Value t231336[] = {listed({listed({add(x_97316, Value(0.1)), Value(0.82), add(d_97312, Value((on14_97319 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97316, Value(w_97315))) - 0.1)), Value(0.82), add(d_97312, Value((on14_97319 ? 0.5 : 1.1)))}), listed({Value((num(add(x_97316, Value(w_97315))) - 0.24)), Value(T6_97318), add(d_97312, Value((on14_97319 ? 0.95 : 1.9)))}), listed({add(x_97316, Value(0.24)), Value(T6_97318), add(d_97312, Value((on14_97319 ? 0.95 : 1.9)))})}), get(G.C2_4390, NM(228), SITE(144546))}; invoke(t231335, NM(169), SITE(144547), t231336, uint32_t(2)); }); });
(void)({ const Value t231337 = self; ({ const Value t231338[] = {add(x_97316, Value(0.24)), Value((num(add(x_97316, Value(w_97315))) - 0.24)), add(d_97312, Value((on14_97319 ? 0.95 : 1.9))), Value((num(D11_97317) - 1.0)), Value(T6_97318), Value(T6_97318), ({ const Value t231339[] = {c2_97313, Value(1.05)}; call(G.dim10_4389, undefined, t231339, uint32_t(2)); })}; invoke(t231337, NM(675), SITE(144548), t231338, uint32_t(7)); }); });
for (Walk t231340(listed({listed({add(x_97316, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_97316, Value(w_97315))) - 0.1)), Value(0.78)})})); t231340.next();) { const Value t231341 = listOf(t231340.now()); Value q2_97320 = element(t231341, 0.0); Value f3_97321 = element(t231341, 1.0);
(void)({ const Value t231342 = self; ({ const Value t231343[] = {listed({listed({q2_97320, Value(0.82), add(d_97312, Value(0.6))}), listed({q2_97320, Value(0.82), Value((num(D11_97317) - 0.4))}), listed({add(q2_97320, Value((less(f3_97321, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97318), Value((num(D11_97317) - 1.0))}), listed({add(q2_97320, Value((less(f3_97321, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_97318), add(d_97312, Value(1.4))})}), ({ const Value t231344[] = {get(G.C2_4390, NM(228), SITE(144549)), f3_97321}; call(G.dim10_4389, undefined, t231344, uint32_t(2)); })}; invoke(t231342, NM(169), SITE(144550), t231343, uint32_t(2)); }); });
}
for (Walk t231345(listed({Value(0.08), Value((w_97315 - 0.42))})); t231345.next();) { Value q2_97322 = t231345.now();
(void)({ const Value t231346 = self; ({ const Value t231347[] = {add(x_97316, q2_97322), add(add(x_97316, q2_97322), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_97312) - 0.015)), (on14_97319 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t231346, NM(568), SITE(144551), t231347, uint32_t(6)); }); });
}
(void)({ const Value t231348 = self; ({ const Value t231349[] = {Value((num(add(x_97316, Value((w_97315 / 2.0)))) - 0.26)), add(add(x_97316, Value((w_97315 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_97312) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t231348, NM(568), SITE(144552), t231349, uint32_t(6)); }); });
for (Walk t231350(listed({Value(0.06), Value((w_97315 - 0.28))})); t231350.next();) { Value q2_97323 = t231350.now();
(void)({ const Value t231351 = self; ({ const Value t231352[] = {add(x_97316, q2_97323), add(add(x_97316, q2_97323), Value(0.22)), Value(0.0), Value(0.3), add(d_97312, Value(0.1)), get(G.C2_4390, NM(990), SITE(144553))}; invoke(t231351, NM(568), SITE(144554), t231352, uint32_t(6)); }); });
}
(void)({ const Value t231353 = self; ({ const Value t231354[] = {Value((num(x_97316) - 0.01)), add(d_97312, Value(0.5)), add(d_97312, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4390, NM(990), SITE(144555))}; invoke(t231353, NM(271), SITE(144556), t231354, uint32_t(6)); }); });
(void)({ const Value t231355 = self; ({ const Value t231356[] = {Value((num(x_97316) - 0.01)), Value((num(D11_97317) - 1.2)), Value((num(D11_97317) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4390, NM(990), SITE(144557))}; invoke(t231355, NM(271), SITE(144558), t231356, uint32_t(6)); }); });
(void)({ const Value t231357 = self; ({ const Value t231358[] = {add(add(x_97316, Value(w_97315)), Value(0.01)), add(d_97312, Value(0.5)), add(d_97312, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4390, NM(990), SITE(144559))}; invoke(t231357, NM(271), SITE(144560), t231358, uint32_t(6)); }); });
(void)({ const Value t231359 = self; ({ const Value t231360[] = {add(add(x_97316, Value(w_97315)), Value(0.01)), Value((num(D11_97317) - 1.2)), Value((num(D11_97317) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4390, NM(990), SITE(144561))}; invoke(t231359, NM(271), SITE(144562), t231360, uint32_t(6)); }); });
return undefined;
}
// plastic 133667
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97773 = c[0]; Value a2_97774 = c[1]; Value b_97775 = c[2]; 
{ double X_97776 = (std::ceil((num(a2_97774) / 2.0)) * 2.0);
for (; less(Value(X_97776), b_97775, 0); (void)(X_97776 = (X_97776 + 2.0))) {
{
Value c2_97777 = (truthy(double(i32(Jround((X_97776 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t232305 = K2_97773; ({ const Value t232306[] = {listed({listed({Value((X_97776 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_97776 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_97776 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_97776 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t232307[] = {c2_97777, Value(0.92)}; call(G.dim10_4389, undefined, t232307, uint32_t(2)); })}; invoke(t232305, NM(169), SITE(144988), t232306, uint32_t(2)); }); });
(void)({ const Value t232308 = K2_97773; ({ const Value t232309[] = {Value((X_97776 + 0.35)), Value((X_97776 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t232310[] = {c2_97777, Value(0.78)}; call(G.dim10_4389, undefined, t232310, uint32_t(2)); })}; invoke(t232308, NM(568), SITE(144989), t232309, uint32_t(6)); }); });
(void)({ const Value t232311 = K2_97773; ({ const Value t232312[] = {Value((X_97776 + 0.1)), Value((X_97776 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t232313[] = {c2_97777, Value(1.06)}; call(G.dim10_4389, undefined, t232313, uint32_t(2)); })}; invoke(t232311, NM(675), SITE(144990), t232312, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 134393
Value w16401(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0]; const Value SHEET4_98099 = c.fn->held_()[1]; const Value CHAIR_98102 = c.fn->held_()[2];  Value a2_98147 = c[0]; 
(void)({ const Value t233532 = K2_98091; ({ const Value t233533[] = {a2_98147, Value(3.6), Value(4.0), Value(3.0), ({ const Value t233534 = K2_98091; ({ const Value t233535[] = {SHEET4_98099}; invoke(t233534, NM(1137), SITE(145584), t233535, uint32_t(1)); }); })}; invoke(t233532, NM(775), SITE(145585), t233533, uint32_t(5)); }); });
{ double i_98148 = 0.0;
for (; (i_98148 < 4.0); (i_98148 = (i_98148 + 1.0))) {
(void)({ const Value t233537 = K2_98091; ({ const Value t233538[] = {({ Value t233539 = add(a2_98147, Value(0.5)); add(t233539, Value((i_98148 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t233540 = K2_98091; invoke(t233540, NM(61), SITE(145586), nullptr, uint32_t(0)); }))))), ({ const Value t233541 = K2_98091; ({ const Value t233542[] = {CHAIR_98102}; invoke(t233541, NM(1137), SITE(145587), t233542, uint32_t(1)); }); })}; invoke(t233537, NM(818), SITE(145588), t233538, uint32_t(3)); }); });
} }
return undefined;
}
// florida 135821
Value w16454(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98384 = c[0]; 
return ({ Arr* t234038 = array(2); spread(t234038, (truthy(get(R6_98384, NM(3346), SITE(145903))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t234038, (truthy(get(R6_98384, NM(1703), SITE(145904))) ? G.FARS_4470 : Value(array()))); Value{t234038}; });
}
// at19 136030
Value f16488(Value d_98538, double f3_98539, Value bay4_98530, Value cut3_98529, Value side8_98512, Value sc_98487, Value s2_98514, Value out10_98488, Box* p_98528) { Globals& G = *now_; 
if ((less(bay4_98530, Value(0.0), 1) && less(d_98538, add(bay4_98530, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98529, null) && less(d_98538, Value(0.9), 1)) && less(d_98538, add(({ const Value t234470[] = {cut3_98529}; call(G.wing3_4354, undefined, t234470, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98512, Value(0.0), 0) && less(d_98538, Value(1.4), 1)) && less(d_98538, Value(4.5), 0)) && less(({ const Value t234471 = sc_98487; ({ const Value t234472[] = {s2_98514}; invoke(t234471, NM(568), SITE(146201), t234472, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t234473 = p_98528->v; if (!truthy(t234473)) { t234473 = ({ const Value t234474 = sc_98487; ({ const Value t234475[] = {s2_98514, out10_98488}; invoke(t234474, NM(178), SITE(146202), t234475, uint32_t(2)); }); }); p_98528->v = t234473; } t234473; });
if ((less(side8_98512, Value(0.0), 1) && less(get(p_98528->v, NM(774), SITE(146203)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98540 = add(s2_98514, Value(f3_98539)); Value h4_98541 = f16486(p_98528->v, side8_98512, d_98538, sc_98487);
if ((less(side8_98512, Value(0.0), 0) && !equal(({ const Value t234476 = sc_98487; ({ const Value t234477[] = {X_98540, add(add(Value(30.0), get(p_98528->v, NM(768), SITE(146204))), d_98538), h4_98541}; invoke(t234476, NM(777), SITE(146205), t234477, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98542 = ({ const Value t234478[] = {p_98528->v, Value((num(side8_98512) * num(add((less(side8_98512, Value(0.0), 0) ? get(p_98528->v, NM(768), SITE(146206)) : get(p_98528->v, NM(774), SITE(146207))), d_98538))))}; call(G.lay3_4169, undefined, t234478, uint32_t(2)); });
return listed({({ Value t234480 = ({ Value t234479 = get(p_98528->v, NM(7), SITE(146208)); add(t234479, element(o_98542, 0.0)); }); add(t234480, Value((num(get(p_98528->v, NM(126), SITE(146209))) * f3_98539))); }), Value(((num(h4_98541) - num(get(out10_98488, NM(8), SITE(146210)))) - 0.03)), Value(({ Value t234482 = ({ Value t234481 = get(p_98528->v, NM(522), SITE(146211)); add(t234481, element(o_98542, 1.0)); }); (num(t234482) - (num(get(p_98528->v, NM(186), SITE(146212))) * f3_98539)); })), d_98538});
}
// roof 136237
Value w16517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98679 = c[0]; Value f3_98680 = c[1]; Value lat2_98681 = c[2]; 
Value w_98682 = get(self, NM(4), SITE(146367)); Value s2_98683 = get(f3_98680, NM(103), SITE(146368)); double d_98684 = ({ double t234644 = (num(s2_98683) - num(get(h4_98679, NM(60), SITE(146369)))); Jmin(t234644, (num(get(h4_98679, NM(129), SITE(146370))) - num(s2_98683))); }); Value L5_98685 = Value(function(w16518, "L5", 1, {w_98682, h4_98679, s2_98683, f3_98680, self}, 2)); double a2_98686 = std::fabs(num(lat2_98681));
Value R6_98687 = ((a2_98686 > 60.0) ? ({ const Value t234645[] = {lat2_98681}; call(L5_98685, undefined, t234645, uint32_t(1)); }) : ({ const Value t234646[] = {({ const Value t234648 = ({ const Value t234647[] = {w_98682, h4_98679, Value((-1.0))}; call(G.place32_3745, undefined, t234647, uint32_t(3)); }); ({ const Value t234649[] = {s2_98683, Value(30.0)}; invoke(t234648, NM(491), SITE(146371), t234649, uint32_t(2)); }); }), ({ const Value t234650[] = {lat2_98681}; call(L5_98685, undefined, t234650, uint32_t(1)); }), ({ const Value t234651[] = {Value(a2_98686), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t234651, uint32_t(3)); })}; call(G.mix3_265, undefined, t234646, uint32_t(3)); }));
(void)(R6_98687 = Value(({ Value t234655 = R6_98687; Jmax(Jmax(num(t234655), ({ double t234654 = (11.5 * (1.0 - num(({ const Value t234652[] = {Value(a2_98686), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t234652, uint32_t(3)); })))); (t234654 + ((a2_98686 < 80.0) ? (1.6 * num(({ const Value t234653[] = {get(h4_98679, NM(516), SITE(146372)), Value(71.0), Value(((num(lat2_98681) / 9.0) + d_98684))}; call(G.noise_269, undefined, t234653, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98687;
}
// ground 136771
Value w16642(const Call& c) { (void)c;   const Value g_99393 = c.fn->held_()[0];   
return Value((num(g_99393) - 0.6));
}
// function 136812
Value w16663(const Call& c) { (void)c;   const Value o_99452 = c.fn->held_()[0]; const double e_99456 = num(c.fn->held_()[1]);  Value f3_99467 = c[0]; 
return add(({ const Value t235785[] = {f3_99467}; call(o_99452, undefined, t235785, uint32_t(1)); }), Value(e_99456));
}
// function 136838
Value w16679(const Call& c) { (void)c;   const Value o_99512 = c.fn->held_()[0];  Value f3_99519 = c[0]; 
return add(({ const Value t235847[] = {f3_99519}; call(o_99512, undefined, t235847, uint32_t(1)); }), Value(0.9));
}
// function 139649
Value w16886(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_100376 = c.fn->held_()[0]; const Value l_100374 = c.fn->held_()[1];  Value q2_100381 = c[0]; Value i_100382 = c[1]; 
Value m3_100383 = ({ const Value t237380 = self; ({ const Value t237381[] = {q2_100381}; invoke(t237380, NM(159), SITE(148251), t237381, uint32_t(1)); }); }); bool moves_100384 = (less(m3_100383, Value(0.0), 1) && less(m3_100383, Value(G.WAY4_4606), 0));
double u_100385 = (1.0 - ({ Value t237385 = ({ const Value t237382[] = {m3_100383, Value(0.2), Value((G.OUT4_4600 - 0.5))}; call(G.ease_267, undefined, t237382, uint32_t(3)); }); (num(t237385) * (1.0 - num(({ const Value t237383[] = {m3_100383, Value((({ double t237384 = G.WAY4_4606; (t237384 - G.OUT4_4600); }) + 0.5)), Value((G.WAY4_4606 - 0.2))}; call(G.ease_267, undefined, t237383, uint32_t(3)); })))); })); Value sd_100386 = (less(m3_100383, Value((G.WAY4_4606 / 2.0)), 0) ? get(A3_100376, NM(123), SITE(148252)) : Value((-num(get(A3_100376, NM(123), SITE(148253)))))); Value so_100387 = (less(sd_100386, Value(0.0), 1) ? ({ double t237386 = G.ER_4598; add(Value(t237386), element(get(q2_100381, NM(103), SITE(148254)), 1.0)); }) : Value(({ double t237387 = G.EL_4597; (t237387 - num(element(get(q2_100381, NM(103), SITE(148255)), 1.0))); })));
(void)({ const Value t237388 = l_100374; ({ const Value t237389[] = {({ Obj* t237390 = object(8); copyInto(t237390, q2_100381); t237390->put(NM(80), ({ const Value t237391 = get(q2_100381, NM(80), SITE(148256)); !t237391.none() ? t237391 : i_100382; })); t237390->put(NM(481), ({ const Value t237392[] = {Value(({ double t237396 = ({ Value t237395 = ({ Value t237394 = get(self, NM(81), SITE(148257)); add(t237394, ({ const Value t237393 = get(q2_100381, NM(482), SITE(148258)); truthy(t237393) ? t237393 : Value(0.0); })); }); (num(t237395) - (num(i_100382) * 0.5)); }); (t237396 + (num(m3_100383) * 0.06)); })), ({ Value t237397 = get(self, NM(81), SITE(148259)); add(t237397, element(get(q2_100381, NM(103), SITE(148260)), 0.0)); }), Value(u_100385)}; call(G.mix3_265, undefined, t237392, uint32_t(3)); })); t237390->put(NM(171), ({ const Value t237398[] = {({ const Value t237399 = self; ({ const Value t237400[] = {q2_100381}; invoke(t237399, NM(2237), SITE(148261), t237400, uint32_t(1)); }); }), so_100387, Value(u_100385)}; call(G.mix3_265, undefined, t237398, uint32_t(3)); })); t237390->put(NM(1136), Value((-num(get(A3_100376, NM(123), SITE(148262)))))); t237390->put(NM(784), (moves_100384 ? Value((({ double t237402 = (num(m3_100383) * 2.0); (t237402 / num(({ const Value t237401[] = {get(q2_100381, NM(152), SITE(148263))}; call(G.stride_4607, undefined, t237401, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t237390->put(NM(563), Value((({ Value t237403 = get(q2_100381, NM(296), SITE(148264)); (num(t237403) * (1.0 + (0.35 * num(get(A3_100376, NM(1233), SITE(148265)))))); }) > 2.4))); t237390->put(NM(96), get(q2_100381, NM(3469), SITE(148266))); Value{t237390}; })}; invoke(t237388, NM(2), SITE(148267), t237389, uint32_t(1)); }); });
return undefined;
}
// japan 140831
Value w16912(const Call& c) { (void)c;     Value c2_100458 = c[0]; 
double mid6_100459 = (num(({ Value t237502 = get(c2_100458, NM(461), SITE(148357)); add(t237502, get(c2_100458, NM(101), SITE(148358))); })) / 2.0); Value l_100460 = Value(array());
if (truthy(get(get(c2_100458, NM(329), SITE(148359)), NM(1766), SITE(148360)))) {
(void)({ const Value t237503 = l_100460; ({ const Value t237504[] = {listed({Value(mid6_100459), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16913, "", 1, {Value(mid6_100459)}, 2))})}; invoke(t237503, NM(2), SITE(148361), t237504, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100458, NM(329), SITE(148362)), NM(1776), SITE(148363)))) {
(void)({ const Value t237505 = l_100460; ({ const Value t237506[] = {listed({Value(mid6_100459), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16914, "", 1, {Value(mid6_100459)}, 2))})}; invoke(t237505, NM(2), SITE(148364), t237506, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100458, NM(329), SITE(148365)), NM(1777), SITE(148366)))) {
{
Value X_100463 = ({ Value t237508 = get(c2_100458, NM(461), SITE(148367)); add(t237508, Value((({ Value t237507 = get(c2_100458, NM(101), SITE(148368)); (num(t237507) - num(get(c2_100458, NM(461), SITE(148369)))); }) * 0.46))); });
(void)({ const Value t237509 = l_100460; ({ const Value t237510[] = {listed({X_100463, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16915, "", 1, {X_100463}, 2)), Value(0.0)})}; invoke(t237509, NM(2), SITE(148370), t237510, uint32_t(1)); }); });
}
}
return l_100460;
}
// function 140833
Value w16913(const Call& c) { (void)c;   const double mid6_100459 = num(c.fn->held_()[0]);  Value K2_100461 = c[0]; 
return f3830(K2_100461, mid6_100459, 800.0);
}
// wander 141265
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100577 = c[0]; Value o_100578 = c[1]; 
Value u_100579 = ({ const Value t237874[] = {o_100578, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237874, uint32_t(3)); }); Value sd_100580 = get(get(self, NM(4), SITE(148679)), NM(516), SITE(148680));
return Value((less(u_100579, Value(0.0), 1) ? (num(u_100579) * ({ double t237879 = ({ double t237877 = (760.0 * num(({ const Value t237875[] = {sd_100580, Value(625.0), Value((num(o_100578) / 640.0)), Value((num(s2_100577) / 1900.0))}; call(G.noise2_270, undefined, t237875, uint32_t(4)); }))); (t237877 + (330.0 * num(({ const Value t237876[] = {sd_100580, Value(626.0), Value((num(o_100578) / 230.0)), Value((num(s2_100577) / 520.0))}; call(G.noise2_270, undefined, t237876, uint32_t(4)); })))); }); (t237879 + (90.0 * num(({ const Value t237878[] = {sd_100580, Value(627.0), Value((num(o_100578) / 90.0)), Value((num(s2_100577) / 200.0))}; call(G.noise2_270, undefined, t237878, uint32_t(4)); })))); })) : 0.0));
}
// g 141302
double f16962(Value v_100609) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100609)) * 1.7)), 0.8));
}
// marks 141441
Value w16976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100740 = c[0]; Value len3_100741 = c[1]; Value fine2_100742 = c[2]; 
Value w_100743 = get(self, NM(4), SITE(148855)); Value M7_100744 = ({ Value t238148; t238148 = ({ const Value t238149 = get(self, NM(548), SITE(148856)); if (t238149.none()) goto L238147; ({ const Value t238150[] = {S03_100740, add(S03_100740, len3_100741)}; invoke(t238149, NM(450), SITE(148857), t238150, uint32_t(2)); }); }); L238147: t238148; }); Value more8_100745 = (truthy(M7_100744) ? ({ const Value t238153 = ({ const Value t238151 = w_100743; ({ const Value t238152[] = {Value((num(S03_100740) - 5.0)), add(add(S03_100740, len3_100741), Value(5.0)), TX(61)}; invoke(t238151, NM(100), SITE(148858), t238152, uint32_t(3)); }); }); ({ const Value t238154[] = {Value(function(w16977, "", 1, {}, 2))}; invoke(t238153, NM(206), SITE(148859), t238154, uint32_t(1)); }); }) : f4370(w_100743, S03_100740, add(S03_100740, len3_100741)));
(void)({ const Value t238155 = more8_100745; ({ Arr* t238156 = array(1); spread(t238156, ({ Value t238157 = get(self, NM(104), SITE(148860)); f4092(w_100743, t238157, S03_100740, add(S03_100740, len3_100741), fine2_100742); })); const Value t238156r = invoke(t238155, NM(2), SITE(148861), t238156->a, uint32_t(t238156->n)); keep(t238156); t238156r; }); });
if (truthy(({ const Value t238159 = ({ const Value t238158 = fine2_100742; !truthy(t238158) ? t238158 : Value(!truthy(M7_100744)); }); !truthy(t238159) ? t238159 : Value(!truthy(get(w_100743, NM(457), SITE(148862)))); }))) {
for (Walk t238160(({ const Value t238161 = get(self, NM(104), SITE(148863)); ({ const Value t238162[] = {Value((num(S03_100740) - 30.0)), add(add(S03_100740, len3_100741), Value(30.0))}; invoke(t238161, NM(1480), SITE(148864), t238162, uint32_t(2)); }); })); t238160.next();) { Value q2_100747 = t238160.now();
for (Walk t238163(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t238163.next();) { Value e_100748 = t238163.now();
(void)({ const Value t238164 = more8_100745; ({ const Value t238165[] = {add(get(q2_100747, NM(60), SITE(148865)), e_100748), Value((num(get(q2_100747, NM(129), SITE(148866))) - num(e_100748)))}; invoke(t238164, NM(2), SITE(148867), t238165, uint32_t(2)); }); });
}
}
}
return more8_100745;
}
// function 141940
Value w17055(const Call& c) { (void)c;   const Value J4_101133 = c.fn->held_()[0];  Value q2_101225 = c[0]; Value j_101226 = c[1]; 
return ({ const bool t239390 = less(j_101226, J4_101133, 3); !t239390 ? Value(t239390) : get(get(q2_101225, NM(1204), SITE(149943)), NM(514), SITE(149944)); });
}
// function 142095
Value w17081(const Call& c) { (void)c;   const Value X2_101338 = c.fn->held_()[0]; const Value r4_101339 = c.fn->held_()[1];  Value q2_101341 = c[0]; 
return Value((less(X2_101338, Value(((num(get(q2_101341, NM(103), SITE(149993))) - num(r4_101339)) - 10.0)), 1) && less(X2_101338, add(add(get(q2_101341, NM(101), SITE(149994)), r4_101339), Value(10.0)), 0)));
}
// function 145331
Value w17365(const Call& c) { (void)c;   const double g_102973 = num(c.fn->held_()[0]);  Value t_102974 = c[0]; 
return Value((num(t_102974) / g_102973));
}
// cross5 145357
Value w17376(const Call& c) { (void)c;     Value a2_103016 = c[0]; Value b_103017 = c[1]; 
return listed({Value(({ double t243020 = ({ Value t243018 = element(a2_103016, 1.0); (num(t243018) * num(element(b_103017, 2.0))); }); (t243020 - ({ Value t243019 = element(a2_103016, 2.0); (num(t243019) * num(element(b_103017, 1.0))); })); })), Value(({ double t243023 = ({ Value t243021 = element(a2_103016, 2.0); (num(t243021) * num(element(b_103017, 0.0))); }); (t243023 - ({ Value t243022 = element(a2_103016, 0.0); (num(t243022) * num(element(b_103017, 2.0))); })); })), Value(({ double t243026 = ({ Value t243024 = element(a2_103016, 0.0); (num(t243024) * num(element(b_103017, 1.0))); }); (t243026 - ({ Value t243025 = element(a2_103016, 1.0); (num(t243025) * num(element(b_103017, 0.0))); })); }))});
}
// tex 145653
Value w17439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103259 = c[0]; Value h4_103260 = c[1]; Value t243397 = c[2]; if (t243397.undef()) t243397 = Value(true); Value mips_103261 = t243397; 
Value t_103262 = made(SHAPE(2372), {(G.ids_4785 = Value((num(G.ids_4785) + 1.0))), w_103259, h4_103260, mips_103261});
(void)({ const Value t243398 = self; ({ const Value t243399[] = {TX(13935), get(t_103262, NM(80), SITE(153761)), w_103259, h4_103260, mips_103261}; invoke(t243398, NM(1182), SITE(153762), t243399, uint32_t(5)); }); });
return t_103262;
}
// function 145942
Value w17471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_103351 = restArgs(c, 0); 
return ({ const Value t243749 = get(self, NM(780), SITE(154207)); ({ const Value t243750[] = {q2_103351}; invoke(t243749, NM(2), SITE(154208), t243750, uint32_t(1)); }); });
}
// function 146006
Value w17481(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243809; t243809 = ({ const Value t243810 = G.spare2_4790; if (t243810.none()) goto L243808; invoke(t243810, NM(3578), SITE(154276), nullptr, uint32_t(0)); }); L243808: t243809; });
(void)({ Value t243812; t243812 = ({ const Value t243813 = G.spare22_4791; if (t243813.none()) goto L243811; invoke(t243813, NM(3578), SITE(154277), nullptr, uint32_t(0)); }); L243811: t243812; });
(void)(G.spare2_4790 = (G.spare22_4791 = null));
return undefined;
}
// quad2 146735
Value f17566(Value a2_103821, Value b_103822, Value c2_103823, Value d_103824, Value col_103825, double k_103826, Box* n3_103819, Value v_103818) { 
if (({ Value t244876 = add(n3_103819->v, Value(54.0)); less(t244876, lengthOf(v_103818, SITE(155151)), 1); })) {
return undefined;
}
for (Walk t244877(listed({a2_103821, b_103822, c2_103823, a2_103821, c2_103823, d_103824})); t244877.next();) { Value p_103827 = t244877.now();
{
(void)({ double t244880 = ({ const double t244878 = num(n3_103819->v); n3_103819->v = Value((t244878 + 1.0)); t244878; }); ({ const Value t244879 = element(p_103827, 0.0); put(v_103818, Value(t244880), t244879); t244879; }); });
(void)({ double t244883 = ({ const double t244881 = num(n3_103819->v); n3_103819->v = Value((t244881 + 1.0)); t244881; }); ({ const Value t244882 = element(p_103827, 1.0); put(v_103818, Value(t244883), t244882); t244882; }); });
(void)({ double t244886 = ({ const double t244884 = num(n3_103819->v); n3_103819->v = Value((t244884 + 1.0)); t244884; }); ({ const Value t244885 = element(p_103827, 2.0); put(v_103818, Value(t244886), t244885); t244885; }); });
(void)({ const double t244888 = 0.0; put(v_103818, Value(({ const double t244887 = num(n3_103819->v); n3_103819->v = Value((t244887 + 1.0)); t244887; })), Value(t244888)); t244888; });
(void)({ const double t244890 = 0.0; put(v_103818, Value(({ const double t244889 = num(n3_103819->v); n3_103819->v = Value((t244889 + 1.0)); t244889; })), Value(t244890)); t244890; });
(void)({ double t244893 = ({ const double t244891 = num(n3_103819->v); n3_103819->v = Value((t244891 + 1.0)); t244891; }); ({ const double t244892 = (num(element(col_103825, 0.0)) / 255.0); put(v_103818, Value(t244893), Value(t244892)); t244892; }); });
(void)({ double t244896 = ({ const double t244894 = num(n3_103819->v); n3_103819->v = Value((t244894 + 1.0)); t244894; }); ({ const double t244895 = (num(element(col_103825, 1.0)) / 255.0); put(v_103818, Value(t244896), Value(t244895)); t244895; }); });
(void)({ double t244899 = ({ const double t244897 = num(n3_103819->v); n3_103819->v = Value((t244897 + 1.0)); t244897; }); ({ const double t244898 = (num(element(col_103825, 2.0)) / 255.0); put(v_103818, Value(t244899), Value(t244898)); t244898; }); });
(void)({ const double t244901 = k_103826; put(v_103818, Value(({ const double t244900 = num(n3_103819->v); n3_103819->v = Value((t244900 + 1.0)); t244900; })), Value(t244901)); t244901; });
}
}
return undefined;
}
// constructor 146847
Value w17573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103902 = c[0]; 
(void)({ const Value t244999 = gl_103902; set(self, NM(537), t244999, SITE(155216)); t244999; });
(void)({ const Value t245000 = null; set(self, NM(174), t245000, SITE(155217)); t245000; });
(void)({ const Value t245001 = TX(2); set(self, NM(221), t245001, SITE(155218)); t245001; });
(void)({ const double t245002 = 0.0; set(self, NM(126), Value(t245002), SITE(155219)); t245002; });
(void)({ const double t245003 = 0.0; set(self, NM(2025), Value(t245003), SITE(155220)); t245003; });
(void)({ const Value t245005 = ({ const Value t245004[] = {Value((30.0 * G.MOST14_4833))}; construct(global(NM(205), SITE(155221)), t245004, uint32_t(1)); }); set(self, NM(473), t245005, SITE(155222)); t245005; });
(void)({ const Value t245006 = null; set(self, NM(186), t245006, SITE(155223)); t245006; });
return self;
}
// function 149427
Value w17754(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104894 = c.fn->held_()[0];  Value v2_105000 = c[0]; Value k_105001 = c[1]; 
return Value((num(({ const Value t248363[] = {Value((num(element(lit8_104894, k_105001)) / Jmax(0.04, num(v2_105000)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248363, uint32_t(3)); })) * 0.74));
}
// bodies 149520
Value w17767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_105018 = c[0]; Value far8_105019 = c[1]; Value K2_105020 = c[2]; Value L5_105021 = c[3]; Value lit8_105022 = c[4]; Value O2_105023 = c[5]; Value seen4_105024 = c[6]; Value roofed3_105025 = c[7]; 
Value gl_105026 = get(self, NM(537), SITE(158234)); Value g_105027 = get(gl_105026, NM(127), SITE(158235)); Value sun_105028 = get(get(K2_105020, NM(544), SITE(158236)), NM(501), SITE(158237)); double a2_105030 = Jmax(0.02, std::sin(num(get(sun_105028, NM(547), SITE(158238)))));
(void)({ const Value t248383 = g_105027; ({ const Value t248384[] = {get(g_105027, NM(1826), SITE(158239))}; invoke(t248383, NM(1984), SITE(158240), t248384, uint32_t(1)); }); });
(void)({ const Value t248385 = gl_105026; ({ const Value t248386[] = {TX(1110), made(SHAPE(2428), {Value(0.0), seen4_105024, Value(0.0), listed({Value(({ double t248387 = std::sin(num(get(sun_105028, NM(550), SITE(158241)))); (t248387 * std::cos(num(get(sun_105028, NM(547), SITE(158242))))); })), Value(a2_105030), Value(({ double t248388 = (-std::cos(num(get(sun_105028, NM(550), SITE(158243))))); (t248388 * std::cos(num(get(sun_105028, NM(547), SITE(158244))))); }))}), Value((truthy(roofed3_105025) ? 0.0 : ({ double t248390 = Jmin(1.0, num(get(L5_105021, NM(513), SITE(158245)))); (t248390 * num(({ const Value t248389[] = {Value(std::sin(num(get(sun_105028, NM(547), SITE(158246))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t248389, uint32_t(3)); }))); }))), listed({Value(f17768(0.0, L5_105021)), Value(f17768(1.0, L5_105021)), Value(f17768(2.0, L5_105021))}), listed({Value(f17768(3.0, L5_105021)), Value(f17768(4.0, L5_105021)), Value(f17768(5.0, L5_105021))})})}; invoke(t248385, NM(855), SITE(158247), t248386, uint32_t(2)); }); });

{ Value n3_105037 = lengthOf(near14_105018, SITE(158248));
for (; truthy(({ const double t248392 = num(n3_105037); n3_105037 = Value((t248392 - 1.0)); t248392; })); ) {
{
Value q2_105038 = element(near14_105018, n3_105037);
bool on14_105039 = false;
for (Walk t248393(get(q2_105038, NM(637), SITE(158249))); t248393.next();) { Value i_105040 = t248393.now();
if (truthy(({ Value t248395; t248395 = ({ const Value t248396 = i_105040; if (t248396.none()) goto L248394; get(t248396, NM(688), SITE(158250)); }); L248394: t248395; }))) {
{
if (!on14_105039) {
{
(void)({ const Value t248397 = gl_105026; ({ const Value t248398[] = {TX(624), ({ const Value t248399[] = {q2_105038}; call(O2_105023, undefined, t248399, uint32_t(1)); })}; invoke(t248397, NM(76), SITE(158251), t248398, uint32_t(2)); }); });
(void)(on14_105039 = true);
}
}
(void)f17769(i_105040, gl_105026, lit8_105022);
}
}
}
}
} }
Value edge8_105032 = ({ const Value t248400 = near14_105018; ({ const Value t248401[] = {Value(function(w17771, "", 1, {K2_105020, seen4_105024}, 2))}; invoke(t248400, NM(70), SITE(158252), t248401, uint32_t(1)); }); });
if (truthy(lengthOf(edge8_105032, SITE(158253)))) {
{
(void)({ const Value t248402 = gl_105026; ({ const Value t248403[] = {TX(14010), Value(1.0)}; invoke(t248402, NM(76), SITE(158254), t248403, uint32_t(2)); }); });

(void)({ const Value t248404 = g_105027; ({ const Value t248405[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t248404, NM(3672), SITE(158255), t248405, uint32_t(4)); }); });
(void)f17773(edge8_105032, gl_105026, O2_105023, lit8_105022);
(void)({ const Value t248406 = g_105027; ({ const Value t248407[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248406, NM(3672), SITE(158256), t248407, uint32_t(4)); }); });
(void)({ const Value t248408 = g_105027; ({ const Value t248409[] = {get(g_105027, NM(1826), SITE(158257))}; invoke(t248408, NM(1827), SITE(158258), t248409, uint32_t(1)); }); });
(void)({ const Value t248410 = g_105027; ({ const Value t248411[] = {get(g_105027, NM(3609), SITE(158259))}; invoke(t248410, NM(3610), SITE(158260), t248411, uint32_t(1)); }); });
(void)f17773(edge8_105032, gl_105026, O2_105023, lit8_105022);
(void)({ const Value t248412 = g_105027; ({ const Value t248413[] = {get(g_105027, NM(1826), SITE(158261))}; invoke(t248412, NM(1984), SITE(158262), t248413, uint32_t(1)); }); });
(void)({ const Value t248414 = gl_105026; ({ const Value t248415[] = {TX(14010), Value(0.0)}; invoke(t248414, NM(76), SITE(158263), t248415, uint32_t(2)); }); });
}
}
(void)({ const Value t248416 = gl_105026; ({ const Value t248417[] = {TX(14011), Value(1000000.0)}; invoke(t248416, NM(76), SITE(158264), t248417, uint32_t(2)); }); });
for (Walk t248418(far8_105019); t248418.next();) { Value q2_105046 = t248418.now();
{
(void)({ const Value t248419 = gl_105026; ({ const Value t248420[] = {TX(624), ({ const Value t248421 = self; ({ const Value t248422[] = {q2_105046, get(self, NM(287), SITE(158265))}; invoke(t248421, NM(3680), SITE(158266), t248422, uint32_t(2)); }); })}; invoke(t248419, NM(76), SITE(158267), t248420, uint32_t(2)); }); });
(void)f17769(q2_105046, gl_105026, lit8_105022);
}
}
(void)({ const Value t248423 = g_105027; ({ const Value t248424[] = {get(g_105027, NM(1826), SITE(158268))}; invoke(t248423, NM(1827), SITE(158269), t248424, uint32_t(1)); }); });
return undefined;
}
// clear 150550
Value w17874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250118 = 0.0; set(self, NM(126), Value(t250118), SITE(159864)); t250118; });
(void)({ const double t250124 = ({ const double t250123 = ({ const double t250122 = ({ const double t250121 = ({ const double t250120 = ({ const double t250119 = 0.0; set(self, NM(512), Value(t250119), SITE(159865)); t250119; }); set(self, NM(910), Value(t250120), SITE(159866)); t250120; }); set(self, NM(3734), Value(t250121), SITE(159867)); t250121; }); set(self, NM(586), Value(t250122), SITE(159868)); t250122; }); set(self, NM(285), Value(t250123), SITE(159869)); t250123; }); set(self, NM(2988), Value(t250124), SITE(159870)); t250124; });
(void)({ const bool t250125 = true; set(self, NM(1398), Value(t250125), SITE(159871)); t250125; });
(void)({ const double t250126 = 0.0; set(self, NM(3735), Value(t250126), SITE(159872)); t250126; });
(void)({ const Value t250127 = get(self, NM(834), SITE(159873)); ({ const Value t250128[] = {Value(0.0)}; invoke(t250127, NM(204), SITE(159874), t250128, uint32_t(1)); }); });
(void)({ const Value t250129 = get(self, NM(3733), SITE(159875)); ({ const Value t250130[] = {Value(0.0)}; invoke(t250129, NM(204), SITE(159876), t250130, uint32_t(1)); }); });
return undefined;
}
// paper 151348
Value w17920(const Call& c) { (void)c;     Value c2_106122 = c[0]; Value w_106123 = c[1]; Value h4_106124 = c[2]; 
(void)(c2_106122 = ({ const Value t250894 = c2_106122; truthy(t250894) ? t250894 : ({ const Value t250892 = global(NM(5), SITE(160444)); ({ const Value t250893[] = {TX(19)}; invoke(t250892, NM(41), SITE(160445), t250893, uint32_t(1)); }); }); }));
if ((less(get(c2_106122, NM(29), SITE(160446)), w_106123, 0) || less(get(c2_106122, NM(42), SITE(160447)), h4_106124, 0))) {
{
(void)({ Value t250896 = c2_106122; ({ const double t250895 = Jmax(num(get(c2_106122, NM(29), SITE(160448))), num(w_106123)); set(t250896, NM(29), Value(t250895), SITE(160449)); t250895; }); });
(void)({ Value t250898 = c2_106122; ({ const double t250897 = Jmax(num(get(c2_106122, NM(42), SITE(160450))), num(h4_106124)); set(t250898, NM(42), Value(t250897), SITE(160451)); t250897; }); });
}
}
return c2_106122;
}
// function 152778
Value w18037(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106662 = c.fn->held_()[0];  Value q2_106665 = c[0]; 
(void)({ Value t252449 = get(self, NM(365), SITE(161521)); ({ const double t252448 = 0.0; put(t252449, add(i_106662, Value(9.0)), Value(t252448)); t252448; }); });
(void)({ const Value t252450 = TX(267); set(q2_106665, NM(84), t252450, SITE(161522)); t252450; });
return undefined;
}
// speed 154284
Value w18121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_107366 = get(self, NM(302), SITE(163630));
return Value((truthy(m3_107366) ? ({ Value t254719 = get(m3_107366, NM(2877), SITE(163631)); Jhypot(num(t254719), num(get(m3_107366, NM(3833), SITE(163632)))); }) : 0.0));
}
// function 156377
Value w18329(const Call& c) { (void)c;   const Value u_108441 = c.fn->held_()[0];  Value b2_108445 = c[0]; 
bool on14_108446 = equal(b2_108445, u_108441);
(void)({ const Value t257955 = get(b2_108445, NM(18), SITE(166787)); ({ const Value t257956[] = {TX(2613), Value(!!on14_108446)}; invoke(t257955, NM(19), SITE(166788), t257956, uint32_t(2)); }); });
(void)({ const Value t257957 = b2_108445; ({ const Value t257958[] = {TX(5170), Value(on14_108446)}; invoke(t257957, NM(106), SITE(166789), t257958, uint32_t(2)); }); });
return undefined;
}
// function 156489
Value w18340(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258063 = self; ({ const Value t258064[] = {get(self, NM(532), SITE(166919)), get(self, NM(174), SITE(166920))}; invoke(t258063, NM(2066), SITE(166921), t258064, uint32_t(2)); }); });
}
// give 157565
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value x_108739 = c[0]; 
return (less(x_108739, Value(G.LINEAR_5262), 0) ? x_108739 : Value(({ double t258766 = G.LINEAR_5262; (t258766 + ({ double t258765 = (1.0 - G.LINEAR_5262); (t258765 * (1.0 - std::exp(({ double t258764 = (-(num(x_108739) - G.LINEAR_5262)); (t258764 / (1.0 - G.LINEAR_5262)); })))); })); })));
}
// tick 157620
Value w18424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108758 = c[0]; const Value t258855 = c[1]; needObject(t258855); Value v_108759 = get(t258855, NM(296), SITE(167634)); Value t258856 = get(t258855, NM(751), SITE(167635)); if (t258856.undef()) t258856 = Value(0.0); Value ask2_108760 = t258856; Value t258857 = get(t258855, NM(722), SITE(167636)); if (t258857.undef()) t258857 = Value(0.0); Value curve9_108761 = t258857; Value t258858 = get(t258855, NM(2020), SITE(167637)); if (t258858.undef()) t258858 = Value(0.9); Value mu_108762 = t258858; Value t258859 = get(t258855, NM(834), SITE(167638)); if (t258859.undef()) t258859 = Value(1.0); Value load_108763 = t258859; Value t258860 = get(t258855, NM(647), SITE(167639)); if (t258860.undef()) t258860 = listed({Value((-1.0)), Value(1.0)}); Value room9_108764 = t258860; Value t258861 = get(t258855, NM(568), SITE(167640)); if (t258861.undef()) t258861 = null; Value wall6_108765 = t258861; Value t258862 = get(t258855, NM(1538), SITE(167641)); if (t258862.undef()) t258862 = Value(0.5); Value loose3_108766 = t258862; Value t258863 = get(t258855, NM(615), SITE(167642)); if (t258863.undef()) t258863 = Value(0.0); Value along4_108767 = t258863; Value t258864 = get(t258855, NM(2027), SITE(167643)); if (t258864.undef()) t258864 = Value(0.0); Value gas_108768 = t258864; Value t258865 = get(t258855, NM(392), SITE(167644)); if (t258865.undef()) t258865 = Value(0.0); Value brake_108769 = t258865; Value t258866 = get(t258855, NM(110), SITE(167645)); if (t258866.undef()) t258866 = Value(false); Value wild3_108770 = t258866; Value t258867 = get(t258855, NM(567), SITE(167646)); if (t258867.undef()) t258867 = Value(0.0); Value bank7_108771 = t258867; Value t258868 = get(t258855, NM(203), SITE(167647)); if (t258868.undef()) t258868 = null; Value hard_108772 = t258868; 
double a2_108773 = ({ const double t258869 = std::fabs(num(v_108759)); set(self, NM(60), Value(t258869), SITE(167648)); t258869; }); double beyond_108774 = ({ double t258872 = ({ Value t258870 = element(room9_108764, 0.0); (num(t258870) - num(get(self, NM(8), SITE(167649)))); }); Jmax(Jmax(t258872, ({ Value t258871 = get(self, NM(8), SITE(167650)); (num(t258871) - num(element(room9_108764, 1.0))); })), 0.0); }); Value off3_108775 = ({ const Value t258874 = ({ const Value t258873[] = {Value((beyond_108774 / 1.6))}; call(G.clamp26_5252, undefined, t258873, uint32_t(1)); }); set(self, NM(442), t258874, SITE(167651)); t258874; }); double A3_108776 = (({ double t258876 = ({ double t258875 = (num(mu_108762) * num(load_108763)); (t258875 * G.G20_5251); }); (t258876 * (1.0 - (num(off3_108775) * (1.0 - num(loose3_108766))))); }) + 0.000001);
double out10_108777 = ({ double t258877 = ((num(v_108759) * num(v_108759)) * num(curve9_108761)); (t258877 - (G.G20_5251 * std::sin(num(bank7_108771)))); });
{
double o_108792 = ((a2_108773 > 8.0) ? (std::sqrt(({ double t258879 = std::fabs(out10_108777); (t258879 / ({ double t258878 = (num(mu_108762) * num(load_108763)); (t258878 * G.G20_5251); })); })) - 1.0) : 0.0);
if (less(Value(o_108792), get(self, NM(2058), SITE(167652)), 1)) {
{
(void)({ const double t258880 = o_108792; set(self, NM(2058), Value(t258880), SITE(167653)); t258880; });
(void)({ const double t258881 = std::fabs(num(curve9_108761)); set(self, NM(2059), Value(t258881), SITE(167654)); t258881; });
}
} else {
if ((o_108792 < 0.01)) {
(void)({ const Value t258882 = self; const Value t258884 = get(t258882, NM(2058), SITE(167655)); const double t258885 = (num(t258884) * std::exp(((-num(h4_108758)) / 1.2))); set(t258882, NM(2058), Value(t258885), SITE(167656)); t258885; });
}
}
}
(void)({ const Value t258886 = self; const Value t258888 = get(t258886, NM(2055), SITE(167657)); const Value t258889 = add(t258888, h4_108758); set(t258886, NM(2055), t258889, SITE(167658)); t258889; });
if (less(get(self, NM(2056), SITE(167659)), Value(0.0), 1)) {
{
double d_108793 = ({ Value t258890 = get(self, NM(2056), SITE(167660)); Jmin(num(t258890), (70.0 * num(h4_108758))); });
(void)({ const Value t258891 = self; const Value t258893 = get(t258891, NM(2056), SITE(167661)); const double t258894 = (num(t258893) - d_108793); set(t258891, NM(2056), Value(t258894), SITE(167662)); t258894; });
(void)({ const Value t258895 = self; const Value t258897 = get(t258895, NM(2057), SITE(167663)); const double t258898 = (num(t258897) - d_108793); set(t258895, NM(2057), Value(t258898), SITE(167664)); t258898; });
}
}
Value held6_108778 = ({ const Value t258903 = ({ const Value t258899 = get(self, NM(2077), SITE(167665)); !truthy(t258899) ? t258899 : Value(!truthy(get(self, NM(610), SITE(167666)))); }); !truthy(t258903) ? t258903 : Value(({ double t258902 = ({ double t258900 = out10_108777; (t258900 * num(get(self, NM(2077), SITE(167667)))); }); (t258902 > ({ double t258901 = ((0.9 * num(mu_108762)) * num(load_108763)); (t258901 * G.G20_5251); })); })); });
if (truthy(get(self, NM(2077), SITE(167668)))) {
{
if (((a2_108773 < 2.0) || (!truthy(held6_108778) && ((less(get(self, NM(2077), SITE(167671)), Value(0.0), 1) ? ({ Value t258904 = element(room9_108764, 1.0); (num(t258904) - num(get(self, NM(8), SITE(167669)))); }) : ({ Value t258905 = get(self, NM(8), SITE(167670)); (num(t258905) - num(element(room9_108764, 0.0))); })) > 0.4)))) {
(void)({ const double t258906 = 0.0; set(self, NM(2077), Value(t258906), SITE(167672)); t258906; });
} else {
{
(void)(ask2_108760 = Value((truthy(held6_108778) ? 0.0 : ((-0.7) * num(get(self, NM(2077), SITE(167673)))))));
(void)(out10_108777 = 0.0);
}
}
}
}
Value lon_108779 = ({ const Value t258907[] = {Value((std::fabs(num(along4_108767)) / (A3_108776 * 1.1)))}; call(G.clamp26_5252, undefined, t258907, uint32_t(1)); }); double have3_108780 = (A3_108776 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108779) * num(lon_108779))))));
if (truthy(get(self, NM(610), SITE(167674)))) {
return ({ const Value t258908 = self; ({ const Value t258909[] = {h4_108758, Value(a2_108773), Value(A3_108776), Value(out10_108777), wall6_108765}; invoke(t258908, NM(15), SITE(167675), t258909, uint32_t(5)); }); });
}
(void)({ const Value t258910 = self; const Value t258912 = get(t258910, NM(125), SITE(167676)); const Value t258913 = add(t258912, Value(({ double t258917 = ({ Value t258915 = ({ const Value t258914[] = {ask2_108760, Value((-1.0)), Value(1.0)}; call(G.clamp26_5252, undefined, t258914, uint32_t(3)); }); (num(t258915) - num(get(self, NM(125), SITE(167677)))); }); (t258917 * (1.0 - std::exp(({ double t258916 = (-num(h4_108758)); (t258916 / num(get(self, NM(1520), SITE(167678)))); })))); }))); set(t258910, NM(125), t258913, SITE(167679)); t258913; });
double top3_108781 = Jmin((0.26 * a2_108773), (5.4 * std::sqrt(Jmin(1.2, (A3_108776 / G.G20_5251))))); double firm2_108782 = (0.6 * have3_108780); Value want_108783 = ({ const Value t258918[] = {Value(({ double t258920 = ({ double t258919 = (num(get(self, NM(125), SITE(167680))) * top3_108781); (t258919 - num(get(self, NM(861), SITE(167681)))); }); (t258920 / num(get(self, NM(1247), SITE(167682)))); })), Value((-firm2_108782)), Value(firm2_108782)}; call(G.clamp26_5252, undefined, t258918, uint32_t(3)); });
(void)({ const Value t258921 = self; const Value t258923 = get(t258921, NM(268), SITE(167683)); const Value t258924 = add(t258923, Value(({ double t258926 = (num(want_108783) - num(get(self, NM(268), SITE(167684)))); (t258926 * (1.0 - std::exp(({ double t258925 = (-num(h4_108758)); (t258925 / num(get(self, NM(2078), SITE(167685)))); })))); }))); set(t258921, NM(268), t258924, SITE(167686)); t258924; });
double need3_108784 = ({ Value t258927 = get(self, NM(268), SITE(167687)); (num(t258927) - out10_108777); }); double use_108785 = ({ const double t258928 = (std::fabs(need3_108784) / have3_108780); set(self, NM(855), Value(t258928), SITE(167688)); t258928; }); Value over25_108786 = ({ const Value t258929[] = {Value(use_108785), Value(1.0), Value(1.5)}; call(G.ease14_5253, undefined, t258929, uint32_t(3)); }); double all6_108787 = (A3_108776 * (1.0 - (0.07 * num(over25_108786)))); double scrub3_108788 = ((a2_108773 < 1.0) ? 0.0 : Jmin((0.45 * A3_108776), ({ double t258932 = (((have3_108780 * 0.12) * Jpow(Jmin(1.0, use_108785), 2.0)) + ((0.24 * A3_108776) * num(over25_108786))); (t258932 + ({ double t258931 = (num(off3_108775) * 1.5); (t258931 * num(({ const Value t258930[] = {Value(a2_108773), Value(1.0), Value(9.0)}; call(G.ease14_5253, undefined, t258930, uint32_t(3)); }))); })); }))); double got_108789 = ({ const double t258934 = (Jsign(need3_108784) * Jmin((have3_108780 * num(({ const Value t258933[] = {Value(use_108785)}; call(G.give_5263, undefined, t258933, uint32_t(1)); }))), std::sqrt(((all6_108787 * all6_108787) - (scrub3_108788 * scrub3_108788))))); set(self, NM(862), Value(t258934), SITE(167689)); t258934; });
(void)({ const double t258935 = scrub3_108788; set(self, NM(1546), Value(t258935), SITE(167690)); t258935; });
(void)({ const double t258936 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108789 / A3_108776), 2.0))))); set(self, NM(2060), Value(t258936), SITE(167691)); t258936; });
(void)({ const Value t258937 = self; const Value t258939 = get(t258937, NM(861), SITE(167692)); const Value t258940 = add(t258939, Value(((got_108789 + out10_108777) * num(h4_108758)))); set(t258937, NM(861), t258940, SITE(167693)); t258940; });
double most2_108790 = (0.5 * a2_108773);
if ((std::fabs(num(get(self, NM(861), SITE(167694)))) > most2_108790)) {
(void)({ const double t258941 = (Jsign(num(get(self, NM(861), SITE(167695)))) * most2_108790); set(self, NM(861), Value(t258941), SITE(167696)); t258941; });
}
(void)({ const Value t258942 = self; const Value t258944 = get(t258942, NM(8), SITE(167697)); const Value t258945 = add(t258944, Value((num(get(self, NM(861), SITE(167698))) * num(h4_108758)))); set(t258942, NM(8), t258945, SITE(167699)); t258945; });
(void)({ const Value t258950 = ((a2_108773 < 4.0) ? Value(0.0) : ({ const Value t258946[] = {Value(({ double t258949 = (0.38 * num(({ const Value t258947[] = {Value(use_108785), Value(0.7), Value(1.06)}; call(G.ease14_5253, undefined, t258947, uint32_t(3)); }))); (t258949 + (0.62 * num(({ const Value t258948[] = {Value((std::fabs(out10_108777) / have3_108780)), Value(0.95), Value(1.4)}; call(G.ease14_5253, undefined, t258948, uint32_t(3)); })))); }))}; call(G.clamp26_5252, undefined, t258946, uint32_t(1)); })); set(self, NM(219), t258950, SITE(167700)); t258950; });
(void)({ const Value t258951 = self; const Value t258953 = get(t258951, NM(394), SITE(167701)); const Value t258954 = add(t258953, Value(({ double t258959 = ({ double t258958 = (truthy(get(self, NM(736), SITE(167702))) ? 0.0 : ({ double t258957 = (((-Jsign(got_108789)) * 0.07) * num(({ const Value t258955[] = {Value(use_108785), Value(0.6), Value(1.3)}; call(G.ease14_5253, undefined, t258955, uint32_t(3)); }))); (t258957 * num(({ const Value t258956[] = {Value(a2_108773), Value(5.0), Value(14.0)}; call(G.ease14_5253, undefined, t258956, uint32_t(3)); }))); })); (t258958 - num(get(self, NM(394), SITE(167703)))); }); (t258959 * (1.0 - std::exp(((-num(h4_108758)) / 0.16)))); }))); set(t258951, NM(394), t258954, SITE(167704)); t258954; });
(void)({ const Value t258961 = ({ double t258960 = ((a2_108773 > 0.5) ? (-std::atan2(num(get(self, NM(861), SITE(167705))), Jmax(4.0, a2_108773))) : 0.0); add(Value(t258960), get(self, NM(394), SITE(167706))); }); set(self, NM(858), t258961, SITE(167707)); t258961; });
Value bad_108791 = ({ const Value t258968 = ({ const Value t258967 = ({ const Value t258963 = ({ const Value t258962 = wild3_108770; !truthy(t258962) ? t258962 : Value(!truthy(get(self, NM(736), SITE(167708)))); }); !truthy(t258963) ? t258963 : Value((a2_108773 > 14.0)); }); !truthy(t258967) ? t258967 : Value(({ double t258966 = std::fabs(out10_108777); (t258966 > ({ double t258965 = ({ double t258964 = ((1.3 * num(mu_108762)) * num(load_108763)); (t258964 * G.G20_5251); }); (t258965 * (1.0 - (0.3 * num(off3_108775)))); })); })); }); !truthy(t258968) ? t258968 : Value((less(gas_108768, Value(0.85), 1) || less(brake_108769, Value(0.9), 1))); });
(void)({ const Value t258970 = (truthy(bad_108791) ? add(get(self, NM(2002), SITE(167709)), h4_108758) : Value(Jmax(0.0, ({ Value t258969 = get(self, NM(2002), SITE(167710)); (num(t258969) - (2.0 * num(h4_108758))); })))); set(self, NM(2002), t258970, SITE(167711)); t258970; });
if (less(get(self, NM(2002), SITE(167712)), Value(0.7), 1)) {
{
(void)({ const double t258971 = 0.0; set(self, NM(2002), Value(t258971), SITE(167713)); t258971; });
(void)({ const Value t258974 = made(SHAPE(2540), {Value(0.0), ({ const Value t258972[] = {Value((a2_108773 / (0.6 * A3_108776))), Value(1.4), Value(7.0)}; call(G.clamp26_5252, undefined, t258972, uint32_t(3)); }), Value(({ const double t258973 = Jsign(num(curve9_108761)); truthy(t258973) ? t258973 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108773 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(610), t258974, SITE(167714)); t258974; });
}
}
if (truthy(held6_108778)) {
{
(void)({ const double t258976 = ({ Value t258975 = get(self, NM(1546), SITE(167715)); Jmax(num(t258975), ((0.5 * A3_108776) + (1.5 * num(off3_108775)))); }); set(self, NM(1546), Value(t258976), SITE(167716)); t258976; });
(void)({ const double t258977 = Jmax(num(get(self, NM(219), SITE(167717))), 0.5); set(self, NM(219), Value(t258977), SITE(167718)); t258977; });
}
}
(void)({ const Value t258978 = self; ({ const Value t258979[] = {wall6_108765, h4_108758, hard_108772, Value((got_108789 + out10_108777)), Value(A3_108776)}; invoke(t258978, NM(1159), SITE(167719), t258979, uint32_t(5)); }); });
return undefined;
}
// function 158502
Value w18493(const Call& c) { (void)c;   const Value w_109178 = c.fn->held_()[0];  Value q2_109186 = c[0]; 
return Value(({ Value t259920 = get(q2_109186, NM(80), SITE(168623)); equal(t259920, get(w_109178, NM(1831), SITE(168624))); }));
}
// worry 159041
Value w18551(const Call& c) { (void)c;     Value c2_109370 = c[0]; 
return ({ const Value t260544 = get(get(c2_109370, NM(219), SITE(169444)), NM(1080), SITE(169445)); !truthy(t260544) ? t260544 : Value(less(get(c2_109370, NM(2379), SITE(169446)), Value(0.0), 1)); });
}
// stir 159637
Value w18591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109482 = c[0]; 
(void)({ const Value t261302 = ({ const Value t261301[] = {add(get(self, NM(4001), SITE(170151)), x_109482)}; call(G.lim2_5345, undefined, t261301, uint32_t(1)); }); set(self, NM(4001), t261302, SITE(170152)); t261302; });
return undefined;
}
// seated 159686
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109516 = c[0]; 
return ({ const Value t261412 = get(self, NM(818), SITE(170218)); const Value t261413 = get(c2_109516, NM(425), SITE(170219)); Value t261411 = element(t261412, t261413); if (!truthy(t261411)) { t261411 = made(SHAPE(2578), {Value(({ double t261416 = (less(({ const Value t261414 = self; invoke(t261414, NM(1391), SITE(170220), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t261416 * (0.15 + (0.7 * num(({ const Value t261415 = self; invoke(t261415, NM(1391), SITE(170221), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t261417 = self; invoke(t261417, NM(1391), SITE(170222), nullptr, uint32_t(0)); })))))}); put(t261412, t261413, t261411); } t261411; });
}
// function 160131
Value w18711(const Call& c) { Globals& G = *now_; (void)c;     Value e_109757 = c[0]; 
return Value(({ double t262498 = ({ double t262496 = ({ Value t262493 = ({ const Value t262489 = e_109757; ({ const Value t262490[] = {TX(14446)}; invoke(t262489, NM(81), SITE(171114), t262490, uint32_t(1)); }); }); (num(t262493) * num(({ Value t262492 = ({ Value t262491 = get(e_109757, NM(549), SITE(171115)); add(t262491, Value((0.7 * num(get(e_109757, NM(426), SITE(171116)))))); }); add(t262492, Value((0.15 * num(get(e_109757, NM(502), SITE(171117)))))); }))); }); (t262496 * num(({ const Value t262494 = e_109757; ({ const Value t262495[] = {Value(62.0), Value(270.0)}; invoke(t262494, NM(652), SITE(171118), t262495, uint32_t(2)); }); }))); }); (t262498 * num(({ const Value t262497[] = {get(e_109757, NM(608), SITE(171119)), Value(16.0), Value(21.0)}; call(G.up3_5351, undefined, t262497, uint32_t(3)); }))); }));
}
// function 160379
Value w18892(const Call& c) { (void)c;     Value e_109946 = c[0]; 
return Value(({ double t263613 = ({ double t263612 = ({ double t263609 = ({ double t263606 = (truthy(({ const Value t263602 = e_109946; ({ const Value t263603[] = {TX(571)}; invoke(t263602, NM(81), SITE(171627), t263603, uint32_t(1)); }); })) ? 0.15 : 1.0); (t263606 * num(({ const Value t263604 = e_109946; ({ const Value t263605[] = {TX(265), TX(14438)}; invoke(t263604, NM(81), SITE(171628), t263605, uint32_t(2)); }); }))); }); (t263609 * num(({ const Value t263607 = e_109946; ({ const Value t263608[] = {Value((-2.0)), Value(4.0)}; invoke(t263607, NM(624), SITE(171629), t263608, uint32_t(2)); }); }))); }); (t263612 * num(({ const Value t263610 = e_109946; ({ const Value t263611[] = {Value(70.0), Value(225.0)}; invoke(t263610, NM(652), SITE(171630), t263611, uint32_t(2)); }); }))); }); (t263613 * (truthy(get(e_109946, NM(1886), SITE(171631))) ? 1.1 : 0.8)); }));
}
// function 160409
Value w18921(const Call& c) { (void)c;     Value e_109975 = c[0]; 
return Value(({ double t263837 = ({ double t263836 = ({ Value t263833 = ({ const Value t263831 = e_109975; ({ const Value t263832[] = {TX(14440), TX(608)}; invoke(t263831, NM(81), SITE(171751), t263832, uint32_t(2)); }); }); (num(t263833) * (equal(get(e_109975, NM(623), SITE(171752)), TX(14445)) ? 0.4 : 1.0)); }); (t263836 * num(({ const Value t263834 = e_109975; ({ const Value t263835[] = {Value((-2.0)), Value(3.0)}; invoke(t263834, NM(624), SITE(171753), t263835, uint32_t(2)); }); }))); }); (t263837 * (truthy(get(e_109975, NM(1886), SITE(171754))) ? 0.4 : 1.2)); }));
}
// far8 160722
Value w19051(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_110166 = c[0]; 
return Value(({ double t264956 = std::fabs(({ Value t264955 = get(r4_110166, NM(7), SITE(172510)); (num(t264955) - num(get(self, NM(1912), SITE(172511)))); })); (t264956 > Jmax(420.0, (num(element(element(get(r4_110166, NM(806), SITE(172512)), 2.0), 1.0)) * 2.2))); }));
}
// function 160774
Value w19061(const Call& c) { (void)c;   const Value r4_110193 = c.fn->held_()[0];  Value k_110199 = c[0]; 
return Value(({ Value t265060 = ({ const Value t265058 = k_110199; ({ const Value t265059[] = {regex(TX(14487), ""), TX(2)}; invoke(t265058, NM(1662), SITE(172602), t265059, uint32_t(2)); }); }); equal(t265060, get(r4_110193, NM(425), SITE(172603))); }));
}
// function 160790
Value w19063(const Call& c) { (void)c;   const Value r4_110200 = c.fn->held_()[0];  Value k2_110215 = c[0]; 
return Value((!truthy(get(r4_110200, NM(425), SITE(172737))) || ({ Value t265182 = ({ const Value t265180 = k2_110215; ({ const Value t265181[] = {regex(TX(14487), ""), TX(2)}; invoke(t265180, NM(1662), SITE(172738), t265181, uint32_t(2)); }); }); equal(t265182, get(r4_110200, NM(425), SITE(172739))); })));
}
// function 161698
Value w19167(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110613 = c.fn->held_()[0];   
(void)({ const bool t266595 = true; set(b_110613, NM(2373), Value(t266595), SITE(174069)); t266595; });
(void)({ const Value t266596 = self; ({ const Value t266597[] = {b_110613, Value(0.5)}; invoke(t266596, NM(4130), SITE(174070), t266597, uint32_t(2)); }); });
return undefined;
}
// lim6 162298
Value w19223(const Call& c) { (void)c;     Value v_110896 = c[0]; Value a2_110897 = c[1]; Value b_110898 = c[2]; 
return Value(Jmax(num(a2_110897), Jmin(num(b_110898), num(v_110896))));
}
// function 162426
Value w19241(const Call& c) { (void)c;   const Value c2_110930 = c.fn->held_()[0]; const Value b_110933 = c.fn->held_()[1];  Value ok2_110941 = c[0]; Value no_110942 = c[1]; 
Value p_110943 = ({ const Value t267675 = c2_110930; ({ const Value t267676[] = {b_110933, ok2_110941, no_110942}; invoke(t267675, NM(4064), SITE(175145), t267676, uint32_t(3)); }); });
(void)({ Value t267678; t267678 = ({ const Value t267679 = p_110943; if (t267679.none()) goto L267677; const Value t267680 = get(t267679, NM(1340), SITE(175146)); if (t267680.none()) goto L267677; ({ const Value t267681[] = {ok2_110941, no_110942}; call(t267680, t267679, t267681, uint32_t(2)); }); }); L267677: t267678; });
return undefined;
}
// recall 162531
Value w19247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_110973 = ({ const Value t267745 = ({ const Value t267743 = G.store4_5158; ({ const Value t267744[] = {TX(14543), null}; invoke(t267743, NM(75), SITE(175207), t267744, uint32_t(2)); }); }); truthy(t267745) ? t267745 : Value(object()); });
(void)({ const Value t267746 = Value(object()); set(self, NM(3034), t267746, SITE(175208)); t267746; });
(void)({ const Value t267747 = Value(object()); set(self, NM(2131), t267747, SITE(175209)); t267747; });
for (Walk t267748(({ const Value t267750 = global(NM(50), SITE(175210)); ({ const Value t267751[] = {({ const Value t267752 = get(m3_110973, NM(124), SITE(175211)); truthy(t267752) ? t267752 : Value(object()); })}; invoke(t267750, NM(71), SITE(175212), t267751, uint32_t(1)); }); })); t267748.next();) { const Value t267749 = listOf(t267748.now()); Value k_110975 = element(t267749, 0.0); Value l_110976 = element(t267749, 1.0);
{
Value w_110977 = ({ const Value t267753 = regex(TX(14544), ""); ({ const Value t267754[] = {k_110975}; invoke(t267753, NM(476), SITE(175213), t267754, uint32_t(1)); }); });
if (truthy(({ const Value t267755 = w_110977; !truthy(t267755) ? t267755 : Value(equal(Value(kindOf(l_110976)), TX(495))); }))) {
(void)({ Value t267761 = get(self, NM(3034), SITE(175216)); ({ const Value t267760 = ({ const Value t267758 = ({ const Value t267756 = l_110976; ({ const Value t267757[] = {TX(67)}; invoke(t267756, NM(20), SITE(175214), t267757, uint32_t(1)); }); }); ({ const Value t267759[] = {Value(function(w19248, "", 1, {w_110977}, 2))}; invoke(t267758, NM(16), SITE(175215), t267759, uint32_t(1)); }); }); put(t267761, k_110975, t267760); t267760; }); });
}
}
}
Value now4_110974 = ({ const Value t267762 = global(NM(745), SITE(175217)); invoke(t267762, NM(219), SITE(175218), nullptr, uint32_t(0)); });
for (Walk t267763(({ const Value t267765 = global(NM(50), SITE(175219)); ({ const Value t267766[] = {({ const Value t267767 = get(m3_110973, NM(140), SITE(175220)); truthy(t267767) ? t267767 : Value(object()); })}; invoke(t267765, NM(71), SITE(175221), t267766, uint32_t(1)); }); })); t267763.next();) { const Value t267764 = listOf(t267763.now()); Value id_110979 = element(t267764, 0.0); Value t_110980 = element(t267764, 1.0);
if ((({ double t267768 = (num(now4_110974) - num(t_110980)); (t267768 < G.AGAIN3_5424); }) && less(t_110980, now4_110974, 2))) {
(void)({ const Value t267769 = t_110980; put(get(self, NM(2131), SITE(175222)), id_110979, t267769); t267769; });
}
}
return undefined;
}
// function 162716
Value w19295(const Call& c) { (void)c;     Value a2_111105 = c[0]; Value b_111106 = c[1]; 
return Value(({ Value t268147 = element(b_111106, 1.0); (num(t268147) - num(element(a2_111105, 1.0))); }));
}
// dry 164325
Value w19464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111827 = get(self, NM(504), SITE(177414));
return ({ const Value t270446 = ({ const Value t270445 = get(self, NM(1268), SITE(177415)); truthy(t270445) ? t270445 : Value(!truthy(h4_111827)); }); truthy(t270446) ? t270446 : Value(!((((((less(get(h4_111827, NM(542), SITE(177416)), Value(0.02), 1) || less(get(h4_111827, NM(729), SITE(177417)), Value(0.13), 1)) || less(get(h4_111827, NM(1393), SITE(177418)), Value(0.02), 1)) || less(get(h4_111827, NM(3188), SITE(177419)), Value(0.02), 1)) || less(get(h4_111827, NM(1376), SITE(177420)), Value(0.02), 1)) || less(get(h4_111827, NM(1286), SITE(177421)), Value(0.1), 1)) || less(get(h4_111827, NM(505), SITE(177422)), Value((-4.0)), 0))); });
}
// glow 164987
Value w19551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t271633 = get(self, NM(1204), SITE(178408)); needObject(t271633); Value c2_112409 = get(t271633, NM(186), SITE(178409)); Value lit8_112410 = get(t271633, NM(66), SITE(178410)); Value thick_112411 = get(t271633, NM(1214), SITE(178411));
if (truthy(({ const bool t271637 = less(lit8_112410, Value(0.04), 0); t271637 ? Value(t271637) : ({ Value t271635; t271635 = ({ const Value t271636 = get(get(self, NM(1204), SITE(178412)), NM(1903), SITE(178413)); if (t271636.none()) goto L271634; get(t271636, NM(491), SITE(178414)); }); L271634: t271635; }); }))) {
return undefined;
}
double h4_112412 = Jmin(1.0, (0.35 + (num(thick_112411) * 2.5)));
for (Walk t271638(({ const Value t271640 = get(self, NM(1932), SITE(178415)); truthy(t271640) ? t271640 : Value(array()); })); t271638.next();) { const Value t271639 = listOf(t271638.now()); Value x_112413 = element(t271639, 0.0); Value y_112414 = element(t271639, 1.0); Value e_112415 = element(t271639, 2.0);
{
(void)({ Value t271643 = add(y_112414, Value(1.0)); double t271644 = (13.0 + (24.0 * num(thick_112411))); double t271645 = (11.0 + (20.0 * num(thick_112411))); Value t271646 = (truthy(e_112415) ? ({ const Value t271641 = get(e_112415, NM(186), SITE(178416)); ({ const Value t271642[] = {Value(function(w19552, "", 1, {}, 2))}; invoke(t271641, NM(16), SITE(178417), t271642, uint32_t(1)); }); }) : G.LAMP9_5444); f2046(c2_112409, x_112413, t271643, Value(t271644), Value(t271645), t271646, Value(((0.5 * num(lit8_112410)) * h4_112412))); });
(void)({ const Value t271648 = ({ const Value t271647[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_112410}; call(G.css2_2576, undefined, t271647, uint32_t(2)); }); set(c2_112409, NM(27), t271648, SITE(178418)); t271648; });
(void)({ const Value t271649 = c2_112409; ({ const Value t271650[] = {Value((num(x_112413) - 4.0)), Value((num(y_112414) - 1.0)), Value(8.0), Value(2.0)}; invoke(t271649, NM(46), SITE(178419), t271650, uint32_t(4)); }); });
}
}
return undefined;
}
// well 165063
Value w19566(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112439 = c[0]; 
return (less(n3_112439, Value(60.0), 1) ? G.GREEN8_5457 : (less(n3_112439, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(178448)) : get(G.C_30, NM(24), SITE(178449))));
}
// past 165786
Value w19621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112672 = c[0]; Value v_112673 = c[1]; Value dt_112674 = c[2]; Value d_112675 = c[3]; Value len3_112676 = c[4]; Value things21_112677 = c[5]; Value kind3_112678 = c[6]; Value t272243 = c[7]; if (t272243.undef()) t272243 = Value(array()); Value folk4_112679 = t272243; 
if (truthy(get(self, NM(638), SITE(179077)))) {
(void)({ const double t272244 = (num(s2_112672) - num(d_112675)); set(self, NM(58), Value(t272244), SITE(179078)); t272244; });
} else {
(void)(d_112675 = Value((num(s2_112672) - num(get(self, NM(58), SITE(179079))))));
}
double pump_112680 = 0.0;
if (equal(kind3_112678, TX(54))) {
{
(void)(pump_112680 = 99.0);
{ double q2_112682 = 0.0;
for (; ({ double t272246 = q2_112682; less(Value(t272246), get(G.STOP_1423, NM(1099), SITE(179080)), 0); }); (q2_112682 = (q2_112682 + 1.0))) {
{
double e_112683 = (num(({ const Value t272247[] = {made(SHAPE(516), {Value((num(s2_112672) - num(d_112675)))}), Value(q2_112682)}; call(G.dockAt_1429, undefined, t272247, uint32_t(2)); })) - num(s2_112672));
if (((e_112683 > (-0.6)) && (e_112683 < pump_112680))) {
(void)(pump_112680 = e_112683);
}
}
} }
}
} else {
(void)(pump_112680 = (-9.0));
}
Value x_112681 = ({ const Value t272248 = get(self, NM(2467), SITE(179081)); ({ const Value t272249[] = {made(SHAPE(2702), {s2_112672, v_112673, dt_112674, len3_112676, d_112675, (truthy(get(self, NM(638), SITE(179082))) ? things21_112677 : Value(array())), Value(pump_112680), get(self, NM(638), SITE(179083)), kind3_112678, (truthy(({ const Value t272255 = get(self, NM(638), SITE(179087)); !truthy(t272255) ? t272255 : get(get(self, NM(2467), SITE(179088)), NM(2193), SITE(179089)); })) ? ({ const Value t272250 = self; ({ const Value t272251[] = {kind3_112678, Value((num(s2_112672) - num(d_112675))), Value(std::fabs(({ Value t272254 = get(self, NM(456), SITE(179084)); (num(t272254) - ({ Value t272253 = ({ const Value t272252[] = {d_112675}; call(G.slip_1428, undefined, t272252, uint32_t(1)); }); (num(t272253) * num(get(G.STOP_1423, NM(442), SITE(179085)))); })); })))}; invoke(t272250, NM(1986), SITE(179086), t272251, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(638), SITE(179090))) ? folk4_112679 : Value(array()))})}; invoke(t272248, NM(655), SITE(179091), t272249, uint32_t(1)); }); });
(void)({ const Value t272259 = (less(x_112681, Value(0.0), 0) ? Value(({ Value t272256 = get(self, NM(456), SITE(179092)); (num(t272256) * (1.0 + (num(x_112681) / num(get(G.STOP_1423, NM(442), SITE(179093)))))); })) : ({ Value t272258 = get(self, NM(456), SITE(179094)); add(t272258, Value((num(x_112681) * num(({ const Value t272257[] = {d_112675}; call(G.beside2_2029, undefined, t272257, uint32_t(1)); }))))); })); set(self, NM(442), t272259, SITE(179095)); t272259; });
(void)({ const Value t272260 = self; ({ const Value t272261[] = {s2_112672, d_112675}; invoke(t272260, NM(452), SITE(179096), t272261, uint32_t(2)); }); });
return undefined;
}
// clamp31 165836
Value w19624(const Call& c) { (void)c;     Value x_112689 = c[0]; Value t272267 = c[1]; if (t272267.undef()) t272267 = Value(0.0); Value a2_112690 = t272267; Value t272268 = c[2]; if (t272268.undef()) t272268 = Value(1.0); Value b_112691 = t272268; 
return (less(x_112689, a2_112690, 0) ? a2_112690 : (less(x_112689, b_112691, 1) ? b_112691 : x_112689));
}
// step 166160
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112794 = c[0]; Value q2_112795 = c[1]; 
(void)({ const Value t272732 = ({ const Value t272731[] = {Value((num(add(get(self, NM(1507), SITE(179540)), q2_112795)) - num(dt_112794))), Value((-0.1)), Value(3.0)}; call(G.clamp31_5506, undefined, t272731, uint32_t(3)); }); set(self, NM(1507), t272732, SITE(179541)); t272732; });
Value pay3_112796 = (((less(dt_112794, Value(0.099), 1) && less(get(self, NM(1507), SITE(179544)), Value(0.0), 1)) || less(get(self, NM(1507), SITE(179545)), Value(0.1), 1)) ? Value(({ Value t272733 = get(self, NM(1507), SITE(179542)); Jmin(num(t272733), (1.8 - num(dt_112794))); })) : ({ const Value t272734[] = {get(self, NM(1507), SITE(179543)), Value(((-0.05) * num(dt_112794))), Value((0.05 * num(dt_112794)))}; call(G.clamp31_5506, undefined, t272734, uint32_t(3)); }));
(void)({ const Value t272735 = self; const Value t272737 = get(t272735, NM(1507), SITE(179546)); const double t272738 = (num(t272737) - num(pay3_112796)); set(t272735, NM(1507), Value(t272738), SITE(179547)); t272738; });
return add(dt_112794, pay3_112796);
}
// step 166368
Value w19658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_112893 = c[0]; Value st6_112894 = c[1]; 
Value T6_112895 = get(self, NM(807), SITE(179788)); Value w_112896 = get(T6_112895, NM(4), SITE(179789)); Value N8_112897 = get(H7_112893, NM(219), SITE(179790)); Value dt_112898 = ({ const Value t273007[] = {Value(({ Value t273009 = get(st6_112894, NM(507), SITE(179791)); (num(t273009) - num(({ const Value t273008 = get(T6_112895, NM(507), SITE(179792)); !t273008.none() ? t273008 : get(st6_112894, NM(507), SITE(179793)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t273007, uint32_t(3)); }); Value l_112899 = get(self, NM(117), SITE(179794));
(void)({ const Value t273010 = get(st6_112894, NM(507), SITE(179795)); set(T6_112895, NM(507), t273010, SITE(179796)); t273010; });
(void)({ const Value t273011 = get(st6_112894, NM(103), SITE(179797)); set(T6_112895, NM(103), t273011, SITE(179798)); t273011; });
(void)({ const Value t273013 = ({ const Value t273012 = get(st6_112894, NM(296), SITE(179799)); set(T6_112895, NM(429), t273012, SITE(179800)); t273012; }); set(T6_112895, NM(296), t273013, SITE(179801)); t273013; });
(void)({ const Value t273015 = ({ const Value t273014 = get(st6_112894, NM(677), SITE(179802)); !t273014.none() ? t273014 : Value(0.0); }); set(T6_112895, NM(677), t273015, SITE(179803)); t273015; });
(void)({ const Value t273017 = ({ const Value t273016 = get(st6_112894, NM(85), SITE(179804)); truthy(t273016) ? t273016 : Value(4.6); }); set(T6_112895, NM(85), t273017, SITE(179805)); t273017; });
(void)({ const Value t273018 = get(st6_112894, NM(83), SITE(179806)); set(T6_112895, NM(83), t273018, SITE(179807)); t273018; });
(void)({ const bool t273019 = equal(get(st6_112894, NM(83), SITE(179808)), Value(15.0)); set(T6_112895, NM(850), Value(t273019), SITE(179809)); t273019; });
(void)({ const bool t273020 = !!truthy(get(st6_112894, NM(442), SITE(179810))); set(T6_112895, NM(3101), Value(t273020), SITE(179811)); t273020; });
(void)({ const double t273022 = Jmax(0.0, num(({ const Value t273021 = get(st6_112894, NM(224), SITE(179812)); truthy(t273021) ? t273021 : Value(0.0); }))); set(T6_112895, NM(224), Value(t273022), SITE(179813)); t273022; });
(void)({ const Value t273023 = dt_112898; set(T6_112895, NM(3029), t273023, SITE(179814)); t273023; });
(void)({ const Value t273024 = Value(array()); set(T6_112895, NM(3006), t273024, SITE(179815)); t273024; });
Value q2_112900 = ({ const Value t273027 = ({ const Value t273025 = w_112896; ({ const Value t273026[] = {get(st6_112894, NM(103), SITE(179816))}; invoke(t273025, NM(661), SITE(179817), t273026, uint32_t(1)); }); }); set(T6_112895, NM(707), t273027, SITE(179818)); t273027; });
(void)({ const Value t273029 = ({ const Value t273028[] = {q2_112900, Value(1.0)}; call(G.lanesOf_300, undefined, t273028, uint32_t(2)); }); set(T6_112895, NM(1517), t273029, SITE(179819)); t273029; });
(void)({ const bool t273030 = true; set(get(T6_112895, NM(1520), SITE(179820)), NM(220), Value(t273030), SITE(179821)); t273030; });
(void)({ const Value t273031 = null; set(get(T6_112895, NM(1520), SITE(179822)), NM(152), t273031, SITE(179823)); t273031; });
if (!equal(get(T6_112895, NM(117), SITE(179824)), l_112899)) {
(void)({ const Value t273032 = l_112899; set(T6_112895, NM(117), t273032, SITE(179825)); t273032; });
}
(void)({ const double t273033 = 0.0; set(l_112899, NM(82), Value(t273033), SITE(179826)); t273033; });
for (Walk t273034(get(N8_112897, NM(843), SITE(179827))); t273034.next();) { Value o_112901 = t273034.now();
{
(void)({ const double t273036 = ({ Value t273035 = get(o_112901, NM(8), SITE(179828)); (num(t273035) / G.LANE_288); }); set(o_112901, NM(81), Value(t273036), SITE(179829)); t273036; });
(void)({ const Value t273039 = ({ Value t273038 = ({ const Value t273037 = get(o_112901, NM(374), SITE(179830)); truthy(t273037) ? t273037 : Value(0.0); }); add(t273038, Value((num(get(o_112901, NM(296), SITE(179831))) * num(dt_112898)))); }); set(o_112901, NM(374), t273039, SITE(179832)); t273039; });
(void)({ const Value t273040 = l_112899; ({ const Value t273041[] = {o_112901}; invoke(t273040, NM(2), SITE(179833), t273041, uint32_t(1)); }); });
}
}
{ double i_112902 = 0.0; double n3_112903 = 0.0;
for (; ({ double t273043 = i_112902; less(Value(t273043), lengthOf(get(N8_112897, NM(1567), SITE(179834)), SITE(179835)), 0); }); (i_112902 = (i_112902 + 1.0))) {
{
Value f3_112904 = ({ Value t273044 = get(N8_112897, NM(1567), SITE(179836)); element(t273044, i_112902); });
if (truthy(get(f3_112904, NM(1072), SITE(179837)))) {
continue;
}
Value o_112905 = ({ const Value t273046 = get(self, NM(1516), SITE(179838)); const Value t273047 = Value(n3_112903); Value t273045 = element(t273046, t273047); if (!truthy(t273045)) { t273045 = ({ const Value t273048 = self; ({ const Value t273049[] = {f3_112904, Value(n3_112903)}; invoke(t273048, NM(1914), SITE(179839), t273049, uint32_t(2)); }); }); put(t273046, t273047, t273045); } t273045; });
(n3_112903 = (n3_112903 + 1.0));
(void)({ const Value t273054 = (less(dt_112898, Value(0.0), 1) ? ({ Value t273053 = get(o_112905, NM(60), SITE(179840)); add(t273053, Value(({ double t273052 = ({ double t273051 = (({ Value t273050 = get(f3_112904, NM(296), SITE(179841)); (num(t273050) - num(get(o_112905, NM(296), SITE(179842)))); }) / num(dt_112898)); (t273051 - num(get(o_112905, NM(60), SITE(179843)))); }); (t273052 * Jmin(1.0, (num(dt_112898) * 8.0))); }))); }) : get(o_112905, NM(60), SITE(179844))); set(o_112905, NM(60), t273054, SITE(179845)); t273054; });
(void)({ const Value t273055 = get(f3_112904, NM(103), SITE(179846)); set(o_112905, NM(103), t273055, SITE(179847)); t273055; });
(void)({ const Value t273056 = get(f3_112904, NM(296), SITE(179848)); set(o_112905, NM(296), t273056, SITE(179849)); t273056; });
(void)({ const double t273058 = ({ Value t273057 = get(f3_112904, NM(8), SITE(179850)); (num(t273057) / G.LANE_288); }); set(o_112905, NM(81), Value(t273058), SITE(179851)); t273058; });
(void)({ const Value t273060 = ({ const Value t273059 = get(f3_112904, NM(392), SITE(179852)); truthy(t273059) ? t273059 : Value(0.0); }); set(o_112905, NM(392), t273060, SITE(179853)); t273060; });
(void)({ const Value t273061 = o_112905; const Value t273063 = get(t273061, NM(374), SITE(179854)); const Value t273064 = add(t273063, Value((num(get(f3_112904, NM(296), SITE(179855))) * num(dt_112898)))); set(t273061, NM(374), t273064, SITE(179856)); t273064; });
(void)({ const Value t273065 = get(f3_112904, NM(2034), SITE(179857)); set(o_112905, NM(2034), t273065, SITE(179858)); t273065; });
(void)({ const Value t273066 = get(f3_112904, NM(143), SITE(179859)); set(o_112905, NM(2373), t273066, SITE(179860)); t273066; });
(void)({ const Value t273067 = l_112899; ({ const Value t273068[] = {o_112905}; invoke(t273067, NM(2), SITE(179861), t273068, uint32_t(1)); }); });
}
} }
{
Value z_112906 = add(Value(30.0), ({ const Value t273069[] = {q2_112900, get(T6_112895, NM(143), SITE(179862))}; call(G.oursAt_297, undefined, t273069, uint32_t(2)); })); double edge8_112907 = (({ double t273074 = (num(({ const Value t273070 = T6_112895; ({ const Value t273071[] = {q2_112900}; invoke(t273070, NM(3012), SITE(179863), t273071, uint32_t(1)); }); })) - num(z_112906)); Jmax(t273074, (num(z_112906) - num(({ const Value t273072 = T6_112895; ({ const Value t273073[] = {q2_112900}; invoke(t273072, NM(3013), SITE(179864), t273073, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t273078 = get(T6_112895, NM(1059), SITE(179867)); ({ const Value t273077 = (truthy(({ const bool t273076 = (std::fabs(num(get(st6_112894, NM(296), SITE(179865)))) < 2.0); t273076 ? Value(t273076) : get(st6_112894, NM(442), SITE(179866)); })) ? Value(0.0) : ({ const Value t273075[] = {Value(edge8_112907), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t273075, uint32_t(3)); })); set(t273078, NM(1415), t273077, SITE(179868)); t273077; }); });
(void)({ Value t273080 = get(T6_112895, NM(1059), SITE(179871)); ({ const double t273079 = (less(get(get(T6_112895, NM(1059), SITE(179869)), NM(1415), SITE(179870)), Value(0.0), 1) ? Jmax(0.0, edge8_112907) : 0.0); set(t273080, NM(64), Value(t273079), SITE(179872)); t273079; }); });
}
(void)({ const Value t273081 = get(T6_112895, NM(765), SITE(179873)); ({ const Value t273082[] = {st6_112894}; invoke(t273081, NM(2198), SITE(179874), t273082, uint32_t(1)); }); });
return T6_112895;
}
// ease15 167176
Value w19713(const Call& c) { Globals& G = *now_; (void)c;     Value x_113212 = c[0]; Value a2_113213 = c[1]; Value b_113214 = c[2]; 
(void)(x_113212 = ({ const Value t274150[] = {Value(({ double t274151 = (num(x_113212) - num(a2_113213)); (t274151 / (num(b_113214) - num(a2_113213))); }))}; call(G.clamp34_5540, undefined, t274150, uint32_t(1)); }));
return Value(({ double t274153 = ({ Value t274152 = x_113212; (num(t274152) * num(x_113212)); }); (t274153 * (3.0 - (2.0 * num(x_113212)))); }));
}
// id 167528
Value w19742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t274616 = G.LANDS2_4151; element(t274616, get(get(self, NM(76), SITE(181326)), NM(104), SITE(181327))); }), NM(80), SITE(181328));
}
// lit8 168405
Value f19830(double on14_113687, Value x_113653) { 
(void)({ const Value t276091 = (truthy(on14_113687) ? TX(15) : TX(496)); set(x_113653, NM(37), t276091, SITE(183192)); t276091; });
(void)({ const double t276092 = (truthy(on14_113687) ? 5.0 : 0.0); set(x_113653, NM(25), Value(t276092), SITE(183193)); t276092; });
return undefined;
}
// d 168545
double f19845(Value m4_113813, bool mph_113702) { 
return (num(m4_113813) / (mph_113702 ? 1609.34 : 1000.0));
}
// function 168796
Value w19880(const Call& c) { (void)c;   const double air_113936 = num(c.fn->held_()[0]); const Value x_113697 = c.fn->held_()[1];  Value s2_113942 = c[0]; Value q2_113943 = c[1]; 
return add(add(s2_113942, f19878(q2_113943, x_113697)), Value(air_113936));
}
// draw 169579
Value w19961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_114243 = c[0]; 
Value c2_114244 = get(self, NM(186), SITE(184936)); Value x_114245 = get(self, NM(1401), SITE(184937)); Value w_114246 = get(c2_114244, NM(3860), SITE(184938)); Value h4_114247 = get(c2_114244, NM(3902), SITE(184939)); double d_114248 = Jmin(2.5, num(({ const Value t277746 = global(NM(422), SITE(184940)); truthy(t277746) ? t277746 : Value(1.0); })));
if ((!truthy(w_114246) || !truthy(h4_114247))) {
return undefined;
}
double W9_114249 = Jround((num(w_114246) * d_114248)); double H7_114250 = Jround((num(h4_114247) * d_114248));
if ((!equal(get(c2_114244, NM(29), SITE(184941)), Value(W9_114249)) || !equal(get(c2_114244, NM(42), SITE(184942)), Value(H7_114250)))) {
{
(void)({ const double t277747 = W9_114249; set(c2_114244, NM(29), Value(t277747), SITE(184943)); t277747; });
(void)({ const double t277748 = H7_114250; set(c2_114244, NM(42), Value(t277748), SITE(184944)); t277748; });
(void)({ const Value t277749 = null; set(self, NM(127), t277749, SITE(184945)); t277749; });
}
}
bool flat12_114251 = less(w_114246, h4_114247, 1); double vx_114252 = (flat12_114251 ? (num(w_114246) * 0.33) : (num(w_114246) / 2.0)); double hy2_114253 = (flat12_114251 ? (num(h4_114247) * 0.47) : (num(h4_114247) * 0.585)); double foot8_114254 = (flat12_114251 ? (num(h4_114247) * 0.84) : (num(h4_114247) * 0.925)); double cw_114255 = (flat12_114251 ? Jmin(150.0, (num(h4_114247) * 0.33)) : ({ double t277750 = (num(w_114246) * 0.31); Jmin(t277750, (num(h4_114247) * 0.27)); })); double F6_114256 = 420.0; double Z7_114257 = 6.0; double high4_114258 = (((foot8_114254 - hy2_114253) * 1.9) / cw_114255); Value S44_114259 = get(self, NM(762), SITE(184946)); double bend4_114260 = ({ double t277751 = (0.0011 * std::sin((num(S44_114259) / 310.0))); (t277751 + (0.0007 * std::sin(((num(S44_114259) / 117.0) + 1.0)))); });
(void)({ const Value t277752 = x_114245; ({ const Value t277753[] = {Value(d_114248), Value(0.0), Value(0.0), Value(d_114248), Value(0.0), Value(0.0)}; invoke(t277752, NM(118), SITE(184947), t277753, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(184948)))) {
(void)({ const Value t277756 = ({ const Value t277754 = self; ({ const Value t277755[] = {x_114245, w_114246, h4_114247, Value(hy2_114253), Value(vx_114252)}; invoke(t277754, NM(4288), SITE(184949), t277755, uint32_t(5)); }); }); set(self, NM(127), t277756, SITE(184950)); t277756; });
}
Value g_114261 = get(self, NM(127), SITE(184951)); double K2_114262 = ((cw_114255 / 1.9) * Z7_114257); double me_114263 = ((num(get(self, NM(7), SITE(184952))) - 1.0) * 3.6); double eye5_114264 = (me_114263 * 0.6);
(void)({ const Value t277757 = get(g_114261, NM(544), SITE(184953)); set(x_114245, NM(27), t277757, SITE(184954)); t277757; });
(void)({ const Value t277758 = x_114245; ({ const Value t277759[] = {Value(0.0), Value(0.0), w_114246, Value((hy2_114253 + 1.0))}; invoke(t277758, NM(46), SITE(184955), t277759, uint32_t(4)); }); });
(void)({ const Value t277760 = get(g_114261, NM(501), SITE(184956)); set(x_114245, NM(27), t277760, SITE(184957)); t277760; });
(void)({ const Value t277761 = x_114245; ({ const Value t277762[] = {Value(0.0), Value(0.0), w_114246, Value((hy2_114253 + 1.0))}; invoke(t277761, NM(46), SITE(184958), t277762, uint32_t(4)); }); });
(void)({ const Value t277763 = self; const Value t277765 = get(t277763, NM(152), SITE(184959)); const Value t277766 = add(t277765, Value((((bend4_114260 * 33.0) * num(get(self, NM(2648), SITE(184960)))) * 420.0))); set(t277763, NM(152), t277766, SITE(184961)); t277766; });
{ double r4_114277 = 0.0;
for (; (r4_114277 < 3.0); (r4_114277 = (r4_114277 + 1.0))) {
{
double a2_114278 = (num(({ Value t277768 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t277768, r4_114277); })) * (flat12_114251 ? 1.1 : 1.0)); double off3_114279 = ({ double t277773 = ({ double t277771 = ({ Value t277770 = get(self, NM(152), SITE(184962)); (num(t277770) * num(({ Value t277769 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t277769, r4_114277); }))); }); (t277771 + (r4_114277 * 400.0)); }); (t277773 + (eye5_114264 * num(({ Value t277772 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t277772, r4_114277); })))); });
(void)({ const Value t277775 = ({ Value t277774 = get(g_114261, NM(1469), SITE(184963)); element(t277774, r4_114277); }); set(x_114245, NM(27), t277775, SITE(184964)); t277775; });
(void)({ const Value t277776 = x_114245; invoke(t277776, NM(119), SITE(184965), nullptr, uint32_t(0)); });
(void)({ const Value t277777 = x_114245; ({ const Value t277778[] = {Value(0.0), Value((hy2_114253 + 1.0))}; invoke(t277777, NM(326), SITE(184966), t277778, uint32_t(2)); }); });
{ double i_114280 = 0.0;
for (; (i_114280 <= 44.0); (i_114280 = (i_114280 + 1.0))) {
{
double p_114281 = ((i_114280 * num(w_114246)) / 44.0); double u_114282 = ((p_114281 + off3_114279) / num(({ Value t277780 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t277780, r4_114277); })));
(void)({ const Value t277781 = x_114245; ({ const Value t277782[] = {Value(p_114281), Value((hy2_114253 - (a2_114278 * ({ double t277783 = ((0.55 + (0.3 * std::sin(u_114282))) + (0.22 * std::sin(((u_114282 * 2.3) + r4_114277)))); (t277783 + (0.12 * std::fabs(std::sin(((u_114282 * 4.1) + (2.0 * r4_114277)))))); }))))}; invoke(t277781, NM(276), SITE(184967), t277782, uint32_t(2)); }); });
}
} }
(void)({ const Value t277784 = x_114245; ({ const Value t277785[] = {w_114246, Value((hy2_114253 + 1.0))}; invoke(t277784, NM(276), SITE(184968), t277785, uint32_t(2)); }); });
(void)({ const Value t277786 = x_114245; invoke(t277786, NM(204), SITE(184969), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t277787 = get(g_114261, NM(104), SITE(184970)); set(x_114245, NM(27), t277787, SITE(184971)); t277787; });
(void)({ const Value t277788 = x_114245; ({ const Value t277789[] = {Value(0.0), Value(hy2_114253), w_114246, Value((num(h4_114247) - hy2_114253))}; invoke(t277788, NM(46), SITE(184972), t277789, uint32_t(4)); }); });
Value ZS_114267 = get(self, NM(4289), SITE(184973));

(void)f19965((-60.0), (-6.6), 9.0, 18.0, get(g_114261, NM(1415), SITE(184974)), MISSING, MISSING, x_114245, S44_114259, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19965(6.6, 60.0, 9.0, 18.0, get(g_114261, NM(1415), SITE(184975)), MISSING, MISSING, x_114245, S44_114259, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19964((-6.6), 6.6, get(g_114261, NM(910), SITE(184976)), x_114245, ZS_114267, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19964((-6.0), 6.0, get(g_114261, NM(670), SITE(184977)), x_114245, ZS_114267, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19965((-5.4), 5.4, 11.0, 37.0, TX(14851), MISSING, MISSING, x_114245, S44_114259, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19964((-5.55), (-5.38), get(g_114261, NM(49), SITE(184978)), x_114245, ZS_114267, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19964(5.38, 5.55, get(g_114261, NM(49), SITE(184979)), x_114245, ZS_114267, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19965((-1.88), (-1.72), 4.0, 12.0, get(g_114261, NM(49), SITE(184980)), MISSING, MISSING, x_114245, S44_114259, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
(void)f19965(1.72, 1.88, 4.0, 12.0, get(g_114261, NM(49), SITE(184981)), MISSING, MISSING, x_114245, S44_114259, vx_114252, eye5_114264, bend4_114260, K2_114262, hy2_114253, high4_114258);
for (Walk t277790(listed({Value((-1.0)), Value(1.0)})); t277790.next();) { Value s2_114298 = t277790.now();
{

{ double i_114307 = std::floor((num(add(S44_114259, Value(230.0))) / 13.0));
for (; ({ double t277792 = (i_114307 * 13.0); less(Value(t277792), add(S44_114259, Value(3.0)), 1); }); (i_114307 = (i_114307 - 1.0))) {
{
double z_114308 = ((i_114307 * 13.0) - num(S44_114259)); double j_114309 = Jmod(({ double t277793 = (i_114307 * 37.0); (t277793 + (less(s2_114298, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_114310 = (num(s2_114298) * (10.5 + (j_114309 * 1.15))); double u_114311 = (K2_114262 / z_114308); Value a2_114312 = ({ const Value t277794[] = {Value(((230.0 - z_114308) / 70.0))}; call(G.clamp38_5597, undefined, t277794, uint32_t(1)); }); double tall2_114313 = (5.0 + (Jmod(j_114309, 5.0) * 1.1)); double q2_114314 = f19962(o_114310, Value(z_114308), vx_114252, eye5_114264, bend4_114260, K2_114262); double y2_114315 = f19963(Value(z_114308), hy2_114253, high4_114258, K2_114262);
if (((q2_114314 < ((-tall2_114313) * u_114311)) || less(Value(q2_114314), add(w_114246, Value((tall2_114313 * u_114311))), 1))) {
continue;
}
(void)({ const Value t277795 = a2_114312; set(x_114245, NM(30), t277795, SITE(184982)); t277795; });
(void)({ const Value t277796 = element(get(g_114261, NM(500), SITE(184983)), Jmod(j_114309, 3.0)); set(x_114245, NM(27), t277796, SITE(184984)); t277796; });
(void)({ const Value t277797 = x_114245; invoke(t277797, NM(119), SITE(184985), nullptr, uint32_t(0)); });
{ double k2_114316 = 0.0;
for (; (k2_114316 < 3.0); (k2_114316 = (k2_114316 + 1.0))) {
{
double b_114317 = (y2_114315 - ((tall2_114313 * u_114311) * (0.14 + (k2_114316 * 0.25)))); double e_114318 = ((tall2_114313 * u_114311) * (0.24 - (k2_114316 * 0.055)));
(void)({ const Value t277799 = x_114245; ({ const Value t277800[] = {Value((q2_114314 - e_114318)), Value(b_114317)}; invoke(t277799, NM(326), SITE(184986), t277800, uint32_t(2)); }); });
(void)({ const Value t277801 = x_114245; ({ const Value t277802[] = {Value(q2_114314), Value((b_114317 - ((tall2_114313 * u_114311) * 0.42)))}; invoke(t277801, NM(276), SITE(184987), t277802, uint32_t(2)); }); });
(void)({ const Value t277803 = x_114245; ({ const Value t277804[] = {Value((q2_114314 + e_114318)), Value(b_114317)}; invoke(t277803, NM(276), SITE(184988), t277804, uint32_t(2)); }); });
}
} }
(void)({ const Value t277805 = x_114245; invoke(t277805, NM(204), SITE(184989), nullptr, uint32_t(0)); });
(void)({ const Value t277806 = x_114245; ({ const Value t277807[] = {Value((q2_114314 - (0.12 * u_114311))), Value((y2_114315 - ((tall2_114313 * u_114311) * 0.16))), Value((0.24 * u_114311)), Value(((tall2_114313 * u_114311) * 0.17))}; invoke(t277806, NM(46), SITE(184990), t277807, uint32_t(4)); }); });
}
} }
(void)({ const double t277808 = 1.0; set(x_114245, NM(30), Value(t277808), SITE(184991)); t277808; });
(void)({ const Value t277809 = TX(14852); set(x_114245, NM(27), t277809, SITE(184992)); t277809; });
(void)({ const Value t277810 = x_114245; invoke(t277810, NM(119), SITE(184993), nullptr, uint32_t(0)); });
{ double i_114319 = std::ceil((num(add(S44_114259, Value(2.0))) / 4.0));
for (; (((i_114319 * 4.0) - num(S44_114259)) < 90.0); (i_114319 = (i_114319 + 1.0))) {
{
double z_114320 = ((i_114319 * 4.0) - num(S44_114259)); double u_114321 = (K2_114262 / z_114320);
(void)({ const Value t277812 = x_114245; ({ const Value t277813[] = {Value((f19962((num(s2_114298) * 7.18), Value(z_114320), vx_114252, eye5_114264, bend4_114260, K2_114262) - (0.05 * u_114321))), Value((f19963(Value(z_114320), hy2_114253, high4_114258, K2_114262) - (0.7 * u_114321))), Value((0.1 * u_114321)), Value((0.7 * u_114321))}; invoke(t277812, NM(120), SITE(184994), t277813, uint32_t(4)); }); });
}
} }
(void)({ const Value t277814 = x_114245; invoke(t277814, NM(204), SITE(184995), nullptr, uint32_t(0)); });
(void)f19966(0.45, 0.78, TX(14853), x_114245, ZS_114267, K2_114262, s2_114298, hy2_114253, high4_114258, vx_114252, eye5_114264, bend4_114260);
(void)f19966(0.7, 0.78, TX(1837), x_114245, ZS_114267, K2_114262, s2_114298, hy2_114253, high4_114258, vx_114252, eye5_114264, bend4_114260);
(void)({ const Value t277815 = TX(14854); set(x_114245, NM(27), t277815, SITE(184996)); t277815; });
(void)({ const Value t277816 = x_114245; invoke(t277816, NM(119), SITE(184997), nullptr, uint32_t(0)); });
{ double i_114322 = std::ceil((num(add(S44_114259, Value(4.0))) / 25.0));
for (; (((i_114322 * 25.0) - num(S44_114259)) < 170.0); (i_114322 = (i_114322 + 1.0))) {
{
double z_114323 = ((i_114322 * 25.0) - num(S44_114259)); double u_114324 = (K2_114262 / z_114323); double r4_114325 = Jmax(0.7, (0.07 * u_114324));
(void)({ const Value t277818 = x_114245; ({ const Value t277819[] = {Value((f19962((num(s2_114298) * 6.9), Value(z_114323), vx_114252, eye5_114264, bend4_114260, K2_114262) - r4_114325)), Value(((f19963(Value(z_114323), hy2_114253, high4_114258, K2_114262) - (0.95 * u_114324)) - r4_114325)), Value((2.0 * r4_114325)), Value((2.0 * r4_114325))}; invoke(t277818, NM(120), SITE(184998), t277819, uint32_t(4)); }); });
}
} }
(void)({ const Value t277820 = x_114245; invoke(t277820, NM(204), SITE(184999), nullptr, uint32_t(0)); });
}
}
double cx_114270 = f19962(me_114263, Value(Z7_114257), vx_114252, eye5_114264, bend4_114260, K2_114262); Value k_114271 = get(self, NM(1146), SITE(185000)); double y_114272 = f19963(Value(Z7_114257), hy2_114253, high4_114258, K2_114262); Value lean6_114273 = ({ const Value t277821[] = {Value((num(get(self, NM(858), SITE(185001))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp38_5597, undefined, t277821, uint32_t(3)); });
(void)({ const Value t277822 = x_114245; invoke(t277822, NM(35), SITE(185002), nullptr, uint32_t(0)); });
(void)({ const Value t277823 = x_114245; ({ const Value t277824[] = {Value(cx_114270), Value(y_114272)}; invoke(t277823, NM(187), SITE(185003), t277824, uint32_t(2)); }); });
if (truthy(k_114271)) {
{
(void)({ const Value t277825 = x_114245; ({ const Value t277826[] = {Value(1.0), Value((num(lean6_114273) * 0.35)), Value(((-num(lean6_114273)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277825, NM(1536), SITE(185004), t277826, uint32_t(6)); }); });
double u_114326 = (cw_114255 / num(get(k_114271, NM(62), SITE(185005))));
(void)({ const Value t277827 = x_114245; ({ const Value t277828[] = {get(k_114271, NM(186), SITE(185006)), Value(((-num(get(k_114271, NM(58), SITE(185007)))) * u_114326)), Value(((-num(get(k_114271, NM(433), SITE(185008)))) * u_114326)), Value((num(get(k_114271, NM(4), SITE(185009))) * u_114326)), Value((num(get(k_114271, NM(140), SITE(185010))) * u_114326))}; invoke(t277827, NM(47), SITE(185011), t277828, uint32_t(5)); }); });
(void)({ const Value t277829 = TX(750); set(x_114245, NM(468), t277829, SITE(185012)); t277829; });
for (Walk t277830(listed({Value((-1.0)), Value(1.0)})); t277830.next();) { Value q2_114327 = t277830.now();
{
(void)({ const Value t277831 = get(g_114261, NM(133), SITE(185013)); set(x_114245, NM(27), t277831, SITE(185014)); t277831; });
(void)({ const Value t277832 = x_114245; invoke(t277832, NM(35), SITE(185015), nullptr, uint32_t(0)); });
(void)({ const Value t277833 = x_114245; ({ const Value t277834[] = {Value(((num(q2_114327) * cw_114255) * 0.345)), Value(((-cw_114255) * 0.41))}; invoke(t277833, NM(187), SITE(185016), t277834, uint32_t(2)); }); });
(void)({ const Value t277835 = x_114245; ({ const Value t277836[] = {Value(((-cw_114255) * 0.2)), Value(((-cw_114255) * 0.2)), Value((cw_114255 * 0.4)), Value((cw_114255 * 0.4))}; invoke(t277835, NM(46), SITE(185017), t277836, uint32_t(4)); }); });
(void)({ const Value t277837 = x_114245; invoke(t277837, NM(40), SITE(185018), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t277838 = x_114245; invoke(t277838, NM(40), SITE(185019), nullptr, uint32_t(0)); });
if (truthy(get(g_114261, NM(101), SITE(185020)))) {
{
(void)({ const Value t277839 = get(g_114261, NM(101), SITE(185021)); set(x_114245, NM(27), t277839, SITE(185022)); t277839; });
(void)({ const Value t277840 = x_114245; ({ const Value t277841[] = {Value(0.0), Value((num(h4_114247) * 0.9)), w_114246, Value(((num(h4_114247) * 0.1) + 1.0))}; invoke(t277840, NM(46), SITE(185023), t277841, uint32_t(4)); }); });
}
}
(void)({ const Value t277842 = self; ({ const Value t277843[] = {x_114245, Value((flat12_114251 ? vx_114252 : (num(w_114246) / 2.0))), Value((flat12_114251 ? (hy2_114253 * 0.56) : ((hy2_114253 - Jmin(86.0, (hy2_114253 * 0.235))) - 12.0))), Value((flat12_114251 ? Jmin(74.0, (hy2_114253 * 0.34)) : Jmin(86.0, (hy2_114253 * 0.235)))), turn8_114243, Value(flat12_114251)}; invoke(t277842, NM(2578), SITE(185024), t277843, uint32_t(6)); }); });
return undefined;
}
// function 170830
Value w20057(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114722 = c.fn->held_()[0]; const Value k_114721 = c.fn->held_()[1]; const Value q2_114719 = c.fn->held_()[2];  Value o2_114725 = c[0]; 
(void)({ const Value t279189 = rear2_114722; set(o2_114725, NM(148), t279189, SITE(186267)); t279189; });
(void)({ const Value t279190 = get(f884(k_114721, rear2_114722), NM(85), SITE(186268)); set(o2_114725, NM(85), t279190, SITE(186269)); t279190; });
if (truthy(({ const Value t279191 = G.COLOUR2_5661; ({ const Value t279192[] = {get(q2_114719, NM(193), SITE(186270))}; invoke(t279191, NM(72), SITE(186271), t279192, uint32_t(1)); }); }))) {
(void)({ const Value t279193 = get(q2_114719, NM(193), SITE(186272)); set(o2_114725, NM(193), t279193, SITE(186273)); t279193; });
}
if (truthy(({ const Value t279194 = G.COLOUR2_5661; ({ const Value t279195[] = {get(q2_114719, NM(1150), SITE(186274))}; invoke(t279194, NM(72), SITE(186275), t279195, uint32_t(1)); }); }))) {
(void)({ const Value t279196 = get(q2_114719, NM(1150), SITE(186276)); set(o2_114725, NM(1150), t279196, SITE(186277)); t279196; });
}
(void)({ const Value t279199 = (truthy(({ const Value t279197 = G.COLOUR2_5661; ({ const Value t279198[] = {get(q2_114719, NM(136), SITE(186279))}; invoke(t279197, NM(72), SITE(186280), t279198, uint32_t(1)); }); })) ? get(q2_114719, NM(136), SITE(186278)) : null); set(o2_114725, NM(136), t279199, SITE(186281)); t279199; });
return undefined;
}
// log 172024
Value w20136(const Call& c) { (void)c;     Value x_114959 = c[0]; Value k_114960 = c[1]; 
return glue({TX(15005), (equal(k_114960, TX(14994)) ? TX(15006) : TX(15007))});
}
// only 172103
Value w20160(const Call& c) { (void)c;     Value x_114979 = c[0]; 
return get(x_114979, NM(154), SITE(187184));
}
// log 172119
Value w20166(const Call& c) { (void)c;     Value x_114984 = c[0]; Value k_114985 = c[1]; 
return (equal(k_114985, TX(537)) ? TX(15111) : TX(15112));
}
// then 172354
Value w20238(const Call& c) { (void)c;     Value x_115045 = c[0]; Value k_115046 = c[1]; 
return (equal(k_115046, TX(2897)) ? listed({listed({TX(3493), TX(15412), TX(3249)}), listed({TX(2), TX(15413)})}) : listed({listed({TX(3493), TX(15414), TX(3249)})}));
}
// lines 172754
Value w20354(const Call& c) { (void)c;      
return listed({listed({TX(3882), TX(15870), TX(14954)}), listed({TX(15871), TX(15872), TX(15873)}), listed({TX(2), TX(15874)}), listed({TX(15871), TX(15875), TX(15876)})});
}
// function 173697
Value w20488(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_115377 = c.fn->held_()[0]; const Value ground8_115378 = c.fn->held_()[1]; const Value car3_115376 = c.fn->held_()[2];  Value l_115379 = c[0]; 
return Value((((equal(get(l_115379, NM(473), SITE(187692)), dist_115377) && !truthy(get(l_115379, NM(126), SITE(187693)))) && equal(({ const Value t280356 = get(l_115379, NM(127), SITE(187694)); truthy(t280356) ? t280356 : TX(2); }), ground8_115378)) && ({ Value t280358 = get(l_115379, NM(103), SITE(187695)); equal(t280358, ({ const Value t280357[] = {car3_115376}; call(G.setting_5835, undefined, t280357, uint32_t(1)); })); })));
}
// function 174497
Value w20696(const Call& c) { (void)c;   const Value v_115664 = c.fn->held_()[0];  Value p2_115668 = c[0]; 
return Value(equal(get(p2_115668, NM(186), SITE(188169)), v_115664));
}
// price 175206
Value w20771(const Call& c) { Globals& G = *now_; (void)c;     Value i_115895 = c[0]; 
return ({ const Value t281983[] = {Value((num(get(element(G.CARS6_5749, i_115895), NM(990), SITE(188923))) * 1.3))}; call(G.round52_5739, undefined, t281983, uint32_t(1)); });
}
// oneIn 175882
Value w20813(const Call& c) { Globals& G = *now_; (void)c;     Value p_115981 = c[0]; 
double n3_115982 = Jmax(2.0, Jround((1.0 / num(p_115981))));
return glue({TX(16238), ({ const Value t282145 = element(G.WORD2_5967, n3_115982); truthy(t282145) ? t282145 : ((n3_115982 < 18.0) ? TX(16239) : ((n3_115982 < 30.0) ? TX(16240) : TX(3605))); })});
}
// summary 176277
Value w20829(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116019 = c[0]; 
return (truthy(s2_116019) ? made(SHAPE(2845), {get(s2_116019, NM(425), SITE(189117)), get(s2_116019, NM(652), SITE(189118)), get(s2_116019, NM(2136), SITE(189119)), get(s2_116019, NM(2121), SITE(189120)), ({ const Value t282218 = get(s2_116019, NM(1516), SITE(189121)); ({ const Value t282219[] = {Value(function(w20830, "", 1, {}, 2))}; invoke(t282218, NM(16), SITE(189122), t282219, uint32_t(1)); }); }), glue({TX(3912), get(s2_116019, NM(652), SITE(189123)), TX(16253), get(s2_116019, NM(2136), SITE(189124)), TX(3039), ({ const Value t282220[] = {get(s2_116019, NM(2121), SITE(189125))}; call(G.money_5738, undefined, t282220, uint32_t(1)); }), (truthy(lengthOf(get(s2_116019, NM(1516), SITE(189128)), SITE(189129))) ? glue({TX(2835), ({ const Value t282221[] = {get(element(get(s2_116019, NM(1516), SITE(189126)), 0.0), NM(532), SITE(189127))}; call(G.ours2_5758, undefined, t282221, uint32_t(1)); })}) : TX(16254)), (truthy(({ const Value t282224[] = {s2_116019}; call(G.place6_5981, undefined, t282224, uint32_t(1)); })) ? glue({TX(3039), ({ const Value t282222[] = {({ const Value t282223[] = {s2_116019}; call(G.place6_5981, undefined, t282223, uint32_t(1)); })}; call(G.cap3_5812, undefined, t282222, uint32_t(1)); })}) : TX(2)), TX(2884)})}) : null);
}
// week 176372
Value w20854(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116066 = c[0]; 
Value g_116067 = Value(array()); Value ev_116068 = f5873(s2_116066); Value show4_116069 = ({ const Value t282319 = ({ const Value t282317 = ev_116068; ({ const Value t282318[] = {Value(function(w20855, "", 1, {s2_116066}, 2))}; invoke(t282317, NM(16), SITE(189249), t282318, uint32_t(1)); }); }); ({ const Value t282320[] = {Value(function(w20856, "", 1, {}, 2))}; invoke(t282319, NM(70), SITE(189250), t282320, uint32_t(1)); }); }); Value refs_116070 = ({ const Value t282321[] = {s2_116066}; call(G.refsOf_5990, undefined, t282321, uint32_t(1)); }); Value fits3_116071 = Value(function(w20857, "fits3", 1, {refs_116070, s2_116066}, 2));
if (truthy(get(s2_116066, NM(244), SITE(189251)))) {
(void)({ const Value t282322 = g_116067; ({ const Value t282323[] = {made(SHAPE(850), {get(get(s2_116066, NM(244), SITE(189252)), NM(107), SITE(189253)), get(get(s2_116066, NM(244), SITE(189254)), NM(39), SITE(189255)), listed({({ const Value t282324[] = {element(get(get(s2_116066, NM(244), SITE(189256)), NM(60), SITE(189257)), 0.0), listed({TX(1323), Value(1.0)}), ({ Obj* t282325 = object(3); copyInto(t282325, (less(({ const Value t282328[] = {s2_116066}; call(G.sitPay_5916, undefined, t282328, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2847), {Value((-num(({ const Value t282326[] = {s2_116066}; call(G.sitPay_5916, undefined, t282326, uint32_t(1)); }))))}) : made(SHAPE(2840), {({ const Value t282327[] = {s2_116066}; call(G.sitPay_5916, undefined, t282327, uint32_t(1)); })}))); t282325->put(NM(717), element(get(get(s2_116066, NM(244), SITE(189258)), NM(60), SITE(189259)), 1.0)); t282325->put(NM(442), ((equal(get(get(s2_116066, NM(244), SITE(189288)), NM(152), SITE(189289)), TX(3045)) && ({ Value t282340 = get(s2_116066, NM(2121), SITE(189290)); less(t282340, Value((-num(({ const Value t282339[] = {s2_116066}; call(G.sitPay_5916, undefined, t282339, uint32_t(1)); })))), 0); })) ? TX(3527) : (truthy(({ const bool t282338 = equal(get(get(s2_116066, NM(244), SITE(189285)), NM(152), SITE(189286)), TX(16119)); !t282338 ? Value(t282338) : get(s2_116066, NM(2285), SITE(189287)); })) ? TX(3618) : (truthy(({ const Value t282337 = ({ const Value t282335 = listed({TX(4933), TX(1402), TX(13598), TX(16144), TX(768), TX(771)}); ({ const Value t282336[] = {get(get(s2_116066, NM(244), SITE(189281)), NM(152), SITE(189282))}; invoke(t282335, NM(443), SITE(189283), t282336, uint32_t(1)); }); }); !truthy(t282337) ? t282337 : Value(!truthy(get(s2_116066, NM(2188), SITE(189284)))); })) ? TX(3200) : ((((((equal(get(get(s2_116066, NM(244), SITE(189266)), NM(152), SITE(189267)), TX(3371)) && less(get(s2_116066, NM(2121), SITE(189268)), Value(5.0), 0)) || (equal(get(get(s2_116066, NM(244), SITE(189269)), NM(152), SITE(189270)), TX(178)) && less(get(s2_116066, NM(2121), SITE(189271)), Value(120.0), 0))) || (equal(get(get(s2_116066, NM(244), SITE(189272)), NM(152), SITE(189273)), TX(969)) && less(get(s2_116066, NM(2121), SITE(189274)), Value(60.0), 0))) || (equal(get(get(s2_116066, NM(244), SITE(189275)), NM(152), SITE(189276)), TX(1104)) && less(get(s2_116066, NM(2121), SITE(189277)), Value(90.0), 0))) || (equal(get(get(s2_116066, NM(244), SITE(189278)), NM(152), SITE(189279)), TX(3071)) && less(get(s2_116066, NM(2121), SITE(189280)), Value(400.0), 0))) ? TX(3527) : (truthy(({ const Value t282334 = ({ const Value t282330 = ({ Value t282329 = G.SITS4_5918; element(t282329, get(get(s2_116066, NM(244), SITE(189260)), NM(152), SITE(189261))); }); ({ const Value t282331[] = {s2_116066}; invoke(t282330, NM(1336), SITE(189262), t282331, uint32_t(1)); }); }); truthy(t282334) ? t282334 : ({ const Value t282332 = listed({TX(1074), TX(16119), TX(16120)}); ({ const Value t282333[] = {get(get(s2_116066, NM(244), SITE(189263)), NM(152), SITE(189264))}; invoke(t282332, NM(443), SITE(189265), t282333, uint32_t(1)); }); }); })) ? TX(2) : TX(16121))))))); Value{t282325}; })}; call(G.ch_5995, undefined, t282324, uint32_t(3)); }), ({ const Value t282341[] = {element(get(get(s2_116066, NM(244), SITE(189291)), NM(129), SITE(189292)), 0.0), listed({TX(1323), Value(0.0)}), made(SHAPE(852), {element(get(get(s2_116066, NM(244), SITE(189293)), NM(129), SITE(189294)), 1.0)})}; call(G.ch_5995, undefined, t282341, uint32_t(3)); })})})}; invoke(t282322, NM(2), SITE(189295), t282323, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_116066, NM(2159), SITE(189296)), SITE(189297)))) {
(void)({ const Value t282342 = g_116067; ({ const Value t282343[] = {made(SHAPE(850), {glue({TX(16285), ({ const Value t282344[] = {({ Value t282346; t282346 = ({ const Value t282347 = element(get(s2_116066, NM(1516), SITE(189298)), 0.0); if (t282347.none()) goto L282345; get(t282347, NM(532), SITE(189299)); }); L282345: t282346; })}; call(G.ride5_5764, undefined, t282344, uint32_t(1)); })}), TX(16286), ({ Arr* t282348 = array(2); spread(t282348, ({ const Value t282349 = get(s2_116066, NM(2159), SITE(189300)); ({ const Value t282350[] = {Value(function(w20859, "", 2, {s2_116066}, 2))}; invoke(t282349, NM(16), SITE(189301), t282350, uint32_t(1)); }); })); t282348->push(({ const Value t282351[] = {TX(16287), listed({TX(16288)})}; call(G.ch_5995, undefined, t282351, uint32_t(2)); })); Value{t282348}; })})}; invoke(t282342, NM(2), SITE(189302), t282343, uint32_t(1)); }); });
}
for (Walk t282352(listed({TX(3237), TX(3236)})); t282352.next();) { Value day17_116079 = t282352.now();
{
Value l_116080 = ({ const Value t282353 = show4_116069; ({ const Value t282354[] = {Value(function(w20860, "", 1, {day17_116079}, 2))}; invoke(t282353, NM(70), SITE(189303), t282354, uint32_t(1)); }); }); Value ok2_116081 = ({ const Value t282355 = l_116080; ({ const Value t282356[] = {fits3_116071}; invoke(t282355, NM(70), SITE(189304), t282356, uint32_t(1)); }); }); double rest5_116082 = ({ Value t282357 = lengthOf(l_116080, SITE(189305)); (num(t282357) - num(lengthOf(ok2_116081, SITE(189306)))); });
if (truthy(lengthOf(l_116080, SITE(189307)))) {
(void)({ const Value t282358 = g_116067; ({ const Value t282359[] = {made(SHAPE(850), {day17_116079, (truthy(lengthOf(ok2_116081, SITE(189309))) ? (truthy(({ const double t282360 = rest5_116082; !truthy(t282360) ? Value(t282360) : Value(equal(day17_116079, TX(3236))); })) ? glue({Value(rest5_116082), TX(16289)}) : TX(2)) : (truthy(lengthOf(refs_116070, SITE(189308))) ? TX(16290) : TX(16291))), ({ const Value t282361 = ok2_116081; ({ const Value t282362[] = {Value(function(w20861, "", 1, {s2_116066, refs_116070}, 2))}; invoke(t282361, NM(16), SITE(189310), t282362, uint32_t(1)); }); })})}; invoke(t282358, NM(2), SITE(189311), t282359, uint32_t(1)); }); });
} else {
(void)({ const Value t282363 = g_116067; ({ const Value t282364[] = {made(SHAPE(850), {day17_116079, TX(16292), Value(array())})}; invoke(t282363, NM(2), SITE(189312), t282364, uint32_t(1)); }); });
}
}
}
(void)({ const Value t282365 = g_116067; ({ const Value t282366[] = {made(SHAPE(850), {TX(3125), glue({get(s2_116066, NM(2188), SITE(189313)), TX(16186)}), ({ Arr* t282367 = array(5); t282367->push(({ const Value t282368[] = {TX(16293), listed({TX(5200)}), made(SHAPE(2848), {({ const Value t282369[] = {s2_116066}; call(G.shiftPay_5851, undefined, t282369, uint32_t(1)); }), add((truthy(get(s2_116066, NM(2285), SITE(189314))) ? TX(2) : TX(16294)), TX(16295)), Value(1.0), (less(get(s2_116066, NM(2283), SITE(189315)), Value(3.0), 3) ? TX(16296) : TX(2))})}; call(G.ch_5995, undefined, t282368, uint32_t(3)); })); spread(t282367, ({ const Value t282372 = ({ const Value t282370 = get(s2_116066, NM(1516), SITE(189316)); ({ const Value t282371[] = {Value(function(w20865, "", 1, {}, 2))}; invoke(t282370, NM(70), SITE(189317), t282371, uint32_t(1)); }); }); ({ const Value t282373[] = {Value(function(w20866, "", 1, {}, 2))}; invoke(t282372, NM(16), SITE(189318), t282373, uint32_t(1)); }); })); spread(t282367, ({ const Value t282376 = ({ const Value t282374 = get(s2_116066, NM(1516), SITE(189319)); ({ const Value t282375[] = {Value(function(w20867, "", 1, {s2_116066}, 2))}; invoke(t282374, NM(70), SITE(189320), t282375, uint32_t(1)); }); }); ({ const Value t282377[] = {Value(function(w20868, "", 1, {}, 2))}; invoke(t282376, NM(16), SITE(189321), t282377, uint32_t(1)); }); })); spread(t282367, ({ const Value t282380 = ({ const Value t282378 = get(s2_116066, NM(1516), SITE(189322)); ({ const Value t282379[] = {Value(function(w20869, "", 1, {s2_116066}, 2))}; invoke(t282378, NM(70), SITE(189323), t282379, uint32_t(1)); }); }); ({ const Value t282381[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t282380, NM(16), SITE(189324), t282381, uint32_t(1)); }); })); spread(t282367, (truthy(({ const Value t282396 = lengthOf(get(s2_116066, NM(670), SITE(189343)), SITE(189344)); truthy(t282396) ? t282396 : ({ const Value t282394 = get(s2_116066, NM(1516), SITE(189345)); ({ const Value t282395[] = {Value(function(w20871, "", 1, {}, 2))}; invoke(t282394, NM(73), SITE(189346), t282395, uint32_t(1)); }); }); })) ? listed({({ const Value t282382[] = {(truthy(lengthOf(get(s2_116066, NM(670), SITE(189326)), SITE(189327))) ? ({ const Value t282383[] = {element(get(s2_116066, NM(670), SITE(189325)), 0.0)}; call(G.jobName_5899, undefined, t282383, uint32_t(1)); }) : TX(16297)), listed({TX(3063)}), ({ Obj* t282384 = object(4); copyInto(t282384, (truthy(lengthOf(get(s2_116066, NM(670), SITE(189330)), SITE(189331))) ? made(SHAPE(2840), {get(element(get(s2_116066, NM(670), SITE(189328)), 0.0), NM(1085), SITE(189329))}) : Value(object()))); t282384->put(NM(717), (less(lengthOf(get(s2_116066, NM(670), SITE(189340)), SITE(189341)), Value(1.0), 1) ? glue({TX(16298), ({ const Value t282385[] = {({ const Value t282386[] = {element(get(s2_116066, NM(670), SITE(189332)), 1.0)}; call(G.jobName_5899, undefined, t282386, uint32_t(1)); })}; call(G.low6_5813, undefined, t282385, uint32_t(1)); }), TX(2835), ({ const Value t282387[] = {get(element(get(s2_116066, NM(670), SITE(189333)), 1.0), NM(1085), SITE(189334))}; call(G.money_5738, undefined, t282387, uint32_t(1)); }), TX(2884)}) : (truthy(lengthOf(get(s2_116066, NM(670), SITE(189338)), SITE(189339))) ? TX(16299) : glue({TX(16300), ({ const Value t282388[] = {({ Value t282390; t282390 = ({ const Value t282393 = ({ const Value t282391 = get(s2_116066, NM(1516), SITE(189335)); ({ const Value t282392[] = {Value(function(w20872, "", 1, {}, 2))}; invoke(t282391, NM(208), SITE(189336), t282392, uint32_t(1)); }); }); if (t282393.none()) goto L282389; get(t282393, NM(532), SITE(189337)); }); L282389: t282390; })}; call(G.ride5_5764, undefined, t282388, uint32_t(1)); }), TX(2884)})))); t282384->put(NM(2188), Value(1.0)); t282384->put(NM(442), (truthy(get(s2_116066, NM(2188), SITE(189342))) ? TX(2) : TX(3200))); Value{t282384}; })}; call(G.go_5996, undefined, t282382, uint32_t(3)); })}) : Value(array()))); Value{t282367}; })})}; invoke(t282365, NM(2), SITE(189347), t282366, uint32_t(1)); }); });
{
Value q2_116096 = ({ const Value t282397 = G.WAY6_6005; ({ const Value t282398[] = {s2_116066}; invoke(t282397, NM(778), SITE(189348), t282398, uint32_t(1)); }); });
if (truthy(q2_116096)) {
(void)({ const Value t282399 = g_116067; ({ const Value t282400[] = {made(SHAPE(850), {get(q2_116096, NM(107), SITE(189349)), get(q2_116096, NM(39), SITE(189350)), listed({({ const Value t282401[] = {get(q2_116096, NM(654), SITE(189351)), listed({TX(3298)}), made(SHAPE(852), {glue({get(q2_116096, NM(502), SITE(189352)), TX(16301)})})}; call(G.go_5996, undefined, t282401, uint32_t(3)); })})})}; invoke(t282399, NM(2), SITE(189353), t282400, uint32_t(1)); }); });
}
}
for (Walk t282402(get(s2_116066, NM(2160), SITE(189354))); t282402.next();) { Value p_116097 = t282402.now();
(void)({ const Value t282403 = g_116067; ({ const Value t282404[] = {made(SHAPE(850), {({ const Value t282405[] = {get(p_116097, NM(1633), SITE(189355))}; call(G.cap3_5812, undefined, t282405, uint32_t(1)); }), glue({get(p_116097, NM(39), SITE(189356)), TX(3039), get(p_116097, NM(219), SITE(189357)), TX(2938), get(p_116097, NM(1328), SITE(189358)), TX(16302), get(p_116097, NM(1091), SITE(189359)), TX(3039), ({ const Value t282406[] = {Value(({ Value t282407 = get(p_116097, NM(1085), SITE(189360)); (num(t282407) - num(get(p_116097, NM(145), SITE(189361)))); }))}; call(G.money_5738, undefined, t282406, uint32_t(1)); }), TX(2884)}), Value(array())})}; invoke(t282403, NM(2), SITE(189362), t282404, uint32_t(1)); }); });
}
(void)({ const Value t282408 = g_116067; ({ const Value t282409[] = {made(SHAPE(847), {TX(2), listed({({ const Value t282410[] = {(({ Value t282411 = get(s2_116066, NM(2136), SITE(189363)); less(t282411, Value(G.WEEKS_5732), 3); }) ? TX(3941) : TX(3942)), listed({TX(3167)}), ({ Obj* t282412 = object(3); t282412->put(NM(717), ({ const Value t282418 = ({ const Value t282416 = listed({(!truthy(get(s2_116066, NM(2285), SITE(189364))) ? TX(16303) : TX(2)), ({ const Value t282414 = ({ const Value t282413[] = {s2_116066}; call(G.weekText_5938, undefined, t282413, uint32_t(1)); }); ({ const Value t282415[] = {TX(2835)}; invoke(t282414, NM(17), SITE(189365), t282415, uint32_t(1)); }); })}); ({ const Value t282417[] = {global(NM(332), SITE(189366))}; invoke(t282416, NM(70), SITE(189367), t282417, uint32_t(1)); }); }); ({ const Value t282419[] = {TX(67)}; invoke(t282418, NM(17), SITE(189368), t282419, uint32_t(1)); }); })); t282412->put(NM(2191), Value(true)); copyInto(t282412, ({ const Value t282420[] = {({ const Value t282421[] = {({ const Value t282423 = ({ const Value t282422[] = {s2_116066}; call(G.weekSum_5937, undefined, t282422, uint32_t(1)); }); ({ const Value t282424[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t282423, NM(16), SITE(189369), t282424, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t282421, uint32_t(1)); })}; call(G.net4_5939, undefined, t282420, uint32_t(1)); })); Value{t282412}; })}; call(G.ch_5995, undefined, t282410, uint32_t(3)); })})})}; invoke(t282408, NM(2), SITE(189370), t282409, uint32_t(1)); }); });
return made(SHAPE(2849), {TX(3167), ({ const Value t282425[] = {get(s2_116066, NM(2254), SITE(189371))}; call(G.movesText_5818, undefined, t282425, uint32_t(1)); }), glue({TX(3912), get(s2_116066, NM(652), SITE(189372)), TX(16253), get(s2_116066, NM(2136), SITE(189373)), TX(2938), Value(G.WEEKS_5732)}), ({ const Value t282431 = ({ Value t282427; t282427 = ({ const Value t282430 = ({ const Value t282428 = get(s2_116066, NM(2293), SITE(189374)); ({ const Value t282429[] = {Value((-1.0))}; invoke(t282428, NM(81), SITE(189375), t282429, uint32_t(1)); }); }); if (t282430.none()) goto L282426; get(t282430, NM(174), SITE(189376)); }); L282426: t282427; }); truthy(t282431) ? t282431 : TX(2); }), g_116067, G.SCREENS_5998});
}
// function 176501
Value w20940(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value p_116243 = c[0]; 
return ({ const bool t283342 = !truthy(element(get(c2_116200, NM(815), SITE(190282)), p_116243)); !t283342 ? Value(t283342) : ({ const Value t283340 = element(G.PARTS2_5930, p_116243); ({ const Value t283341[] = {get(c2_116200, NM(532), SITE(190283))}; invoke(t283340, NM(2941), SITE(190284), t283341, uint32_t(1)); }); }); });
}
// function 176558
Value w20978(const Call& c) { (void)c;     Value x_116309 = c[0]; Value k_116310 = c[1]; 
return listed({add(k_116310, Value(1.0)), get(x_116309, NM(91), SITE(190571)), get(x_116309, NM(2289), SITE(190572)), get(x_116309, NM(2311), SITE(190573))});
}
// function 177872
Value w21161(const Call& c) { (void)c;     Value p_116760 = c[0]; 
return element(p_116760, 0.0);
}
// kettle 178267
Value w21232(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6108;
}
// function 179051
Value w21318(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117096 = c.fn->held_()[0];  Value p_117097 = c[0]; 
return ({ const Value t285696[] = {p_117097, get(c2_117096, NM(174), SITE(192652)), made(SHAPE(2935), {get(get(c2_117096, NM(103), SITE(192653)), NM(610), SITE(192654))})}; call(G.lathe_6106, undefined, t285696, uint32_t(3)); });
}
// function 179262
Value w21354(const Call& c) { (void)c;   const Value i_117208 = c.fn->held_()[0]; const Value s2_117214 = c.fn->held_()[1];  Value p2_117221 = c[0]; 
return f2053(p2_117221, i_117208, ({ Obj* t285929 = object(2); t285929->put(NM(239), Value(0.0)); copyInto(t285929, s2_117214); Value{t285929}; }));
}
// function 179445
Value w21402(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117325 = c[0]; 
const Value t286261 = c2_117325; needObject(t286261); Value P15_117326 = get(t286261, NM(887), SITE(193090)); Value w_117327 = ({ const Value t286262[] = {TX(3160), get(P15_117326, NM(690), SITE(193091))}; construct(G.Way2_6065, t286262, uint32_t(2)); });
(void)({ const Value t286267 = ({ const Value t286265 = ({ const Value t286263 = w_117327; ({ const Value t286264[] = {TX(509), Value(0.6)}; invoke(t286263, NM(1140), SITE(193092), t286264, uint32_t(2)); }); }); ({ const Value t286266[] = {Value((num(get(get(get(P15_117326, NM(81), SITE(193093)), NM(743), SITE(193094)), NM(7), SITE(193095))) - 0.3)), Value(1.05)}; invoke(t286265, NM(1136), SITE(193096), t286266, uint32_t(2)); }); }); ({ const Value t286268[] = {Value(1.0)}; invoke(t286267, NM(169), SITE(193097), t286268, uint32_t(1)); }); });
Value t0_117328 = get(w_117327, NM(174), SITE(193098));
(void)({ const Value t286277 = ({ const Value t286275 = ({ const Value t286273 = ({ const Value t286271 = ({ const Value t286269 = w_117327; ({ const Value t286270[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t286269, NM(1140), SITE(193099), t286270, uint32_t(3)); }); }); ({ const Value t286272[] = {TX(272), Value(1.2)}; invoke(t286271, NM(1140), SITE(193100), t286272, uint32_t(2)); }); }); ({ const Value t286274[] = {TX(1367), Value(2.4)}; invoke(t286273, NM(1140), SITE(193101), t286274, uint32_t(2)); }); }); ({ const Value t286276[] = {get(P15_117326, NM(690), SITE(193102)), Value(1.05)}; invoke(t286275, NM(1136), SITE(193103), t286276, uint32_t(2)); }); }); invoke(t286277, NM(101), SITE(193104), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117327, NM(174), SITE(193105)), listed({listed({add(t0_117328, Value(2.2)), TX(3160), TX(16927)})}), listed({listed({add(t0_117328, Value(1.2)), TX(11932), Value(0.0), Value(0.9)})}), Value(function(w21403, "at", 1, {w_117327, t0_117328}, 2))});
}
// plan 179510
Value w21449(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8382;
}
// function 179564
Value w21463(const Call& c) { (void)c;   const Value lamps4_117346 = c.fn->held_()[0]; const Value d_117347 = c.fn->held_()[1]; const Value dusk5_117348 = c.fn->held_()[2];  Value q2_117352 = c[0]; Value n3_117353 = c[1]; 
return Value(double(i32((num(q2_117352) * ({ double t286312 = Jmax(num(lamps4_117346), (0.24 + (0.76 * num(d_117347)))); (t286312 + (truthy(n3_117353) ? 0.0 : (0.05 * num(dusk5_117348)))); }))) | i32(0.0)));
}
// function 179564
Value w21464(const Call& c) { (void)c;   const Value d_117347 = c.fn->held_()[0];  Value q2_117354 = c[0]; 
return Value((num(q2_117354) * (0.2 + (0.8 * num(d_117347)))));
}
// function 180708
Value w21568(const Call& c) { (void)c;   const Value c2_117621 = c.fn->held_()[0];  Value p2_117625 = c[0]; 
return ({ const Value t287120 = p2_117625; ({ const Value t287121[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_117621, NM(103), SITE(193748)), NM(1468), SITE(193749)), TX(4373)) ? TX(17081) : TX(16977)), Value(0.0)}; invoke(t287120, NM(472), SITE(193750), t287121, uint32_t(6)); }); });
}
// lift 181009
Value w21639(const Call& c) { (void)c;      
return undefined;
}
// function 183111
Value w21828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118310 = c[0]; 
const Value t288762 = c2_118310; needObject(t288762); Value P15_118311 = get(t288762, NM(887), SITE(194799)); Value x02_118312 = add(get(P15_118311, NM(61), SITE(194800)), Value(0.72)); Value x12_118313 = add(get(P15_118311, NM(61), SITE(194801)), Value(1.12)); Value w_118314 = ({ const Value t288763[] = {TX(3159), get(P15_118311, NM(690), SITE(194802))}; construct(G.Way2_6065, t288763, uint32_t(2)); });
(void)({ const Value t288774 = ({ const Value t288772 = ({ const Value t288770 = ({ const Value t288768 = ({ const Value t288766 = ({ const Value t288764 = w_118314; ({ const Value t288765[] = {TX(509), Value(3.0)}; invoke(t288764, NM(1140), SITE(194803), t288765, uint32_t(2)); }); }); ({ const Value t288767[] = {add(get(P15_118311, NM(61), SITE(194804)), Value(0.1))}; invoke(t288766, NM(1136), SITE(194805), t288767, uint32_t(1)); }); }); ({ const Value t288769[] = {Value(1.0)}; invoke(t288768, NM(169), SITE(194806), t288769, uint32_t(1)); }); }); ({ const Value t288771[] = {TX(1212), Value(2.6)}; invoke(t288770, NM(1140), SITE(194807), t288771, uint32_t(2)); }); }); ({ const Value t288773[] = {get(P15_118311, NM(690), SITE(194808))}; invoke(t288772, NM(1136), SITE(194809), t288773, uint32_t(1)); }); }); invoke(t288774, NM(101), SITE(194810), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {add(get(w_118314, NM(174), SITE(194811)), Value(0.5)), listed({listed({Value(4.2), TX(3159), TX(969)})}), listed({listed({Value(5.2), TX(1602), Value(0.0), Value(0.85)})}), Value(function(w21829, "at", 1, {w_118314, x02_118312, x12_118313}, 0))});
}
// at 183163
Value w21844(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118356 = c.fn->held_()[0]; const double x_118355 = num(c.fn->held_()[1]); const Value P15_118354 = c.fn->held_()[2];  Value t_118358 = c[0]; 
return made(SHAPE(2952), {({ const Value t288874 = w_118356; ({ const Value t288875[] = {t_118358}; invoke(t288874, NM(81), SITE(194901), t288875, uint32_t(1)); }); }), made(SHAPE(2993), {({ const Value t288876[] = {Value((-0.07)), Value(0.1), ({ const Value t288877[] = {t_118358, Value((((x_118355 - num(get(P15_118354, NM(690), SITE(194902)))) / 1.15) + 1.6)), Value((((x_118355 - num(get(P15_118354, NM(690), SITE(194903)))) / 1.15) + 2.8))}; call(G.S40_6309, undefined, t288877, uint32_t(3)); })}; call(G.mix27_6306, undefined, t288876, uint32_t(3)); })})});
}
// function 183294
Value w21884(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118476 = c[0]; 
const Value t289207 = c2_118476; needObject(t289207); Value P15_118477 = get(t289207, NM(887), SITE(195158)); Value g_118478 = ({ const Value t289208[] = {get(c2_118476, NM(1128), SITE(195159)), Value((num(get(P15_118477, NM(12), SITE(195160))) - 0.5))}; construct(G.Way2_6065, t289208, uint32_t(2)); }); Value h4_118479 = ({ const Value t289209[] = {TX(3161), get(P15_118477, NM(690), SITE(195161))}; construct(G.Way2_6065, t289209, uint32_t(2)); }); Value a2_118480 = get(P15_118477, NM(4414), SITE(195162));
(void)({ const Value t289212 = ({ const Value t289210 = g_118478; ({ const Value t289211[] = {a2_118480, Value(1.35)}; invoke(t289210, NM(1136), SITE(195163), t289211, uint32_t(2)); }); }); ({ const Value t289213[] = {Value(1.0)}; invoke(t289212, NM(169), SITE(195164), t289213, uint32_t(1)); }); });
Value t0_118481 = get(g_118478, NM(174), SITE(195165));
(void)({ const Value t289222 = ({ const Value t289220 = ({ const Value t289218 = ({ const Value t289216 = ({ const Value t289214 = g_118478; ({ const Value t289215[] = {TX(634), Value(3.0)}; invoke(t289214, NM(1140), SITE(195166), t289215, uint32_t(2)); }); }); ({ const Value t289217[] = {TX(1385), Value(0.8)}; invoke(t289216, NM(1140), SITE(195167), t289217, uint32_t(2)); }); }); ({ const Value t289219[] = {TX(1198), Value(3.0)}; invoke(t289218, NM(1140), SITE(195168), t289219, uint32_t(2)); }); }); ({ const Value t289221[] = {Value((num(get(P15_118477, NM(12), SITE(195169))) - 0.5)), Value(1.35)}; invoke(t289220, NM(1136), SITE(195170), t289221, uint32_t(2)); }); }); ({ const Value t289223[] = {Value(1.0)}; invoke(t289222, NM(101), SITE(195171), t289223, uint32_t(1)); }); });
(void)({ const Value t289232 = ({ const Value t289230 = ({ const Value t289228 = ({ const Value t289226 = ({ const Value t289224 = h4_118479; ({ const Value t289225[] = {Value((num(t0_118481) - 0.3))}; invoke(t289224, NM(1151), SITE(195172), t289225, uint32_t(1)); }); }); ({ const Value t289227[] = {Value((-1.0))}; invoke(t289226, NM(169), SITE(195173), t289227, uint32_t(1)); }); }); ({ const Value t289229[] = {TX(1399), Value(3.0)}; invoke(t289228, NM(1140), SITE(195174), t289229, uint32_t(2)); }); }); ({ const Value t289231[] = {TX(1379), Value(4.2), made(SHAPE(185), {TX(4621), TX(880)})}; invoke(t289230, NM(1140), SITE(195175), t289231, uint32_t(3)); }); }); invoke(t289232, NM(101), SITE(195176), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {({ const Value t289233[] = {g_118478, h4_118479}; call(G.long2_6312, undefined, t289233, uint32_t(2)); }), listed({listed({add(t0_118481, Value(0.2)), TX(3637), TX(17241)}), listed({add(t0_118481, Value(3.2)), TX(3161), TX(17266)})}), Value(array()), Value(function(w21885, "at", 1, {h4_118479, g_118478}, 2))});
}
// load 183530
static Sleeper g21941(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_118589 = c[0]; Value place9_118590 = c[1]; 
if (truthy(({ const Value t289443 = ctx_118589; !truthy(t289443) ? t289443 : Value(!equal(ctx_118589, get(self, NM(2220), SITE(195359)))); }))) {
{
(void)({ const Value t289444 = self; invoke(t289444, NM(1159), SITE(195360), nullptr, uint32_t(0)); });
(void)({ const Value t289445 = ctx_118589; set(self, NM(2220), t289445, SITE(195361)); t289445; });
(void)({ const Value t289446 = Value(object()); set(self, NM(1719), t289446, SITE(195362)); t289446; });
(void)({ const Value t289447 = null; set(self, NM(143), t289447, SITE(195363)); t289447; });
}
}
if ((({ Value t289449 = get(self, NM(1691), SITE(195364)); less(t289449, ({ const Value t289448 = global(NM(745), SITE(195365)); invoke(t289448, NM(219), SITE(195366), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(677), SITE(195367))))) {
co_return Value(false);
}
(void)({ const Value t289451 = add(({ const Value t289450 = get(self, NM(2976), SITE(195368)); truthy(t289450) ? t289450 : Value(0.0); }), Value(1.0)); set(self, NM(2976), t289451, SITE(195369)); t289451; });
{ Finally fin_289452([&] {
({ const Value t289453 = self; const Value t289455 = get(t289453, NM(2976), SITE(195370)); const double t289456 = (num(t289455) - 1.0); set(t289453, NM(2976), Value(t289456), SITE(195371)); t289456; });
});
bool t289459 = false; Value t289458; try {
(void)({ const Value t289461 = self; Value t289460 = get(t289461, NM(100), SITE(195372)); if (!truthy(t289460)) { t289460 = ({ const Value t289464 = ({ const Value t289462[] = {({ const Value t289463[] = {get(self, NM(4167), SITE(195375)), get(self, NM(456), SITE(195376))}; construct(global(NM(3575), SITE(195377)), t289463, uint32_t(2)); })}; call(global(NM(1329), SITE(195374)), undefined, t289462, uint32_t(1)); }); ({ const Value t289465[] = {Value(function(w21942, "", 1, {}, 2))}; invoke(t289464, NM(1340), SITE(195378), t289465, uint32_t(1)); }); }); set(t289461, NM(100), t289460, SITE(195373)); } t289460; });
Value d_118591 = ({ const Value t289466 = (co_await Wait{get(self, NM(100), SITE(195379))}); set(self, NM(16), t289466, SITE(195380)); t289466; }); Value want_118592 = (truthy(({ const Value t289469 = global(NM(122), SITE(195381)); ({ const Value t289470[] = {place9_118590}; invoke(t289469, NM(773), SITE(195382), t289470, uint32_t(1)); }); })) ? place9_118590 : ({ const Value t289468 = place9_118590; !truthy(t289468) ? t289468 : ({ const Value t289467 = element(G.HERE2_6323, place9_118590); truthy(t289467) ? t289467 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t289471 = global(NM(3256), SITE(195383)); ({ const Value t289472[] = {({ const Value t289473 = get(d_118591, NM(815), SITE(195384)); ({ const Value t289474[] = {Value(function(w21943, "", 2, {want_118592, d_118591, self}, 2))}; invoke(t289473, NM(16), SITE(195385), t289474, uint32_t(1)); }); })}; invoke(t289471, NM(292), SITE(195386), t289472, uint32_t(1)); }); })});
Value p_118593 = get(self, NM(1771), SITE(195387));
(void)({ const Value t289475 = null; set(self, NM(1771), t289475, SITE(195388)); t289475; });
if (truthy(({ const Value t289478 = p_118593; !truthy(t289478) ? t289478 : Value(({ Value t289477 = get(p_118593, NM(1151), SITE(195389)); less(t289477, ({ const Value t289476 = global(NM(745), SITE(195390)); invoke(t289476, NM(219), SITE(195391), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t289479 = self; ({ const Value t289480[] = {get(p_118593, NM(80), SITE(195392)), ({ Obj* t289481 = object(2); copyInto(t289481, get(p_118593, NM(171), SITE(195393))); t289481->put(NM(1079), Value(Jmax(0.0, (({ Value t289483 = get(p_118593, NM(81), SITE(195394)); (num(t289483) - num(({ const Value t289482 = global(NM(745), SITE(195395)); invoke(t289482, NM(219), SITE(195396), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t289481}; })}; invoke(t289479, NM(1182), SITE(195397), t289480, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t289457) { t289459 = true; t289458 = t289457.v; } if (t289459) { Value e_118597 = t289458;
(void)({ const Value t289484 = (truthy(get(self, NM(16), SITE(195399))) ? get(self, NM(100), SITE(195398)) : null); set(self, NM(100), t289484, SITE(195400)); t289484; });
for (Keys t289485(get(self, NM(1141), SITE(195401))); t289485.next();) { Value k_118598 = t289485.now();
if (!truthy(element(get(self, NM(4419), SITE(195402)), k_118598))) {
(void)eraseAt(get(self, NM(1141), SITE(195403)), k_118598);
}
}
(void)({ const Value t289487 = add(({ const Value t289486 = global(NM(745), SITE(195404)); invoke(t289486, NM(219), SITE(195405), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t289487, SITE(195406)); t289487; });
(void)({ const Value t289488 = global(NM(2510), SITE(195407)); ({ const Value t289489[] = {TX(17273), get(self, NM(4167), SITE(195408)), e_118597}; invoke(t289488, NM(32), SITE(195409), t289489, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 183927
Value w21989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118733 = c[0]; 
return add(v_118733, get(self, NM(1143), SITE(195755)));
}
// tick 184043
Value w21999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t290071 = c[0]; if (t290071.undef()) t290071 = Value(array()); Value alive2_118778 = t290071; 
Value c2_118779 = get(self, NM(2220), SITE(195922));
if (!truthy(c2_118779)) {
{
(void)({ const Value t290072 = get(self, NM(1482), SITE(195923)); invoke(t290072, NM(478), SITE(195924), nullptr, uint32_t(0)); });
(void)({ const Value t290073 = Value(object()); set(self, NM(1576), t290073, SITE(195925)); t290073; });
return undefined;
}
}
if (equal(({ Value t290075; t290075 = ({ const Value t290076 = get(self, NM(2221), SITE(195926)); if (t290076.none()) goto L290074; get(t290076, NM(4052), SITE(195927)); }); L290074: t290075; }), c2_118779)) {
(void)({ const Value t290077 = get(get(self, NM(2221), SITE(195928)), NM(881), SITE(195929)); ({ const Value t290078[] = {Value(({ Value t290079 = get(self, NM(881), SITE(195930)); (num(t290079) * num(get(self, NM(4132), SITE(195931)))); })), get(c2_118779, NM(4043), SITE(195932)), Value((less(get(self, NM(4132), SITE(195933)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t290077, NM(4045), SITE(195934), t290078, uint32_t(3)); }); });
}
(void)({ const Value t290080 = get(c2_118779, NM(4043), SITE(195935)); set(self, NM(1049), t290080, SITE(195936)); t290080; });
if (truthy(({ const Value t290081 = get(get(self, NM(1482), SITE(195937)), NM(111), SITE(195938)); !truthy(t290081) ? t290081 : Value(!truthy(get(self, NM(2327), SITE(195939)))); }))) {
(void)({ const Value t290083 = ({ const Value t290082[] = {Value(function(w22000, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2559), SITE(195940)), undefined, t290082, uint32_t(2)); }); set(self, NM(2327), t290083, SITE(195941)); t290083; });
}
for (Walk t290084(({ Arr* t290085 = array(1); spread(t290085, get(self, NM(1482), SITE(195942))); Value{t290085}; })); t290084.next();) { Value v_118780 = t290084.now();
{
if (truthy(get(v_118780, NM(1144), SITE(195943)))) {
{
(void)({ const Value t290086 = get(self, NM(1482), SITE(195944)); ({ const Value t290087[] = {v_118780}; invoke(t290086, NM(115), SITE(195945), t290087, uint32_t(1)); }); });
continue;
}
}
Value own9_118781 = get(get(v_118780, NM(171), SITE(195946)), NM(1172), SITE(195947)); Value a2_118782 = get(c2_118779, NM(4043), SITE(195948));
if (truthy(({ const Value t290090 = own9_118781; !truthy(t290090) ? t290090 : Value(!truthy(({ const Value t290088 = alive2_118778; ({ const Value t290089[] = {own9_118781}; invoke(t290088, NM(443), SITE(195949), t290089, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t290092 = ({ const Value t290091 = get(own9_118781, NM(4428), SITE(195950)); truthy(t290091) ? t290091 : get(v_118780, NM(101), SITE(195951)); }); truthy(t290092) ? t290092 : Value(less(get(v_118780, NM(123), SITE(195952)), a2_118782, 1)); }))) {
(void)({ const Value t290093 = self; ({ const Value t290094[] = {v_118780, Value((truthy(get(own9_118781, NM(4428), SITE(195953))) ? 0.05 : 0.12))}; invoke(t290093, NM(1131), SITE(195954), t290094, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t290095 = get(v_118780, NM(123), SITE(195955)); less(t290095, add(a2_118782, Value(0.02)), 1); }) && ({ double t290098 = std::fabs(num(({ const Value t290096 = self; ({ const Value t290097[] = {v_118780}; invoke(t290096, NM(1308), SITE(195956), t290097, uint32_t(1)); }); }))); (t290098 > G.LATE6_6338); }))) {
{
(void)({ const Value t290099 = null; set(get(v_118780, NM(1071), SITE(195957)), NM(4073), t290099, SITE(195958)); t290099; });
{ try {
(void)({ const Value t290101 = get(v_118780, NM(1071), SITE(195959)); invoke(t290101, NM(1159), SITE(195960), nullptr, uint32_t(0)); });
(void)({ const Value t290102 = get(v_118780, NM(127), SITE(195961)); invoke(t290102, NM(3903), SITE(195962), nullptr, uint32_t(0)); });
}
 catch (Thrown& t290100) { (void)t290100; 
} }
(void)({ const Value t290103 = self; ({ const Value t290104[] = {c2_118779, v_118780}; invoke(t290103, NM(1293), SITE(195963), t290104, uint32_t(2)); }); });
}
}
if (truthy(get(v_118780, NM(101), SITE(195964)))) {
{
double e_118783 = ({ double t290109 = ({ Value t290108 = ({ const Value t290105 = v_118780; invoke(t290105, NM(101), SITE(195965), nullptr, uint32_t(0)); }); (num(t290108) - num(({ const Value t290107 = ({ const Value t290106 = get(c2_118779, NM(4426), SITE(195966)); truthy(t290106) ? t290106 : get(c2_118779, NM(4427), SITE(195967)); }); truthy(t290107) ? t290107 : Value(0.0); }))); }); (t290109 - (num(get(v_118780, NM(211), SITE(195968))) / 2.0)); });
if ((e_118783 < 0.05)) {
{
Value s2_118784 = add(a2_118782, Value(Jmax(0.0, e_118783)));
(void)({ const Value t290110 = get(get(v_118780, NM(127), SITE(195969)), NM(881), SITE(195970)); ({ const Value t290111[] = {a2_118782}; invoke(t290110, NM(4044), SITE(195971), t290111, uint32_t(1)); }); });
(void)({ const Value t290112 = get(get(v_118780, NM(127), SITE(195972)), NM(881), SITE(195973)); ({ const Value t290113[] = {get(v_118780, NM(714), SITE(195974)), a2_118782}; invoke(t290112, NM(4068), SITE(195975), t290113, uint32_t(2)); }); });
(void)({ const Value t290114 = get(get(v_118780, NM(127), SITE(195976)), NM(881), SITE(195977)); ({ const Value t290115[] = {get(v_118780, NM(714), SITE(195978)), s2_118784}; invoke(t290114, NM(4068), SITE(195979), t290115, uint32_t(2)); }); });
(void)({ const Value t290116 = get(get(v_118780, NM(127), SITE(195980)), NM(881), SITE(195981)); ({ const Value t290117[] = {Value(0.0), add(s2_118784, get(v_118780, NM(211), SITE(195982)))}; invoke(t290116, NM(4069), SITE(195983), t290117, uint32_t(2)); }); });
{ try {
(void)({ const Value t290119 = get(v_118780, NM(1071), SITE(195984)); ({ const Value t290120[] = {add(add(s2_118784, get(v_118780, NM(211), SITE(195985))), Value(0.02))}; invoke(t290119, NM(1159), SITE(195986), t290120, uint32_t(1)); }); });
}
 catch (Thrown& t290118) { (void)t290118; 
} }
(void)({ const Value t290121 = get(self, NM(1482), SITE(195987)); ({ const Value t290122[] = {v_118780}; invoke(t290121, NM(115), SITE(195988), t290122, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 184752
Value w22110(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119127 = c[0]; 
return ({ const Value t291405[] = {p2_119127, made(SHAPE(3036), {Value(1.0)})}; call(G.mug_2463, undefined, t291405, uint32_t(2)); });
}
// function 185076
Value w22178(const Call& c) { (void)c;     Value p2_119281 = c[0]; 
(void)({ const Value t291856 = p2_119281; ({ const Value t291857[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4448)}; invoke(t291856, NM(124), SITE(197714), t291857, uint32_t(2)); }); });
(void)({ const Value t291858 = p2_119281; ({ const Value t291859[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4887), Value(0.02)}; invoke(t291858, NM(117), SITE(197715), t291859, uint32_t(3)); }); });
(void)({ const Value t291860 = p2_119281; ({ const Value t291861[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4887), Value(0.02)}; invoke(t291860, NM(275), SITE(197716), t291861, uint32_t(7)); }); });
return undefined;
}
// hens 185879
Value w22303(const Call& c) { Globals& G = *now_; (void)c;     Value p_119637 = c[0]; Value c2_119638 = c[1]; Value front7_119639 = c[2]; 
const Value t292653 = c2_119638; needObject(t292653); Value t_119640 = get(t292653, NM(174), SITE(198262)); Value T6_119641 = get(t292653, NM(807), SITE(198263));
(void)({ const Value t292654 = G.HENS_6454; ({ const Value t292655[] = {Value(function(w22304, "", 2, {T6_119641, t_119640, front7_119639, p_119637, c2_119638}, 2))}; invoke(t292654, NM(21), SITE(198264), t292655, uint32_t(1)); }); });
return undefined;
}
// function 186465
Value w22383(const Call& c) { (void)c;     Value u_119987 = c[0]; 
return listed({Value((0.032 - (num(u_119987) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_119987) * 5.0)))))});
}
// function 187280
Value w22471(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_120405 = num(c.fn->held_()[0]); const double mouth2_120408 = num(c.fn->held_()[1]); const double rot_120406 = num(c.fn->held_()[2]);  Value p_120434 = c[0]; 
return ({ const Value t294823 = p_120434; ({ const Value t294824[] = {Value(0.0), Value(0.0), Value(function(w22472, "", 1, {Value(h4_120405), Value(mouth2_120408), self}, 2)), Value(rot_120406)}; invoke(t294823, NM(638), SITE(199934), t294824, uint32_t(4)); }); });
}
// st5 187360
Value w22492(const Call& c) { Globals& G = *now_; (void)c;     Value t_120510 = c[0]; Value a2_120511 = c[1]; Value b_120512 = c[2]; 
return ({ const Value t294932[] = {Value(({ double t294933 = (num(t_120510) - num(a2_120511)); (t294933 / (num(b_120512) - num(a2_120511))); }))}; call(G.ease30_6505, undefined, t294932, uint32_t(1)); });
}
// stars 189939
Value w22846(const Call& c) { Globals& G = *now_; (void)c;     Value p_121705 = c[0]; Value w_121706 = c[1]; Value h4_121707 = c[2]; Value y_121708 = c[3]; Value t297987 = c[4]; if (t297987.undef()) t297987 = Value(40.0); Value n3_121709 = t297987; 
{ double i_121710 = 0.0;
for (; less(Value(i_121710), n3_121709, 0); (i_121710 = (i_121710 + 1.0))) {
(void)({ const Value t297989 = p_121705; ({ const Value t297990[] = {Value((num(({ const Value t297991[] = {Value(7.0), Value(i_121710)}; call(G.hash_268, undefined, t297991, uint32_t(2)); })) * num(w_121706))), ({ const Value t297992[] = {y_121708, h4_121707, ({ const Value t297993[] = {Value(8.0), Value(i_121710)}; call(G.hash_268, undefined, t297993, uint32_t(2)); })}; call(G.mix38_6606, undefined, t297992, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18108), Value((0.3 + (0.5 * num(({ const Value t297994[] = {Value(9.0), Value(i_121710)}; call(G.hash_268, undefined, t297994, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t297989, NM(61), SITE(201641), t297990, uint32_t(6)); }); });
} }
return undefined;
}
// function 189996
Value w22859(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121767 = c.fn->held_()[0];  Value p2_121768 = c[0]; 
(void)({ const Value t298103 = p2_121768; ({ const Value t298104[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17446)}; invoke(t298103, NM(61), SITE(201690), t298104, uint32_t(5)); }); });
(void)({ const Value t298105[] = {p2_121768, Value((-1.1)), Value(2.2), Value(2.7), TX(18119), Value(0.22)}; call(G.planks3_6580, undefined, t298105, uint32_t(6)); });
(void)({ const Value t298106 = p2_121768; ({ const Value t298107[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17834)}; invoke(t298106, NM(61), SITE(201691), t298107, uint32_t(5)); }); });
(void)({ const Value t298108 = p2_121768; ({ const Value t298109[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121767, NM(66), SITE(201692))) ? TX(4427) : TX(18120))}; invoke(t298108, NM(61), SITE(201693), t298109, uint32_t(5)); }); });
for (Walk t298110(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t298110.next();) { Value x_121769 = t298110.now();
(void)({ const Value t298111 = p2_121768; ({ const Value t298112[] = {Value((num(x_121769) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18121), Value(0.0)}; invoke(t298111, NM(61), SITE(201694), t298112, uint32_t(6)); }); });
}
(void)({ const Value t298113 = p2_121768; ({ const Value t298114[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4785)}; invoke(t298113, NM(124), SITE(201695), t298114, uint32_t(2)); }); });
(void)({ const Value t298115 = p2_121768; ({ const Value t298116[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1842)}; invoke(t298115, NM(61), SITE(201696), t298116, uint32_t(5)); }); });
(void)({ const Value t298117 = p2_121768; ({ const Value t298118[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1875)}; invoke(t298117, NM(61), SITE(201697), t298118, uint32_t(5)); }); });
if (!truthy(get(o_121767, NM(294), SITE(201698)))) {
{
(void)({ Arr* t298119 = array(5); t298119->push(p2_121768); t298119->push(Value(0.0)); t298119->push(Value(2.32)); t298119->push(Value(0.29)); spread(t298119, ({ const Value t298120 = get(o_121767, NM(507), SITE(201699)); truthy(t298120) ? t298120 : listed({Value(10.0), Value(0.0)}); })); const Value t298119r = call(G.clockface_6623, undefined, t298119->a, uint32_t(t298119->n)); keep(t298119); t298119r; });
}
}
(void)({ const Value t298121 = p2_121768; ({ const Value t298122[] = {TX(4462), Value(0.0), Value(2.78), Value(0.2), TX(18122)}; invoke(t298121, NM(174), SITE(201700), t298122, uint32_t(5)); }); });
return undefined;
}
// function 190483
Value w22944(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122014 = c[0]; 
(void)({ const Value t298841 = p3_122014; ({ const Value t298842[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4382), G.INK22_6604, Value(0.01)}; invoke(t298841, NM(61), SITE(202048), t298842, uint32_t(7)); }); });
(void)({ const Value t298843 = p3_122014; ({ const Value t298844[] = {TX(18192), Value(0.17), Value(0.05), Value(0.09), TX(18193)}; invoke(t298843, NM(174), SITE(202049), t298844, uint32_t(5)); }); });
return undefined;
}
// function 190989
Value w23032(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122215 = c[0]; 
return ({ const Value t299516[] = {p2_122215, Value(2.0)}; call(G.lying_2436, undefined, t299516, uint32_t(2)); });
}
// function 191404
Value w23107(const Call& c) { Globals& G = *now_; (void)c;     Value p_122452 = c[0]; Value w_122453 = c[1]; Value h4_122454 = c[2]; Value q3_122455 = c[3]; 
bool out10_122456 = less(({ Value t300072; t300072 = ({ const Value t300073 = get(q3_122455, NM(473), SITE(202586)); if (t300073.none()) goto L300071; get(t300073, NM(126), SITE(202587)); }); L300071: t300072; }), Value(20.0), 1);
(void)({ const Value t300074 = p_122452; ({ const Value t300075[] = {Value((-0.1)), Value((-0.1)), add(w_122453, Value(0.2)), add(h4_122454, Value(0.2)), TX(18466), Value(0.0)}; invoke(t300074, NM(61), SITE(202588), t300075, uint32_t(6)); }); });
(void)({ const Value t300076 = p_122452; ({ const Value t300077[] = {Value((-0.1)), Value((-0.1)), add(w_122453, Value(0.2)), Value((num(h4_122454) * 0.2)), ({ const Value t300078 = p_122452; ({ const Value t300079[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122454) * 0.14)), listed({Value(0.0), TX(18467)}), listed({Value(1.0), TX(18468)})}; invoke(t300078, NM(127), SITE(202589), t300079, uint32_t(6)); }); }), Value(0.0)}; invoke(t300076, NM(61), SITE(202590), t300077, uint32_t(6)); }); });
(void)({ const Value t300080 = p_122452; ({ const Value t300081[] = {listed({listed({Value(0.06), Value((num(h4_122454) * 0.14))}), listed({Value(0.98), Value((num(h4_122454) * 0.14))}), listed({Value(0.98), Value((num(h4_122454) * 0.92))}), listed({Value(0.3), Value((num(h4_122454) * 0.92))})}), ({ const Value t300082 = p_122452; ({ const Value t300083[] = {Value(0.0), Value((num(h4_122454) * 0.14)), Value(0.6), h4_122454, listed({Value(0.0), TX(18469)}), listed({Value(0.6), TX(18470)}), listed({Value(1.0), TX(18471)})}; invoke(t300082, NM(127), SITE(202591), t300083, uint32_t(7)); }); }), G.INK22_6604, Value(0.008)}; invoke(t300080, NM(124), SITE(202592), t300081, uint32_t(4)); }); });
(void)({ const Value t300084 = p_122452; ({ const Value t300085[] = {listed({listed({Value(0.4), Value((num(h4_122454) * 0.16))}), listed({Value(0.55), Value((num(h4_122454) * 0.16))}), listed({Value(0.72), Value((num(h4_122454) * 0.9))}), listed({Value(0.57), Value((num(h4_122454) * 0.9))})}), TX(18472), Value(0.0)}; invoke(t300084, NM(124), SITE(202593), t300085, uint32_t(3)); }); });
(void)({ const Value t300086 = p_122452; ({ const Value t300087[] = {listed({listed({Value(0.0), Value((num(h4_122454) * 0.13))}), listed({Value(1.1), Value((num(h4_122454) * 0.13))}), listed({Value(1.1), Value((num(h4_122454) * 0.16))}), listed({Value(0.0), Value((num(h4_122454) * 0.16))})}), TX(5879), Value(0.0)}; invoke(t300086, NM(124), SITE(202594), t300087, uint32_t(3)); }); });
for (Walk t300088(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t300088.next();) { const Value t300089 = listOf(t300088.now()); Value d_122457 = element(t300089, 0.0); Value al_122458 = element(t300089, 1.0);
(void)({ const Value t300090 = p_122452; ({ const Value t300091[] = {TX(18174), add(Value(0.56), d_122457), add(Value(((num(h4_122454) * 0.5) - 0.06)), d_122457), Value(0.25), glue({TX(18473), al_122458, TX(22)}), TX(11), Value(500.0)}; invoke(t300090, NM(174), SITE(202595), t300091, uint32_t(7)); }); });
}
{ double i_122459 = 0.0;
for (; (i_122459 < 70.0); (i_122459 = (i_122459 + 1.0))) {
(void)({ const Value t300093 = p_122452; ({ const Value t300094[] = {Value((0.36 + (0.42 * num(({ const Value t300095[] = {Value(i_122459), Value(1.0)}; call(G.hash_268, undefined, t300095, uint32_t(2)); }))))), Value(({ double t300097 = ((num(h4_122454) * 0.5) - 0.08); (t300097 + (0.22 * num(({ const Value t300096[] = {Value(i_122459), Value(2.0)}; call(G.hash_268, undefined, t300096, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18474), Value(0.0)}; invoke(t300093, NM(61), SITE(202596), t300094, uint32_t(6)); }); });
} }
{ double i_122460 = 0.0;
for (; (i_122460 < 14.0); (i_122460 = (i_122460 + 1.0))) {
(void)({ const Value t300099 = p_122452; ({ const Value t300100[] = {Value((0.38 + (0.36 * num(({ const Value t300101[] = {Value(i_122460), Value(7.0)}; call(G.hash_268, undefined, t300101, uint32_t(2)); }))))), Value(({ double t300103 = ((num(h4_122454) * 0.5) - 0.08); (t300103 - (0.08 * num(({ const Value t300102[] = {Value(i_122460), Value(8.0)}; call(G.hash_268, undefined, t300102, uint32_t(2)); })))); })), Value(0.0022), TX(18475), Value(0.0)}; invoke(t300099, NM(171), SITE(202597), t300100, uint32_t(5)); }); });
} }
if (out10_122456) {
{
(void)({ const Value t300104 = p_122452; ({ const Value t300105[] = {Value(0.72), Value((num(h4_122454) * 0.02)), Value(0.16), Value(0.05), TX(1866), G.INK22_6604, Value(0.02)}; invoke(t300104, NM(61), SITE(202598), t300105, uint32_t(7)); }); });
(void)({ const Value t300106 = p_122452; ({ const Value t300107[] = {Value(0.8), Value(((num(h4_122454) * 0.02) + 0.025)), Value(0.014), TX(5879)}; invoke(t300106, NM(171), SITE(202599), t300107, uint32_t(4)); }); });
}
}
return undefined;
}
// function 191444
Value w23114(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122481 = c[0]; 
(void)({ const Value t300156 = p3_122481; ({ const Value t300157[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17735), G.INK22_6604, Value(0.003)}; invoke(t300156, NM(472), SITE(202622), t300157, uint32_t(7)); }); });
(void)({ const Value t300158 = p3_122481; ({ const Value t300159[] = {TX(18483), TX(17735), G.INK22_6604, Value(0.003)}; invoke(t300158, NM(473), SITE(202623), t300159, uint32_t(4)); }); });
(void)({ const Value t300160 = p3_122481; ({ const Value t300161[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4033), Value(0.0)}; invoke(t300160, NM(61), SITE(202624), t300161, uint32_t(6)); }); });
return undefined;
}
// function 191570
Value w23142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122569 = c[0]; 
(void)({ const Value t300368 = p2_122569; ({ const Value t300369[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18510), G.INK22_6604, Value(0.0), Value(0.003)}; invoke(t300368, NM(61), SITE(202714), t300369, uint32_t(8)); }); });
(void)({ const Value t300370 = p2_122569; ({ const Value t300371[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18514), Value(0.0)}; invoke(t300370, NM(472), SITE(202715), t300371, uint32_t(6)); }); });
return undefined;
}
// wood4 192617
Value w23345(const Call& c) { Globals& G = *now_; (void)c;     Value p_123174 = c[0]; Value a2_123175 = c[1]; Value b_123176 = c[2]; Value y_123177 = c[3]; Value c2_123178 = c[4]; Value n3_123179 = c[5]; Value t302042 = c[6]; if (t302042.undef()) t302042 = Value(1.0); Value s2_123180 = t302042; Value t302043 = c[7]; if (t302043.undef()) t302043 = Value(5.0); Value seed2_123181 = t302043; 
{ double i_123182 = 0.0;
for (; less(Value(i_123182), n3_123179, 0); (i_123182 = (i_123182 + 1.0))) {
{
double r4_123183 = ((0.2 + (0.18 * num(({ const Value t302045[] = {seed2_123181, Value(i_123182)}; call(G.hash_268, undefined, t302045, uint32_t(2)); })))) * num(s2_123180)); Value x_123184 = ({ const Value t302046[] = {a2_123175, b_123176, Value((({ double t302048 = (i_123182 + 0.5); (t302048 + (0.5 * (num(({ const Value t302047[] = {add(seed2_123181, Value(1.0)), Value(i_123182)}; call(G.hash_268, undefined, t302047, uint32_t(2)); })) - 0.5))); }) / num(n3_123179)))}; call(G.mix39_6689, undefined, t302046, uint32_t(3)); });
(void)({ const Value t302049 = p_123174; ({ const Value t302050[] = {x_123184, add(y_123177, Value((r4_123183 * 0.6))), Value(r4_123183), (truthy(({ const Value t302052 = global(NM(122), SITE(204051)); ({ const Value t302053[] = {c2_123178}; invoke(t302052, NM(773), SITE(204052), t302053, uint32_t(1)); }); })) ? element(c2_123178, ({ double t302051 = i_123182; Jmod(t302051, num(lengthOf(c2_123178, SITE(204050)))); })) : c2_123178), Value(0.0)}; invoke(t302049, NM(171), SITE(204053), t302050, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 192913
Value w23397(const Call& c) { Globals& G = *now_; (void)c;   const double X_123397 = num(c.fn->held_()[0]); const double W9_123396 = num(c.fn->held_()[1]);  Value p_123398 = c[0]; 
(void)({ const Value t302489[] = {p_123398, Value((X_123397 + 0.1))}; call(G.line8_6729, undefined, t302489, uint32_t(2)); });
(void)({ const Value t302490[] = {p_123398, Value((X_123397 - 0.25)), Value((W9_123396 - 0.2)), Value(2.75), TX(18832)}; call(G.gantry_6731, undefined, t302490, uint32_t(5)); });
return undefined;
}
// count 193237
Value w23456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t302867 = get(self, NM(488), SITE(204386)); ({ const bool t302866 = !truthy(get(self, NM(1141), SITE(204385))); set(t302867, NM(2612), Value(t302866), SITE(204387)); t302866; }); });
return undefined;
}
// function 193573
Value w23517(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303389 = self; ({ const Value t303390[] = {Value(true)}; invoke(t303389, NM(451), SITE(204929), t303390, uint32_t(1)); }); });
}
// function 193897
Value w23608(const Call& c) { (void)c;     Value g_123851 = c[0]; 
return get(g_123851, NM(2183), SITE(205794));
}
// function 193986
Value w23646(const Call& c) { (void)c;     Value l_123947 = c[0]; 
return Value(equal(get(l_123947, NM(1230), SITE(206008)), TX(3356)));
}
// here 194007
Value w23667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123977 = c[0]; 
Value who3_123978 = ({ const Value t304471 = ({ Value t304470 = made(SHAPE(1189), {TX(3155)}); element(t304470, get(get(self, NM(606), SITE(206099)), NM(647), SITE(206100))); }); truthy(t304471) ? t304471 : get(get(self, NM(606), SITE(206101)), NM(647), SITE(206102)); }); Value heard_123979 = ({ const Value t304472 = get(v_123977, NM(2186), SITE(206103)); ({ const Value t304473[] = {Value(function(w23668, "", 1, {}, 2))}; invoke(t304472, NM(208), SITE(206104), t304473, uint32_t(1)); }); }); Value l_123981 = Value(array());
if (!truthy(heard_123979)) {
return TX(2);
}
for (Walk t304474(get(v_123977, NM(2186), SITE(206105))); t304474.next();) { Value g_123992 = t304474.now();
for (Walk t304475(get(g_123992, NM(2183), SITE(206106))); t304475.next();) { Value c2_123993 = t304475.now();
if (truthy(({ const Value t304476 = get(c2_123993, NM(1140), SITE(206107)); !truthy(t304476) ? t304476 : Value(equal(f23669(get(c2_123993, NM(1140), SITE(206108))), who3_123978)); }))) {
{
Value k_123994 = element(get(c2_123993, NM(1140), SITE(206109)), 0.0);
(void)({ const Value t304477 = l_123981; ({ const Value t304478[] = {({ Obj* t304479 = object(3); copyInto(t304479, c2_123993); t304479->put(NM(717), (!equal(k_123994, TX(1079)) ? get(c2_123993, NM(717), SITE(206110)) : (equal(who3_123978, TX(3155)) ? ({ const Value t304480 = get(c2_123993, NM(717), SITE(206111)); ({ const Value t304481[] = {regex(TX(19118), ""), TX(2)}; invoke(t304480, NM(1662), SITE(206112), t304481, uint32_t(2)); }); }) : (truthy(({ const Value t304482 = regex(TX(19120), ""); ({ const Value t304483[] = {get(c2_123993, NM(717), SITE(206113))}; invoke(t304482, NM(72), SITE(206114), t304483, uint32_t(1)); }); })) ? TX(19119) : TX(2))))); t304479->put(NM(2184), (equal(k_123994, TX(1079)) ? get(g_123992, NM(107), SITE(206115)) : (equal(k_123994, TX(4838)) ? glue({element(({ const Value t304484 = get(c2_123993, NM(2184), SITE(206116)); ({ const Value t304485[] = {TX(1)}; invoke(t304484, NM(20), SITE(206117), t304485, uint32_t(1)); }); }), 0.0), TX(19121)}) : (equal(k_123994, TX(4837)) ? element(({ const Value t304486 = get(c2_123993, NM(2184), SITE(206118)); ({ const Value t304487[] = {TX(3851)}; invoke(t304486, NM(20), SITE(206119), t304487, uint32_t(1)); }); }), 0.0) : (equal(k_123994, TX(3140)) ? glue({TX(19122), element(({ const Value t304488 = get(g_123992, NM(39), SITE(206120)); ({ const Value t304489[] = {TX(2884)}; invoke(t304488, NM(20), SITE(206121), t304489, uint32_t(1)); }); }), 0.0)}) : get(c2_123993, NM(2184), SITE(206122))))))); Value{t304479}; })}; invoke(t304477, NM(2), SITE(206123), t304478, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t304492 = ({ const Value t304490 = get(heard_123979, NM(2183), SITE(206124)); ({ const Value t304491[] = {Value(function(w23670, "", 1, {who3_123978}, 2))}; invoke(t304490, NM(70), SITE(206125), t304491, uint32_t(1)); }); }); set(heard_123979, NM(2183), t304492, SITE(206126)); t304492; });
if (equal(who3_123978, TX(3155))) {
(void)({ const Value t304495 = ({ const Value t304493 = get(v_123977, NM(2186), SITE(206127)); ({ const Value t304494[] = {Value(function(w23671, "", 1, {}, 2))}; invoke(t304493, NM(70), SITE(206128), t304494, uint32_t(1)); }); }); set(v_123977, NM(2186), t304495, SITE(206129)); t304495; });
}
(void)({ const Value t304496 = l_123981; ({ const Value t304497[] = {Value(function(w23672, "", 2, {}, 2))}; invoke(t304496, NM(78), SITE(206130), t304497, uint32_t(1)); }); });
Value name_123982 = ({ Value t304499; t304499 = element(({ const Value t304501 = ({ const Value t304500 = element(G.HANDS_5783, who3_123978); if (t304500.none()) goto L304498; get(t304500, NM(91), SITE(206131)); }); ({ const Value t304502[] = {TX(67)}; invoke(t304501, NM(20), SITE(206132), t304502, uint32_t(1)); }); }), 0.0); L304498: t304499; }); Value head6_123983 = (equal(who3_123978, TX(3155)) ? TX(19123) : glue({TX(19124), name_123982, TX(19125)})); Value text2_123984 = get(heard_123979, NM(39), SITE(206133)); Value risk_123985 = ({ Arr* t304503 = array(1); spread(t304503, ({ const Value t304504[] = {({ const Value t304507 = ({ const Value t304505 = l_123981; ({ const Value t304506[] = {Value(function(w23673, "", 1, {}, 2))}; invoke(t304505, NM(70), SITE(206134), t304506, uint32_t(1)); }); }); ({ const Value t304508[] = {Value(function(w23674, "", 1, {}, 2))}; invoke(t304507, NM(16), SITE(206135), t304508, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206136)), t304504, uint32_t(1)); })); Value{t304503}; }); Value once3_123986 = (!equal(who3_123978, TX(3155)) ? get(element(G.HANDS_5783, who3_123978), NM(49), SITE(206137)) : (equal(lengthOf(risk_123985, SITE(206138)), Value(1.0)) ? element(risk_123985, 0.0) : TX(2))); Value mine7_123987 = (truthy(({ const bool t304512 = equal(who3_123978, TX(3155)); !t304512 ? Value(t304512) : once3_123986; })) ? glue({TX(19126), ({ const Value t304509 = element(once3_123986, 0.0); invoke(t304509, NM(2208), SITE(206139), nullptr, uint32_t(0)); }), ({ const Value t304510 = once3_123986; ({ const Value t304511[] = {Value(1.0)}; invoke(t304510, NM(74), SITE(206140), t304511, uint32_t(1)); }); })}) : once3_123986);
if (truthy(({ const bool t304513 = equal(who3_123978, TX(3155)); !t304513 ? Value(t304513) : once3_123986; }))) {
{
for (Walk t304514(l_123981); t304514.next();) { Value c2_124001 = t304514.now();
if (equal(get(c2_124001, NM(717), SITE(206141)), once3_123986)) {
(void)({ const Value t304515 = TX(2); set(c2_124001, NM(717), t304515, SITE(206142)); t304515; });
}
}
}
}
Value first4_123988 = ({ const Value t304516 = l_123981; ({ const Value t304517[] = {Value(0.0), Value(5.0)}; invoke(t304516, NM(74), SITE(206143), t304517, uint32_t(2)); }); }); Value more8_123989 = ({ const Value t304518 = l_123981; ({ const Value t304519[] = {Value(5.0)}; invoke(t304518, NM(74), SITE(206144), t304519, uint32_t(1)); }); });
(void)({ const Value t304520 = TX(2); set(heard_123979, NM(39), t304520, SITE(206145)); t304520; });
(void)({ const Value t304521 = TX(19127); set(heard_123979, NM(107), t304521, SITE(206146)); t304521; });
return glue({TX(19128), ({ const Value t304522[] = {head6_123983}; call(G.h3_6751, undefined, t304522, uint32_t(1)); }), TX(18964), ({ const Value t304523[] = {text2_123984}; call(G.h3_6751, undefined, t304523, uint32_t(1)); }), TX(2804), (truthy(({ const Value t304525 = lengthOf(l_123981, SITE(206147)); !truthy(t304525) ? t304525 : mine7_123987; })) ? glue({TX(2862), ({ const Value t304524[] = {mine7_123987}; call(G.h3_6751, undefined, t304524, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t304527 = lengthOf(l_123981, SITE(206148)); truthy(t304527) ? t304527 : Value(equal(who3_123978, TX(3155))); })) ? TX(2) : glue({TX(19129), ({ const Value t304526[] = {name_123982}; call(G.h3_6751, undefined, t304526, uint32_t(1)); }), TX(19130)})), ({ const Value t304530 = ({ const Value t304528 = first4_123988; ({ const Value t304529[] = {Value(function(w23675, "", 1, {self}, 2))}; invoke(t304528, NM(16), SITE(206149), t304529, uint32_t(1)); }); }); ({ const Value t304531[] = {TX(2)}; invoke(t304530, NM(17), SITE(206150), t304531, uint32_t(1)); }); }), (truthy(lengthOf(more8_123989, SITE(206153))) ? ({ const Value t304532 = self; ({ const Value t304533[] = {glue({TX(19131), who3_123978}), TX(19132), Value(toStr(lengthOf(more8_123989, SITE(206151)))), TX(2), Value(function(w23676, "", 0, {more8_123989, self}, 2)), Value(true)}; invoke(t304532, NM(4499), SITE(206152), t304533, uint32_t(6)); }); }) : TX(2)), TX(2849)});
}
// plain 194027
Value w23678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124004 = c[0]; 
Value s2_124005 = get(self, NM(103), SITE(206173)); Value out10_124006 = listed({({ const Value t304552 = self; invoke(t304552, NM(2323), SITE(206174), nullptr, uint32_t(0)); })}); Value main_124007 = ({ const Value t304555 = ({ const Value t304553 = get(v_124004, NM(2186), SITE(206175)); ({ const Value t304554[] = {Value(function(w23679, "", 1, {}, 2))}; invoke(t304553, NM(206), SITE(206176), t304554, uint32_t(1)); }); }); ({ const Value t304556[] = {Value(function(w23680, "", 1, {}, 2))}; invoke(t304555, NM(208), SITE(206177), t304556, uint32_t(1)); }); });
Value shop2_124008 = ({ const Value t304561 = ({ const Value t304557 = G.ShopView_6362; ({ const Value t304558[] = {v_124004}; invoke(t304557, NM(4502), SITE(206178), t304558, uint32_t(1)); }); }); !truthy(t304561) ? t304561 : ({ const Value t304559 = get(self, NM(606), SITE(206179)); ({ const Value t304560[] = {s2_124005, element(get(self, NM(81), SITE(206180)), 1.0), get(get(get(self, NM(606), SITE(206181)), NM(488), SITE(206182)), NM(2017), SITE(206183))}; invoke(t304559, NM(691), SITE(206184), t304560, uint32_t(3)); }); }); });
if (truthy(shop2_124008)) {
{
(void)({ const Value t304562 = out10_124006; ({ const Value t304563[] = {({ const Value t304564 = get(self, NM(606), SITE(206185)); invoke(t304564, NM(1719), SITE(206186), nullptr, uint32_t(0)); })}; invoke(t304562, NM(2), SITE(206187), t304563, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(606), SITE(206188)), NM(1193), SITE(206189)))) {
(void)({ const Value t304565 = out10_124006; ({ const Value t304566[] = {({ const Value t304567 = self; ({ const Value t304568[] = {v_124004}; invoke(t304567, NM(504), SITE(206190), t304568, uint32_t(1)); }); })}; invoke(t304565, NM(2), SITE(206191), t304566, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_124004, NM(532), SITE(206192)), null)) {
(void)({ const Value t304569 = out10_124006; ({ const Value t304570[] = {glue({TX(19133), ({ const Value t304571[] = {v_124004}; call(G.pic3_6744, undefined, t304571, uint32_t(1)); }), TX(2849)})}; invoke(t304569, NM(2), SITE(206193), t304570, uint32_t(1)); }); });
}
}
if (equal(get(v_124004, NM(2185), SITE(206194)), TX(3354))) {
(void)({ const Value t304572 = out10_124006; ({ const Value t304573[] = {({ const Value t304574 = self; ({ const Value t304575[] = {glue({TX(19134), get(s2_124005, NM(2121), SITE(206195)), TX(67), ({ Value t304577; t304577 = ({ const Value t304578 = get(s2_124005, NM(2190), SITE(206196)); if (t304578.none()) goto L304576; get(t304578, NM(12), SITE(206197)); }); L304576: t304577; })}), Value(array())}; invoke(t304574, NM(1090), SITE(206198), t304575, uint32_t(2)); }); })}; invoke(t304572, NM(2), SITE(206199), t304573, uint32_t(1)); }); });
}
if (truthy(({ const Value t304579 = get(v_124004, NM(39), SITE(206200)); !truthy(t304579) ? t304579 : Value(!equal(get(v_124004, NM(2185), SITE(206201)), TX(3063))); }))) {
(void)({ const Value t304580 = out10_124006; ({ const Value t304581[] = {glue({TX(18673), ({ const Value t304582[] = {get(v_124004, NM(39), SITE(206202))}; call(G.h3_6751, undefined, t304582, uint32_t(1)); }), TX(2804)})}; invoke(t304580, NM(2), SITE(206203), t304581, uint32_t(1)); }); });
}
if (truthy(({ const Value t304583 = get(v_124004, NM(2201), SITE(206204)); !truthy(t304583) ? t304583 : Value(equal(get(v_124004, NM(2185), SITE(206205)), TX(3063))); }))) {
(void)({ const Value t304584 = out10_124006; ({ const Value t304585[] = {({ const Value t304586 = self; ({ const Value t304587[] = {get(v_124004, NM(2201), SITE(206206))}; invoke(t304586, NM(2201), SITE(206207), t304587, uint32_t(1)); }); })}; invoke(t304584, NM(2), SITE(206208), t304585, uint32_t(1)); }); });
}
if (truthy(({ const Value t304591 = ({ Value t304589; t304589 = ({ const Value t304590 = get(v_124004, NM(1998), SITE(206209)); if (t304590.none()) goto L304588; lengthOf(t304590, SITE(206210)); }); L304588: t304589; }); !truthy(t304591) ? t304591 : Value(!truthy(get(v_124004, NM(4358), SITE(206211)))); }))) {
(void)({ const Value t304592 = out10_124006; ({ const Value t304593[] = {({ const Value t304594 = self; ({ const Value t304595[] = {({ const Value t304596 = get(v_124004, NM(1998), SITE(206212)); ({ const Value t304597[] = {Value(function(w23681, "", 1, {}, 2))}; invoke(t304596, NM(70), SITE(206213), t304597, uint32_t(1)); }); })}; invoke(t304594, NM(1998), SITE(206214), t304595, uint32_t(1)); }); })}; invoke(t304592, NM(2), SITE(206215), t304593, uint32_t(1)); }); });
}
if (truthy(({ const Value t304598 = get(v_124004, NM(2194), SITE(206216)); !truthy(t304598) ? t304598 : Value(!looseEqual(get(v_124004, NM(2195), SITE(206217)), null)); }))) {
(void)({ const Value t304599 = out10_124006; ({ const Value t304600[] = {(({ Value t304605 = get(self, NM(220), SITE(206223)); equal(t304605, get(v_124004, NM(2195), SITE(206224))); }) ? glue({TX(19135), ({ const Value t304601 = global(NM(2615), SITE(206218)); ({ const Value t304602[] = {get(self, NM(81), SITE(206219))}; invoke(t304601, NM(2616), SITE(206220), t304602, uint32_t(1)); }); }), TX(19136)}) : glue({TX(19137), get(v_124004, NM(2195), SITE(206221)), TX(19138), ({ const Value t304603[] = {({ const Value t304604 = get(v_124004, NM(2196), SITE(206222)); truthy(t304604) ? t304604 : TX(2); })}; call(G.h3_6751, undefined, t304603, uint32_t(1)); }), TX(19139)}))}; invoke(t304599, NM(2), SITE(206225), t304600, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_124004, NM(2195), SITE(206226)), null) && !equal(({ Value t304607; t304607 = ({ const Value t304608 = get(self, NM(3871), SITE(206227)); const Value t304609 = get(t304608, NM(2584), SITE(206228)); if (t304609.none()) goto L304606; call(t304609, t304608, nullptr, uint32_t(0)); }); L304606: t304607; }), Value(0.0)))) {
(void)({ const Value t304610 = out10_124006; ({ const Value t304611[] = {TX(19140)}; invoke(t304610, NM(2), SITE(206229), t304611, uint32_t(1)); }); });
}
(void)({ const Value t304612 = get(v_124004, NM(2186), SITE(206230)); ({ const Value t304613[] = {Value(function(w23682, "", 2, {out10_124006, main_124007, v_124004, self}, 2))}; invoke(t304612, NM(21), SITE(206231), t304613, uint32_t(1)); }); });
if (truthy(({ const bool t304614 = equal(get(v_124004, NM(2185), SITE(206232)), TX(3063)); !t304614 ? Value(t304614) : lengthOf(get(v_124004, NM(2138), SITE(206233)), SITE(206234)); }))) {
(void)({ const Value t304615 = out10_124006; ({ const Value t304616[] = {glue({TX(19141), ({ const Value t304617 = self; ({ const Value t304618[] = {get(v_124004, NM(2138), SITE(206235))}; invoke(t304617, NM(2818), SITE(206236), t304618, uint32_t(1)); }); })})}; invoke(t304615, NM(2), SITE(206237), t304616, uint32_t(1)); }); });
}
if (equal(get(v_124004, NM(2185), SITE(206238)), TX(3354))) {
(void)({ const Value t304619 = out10_124006; ({ const Value t304620[] = {glue({TX(19142), (equal(get(self, NM(527), SITE(206239)), TX(5259)) ? TX(15041) : TX(2)), TX(19143), (equal(get(self, NM(527), SITE(206240)), TX(5259)) ? TX(18937) : TX(19144)), TX(19145)})}; invoke(t304619, NM(2), SITE(206241), t304620, uint32_t(1)); }); });
}
return made(SHAPE(3275), {get(v_124004, NM(107), SITE(206242)), get(v_124004, NM(1643), SITE(206243)), get(v_124004, NM(1459), SITE(206244)), ({ const Value t304621 = get(v_124004, NM(158), SITE(206245)); truthy(t304621) ? t304621 : listed({TX(3167)}); }), ({ const Value t304622 = out10_124006; ({ const Value t304623[] = {TX(2)}; invoke(t304622, NM(17), SITE(206246), t304623, uint32_t(1)); }); }), shop2_124008, (truthy(main_124007) ? ({ const Value t304624 = self; ({ const Value t304625[] = {main_124007, get(main_124007, NM(717), SITE(206247))}; invoke(t304624, NM(2191), SITE(206248), t304625, uint32_t(2)); }); }) : TX(2))});
}
// hand6 195290
Value w23807(const Call& c) { Globals& G = *now_; (void)c;     Value v_124206 = c[0]; 
if (equal(v_124206, G.handOn_6891)) {
return undefined;
}
(void)(G.handOn_6891 = v_124206);
(void)({ const Value t305556 = G.host4_6773; ({ const Value t305557[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(num(v_124206))})}; invoke(t305556, NM(2539), SITE(207148), t305557, uint32_t(2)); }); });
(void)({ const Value t305558[] = {Value(10.0)}; call(G.buzz_6831, undefined, t305558, uint32_t(1)); });
return undefined;
}
// function 196422
Value w24072(const Call& c) { (void)c;   const Value second4_124525 = c.fn->held_()[0];  Value e_124526 = c[0]; 
if (!truthy(get(e_124526, NM(2693), SITE(208414)))) {
(void)({ const Value t306991 = second4_124525; ({ const Value t306992[] = {get(e_124526, NM(2575), SITE(208415)), listed({({ Value t306994; t306994 = ({ const Value t306995 = get(e_124526, NM(3890), SITE(208416)); const Value t306996 = get(t306995, NM(2614), SITE(208417)); if (t306996.none()) goto L306993; ({ const Value t306997[] = {TX(19704)}; call(t306996, t306995, t306997, uint32_t(1)); }); }); L306993: t306994; }), get(e_124526, NM(2570), SITE(208418)), get(e_124526, NM(2571), SITE(208419))})}; invoke(t306991, NM(76), SITE(208420), t306992, uint32_t(2)); }); });
}
return undefined;
}
// function 196803
Value w24104(const Call& c) { Globals& G = *now_; (void)c;     Value e_124571 = c[0]; 
if (truthy(get(get(get(e_124571, NM(3890), SITE(208726)), NM(105), SITE(208727)), NM(1136), SITE(208728)))) {
(void)({ const Value t307367[] = {get(get(get(e_124571, NM(3890), SITE(208729)), NM(105), SITE(208730)), NM(1136), SITE(208731))}; call(G.toward2_7143, undefined, t307367, uint32_t(1)); });
}
return undefined;
}
// function 197264
Value w24182(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124641 = c.fn->held_()[0];  Value c2_124646 = c[0]; 
return Value(({ Value t307602 = get(c2_124646, NM(104), SITE(208961)); equal(t307602, get(({ Value t307601 = G.LANDS2_4151; element(t307601, ({ Value t307600 = add(({ const Value t307598 = G.LANDS2_4151; ({ const Value t307599[] = {Value(function(w24183, "", 1, {i_124641}, 2))}; invoke(t307598, NM(686), SITE(208962), t307599, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t307600), num(lengthOf(G.LANDS2_4151, SITE(208963)))); })); }), NM(80), SITE(208964))); }));
}
// function 197534
Value w24252(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6997, undefined, nullptr, uint32_t(0));
}
// higher 197879
Value w24287(const Call& c) { Globals& G = *now_; (void)c;     Value t_124756 = c[0]; Value am_124757 = c[1]; 
return (less(get(t_124756, NM(38), SITE(209334)), Value(0.0), 0) ? TX(19799) : (truthy(am_124757) ? TX(5293) : (equal(get(t_124756, NM(38), SITE(209333)), Value(0.0)) ? TX(19801) : (truthy(call(G.pro_6877, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6880, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t308163 = G.footOnly_6878; !truthy(t308163) ? t308163 : Value(less(get(G.S43_6792, NM(2152), SITE(209332)), Value(0.5), 1)); })) ? TX(19802) : TX(5161)) : TX(19803)) : TX(19668)))));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)w36, "leafwork.js:82 function"},
{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)f68, "loads.js:40 quad2"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)f382, "flow.js:16 gust"},
{(const void*)f544, "alpsview.js:27 X"},
{(const void*)f581, "germanyland.js:84 Yb"}, {(const void*)w581, "germanyland.js:84 Yb"},
{(const void*)f585, "germanyland.js:113 townhouse"},
{(const void*)w604, "bends.js:11 raceBends"},
{(const void*)w654, "road.js:134 function"},
{(const void*)f692, "road.js:209 at19"}, {(const void*)w692, "road.js:209 at19"},
{(const void*)f756, "road.js:203 tempAt"},
{(const void*)w776, "road.js:222 function"},
{(const void*)f836, "townfolk.js:50 h4"},
{(const void*)f884, "roadcars.js:72 kindOf4"},
{(const void*)w939, "lampmap.js:14 patch2"},
{(const void*)w958, "figure.js:156 function"},
{(const void*)w1083, "fauna.js:140 function"},
{(const void*)f1187, "stationroom.js:10 layout"},
{(const void*)w1224, "stationkinds.js:138 function"},
{(const void*)f1278, "roadstop.js:73 price"}, {(const void*)w1278, "roadstop.js:73 price"},
{(const void*)w1319, "restplace.js:53 function"},
{(const void*)g1432, "stationlocal.js:110 function"}, {(const void*)w1432, "stationlocal.js:110 function"},
{(const void*)w1529, "stationlocal.js:163 function"},
{(const void*)w1553, "stationwild.js:17 function"},
{(const void*)g1747, "stationrest.js:66 function"}, {(const void*)w1747, "stationrest.js:66 function"},
{(const void*)g1775, "stationmoonrest.js:16 function"}, {(const void*)w1775, "stationmoonrest.js:16 function"},
{(const void*)g1857, "stationmoon.js:19 function"}, {(const void*)w1857, "stationmoon.js:19 function"},
{(const void*)f1972, "roadposts.js:22 stone2"},
{(const void*)w2059, "shopwrecks.js:30 function"},
{(const void*)w2151, "roadpaint.js:38 function"},
{(const void*)f2154, "roadpaint.js:42 slabs"},
{(const void*)f2169, "roadpaint.js:59 at19"}, {(const void*)w2169, "roadpaint.js:59 at19"},
{(const void*)f2216, "roadpaint.js:87 done2"},
{(const void*)f2231, "roadpaint.js:102 one11"},
{(const void*)f2318, "roadview.js:393 lumps"},
{(const void*)f2320, "roadview.js:395 J5"},
{(const void*)w2407, "roadview.js:555 function"},
{(const void*)f2483, "roadview.js:724 banks2"},
{(const void*)f2501, "roadview.js:740 strip6"},
{(const void*)w2571, "roadview.js:877 parked"},
{(const void*)f2581, "roadview.js:893 H7"},
{(const void*)w2598, "roadview.js:204 function"},
{(const void*)f2609, "roadview.js:208 airy2"}, {(const void*)w2609, "roadview.js:208 airy2"},
{(const void*)f2631, "roadview.js:230 turn9"}, {(const void*)w2631, "roadview.js:230 turn9"},
{(const void*)w2632, "roadview.js:232 function"},
{(const void*)w2715, "roadview.js:916 function"},
{(const void*)f2780, "nevadaview.js:67 rigTrailer"}, {(const void*)w2780, "nevadaview.js:67 rigTrailer"},
{(const void*)w3060, "stalls.js:28 pick"},
{(const void*)f3077, "africamarket.js:63 dark5"},
{(const void*)f3162, "asiaview.js:419 under13"},
{(const void*)w3307, "floridaview.js:216 function"},
{(const void*)f3356, "floridaplaces.js:82 over16"}, {(const void*)w3356, "floridaplaces.js:82 over16"},
{(const void*)w3366, "floridaplaces.js:107 function"},
{(const void*)f3373, "floridaplaces.js:125 mover"},
{(const void*)w3492, "mooncity.js:107 function"},
{(const void*)f3522, "mooncity.js:128 works"}, {(const void*)w3522, "mooncity.js:128 works"},
{(const void*)w3549, "mooncity.js:150 function"},
{(const void*)w3561, "mooncity.js:178 function"},
{(const void*)w3567, "mooncity.js:180 function"},
{(const void*)f3575, "mooncity.js:188 farWall"},
{(const void*)f3605, "mooncity.js:229 pond"},
{(const void*)w3634, "moonsky.js:16 function"},
{(const void*)w3693, "moonlockview.js:121 paint"},
{(const void*)w3789, "japankit.js:160 function"},
{(const void*)f3855, "japantokyo.js:135 r4"},
{(const void*)w3926, "japantokyo.js:233 function"},
{(const void*)f3988, "japansights.js:71 levelcrossing"}, {(const void*)w3988, "japansights.js:71 levelcrossing"},
{(const void*)f4076, "coarse.js:74 banks"},
{(const void*)f4082, "coarse.js:89 pick7"},
{(const void*)w4093, "bridges.js:10 function"},
{(const void*)f4168, "earth.js:82 tone3"},
{(const void*)w4238, "gorge.js:56 function"},
{(const void*)f4397, "borewall.js:8 age2"},
{(const void*)f4404, "borewall.js:27 half0"},
{(const void*)w4420, "borewall.js:52 function"},
{(const void*)f4457, "sites.js:312 along4"},
{(const void*)w4459, "sites.js:315 function"},
{(const void*)f4748, "houses.js:32 at19"}, {(const void*)w4748, "houses.js:32 at19"},
{(const void*)f4752, "houses.js:35 up6"},
{(const void*)f4811, "storypeople.js:36 Y"},
{(const void*)f4960, "skyline.js:12 horizon"},
{(const void*)f5024, "skin.js:18 sx"},
{(const void*)f5197, "solid.js:98 P15"},
{(const void*)f5347, "fork.js:14 fork2"},
{(const void*)f5479, "board.js:26 cells3"},
{(const void*)f5522, "board.js:135 corners"},
{(const void*)w5590, "builder.js:119 function"},
{(const void*)w5668, "builder.js:135 function"},
{(const void*)f5702, "story.js:549 text2"}, {(const void*)w5702, "story.js:549 text2"},
{(const void*)w5712, "story.js:588 standing"},
{(const void*)f5724, "careerroad.js:22 terms"}, {(const void*)w5724, "careerroad.js:22 terms"},
{(const void*)w5935, "career.js:846 function"},
{(const void*)w5938, "career.js:851 function"},
{(const void*)w5997, "career.js:937 function"},
{(const void*)w6011, "career.js:1066 function"},
{(const void*)f6015, "shopcal.js:10 sky3"},
{(const void*)w6072, "shoprudy.js:39 function"},
{(const void*)f6116, "shopway.js:9 aim"},
{(const void*)w6201, "shopollie.js:94 function"},
{(const void*)w6329, "shophome.js:70 function"},
{(const void*)w6388, "shopshed.js:145 function"},
{(const void*)f6411, "shopshed.js:189 folds2"}, {(const void*)w6411, "shopshed.js:189 folds2"},
{(const void*)f6453, "shopshed.js:236 loses"}, {(const void*)w6453, "shopshed.js:236 loses"},
{(const void*)w6548, "shoppaint.js:52 function"},
{(const void*)w6585, "shopacts.js:56 function"},
{(const void*)w6677, "shopdeal.js:26 function"},
{(const void*)w6703, "shopdeal.js:100 function"},
{(const void*)w6745, "shopbig.js:41 at"},
{(const void*)f6759, "shopbig.js:70 filmOf3"},
{(const void*)f6791, "storyart.js:153 CRASH2"},
{(const void*)w7046, "draw.js:210 ownOf"},
{(const void*)w7133, "draw.js:342 function"},
{(const void*)w7195, "dials2.js:71 function"},
{(const void*)w7229, "dials2.js:175 max"},
{(const void*)w7246, "dials2.js:220 live"},
{(const void*)w7255, "dials2.js:240 live"},
{(const void*)w7424, "dials.js:134 c"},
{(const void*)w7425, "dials.js:135 crystal"},
{(const void*)w7605, "dials.js:445 pos"},
{(const void*)f7651, "dials.js:567 at19"},
{(const void*)w7732, "clocks.js:213 function"},
{(const void*)w7734, "clocks.js:215 core"},
{(const void*)w7927, "motion.js:86 road"},
{(const void*)w8007, "loads.js:24 function"},
{(const void*)w8008, "loads.js:24 function"},
{(const void*)w8025, "stands.js:14 roadster"},
{(const void*)w8040, "threewheel.js:19 skin"},
{(const void*)w8097, "traffic.js:37 pipe"},
{(const void*)w8130, "traffic.js:129 lid"},
{(const void*)w8237, "traffic.js:316 back"},
{(const void*)w8258, "traffic.js:360 nose"},
{(const void*)w8289, "traffic.js:424 lid"},
{(const void*)w8345, "traffic.js:510 face"},
{(const void*)w8374, "traffic.js:564 front"},
{(const void*)w8434, "traffic.js:658 first"},
{(const void*)f8501, "eight.js:379 q2"},
{(const void*)w8540, "carlines.js:69 lineTo"},
{(const void*)w8580, "bones.js:39 lines"},
{(const void*)w8662, "carart.js:1481 archOf"},
{(const void*)w8730, "young.js:28 stalks"},
{(const void*)w8791, "young.js:627 bonnet"},
{(const void*)w8927, "icons.js:7 el"},
{(const void*)w8949, "icons.js:139 front"},
{(const void*)w8987, "icons.js:586 rear"},
{(const void*)w9079, "cars2.js:176 function"},
{(const void*)w9093, "cars2.js:308 bonnet"},
{(const void*)f9194, "hoods.js:87 q2"},
{(const void*)w9236, "room.js:28 ring"},
{(const void*)w9276, "young.js:27 door"},
{(const void*)w9399, "puff.js:11 vent5"},
{(const void*)w9433, "form.js:44 transform"},
{(const void*)w9495, "germanyview.js:81 run4"},
{(const void*)f9572, "germanydom.js:40 h4"},
{(const void*)w9575, "germanydom.js:42 function"},
{(const void*)w9686, "pumproofs.js:42 reachOf"},
{(const void*)w9687, "pumproofs.js:56 edged"},
{(const void*)w9761, "alpsview.js:7 lamp2"},
{(const void*)w9828, "alpsview.js:110 css_"},
{(const void*)w9862, "alpsview.js:159 postbox"},
{(const void*)w9873, "alpsview.js:170 kites"},
{(const void*)f9880, "germanysights.js:6 side8"},
{(const void*)w9952, "germanysights.js:150 function"},
{(const void*)w10018, "germanyland.js:70 function"},
{(const void*)w10042, "germanyland.js:170 inPit"},
{(const void*)w10060, "germanyregions.js:8 town"},
{(const void*)w10107, "germanylittles.js:59 signpost"},
{(const void*)w10196, "roadlamps.js:17 clearWall"},
{(const void*)w10218, "roadside.js:36 wet"},
{(const void*)w10221, "roadside.js:46 far8"},
{(const void*)w10631, "roadhand.js:15 lane"},
{(const void*)w10666, "roadhand.js:98 function"},
{(const void*)w10723, "roadpast.js:66 hold"},
{(const void*)w10737, "roadcount.js:55 weekday"},
{(const void*)w10807, "traffic.js:177 third"},
{(const void*)w10821, "massif.js:9 constructor"},
{(const void*)w10864, "roadage.js:76 function"},
{(const void*)w10868, "roadage.js:78 function"},
{(const void*)w10909, "roadage.js:132 h4"},
{(const void*)w10949, "figure.js:5 ease3"},
{(const void*)w10955, "figure.js:14 pocket"},
{(const void*)w11199, "stationroom.js:26 spot"},
{(const void*)f11211, "stationroom.js:47 inside13"},
{(const void*)g11406, "stationplays.js:74 function"}, {(const void*)w11406, "stationplays.js:74 function"},
{(const void*)g11413, "stationplays.js:81 function"}, {(const void*)w11413, "stationplays.js:81 function"},
{(const void*)w11544, "stationlife.js:90 pet"},
{(const void*)w11574, "stationlife.js:112 function"},
{(const void*)w11759, "roadsky.js:70 paraglider"},
{(const void*)w11788, "roadherd.js:29 step"},
{(const void*)w11796, "roadherd.js:52 function"},
{(const void*)w11808, "shopwrecks.js:1 net"},
{(const void*)w11839, "shopthings.js:1 drainer"},
{(const void*)w11930, "cloudpaint.js:186 function"},
{(const void*)w11973, "clouds.js:157 make6"},
{(const void*)w12009, "weather.js:90 function"},
{(const void*)w12091, "wild.js:85 function"},
{(const void*)w12180, "weatherview.js:135 look"},
{(const void*)w12236, "shopthings.js:68 fires"},
{(const void*)w12332, "shopwrecks.js:79 pen3"},
{(const void*)f12400, "roaddust.js:37 due2"},
{(const void*)w12415, "roaddust.js:79 fine"},
{(const void*)w12464, "light.js:157 limitMag"},
{(const void*)w12474, "light.js:196 halfOf2"},
{(const void*)w12535, "roadview.js:151 branches"},
{(const void*)w12542, "roadview.js:157 topOf"},
{(const void*)w12643, "alpsvillage.js:16 function"},
{(const void*)w12688, "alpsland.js:9 crag"},
{(const void*)w12728, "alpsland.js:70 function"},
{(const void*)w12767, "alpslittles.js:4 one6"},
{(const void*)w12819, "alps.js:4 day3"},
{(const void*)w12963, "nevadaview.js:264 post"},
{(const void*)w13066, "nevadaland.js:101 function"},
{(const void*)w13073, "nevadaland.js:124 function"},
{(const void*)w13170, "nevadasights.js:27 saltworks"},
{(const void*)w13190, "nevadasights.js:49 function"},
{(const void*)w13198, "nevadasights.js:57 function"},
{(const void*)w13219, "nevadasights.js:81 function"},
{(const void*)w13308, "nevadalittles.js:18 creek"},
{(const void*)w13385, "nevadalittles.js:116 aspencarving"},
{(const void*)f13473, "nevadacity.js:51 leg3"},
{(const void*)w13535, "africaplants.js:3 many2"},
{(const void*)w13539, "africaplants.js:8 far4"},
{(const void*)w13717, "africaview.js:6 inside6"},
{(const void*)w13758, "africaview.js:45 function"},
{(const void*)f13785, "africaview.js:67 dome3"},
{(const void*)w13979, "asiaview.js:65 chir"},
{(const void*)w14051, "asiaview.js:332 function"},
{(const void*)w14069, "asiaview.js:360 bikes"},
{(const void*)w14112, "asiaview.js:462 shade"},
{(const void*)w14179, "asiaplaces.js:197 teakhall"},
{(const void*)f14286, "africaplaces.js:150 q2"},
{(const void*)f14339, "africaplaces.js:215 up6"},
{(const void*)w14345, "africaplaces.js:223 function"},
{(const void*)w14348, "africaplaces.js:229 cococlimb"},
{(const void*)w14375, "africa.js:29 sand2"},
{(const void*)w14394, "africa.js:77 dry"},
{(const void*)w14551, "floridaview.js:12 begin"},
{(const void*)f14854, "floridaplaces.js:222 axle"},
{(const void*)w14892, "floridaplaces.js:258 function"},
{(const void*)w15002, "florida.js:83 species"},
{(const void*)f15017, "florida.js:152 clear2"},
{(const void*)w15026, "moonlock.js:12 function"},
{(const void*)w15108, "moonstamp.js:72 tank"},
{(const void*)w15175, "moontown.js:79 beds"},
{(const void*)w15243, "mooncity.js:76 balconies"},
{(const void*)w15291, "moonsky.js:8 space"},
{(const void*)w15330, "moonlockview.js:118 FAKE"},
{(const void*)w15341, "moonlockview.js:123 function"},
{(const void*)w15677, "japanplaces.js:20 shinkansen"},
{(const void*)w15712, "japanplaces.js:52 swanboats"},
{(const void*)w15739, "japanplaces.js:79 steamfield"},
{(const void*)w15765, "japanlittles.js:4 P28"},
{(const void*)w15902, "japancars.js:36 function"},
{(const void*)w16034, "stamps.js:30 function"},
{(const void*)w16047, "stamps.js:52 spanOf"},
{(const void*)w16074, "coarse.js:84 HOME4"},
{(const void*)f16132, "roofs.js:23 tone3"},
{(const void*)w16197, "rails.js:18 closer"},
{(const void*)w16217, "rails.js:51 mix33"},
{(const void*)w16279, "sites.js:47 nose"},
{(const void*)w16336, "sites.js:130 plastic"},
{(const void*)w16401, "sites.js:230 function"},
{(const void*)w16454, "backs.js:7 florida"},
{(const void*)f16488, "close.js:27 at19"},
{(const void*)w16517, "moon.js:38 roof"},
{(const void*)w16642, "moon.js:150 ground"},
{(const void*)w16663, "moon.js:155 function"},
{(const void*)w16679, "moon.js:158 function"},
{(const void*)w16886, "cast.js:34 function"},
{(const void*)w16912, "skyline.js:10 japan"},
{(const void*)w16913, "skyline.js:10 function"},
{(const void*)w16957, "scene.js:67 wander"},
{(const void*)f16962, "scene.js:75 g"},
{(const void*)w16976, "scene.js:108 marks"},
{(const void*)w17055, "scene.js:209 function"},
{(const void*)w17081, "scene.js:231 function"},
{(const void*)w17365, "solid.js:165 function"},
{(const void*)w17376, "out.js:6 cross5"},
{(const void*)w17439, "maker.js:7 tex"},
{(const void*)w17471, "mirror.js:16 function"},
{(const void*)w17481, "mirror.js:24 function"},
{(const void*)f17566, "moonview.js:89 quad2"},
{(const void*)w17573, "folk.js:6 constructor"},
{(const void*)w17754, "view.js:80 function"},
{(const void*)w17767, "view.js:94 bodies"},
{(const void*)w17874, "glass.js:13 clear"},
{(const void*)w17920, "heat.js:6 paper"},
{(const void*)w18037, "scene.js:405 function"},
{(const void*)w18121, "crash.js:43 speed"},
{(const void*)w18329, "garage.js:66 function"},
{(const void*)w18340, "garage.js:81 function"},
{(const void*)w18417, "wheel.js:24 give"},
{(const void*)w18424, "wheel.js:38 tick"},
{(const void*)w18493, "eveningroad.js:19 function"},
{(const void*)w18551, "crowd.js:28 worry"},
{(const void*)w18591, "crowd.js:207 stir"},
{(const void*)w18598, "crowd.js:225 seated"},
{(const void*)w18711, "surroundlife.js:63 function"},
{(const void*)w18892, "surround.js:43 function"},
{(const void*)w18921, "surround.js:73 function"},
{(const void*)w19051, "surround.js:216 far8"},
{(const void*)w19061, "surround.js:224 function"},
{(const void*)w19063, "surround.js:228 function"},
{(const void*)w19167, "station.js:142 function"},
{(const void*)w19223, "radio.js:18 lim6"},
{(const void*)w19241, "radio.js:49 function"},
{(const void*)w19247, "announcer.js:23 recall"},
{(const void*)w19295, "announcer.js:70 function"},
{(const void*)w19464, "venue.js:64 dry"},
{(const void*)w19551, "venue.js:178 glow"},
{(const void*)w19566, "board.js:23 well"},
{(const void*)w19621, "roaddock.js:66 past"},
{(const void*)w19624, "roadaid.js:8 clamp31"},
{(const void*)w19641, "roadaid.js:88 step"},
{(const void*)w19658, "cast.js:13 step"},
{(const void*)w19713, "offroad.js:4 ease15"},
{(const void*)w19742, "tour.js:23 id"},
{(const void*)f19830, "tour.js:223 lit8"},
{(const void*)f19845, "tour.js:249 d"},
{(const void*)w19880, "tour.js:308 function"},
{(const void*)w19961, "hello.js:70 draw"},
{(const void*)w20057, "fed.js:37 function"},
{(const void*)w20136, "story.js:69 log"},
{(const void*)w20160, "story.js:115 only"},
{(const void*)w20166, "story.js:123 log"},
{(const void*)w20238, "story.js:258 then"},
{(const void*)w20354, "story.js:441 lines"},
{(const void*)w20488, "career.js:240 function"},
{(const void*)w20696, "career.js:561 function"},
{(const void*)w20771, "career.js:643 price"},
{(const void*)w20813, "career.js:820 oneIn"},
{(const void*)w20829, "career.js:914 summary"},
{(const void*)w20854, "career.js:969 week"},
{(const void*)w20940, "career.js:1028 function"},
{(const void*)w20978, "career.js:1055 function"},
{(const void*)w21161, "shopcar.js:40 function"},
{(const void*)w21232, "shopollie.js:1 kettle"},
{(const void*)w21318, "shopollie.js:106 function"},
{(const void*)w21354, "shopollie.js:148 function"},
{(const void*)w21402, "shopollie.js:188 function"},
{(const void*)w21449, "shopdrive.js:1 plan"},
{(const void*)w21463, "shopdrive.js:27 function"},
{(const void*)w21464, "shopdrive.js:27 function"},
{(const void*)w21568, "shophome.js:98 function"},
{(const void*)w21639, "shopshed.js:5 lift"},
{(const void*)w21828, "shoplife.js:25 function"},
{(const void*)w21844, "shoplife.js:29 at"},
{(const void*)w21884, "shoplife.js:42 function"},
{(const void*)g21941, "shopvoice.js:36 load"}, {(const void*)w21941, "shopvoice.js:36 load"},
{(const void*)w21989, "shopsound.js:37 function"},
{(const void*)w21999, "shopsound.js:57 tick"},
{(const void*)w22110, "shop.js:116 function"},
{(const void*)w22178, "shopdeal.js:47 function"},
{(const void*)w22303, "firstplaces.js:55 hens"},
{(const void*)w22383, "firstevening.js:29 function"},
{(const void*)w22471, "firstevening.js:179 function"},
{(const void*)w22492, "tin.js:7 st5"},
{(const void*)w22846, "storyart.js:24 stars"},
{(const void*)w22859, "storyart.js:36 function"},
{(const void*)w22944, "storyart.js:100 function"},
{(const void*)w23032, "storyart.js:142 function"},
{(const void*)w23107, "storyart.js:188 function"},
{(const void*)w23114, "storyart.js:189 function"},
{(const void*)w23142, "storyart.js:197 function"},
{(const void*)w23345, "roadcards.js:25 wood4"},
{(const void*)w23397, "roadcards.js:68 back"},
{(const void*)w23456, "roadcards.js:112 count"},
{(const void*)w23517, "careerview.js:110 function"},
{(const void*)w23608, "careerview.js:210 function"},
{(const void*)w23646, "careerview.js:256 function"},
{(const void*)w23667, "careerview.js:267 here"},
{(const void*)w23678, "careerview.js:275 plain"},
{(const void*)w23807, "main.js:271 hand6"},
{(const void*)w24072, "main.js:483 function"},
{(const void*)w24104, "main.js:522 function"},
{(const void*)w24182, "main.js:586 function"},
{(const void*)w24252, "main.js:633 function"},
{(const void*)w24287, "main.js:682 higher"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
